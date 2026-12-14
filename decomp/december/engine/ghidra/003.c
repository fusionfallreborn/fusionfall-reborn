
/* F300   WASM index 300  Address 0x8005b14d */

void unnamed_function_300(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_264(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F301   WASM index 301  Address 0x8005b15e */

undefined8 * unnamed_function_301(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  param1_00 = (undefined8 *)export::_Znwm(0x74);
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
  *(undefined4 *)(param1_00 + 3) = *(undefined4 *)(param1 + 3);
  iVar3 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)param1_00 + 0x1c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar3 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  iVar3 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)param1_00 + 0x2c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar5 = param1[6];
  param1_00[6] = uVar5;
  *(undefined4 *)(param1_00 + 7) = *(undefined4 *)(param1 + 7);
  puVar4 = *(uint **)((int)param1 + 0x3c);
  *(uint **)((int)param1_00 + 0x3c) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar5);
    *(undefined4 *)(param1_00 + 6) = uVar1;
  }
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 8,*(undefined4 *)(param1 + 8),*(undefined4 *)((int)param1 + 0x44));
  }
  else {
    *(undefined4 *)(param1_00 + 9) = *(undefined4 *)(param1 + 9);
    param1_00[8] = param1[8];
  }
  *(undefined4 *)((int)param1_00 + 0x4c) = *(undefined4 *)((int)param1 + 0x4c);
  iVar3 = *(int *)(param1 + 10);
  *(int *)(param1_00 + 10) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x54),*(undefined4 *)((int)param1 + 0x54),
               *(undefined4 *)(param1 + 0xb));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
    *(undefined8 *)((int)param1_00 + 0x54) = *(undefined8 *)((int)param1 + 0x54);
  }
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0xc,*(undefined4 *)(param1 + 0xc),*(undefined4 *)((int)param1 + 100));
  }
  else {
    *(undefined4 *)(param1_00 + 0xd) = *(undefined4 *)(param1 + 0xd);
    param1_00[0xc] = param1[0xc];
  }
  *(undefined4 *)((int)param1_00 + 0x6c) = *(undefined4 *)((int)param1 + 0x6c);
  iVar3 = *(int *)(param1 + 0xe);
  *(int *)(param1_00 + 0xe) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1_00;
}



/* F302   WASM index 302  Address 0x8005b3a4 */

undefined4 * unnamed_function_302(undefined4 *param1)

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
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F303   WASM index 303  Address 0x8005b47f */

void unnamed_function_303(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F304   WASM index 304  Address 0x8005b56b */

undefined8 * unnamed_function_304(undefined8 *param1)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  param1_00 = (undefined8 *)export::_Znwm(0xe0);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  unnamed_function_186((int)param1_00 + 0xc,(undefined4 *)((int)param1 + 0xc));
  if (*(char *)((int)param1 + 0x83) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0xf,*(undefined4 *)(param1 + 0xf),*(undefined4 *)((int)param1 + 0x7c));
  }
  else {
    *(undefined4 *)(param1_00 + 0x10) = *(undefined4 *)(param1 + 0x10);
    param1_00[0xf] = param1[0xf];
  }
  *(undefined4 *)((int)param1_00 + 0x84) = *(undefined4 *)((int)param1 + 0x84);
  iVar3 = *(int *)(param1 + 0x11);
  *(int *)(param1_00 + 0x11) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)((int)param1_00 + 0x8c) = *(undefined4 *)((int)param1 + 0x8c);
  iVar3 = *(int *)(param1 + 0x12);
  *(int *)(param1_00 + 0x12) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)((int)param1_00 + 0x94) = *(undefined4 *)((int)param1 + 0x94);
  iVar3 = *(int *)(param1 + 0x13);
  *(int *)(param1_00 + 0x13) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar5 = *(undefined8 *)((int)param1 + 0x9c);
  *(undefined8 *)((int)param1_00 + 0x9c) = uVar5;
  *(undefined4 *)((int)param1_00 + 0xa4) = *(undefined4 *)((int)param1 + 0xa4);
  puVar4 = *(uint **)(param1 + 0x15);
  *(uint **)(param1_00 + 0x15) = puVar4;
  uVar2 = *puVar4;
  if (uVar2 != 0) {
    uVar1 = (**(code **)((ulonglong)uVar2 * 4))((int)uVar5);
    *(undefined4 *)((int)param1_00 + 0x9c) = uVar1;
  }
  if (*(char *)((int)param1 + 0xb7) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xac),*(undefined4 *)((int)param1 + 0xac),
               *(undefined4 *)(param1 + 0x16));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0xb4) = *(undefined4 *)((int)param1 + 0xb4);
    *(undefined8 *)((int)param1_00 + 0xac) = *(undefined8 *)((int)param1 + 0xac);
  }
  *(undefined4 *)(param1_00 + 0x17) = *(undefined4 *)(param1 + 0x17);
  iVar3 = *(int *)((int)param1 + 0xbc);
  *(int *)((int)param1_00 + 0xbc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0xcb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00 + 0x18,*(undefined4 *)(param1 + 0x18),*(undefined4 *)((int)param1 + 0xc4));
  }
  else {
    *(undefined4 *)(param1_00 + 0x19) = *(undefined4 *)(param1 + 0x19);
    param1_00[0x18] = param1[0x18];
  }
  if (*(char *)((int)param1 + 0xd7) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xcc),*(undefined4 *)((int)param1 + 0xcc),
               *(undefined4 *)(param1 + 0x1a));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0xd4) = *(undefined4 *)((int)param1 + 0xd4);
    *(undefined8 *)((int)param1_00 + 0xcc) = *(undefined8 *)((int)param1 + 0xcc);
  }
  *(undefined4 *)(param1_00 + 0x1b) = *(undefined4 *)(param1 + 0x1b);
  iVar3 = *(int *)((int)param1 + 0xdc);
  *(int *)((int)param1_00 + 0xdc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1_00;
}



/* F305   WASM index 305  Address 0x8005b7e7 */

void unnamed_function_305(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_188(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F306   WASM index 306  Address 0x8005b7f7 */

void unnamed_function_306(undefined4 param1)

{
  unnamed_function_307(0x1df2c8);
  return;
}



/* F307   WASM index 307  Address 0x8005b803 */

void unnamed_function_307(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  puVar2 = (undefined4 *)param1[1];
  puVar7 = (undefined4 *)param1[2];
  puVar6 = puVar2;
  if (puVar2 != puVar7) {
    uVar8 = param1[4];
    piVar1 = puVar2 + uVar8 / 0x2a;
    puVar3 = (undefined4 *)*piVar1;
    puVar4 = puVar3 + (uVar8 % 0x2a) * 3;
    puVar9 = (undefined4 *)(puVar2[(param1[5] + uVar8) / 0x2a] + ((param1[5] + uVar8) % 0x2a) * 0xc)
    ;
    puVar6 = puVar7;
    if (puVar4 != puVar9) {
      do {
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          unnamed_function_14769(*puVar4);
          puVar3 = (undefined4 *)*piVar1;
        }
        puVar4 = puVar4 + 3;
        if ((int)puVar4 - (int)puVar3 == 0x1f8) {
          puVar4 = (undefined4 *)piVar1[1];
          piVar1 = piVar1 + 1;
          puVar3 = puVar4;
        }
      } while (puVar4 != puVar9);
      puVar2 = (undefined4 *)param1[1];
      puVar7 = (undefined4 *)param1[2];
      puVar6 = puVar7;
    }
  }
  param1[5] = 0;
  iVar5 = (int)puVar6 - (int)puVar2;
  while (uVar8 = iVar5 >> 2, 2 < uVar8) {
    unnamed_function_14769(*puVar2);
    puVar2 = (undefined4 *)(param1[1] + 4);
    param1[1] = (int)puVar2;
    puVar7 = (undefined4 *)param1[2];
    iVar5 = (int)puVar7 - (int)puVar2;
  }
  iVar5 = 0x15;
  if (uVar8 != 1) {
    if (uVar8 != 2) goto code_r0x8005b940;
    iVar5 = 0x2a;
  }
  param1[4] = iVar5;
code_r0x8005b940:
  puVar6 = puVar7;
  if (puVar2 != puVar7) {
    do {
      unnamed_function_14769(*puVar2);
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar7);
    puVar7 = (undefined4 *)param1[2];
    puVar6 = (undefined4 *)param1[1];
  }
  param1[2] = (int)puVar7 - ((int)puVar7 - (int)puVar6 & 0xfffffffcU);
  if (*param1 != 0) {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F308   WASM index 308  Address 0x8005b998 */

void unnamed_function_308(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df2e8;
  iVar3 = iRam001df2e0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[5];
    iRam001df2e0 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df2e0;
  }
  iRam001df2e0 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F309   WASM index 309  Address 0x8005ba3c */

void unnamed_function_309(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df2fc;
  iVar3 = iRam001df2f4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[5];
    iRam001df2f4 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df2f4;
  }
  iRam001df2f4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F310   WASM index 310  Address 0x8005badf */

void unnamed_function_310(undefined4 param1)

{
  unnamed_function_154(0x1df308);
  return;
}



/* F311   WASM index 311  Address 0x8005baeb */

void unnamed_function_311(undefined4 param1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (puRam001df320 != puRam001df324) {
    piVar3 = puRam001df320 + uRam001df32c / 0x19;
    puVar4 = (undefined4 *)(*piVar3 + (uRam001df32c % 0x19) * 0x14);
    uVar8 = iRam001df330 + uRam001df32c;
    iVar6 = puRam001df320[uVar8 / 0x19];
    while (puVar4 != (undefined4 *)(iVar6 + (uVar8 % 0x19) * 0x14)) {
      piVar5 = (int *)puVar4[4];
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        unnamed_function_14769(*puVar4);
      }
      puVar4 = puVar4 + 5;
      if ((int)puVar4 - *piVar3 == 500) {
        puVar4 = (undefined4 *)piVar3[1];
        piVar3 = piVar3 + 1;
      }
    }
  }
  iRam001df330 = 0;
  iVar6 = (int)puRam001df324 - (int)puRam001df320;
  puVar4 = puRam001df324;
  while (uVar8 = iVar6 >> 2, puRam001df324 = puVar4, 2 < uVar8) {
    unnamed_function_14769(*puRam001df320);
    puRam001df320 = puRam001df320 + 1;
    puVar4 = puRam001df324;
    iVar6 = (int)puRam001df324 - (int)puRam001df320;
  }
  uVar2 = 0xc;
  puVar1 = puRam001df320;
  if ((uVar8 != 1) && (uVar2 = uRam001df32c, uVar8 == 2)) {
    uVar2 = 0x19;
  }
  for (; uRam001df32c = uVar2, puVar1 != puVar4; puVar1 = puVar1 + 1) {
    unnamed_function_14769(*puVar1);
    uVar2 = uRam001df32c;
  }
  puRam001df324 =
       (undefined4 *)((int)puRam001df324 - ((int)puRam001df324 - (int)puRam001df320 & 0xfffffffcU));
  if (iRam001df31c != 0) {
    unnamed_function_14769(iRam001df31c);
  }
  return;
}



/* F312   WASM index 312  Address 0x8005bcf2 */

void unnamed_function_312(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001df334;
  if (iRam001df334 != 0) {
    if (iRam001df338 != 0) {
      iVar2 = iRam001df334 + -4;
      iVar3 = iRam001df338 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) &&
           ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001df338 = iVar1 - iRam001df334 >> 3;
    unnamed_function_14769(iRam001df334);
  }
  return;
}



/* F313   WASM index 313  Address 0x8005bd88 */

void unnamed_function_313(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df348;
  param1_01 = iRam001df340;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df340 = param1_01;
    if (*(char *)((int)param1_00 + 0x3b) < '\0') {
      unnamed_function_14769(param1_00[0xc]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df340;
  }
  iRam001df340 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F314   WASM index 314  Address 0x8005be04 */

void unnamed_function_314(undefined4 param1)

{
  if (iRam001df354 != 0) {
    uRam001df358 = 0;
    unnamed_function_14769(iRam001df354);
  }
  return;
}



/* F315   WASM index 315  Address 0x8005be2c */

void unnamed_function_315(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df368;
  param1_01 = iRam001df360;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df360 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df360;
  }
  iRam001df360 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F316   WASM index 316  Address 0x8005be76 */

void unnamed_function_316(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_317(0x1df380);
  piVar1 = piRam001df37c;
  if ((piRam001df37c != (int *)0x0) &&
     (iVar2 = piRam001df37c[1], piRam001df37c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F317   WASM index 317  Address 0x8005bedb */

void unnamed_function_317(int *param1)

{
  int *param1_00;
  int iVar1;
  
  param1_00 = (int *)param1[2];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    if (*(char *)((int)param1_00 + 0x1f) < '\0') {
      unnamed_function_14769(param1_00[5]);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = *param1;
  *param1 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F318   WASM index 318  Address 0x8005bf4c */

void unnamed_function_318(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  double dVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  double dVar18;
  uint uVar19;
  int iVar20;
  double dStack_30;
  double dStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  double *pdStack_c;
  undefined8 *puStack_8;
  
  uVar13 = 0;
  if (dRam001dcf48 < dRam001df3a8) {
    dVar6 = import::h::now();
    uVar17 = uRam001df2ec;
    uStack_18 = 0;
    uStack_20._0_4_ = 0;
    uStack_20._4_4_ = 0;
    if (uRam001df2ec != 0) {
      if (0xfffffff < uRam001df2ec) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uStack_20._0_4_ = export::_Znwm(uRam001df2ec << 4);
      uStack_18 = uVar17;
    }
    piVar7 = piRam001df2e8;
    uVar17 = (uint)uStack_20;
    if (piRam001df2e8 != (int *)0x0) {
      do {
        uVar8 = uRam001df364;
        dVar18 = *(double *)(piVar7 + 8);
        if (3000.0 <= dVar6 - dVar18) {
          dVar14 = *(double *)(piVar7 + 2);
          if ((uRam001df364 != 0) && (iRam001df36c != 0)) {
            dStack_30 = dVar14;
            uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_30,8);
            uVar15 = uVar4 & uVar8 - 1;
            uVar5 = popcnt(uVar8);
            if ((uVar5 >= 2) && (uVar15 = uVar4, uVar8 <= uVar4)) {
              uVar15 = uVar4 % uVar8;
            }
            piVar12 = *(int **)(iRam001df360 + uVar15 * 4);
            if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
              do {
                uVar9 = piVar12[1];
                if (uVar9 == uVar4) {
                  if (*(double *)(piVar12 + 2) == dVar14) goto code_r0x8005c12d;
                }
                else {
                  if (uVar5 < 2) {
                    uVar9 = uVar9 & uVar8 - 1;
                  }
                  else if (uVar8 <= uVar9) {
                    uVar9 = uVar9 % uVar8;
                  }
                  if (uVar9 != uVar15) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
          }
          pauStack_14 = (undefined1 (*) [16])(uVar17 + uVar13 * 0x10);
          puStack_8 = &uStack_20;
          ppauStack_10 = &pauStack_14;
          dStack_30 = dVar18;
          dStack_28 = dVar14;
          pdStack_c = &dStack_30;
          if (uStack_18 == uVar13) {
            unnamed_function_319(&ppauStack_10);
            pauVar16 = pauStack_14;
          }
          else {
            auVar2._8_8_ = dVar14;
            auVar2._0_8_ = dVar18;
            *pauStack_14 = auVar2;
            pauVar16 = pauStack_14 + 1;
          }
          uVar13 = (int)((int)pauVar16 - (uint)uStack_20) >> 4;
          uVar17 = (uint)uStack_20;
          uStack_20._4_4_ = uVar13;
        }
code_r0x8005c12d:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      if (uVar13 != 0) {
        iVar20 = clz(uVar13);
        unnamed_function_320(uVar17,uVar17 + uVar13 * 0x10,&dStack_30,iVar20 << 1 ^ 0x3e,1);
        uVar17 = (uint)uStack_20;
        if (uStack_20._4_4_ != 0) {
          uVar8 = (uint)uStack_20 + uStack_20._4_4_ * 0x10;
          uVar13 = (uint)uStack_20;
          do {
            dVar6 = dRam001df3a8;
            uVar4 = uRam001df2ec;
            uVar15 = uRam001df2e4;
            uVar17 = (uint)uStack_20;
            if (dRam001df3a8 <= dRam001dcf48) break;
            dVar18 = *(double *)(uVar13 + 8);
            dStack_30 = dVar18;
            uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_30,8);
            iVar20 = iRam001df2e0;
            uVar9 = uVar15 - 1;
            uVar17 = uVar9 & uVar5;
            uVar19 = popcnt(uVar15);
            bVar1 = 1 < uVar19;
            if ((bVar1) && (uVar17 = uVar5, uVar15 <= uVar5)) {
              uVar17 = uVar5 % uVar15;
            }
            piVar7 = *(int **)(iRam001df2e0 + uVar17 * 4);
            do {
              do {
                piVar7 = (int *)*piVar7;
              } while (uVar5 != piVar7[1]);
            } while (*(double *)(piVar7 + 2) != dVar18);
            dRam001df3a8 = dVar6 - (double)(uint)piVar7[7];
            iVar10 = *piVar7;
            if (bVar1) {
              if (uVar15 <= uVar5) {
                uVar5 = uVar5 % uVar15;
              }
            }
            else {
              uVar5 = uVar5 & uVar9;
            }
            puVar11 = (undefined4 *)(iRam001df2e0 + uVar5 * 4);
            piVar12 = (int *)*puVar11;
            do {
              piVar3 = piVar12;
              piVar12 = (int *)*piVar3;
            } while ((int *)*piVar3 != piVar7);
            if (piVar3 == (int *)0x1df2e8) {
code_r0x8005c2ac:
              if (iVar10 == 0) {
code_r0x8005c2d8:
                *puVar11 = 0;
                iVar10 = *piVar7;
                goto code_r0x8005c2e7;
              }
              uVar19 = *(uint *)(iVar10 + 4);
              uVar17 = uVar9 & uVar19;
              if ((bVar1) && (uVar17 = uVar19, uVar15 <= uVar19)) {
                uVar17 = uVar19 % uVar15;
              }
              if (uVar17 != uVar5) goto code_r0x8005c2d8;
code_r0x8005c2fd:
              if (bVar1) {
                if (uVar15 <= uVar19) {
                  uVar19 = uVar19 % uVar15;
                }
              }
              else {
                uVar19 = uVar19 & uVar9;
              }
              if (uVar19 != uVar5) {
                *(int **)(iVar20 + uVar19 * 4) = piVar3;
                iVar10 = *piVar7;
              }
            }
            else {
              uVar17 = piVar3[1];
              if (bVar1) {
                if (uVar15 <= uVar17) {
                  uVar17 = uVar17 % uVar15;
                }
              }
              else {
                uVar17 = uVar17 & uVar9;
              }
              if (uVar17 != uVar5) goto code_r0x8005c2ac;
code_r0x8005c2e7:
              if (iVar10 != 0) {
                uVar19 = *(uint *)(iVar10 + 4);
                goto code_r0x8005c2fd;
              }
              iVar10 = 0;
            }
            *piVar3 = iVar10;
            uRam001df2ec = uVar4 - 1;
            *piVar7 = 0;
            piVar12 = (int *)piVar7[5];
            if ((piVar12 != (int *)0x0) &&
               (iVar20 = piVar12[1], piVar12[1] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
              iVar20 = piVar12[2];
              if ((iVar20 == 0) || (piVar12[2] = iVar20 + -1, iVar20 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
              }
            }
            unnamed_function_14769(piVar7);
            dRam001df2b0 = dRam001df2b0 + 1.0;
            uVar13 = uVar13 + 0x10;
            uVar17 = (uint)uStack_20;
          } while (uVar13 != uVar8);
        }
      }
    }
    if (uVar17 != 0) {
      uStack_20 = (ulonglong)(uint)uStack_20;
      unnamed_function_14769(uVar17);
    }
  }
  return;
}



/* F319   WASM index 319  Address 0x8005c3fe */

void unnamed_function_319(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0xfffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0xfffffff;
  if ((uint)piVar1[2] < 0x7ffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0xfffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 4);
  }
  iVar2 = iVar2 * 0x10;
  *(undefined1 (*) [16])(iVar6 + iVar2) = *pauVar4;
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined1 (**) [16])*param1 = (undefined1 (*) [16])(iVar6 + iVar2) + 1;
  return;
}



/* F320   WASM index 320  Address 0x8005c4ca */

void unnamed_function_320(double *param1,double *param2,undefined4 param3,int param4,uint param5)

{
  bool bVar1;
  bool bVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  double *pdVar11;
  double dVar12;
  uint uVar13;
  uint uVar14;
  double *pdVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double *pdVar19;
  double *pdVar20;
  double dVar21;
  double dVar22;
  
  iVar6 = param4 + -1;
code_r0x8005c4f7:
  do {
    uVar7 = (int)param2 - (int)param1 >> 4;
    if (uVar7 == 0) {
      return;
    }
    if (uVar7 == 1) {
      return;
    }
    if (uVar7 == 2) {
      dVar12 = param2[-1];
      dVar16 = param1[1];
      dVar17 = param2[-2];
      dVar21 = *param1;
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
      if (dVar17 != dVar21) {
        bVar1 = dVar17 < dVar21;
      }
      if (!bVar1) {
        return;
      }
      *param1 = dVar17;
      param1[1] = dVar12;
      param2[-2] = dVar21;
      param2[-1] = dVar16;
      return;
    }
    if (uVar7 == 3) {
      pdVar19 = param2 + -1;
      dVar12 = *pdVar19;
      dVar16 = param1[3];
      pdVar11 = param2 + -2;
      dVar17 = *pdVar11;
      dVar21 = param1[2];
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
      if (dVar21 != dVar17) {
        bVar1 = dVar17 < dVar21;
      }
      dVar18 = param1[1];
      dVar22 = *param1;
      bVar2 = (ulonglong)dVar16 < (ulonglong)dVar18;
      if (dVar21 != dVar22) {
        bVar2 = dVar21 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          *param1 = dVar17;
          param1[1] = dVar12;
        }
        else {
          param1[2] = dVar22;
          *param1 = dVar21;
          param1[3] = dVar18;
          param1[1] = dVar16;
          dVar12 = *pdVar19;
          dVar16 = *pdVar11;
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar18;
          if (dVar16 != dVar22) {
            bVar1 = dVar16 < dVar22;
          }
          if (!bVar1) {
            return;
          }
          param1[2] = dVar16;
          param1[3] = dVar12;
        }
        *pdVar11 = dVar22;
        *pdVar19 = dVar18;
      }
      else if (bVar1) {
        param1[2] = dVar17;
        param1[3] = dVar12;
        *pdVar11 = dVar21;
        *pdVar19 = dVar16;
        dVar12 = param1[3];
        dVar16 = param1[2];
        dVar17 = *param1;
        bVar1 = (ulonglong)dVar12 < (ulonglong)param1[1];
        if (dVar16 != dVar17) {
          bVar1 = dVar16 < dVar17;
        }
        if (bVar1) {
          param1[2] = dVar17;
          *param1 = dVar16;
          param1[3] = param1[1];
          param1[1] = dVar12;
        }
      }
      return;
    }
    if (uVar7 == 4) {
      unnamed_function_353(param1,param1 + 2,param1 + 4,param2 + -2);
      return;
    }
    if (uVar7 == 5) {
      unnamed_function_353(param1,param1 + 2,param1 + 4,param1 + 6);
      dVar12 = param2[-1];
      dVar16 = param1[7];
      dVar17 = param2[-2];
      dVar21 = param1[6];
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
      if (dVar17 != dVar21) {
        bVar1 = dVar17 < dVar21;
      }
      if (!bVar1) {
        return;
      }
      param1[6] = dVar17;
      param1[7] = dVar12;
      param2[-2] = dVar21;
      param2[-1] = dVar16;
      dVar12 = param1[7];
      dVar16 = param1[6];
      dVar17 = param1[4];
      bVar1 = (ulonglong)dVar12 < (ulonglong)param1[5];
      if (dVar16 != dVar17) {
        bVar1 = dVar16 < dVar17;
      }
      if (!bVar1) {
        return;
      }
      param1[6] = dVar17;
      param1[4] = dVar16;
      param1[7] = param1[5];
      param1[5] = dVar12;
      dVar17 = param1[2];
      bVar1 = (ulonglong)dVar12 < (ulonglong)param1[3];
      if (dVar16 != dVar17) {
        bVar1 = dVar16 < dVar17;
      }
      if (!bVar1) {
        return;
      }
      param1[4] = dVar17;
      param1[2] = dVar16;
      param1[5] = param1[3];
      param1[3] = dVar12;
      dVar17 = *param1;
      bVar1 = (ulonglong)dVar12 < (ulonglong)param1[1];
      if (dVar16 != dVar17) {
        bVar1 = dVar16 < dVar17;
      }
      if (!bVar1) {
        return;
      }
      param1[2] = dVar17;
      *param1 = dVar16;
      param1[3] = param1[1];
      param1[1] = dVar12;
      return;
    }
    if ((int)uVar7 < 0x18) {
      pdVar19 = param1 + 2;
      if ((param5 & 1) == 0) {
        if (param1 == param2 || pdVar19 == param2) {
          return;
        }
        pdVar11 = param1 + -2;
        do {
          dVar16 = param1[3];
          dVar17 = param1[2];
          dVar12 = *param1;
          bVar1 = (ulonglong)dVar16 < (ulonglong)param1[1];
          if (dVar12 != dVar17) {
            bVar1 = dVar17 < dVar12;
          }
          pdVar3 = pdVar11;
          if (bVar1) {
            do {
              pdVar15 = pdVar3;
              pdVar15[4] = dVar12;
              pdVar15[5] = pdVar15[3];
              dVar12 = *pdVar15;
              bVar1 = (ulonglong)dVar16 < (ulonglong)pdVar15[1];
              if (dVar12 != dVar17) {
                bVar1 = dVar17 < dVar12;
              }
              pdVar3 = pdVar15 + -2;
            } while (bVar1);
            pdVar15[3] = dVar16;
            pdVar15[2] = dVar17;
          }
          pdVar11 = pdVar11 + 2;
          pdVar3 = pdVar19 + 2;
          param1 = pdVar19;
          pdVar19 = pdVar3;
        } while (pdVar3 != param2);
        return;
      }
      if (param1 == param2 || pdVar19 == param2) {
        return;
      }
      iVar6 = 0;
      pdVar11 = param1;
      do {
        pdVar3 = pdVar19;
        dVar12 = pdVar11[3];
        dVar16 = pdVar11[2];
        dVar17 = *pdVar11;
        bVar1 = (ulonglong)dVar12 < (ulonglong)pdVar11[1];
        if (dVar16 != dVar17) {
          bVar1 = dVar16 < dVar17;
        }
        if (bVar1) {
          pdVar11[2] = dVar17;
          pdVar3[1] = pdVar11[1];
          pdVar19 = param1;
          iVar5 = iVar6;
          if (param1 != pdVar11) {
            do {
              pdVar19 = (double *)((int)param1 + iVar5);
              dVar17 = pdVar19[-2];
              bVar1 = (ulonglong)dVar12 < (ulonglong)pdVar19[-1];
              if (dVar16 != dVar17) {
                bVar1 = dVar16 < dVar17;
              }
              if (!bVar1) break;
              *pdVar19 = dVar17;
              pdVar19[1] = pdVar19[-1];
              iVar5 = iVar5 + -0x10;
              pdVar19 = param1;
            } while (iVar5 != 0);
          }
          pdVar19[1] = dVar12;
          *pdVar19 = dVar16;
        }
        iVar6 = iVar6 + 0x10;
        pdVar19 = pdVar3 + 2;
        pdVar11 = pdVar3;
        if (pdVar3 + 2 == param2) {
          return;
        }
      } while( true );
    }
    if (iVar6 == -1) {
      if (param1 == param2) {
        return;
      }
      uVar8 = uVar7 - 2 >> 1;
      do {
        uVar9 = uVar7 - 2 >> 1;
        if ((int)uVar8 <= (int)uVar9) {
          uVar13 = uVar8 * 2 | 1;
          pdVar19 = param1 + uVar13 * 2;
          uVar14 = uVar8 * 2 + 2;
          if ((int)uVar14 < (int)uVar7) {
            dVar12 = (param1 + uVar14 * 2)[1];
            dVar17 = *pdVar19;
            dVar16 = param1[uVar14 * 2];
            bVar1 = (ulonglong)pdVar19[1] < (ulonglong)dVar12;
            if (dVar17 != dVar16) {
              bVar1 = dVar17 < dVar16;
            }
            if (!bVar1) {
              uVar14 = uVar13;
              dVar12 = pdVar19[1];
              dVar16 = dVar17;
            }
          }
          else {
            dVar12 = pdVar19[1];
            dVar16 = *pdVar19;
            uVar14 = uVar13;
          }
          dVar17 = (param1 + uVar8 * 2)[1];
          dVar21 = param1[uVar8 * 2];
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar17;
          if (dVar16 != dVar21) {
            bVar1 = dVar16 < dVar21;
          }
          uVar13 = uVar8;
          if (!bVar1) {
            do {
              uVar4 = uVar14;
              (param1 + uVar13 * 2)[1] = dVar12;
              param1[uVar13 * 2] = dVar16;
              if ((int)uVar9 < (int)uVar4) break;
              uVar13 = uVar4 * 2 | 1;
              pdVar19 = param1 + uVar13 * 2;
              uVar14 = uVar4 * 2 + 2;
              if ((int)uVar14 < (int)uVar7) {
                dVar12 = (param1 + uVar14 * 2)[1];
                dVar18 = *pdVar19;
                dVar16 = param1[uVar14 * 2];
                bVar1 = (ulonglong)pdVar19[1] < (ulonglong)dVar12;
                if (dVar18 != dVar16) {
                  bVar1 = dVar18 < dVar16;
                }
                if (!bVar1) {
                  uVar14 = uVar13;
                  dVar12 = pdVar19[1];
                  dVar16 = dVar18;
                }
              }
              else {
                dVar12 = pdVar19[1];
                dVar16 = *pdVar19;
                uVar14 = uVar13;
              }
              bVar1 = (ulonglong)dVar12 < (ulonglong)dVar17;
              if (dVar16 != dVar21) {
                bVar1 = dVar16 < dVar21;
              }
              uVar13 = uVar4;
            } while (!bVar1);
            (param1 + uVar4 * 2)[1] = dVar17;
            param1[uVar4 * 2] = dVar21;
          }
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0xffffffff);
      iVar6 = (int)param2 - (int)param1 >> 4;
      if (iVar6 < 2) {
        return;
      }
      do {
        dVar12 = param1[1];
        dVar16 = *param1;
        uVar7 = 0;
        pdVar19 = param1;
        do {
          uVar8 = uVar7 * 2 | 1;
          pdVar11 = pdVar19 + uVar7 * 2 + 2;
          uVar9 = uVar7 * 2 + 2;
          if ((int)uVar9 < iVar6) {
            dVar17 = pdVar19[uVar7 * 2 + 4];
            dVar21 = *pdVar11;
            bVar1 = (ulonglong)pdVar19[uVar7 * 2 + 3] < (ulonglong)pdVar19[uVar7 * 2 + 5];
            if (dVar17 != dVar21) {
              bVar1 = dVar21 < dVar17;
            }
            pdVar3 = pdVar19 + uVar7 * 2 + 4;
            uVar7 = uVar9;
            if (!bVar1) {
              pdVar3 = pdVar11;
              dVar17 = dVar21;
              uVar7 = uVar8;
            }
          }
          else {
            dVar17 = *pdVar11;
            pdVar3 = pdVar11;
            uVar7 = uVar8;
          }
          *pdVar19 = dVar17;
          pdVar19[1] = pdVar3[1];
          pdVar19 = pdVar3;
        } while ((int)uVar7 <= (int)(iVar6 - 2U >> 1));
        pdVar19 = param2 + -2;
        if (pdVar19 == pdVar3) {
          pdVar3[1] = dVar12;
          *pdVar3 = dVar16;
        }
        else {
          *pdVar3 = *pdVar19;
          pdVar3[1] = param2[-1];
          *pdVar19 = dVar16;
          param2[-1] = dVar12;
          iVar5 = (int)pdVar3 + (0x10 - (int)param1) >> 4;
          if (1 < iVar5) {
            uVar7 = iVar5 - 2U >> 1;
            pdVar11 = param1 + uVar7 * 2;
            dVar16 = pdVar11[1];
            dVar17 = pdVar3[1];
            dVar12 = *pdVar11;
            dVar21 = *pdVar3;
            bVar1 = (ulonglong)dVar16 < (ulonglong)dVar17;
            if (dVar12 != dVar21) {
              bVar1 = dVar12 < dVar21;
            }
            if (bVar1) {
              do {
                pdVar15 = pdVar11;
                pdVar3[1] = dVar16;
                *pdVar3 = dVar12;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1 >> 1;
                pdVar11 = param1 + uVar7 * 2;
                dVar16 = pdVar11[1];
                dVar12 = *pdVar11;
                bVar1 = (ulonglong)dVar16 < (ulonglong)dVar17;
                if (dVar12 != dVar21) {
                  bVar1 = dVar12 < dVar21;
                }
                pdVar3 = pdVar15;
              } while (bVar1);
              pdVar15[1] = dVar17;
              *pdVar15 = dVar21;
            }
          }
        }
        bVar1 = iVar6 < 3;
        iVar6 = iVar6 + -1;
        param2 = pdVar19;
        if (bVar1) {
          return;
        }
      } while( true );
    }
    pdVar19 = param1 + (uVar7 & 0x1ffffffe);
    pdVar11 = param2 + -1;
    dVar12 = *pdVar11;
    pdVar3 = param2 + -2;
    dVar16 = *pdVar3;
    if (uVar7 < 0x81) {
      dVar17 = param1[1];
      dVar21 = *param1;
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar17;
      if (dVar16 != dVar21) {
        bVar1 = dVar16 < dVar21;
      }
      dVar18 = pdVar19[1];
      dVar22 = *pdVar19;
      bVar2 = (ulonglong)dVar17 < (ulonglong)dVar18;
      if (dVar21 != dVar22) {
        bVar2 = dVar21 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          *pdVar19 = dVar16;
          pdVar19[1] = dVar12;
        }
        else {
          *pdVar19 = dVar21;
          pdVar19[1] = dVar17;
          *param1 = dVar22;
          param1[1] = dVar18;
          dVar12 = *pdVar11;
          dVar16 = *pdVar3;
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar18;
          if (dVar16 != dVar22) {
            bVar1 = dVar16 < dVar22;
          }
          if (!bVar1) goto code_r0x8005d2b9;
          *param1 = dVar16;
          param1[1] = dVar12;
        }
        *pdVar3 = dVar22;
        *pdVar11 = dVar18;
      }
      else if (bVar1) {
        *param1 = dVar16;
        param1[1] = dVar12;
        *pdVar3 = dVar21;
        *pdVar11 = dVar17;
        dVar12 = param1[1];
        dVar16 = pdVar19[1];
        dVar17 = *param1;
        dVar21 = *pdVar19;
        bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
        if (dVar17 != dVar21) {
          bVar1 = dVar17 < dVar21;
        }
        if (bVar1) {
          *pdVar19 = dVar17;
          pdVar19[1] = dVar12;
          *param1 = dVar21;
          param1[1] = dVar16;
        }
      }
    }
    else {
      dVar17 = pdVar19[1];
      dVar21 = *pdVar19;
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar17;
      if (dVar16 != dVar21) {
        bVar1 = dVar16 < dVar21;
      }
      dVar18 = param1[1];
      dVar22 = *param1;
      bVar2 = (ulonglong)dVar17 < (ulonglong)dVar18;
      if (dVar21 != dVar22) {
        bVar2 = dVar21 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          *param1 = dVar16;
          param1[1] = dVar12;
        }
        else {
          *param1 = dVar21;
          param1[1] = dVar17;
          *pdVar19 = dVar22;
          pdVar19[1] = dVar18;
          dVar12 = *pdVar11;
          dVar16 = *pdVar3;
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar18;
          if (dVar16 != dVar22) {
            bVar1 = dVar16 < dVar22;
          }
          if (!bVar1) goto code_r0x8005cde8;
          *pdVar19 = dVar16;
          pdVar19[1] = dVar12;
        }
        *pdVar3 = dVar22;
        *pdVar11 = dVar18;
      }
      else if (bVar1) {
        *pdVar19 = dVar16;
        pdVar19[1] = dVar12;
        *pdVar3 = dVar21;
        *pdVar11 = dVar17;
        dVar12 = pdVar19[1];
        dVar16 = param1[1];
        dVar17 = *pdVar19;
        dVar21 = *param1;
        bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
        if (dVar17 != dVar21) {
          bVar1 = dVar17 < dVar21;
        }
        if (bVar1) {
          *param1 = dVar17;
          param1[1] = dVar12;
          *pdVar19 = dVar21;
          pdVar19[1] = dVar16;
        }
      }
code_r0x8005cde8:
      pdVar11 = param2 + -3;
      dVar12 = *pdVar11;
      pdVar3 = pdVar19 + -1;
      dVar16 = *pdVar3;
      pdVar15 = param2 + -4;
      dVar17 = *pdVar15;
      pdVar20 = pdVar19 + -2;
      dVar21 = *pdVar20;
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
      if (dVar21 != dVar17) {
        bVar1 = dVar17 < dVar21;
      }
      dVar18 = param1[3];
      dVar22 = param1[2];
      bVar2 = (ulonglong)dVar16 < (ulonglong)dVar18;
      if (dVar21 != dVar22) {
        bVar2 = dVar21 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          param1[2] = dVar17;
          param1[3] = dVar12;
        }
        else {
          param1[2] = dVar21;
          param1[3] = dVar16;
          *pdVar20 = dVar22;
          *pdVar3 = dVar18;
          dVar12 = *pdVar11;
          dVar16 = *pdVar15;
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar18;
          if (dVar16 != dVar22) {
            bVar1 = dVar16 < dVar22;
          }
          if (!bVar1) goto code_r0x8005cf1a;
          *pdVar20 = dVar16;
          *pdVar3 = dVar12;
        }
        *pdVar15 = dVar22;
        *pdVar11 = dVar18;
      }
      else if (bVar1) {
        *pdVar20 = dVar17;
        *pdVar3 = dVar12;
        *pdVar15 = dVar21;
        *pdVar11 = dVar16;
        dVar12 = *pdVar3;
        dVar16 = param1[3];
        dVar17 = *pdVar20;
        dVar21 = param1[2];
        bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
        if (dVar17 != dVar21) {
          bVar1 = dVar17 < dVar21;
        }
        if (bVar1) {
          param1[2] = dVar17;
          param1[3] = dVar12;
          *pdVar20 = dVar21;
          *pdVar3 = dVar16;
        }
      }
code_r0x8005cf1a:
      pdVar11 = param2 + -5;
      dVar12 = *pdVar11;
      dVar16 = pdVar19[3];
      pdVar15 = param2 + -6;
      dVar17 = *pdVar15;
      dVar21 = pdVar19[2];
      bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
      if (dVar21 != dVar17) {
        bVar1 = dVar17 < dVar21;
      }
      dVar18 = param1[5];
      dVar22 = param1[4];
      bVar2 = (ulonglong)dVar16 < (ulonglong)dVar18;
      if (dVar21 != dVar22) {
        bVar2 = dVar21 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          param1[4] = dVar17;
          param1[5] = dVar12;
        }
        else {
          param1[4] = dVar21;
          param1[5] = dVar16;
          pdVar19[2] = dVar22;
          pdVar19[3] = dVar18;
          dVar12 = *pdVar11;
          dVar16 = *pdVar15;
          bVar1 = (ulonglong)dVar12 < (ulonglong)dVar18;
          if (dVar16 != dVar22) {
            bVar1 = dVar16 < dVar22;
          }
          if (!bVar1) goto code_r0x8005d042;
          pdVar19[2] = dVar16;
          pdVar19[3] = dVar12;
        }
        *pdVar15 = dVar22;
        *pdVar11 = dVar18;
      }
      else if (bVar1) {
        pdVar19[2] = dVar17;
        pdVar19[3] = dVar12;
        *pdVar15 = dVar21;
        *pdVar11 = dVar16;
        dVar12 = pdVar19[3];
        dVar16 = param1[5];
        dVar17 = pdVar19[2];
        dVar21 = param1[4];
        bVar1 = (ulonglong)dVar12 < (ulonglong)dVar16;
        if (dVar17 != dVar21) {
          bVar1 = dVar17 < dVar21;
        }
        if (bVar1) {
          param1[4] = dVar17;
          param1[5] = dVar12;
          pdVar19[2] = dVar21;
          pdVar19[3] = dVar16;
        }
      }
code_r0x8005d042:
      dVar17 = pdVar19[3];
      dVar16 = pdVar19[1];
      dVar21 = pdVar19[2];
      dVar12 = *pdVar19;
      bVar1 = (ulonglong)dVar17 < (ulonglong)dVar16;
      if (dVar21 != dVar12) {
        bVar1 = dVar21 < dVar12;
      }
      dVar18 = *pdVar3;
      dVar22 = *pdVar20;
      bVar2 = (ulonglong)dVar16 < (ulonglong)dVar18;
      if (dVar22 != dVar12) {
        bVar2 = dVar12 < dVar22;
      }
      if (bVar2) {
        if (bVar1) {
          pdVar19[2] = dVar22;
          *pdVar20 = dVar21;
          *pdVar3 = dVar17;
          pdVar19[3] = dVar18;
        }
        else {
          *pdVar19 = dVar22;
          *pdVar20 = dVar12;
          *pdVar3 = dVar16;
          pdVar19[1] = dVar18;
          bVar1 = (ulonglong)dVar17 < (ulonglong)dVar18;
          if (dVar22 != dVar21) {
            bVar1 = dVar21 < dVar22;
          }
          dVar12 = dVar22;
          dVar16 = dVar18;
          if (bVar1) {
            pdVar19[2] = dVar22;
            *pdVar19 = dVar21;
            pdVar19[3] = dVar18;
            pdVar19[1] = dVar17;
            dVar12 = dVar21;
            dVar16 = dVar17;
          }
        }
      }
      else if (bVar1) {
        pdVar19[2] = dVar12;
        *pdVar19 = dVar21;
        pdVar19[3] = dVar16;
        pdVar19[1] = dVar17;
        bVar1 = (ulonglong)dVar17 < (ulonglong)dVar18;
        if (dVar22 != dVar21) {
          bVar1 = dVar21 < dVar22;
        }
        dVar12 = dVar21;
        dVar16 = dVar17;
        if (bVar1) {
          *pdVar19 = dVar22;
          *pdVar20 = dVar21;
          *pdVar3 = dVar17;
          pdVar19[1] = dVar18;
          dVar12 = dVar22;
          dVar16 = dVar18;
        }
      }
      dVar17 = *param1;
      *param1 = dVar12;
      dVar12 = param1[1];
      param1[1] = dVar16;
      *pdVar19 = dVar17;
      pdVar19[1] = dVar12;
    }
code_r0x8005d2b9:
    if ((param5 & 1) != 0) {
code_r0x8005d4ac:
      dVar12 = param1[1];
      dVar16 = *param1;
      iVar5 = 0;
      do {
        iVar10 = iVar5 + 0x10;
        dVar17 = *(double *)((int)param1 + iVar5 + 0x10);
        bVar1 = (ulonglong)*(double *)((int)param1 + iVar5 + 0x18) < (ulonglong)dVar12;
        if (dVar16 != dVar17) {
          bVar1 = dVar17 < dVar16;
        }
        iVar5 = iVar10;
      } while (bVar1);
      pdVar11 = (double *)((int)param1 + iVar10);
      pdVar19 = param2;
      if (iVar10 == 0x10) {
        do {
          pdVar3 = pdVar19;
          if (pdVar19 <= pdVar11) break;
          pdVar3 = pdVar19 + -2;
          bVar1 = (ulonglong)pdVar19[-1] < (ulonglong)dVar12;
          if (dVar16 != *pdVar3) {
            bVar1 = *pdVar3 < dVar16;
          }
          pdVar19 = pdVar3;
        } while (!bVar1);
      }
      else {
        do {
          pdVar3 = pdVar19 + -2;
          bVar1 = (ulonglong)pdVar19[-1] < (ulonglong)dVar12;
          if (dVar16 != *pdVar3) {
            bVar1 = *pdVar3 < dVar16;
          }
          pdVar19 = pdVar3;
        } while (!bVar1);
      }
      bVar1 = pdVar3 <= pdVar11;
      if (!bVar1) {
        dVar21 = *pdVar3;
        do {
          *pdVar11 = dVar21;
          dVar21 = pdVar11[1];
          pdVar11[1] = pdVar3[1];
          *pdVar3 = dVar17;
          pdVar3[1] = dVar21;
          do {
            pdVar19 = pdVar11 + 3;
            pdVar11 = pdVar11 + 2;
            dVar17 = *pdVar11;
            bVar2 = (ulonglong)*pdVar19 < (ulonglong)dVar12;
            if (dVar16 != dVar17) {
              bVar2 = dVar17 < dVar16;
            }
            pdVar19 = pdVar3;
          } while (bVar2);
          do {
            pdVar3 = pdVar19 + -2;
            dVar21 = *pdVar3;
            bVar2 = (ulonglong)pdVar19[-1] < (ulonglong)dVar12;
            if (dVar16 != dVar21) {
              bVar2 = dVar21 < dVar16;
            }
            pdVar19 = pdVar3;
          } while (!bVar2);
        } while (pdVar11 < pdVar3);
      }
      pdVar19 = pdVar11 + -2;
      if (pdVar19 != param1) {
        *param1 = *pdVar19;
        param1[1] = pdVar11[-1];
      }
      *pdVar19 = dVar16;
      pdVar11[-1] = dVar12;
      if (bVar1) {
        iVar5 = unnamed_function_354(param1,pdVar19);
        iVar10 = unnamed_function_354(pdVar11,param2);
        if (iVar10 == 0) {
          if (iVar5 == 0) goto code_r0x8005d6ac;
        }
        else {
          pdVar11 = param1;
          param2 = pdVar19;
          if (iVar5 != 0) {
            return;
          }
        }
      }
      else {
code_r0x8005d6ac:
        unnamed_function_320(param1,pdVar19,param3,iVar6,param5 & 1);
        param5 = 0;
      }
      iVar6 = iVar6 + -1;
      param1 = pdVar11;
      goto code_r0x8005c4f7;
    }
    bVar1 = (ulonglong)param1[-1] < (ulonglong)param1[1];
    if (param1[-2] != *param1) {
      bVar1 = param1[-2] < *param1;
    }
    if (bVar1) goto code_r0x8005d4ac;
    param5 = 0;
    dVar12 = param1[1];
    dVar16 = *param1;
    bVar1 = (ulonglong)dVar12 < (ulonglong)param2[-1];
    if (dVar16 != param2[-2]) {
      bVar1 = dVar16 < param2[-2];
    }
    pdVar11 = param1;
    pdVar19 = param1;
    if (bVar1) {
      do {
        pdVar19 = pdVar11 + 3;
        pdVar11 = pdVar11 + 2;
        bVar1 = (ulonglong)dVar12 < (ulonglong)*pdVar19;
        if (dVar16 != *pdVar11) {
          bVar1 = dVar16 < *pdVar11;
        }
      } while (!bVar1);
    }
    else {
      do {
        pdVar11 = pdVar19 + 2;
        if (param2 <= pdVar11) break;
        bVar1 = (ulonglong)dVar12 < (ulonglong)pdVar19[3];
        if (dVar16 != *pdVar11) {
          bVar1 = dVar16 < *pdVar11;
        }
        pdVar19 = pdVar11;
      } while (!bVar1);
    }
    pdVar3 = param2;
    pdVar19 = param2;
    if (pdVar11 < param2) {
      do {
        pdVar3 = pdVar19 + -2;
        bVar1 = (ulonglong)dVar12 < (ulonglong)pdVar19[-1];
        if (dVar16 != *pdVar3) {
          bVar1 = dVar16 < *pdVar3;
        }
        pdVar19 = pdVar3;
      } while (bVar1);
    }
    if (pdVar11 < pdVar3) {
      dVar17 = *pdVar3;
      dVar21 = *pdVar11;
      do {
        *pdVar11 = dVar17;
        dVar17 = pdVar11[1];
        pdVar11[1] = pdVar3[1];
        *pdVar3 = dVar21;
        pdVar3[1] = dVar17;
        do {
          pdVar19 = pdVar11 + 3;
          pdVar11 = pdVar11 + 2;
          dVar21 = *pdVar11;
          bVar1 = (ulonglong)dVar12 < (ulonglong)*pdVar19;
          if (dVar16 != dVar21) {
            bVar1 = dVar16 < dVar21;
          }
          pdVar19 = pdVar3;
        } while (!bVar1);
        do {
          pdVar3 = pdVar19 + -2;
          dVar17 = *pdVar3;
          bVar1 = (ulonglong)dVar12 < (ulonglong)pdVar19[-1];
          if (dVar16 != dVar17) {
            bVar1 = dVar16 < dVar17;
          }
          pdVar19 = pdVar3;
        } while (bVar1);
      } while (pdVar11 < pdVar3);
    }
    pdVar19 = pdVar11 + -2;
    if (pdVar19 != param1) {
      *param1 = *pdVar19;
      param1[1] = pdVar11[-1];
    }
    *pdVar19 = dVar16;
    pdVar11[-1] = dVar12;
    iVar6 = iVar6 + -1;
    param1 = pdVar11;
  } while( true );
}



/* F321   WASM index 321  Address 0x8005d6f1 */

void unnamed_function_321(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined4 uVar11;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 ***pppuStack_10;
  uint uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  uVar2 = uRam001df378;
  if (cRam001df374 == '\x01') {
    *param1 = uRam001df378;
    piVar3 = piRam001df37c;
    param1[1] = piRam001df37c;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
  }
  else {
    cRam001df374 = '\x01';
    if (cRam001dcf40 == '\0') {
      unnamed_function_322(0x1df378,0);
      *param1 = uRam001df378;
      piVar3 = piRam001df37c;
      param1[1] = piRam001df37c;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
    }
    else {
      *param1 = uRam001df378;
      piVar3 = piRam001df37c;
      param1[1] = piRam001df37c;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 2;
      }
      uVar1 = uRam001df188;
      iVar10 = (int)cRam001df193;
      iVar5 = iRam001df18c;
      if (-1 < iVar10) {
        iVar5 = iVar10;
      }
      uVar8 = iVar5 + 0x11;
      if (0x7fffffee < uVar8) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar8 < 0xb) {
        uStack_14 = CONCAT13((char)uVar8,(undefined3)uStack_14);
        ppppuVar6 = &pppuStack_1c;
      }
      else {
        ppppuVar6 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar8 & 0x7ffffff0) + 0x80000010;
        pppuStack_1c = ppppuVar6;
        uStack_18 = uVar8;
      }
      if (iVar5 != 0) {
        uVar11 = 0x1df188;
        if (iVar10 < 0) {
          uVar11 = uVar1;
        }
        memory_copy(0,0,iVar5,uVar11,ppppuVar6);
      }
      pauVar9 = (undefined1 (*) [16])((int)ppppuVar6 + iVar5);
      pauVar9[1][1] = 0;
      pauVar9[1][0] = uRam0013a416;
      *pauVar9 = auRam0013a406;
      pppuStack_10 = pppuStack_1c;
      uStack_c = uStack_18;
      if (-1 < uStack_14._3_1_) {
        pppuStack_10 = &pppuStack_1c;
        uStack_c = (int)uStack_14._3_1_;
      }
      uStack_48 = CONCAT44(uStack_c,pppuStack_10);
      unnamed_function_7004(&pcStack_8,1,&uStack_48,0,0);
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 2;
      }
      iStack_24 = 0x17481c;
      uStack_28 = 0x86;
      puStack_30 = (undefined4 *)export::_Znwm(0x10);
      pcVar4 = pcStack_8;
      puStack_30[3] = piVar3;
      puStack_30[2] = uVar2;
      puStack_30[1] = piVar3;
      *puStack_30 = uVar2;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          unnamed_function_323(&puStack_30,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_30);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar7 = CONCAT44(uStack_2c,puStack_30);
          *(undefined4 *)(puVar7 + 1) = uStack_28;
          *(int *)((int)puVar7 + 0xc) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar4 + 0x1c) = (int)puVar7 - *(int *)(pcVar4 + 0x18) >> 4;
      }
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
      iVar5 = 0x17482c;
      iStack_34 = 0x17482c;
      uStack_38 = 0x87;
      puStack_40 = (undefined4 *)export::_Znwm(8);
      puStack_40[1] = piVar3;
      *puStack_40 = uVar2;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          unnamed_function_322(puStack_40,0);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_40);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x17482c;
          *puVar7 = CONCAT44(uStack_3c,puStack_40);
          *(undefined4 *)(puVar7 + 1) = 0x87;
          iStack_34 = 0x1743cc;
          uStack_38 = 0;
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar7 - *(int *)(pcStack_8 + 0x24) >> 4;
        iVar5 = iStack_34;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_40);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
      }
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piStack_4[2];
        if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (uStack_14 < 0) {
        unnamed_function_14769(pppuStack_1c);
      }
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F322   WASM index 322  Address 0x8005db99 */

void unnamed_function_322(int *param1,undefined4 param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[2] = (char)param2;
    *pcVar2 = '\x01';
    param1_00 = *(undefined4 **)(pcVar2 + 0x10);
    pcVar2[0x10] = '\0';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    iVar3 = *(int *)(pcVar2 + 0x14);
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    pcVar2[0x18] = '\0';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    puVar4 = *(undefined4 **)(pcVar2 + 0x1c);
    iVar7 = *(int *)(pcVar2 + 0x20);
    puVar1 = puVar4;
    if (iVar7 != 0) {
      puVar8 = puVar4 + iVar7 * 4;
      uVar5 = iVar7 * 0x10 - 0x10;
      puVar1 = puVar8;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar8 + -4;
        if (*(uint *)(puVar8[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar8 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar8);
          }
          puVar1 = puVar8;
        } while (puVar8 != puVar4);
      }
      puVar1 = *(undefined4 **)(pcVar2 + 0x1c);
    }
    *(int *)(pcVar2 + 0x20) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8005ddff:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar7 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 2);
          puVar1 = puVar1 + 4;
          iVar7 = iVar7 + -0x10;
        } while (iVar7 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 2);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 2);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x8005ddff;
      }
    }
  }
  return;
}



/* F323   WASM index 323  Address 0x8005de07 */

void unnamed_function_323(int *param1,int *param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar3 = (undefined4 *)*param1;
  puVar4 = (undefined4 *)*param2;
  if ((puVar4 == (undefined4 *)0x0) ||
     (iVar1 = unnamed_function_1601(*puVar4,puVar4[1]), iVar1 == 0)) {
    unnamed_function_372(puVar3 + 2,param2);
  }
  else {
    unnamed_function_1605(&pcStack_8);
    uVar5 = *puVar3;
    iVar1 = puVar3[1];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uVar6 = puVar3[2];
    iVar7 = puVar3[3];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar8 = *param2;
    piVar9 = (int *)param2[1];
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    iStack_c = 0x17480c;
    uStack_10 = 0x88;
    puStack_18 = (undefined4 *)export::_Znwm(0x18);
    puStack_18[5] = piVar9;
    puStack_18[4] = iVar8;
    puStack_18[3] = iVar7;
    puStack_18[2] = uVar6;
    puStack_18[1] = iVar1;
    *puStack_18 = uVar5;
    if ((piVar9 != (int *)0x0) && (piVar9[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar1 = piVar9[2];
      if ((iVar1 == 0) || (piVar9[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar2 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
      }
      else {
        puVar2 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar2 = CONCAT44(uStack_14,puStack_18);
        *(uint *)(puVar2 + 1) = uStack_10;
        *(int *)((int)puVar2 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar2 = puVar2 + 2;
      }
      *(int *)(pcStack_8 + 0x1c) = (int)puVar2 - *(int *)(pcStack_8 + 0x18) >> 4;
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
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



/* F324   WASM index 324  Address 0x8005e059 */

void unnamed_function_324(undefined4 *param1,undefined4 param2)

{
  unnamed_function_322(*param1,0);
  return;
}



/* F325   WASM index 325  Address 0x8005e066 */

uint unnamed_function_325(undefined4 param1)

{
  int iVar1;
  uint uVar2;
  
  if (cRam001dcf40 == '\x01') {
    iVar1 = unnamed_function_172(0x1df380,param1);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* F326   WASM index 326  Address 0x8005e08a */

void unnamed_function_326(undefined8 *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = unnamed_function_169(0x1df380,param2);
  if (iVar1 == 0) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    return;
  }
  iVar6 = (int)*(char *)(iVar1 + 0x1f);
  iVar3 = *(int *)(iVar1 + 0x18);
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  uVar4 = iVar3 + 1;
  if (uVar4 < 0x7fffffef) {
    iVar5 = *(int *)(iVar1 + 0x14);
    if (uVar4 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar4;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      *(uint *)(param1 + 1) = (uVar4 & 0x7ffffff0) + 0x80000010;
      *(uint *)((int)param1 + 4) = uVar4;
      *(undefined8 **)param1 = puVar2;
      param1 = puVar2;
    }
    *(undefined1 *)param1 = 0x73;
    if (iVar3 != 0) {
      if (-1 < iVar6) {
        iVar5 = iVar1 + 0x14;
      }
      memory_copy(0,0,iVar3,iVar5,(int)param1 + 1);
    }
    *(undefined1 *)((int)param1 + 1 + iVar3) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F327   WASM index 327  Address 0x8005e158 */

void unnamed_function_327(char *param1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iStack_c;
  byte abStack_8 [8];
  
  if (iRam001df3b8 != 0) {
    iVar6 = (int)param1[0xb];
    iVar1 = *(int *)(param1 + 4);
    if (-1 < iVar6) {
      iVar1 = iVar6;
    }
    if (iVar1 == 0x10) {
      iStack_c = iRam001df3b8;
      pcVar5 = *(char **)param1;
      if (-1 < iVar6) {
        pcVar5 = param1;
      }
      pcVar2 = pcVar5 + 1;
      iVar1 = 4;
      do {
        iVar6 = (int)*pcVar5;
        uVar3 = iVar6 - 0x30;
        if (9 < (uVar3 & 0xff)) {
          uVar3 = 0xffffffff;
          if ((iVar6 - 0x61U & 0xff) < 6) {
            uVar3 = iVar6 - 0x57;
          }
        }
        iVar6 = (int)*pcVar2;
        uVar4 = iVar6 - 0x30;
        if (9 < (uVar4 & 0xff)) {
          uVar4 = 0xffffffff;
          if ((iVar6 - 0x61U & 0xff) < 6) {
            uVar4 = iVar6 - 0x57;
          }
        }
        if ((int)(uVar4 | uVar3) < 0) {
          return;
        }
        *(byte *)((int)&iStack_c + iVar1) = (byte)uVar4 | (byte)(uVar3 << 4);
        pcVar5 = pcVar5 + 2;
        pcVar2 = pcVar2 + 2;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xc);
      if (cRam001e18a8 == '\0') {
        iRam001e18a4 = 0x1743cc;
        uRam001e18a0 = 0x5b0;
        unnamed_function_14685(0x5b1);
        cRam001e18a8 = '\x01';
      }
      if (*(char *)(iRam001e18a4 + 8) == '\0') {
        (**(code **)((ulonglong)uRam001e18a0 * 4))(0x1e1898,&iStack_c);
      }
    }
  }
  return;
}



/* F328   WASM index 328  Address 0x8005e2a0 */

void unnamed_function_328(int *param1,int *param2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 param2_00;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  undefined8 *puVar12;
  int param1_00;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 *puVar25;
  undefined8 *puVar26;
  uint uVar27;
  int *piVar28;
  undefined8 uVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  double dVar33;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 **ppuStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined8 *puStack_4;
  
  piVar28 = (int *)0x0;
  iVar32 = 0;
  param1_00 = *param1;
  uStack_48 = 0;
  uStack_50 = 0;
  piVar10 = (int *)export::_Znwm(0x7c);
  piVar10[0xd] = 0;
  *piVar10 = 0x174844;
  piVar10[1] = 0;
  piVar10[2] = 0;
  piVar10[4] = 0x31474646;
  piVar10[3] = 0x174860;
  *(undefined1 (*) [16])(piVar10 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar10 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar10 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar10 + 0x12) = ZEXT816(0);
  piVar10[0x18] = 0;
  piVar10[0x19] = 0;
  piVar10[0x16] = 0;
  piVar10[0x17] = 0x10;
  *(undefined1 (*) [16])(piVar10 + 0x1a) = ZEXT816(0);
  piVar10[0x1e] = 0;
  *(undefined2 *)(piVar10 + 0xd) = 0;
  piVar15 = piVar10 + 5;
  piVar30 = (int *)(param1_00 + 8);
  if (piVar15 != piVar30) {
    if (*(char *)(param1_00 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar15,*(undefined4 *)(param1_00 + 8),*(undefined4 *)(param1_00 + 0xc));
    }
    else {
      piVar10[7] = *(int *)(param1_00 + 0x10);
      *(undefined8 *)piVar15 = *(undefined8 *)piVar30;
    }
  }
  iVar13 = *param2;
  iVar14 = param2[1];
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  piVar10[8] = iVar13;
  piVar15 = (int *)piVar10[9];
  piVar10[9] = iVar14;
  if ((piVar15 != (int *)0x0) && (iVar13 = piVar15[1], piVar15[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar13 = piVar15[2];
    if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  puVar16 = (undefined4 *)*param2;
  if (puVar16 == (undefined4 *)0x0) {
code_r0x8005e778:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_50,0x1440ea);
  }
  else {
    uVar27 = puVar16[1];
    pauVar17 = (undefined1 (*) [16])*puVar16;
    if (pauVar17 == (undefined1 (*) [16])0x0) {
      if (uVar27 < 0x20) goto code_r0x8005e778;
      piVar15 = (int *)puVar16[3];
      if (piVar15 == (int *)0x0) {
        if (puVar16[2] != 0) {
          iVar13 = unnamed_function_6998(puVar16[2],0,0x20,&ppuStack_30);
          goto code_r0x8005e4d3;
        }
        param2_00 = 0x1440ea;
      }
      else {
        iVar13 = (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15,0,0x20,&ppuStack_30);
code_r0x8005e4d3:
        iVar11 = iStack_1c;
        iVar14 = iStack_20;
        param2_00 = 0x1440ea;
        if ((iVar13 != 0) && (param2_00 = 0x1440ea, ppuStack_30 == (undefined8 **)0x31474646)) {
          if (uVar27 == uStack_24) {
            iVar13 = iStack_20 * 0x18;
            if ((uint)(iStack_1c + iVar13) <= uVar27) {
              if (iVar13 != 0) {
                if (iVar13 < 0) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                piVar28 = (int *)export::_Znwm(iVar13);
                memory_fill(0,iVar13,0,piVar28);
              }
              uVar21 = 0x20;
              uVar22 = 0x20;
              if (iVar14 == 0) {
code_r0x8005e5eb:
                unnamed_function_377(piVar10 + 10,uVar22);
                pauVar17 = (undefined1 (*) [16])piVar10[10];
                auVar5._4_4_ = iStack_1c;
                auVar5._0_4_ = iStack_20;
                auVar5._8_8_ = uStack_18;
                pauVar17[1] = auVar5;
                auVar4._4_4_ = piStack_2c;
                auVar4._0_4_ = ppuStack_30;
                auVar4._8_4_ = piStack_28;
                auVar4._12_4_ = uStack_24;
                *pauVar17 = auVar4;
                pauVar18 = pauVar17 + 2;
                if (iVar13 != 0) {
                  memory_copy(0,0,iVar13,piVar28,pauVar18);
                }
                for (; iVar14 != 0; iVar14 = iVar14 + -1) {
                  uVar23 = *(uint *)(*pauVar18 + 8);
                  if (*(int *)*pauVar18 == 0x59444f42) {
                    piVar10[0xe] = uVar23;
                    *(undefined1 *)(piVar10 + 0xd) = 1;
                  }
                  else if (*(int *)*pauVar18 == 0x4154454d) {
                    piVar10[0xf] = uVar23;
                    *(undefined1 *)((int)piVar10 + 0x35) = 1;
                  }
                  else {
                    uVar24 = *(uint *)(*pauVar18 + 0xc);
                    if (uVar24 != 0) {
                      piVar15 = (int *)*param2;
                      if (((uint)piVar15[1] < uVar23) || (piVar15[1] - uVar23 < uVar24)) {
code_r0x8005e703:
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                                  (&uStack_50,0x14493d);
                        pauVar17 = (undefined1 (*) [16])0x0;
                        bVar6 = true;
                        goto code_r0x8005e750;
                      }
                      puVar25 = *pauVar17 + uVar21;
                      if (*piVar15 == 0) {
                        piVar19 = (int *)piVar15[3];
                        if (piVar19 == (int *)0x0) {
                          if (piVar15[2] == 0) goto code_r0x8005e703;
                          iVar13 = unnamed_function_6998(piVar15[2],uVar23,uVar24,puVar25);
                        }
                        else {
                          iVar13 = (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))
                                             (piVar19,uVar23,uVar24,puVar25);
                        }
                        if (iVar13 == 0) goto code_r0x8005e703;
                      }
                      else {
                        memory_copy(0,0,uVar24,uVar23 + *piVar15,puVar25);
                      }
                    }
                    *(uint *)(*pauVar18 + 8) = uVar21;
                    uVar21 = uVar21 + uVar24;
                  }
                  pauVar18 = (undefined1 (*) [16])(pauVar18[1] + 8);
                }
                *(undefined4 *)(pauVar17[1] + 4) = 0x20;
                *(uint *)(*pauVar17 + 0xc) = uVar22;
                bVar6 = false;
                uVar27 = uVar22;
code_r0x8005e750:
                if (piVar28 != (int *)0x0) {
                  unnamed_function_14769(piVar28);
                }
                if (!bVar6) goto code_r0x8005e75d;
              }
              else {
                iVar11 = unnamed_function_356(*param2,iVar11,iVar13,piVar28);
                if (iVar11 != 0) {
                  uVar21 = iVar13 + 0x20;
                  piVar15 = piVar28;
                  iVar11 = iVar14;
                  uVar22 = uVar21;
                  do {
                    iVar31 = piVar15[3];
                    if (uVar27 < (uint)(iVar31 + piVar15[2])) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                                (&uStack_50,0x14410c);
                      unnamed_function_14769(piVar28);
                      goto code_r0x8005eee5;
                    }
                    if (*piVar15 != 0x59444f42) {
                      if (*piVar15 == 0x4154454d) {
                        iVar31 = 0;
                      }
                      uVar22 = iVar31 + uVar22;
                    }
                    piVar15 = piVar15 + 6;
                    iVar11 = iVar11 + -1;
                  } while (iVar11 != 0);
                  goto code_r0x8005e5eb;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                          (&uStack_50,0x144954);
                if (piVar28 != (int *)0x0) {
                  unnamed_function_14769(piVar28);
                }
              }
              goto code_r0x8005eee5;
            }
            param2_00 = 0x144129;
          }
          else {
            param2_00 = 0x13d8d9;
          }
        }
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (&uStack_50,param2_00);
    }
    else {
code_r0x8005e75d:
      if (((pauVar17 == (undefined1 (*) [16])0x0) || (uVar27 < 0x20)) ||
         (*(int *)*pauVar17 != 0x31474646)) goto code_r0x8005e778;
      if (uVar27 == *(uint *)(*pauVar17 + 0xc)) {
        iVar13 = *(int *)(pauVar17[1] + 4);
        iVar14 = *(int *)pauVar17[1];
        piVar10[0x10] = *(int *)(pauVar17[1] + 8);
        if (uVar27 < (uint)(iVar13 + iVar14 * 0x18)) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (&uStack_50,0x144129);
        }
        else {
          if (iVar14 != 0) {
            piVar28 = piVar10 + 3;
            bVar3 = 0;
            bVar2 = 0;
            bVar1 = 0;
            do {
              puVar20 = (uint *)((int)pauVar17 + iVar32 * 0x18 + iVar13);
              uVar21 = puVar20[4];
              uVar22 = puVar20[3];
              uVar23 = puVar20[2];
              if (((char)piVar10[0xd] == '\x01') && (*puVar20 == 0x59444f42)) {
code_r0x8005e8a0:
                puVar25 = (undefined1 *)0x0;
              }
              else if (*(char *)((int)piVar10 + 0x35) == '\x01') {
                uVar24 = *puVar20;
                uVar24 = ((uVar24 ^ (uVar24 >> 0x10 | uVar24 << 0x10)) & 0xff00ff00) >> 8 ^
                         (uVar24 >> 8 | uVar24 << 0x18);
                if ((0x4d455441 < uVar24 != uVar24 < 0x4d455441) && (uVar27 < uVar23 + uVar22))
                goto code_r0x8005eec8;
                if (0x4d455441 < uVar24 == uVar24 < 0x4d455441) goto code_r0x8005e8a0;
                puVar25 = *pauVar17 + uVar23;
              }
              else {
                if (uVar27 < uVar23 + uVar22) {
code_r0x8005eec8:
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                            (&uStack_50,0x14410c);
                  goto code_r0x8005eee5;
                }
                puVar25 = *pauVar17 + uVar23;
              }
              if ((uVar22 < 0x10) || (*puVar20 != 0x44414548)) {
                if (*puVar20 == 0x4154454d) {
                  piVar10[0x14] = puVar20[5];
                  piVar10[0x13] = uVar22;
                  piVar10[0x12] = (int)puVar25;
                  bVar2 = 1;
                }
                else if (*puVar20 == 0x59444f42) {
                  piVar10[0x17] = puVar20[5];
                  piVar10[0x16] = uVar22;
                  piVar10[0x15] = (int)puVar25;
                  bVar3 = 1;
                }
                else if ((uVar22 < uVar21 << 5) || (*puVar20 != 0x4b4c5542)) {
                  if ((uVar21 << 4 <= uVar22) && (*puVar20 == 0x4b434150)) {
                    for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                      unnamed_function_367(&uStack_40,puVar25);
                      puStack_4 = (undefined8 *)(piVar10[0x1a] + piVar10[0x1b] * 0xc);
                      ppuStack_30 = &puStack_4;
                      piStack_2c = (int *)&uStack_40;
                      piStack_28 = piVar10 + 0x1a;
                      if (piVar10[0x1c] == piVar10[0x1b]) {
                        unnamed_function_378(&ppuStack_30);
                        puVar12 = puStack_4;
                      }
                      else {
                        *(uint *)(puStack_4 + 1) = uStack_38;
                        *puStack_4 = uStack_40;
                        uStack_40 = 0;
                        uStack_38 = 0;
                        puVar12 = (undefined8 *)((int)puStack_4 + 0xc);
                      }
                      piVar10[0x1b] = ((int)puVar12 - piVar10[0x1a]) / 0xc;
                      if ((int)uStack_38 < 0) {
                        unnamed_function_14769((undefined8 *)uStack_40);
                      }
                      puVar25 = puVar25 + 0x10;
                    }
                  }
                }
                else {
                  piVar10[0x19] = uVar21;
                  piVar10[0x18] = (int)puVar25;
                }
              }
              else {
                piVar10[0x11] = (int)puVar25;
                bVar1 = 1;
              }
              iVar32 = iVar32 + 1;
            } while (iVar32 != iVar14);
            if ((bool)(bVar3 & bVar2 & bVar1)) {
              if ((piVar10[0x17] == 0x10) && (piVar10[0x10] == piVar10[0x13] + piVar10[0x14])) {
                iVar32 = piVar10[0x19];
                if (iVar32 != 0) {
                  puVar20 = (uint *)(piVar10[0x18] + 0x10);
                  do {
                    if ((uint)piVar10[0x1b] <= *puVar20) {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                                (&uStack_50,0x13cd4a);
                      goto code_r0x8005eee5;
                    }
                    puVar20 = puVar20 + 8;
                    iVar32 = iVar32 + -1;
                  } while (iVar32 != 0);
                }
                piVar10[0x1d] = (int)piVar28;
                piVar10[2] = piVar10[2] + 1;
                piVar15 = (int *)piVar10[0x1e];
                piVar10[0x1e] = (int)piVar10;
                if ((piVar15 != (int *)0x0) &&
                   ((iVar32 = piVar15[2], iVar32 == 0 || (piVar15[2] = iVar32 + -1, iVar32 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
                dVar33 = auRam001df280._8_8_;
                auRam001df280._0_8_ = auRam001df280._0_8_ + 1.0;
                auRam001df280._8_8_ = dVar33 + (double)*(uint *)(*param2 + 4);
                puVar7 = puRam001df334;
                iVar32 = iRam001df338;
                puVar12 = puRam001df334;
                if (iRam001df338 == 0) {
                  iVar32 = 0;
                  puVar8 = puRam001df334;
                }
                else {
                  do {
                    if ((*(int *)((int)puVar7 + 4) == 0) ||
                       (*(int *)(*(int *)((int)puVar7 + 4) + 4) == -1)) {
                      puVar8 = puVar7;
                      if (iVar32 * 8 != (int)puVar7 + (8 - (int)puVar12)) {
                        puVar26 = puVar12 + iVar32 + -1;
                        puVar9 = puVar7;
                        do {
                          puVar8 = puVar9 + 1;
                          uVar29 = *puVar8;
                          *puVar8 = 0;
                          piVar15 = *(int **)((int)puVar9 + 4);
                          *puVar9 = uVar29;
                          if ((piVar15 != (int *)0x0) &&
                             ((iVar32 = piVar15[2], iVar32 == 0 ||
                              (piVar15[2] = iVar32 + -1, iVar32 == 0)))) {
                            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                          }
                          iVar32 = iRam001df338;
                          puVar9 = puVar8;
                          puVar12 = puRam001df334;
                        } while (puVar26 != puVar8);
                      }
                      puVar9 = puVar12 + iVar32;
                      for (; puVar8 != puVar9; puVar9 = puVar9 + -1) {
                        piVar15 = *(int **)((int)puVar9 + -4);
                        if ((piVar15 != (int *)0x0) &&
                           ((iVar32 = piVar15[2], iVar32 == 0 ||
                            (piVar15[2] = iVar32 + -1, iVar32 == 0)))) {
                          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                        }
                        puVar12 = puRam001df334;
                      }
                      iVar32 = (int)puVar8 - (int)puVar12 >> 3;
                      iRam001df338 = iVar32;
                    }
                    else {
                      puVar7 = puVar7 + 1;
                    }
                    puVar8 = puVar12 + iVar32;
                  } while (puVar8 != puVar7);
                }
                piVar10[2] = piVar10[2] + 1;
                uStack_40 = CONCAT44(piVar10,piVar28);
                piStack_28 = (int *)0x1df334;
                piStack_2c = (int *)&uStack_40;
                ppuStack_30 = &puStack_4;
                puStack_4 = puVar8;
                if (iRam001df33c == iVar32) {
                  unnamed_function_379(&ppuStack_30);
                  puVar8 = puStack_4;
                }
                else {
                  *(int **)((int)puVar8 + 4) = piVar10;
                  *(int **)puVar8 = piVar28;
                  uStack_40 = 0;
                  puVar8 = puVar8 + 1;
                }
                iRam001df338 = (int)puVar8 - (int)puRam001df334 >> 3;
                if ((uStack_40._4_4_ != (int *)0x0) &&
                   ((iVar32 = uStack_40._4_4_[2], iVar32 == 0 ||
                    (uStack_40._4_4_[2] = iVar32 + -1, iVar32 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 0x10) * 4))(uStack_40._4_4_);
                }
                if (*(undefined4 **)(param1_00 + 0x14) != (undefined4 *)0x0) {
                  **(undefined4 **)(param1_00 + 0x14) = *(undefined4 *)(*param2 + 4);
                }
                piVar15 = (int *)export::_Znwm(0x20);
                piVar15[3] = 0;
                piVar15[4] = 0;
                *piVar15 = 0x174748;
                piVar15[1] = 1;
                piVar15[2] = 0;
                piVar15[5] = 0;
                piVar15[7] = (int)piVar10;
                piVar15[6] = (int)piVar28;
                piVar15[4] = piVar10[0x10];
                piVar10[1] = piVar10[1] + 1;
                ppuStack_30 = (undefined8 **)(piVar15 + 3);
                uStack_58 = CONCAT44(piVar15,ppuStack_30);
                piStack_2c = piVar15;
                unnamed_function_258(param1_00,&uStack_58);
                iVar32 = piVar15[1];
                piVar15[1] = iVar32 + -1;
                if (iVar32 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
                  iVar32 = piVar15[2];
                  if ((iVar32 == 0) || (piVar15[2] = iVar32 + -1, iVar32 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                  }
                }
                iVar32 = piVar10[1];
                piVar10[1] = iVar32 + -1;
                if (iVar32 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                  iVar32 = piVar10[2];
                  if ((iVar32 == 0) || (piVar10[2] = iVar32 + -1, iVar32 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
                goto code_r0x8005f102;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                        (&uStack_50,0x131de2);
              goto code_r0x8005eee5;
            }
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                    (&uStack_50,0x15003e);
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_50,0x13d8d9);
      }
    }
  }
code_r0x8005eee5:
  iVar32 = piVar10[1];
  piVar10[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar32 = piVar10[2];
    if ((iVar32 == 0) || (piVar10[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar13 = (int)*(char *)(param1_00 + 0x13);
  iVar32 = *(int *)(param1_00 + 0xc);
  if (-1 < iVar13) {
    iVar32 = iVar13;
  }
  uVar27 = iVar32 + 2;
  if (0x7fffffee < uVar27) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar28 = *(int **)(param1_00 + 8);
  if (uVar27 < 0xb) {
    uStack_38 = CONCAT13((char)uVar27,(undefined3)uStack_38);
    puVar12 = &uStack_40;
  }
  else {
    puVar12 = (undefined8 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
    uStack_38 = (uVar27 & 0x7ffffff0) + 0x80000010;
    uStack_40 = CONCAT44(uVar27,puVar12);
  }
  if (iVar32 != 0) {
    if (-1 < iVar13) {
      piVar28 = piVar30;
    }
    memory_copy(0,0,iVar32,piVar28,puVar12);
  }
  *(undefined1 *)((undefined2 *)((int)puVar12 + iVar32) + 1) = 0;
  *(undefined2 *)((int)puVar12 + iVar32) = 0x203a;
  uVar27 = (uint)uStack_48._3_1_;
  puVar12 = (undefined8 *)uStack_50;
  if (-1 < (int)uVar27) {
    puVar12 = &uStack_50;
  }
  uVar21 = uStack_50._4_4_;
  if (-1 < (int)uVar27) {
    uVar21 = uVar27;
  }
  iVar32 = (uStack_38 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_38._3_1_;
  if (-1 < iVar13) {
    iVar32 = 10;
  }
  iVar14 = (int)uStack_40._4_4_;
  if (-1 < iVar13) {
    iVar14 = iVar13;
  }
  if ((uint)(iVar32 - iVar14) < uVar21) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar32,(uVar21 + iVar14) - iVar32,iVar14,iVar14,0,uVar21,puVar12);
  }
  else if (uVar21 != 0) {
    puVar7 = (undefined8 *)uStack_40;
    if (-1 < iVar13) {
      puVar7 = &uStack_40;
    }
    if (uVar21 != 0) {
      memory_copy(0,0,uVar21,puVar12,(int)puVar7 + iVar14);
    }
    iVar14 = uVar21 + iVar14;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar14,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar14,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)((int)puVar7 + iVar14) = 0;
  }
  piStack_28 = (int *)uStack_38;
  ppuStack_30 = (undefined8 **)uStack_40;
  piStack_2c = (int *)((ulonglong)uStack_40 >> 0x20);
  uStack_40 = 0;
  uStack_38 = 0;
  unnamed_function_275(param1_00,&ppuStack_30);
  if ((int)piStack_28 < 0) {
    unnamed_function_14769(ppuStack_30);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
code_r0x8005f102:
  if (uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
  return;
}



/* F329   WASM index 329  Address 0x8005f12b */

void unnamed_function_329(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_275(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F330   WASM index 330  Address 0x8005f197 */

uint unnamed_function_330(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar2 = *param1;
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0xc), iVar3 != 0)) {
    piVar4 = *(int **)(iVar2 + 0x10);
    if (piVar4 == (int *)0x0) {
      return (uint)(*(int *)(iVar3 + 4) == 0x31474646);
    }
    piVar4[1] = piVar4[1] + 1;
    piVar1 = (int *)0x0;
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar2 == 0x31474646) {
      piVar4[1] = piVar4[1] + 1;
      piVar1 = piVar4;
    }
    iVar3 = piVar4[1];
    piVar4[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar5 = (uint)(iVar2 == 0x31474646);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return uVar5;
}



/* F331   WASM index 331  Address 0x8005f2a3 */

uint unnamed_function_331(int *param1,int param2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar3 = (int *)0x0;
  iVar4 = *param1;
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  if (iVar5 == 0) {
    return 0;
  }
  piVar6 = *(int **)(iVar4 + 0x10);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(iVar5 + 4) != 0x31474646) {
      return 0;
    }
  }
  else {
    piVar6[1] = piVar6[1] + 1;
    iVar4 = 0;
    if (*(int *)(iVar5 + 4) == 0x31474646) {
      piVar6[1] = piVar6[1] + 1;
      piVar3 = piVar6;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
    iVar4 = piVar6[1];
    piVar6[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if (iVar5 == 0) {
      uVar7 = 0;
      goto code_r0x8005f3de;
    }
  }
  uVar7 = *(uint *)(iVar5 + 0x58);
  if (uVar7 == 0) {
    uVar7 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar8 = uVar2 + uVar7 >> 1;
      uVar1 = uVar8;
      if (*(uint *)(*(int *)(iVar5 + 0x54) + uVar8 * 0x20) <= *(uint *)(param2 + 8)) {
        uVar1 = uVar7;
        uVar2 = uVar8 + 1;
      }
      uVar7 = uVar1;
    } while (uVar2 < uVar7);
    if (uVar2 == 0) {
      uVar7 = 0;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x54) + uVar2 * 0x20;
      uVar7 = (uint)(*(uint *)(param2 + 8) <
                    (uint)(*(int *)(iVar4 + -0x1c) + *(int *)(iVar4 + -0x20)));
    }
  }
code_r0x8005f3de:
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return uVar7;
}



/* F332   WASM index 332  Address 0x8005f434 */

undefined4 unnamed_function_332(int *param1,int param2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lStack_8;
  
  piVar4 = (int *)0x0;
  iVar6 = *param1;
  if (iVar6 == 0) {
    return 0;
  }
  iVar7 = *(int *)(iVar6 + 0xc);
  if (iVar7 == 0) {
    return 0;
  }
  piVar8 = *(int **)(iVar6 + 0x10);
  if (piVar8 == (int *)0x0) {
    if (*(int *)(iVar7 + 4) != 0x31474646) {
      return 0;
    }
  }
  else {
    piVar8[1] = piVar8[1] + 1;
    iVar6 = 0;
    if (*(int *)(iVar7 + 4) == 0x31474646) {
      piVar8[1] = piVar8[1] + 1;
      iVar6 = iVar7;
      piVar4 = piVar8;
    }
    iVar7 = iVar6;
    iVar6 = piVar8[1];
    piVar8[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar6 = piVar8[2];
      if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iVar7 == 0) {
      uVar2 = 0;
      goto code_r0x8005f66e;
    }
  }
  uVar1 = uRam001df2e4;
  uVar9 = *(uint *)(iVar7 + 0x58);
  if (uVar9 == 0) {
    uVar2 = 0;
  }
  else {
    uVar5 = 0;
    do {
      uVar10 = uVar5 + uVar9 >> 1;
      uVar12 = uVar10;
      if (*(uint *)(*(int *)(iVar7 + 0x54) + uVar10 * 0x20) <= *(uint *)(param2 + 8)) {
        uVar12 = uVar9;
        uVar5 = uVar10 + 1;
      }
      uVar9 = uVar12;
    } while (uVar5 < uVar9);
    uVar2 = 0;
    if ((uVar5 != 0) &&
       (iVar6 = *(int *)(iVar7 + 0x54) + uVar5 * 0x20,
       *(uint *)(param2 + 8) < (uint)(*(int *)(iVar6 + -0x1c) + *(int *)(iVar6 + -0x20)))) {
      uVar2 = 1;
      uVar3 = 1;
      if ((uRam001df2e4 != 0) && (uVar2 = uVar3, iRam001df2ec != 0)) {
        lVar11 = *(longlong *)(iVar6 + -8);
        lStack_8 = lVar11;
        uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
        uVar9 = uVar5 & uVar1 - 1;
        uVar12 = popcnt(uVar1);
        if ((1 < uVar12) && (uVar9 = uVar5, uVar1 <= uVar5)) {
          uVar9 = uVar5 % uVar1;
        }
        piVar8 = *(int **)(iRam001df2e0 + uVar9 * 4);
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          do {
            uVar10 = piVar8[1];
            if (uVar10 == uVar5) {
              if (*(longlong *)(piVar8 + 2) == lVar11) {
                uVar2 = 0;
                break;
              }
            }
            else {
              if (uVar12 < 2) {
                uVar10 = uVar10 & uVar1 - 1;
              }
              else if (uVar1 <= uVar10) {
                uVar10 = uVar10 % uVar1;
              }
              if (uVar10 != uVar9) {
                uVar2 = 1;
                break;
              }
            }
            piVar8 = (int *)*piVar8;
            uVar2 = 1;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
  }
code_r0x8005f66e:
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return uVar2;
}



/* F333   WASM index 333  Address 0x8005f6cd */

void unnamed_function_333(undefined4 *param1,int *param2,longlong *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lStack_8;
  
  uVar9 = 0;
  param1_00 = (int *)*param2;
  lVar10 = *param3;
  lStack_8 = lVar10;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar11 = piVar2[1];
        if (uVar1 == uVar11) {
          if (*(longlong *)(piVar2 + 2) == lVar10) {
            uVar3 = 0;
            goto code_r0x8005f986;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar11 = uVar11 & uVar4 - 1;
          }
          else if (uVar4 <= uVar11) {
            uVar11 = uVar11 % uVar4;
          }
          if (uVar11 != uVar9) break;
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
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8005f8e9;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar11 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar11) {
    uVar5 = uVar11;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x8005f8ad:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar11 = popcnt(uVar4), 1 < uVar11)) {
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
    if (uVar9 < uVar4) goto code_r0x8005f8ad;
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
code_r0x8005f8e9:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar6 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8005f986:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F334   WASM index 334  Address 0x8005f99a */

/* WARNING: Removing unreachable block (ram,0x800608a3) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_334(int *param1,int *param2,int param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  longlong lVar3;
  undefined4 uVar5;
  undefined8 uVar4;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined8 *puVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  longlong lVar25;
  uint uVar26;
  uint uVar27;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  int iStack_d0;
  undefined8 uStack_cc;
  int iStack_c4;
  undefined8 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  longlong lStack_88;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  longlong *plStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  lVar25 = *(longlong *)(param3 * 0x20 + *(int *)(*param2 + 0x54) + 0x18);
  lVar3 = lVar25;
  lStack_88 = lVar25;
  iVar6 = unnamed_function_338(lVar25);
  uVar19 = uRam001df2f8;
  uVar17 = (undefined4)((ulonglong)lVar3 >> 0x20);
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)export::_Znwm(0x34);
    *puVar7 = 0x17439c;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
    param1[1] = (int)puVar7;
    *param1 = (int)(puVar7 + 3);
    unnamed_function_192(param1);
    return;
  }
  if ((uRam001df2f8 != 0) && (uRam001df300 != 0)) {
    uStack_58 = lVar25;
    uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_58,8);
    uVar22 = uVar8 & uVar19 - 1;
    uVar23 = popcnt(uVar19);
    if ((1 < uVar23) && (uVar22 = uVar8, uVar19 <= uVar8)) {
      uVar22 = uVar8 % uVar19;
    }
    piVar9 = *(int **)(iRam001df2f4 + uVar22 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar27 = piVar9[1];
        if (uVar8 == uVar27) {
          if (*(longlong *)(piVar9 + 2) == lVar25) {
            *param1 = piVar9[4];
            iVar6 = piVar9[5];
            param1[1] = iVar6;
            if (iVar6 == 0) {
              return;
            }
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            return;
          }
        }
        else {
          if (uVar23 < 2) {
            uVar27 = uVar27 & uVar19 - 1;
          }
          else if (uVar19 <= uVar27) {
            uVar27 = uVar27 % uVar19;
          }
          if (uVar27 != uVar22) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0x34);
  lVar3 = lStack_88;
  *puVar7 = 0x17439c;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
  param1[1] = (int)puVar7;
  *param1 = (int)(puVar7 + 3);
  plStack_40 = &lStack_88;
  uStack_7c = CONCAT44(uStack_7c._4_4_,&iRam001df2f4);
  uVar22 = 0;
  lStack_118 = lStack_88;
  lVar25 = CONCAT44(uVar17,&lStack_118);
  uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_118,8);
  uVar19 = uRam001df2f8;
  if (uRam001df2f8 != 0) {
    uVar22 = uRam001df2f8 - 1 & uVar8;
    uVar23 = popcnt(uRam001df2f8);
    if ((1 < uVar23) && (uVar22 = uVar8, uRam001df2f8 <= uVar8)) {
      uVar22 = uVar8 % uRam001df2f8;
    }
    puVar10 = *(undefined4 **)(iRam001df2f4 + uVar22 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar10, piVar9 != (int *)0x0)) {
      do {
        uVar27 = piVar9[1];
        if (uVar8 == uVar27) {
          if (*(longlong *)(piVar9 + 2) == lVar3) {
            uVar20 = 0;
            goto code_r0x8005feee;
          }
        }
        else {
          if (uVar23 < 2) {
            uVar27 = uVar27 & uRam001df2f8 - 1;
          }
          else if (uRam001df2f8 <= uVar27) {
            uVar27 = uVar27 % uRam001df2f8;
          }
          if (uVar27 != uVar22) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  uVar17 = (undefined4)((ulonglong)lVar25 >> 0x20);
  piVar9 = (int *)export::_Znwm(0x18);
  piVar9[1] = uVar8;
  *piVar9 = 0;
  *(longlong *)(piVar9 + 2) = *plStack_40;
  lVar25 = CONCAT44(uVar17,0x34);
  puVar10 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
  *puVar10 = 0x17439c;
  piVar9[5] = (int)puVar10;
  piVar9[4] = (int)(puVar10 + 3);
  if (fRam001df304 * (float)uVar19 < (float)(uRam001df300 + 1)) {
    uVar22 = 2;
    uVar23 = (uint)((uVar19 & uVar19 - 1) != 0 || uVar19 < 3) | uVar19 << 1;
    uVar27 = (uint)CEIL((float)(uRam001df300 + 1) / fRam001df304);
    if (uVar23 <= uVar27) {
      uVar23 = uVar27;
    }
    if ((uVar23 != 1) && (uVar22 = uVar23, (uVar23 & uVar23 - 1) != 0)) {
      lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),uVar23);
      uVar22 = export::_ZNSt3__212__next_primeEm(uVar23);
      uVar19 = uRam001df2f8;
    }
    uVar23 = (uint)((ulonglong)lVar25 >> 0x20);
    if (uVar19 < uVar22) {
code_r0x8005fe15:
      lVar25 = (ulonglong)uVar23 << 0x20;
      unnamed_function_207(&iRam001df2f4,uVar22);
    }
    else if (uVar22 < uVar19) {
      uVar27 = (uint)CEIL((float)uRam001df300 / fRam001df304);
      if ((uVar19 < 3) || (uVar26 = popcnt(uVar19), 1 < uVar26)) {
        lVar25 = CONCAT44(uVar23,uVar27);
        uVar27 = export::_ZNSt3__212__next_primeEm(uVar27);
      }
      else {
        iVar6 = clz(uVar27 - 1);
        if (1 < uVar27) {
          uVar27 = 1 << (0x20U - iVar6 & 0x1f);
        }
      }
      uVar23 = (uint)((ulonglong)lVar25 >> 0x20);
      if (uVar22 <= uVar27) {
        uVar22 = uVar27;
      }
      if (uVar22 < uVar19) goto code_r0x8005fe15;
    }
    uVar19 = uRam001df2f8;
    if ((uRam001df2f8 & uRam001df2f8 - 1) == 0) {
      uVar22 = uRam001df2f8 - 1 & uVar8;
    }
    else {
      uVar22 = uVar8;
      if (uRam001df2f8 <= uVar8) {
        uVar22 = uVar8 % uRam001df2f8;
      }
    }
  }
  iVar6 = iRam001df2f4;
  puVar10 = (undefined4 *)(iRam001df2f4 + uVar22 * 4);
  piVar21 = (int *)*puVar10;
  if (piVar21 == (int *)0x0) {
    *piVar9 = (int)piRam001df2fc;
    piRam001df2fc = piVar9;
    *puVar10 = &piRam001df2fc;
    if (*piVar9 != 0) {
      uVar22 = *(uint *)(*piVar9 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar22 = uVar22 & uVar19 - 1;
      }
      else if (uVar19 <= uVar22) {
        uVar22 = uVar22 % uVar19;
      }
      *(int **)(iVar6 + uVar22 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar21;
    *piVar21 = (int)piVar9;
  }
  uRam001df300 = uRam001df300 + 1;
  uVar20 = 1;
code_r0x8005feee:
  uStack_58 = CONCAT44(CONCAT31(uStack_58._5_3_,uVar20),piVar9);
  puVar7[1] = puVar7[1] + 1;
  piVar9[4] = (int)(puVar7 + 3);
  piVar21 = (int *)piVar9[5];
  piVar9[5] = (int)puVar7;
  if ((piVar21 != (int *)0x0) && (iVar6 = piVar21[1], piVar21[1] = iVar6 + -1, iVar6 == 0)) {
    lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),piVar21);
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(lVar25);
    iVar6 = piVar21[2];
    if ((iVar6 == 0) || (piVar21[2] = iVar6 + -1, iVar6 == 0)) {
      lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(lVar25);
    }
  }
  dRam001df290 = dRam001df290 + 1.0;
  if (uRam001df358 < 200000) {
    plVar14 = (longlong *)(iRam001df354 + uRam001df358 * 8);
    uStack_7c = CONCAT44(uStack_7c._4_4_,plVar14);
    uStack_50 = CONCAT44(uStack_50._4_4_,&iRam001df354);
    uStack_58 = CONCAT44(&lStack_88,&uStack_7c);
    if (uRam001df358 == uRam001df35c) {
      lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),&uStack_58);
      unnamed_function_339(&uStack_58);
      plVar14 = (longlong *)uStack_7c;
    }
    else {
      *plVar14 = lStack_88;
      plVar14 = plVar14 + 1;
    }
    uRam001df358 = (int)plVar14 - iRam001df354 >> 3;
  }
  iVar6 = *param2;
  iVar16 = *(int *)(iVar6 + 0x54) + param3 * 0x20;
  uVar17 = *(undefined4 *)(iVar16 + 4);
  uVar18 = *(undefined4 *)(iVar16 + 0x14);
  if (*(uint *)(iVar16 + 0x10) < *(uint *)(iVar6 + 0x60)) {
    plVar14 = (longlong *)(*(int *)(iVar6 + 0x5c) + *(uint *)(iVar16 + 0x10) * 0xc);
    if (*(char *)((int)plVar14 + 0xb) < '\0') {
      lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),&uStack_98);
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_98,(int)*plVar14,*(undefined4 *)((int)plVar14 + 4));
      iVar6 = *param2;
    }
    else {
      uStack_90 = (int)plVar14[1];
      uStack_98 = *plVar14;
    }
  }
  else {
    uStack_90 = 0;
    uStack_98 = 0;
  }
  if (*(char *)(iVar6 + 0x13) < '\0') {
    lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),&uStack_a8);
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
  }
  else {
    iStack_a0 = *(int *)(iVar6 + 0x10);
    uStack_a8 = *(undefined8 *)(iVar6 + 8);
  }
  uVar5 = (undefined4)((ulonglong)lVar25 >> 0x20);
  if (iRam001df320 != iRam001df324) {
    puVar7 = (undefined4 *)(iRam001df320 + (uRam001df32c / 0x19) * 4);
    piVar9 = (int *)*puVar7;
    piVar21 = piVar9 + (uRam001df32c % 0x19) * 5;
    piVar11 = (int *)(*(int *)(iRam001df320 + ((iRam001df330 + uRam001df32c) / 0x19) * 4) +
                     ((iRam001df330 + uRam001df32c) % 0x19) * 0x14);
    if (piVar21 != piVar11) {
      iVar16 = (int)uStack_90._3_1_;
      iVar6 = uStack_98._4_4_;
      if (-1 < iVar16) {
        iVar6 = iVar16;
      }
      puVar15 = (longlong *)uStack_98;
      if (-1 < iVar16) {
        puVar15 = &uStack_98;
      }
      do {
        iVar13 = (int)*(char *)((int)piVar21 + 0xb);
        iVar16 = piVar21[1];
        if (-1 < iVar13) {
          iVar16 = iVar13;
        }
        if (iVar16 == iVar6) {
          piVar24 = (int *)*piVar21;
          if (-1 < iVar13) {
            piVar24 = piVar21;
          }
          lVar25 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),piVar24);
          iVar16 = unnamed_function_14743(piVar24,puVar15,iVar6);
          if (iVar16 == 0) {
            iVar6 = piVar21[4];
            uVar4 = *(undefined8 *)(piVar21 + 3);
            if (iVar6 != 0) {
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            }
            uVar5 = (undefined4)((ulonglong)lVar25 >> 0x20);
            piStack_ac = (int *)export::_Znwm(0x3c);
            *(undefined1 (*) [16])(piStack_ac + 0xb) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_ac + 7) = ZEXT816(0);
            *(undefined1 (*) [16])(piStack_ac + 3) = ZEXT816(0);
            *piStack_ac = 0x17470c;
            piStack_ac[1] = 0;
            piStack_ac[2] = 0;
            piStack_b0 = piStack_ac + 3;
            uStack_108 = uVar4;
            uStack_58 = uVar4;
            unnamed_function_258(&piStack_b0,&uStack_108);
            goto code_r0x80060e83;
          }
        }
        uVar5 = (undefined4)((ulonglong)lVar25 >> 0x20);
        piVar21 = piVar21 + 5;
        if ((int)piVar21 - (int)piVar9 == 500) {
          piVar21 = (int *)puVar7[1];
          puVar7 = puVar7 + 1;
          piVar9 = piVar21;
        }
      } while (piVar21 != piVar11);
    }
  }
  iVar6 = unnamed_function_169(0x1df308,&uStack_98);
  if (iVar6 != 0) {
    piStack_b0 = *(int **)(iVar6 + 0x14);
    piStack_ac = *(int **)(iVar6 + 0x18);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    goto code_r0x80060e83;
  }
  piVar9 = (int *)export::_Znwm(0x3c);
  *piVar9 = 0x17470c;
  piVar9[1] = 0;
  piVar9[2] = 0;
  *(undefined1 (*) [16])(piVar9 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar9 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar9 + 0xb) = ZEXT816(0);
  plStack_40 = &uStack_98;
  uStack_7c = CONCAT44(uStack_7c._4_4_,0x1df308);
  uVar19 = 0;
  iVar6 = (int)uStack_90._3_1_;
  plVar14 = (longlong *)uStack_98;
  if (-1 < iVar6) {
    plVar14 = plStack_40;
  }
  iVar16 = uStack_98._4_4_;
  if (-1 < iVar6) {
    iVar16 = iVar6;
  }
  piStack_b0 = piVar9 + 3;
  piStack_ac = piVar9;
  uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(plVar14,iVar16);
  piVar21 = (int *)(longlong *)uStack_7c;
  uVar22 = *(uint *)((int)(longlong *)uStack_7c + 4);
  if (uVar22 != 0) {
    uVar19 = uVar22 - 1 & uVar8;
    uVar23 = popcnt(uVar22);
    if ((1 < uVar23) && (uVar19 = uVar8, uVar22 <= uVar8)) {
      uVar19 = uVar8 % uVar22;
    }
    puVar7 = *(undefined4 **)(*(int *)(longlong *)uStack_7c + uVar19 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar7, piVar11 != (int *)0x0)) {
      do {
        uVar27 = piVar11[1];
        if (uVar8 == uVar27) {
          iVar13 = (int)*(char *)((int)piVar11 + 0x13);
          iVar6 = piVar11[3];
          if (-1 < iVar13) {
            iVar6 = iVar13;
          }
          if (iVar6 == iVar16) {
            piVar24 = (int *)piVar11[2];
            if (-1 < iVar13) {
              piVar24 = piVar11 + 2;
            }
            iVar6 = unnamed_function_14743(piVar24,plVar14,iVar16);
            if (iVar6 == 0) {
              uVar20 = 0;
              goto code_r0x800606de;
            }
          }
        }
        else {
          if (uVar23 < 2) {
            uVar27 = uVar27 & uVar22 - 1;
          }
          else if (uVar22 <= uVar27) {
            uVar27 = uVar27 % uVar22;
          }
          if (uVar19 != uVar27) break;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  piVar11 = (int *)export::_Znwm(0x1c);
  piVar11[1] = uVar8;
  *piVar11 = 0;
  if (*(char *)((int)plStack_40 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar11 + 2,(int)*plStack_40,*(undefined4 *)((int)plStack_40 + 4));
  }
  else {
    piVar11[4] = (int)plStack_40[1];
    *(longlong *)(piVar11 + 2) = *plStack_40;
  }
  puVar7 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar7 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 0xb) = ZEXT816(0);
  *(undefined8 *)(puVar7 + 1) = 0;
  *puVar7 = 0x17470c;
  piVar11[6] = (int)puVar7;
  piVar11[5] = (int)(puVar7 + 3);
  if ((float)piVar21[4] * (float)uVar22 < (float)(piVar21[3] + 1)) {
    uVar19 = (uint)((uVar22 & uVar22 - 1) != 0 || uVar22 < 3) | uVar22 << 1;
    uVar22 = (uint)CEIL((float)(piVar21[3] + 1) / (float)piVar21[4]);
    if (uVar19 <= uVar22) {
      uVar19 = uVar22;
    }
    if (uVar19 == 1) {
      uVar19 = 2;
    }
    else if ((uVar19 & uVar19 - 1) != 0) {
      uVar19 = export::_ZNSt3__212__next_primeEm(uVar19);
    }
    uVar22 = piVar21[1];
    if (uVar22 < uVar19) {
code_r0x80060605:
      unnamed_function_207(piVar21,uVar19);
    }
    else if (uVar19 < uVar22) {
      uVar23 = (uint)CEIL((float)(uint)piVar21[3] / (float)piVar21[4]);
      if ((uVar22 < 3) || (uVar27 = popcnt(uVar22), 1 < uVar27)) {
        uVar23 = export::_ZNSt3__212__next_primeEm(uVar23);
      }
      else {
        iVar6 = clz(uVar23 - 1);
        if (1 < uVar23) {
          uVar23 = 1 << (0x20U - iVar6 & 0x1f);
        }
      }
      if (uVar19 <= uVar23) {
        uVar19 = uVar23;
      }
      if (uVar19 < uVar22) goto code_r0x80060605;
    }
    uVar22 = piVar21[1];
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar19 = uVar8 & uVar22 - 1;
    }
    else {
      uVar19 = uVar8;
      if (uVar22 <= uVar8) {
        uVar19 = uVar8 % uVar22;
      }
    }
  }
  iVar6 = *piVar21;
  puVar7 = (undefined4 *)(iVar6 + uVar19 * 4);
  piVar24 = (int *)*puVar7;
  if (piVar24 == (int *)0x0) {
    *piVar11 = piVar21[2];
    piVar21[2] = (int)piVar11;
    *puVar7 = piVar21 + 2;
    if (*piVar11 != 0) {
      uVar19 = *(uint *)(*piVar11 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar19 = uVar22 - 1 & uVar19;
      }
      else if (uVar22 <= uVar19) {
        uVar19 = uVar19 % uVar22;
      }
      *(int **)(iVar6 + uVar19 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar24;
    *piVar24 = (int)piVar11;
  }
  piVar21[3] = piVar21[3] + 1;
  uVar20 = 1;
code_r0x800606de:
  uStack_58 = CONCAT44(CONCAT31(uStack_58._5_3_,uVar20),piVar11);
  piVar9[1] = piVar9[1] + 1;
  piVar11[5] = (int)(piVar9 + 3);
  piVar21 = (int *)piVar11[6];
  piVar11[6] = (int)piVar9;
  if ((piVar21 != (int *)0x0) && (iVar6 = piVar21[1], piVar21[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piVar21);
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar21[2];
    if ((iVar6 == 0) || (piVar21[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar21);
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  unnamed_function_327(&uStack_98);
  iVar16 = (int)uStack_90._3_1_;
  iVar6 = uStack_98._4_4_;
  if (-1 < iVar16) {
    iVar6 = iVar16;
  }
  uVar19 = iVar6 + 2;
  if (uVar19 < 0x7fffffef) {
    puVar15 = (longlong *)uStack_98;
    if (uVar19 < 0xb) {
      uStack_28 = CONCAT13((char)uVar19,(undefined3)uStack_28);
      puVar12 = &uStack_30;
    }
    else {
      puVar12 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar19 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar19,puVar12);
    }
    *(undefined2 *)puVar12 = 0x2f70;
    if (iVar6 != 0) {
      if (-1 < iVar16) {
        puVar15 = &uStack_98;
      }
      memory_copy(0,0,iVar6,puVar15,(undefined2 *)((int)puVar12 + 2));
    }
    *(undefined1 *)((int)puVar12 + 2 + iVar6) = 0;
    uVar19 = (uStack_28 & 0x7fffffff) - 1;
    iVar6 = (int)uStack_28._3_1_;
    if (-1 < iVar6) {
      uVar19 = 10;
    }
    iVar16 = uStack_30._4_4_;
    if (-1 < iVar6) {
      iVar16 = iVar6;
    }
    if (uVar19 - iVar16 < 4) {
      uVar22 = iVar16 + 4;
      if (0x7fffffee < uVar22) goto code_r0x800612a5;
      uVar8 = uVar22;
      if (uVar22 <= uVar19 << 1) {
        uVar8 = uVar19 << 1;
      }
      uVar23 = 0x7ffffff0;
      if (uVar19 < 0x3fffffe8) {
        uVar23 = (uVar8 & 0x7ffffff0) + 0x10;
      }
      iVar13 = export::_Znwm(uVar23);
      if (iVar16 != 0) {
        puVar15 = (undefined8 *)uStack_30;
        if (-1 < iVar6) {
          puVar15 = &uStack_30;
        }
        memory_copy(0,0,iVar16,puVar15,iVar13);
      }
      *(undefined1 *)(uVar22 + iVar13) = 0;
      *(undefined4 *)(iVar16 + iVar13) = 0x7066662e;
      if (iVar6 < 0) {
        unnamed_function_14769((undefined8 *)uStack_30);
      }
      uStack_30 = CONCAT44(uVar22,iVar13);
      uStack_28 = uVar23 | 0x80000000;
    }
    else {
      puVar15 = (undefined8 *)uStack_30;
      if (-1 < iVar6) {
        puVar15 = &uStack_30;
      }
      *(undefined4 *)((int)puVar15 + iVar16) = 0x7066662e;
      iVar16 = iVar16 + 4;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar16,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar16,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar15) = 0;
    }
    uStack_18 = uStack_28;
    uVar19 = uStack_18;
    uStack_20 = uStack_30;
    uVar4 = uStack_20;
    uStack_20._4_4_ = (int)((ulonglong)uStack_30 >> 0x20);
    uStack_18._3_1_ = (char)(uStack_28 >> 0x18);
    puStack_10 = (undefined8 *)uStack_30;
    iStack_c = uStack_20._4_4_;
    if (-1 < uStack_18._3_1_) {
      puStack_10 = &uStack_20;
      iStack_c = (int)uStack_18._3_1_;
    }
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_110 = CONCAT44(iStack_c,puStack_10);
    uStack_20 = uVar4;
    uStack_18 = uVar19;
    unnamed_function_7004(&pcStack_8,0x15,&uStack_110,0,0);
    piVar21 = piStack_ac;
    piVar9 = piStack_b0;
    uStack_58._0_4_ = piStack_b0;
    uStack_58._4_4_ = piStack_ac;
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    if (uStack_90 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,(longlong *)uStack_98,uStack_98._4_4_);
    }
    else {
      iStack_48 = uStack_90;
      uStack_50 = uStack_98;
    }
    piVar11 = (int *)uStack_58;
    iStack_34 = 0x174720;
    uStack_38 = 0x8d;
    plVar14 = (longlong *)export::_Znwm(0x14);
    *(int **)plVar14 = piVar11;
    *(int **)((int)plVar14 + 4) = uStack_58._4_4_;
    uStack_58 = 0;
    if (iStack_48 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (plVar14 + 1,(undefined4)uStack_50,uStack_50._4_4_);
    }
    else {
      *(int *)(plVar14 + 2) = iStack_48;
      plVar14[1] = uStack_50;
    }
    pcVar2 = pcStack_8;
    plStack_40 = plVar14;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        uVar4 = CONCAT44(uVar5,&plStack_40);
        (**(code **)((ulonglong)uStack_38 * 4))(uVar4,pcStack_8 + 4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&plStack_40);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar15 = CONCAT44(uStack_3c,plVar14);
        *(uint *)(puVar15 + 1) = uStack_38;
        *(int *)((int)puVar15 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar15 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uStack_7c._0_4_ = (longlong *)piVar9;
    uStack_7c._4_4_ = piVar21;
    if (piVar21 != (int *)0x0) {
      piVar21[1] = piVar21[1] + 1;
    }
    if (uStack_90 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_74,(longlong *)uStack_98,uStack_98._4_4_);
    }
    else {
      iStack_6c = uStack_90;
      uStack_74 = uStack_98;
    }
    piVar9 = (int *)(longlong *)uStack_7c;
    iStack_5c = 0x174730;
    uStack_60 = 0x8e;
    puStack_68 = (undefined4 *)export::_Znwm(0x14);
    *puStack_68 = piVar9;
    puStack_68[1] = uStack_7c._4_4_;
    uStack_7c = 0;
    if (iStack_6c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_68 + 2,(undefined4)uStack_74,uStack_74._4_4_);
    }
    else {
      puStack_68[4] = iStack_6c;
      *(longlong *)(puStack_68 + 2) = uStack_74;
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        uVar4 = CONCAT44(uVar5,&puStack_68);
        (**(code **)((ulonglong)uStack_60 * 4))(uVar4,pcStack_8 + 0xc);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar15 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_68);
      }
      else {
        puVar15 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *puVar15 = CONCAT44(uStack_64,puStack_68);
        *(uint *)(puVar15 + 1) = uStack_60;
        *(int *)((int)puVar15 + 0xc) = iStack_5c;
        if (*(int *)(iStack_5c + 4) != 0) {
          uStack_60 = 0;
          iStack_5c = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar15 - *(int *)(pcStack_8 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      uVar4 = CONCAT44(uVar5,puStack_68);
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if (iStack_6c < 0) {
      unnamed_function_14769((undefined4)uStack_74);
    }
    piVar9 = uStack_7c._4_4_;
    if ((uStack_7c._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_7c._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar9[2];
      if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      uVar4 = CONCAT44(uVar5,plStack_40);
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if (iStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    piVar9 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar9[2];
      if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar4 = CONCAT44(uVar5,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
code_r0x80060e83:
    iVar6 = *param1;
    iVar16 = param1[1];
    uStack_f0 = *(undefined8 *)param1;
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    lStack_e8 = lStack_88;
    uStack_e0 = uVar18;
    uStack_dc = uVar17;
    if (uStack_90 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&lStack_d8,(longlong *)uStack_98,uStack_98._4_4_);
    }
    else {
      iStack_d0 = uStack_90;
      lStack_d8 = uStack_98;
    }
    if (iStack_a0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_cc,(undefined4)uStack_a8,uStack_a8._4_4_);
    }
    else {
      iStack_c4 = iStack_a0;
      uStack_cc = uStack_a8;
    }
    iStack_b4 = 0x17475c;
    uStack_b8 = 0x8f;
    puStack_c0 = (undefined8 *)export::_Znwm(0x30);
    piVar9 = piStack_b0;
    iVar13 = iStack_d0;
    lVar3 = lStack_d8;
    *puStack_c0 = uStack_f0;
    auVar1._8_4_ = uStack_e0;
    auVar1._0_8_ = lStack_e8;
    auVar1._12_4_ = uStack_dc;
    *(undefined1 (*) [16])(puStack_c0 + 1) = auVar1;
    lStack_d8 = 0;
    puStack_c0[3] = lVar3;
    iStack_d0 = 0;
    *(int *)(puStack_c0 + 4) = iVar13;
    *(undefined8 *)((int)puStack_c0 + 0x24) = uStack_cc;
    *(int *)((int)puStack_c0 + 0x2c) = iStack_c4;
    iStack_c4 = 0;
    uStack_cc = 0;
    uStack_f0 = 0;
    if ((char)*piStack_b0 == '\x01') {
      if (*(char *)((int)piStack_b0 + 1) == '\0') {
        unnamed_function_342(&puStack_c0,piStack_b0 + 1);
      }
    }
    else {
      if (piStack_b0[7] == piStack_b0[8]) {
        puVar15 = (undefined8 *)unnamed_function_180(piStack_b0 + 6,&puStack_c0);
      }
      else {
        puVar15 = (undefined8 *)(piStack_b0[6] + piStack_b0[7] * 0x10);
        *puVar15 = CONCAT44(uStack_bc,puStack_c0);
        *(undefined4 *)(puVar15 + 1) = uStack_b8;
        *(int *)((int)puVar15 + 0xc) = iStack_b4;
        if (*(int *)(iStack_b4 + 4) != 0) {
          uStack_b8 = 0;
          iStack_b4 = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      piVar9[7] = (int)puVar15 - piVar9[6] >> 4;
    }
    lVar3 = lStack_88;
    if (iVar16 != 0) {
      *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
    }
    iStack_f4 = 0x17476c;
    uStack_f8 = 0x90;
    piStack_100 = (int *)export::_Znwm(0x10);
    piVar9 = piStack_b0;
    *(longlong *)(piStack_100 + 2) = lVar3;
    piStack_100[1] = iVar16;
    *piStack_100 = iVar6;
    if ((char)*piStack_b0 == '\x01') {
      if (*(char *)((int)piStack_b0 + 1) == '\x01') {
        unnamed_function_343(&piStack_100,piStack_b0 + 3);
      }
    }
    else {
      if (piStack_b0[10] == piStack_b0[0xb]) {
        puVar15 = (undefined8 *)unnamed_function_180(piStack_b0 + 9,&piStack_100);
      }
      else {
        puVar15 = (undefined8 *)(piStack_b0[9] + piStack_b0[10] * 0x10);
        *(undefined4 *)((int)puVar15 + 0xc) = 0x17476c;
        *puVar15 = CONCAT44(uStack_fc,piStack_100);
        *(undefined4 *)(puVar15 + 1) = 0x90;
        iStack_f4 = 0x1743cc;
        uStack_f8 = 0;
        puVar15 = puVar15 + 2;
      }
      piVar9[10] = (int)puVar15 - piVar9[9] >> 4;
    }
    if (*(uint *)(iStack_f4 + 4) != 0) {
      uVar4 = CONCAT44(uVar5,piStack_100);
      (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if (*(uint *)(iStack_b4 + 4) != 0) {
      uVar4 = CONCAT44(uVar5,puStack_c0);
      (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
    if (iStack_c4 < 0) {
      unnamed_function_14769((undefined4)uStack_cc);
    }
    if (iStack_d0 < 0) {
      unnamed_function_14769((undefined4)lStack_d8);
    }
    piVar9 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar9[2];
      if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(uVar5,piVar9);
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar9 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(CONCAT44(uVar5,piStack_ac));
      iVar6 = piVar9[2];
      if ((iVar6 == 0) || (piVar9[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    if (iStack_a0 < 0) {
      unnamed_function_14769((undefined4)uStack_a8);
    }
    if (uStack_90 < 0) {
      unnamed_function_14769((longlong *)uStack_98);
    }
    return;
  }
code_r0x800612a5:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F335   WASM index 335  Address 0x800612ab */

void unnamed_function_335(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_192(param1_00);
  unnamed_function_336(param1_00 + 8);
  return;
}



/* F336   WASM index 336  Address 0x800612c1 */

void unnamed_function_336(int *param1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  int *piVar6;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong auStack_10 [2];
  
  dVar3 = import::h::now();
  if (param1[1] != 0) {
    puVar4 = (ulonglong *)*param1;
    puVar5 = puVar4 + param1[1];
    do {
      uVar1 = uRam001df364;
      uVar7 = *puVar4;
      if ((uRam001df364 != 0) && (iRam001df36c != 0)) {
        auStack_10[0] = uVar7;
        uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_10,8);
        uVar9 = uVar2 & uVar1 - 1;
        uVar11 = popcnt(uVar1);
        if ((1 < uVar11) && (uVar9 = uVar2, uVar1 <= uVar2)) {
          uVar9 = uVar2 % uVar1;
        }
        piVar6 = *(int **)(iRam001df360 + uVar9 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          do {
            uVar10 = piVar6[1];
            if (uVar2 == uVar10) {
              if (*(ulonglong *)(piVar6 + 2) == uVar7) {
                iVar8 = piVar6[4];
                piVar6[4] = iVar8 + -1;
                if (iVar8 < 2) {
                  unnamed_function_170(auStack_10,0x1df360,piVar6);
                  iVar8 = (int)auStack_10[0];
                  auStack_10[0] = auStack_10[0] & 0xffffffff00000000;
                  if (iVar8 != 0) {
                    unnamed_function_14769(iVar8);
                  }
                }
                break;
              }
            }
            else {
              if (1 < uVar11) {
                if (uVar1 <= uVar10) {
                  uVar10 = uVar10 % uVar1;
                }
              }
              else {
                uVar10 = uVar10 & uVar1 - 1;
              }
              if (uVar10 != uVar9) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      uVar1 = uRam001df2e4;
      if ((uRam001df2e4 != 0) && (iRam001df2ec != 0)) {
        auStack_10[0] = uVar7;
        uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_10,8);
        uVar9 = uVar2 & uVar1 - 1;
        uVar11 = popcnt(uVar1);
        if ((1 < uVar11) && (uVar9 = uVar2, uVar1 <= uVar2)) {
          uVar9 = uVar2 % uVar1;
        }
        piVar6 = *(int **)(iRam001df2e0 + uVar9 * 4);
        if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
          do {
            uVar10 = piVar6[1];
            if (uVar2 == uVar10) {
              if (*(ulonglong *)(piVar6 + 2) == uVar7) {
                *(double *)(piVar6 + 8) = dVar3;
                break;
              }
            }
            else {
              if (1 < uVar11) {
                if (uVar1 <= uVar10) {
                  uVar10 = uVar10 % uVar1;
                }
              }
              else {
                uVar10 = uVar10 & uVar1 - 1;
              }
              if (uVar10 != uVar9) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != puVar5);
  }
  return;
}



/* F337   WASM index 337  Address 0x800614e7 */

void unnamed_function_337(int *param1,undefined8 *param2)

{
  int param1_00;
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
  unnamed_function_193(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_336(param1_00 + 8);
  return;
}



/* F338   WASM index 338  Address 0x8006155f */

undefined4 unnamed_function_338(longlong param1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lStack_8;
  
  uVar1 = uRam001df2e4;
  if ((uRam001df2e4 != 0) && (iRam001df2ec != 0)) {
    lStack_8 = param1;
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(&lStack_8,8);
    uVar5 = uVar2 & uVar1 - 1;
    uVar7 = popcnt(uVar1);
    if ((1 < uVar7) && (uVar5 = uVar2, uVar1 <= uVar2)) {
      uVar5 = uVar2 % uVar1;
    }
    piVar4 = *(int **)(iRam001df2e0 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar6 = piVar4[1];
        if (uVar2 == uVar6) {
          if (*(longlong *)(piVar4 + 2) == param1) {
            dVar3 = import::h::now();
            *(double *)(piVar4 + 8) = dVar3;
            return piVar4 + 4;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar6 = uVar6 & uVar1 - 1;
          }
          else if (uVar1 <= uVar6) {
            uVar6 = uVar6 % uVar1;
          }
          if (uVar6 != uVar5) {
            return 0;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return 0;
}



/* F339   WASM index 339  Address 0x8006165b */

void unnamed_function_339(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x1fffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined8 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x1fffffff;
  if ((uint)piVar1[2] < 0xfffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x1fffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 3);
  }
  iVar2 = iVar2 * 8;
  *(undefined8 *)(iVar6 + iVar2) = *puVar4;
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined8 **)*param1 = (undefined8 *)(iVar6 + iVar2) + 1;
  return;
}



/* F340   WASM index 340  Address 0x80061726 */

/* WARNING: Removing unreachable block (ram,0x8006192b) */
/* WARNING: Removing unreachable block (ram,0x80061e8e) */

void unnamed_function_340(int *param1,int *param2)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  undefined8 *******pppppppuVar5;
  double *pdVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  uint param1_00;
  int param3;
  int *param1_01;
  undefined4 *puVar13;
  int param1_02;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *******pppppppuVar17;
  int *piVar18;
  double dVar19;
  int iVar20;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 uStack_48;
  undefined8 ******ppppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_18;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  param1_02 = *param1;
  puVar14 = (undefined8 *)(param1_02 + 8);
  iVar4 = unnamed_function_169(0x1df308,puVar14);
  if (iVar4 != 0) {
    unnamed_function_175(0x1df308,iVar4);
  }
  piVar7 = (int *)*param2;
  if ((piVar7 != (int *)0x0) && (0xf < (uint)piVar7[1])) {
    if ((undefined1 (*) [16])*piVar7 == (undefined1 (*) [16])0x0) {
      piVar8 = (int *)piVar7[3];
      if (piVar8 == (int *)0x0) {
        if (piVar7[2] == 0) goto code_r0x800617f0;
        iVar4 = unnamed_function_6998(piVar7[2],0,0x10,auStack_30);
      }
      else {
        iVar4 = (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8,0,0x10,auStack_30);
      }
    }
    else {
      auStack_30 = *(undefined1 (*) [16])*piVar7;
      iVar4 = 1;
    }
    if (((iVar4 != 0) && (auStack_30._0_4_ == 0x31504646)) &&
       (auStack_30._8_4_ == *(uint *)(*param2 + 4))) {
      uVar1 = (ulonglong)(uint)auStack_30._8_4_;
      dVar19 = auRam001df298._8_8_;
      auRam001df298._0_8_ = auRam001df298._0_8_ + 1.0;
      auRam001df298._8_8_ = dVar19 + (double)uVar1;
      pdVar6 = (double *)unnamed_function_355(puVar14);
      *pdVar6 = (double)uVar1;
      if (uRam001df31c._4_4_ != (int *)uRam001df324) {
        puVar13 = (undefined4 *)((int)uRam001df31c._4_4_ + (uRam001df32c / 0x19) * 4);
        piVar7 = (int *)*puVar13;
        piVar8 = piVar7 + (uRam001df32c % 0x19) * 5;
        piVar18 = (int *)(*(int *)((int)uRam001df31c._4_4_ +
                                  ((uRam001df330 + uRam001df32c) / 0x19) * 4) +
                         ((uRam001df330 + uRam001df32c) % 0x19) * 0x14);
        if (piVar8 != piVar18) {
          cVar3 = *(char *)(param1_02 + 0x13);
          iVar4 = (int)cVar3;
          puVar10 = *(undefined8 **)(param1_02 + 8);
          if (-1 < iVar4) {
            puVar10 = puVar14;
          }
          param3 = *(int *)(param1_02 + 0xc);
          if (-1 < iVar4) {
            param3 = iVar4;
          }
          do {
            iVar20 = (int)*(char *)((int)piVar8 + 0xb);
            iVar4 = piVar8[1];
            if (-1 < iVar20) {
              iVar4 = iVar20;
            }
            if (param3 == iVar4) {
              param1_01 = (int *)*piVar8;
              if (-1 < iVar20) {
                param1_01 = piVar8;
              }
              iVar4 = unnamed_function_14743(param1_01,puVar10,param3);
              if (iVar4 == 0) goto code_r0x80062036;
            }
            piVar8 = piVar8 + 5;
            if ((int)piVar8 - (int)piVar7 == 500) {
              piVar8 = (int *)puVar13[1];
              puVar13 = puVar13 + 1;
              piVar7 = piVar8;
            }
          } while (piVar8 != piVar18);
          goto code_r0x80061b6b;
        }
      }
      cVar3 = *(char *)(param1_02 + 0x13);
code_r0x80061b6b:
      if (cVar3 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)(param1_02 + 8),*(undefined4 *)(param1_02 + 0xc));
      }
      else {
        uStack_10 = *(undefined4 *)(param1_02 + 0x10);
        uStack_18 = *puVar14;
      }
      iStack_c = *param2;
      iStack_8 = param2[1];
      if (iStack_8 != 0) {
        *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
      }
      uVar11 = uRam001df32c + uRam001df330;
      piVar7 = uRam001df31c._4_4_;
      uVar15 = ((int)(int *)uRam001df324 - (int)uRam001df31c._4_4_ >> 2) * 0x19 - 1;
      if (uRam001df31c._4_4_ == (int *)uRam001df324) {
        uVar15 = 0;
      }
      if (uVar11 == uVar15) {
        if (uRam001df32c < 0x19) {
          uVar11 = (int)(int *)uRam001df324 - (int)uRam001df31c._4_4_;
          if (uVar11 < (uint)((int)uRam001df324._4_4_ - (int)(int *)uRam001df31c)) {
            if (uRam001df324._4_4_ == (int *)uRam001df324) {
              iStack_60 = export::_Znwm(500);
              unnamed_function_358(0x1df31c,&iStack_60);
              piVar7 = uRam001df31c._4_4_;
              uRam001df31c._4_4_ = uRam001df31c._4_4_ + 1;
              iStack_60 = *piVar7;
              unnamed_function_357(0x1df31c,&iStack_60);
              auVar2 = _uRam001df31c;
            }
            else {
              iStack_60 = export::_Znwm(500);
              unnamed_function_357(0x1df31c,&iStack_60);
              auVar2 = _uRam001df31c;
            }
          }
          else {
            uVar15 = 1;
            if (uRam001df324._4_4_ != (int *)uRam001df31c) {
              uVar15 = (int)uRam001df324._4_4_ - (int)(int *)uRam001df31c >> 1;
            }
            if (0x3fffffff < uVar15) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iStack_60 = export::_Znwm(uVar15 * 4);
            iStack_54 = iStack_60 + uVar15 * 4;
            iStack_5c = iStack_60 + uVar11;
            iStack_58 = iStack_5c;
            uStack_64 = export::_Znwm(500);
            unnamed_function_357(&iStack_60,&uStack_64);
            iVar4 = (int)(int *)uRam001df324;
            if ((int *)uRam001df324 != uRam001df31c._4_4_) {
              do {
                iVar4 = iVar4 + -4;
                unnamed_function_358(&iStack_60,iVar4);
              } while ((int *)iVar4 != uRam001df31c._4_4_);
            }
            iVar4 = (int)(int *)uRam001df31c;
            auVar2._4_4_ = iStack_5c;
            auVar2._0_4_ = iStack_60;
            auVar2._8_4_ = iStack_58;
            auVar2._12_4_ = iStack_54;
            iStack_54 = (int)uRam001df324._4_4_;
            iStack_60 = (int)(int *)uRam001df31c;
            iStack_58 = (int)(int *)uRam001df324 -
                        ((int)(int *)uRam001df324 - (int)uRam001df31c._4_4_ & 0xfffffffcU);
            iStack_5c = (int)uRam001df31c._4_4_;
            if ((int *)uRam001df31c != (int *)0x0) {
              _uRam001df31c = auVar2;
              unnamed_function_14769(iVar4);
              auVar2 = _uRam001df31c;
            }
          }
        }
        else {
          uRam001df32c = uRam001df32c - 0x19;
          uRam001df31c._4_4_ = uRam001df31c._4_4_ + 1;
          iStack_60 = *piVar7;
          unnamed_function_357(0x1df31c,&iStack_60);
          auVar2 = _uRam001df31c;
        }
        _uRam001df31c = auVar2;
        uVar11 = uRam001df32c + uRam001df330;
      }
      puVar14 = (undefined8 *)(uRam001df31c._4_4_[uVar11 / 0x19] + (uVar11 % 0x19) * 0x14);
      *(uint *)(puVar14 + 1) = uStack_10;
      *puVar14 = uStack_18;
      *(int *)(puVar14 + 2) = iStack_8;
      *(int *)((int)puVar14 + 0xc) = iStack_c;
      uRam001df330 = uRam001df330 + 1;
      iStack_8 = 0;
      iStack_c = 0;
      uStack_10 = 0;
      uStack_18 = 0;
      dRam001df3b0 = dRam001df3b0 + (double)*(uint *)(*param2 + 4);
      if ((1 < uRam001df330) && (dRam001dcf50 < dRam001df3b0)) {
        do {
          dRam001df3b0 = dRam001df3b0 -
                         (double)*(uint *)(*(int *)(*(int *)((int)uRam001df31c._4_4_ +
                                                            (uRam001df32c / 0x19) * 4) +
                                                    (uRam001df32c % 0x19) * 0x14 + 0xc) + 4);
          puVar13 = (undefined4 *)
                    (*(int *)((int)uRam001df31c._4_4_ + (uRam001df32c / 0x19) * 4) +
                    (uRam001df32c % 0x19) * 0x14);
          piVar7 = (int *)puVar13[4];
          if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar4 = piVar7[2];
            if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          if (*(char *)((int)puVar13 + 0xb) < '\0') {
            unnamed_function_14769(*puVar13);
          }
          uRam001df330 = uRam001df330 - 1;
          uRam001df32c = uRam001df32c + 1;
          if (0x31 < uRam001df32c) {
            unnamed_function_14769(*uRam001df31c._4_4_);
            uRam001df31c._4_4_ = (int *)((int)uRam001df31c._4_4_ + 4);
            uRam001df32c = uRam001df32c - 0x19;
          }
        } while ((1 < uRam001df330) && (dRam001dcf50 < dRam001df3b0));
      }
code_r0x80062036:
      iVar4 = param2[1];
      uStack_48 = *(undefined8 *)param2;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      uStack_18 = uStack_48;
      unnamed_function_258(param1_02,&uStack_48);
      return;
    }
  }
code_r0x800617f0:
  uVar15 = (uint)*(char *)(param1_02 + 0x13);
  uVar11 = *(uint *)(param1_02 + 0xc);
  if (-1 < (int)uVar15) {
    uVar11 = uVar15;
  }
  uVar9 = uVar11 + 0xb;
  if (uVar9 < 0x7fffffef) {
    puVar10 = *(undefined8 **)(param1_02 + 8);
    if (uVar11 < 0xfffffff5) {
      pppppppuVar5 = (undefined8 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_34 = (uVar9 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_3c = (undefined8 ******)pppppppuVar5;
      uStack_38 = uVar9;
    }
    else {
      uStack_34 = CONCAT13((char)uVar9,(undefined3)uStack_34);
      pppppppuVar5 = &ppppppuStack_3c;
    }
    *(undefined4 *)((int)pppppppuVar5 + 7) = uRam0016de2d;
    *(ulonglong *)pppppppuVar5 = CONCAT17((undefined1)uRam0016de2d,uRam0016de26);
    if (uVar11 != 0) {
      if (-1 < (int)uVar15) {
        puVar10 = puVar14;
      }
      memory_copy(0,0,uVar11,puVar10,(int)pppppppuVar5 + 0xb);
    }
    *(undefined1 *)(uVar11 + (int)pppppppuVar5 + 0xb) = 0;
    uVar11 = (uStack_34 & 0x7fffffff) - 1;
    uVar9 = (uint)uStack_34._3_1_;
    uVar15 = uStack_38;
    if (-1 < (int)uVar9) {
      uVar11 = 10;
      uVar15 = uVar9;
    }
    if (uVar11 - uVar15 < 0xb) {
      uVar12 = uVar15 + 0xb;
      if (0x7fffffee < uVar12) goto code_r0x8006207d;
      uVar16 = uVar12;
      if (uVar12 <= uVar11 << 1) {
        uVar16 = uVar11 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar11 < 0x3fffffe8) {
        param1_00 = (uVar16 & 0x7ffffff0) + 0x10;
      }
      pppppppuVar5 = (undefined8 *******)export::_Znwm(param1_00);
      if (uVar15 != 0) {
        pppppppuVar17 = (undefined8 *******)ppppppuStack_3c;
        if (-1 < (int)uVar9) {
          pppppppuVar17 = &ppppppuStack_3c;
        }
        memory_copy(0,0,uVar15,pppppppuVar17,pppppppuVar5);
      }
      *(undefined4 *)((int)(uVar15 + (int)pppppppuVar5) + 7) = uRam0014496c;
      *(ulonglong *)(uVar15 + (int)pppppppuVar5) = CONCAT17((undefined1)uRam0014496c,uRam00144965);
      *(undefined1 *)(uVar12 + (int)pppppppuVar5) = 0;
      if ((int)uVar9 < 0) {
        unnamed_function_14769(ppppppuStack_3c);
      }
      uStack_34 = param1_00 | 0x80000000;
      ppppppuStack_3c = (undefined8 ******)pppppppuVar5;
      uStack_38 = uVar12;
    }
    else {
      pppppppuVar5 = (undefined8 *******)ppppppuStack_3c;
      if (-1 < (int)uVar9) {
        pppppppuVar5 = &ppppppuStack_3c;
      }
      *(undefined4 *)((int)((int)pppppppuVar5 + uVar15) + 7) = uRam0014496c;
      *(ulonglong *)((int)pppppppuVar5 + uVar15) = CONCAT17((undefined1)uRam0014496c,uRam00144965);
      uVar15 = uVar15 + 0xb;
      uVar11 = uVar15;
      if (-1 < (int)uStack_34) {
        uStack_34 = CONCAT13((char)uVar15,(undefined3)uStack_34) & 0x7fffffff;
        uVar11 = uStack_38;
      }
      uStack_38 = uVar11;
      *(undefined1 *)(uVar15 + (int)pppppppuVar5) = 0;
    }
    uStack_10 = uStack_34;
    uStack_18 = CONCAT44(uStack_38,ppppppuStack_3c);
    unnamed_function_275(param1_02,&uStack_18);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    return;
  }
code_r0x8006207d:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F341   WASM index 341  Address 0x80062084 */

void unnamed_function_341(int *param1,undefined8 *param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1df308,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1df308,param2_00);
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
  unnamed_function_275(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F342   WASM index 342  Address 0x8006210f */

void unnamed_function_342(int *param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  double dVar8;
  int param1_00;
  undefined8 *param1_01;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined8 *param2_00;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar11 = 0;
  param1_00 = *param1;
  unnamed_function_359((longlong *)(param1_00 + 8));
  iVar5 = unnamed_function_355(param1_00 + 0x18);
  auVar21._0_8_ = SUB168(*(undefined1 (*) [16])(iVar5 + 8),0) + (double)*(uint *)(param1_00 + 0x14);
  auVar21._8_8_ = SUB168(*(undefined1 (*) [16])(iVar5 + 8),8) + 1.0;
  *(undefined1 (*) [16])(iVar5 + 8) = auVar21;
  iVar17 = (int)*(char *)(iVar5 + 0x23);
  iVar15 = *(int *)(iVar5 + 0x1c);
  if (iVar17 >= 0) {
    iVar15 = iVar17;
  }
  if (iVar15 == 0) {
    param1_01 = (undefined8 *)(iVar5 + 0x18);
    iVar15 = (int)*(char *)(param1_00 + 0x2f);
    if (iVar17 < 0) {
      param2_00 = *(undefined8 **)(param1_00 + 0x24);
      if (-1 < iVar15) {
        param2_00 = (undefined8 *)(param1_00 + 0x24);
      }
      iVar5 = *(int *)(param1_00 + 0x28);
      if (-1 < iVar15) {
        iVar5 = iVar15;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_01,param2_00,iVar5);
    }
    else if (iVar15 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_01,*(undefined4 *)(param1_00 + 0x24),*(undefined4 *)(param1_00 + 0x28));
    }
    else {
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param1_00 + 0x2c);
      *param1_01 = *(undefined8 *)(param1_00 + 0x24);
    }
  }
  piVar9 = (int *)*param2;
  if (((uint)piVar9[1] < *(uint *)(param1_00 + 0x10)) ||
     (uVar10 = *(uint *)(param1_00 + 0x14), piVar9[1] - *(uint *)(param1_00 + 0x10) < uVar10)) {
    iVar5 = (int)*(char *)(param1_00 + 0x23);
    iVar15 = *(int *)(param1_00 + 0x1c);
    if (-1 < iVar5) {
      iVar15 = iVar5;
    }
    uVar11 = iVar15 + 0x18;
    if (uVar11 < 0x7fffffef) {
      iVar17 = *(int *)(param1_00 + 0x18);
      if (uVar11 < 0xb) {
        uStack_8 = CONCAT13((char)uVar11,(undefined3)uStack_8);
        pauVar3 = (undefined1 (*) [16])&uStack_10;
      }
      else {
        uStack_10._0_4_ = (undefined1 (*) [16])export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar11 & 0x7ffffff0) + 0x80000010;
        uStack_10._4_4_ = uVar11;
        pauVar3 = (undefined1 (*) [16])uStack_10;
      }
      *(undefined8 *)pauVar3[1] = uRam0016de42;
      *pauVar3 = auRam0016de32;
      if (iVar15 != 0) {
        if (-1 < iVar5) {
          iVar17 = param1_00 + 0x18;
        }
        memory_copy(0,0,iVar15,iVar17,pauVar3[1] + 8);
      }
      (pauVar3[1] + 8)[iVar15] = 0;
      unnamed_function_193(param1_00,(undefined1 (*) [16])&uStack_10);
      if (-1 < uStack_8) {
        return;
      }
      unnamed_function_14769((undefined1 (*) [16])uStack_10);
      return;
    }
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  lVar20 = *(longlong *)(param1_00 + 8);
  uStack_10 = lVar20;
  uVar6 = export::_ZNSt3__213__hash_memoryEPKvm((undefined1 (*) [16])&uStack_10,8);
  uVar12 = uRam001df2e4;
  if (uRam001df2e4 != 0) {
    uVar11 = uRam001df2e4 - 1 & uVar6;
    uVar19 = popcnt(uRam001df2e4);
    if ((1 < uVar19) && (uVar11 = uVar6, uRam001df2e4 <= uVar6)) {
      uVar11 = uVar6 % uRam001df2e4;
    }
    puVar7 = *(undefined4 **)(iRam001df2e0 + uVar11 * 4);
    if ((puVar7 != (undefined4 *)0x0) &&
       (puVar7 = (undefined4 *)*puVar7, puVar7 != (undefined4 *)0x0)) {
      do {
        uVar18 = puVar7[1];
        if (uVar6 == uVar18) {
          if (*(longlong *)(puVar7 + 2) == lVar20) {
            piVar16 = puVar7 + 4;
            if (puVar7[4] == 0) goto code_r0x80062743;
            goto code_r0x8006275a;
          }
        }
        else {
          if (uVar19 < 2) {
            uVar18 = uVar18 & uRam001df2e4 - 1;
          }
          else if (uRam001df2e4 <= uVar18) {
            uVar18 = uVar18 % uRam001df2e4;
          }
          if (uVar18 != uVar11) break;
        }
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != (undefined4 *)0x0);
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0x28);
  *(undefined8 *)(puVar7 + 4) = 0;
  *(longlong *)(puVar7 + 2) = lVar20;
  puVar7[1] = uVar6;
  *puVar7 = 0;
  *(undefined1 (*) [16])(puVar7 + 6) = ZEXT816(0);
  if ((float)(uRam001df2ec + 1) <= fRam001df2f0 * (float)uVar12) goto code_r0x80062676;
  uVar11 = 2;
  uVar10 = (uint)((uVar12 & uVar12 - 1) != 0 || uVar12 < 3) | uVar12 << 1;
  uVar19 = (uint)CEIL((float)(uRam001df2ec + 1) / fRam001df2f0);
  if (uVar10 <= uVar19) {
    uVar10 = uVar19;
  }
  if ((uVar10 != 1) && (uVar11 = uVar10, (uVar10 & uVar10 - 1) != 0)) {
    uVar11 = export::_ZNSt3__212__next_primeEm(uVar10);
    uVar12 = uRam001df2e4;
  }
  if (uVar12 < uVar11) {
code_r0x800624e7:
    if (0x3fffffff < uVar11) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar15 = export::_Znwm(uVar11 << 2);
code_r0x800624ff:
    iVar5 = iRam001df2e0;
    bVar1 = iRam001df2e0 != 0;
    iRam001df2e0 = iVar15;
    if (bVar1) {
      unnamed_function_14769(iVar5);
    }
    puVar4 = puRam001df2e8;
    iVar15 = iRam001df2e0;
    uRam001df2e4 = uVar11;
    if (!bVar2) {
      if (uVar11 << 2 != 0) {
        memory_fill(0,uVar11 << 2,0,iRam001df2e0);
      }
      if (puRam001df2e8 != (undefined4 *)0x0) {
        uVar10 = puRam001df2e8[1];
        uVar12 = popcnt(uVar11);
        if (uVar12 < 2) {
          uVar10 = uVar10 & uVar11 - 1;
        }
        else if (uVar11 <= uVar10) {
          uVar10 = uVar10 % uVar11;
        }
        *(undefined4 *)(iRam001df2e0 + uVar10 * 4) = 0x1df2e8;
        puVar13 = (undefined4 *)*puVar4;
        if (puVar13 != (undefined4 *)0x0) {
          do {
            uVar19 = puVar13[1];
            if (uVar12 < 2) {
              uVar19 = uVar19 & uVar11 - 1;
            }
            else if (uVar11 <= uVar19) {
              uVar19 = uVar19 % uVar11;
            }
            puVar14 = puVar13;
            if (uVar10 != uVar19) {
              piVar9 = (int *)(iVar15 + uVar19 * 4);
              if (*piVar9 == 0) {
                *piVar9 = (int)puVar4;
                uVar10 = uVar19;
              }
              else {
                *puVar4 = *puVar13;
                *puVar13 = *(undefined4 *)*piVar9;
                *(undefined4 **)*piVar9 = puVar13;
                puVar14 = puVar4;
              }
            }
            puVar13 = (undefined4 *)*puVar14;
            puVar4 = puVar14;
          } while (puVar13 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar11 < uVar12) {
    uVar10 = (uint)CEIL((float)uRam001df2ec / fRam001df2f0);
    if ((uVar12 < 3) || (uVar19 = popcnt(uVar12), 1 < uVar19)) {
      uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
    }
    else {
      iVar15 = clz(uVar10 - 1);
      if (1 < uVar10) {
        uVar10 = 1 << (0x20U - iVar15 & 0x1f);
      }
    }
    if (uVar11 <= uVar10) {
      uVar11 = uVar10;
    }
    if (uVar11 < uVar12) {
      if (uVar11 != 0) goto code_r0x800624e7;
      uVar11 = 0;
      bVar2 = true;
      iVar15 = 0;
      goto code_r0x800624ff;
    }
  }
  uVar12 = uRam001df2e4;
  if ((uRam001df2e4 & uRam001df2e4 - 1) == 0) {
    uVar11 = uRam001df2e4 - 1 & uVar6;
  }
  else {
    uVar11 = uVar6;
    if (uRam001df2e4 <= uVar6) {
      uVar11 = uVar6 % uRam001df2e4;
    }
  }
code_r0x80062676:
  puVar4 = puRam001df2e8;
  iVar15 = iRam001df2e0;
  puVar13 = (undefined4 *)(iRam001df2e0 + uVar11 * 4);
  puVar14 = (undefined4 *)*puVar13;
  if (puVar14 == (undefined4 *)0x0) {
    *puVar7 = puRam001df2e8;
    puRam001df2e8 = puVar7;
    *puVar13 = 0x1df2e8;
    if (puVar4 != (undefined4 *)0x0) {
      uVar11 = puVar4[1];
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar11 = uVar11 & uVar12 - 1;
      }
      else if (uVar12 <= uVar11) {
        uVar11 = uVar11 % uVar12;
      }
      *(undefined4 **)(iVar15 + uVar11 * 4) = puVar7;
    }
  }
  else {
    *puVar7 = *puVar14;
    *puVar14 = puVar7;
  }
  piVar16 = puVar7 + 4;
  uRam001df2ec = uRam001df2ec + 1;
  piVar9 = (int *)*param2;
  uVar10 = *(uint *)(param1_00 + 0x14);
code_r0x80062743:
  dRam001df3a8 = dRam001df3a8 + (double)uVar10;
code_r0x8006275a:
  iVar15 = *piVar9;
  if (iVar15 == 0) {
    iVar15 = param2[1];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    *piVar16 = (int)piVar9;
    piVar9 = (int *)puVar7[5];
    puVar7[5] = iVar15;
    if ((piVar9 != (int *)0x0) && (iVar15 = piVar9[1], piVar9[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar15 = piVar9[2];
      if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    puVar7[6] = *(undefined4 *)(param1_00 + 0x10);
  }
  else {
    piVar9 = (int *)export::_Znwm(0x20);
    *piVar9 = 0x174748;
    piVar9[1] = 0;
    piVar9[2] = 0;
    if (uVar10 == 0) {
      piVar9[7] = 0;
      *(undefined1 (*) [16])(piVar9 + 3) = ZEXT816(0);
    }
    else {
      iVar5 = unnamed_function_14768(uVar10);
      piVar9[7] = 0;
      piVar9[5] = 0;
      piVar9[6] = 0;
      piVar9[4] = uVar10;
      piVar9[3] = iVar5;
      if (uVar10 != 0) {
        memory_copy(0,0,uVar10,iVar15 + *(int *)(param1_00 + 0x10),iVar5);
      }
    }
    piVar9[1] = piVar9[1] + 1;
    *piVar16 = (int)(piVar9 + 3);
    piVar16 = (int *)puVar7[5];
    puVar7[5] = piVar9;
    if ((piVar16 != (int *)0x0) && (iVar15 = piVar16[1], piVar16[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar15 = piVar16[2];
      if ((iVar15 == 0) || (piVar16[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    puVar7[6] = 0;
    iVar15 = piVar9[1];
    piVar9[1] = iVar15 + -1;
    if (iVar15 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar15 = piVar9[2];
      if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  puVar7[7] = *(undefined4 *)(param1_00 + 0x14);
  dVar8 = import::h::now();
  *(double *)(puVar7 + 8) = dVar8;
  unnamed_function_318();
  unnamed_function_192(param1_00);
  return;
}



/* F343   WASM index 343  Address 0x80062959 */

void unnamed_function_343(int *param1,int *param2)

{
  int param1_00;
  int aiStack_20 [4];
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  unnamed_function_359(param1_00 + 8);
  aiStack_20[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_20[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136ba3,aiStack_20);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*param2,param2[1]);
  }
  else {
    iStack_8 = param2[2];
    uStack_10 = *(undefined8 *)param2;
  }
  unnamed_function_193(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F344   WASM index 344  Address 0x800629f6 */

void unnamed_function_344(undefined4 *param1,int *param2,int *param3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  longlong *plVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  undefined4 uVar20;
  int *piVar21;
  char *pcVar22;
  uint uVar23;
  int *piVar24;
  undefined8 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 *puStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 **ppuStack_20;
  undefined8 auStack_18 [2];
  undefined8 *puStack_8;
  undefined8 *puStack_4;
  
  piVar6 = (int *)0x0;
  iVar13 = *param2;
  if ((iVar13 == 0) || (uVar14 = *(uint *)(iVar13 + 0xc), uVar14 == 0)) {
    uStack_30 = 0;
  }
  else {
    piVar15 = *(int **)(iVar13 + 0x10);
    if (piVar15 == (int *)0x0) {
      if (*(int *)(uVar14 + 4) == 0x31474646) {
        uStack_30 = (ulonglong)uVar14;
        goto code_r0x80062b5f;
      }
      uStack_30 = 0;
    }
    else {
      piVar15[1] = piVar15[1] + 1;
      uVar16 = 0;
      if (*(int *)(uVar14 + 4) == 0x31474646) {
        piVar15[1] = piVar15[1] + 1;
        uVar16 = uVar14;
        piVar6 = piVar15;
      }
      uVar14 = uVar16;
      iVar13 = piVar15[1];
      piVar15[1] = iVar13 + -1;
      uStack_30 = CONCAT44(piVar6,uVar14);
      if (iVar13 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar13 = piVar15[2];
        if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (uVar14 != 0) {
code_r0x80062b5f:
        iStack_34 = 0;
        uStack_3c = 0;
        _auStack_50 = ZEXT816(0);
        uStack_40 = 0x3f800000;
        iStack_54 = 0;
        puStack_5c = (undefined8 *)0x0;
        iStack_58 = 0;
        if (param3[1] == 0) {
code_r0x80062e99:
          puVar7 = (undefined4 *)export::_Znwm(0x34);
          *puVar7 = 0x17439c;
          *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
          param1[1] = puVar7;
          *param1 = puVar7 + 3;
          unnamed_function_192(param1);
        }
        else {
          piVar15 = (int *)*param3;
          piVar10 = piVar15 + param3[1];
          do {
            if ((*piVar15 != 0) && (uVar16 = *(uint *)(uVar14 + 0x58), uVar16 != 0)) {
              uVar17 = *(uint *)(*piVar15 + 8);
              uVar8 = 0;
              do {
                uVar23 = uVar8 + uVar16 >> 1;
                uVar5 = uVar23;
                if (*(uint *)(*(int *)(uVar14 + 0x54) + uVar23 * 0x20) <= uVar17) {
                  uVar5 = uVar16;
                  uVar8 = uVar23 + 1;
                }
                uVar16 = uVar5;
              } while (uVar8 < uVar16);
              if (uVar8 != 0) {
                puVar12 = (undefined8 *)(uVar8 - 1);
                piVar24 = (int *)(*(int *)(uVar14 + 0x54) + (int)puVar12 * 0x20);
                if (uVar17 < (uint)(piVar24[1] + *piVar24)) {
                  auStack_18[0] = CONCAT44(auStack_18[0]._4_4_,auStack_50);
                  puStack_4 = puVar12;
                  unnamed_function_345(&uStack_28,auStack_18,&puStack_4,&puStack_4);
                  if (uStack_28._4_1_ == '\x01') {
                    auStack_18[0] =
                         *(undefined8 *)(*(int *)(uVar14 + 0x54) + (int)puVar12 * 0x20 + 0x18);
                    puStack_4 = puStack_5c + iStack_58;
                    ppuStack_20 = &puStack_5c;
                    uStack_28 = CONCAT44(auStack_18,&puStack_4);
                    if (iStack_54 == iStack_58) {
                      unnamed_function_339(&uStack_28);
                      puVar25 = puStack_4;
                    }
                    else {
                      *puStack_4 = auStack_18[0];
                      puVar25 = puStack_4 + 1;
                    }
                    uVar16 = uRam001df2e4;
                    iStack_58 = (int)puVar25 - (int)puStack_5c >> 3;
                    if ((uRam001df2e4 != 0) && (iRam001df2ec != 0)) {
                      lVar1 = *(longlong *)((int)puStack_5c + ((int)puVar25 - (int)puStack_5c) + -8)
                      ;
                      uStack_28 = lVar1;
                      uVar8 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_28,8);
                      uVar17 = popcnt(uVar16);
                      if (uVar17 < 2) {
                        uVar5 = uVar8 & uVar16 - 1;
                      }
                      else {
                        uVar5 = uVar8;
                        if (uVar16 <= uVar8) {
                          uVar5 = uVar8 % uVar16;
                        }
                      }
                      piVar24 = *(int **)(iRam001df2e0 + uVar5 * 4);
                      if ((piVar24 != (int *)0x0) &&
                         (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
                        do {
                          uVar23 = piVar24[1];
                          if (uVar23 == uVar8) {
                            if (*(longlong *)(piVar24 + 2) == lVar1) goto code_r0x80062e82;
                          }
                          else {
                            if (uVar17 < 2) {
                              uVar23 = uVar23 & uVar16 - 1;
                            }
                            else if (uVar16 <= uVar23) {
                              uVar23 = uVar23 % uVar16;
                            }
                            if (uVar23 != uVar5) break;
                          }
                          piVar24 = (int *)*piVar24;
                        } while (piVar24 != (int *)0x0);
                      }
                    }
                    unnamed_function_334(&uStack_28,&uStack_30,puVar12);
                    if (uStack_3c._4_4_ == iStack_34) {
                      plVar9 = (longlong *)unnamed_function_346(&uStack_3c,&uStack_28);
                    }
                    else {
                      plVar9 = (longlong *)((int)(undefined4 *)uStack_3c + uStack_3c._4_4_ * 8);
                      *plVar9 = uStack_28;
                      uStack_28 = 0;
                      plVar9 = plVar9 + 1;
                    }
                    uStack_3c = CONCAT44((int)plVar9 - (int)(undefined4 *)uStack_3c >> 3,
                                         (undefined4 *)uStack_3c);
                    piVar24 = uStack_28._4_4_;
                    if ((uStack_28._4_4_ != (int *)0x0) &&
                       (iVar13 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar13 + -1, iVar13 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_)
                      ;
                      iVar13 = piVar24[2];
                      if ((iVar13 == 0) || (piVar24[2] = iVar13 + -1, iVar13 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                      }
                    }
                  }
                }
              }
            }
code_r0x80062e82:
            piVar15 = piVar15 + 1;
          } while (piVar15 != piVar10);
          iVar13 = uStack_3c._4_4_;
          if (uStack_3c._4_4_ == 0) goto code_r0x80062e99;
          piVar15 = (int *)export::_Znwm(0x18);
          iVar27 = iStack_58;
          puVar12 = puStack_5c;
          *piVar15 = 0x1748b4;
          piVar15[1] = 0;
          piVar15[2] = 0;
          piVar15[3] = (int)puStack_5c;
          piVar15[4] = iStack_58;
          piVar15[5] = iStack_54;
          puStack_5c = (undefined8 *)0x0;
          iStack_58 = 0;
          iStack_54 = 0;
          if (iVar27 != 0) {
            iVar27 = iVar27 << 3;
            do {
              auStack_18[0] = *puVar12;
              puStack_8 = auStack_18;
              puStack_4 = (undefined8 *)0x1df360;
              unnamed_function_333(&uStack_28,&puStack_4,puStack_8,&puStack_8);
              *(int *)((int)uStack_28 + 0x10) = *(int *)((int)uStack_28 + 0x10) + 1;
              puVar12 = puVar12 + 1;
              iVar27 = iVar27 + -8;
            } while (iVar27 != 0);
            iVar13 = uStack_3c._4_4_;
          }
          piVar24 = piVar15 + 1;
          puVar7 = (undefined4 *)export::_Znwm(0x34);
          *puVar7 = 0x17439c;
          *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
          param1[1] = puVar7;
          *param1 = puVar7 + 3;
          piVar10 = (int *)export::_Znwm(0x10);
          piVar10[3] = iVar13;
          *piVar10 = 0x174618;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piVar18 = piVar10 + 1;
          if (iVar13 != 0) {
            iVar13 = iVar13 << 3;
            piVar19 = piVar10 + 3;
            puVar7 = (undefined4 *)uStack_3c;
            do {
              uVar20 = *param1;
              piVar21 = (int *)param1[1];
              piVar3 = piVar18;
              piVar4 = piVar24;
              if (piVar21 != (int *)0x0) {
                piVar21[1] = piVar21[1] + 1;
                *piVar18 = *piVar18 + 1;
                piVar3 = piVar24;
                piVar4 = piVar21 + 1;
              }
              *piVar3 = *piVar3 + 1;
              *piVar4 = *piVar4 + 1;
              piVar10[1] = piVar10[1] + 1;
              piVar15[1] = piVar15[1] + 1;
              iStack_64 = 0x1748c8;
              uStack_68 = 0x91;
              puVar11 = (undefined4 *)export::_Znwm(0x18);
              *puVar11 = uVar20;
              puVar11[5] = piVar15;
              puVar11[4] = piVar15 + 3;
              puVar11[3] = piVar10;
              puVar11[2] = piVar19;
              puVar11[1] = piVar21;
              pcVar22 = (char *)*puVar7;
              puStack_70 = puVar11;
              if (*pcVar22 == '\x01') {
                if ((pcVar22[1] == '\0') &&
                   (iVar27 = *piVar19, *piVar19 = iVar27 + -1, iVar27 + -1 == 0)) {
                  unnamed_function_192(puVar11);
                  unnamed_function_336(puVar11[4]);
                }
              }
              else {
                if (*(int *)(pcVar22 + 0x14) == *(int *)(pcVar22 + 0x18)) {
                  puVar12 = (undefined8 *)unnamed_function_180(pcVar22 + 0x10,&puStack_70);
                }
                else {
                  puVar12 = (undefined8 *)
                            (*(int *)(pcVar22 + 0x10) + *(int *)(pcVar22 + 0x14) * 0x10);
                  *puVar12 = CONCAT44(uStack_6c,puVar11);
                  *(undefined4 *)(puVar12 + 1) = uStack_68;
                  *(int *)((int)puVar12 + 0xc) = iStack_64;
                  if (*(int *)(iStack_64 + 4) != 0) {
                    uStack_68 = 0;
                    iStack_64 = 0x1743cc;
                  }
                  puVar12 = puVar12 + 2;
                }
                *(int *)(pcVar22 + 0x14) = (int)puVar12 - *(int *)(pcVar22 + 0x10) >> 4;
              }
              if (piVar21 != (int *)0x0) {
                piVar21[1] = piVar21[1] + 1;
              }
              piVar10[1] = piVar10[1] + 1;
              piVar15[1] = piVar15[1] + 1;
              iStack_74 = 0x1748d8;
              uStack_78 = 0x92;
              puVar11 = (undefined4 *)export::_Znwm(0x18);
              *puVar11 = uVar20;
              puVar11[5] = piVar15;
              puVar11[4] = piVar15 + 3;
              puVar11[3] = piVar10;
              puVar11[2] = piVar19;
              puVar11[1] = piVar21;
              pcVar22 = (char *)*puVar7;
              puStack_80 = puVar11;
              if (*pcVar22 == '\x01') {
                if ((pcVar22[1] == '\x01') &&
                   (iVar27 = *piVar19, *piVar19 = iVar27 + -1, iVar27 + -1 == 0)) {
                  unnamed_function_192(puVar11);
                  unnamed_function_336(puVar11[4]);
                }
              }
              else {
                if (*(int *)(pcVar22 + 0x20) == *(int *)(pcVar22 + 0x24)) {
                  puVar12 = (undefined8 *)unnamed_function_180(pcVar22 + 0x1c,&puStack_80);
                }
                else {
                  puVar12 = (undefined8 *)
                            (*(int *)(pcVar22 + 0x1c) + *(int *)(pcVar22 + 0x20) * 0x10);
                  *puVar12 = CONCAT44(uStack_7c,puVar11);
                  *(undefined4 *)(puVar12 + 1) = uStack_78;
                  *(int *)((int)puVar12 + 0xc) = iStack_74;
                  if (*(int *)(iStack_74 + 4) != 0) {
                    uStack_78 = 0;
                    iStack_74 = 0x1743cc;
                  }
                  puVar12 = puVar12 + 2;
                }
                *(int *)(pcVar22 + 0x20) = (int)puVar12 - *(int *)(pcVar22 + 0x1c) >> 4;
              }
              if (*(uint *)(iStack_74 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
              }
              if (*(uint *)(iStack_64 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
              }
              iVar27 = *piVar24;
              *piVar24 = iVar27 + -1;
              if (iVar27 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
                iVar27 = piVar15[2];
                if ((iVar27 == 0) || (piVar15[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              iVar27 = *piVar18;
              *piVar18 = iVar27 + -1;
              if (iVar27 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                iVar27 = piVar10[2];
                if ((iVar27 == 0) || (piVar10[2] = iVar27 + -1, iVar27 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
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
              puVar7 = puVar7 + 2;
              iVar13 = iVar13 + -8;
            } while (iVar13 != 0);
          }
          iVar13 = *piVar18;
          *piVar18 = iVar13 + -1;
          if (iVar13 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar13 = piVar10[2];
            if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          iVar13 = *piVar24;
          *piVar24 = iVar13 + -1;
          if (iVar13 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar13 = piVar15[2];
            if ((iVar13 == 0) || (piVar15[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
        }
        if (puStack_5c != (undefined8 *)0x0) {
          iStack_58 = 0;
          unnamed_function_14769(puStack_5c);
        }
        piVar15 = (int *)iStack_48;
        while (piVar15 != (int *)0x0) {
          iVar13 = *piVar15;
          unnamed_function_14769(piVar15);
          piVar15 = (int *)iVar13;
        }
        uVar20 = auStack_50._0_4_;
        auVar2._12_4_ = 0;
        auVar2._0_12_ = stack0xffffffb4;
        _auStack_50 = auVar2 << 0x20;
        if (uVar20 != 0) {
          unnamed_function_14769(uVar20);
        }
        iVar13 = (int)(undefined4 *)uStack_3c;
        if ((undefined4 *)uStack_3c != (undefined4 *)0x0) {
          iVar27 = (int)(undefined4 *)uStack_3c;
          if (uStack_3c._4_4_ != 0) {
            iVar26 = (int)(undefined4 *)uStack_3c + -4;
            iVar27 = uStack_3c._4_4_ << 3;
            do {
              piVar15 = *(int **)(iVar27 + iVar26);
              if ((piVar15 != (int *)0x0) &&
                 (iVar28 = piVar15[1], piVar15[1] = iVar28 + -1, iVar28 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
                iVar28 = piVar15[2];
                if ((iVar28 == 0) || (piVar15[2] = iVar28 + -1, iVar28 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
                }
              }
              iVar27 = iVar27 + -8;
            } while (iVar27 != 0);
            iVar27 = (int)(undefined4 *)uStack_3c;
          }
          uStack_3c = CONCAT44(iVar13 - iVar27 >> 3,(undefined4 *)uStack_3c);
          unnamed_function_14769(iVar27);
        }
        goto code_r0x800635c0;
      }
    }
  }
  puVar7 = (undefined4 *)export::_Znwm(0x34);
  *puVar7 = 0x17439c;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar7 + 9) = ZEXT816(0);
  param1[1] = puVar7;
  *param1 = puVar7 + 3;
  unnamed_function_192(param1);
code_r0x800635c0:
  if ((piVar6 != (int *)0x0) && (iVar13 = piVar6[1], piVar6[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar13 = piVar6[2];
    if ((iVar13 == 0) || (piVar6[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F345   WASM index 345  Address 0x80063619 */

void unnamed_function_345(undefined4 *param1,int *param2,uint *param3,int *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x800638aa;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0xc);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[2] = *param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8006380d;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar10) {
    uVar5 = uVar10;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x800637d1:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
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
    if (uVar9 < uVar4) goto code_r0x800637d1;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x8006380d:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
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
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x800638aa:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F346   WASM index 346  Address 0x800638b7 */

undefined8 * unnamed_function_346(uint *param1,undefined8 *param2)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined1 (*param1_00) [16];
  int *piVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  
  uVar5 = param1[1];
  uVar6 = uVar5 + 1;
  if (0x1fffffff < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar6) {
    uVar11 = uVar6;
  }
  uVar7 = 0x1fffffff;
  if (param1[2] < 0xfffffff) {
    uVar7 = uVar11;
  }
  if (0x1fffffff < uVar7) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  pauVar4 = (undefined1 (*) [16])export::_Znwm(uVar7 << 3);
  iVar12 = uVar5 * 8;
  puVar8 = (undefined8 *)(*pauVar4 + iVar12);
  *puVar8 = *param2;
  *param2 = 0;
  param1_00 = (undefined1 (*) [16])*param1;
  if (uVar5 == 0) goto code_r0x80063ab8;
  pauVar1 = param1_00;
  pauVar3 = pauVar4;
  if (((iVar12 - 8U < 0x58) ||
      (pauVar4 < (undefined1 (*) [16])(param1_00[-1] + iVar12 + 0xc) &&
       param1_00 < (undefined1 (*) [16])(pauVar4[-1] + iVar12 + 0xc))) ||
     ((undefined1 (*) [16])(*pauVar4 + 4) < (undefined1 (*) [16])(*param1_00 + iVar12) &&
      *param1_00 + 4 < puVar8)) {
code_r0x80063a1b:
    do {
      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar1;
      *(undefined8 *)*pauVar1 = 0;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 8);
    } while (pauVar1 != (undefined1 (*) [16])(*param1_00 + iVar12));
  }
  else {
    uVar11 = (iVar12 - 8U >> 3) + 1;
    uVar13 = uVar11 & 0x3ffffffc;
    uVar5 = uVar13;
    do {
      auVar10 = *pauVar1;
      pauVar3[1] = pauVar1[1];
      *pauVar3 = auVar10;
      pauVar1[1] = ZEXT816(0);
      *pauVar1 = ZEXT816(0);
      pauVar1 = pauVar1 + 2;
      pauVar3 = pauVar3 + 2;
      uVar5 = uVar5 - 4;
    } while (uVar5 != 0);
    pauVar1 = (undefined1 (*) [16])(*param1_00 + uVar13 * 8);
    pauVar3 = (undefined1 (*) [16])(*pauVar4 + uVar13 * 8);
    if (uVar13 != uVar11) goto code_r0x80063a1b;
  }
  piVar2 = (int *)(*param1_00 + 4);
  do {
    piVar9 = (int *)*piVar2;
    if ((piVar9 != (int *)0x0) && (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar14 = piVar9[2];
      if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar2 = piVar2 + 2;
    iVar12 = iVar12 + -8;
  } while (iVar12 != 0);
  param1_00 = (undefined1 (*) [16])*param1;
code_r0x80063ab8:
  param1[1] = uVar6;
  *param1 = (uint)pauVar4;
  param1[2] = uVar7;
  if (param1_00 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar8 + 1;
}



/* F347   WASM index 347  Address 0x80063aef */

void unnamed_function_347(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  
  param1_00 = *param1;
  iVar1 = **(int **)(param1_00 + 8) + -1;
  **(int **)(param1_00 + 8) = iVar1;
  if (iVar1 == 0) {
    unnamed_function_192(param1_00);
    unnamed_function_336(*(undefined4 *)(param1_00 + 0x10));
  }
  return;
}



/* F348   WASM index 348  Address 0x80063b1f */

void unnamed_function_348(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df39c;
  iVar3 = iRam001df394;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df394 = iVar3;
    if (param1_00[7] != 0) {
      param1_00[8] = 0;
      unnamed_function_14769(param1_00[7]);
    }
    piVar2 = (int *)param1_00[6];
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df394;
  }
  iRam001df394 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F349   WASM index 349  Address 0x80063bd1 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_349(undefined4 *param1,int *param2,undefined8 param3)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 param1_00;
  int *****pppppiVar6;
  uint uVar7;
  longlong *plVar8;
  int *****pppppiVar9;
  undefined1 auVar10 [4];
  int ******ppppppiVar11;
  undefined4 *puVar12;
  int *******pppppppiVar13;
  uint uVar14;
  int iVar15;
  int ******ppppppiVar16;
  int ******ppppppiVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined1 auVar20 [4];
  int iVar21;
  int iVar22;
  uint uVar23;
  longlong *plVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  int ******ppppppiVar29;
  int ******ppppppiVar30;
  int iVar31;
  char cVar32;
  undefined4 *puVar33;
  int *****pppppiVar34;
  longlong *plVar35;
  int *****pppppiVar36;
  int ******ppppppiVar37;
  uint uVar38;
  int iStack_bc;
  undefined8 uStack_b8;
  longlong lStack_a8;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  char *pcStack_90;
  int *piStack_8c;
  int ******ppppppiStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int iStack_74;
  longlong lStack_70;
  undefined8 *puStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  uint uStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  int iStack_18;
  longlong *plStack_14;
  undefined8 uStack_10;
  undefined8 **ppuStack_8;
  
  ppppppiVar30 = (int ******)0x0;
  ppppppiVar11 = (int ******)0x0;
  iVar31 = 0;
  iVar15 = *param2;
  if ((iVar15 != 0) &&
     (ppppppiVar16 = *(int *******)(iVar15 + 0xc), ppppppiVar16 != (int ******)0x0)) {
    ppppppiVar17 = *(int *******)(iVar15 + 0x10);
    if (ppppppiVar17 == (int ******)0x0) {
      ppppppiVar30 = ppppppiVar16;
      if (ppppppiVar16[1] == (int *****)0x31474646) goto code_r0x80063d0b;
    }
    else {
      ppppppiVar17[1] = (int *****)((int)ppppppiVar17[1] + 1);
      if (ppppppiVar16[1] == (int *****)0x31474646) {
        ppppppiVar17[1] = (int *****)((int)ppppppiVar17[1] + 1);
        ppppppiVar30 = ppppppiVar16;
        ppppppiVar11 = ppppppiVar17;
      }
      pppppiVar36 = ppppppiVar17[1];
      ppppppiVar17[1] = (int *****)((int)pppppiVar36 + -1);
      if (pppppiVar36 == (int *****)0x0) {
        (**(code **)(ZEXT48((*ppppppiVar17)[2]) * 4))(ppppppiVar17);
        pppppiVar36 = ppppppiVar17[2];
        if ((pppppiVar36 == (int *****)0x0) ||
           (ppppppiVar17[2] = (int *****)((int)pppppiVar36 + -1), pppppiVar36 == (int *****)0x0)) {
          (**(code **)(ZEXT48((*ppppppiVar17)[4]) * 4))(ppppppiVar17);
        }
      }
      if (ppppppiVar30 != (int ******)0x0) {
code_r0x80063d0b:
        export::_ZNSt3__29to_stringEm(auStack_58,ppppppiVar30);
        iVar15 = ((uint)uStack_50 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_50._3_1_;
        if (bVar2) {
          iVar15 = 10;
        }
        iVar19 = auStack_58._4_4_;
        if (bVar2) {
          iVar19 = (int)uStack_50._3_1_;
        }
        if (iVar15 == iVar19) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_58,iVar15,1,iVar15,iVar15,0,1,0x12d51f);
        }
        else {
          puVar18 = (undefined1 *)auStack_58._0_4_;
          if (bVar2) {
            puVar18 = auStack_58;
          }
          puVar18[iVar19] = 0x7c;
          iVar19 = iVar19 + 1;
          if (uStack_50._3_1_ < '\0') {
            auStack_58._4_4_ = iVar19;
          }
          else {
            uStack_50._3_1_ = (byte)iVar19 & 0x7f;
          }
          puVar18[iVar19] = 0;
        }
        uStack_38 = (int ******)uStack_50;
        _auStack_40 = auStack_58;
        _auStack_58 = ZEXT812(0);
        export::_ZNSt3__29to_stringEx(&ppppppiStack_88,param3);
        piVar28 = piStack_84;
        pppppppiVar13 = (int *******)ppppppiStack_88;
        if (-1 < uStack_80._3_1_) {
          piVar28 = (int *)(int)uStack_80._3_1_;
          pppppppiVar13 = &ppppppiStack_88;
        }
        iVar15 = ((uint)uStack_38 & 0x7fffffff) - 1;
        iVar19 = (int)uStack_38._3_1_;
        if (-1 < iVar19) {
          iVar15 = 10;
        }
        auVar10 = auStack_3c;
        if (-1 < iVar19) {
          auVar10 = (undefined1  [4])iVar19;
        }
        if ((int *)(iVar15 - (int)auVar10) < piVar28) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (auStack_40,iVar15,(int)piVar28 + ((int)auVar10 - iVar15),auVar10,auVar10,0,
                     piVar28,pppppppiVar13);
        }
        else if (piVar28 != (int *)0x0) {
          auVar20 = auStack_40;
          if (-1 < iVar19) {
            auVar20 = (undefined1  [4])auStack_40;
          }
          if (piVar28 != (int *)0x0) {
            memory_copy(0,0,piVar28,pppppppiVar13,(undefined1 *)((int)auVar20 + (int)auVar10));
          }
          iVar15 = (int)piVar28 + (int)auVar10;
          if (uStack_38._3_1_ < '\0') {
            auStack_3c = (undefined1  [4])iVar15;
          }
          else {
            uStack_38._3_1_ = (byte)iVar15 & 0x7f;
          }
          *(undefined1 *)((int)auVar20 + iVar15) = 0;
        }
        iStack_18 = (int)uStack_38;
        uStack_20 = _auStack_40;
        _auStack_40 = ZEXT812(0);
        if ((int)uStack_80 < 0) {
          unnamed_function_14769(ppppppiStack_88);
          if (uStack_38._3_1_ < '\0') {
            unnamed_function_14769(auStack_40);
          }
        }
        if (uStack_50._3_1_ < '\0') {
          unnamed_function_14769(auStack_58._0_4_);
        }
        iVar15 = unnamed_function_169(&uRam001df394,&uStack_20);
        if (iVar15 == 0) {
code_r0x800641cd:
          iStack_24 = 0;
          uStack_2c = 0;
          _auStack_40 = ZEXT816(0);
          fStack_30 = 1.0;
          _auStack_58 = ZEXT816(0);
          uStack_48 = 0x3f800000;
          puStack_64 = (undefined8 *)export::_Znwm(8);
          *puStack_64 = param3;
          uStack_60 = 0x100000001;
          iVar31 = 1;
          do {
            if (49999 < uStack_34) goto code_r0x80064be7;
            uStack_60 = CONCAT44(uStack_60._4_4_,iVar31 * 8 + -8 >> 3);
            lVar3 = puStack_64[iVar31 + -1];
            uStack_10 = CONCAT44(uStack_10._4_4_,auStack_40);
            ppppppiVar16 = (int ******)0x0;
            uStack_b8 = lVar3;
            lStack_70 = lVar3;
            ppppppiVar17 = (int ******)export::_ZNSt3__213__hash_memoryEPKvm(&uStack_b8,8);
            auVar10 = auStack_3c;
            if (auStack_3c != (undefined1  [4])0x0) {
              ppppppiVar16 = (int ******)((int)auStack_3c - 1U & (uint)ppppppiVar17);
              uVar26 = popcnt(auStack_3c);
              if ((1 < uVar26) && (ppppppiVar16 = ppppppiVar17, (uint)auStack_3c <= ppppppiVar17)) {
                ppppppiVar16 = (int ******)((uint)ppppppiVar17 % (uint)auStack_3c);
              }
              puVar12 = *(undefined4 **)((int)auStack_40 + (int)ppppppiVar16 * 4);
              if ((puVar12 != (undefined4 *)0x0) &&
                 (pppppppiVar13 = (int *******)*puVar12, pppppppiVar13 != (int *******)0x0)) {
                do {
                  ppppppiVar29 = pppppppiVar13[1];
                  if (ppppppiVar17 == ppppppiVar29) {
                    if (*(longlong *)(pppppppiVar13 + 2) == lVar3) {
                      cVar32 = '\0';
                      goto code_r0x80064540;
                    }
                  }
                  else {
                    if (uVar26 < 2) {
                      ppppppiVar29 = (int ******)((uint)ppppppiVar29 & (int)auStack_3c - 1U);
                    }
                    else if ((uint)auStack_3c <= ppppppiVar29) {
                      ppppppiVar29 = (int ******)((uint)ppppppiVar29 % (uint)auStack_3c);
                    }
                    if (ppppppiVar16 != ppppppiVar29) break;
                  }
                  pppppppiVar13 = (int *******)*pppppppiVar13;
                } while (pppppppiVar13 != (int *******)0x0);
              }
            }
            pppppppiVar13 = (int *******)export::_Znwm(0x10);
            pppppppiVar13[1] = ppppppiVar17;
            *pppppppiVar13 = (int ******)0x0;
            *(longlong *)(pppppppiVar13 + 2) = lStack_70;
            if (fStack_30 * (float)(uint)auVar10 < (float)(uStack_34 + 1)) {
              ppppppiVar16 = (int ******)0x2;
              ppppppiVar29 = (int ******)
                             ((uint)(((uint)auVar10 & (int)auVar10 - 1U) != 0 ||
                                    (uint)auVar10 < (int ******)0x3) | (int)auVar10 << 1);
              ppppppiVar37 = (int ******)(int)CEIL((float)(uStack_34 + 1) / fStack_30);
              if (ppppppiVar29 <= ppppppiVar37) {
                ppppppiVar29 = ppppppiVar37;
              }
              if ((ppppppiVar29 != (int ******)0x1) &&
                 (ppppppiVar16 = ppppppiVar29, ((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) != 0))
              {
                ppppppiVar16 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar29);
                auVar10 = auStack_3c;
              }
              if ((uint)auVar10 < ppppppiVar16) {
code_r0x80064467:
                unnamed_function_207(auStack_40,ppppppiVar16);
              }
              else if (ppppppiVar16 < (uint)auVar10) {
                ppppppiVar29 = (int ******)(int)CEIL((float)uStack_34 / fStack_30);
                if (((uint)auVar10 < (int ******)0x3) || (uVar26 = popcnt(auVar10), 1 < uVar26)) {
                  ppppppiVar29 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar29);
                }
                else {
                  iVar31 = clz((int)ppppppiVar29 + -1);
                  if ((int ******)0x1 < ppppppiVar29) {
                    ppppppiVar29 = (int ******)(1 << (0x20U - iVar31 & 0x1f));
                  }
                }
                if (ppppppiVar16 <= ppppppiVar29) {
                  ppppppiVar16 = ppppppiVar29;
                }
                if (ppppppiVar16 < (uint)auVar10) goto code_r0x80064467;
              }
              auVar10 = auStack_3c;
              if (((uint)auStack_3c & (int)auStack_3c - 1U) == 0) {
                ppppppiVar16 = (int ******)((int)auStack_3c - 1U & (uint)ppppppiVar17);
              }
              else {
                ppppppiVar16 = ppppppiVar17;
                if ((uint)auStack_3c <= ppppppiVar17) {
                  ppppppiVar16 = (int ******)((uint)ppppppiVar17 % (uint)auStack_3c);
                }
              }
            }
            puVar12 = (undefined4 *)((int)auStack_40 + (int)ppppppiVar16 * 4);
            puVar33 = (undefined4 *)*puVar12;
            if (puVar33 == (undefined4 *)0x0) {
              *pppppppiVar13 = uStack_38;
              *puVar12 = &uStack_38;
              if (*pppppppiVar13 != (int ******)0x0) {
                ppppppiVar16 = (int ******)(*pppppppiVar13)[1];
                if (((uint)auVar10 & (int)auVar10 - 1U) == 0) {
                  ppppppiVar16 = (int ******)((int)auVar10 - 1U & (uint)ppppppiVar16);
                }
                else if ((uint)auVar10 <= ppppppiVar16) {
                  ppppppiVar16 = (int ******)((uint)ppppppiVar16 % (uint)auVar10);
                }
                *(int ********)((int)auStack_40 + (int)ppppppiVar16 * 4) = pppppppiVar13;
              }
            }
            else {
              *pppppppiVar13 = (int ******)*puVar33;
              *puVar33 = pppppppiVar13;
            }
            cVar32 = '\x01';
code_r0x80064540:
            piStack_84 = (int *)CONCAT31(piStack_84._1_3_,cVar32);
            ppppppiStack_88 = (int ******)pppppppiVar13;
            if ((cVar32 == '\x01') &&
               (iStack_74 = unnamed_function_2062(param2,lStack_70), iStack_74 != 0)) {
              iVar31 = unnamed_function_332(param2,iStack_74);
              if (iVar31 == 0) {
                pppppiVar36 = ppppppiVar30[0x16];
                if (pppppiVar36 != (int *****)0x0) {
                  pppppiVar9 = (int *****)0x0;
                  do {
                    pppppiVar34 = (int *****)((uint)((int)pppppiVar9 + (int)pppppiVar36) >> 1);
                    pppppiVar6 = pppppiVar34;
                    if (ppppppiVar30[0x15][(int)pppppiVar34 * 8] <= *(int *****)(iStack_74 + 8)) {
                      pppppiVar6 = pppppiVar36;
                      pppppiVar9 = (int *****)((int)pppppiVar34 + 1);
                    }
                    pppppiVar36 = pppppiVar6;
                  } while (pppppiVar9 < pppppiVar36);
                  if ((pppppiVar9 != (int *****)0x0) &&
                     (pppppiVar36 = ppppppiVar30[0x15] + ((int)pppppiVar9 - 1U) * 8,
                     *(int *****)(iStack_74 + 8) <
                     (int ****)((int)pppppiVar36[1] + (int)*pppppiVar36))) {
                    uStack_9c = CONCAT44(uStack_9c._4_4_,(int)pppppiVar9 - 1U);
                    uStack_10 = CONCAT44(uStack_10._4_4_,auStack_58);
                    unnamed_function_345(&ppppppiStack_88,&uStack_10,&uStack_9c,&uStack_9c);
                  }
                }
                iVar31 = unnamed_function_2061(param2,iStack_74);
                if (iVar31 != 0) {
                  unnamed_function_2063(&ppppppiStack_88,param2,iStack_74,0xffffffff);
                  if (((int *******)ppppppiStack_88 != (int *******)0x0) ||
                     (*(int *)(iStack_74 + 0xc) == 0)) {
                    uStack_10 = 0;
                    unnamed_function_2055
                              (&pcStack_90,iVar31,ppppppiStack_88,piStack_84,
                               (uint)*(byte *)(param2 + 3),&uStack_10);
                    piVar28 = uStack_10._4_4_;
                    if ((uStack_10._4_4_ != (int *)0x0) &&
                       (iVar31 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar31 + -1, iVar31 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_)
                      ;
                      iVar31 = piVar28[2];
                      if ((iVar31 == 0) || (piVar28[2] = iVar31 + -1, iVar31 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                      }
                    }
                    if ((pcStack_90 != (char *)0x0) && (*pcStack_90 == '\x01')) {
                      uStack_94 = 0;
                      uStack_9c = 0;
                      unnamed_function_351(pcStack_90 + 0x10,&uStack_9c);
                      plVar8 = (longlong *)uStack_9c;
                      if (uStack_9c._4_4_ != 0) {
                        plVar24 = (longlong *)uStack_9c + uStack_9c._4_4_;
                        do {
                          lVar3 = *plVar8;
                          auVar10 = auStack_3c;
                          lStack_a8 = lVar3;
                          if ((auStack_3c != (undefined1  [4])0x0) && (uStack_34 != 0)) {
                            uStack_10 = lVar3;
                            uVar14 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
                            uVar26 = uVar14 & (int)auVar10 - 1U;
                            uVar38 = popcnt(auVar10);
                            if ((1 < uVar38) && (uVar26 = uVar14, (uint)auVar10 <= uVar14)) {
                              uVar26 = uVar14 % (uint)auVar10;
                            }
                            piVar28 = *(int **)((int)auStack_40 + uVar26 * 4);
                            if ((piVar28 != (int *)0x0) &&
                               (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
                              do {
                                uVar25 = piVar28[1];
                                if (uVar25 == uVar14) {
                                  if (*(longlong *)(piVar28 + 2) == lVar3) goto code_r0x800648ee;
                                }
                                else {
                                  if (1 < uVar38) {
                                    if ((uint)auVar10 <= uVar25) {
                                      uVar25 = uVar25 % (uint)auVar10;
                                    }
                                  }
                                  else {
                                    uVar25 = uVar25 & (int)auVar10 - 1U;
                                  }
                                  if (uVar25 != uVar26) break;
                                }
                                piVar28 = (int *)*piVar28;
                              } while (piVar28 != (int *)0x0);
                            }
                          }
                          plStack_14 = puStack_64 + (int)uStack_60;
                          ppuStack_8 = &puStack_64;
                          uStack_10 = CONCAT44(&lStack_a8,&plStack_14);
                          if ((int)uStack_60 == uStack_60._4_4_) {
                            unnamed_function_339(&uStack_10);
                            plVar35 = plStack_14;
                          }
                          else {
                            *plStack_14 = lVar3;
                            plVar35 = plStack_14 + 1;
                          }
                          uStack_60 = CONCAT44(uStack_60._4_4_,(int)plVar35 - (int)puStack_64 >> 3);
code_r0x800648ee:
                          plVar8 = plVar8 + 1;
                        } while (plVar8 != plVar24);
                        plVar8 = (longlong *)uStack_9c;
                      }
                      if (plVar8 != (longlong *)0x0) {
                        uStack_9c = uStack_9c & 0xffffffff;
                        unnamed_function_14769(plVar8);
                      }
                    }
                    piVar28 = piStack_8c;
                    if ((piStack_8c != (int *)0x0) &&
                       (iVar31 = piStack_8c[1], piStack_8c[1] = iVar31 + -1, iVar31 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
                      iVar31 = piVar28[2];
                      if ((iVar31 == 0) || (piVar28[2] = iVar31 + -1, iVar31 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                      }
                    }
                  }
                  piVar28 = piStack_7c;
                  if ((piStack_7c != (int *)0x0) &&
                     (iVar31 = piStack_7c[1], piStack_7c[1] = iVar31 + -1, iVar31 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
                    iVar31 = piVar28[2];
                    if ((iVar31 == 0) || (piVar28[2] = iVar31 + -1, iVar31 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                    }
                  }
                }
              }
              else {
                piVar28 = (int *)((int)uStack_2c + uStack_2c._4_4_ * 4);
                uStack_10 = CONCAT44(uStack_10._4_4_,piVar28);
                uStack_80 = &uStack_2c;
                piStack_84 = &iStack_74;
                ppppppiStack_88 = (int ******)&uStack_10;
                if (uStack_2c._4_4_ == iStack_24) {
                  unnamed_function_350(&ppppppiStack_88);
                  ppppppiVar16 = (int ******)uStack_10;
                }
                else {
                  *piVar28 = iStack_74;
                  ppppppiVar16 = (int ******)(piVar28 + 1);
                }
                uStack_2c = CONCAT44((int)ppppppiVar16 - (int)uStack_2c >> 2,(int)uStack_2c);
              }
            }
            iVar31 = (int)uStack_60;
          } while ((int)uStack_60 != 0);
          if (uStack_2c._4_4_ == 0) {
            piVar28 = piRam001df39c;
            if (0x1000 < uRam001df3a0) {
              while (piVar28 != (int *)0x0) {
                iVar31 = *piVar28;
                if (piVar28[7] != 0) {
                  piVar28[8] = 0;
                  unnamed_function_14769(piVar28[7]);
                }
                piVar27 = (int *)piVar28[6];
                if ((piVar27 != (int *)0x0) &&
                   ((iVar15 = piVar27[2], iVar15 == 0 || (piVar27[2] = iVar15 + -1, iVar15 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
                }
                if (*(char *)((int)piVar28 + 0x13) < '\0') {
                  unnamed_function_14769(piVar28[2]);
                }
                unnamed_function_14769(piVar28);
                piVar28 = (int *)iVar31;
              }
              piRam001df39c = (int *)0x0;
              if ((iRam001df398 != 0) && (iRam001df398 << 2 != 0)) {
                memory_fill(0,iRam001df398 << 2,0,uRam001df394);
              }
              uRam001df3a0 = 0;
            }
            if (ppppppiVar11 != (int ******)0x0) {
              ppppppiVar11[2] = (int *****)((int)ppppppiVar11[2] + 1);
            }
            piVar28 = uStack_50;
            if (uStack_50 == (int *)0x0) {
              ppppppiVar16 = (int ******)0x0;
              ppppppiVar17 = (int ******)0x0;
              ppppppiVar29 = (int ******)0x0;
            }
            else {
              iVar31 = 0;
              piVar27 = uStack_50;
              uVar26 = 0xffffffff;
              do {
                uVar14 = uVar26;
                iVar31 = iVar31 + 4;
                uVar26 = uVar14 + 1;
                piVar27 = (int *)*piVar27;
              } while (piVar27 != (int *)0x0);
              if (0x3ffffffe < uVar26) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              ppppppiVar16 = (int ******)(uVar14 + 2);
              iVar15 = 0;
              ppppppiVar17 = (int ******)export::_Znwm(iVar31);
              do {
                *(int *)((int)ppppppiVar17 + iVar15) = piVar28[2];
                iVar15 = iVar15 + 4;
                piVar28 = (int *)*piVar28;
              } while (piVar28 != (int *)0x0);
              ppppppiVar29 = (int ******)(iVar15 >> 2);
            }
            uStack_9c = CONCAT44(uStack_9c._4_4_,&uStack_20);
            uStack_10 = CONCAT44(uStack_10._4_4_,&uRam001df394);
            unnamed_function_352(&ppppppiStack_88,&uStack_10,&uStack_20,&uStack_9c);
            ppppppiVar37 = ppppppiStack_88;
            ppppppiStack_88[5] = (int *****)ppppppiVar30;
            ppppppiVar30 = (int ******)ppppppiStack_88[6];
            ppppppiStack_88[6] = (int *****)ppppppiVar11;
            if ((ppppppiVar30 != (int ******)0x0) &&
               ((pppppiVar36 = ppppppiVar30[2], pppppiVar36 == (int *****)0x0 ||
                (ppppppiVar30[2] = (int *****)((int)pppppiVar36 + -1), pppppiVar36 == (int *****)0x0
                )))) {
              (**(code **)(ZEXT48((*ppppppiVar30)[4]) * 4))(ppppppiVar30);
            }
            if ((int ******)ppppppiVar37[7] != (int ******)0x0) {
              ppppppiVar37[8] = (int *****)0x0;
              unnamed_function_14769(ppppppiVar37[7]);
            }
            ppppppiVar37[9] = (int *****)ppppppiVar16;
            ppppppiVar37[8] = (int *****)ppppppiVar29;
            ppppppiVar37[7] = (int *****)ppppppiVar17;
          }
code_r0x80064be7:
          unnamed_function_344(param1,param2,&uStack_2c);
          if (puStack_64 != (undefined8 *)0x0) {
            uStack_60 = uStack_60 & 0xffffffff00000000;
            unnamed_function_14769(puStack_64);
          }
          piVar28 = uStack_50;
          while (piVar28 != (int *)0x0) {
            iVar31 = *piVar28;
            unnamed_function_14769(piVar28);
            piVar28 = (int *)iVar31;
          }
          param1_00 = auStack_58._0_4_;
          auVar4._12_4_ = 0;
          auVar4._0_12_ = stack0xffffffac;
          _auStack_58 = auVar4 << 0x20;
          if (param1_00 != 0) {
            unnamed_function_14769(param1_00);
          }
          piVar28 = (int *)uStack_38;
          while (piVar28 != (int *)0x0) {
            iVar31 = *piVar28;
            unnamed_function_14769(piVar28);
            piVar28 = (int *)iVar31;
          }
          auVar10 = auStack_40;
          auVar5._12_4_ = 0;
          auVar5._0_12_ = _auStack_3c;
          _auStack_40 = auVar5 << 0x20;
          if (auVar10 != (undefined1  [4])0x0) {
            unnamed_function_14769(auVar10);
          }
          iVar31 = (int)uStack_2c;
          if ((int)uStack_2c != 0) {
            uStack_2c = uStack_2c & 0xffffffff;
            unnamed_function_14769(iVar31);
          }
        }
        else {
          if ((*(int *)(iVar15 + 0x18) == 0) ||
             (piVar28 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv
                                         (*(int *)(iVar15 + 0x18)), piVar28 == (int *)0x0)) {
code_r0x8006411c:
            unnamed_function_170(&iStack_bc,&uRam001df394,iVar15);
            iVar31 = iStack_bc;
            iStack_bc = 0;
            if (iVar31 != 0) {
              if (uStack_b8._4_1_ == '\x01') {
                if (*(int *)(iVar31 + 0x1c) != 0) {
                  *(undefined4 *)(iVar31 + 0x20) = 0;
                  unnamed_function_14769(*(int *)(iVar31 + 0x1c));
                }
                piVar28 = *(int **)(iVar31 + 0x18);
                if ((piVar28 != (int *)0x0) &&
                   ((iVar15 = piVar28[2], iVar15 == 0 || (piVar28[2] = iVar15 + -1, iVar15 == 0))))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
                }
                if (*(char *)(iVar31 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar31 + 8));
                }
              }
              unnamed_function_14769(iVar31);
            }
            goto code_r0x800641cd;
          }
          ppppppiVar16 = *(int *******)(iVar15 + 0x14);
          iVar19 = piVar28[1];
          piVar28[1] = iVar19 + -1;
          if (iVar19 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar19 = piVar28[2];
            if ((iVar19 == 0) || (piVar28[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          uVar26 = uRam001df2e4;
          iVar19 = iRam001df2e0;
          if (ppppppiVar16 != ppppppiVar30) goto code_r0x8006411c;
          iVar21 = *(int *)(iVar15 + 0x20);
          if (iVar21 != 0) {
            uVar14 = uRam001df2e4 - 1;
            bVar2 = uRam001df2e4 != 0;
            bVar1 = iRam001df2ec != 0;
            iVar22 = *(int *)(iVar15 + 0x1c);
            uVar38 = popcnt(uRam001df2e4);
code_r0x80063fdf:
            if (bVar2 && bVar1) {
              lVar3 = *(longlong *)(ppppppiVar30[0x15] + *(int *)(iVar22 + iVar31 * 4) * 8 + 6);
              _auStack_40 = lVar3;
              uVar25 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_40,8);
              if (uVar38 < 2) {
                uVar7 = uVar25 & uVar14;
              }
              else {
                uVar7 = uVar25;
                if (uVar26 <= uVar25) {
                  uVar7 = uVar25 % uVar26;
                }
              }
              piVar28 = *(int **)(iVar19 + uVar7 * 4);
              if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
                do {
                  uVar23 = piVar28[1];
                  if (uVar23 == uVar25) {
                    if (*(longlong *)(piVar28 + 2) == lVar3) goto code_r0x8006409e;
                  }
                  else {
                    if (uVar38 < 2) {
                      uVar23 = uVar23 & uVar14;
                    }
                    else if (uVar26 <= uVar23) {
                      uVar23 = uVar23 % uVar26;
                    }
                    if (uVar7 != uVar23) break;
                  }
                  piVar28 = (int *)*piVar28;
                  if (piVar28 == (int *)0x0) break;
                } while( true );
              }
            }
            goto code_r0x8006411c;
          }
code_r0x800640ac:
          puVar12 = (undefined4 *)export::_Znwm(0x34);
          *puVar12 = 0x17439c;
          *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar12 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar12 + 9) = ZEXT816(0);
          param1[1] = puVar12;
          *param1 = puVar12 + 3;
          unnamed_function_192(param1);
        }
        if (iStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        goto code_r0x80064cc0;
      }
    }
  }
  puVar12 = (undefined4 *)export::_Znwm(0x34);
  *puVar12 = 0x17439c;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar12 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar12 + 9) = ZEXT816(0);
  param1[1] = puVar12;
  *param1 = puVar12 + 3;
  unnamed_function_192(param1);
code_r0x80064cc0:
  if ((ppppppiVar11 != (int ******)0x0) &&
     (pppppiVar36 = ppppppiVar11[1], ppppppiVar11[1] = (int *****)((int)pppppiVar36 + -1),
     pppppiVar36 == (int *****)0x0)) {
    (**(code **)(ZEXT48((*ppppppiVar11)[2]) * 4))(ppppppiVar11);
    pppppiVar36 = ppppppiVar11[2];
    if ((pppppiVar36 == (int *****)0x0) ||
       (ppppppiVar11[2] = (int *****)((int)pppppiVar36 + -1), pppppiVar36 == (int *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar11)[4]) * 4))(ppppppiVar11);
    }
  }
  return;
code_r0x8006409e:
  iVar31 = iVar31 + 1;
  if (iVar31 == iVar21) goto code_r0x800640ac;
  goto code_r0x80063fdf;
}



/* F350   WASM index 350  Address 0x80064d1f */

void unnamed_function_350(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x3fffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined4 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x3fffffff;
  if ((uint)piVar1[2] < 0x1fffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x3fffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 2);
  }
  iVar2 = iVar2 * 4;
  *(undefined4 *)(iVar6 + iVar2) = *puVar4;
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined4 **)*param1 = (undefined4 *)(iVar6 + iVar2) + 1;
  return;
}



/* F351   WASM index 351  Address 0x80064dea */

void unnamed_function_351(byte *param1,int *param2)

{
  byte bVar1;
  uint uVar2;
  undefined4 param1_00;
  int iVar3;
  uint param2_00;
  longlong lStack_20;
  longlong *plStack_14;
  longlong **pplStack_10;
  longlong *plStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  iVar3 = 0;
  plStack_c = &lStack_20;
  bVar1 = *param1;
  if (bVar1 == 3) {
    if ((*(int *)(param1 + 4) == 0) &&
       (lStack_20 = (longlong)*(double *)(param1 + 0x10), lStack_20 != 0)) {
      plStack_14 = (longlong *)(*param2 + param2[1] * 8);
      pplStack_10 = &plStack_14;
      if (param2[1] == param2[2]) {
        piStack_8 = param2;
        unnamed_function_339(&pplStack_10);
      }
      else {
        *plStack_14 = lStack_20;
        plStack_14 = plStack_14 + 1;
      }
      param2[1] = (int)plStack_14 - *param2 >> 3;
    }
  }
  else if (bVar1 == 4) {
    uVar2 = 4;
    for (; (uVar2 == 2 || uVar2 - 4 < 3 && (param2_00 < *(uint *)(param1 + 8)));
        param2_00 = param2_00 + 1) {
      unnamed_function_351((byte *)(*(int *)(param1 + 0x10) + iVar3),param2);
      iVar3 = iVar3 + 0x20;
      uVar2 = (uint)*param1;
    }
  }
  else if (bVar1 == 5) {
    uVar2 = 5;
    for (; (uVar2 - 4 < 3 || uVar2 == 2 && (param2_00 < *(uint *)(param1 + 8)));
        param2_00 = param2_00 + 1) {
      param1_00 = unnamed_function_2051(param1,param2_00);
      unnamed_function_351((byte *)param1_00,param2);
      uVar2 = (uint)*param1;
    }
  }
  return;
}



/* F352   WASM index 352  Address 0x80064f2c */

void unnamed_function_352(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
              goto code_r0x8006524d;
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
  piVar2 = (int *)export::_Znwm(0x28);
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
  piVar2[9] = 0;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x800651b0;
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
code_r0x80065174:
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
    if (uVar9 < uVar4) goto code_r0x80065174;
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
code_r0x800651b0:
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
code_r0x8006524d:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F353   WASM index 353  Address 0x8006525a */

void unnamed_function_353(double *param1,double *param2,double *param3,double *param4)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar3 = param3[1];
  dVar4 = param2[1];
  dVar5 = *param3;
  dVar8 = *param2;
  bVar2 = (ulonglong)dVar3 < (ulonglong)dVar4;
  if (dVar8 != dVar5) {
    bVar2 = dVar5 < dVar8;
  }
  dVar6 = param1[1];
  dVar9 = *param1;
  bVar1 = (ulonglong)dVar4 < (ulonglong)dVar6;
  if (dVar8 != dVar9) {
    bVar1 = dVar8 < dVar9;
  }
  if (bVar1) {
    if (bVar2) {
      *param1 = dVar5;
      param1[1] = dVar3;
    }
    else {
      *param1 = dVar8;
      param1[1] = dVar4;
      *param2 = dVar9;
      param2[1] = dVar6;
      dVar3 = param3[1];
      dVar5 = *param3;
      bVar2 = (ulonglong)dVar3 < (ulonglong)dVar6;
      if (dVar5 != dVar9) {
        bVar2 = dVar5 < dVar9;
      }
      if (!bVar2) goto code_r0x800653a2;
      *param2 = dVar5;
      param2[1] = dVar3;
    }
    *param3 = dVar9;
    param3[1] = dVar6;
    dVar5 = dVar9;
    dVar3 = dVar6;
  }
  else if (bVar2) {
    *param2 = dVar5;
    param2[1] = dVar3;
    *param3 = dVar8;
    param3[1] = dVar4;
    dVar6 = param2[1];
    dVar9 = param1[1];
    dVar7 = *param2;
    dVar10 = *param1;
    bVar2 = (ulonglong)dVar6 < (ulonglong)dVar9;
    if (dVar7 != dVar10) {
      bVar2 = dVar7 < dVar10;
    }
    dVar5 = dVar8;
    dVar3 = dVar4;
    if (bVar2) {
      *param1 = dVar7;
      param1[1] = dVar6;
      *param2 = dVar10;
      param2[1] = dVar9;
      dVar5 = *param3;
      dVar3 = param3[1];
    }
  }
code_r0x800653a2:
  dVar4 = param4[1];
  dVar8 = *param4;
  bVar2 = (ulonglong)dVar4 < (ulonglong)dVar3;
  if (dVar5 != dVar8) {
    bVar2 = dVar8 < dVar5;
  }
  if (bVar2) {
    *param3 = dVar8;
    param3[1] = dVar4;
    *param4 = dVar5;
    param4[1] = dVar3;
    dVar5 = param3[1];
    dVar3 = param2[1];
    dVar4 = *param3;
    dVar8 = *param2;
    bVar2 = (ulonglong)dVar5 < (ulonglong)dVar3;
    if (dVar4 != dVar8) {
      bVar2 = dVar4 < dVar8;
    }
    if (bVar2) {
      *param2 = dVar4;
      param2[1] = dVar5;
      *param3 = dVar8;
      param3[1] = dVar3;
      dVar5 = param2[1];
      dVar3 = param1[1];
      dVar4 = *param2;
      dVar8 = *param1;
      bVar2 = (ulonglong)dVar5 < (ulonglong)dVar3;
      if (dVar4 != dVar8) {
        bVar2 = dVar4 < dVar8;
      }
      if (bVar2) {
        *param1 = dVar4;
        param1[1] = dVar5;
        *param2 = dVar8;
        param2[1] = dVar3;
      }
    }
  }
  return;
}



/* F354   WASM index 354  Address 0x8006546b */

undefined4 unnamed_function_354(double *param1,double *param2)

{
  bool bVar1;
  bool bVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double dVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  iVar6 = 0;
  iVar5 = 0;
  iVar4 = (int)param2 - (int)param1 >> 4;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      dVar8 = param2[-1];
      dVar10 = param1[1];
      dVar11 = param2[-2];
      dVar13 = *param1;
      bVar2 = (ulonglong)dVar8 < (ulonglong)dVar10;
      if (dVar11 != dVar13) {
        bVar2 = dVar11 < dVar13;
      }
      if (bVar2) {
        *param1 = dVar11;
        param1[1] = dVar8;
code_r0x8006590a:
        param2[-2] = dVar13;
        param2[-1] = dVar10;
        return 1;
      }
    }
    else if (iVar4 == 3) {
      pdVar9 = param2 + -1;
      dVar8 = *pdVar9;
      dVar11 = param1[3];
      pdVar3 = param2 + -2;
      dVar12 = *pdVar3;
      dVar14 = param1[2];
      bVar2 = (ulonglong)dVar8 < (ulonglong)dVar11;
      if (dVar14 != dVar12) {
        bVar2 = dVar12 < dVar14;
      }
      dVar10 = param1[1];
      dVar13 = *param1;
      bVar1 = (ulonglong)dVar11 < (ulonglong)dVar10;
      if (dVar14 != dVar13) {
        bVar1 = dVar14 < dVar13;
      }
      if (bVar1) {
        if (bVar2) {
          *param1 = dVar12;
          param1[1] = dVar8;
        }
        else {
          param1[2] = dVar13;
          *param1 = dVar14;
          param1[3] = dVar10;
          param1[1] = dVar11;
          dVar8 = *pdVar9;
          dVar11 = *pdVar3;
          bVar2 = (ulonglong)dVar8 < (ulonglong)dVar10;
          if (dVar11 != dVar13) {
            bVar2 = dVar11 < dVar13;
          }
          if (!bVar2) {
            return 1;
          }
          param1[2] = dVar11;
          param1[3] = dVar8;
        }
        goto code_r0x8006590a;
      }
      if (bVar2) {
        param1[2] = dVar12;
        param1[3] = dVar8;
        *pdVar3 = dVar14;
        *pdVar9 = dVar11;
        dVar11 = param1[3];
        dVar14 = param1[1];
        dVar8 = param1[2];
        dVar12 = *param1;
        bVar2 = (ulonglong)dVar11 < (ulonglong)dVar14;
        if (dVar8 != dVar12) {
          bVar2 = dVar8 < dVar12;
        }
        if (bVar2) {
code_r0x800658ea:
          param1[2] = dVar12;
          *param1 = dVar8;
          param1[3] = dVar14;
          param1[1] = dVar11;
          return 1;
        }
      }
    }
    else {
      if (iVar4 == 4) {
        unnamed_function_353(param1,param1 + 2,param1 + 4,param2 + -2);
        return 1;
      }
      if (iVar4 == 5) {
        unnamed_function_353(param1,param1 + 2,param1 + 4,param1 + 6);
        dVar8 = param2[-1];
        dVar11 = param1[7];
        dVar12 = param2[-2];
        dVar14 = param1[6];
        bVar2 = (ulonglong)dVar8 < (ulonglong)dVar11;
        if (dVar12 != dVar14) {
          bVar2 = dVar12 < dVar14;
        }
        if (bVar2) {
          param1[6] = dVar12;
          param1[7] = dVar8;
          param2[-2] = dVar14;
          param2[-1] = dVar11;
          dVar11 = param1[7];
          dVar8 = param1[6];
          dVar12 = param1[4];
          bVar2 = (ulonglong)dVar11 < (ulonglong)param1[5];
          if (dVar8 != dVar12) {
            bVar2 = dVar8 < dVar12;
          }
          if (bVar2) {
            param1[6] = dVar12;
            param1[4] = dVar8;
            param1[7] = param1[5];
            param1[5] = dVar11;
            dVar12 = param1[2];
            bVar2 = (ulonglong)dVar11 < (ulonglong)param1[3];
            if (dVar8 != dVar12) {
              bVar2 = dVar8 < dVar12;
            }
            if (bVar2) {
              param1[4] = dVar12;
              param1[2] = dVar8;
              param1[5] = param1[3];
              param1[3] = dVar11;
              dVar14 = param1[1];
              dVar12 = *param1;
              bVar2 = (ulonglong)dVar11 < (ulonglong)dVar14;
              if (dVar8 != dVar12) {
                bVar2 = dVar8 < dVar12;
              }
              if (bVar2) goto code_r0x800658ea;
            }
          }
        }
      }
      else {
        dVar8 = param1[5];
        dVar11 = param1[3];
        dVar12 = param1[4];
        dVar14 = param1[2];
        bVar2 = (ulonglong)dVar8 < (ulonglong)dVar11;
        if (dVar12 != dVar14) {
          bVar2 = dVar12 < dVar14;
        }
        dVar13 = param1[1];
        dVar10 = *param1;
        bVar1 = (ulonglong)dVar11 < (ulonglong)dVar13;
        if (dVar10 != dVar14) {
          bVar1 = dVar14 < dVar10;
        }
        if (bVar1) {
          if (bVar2) {
            param1[4] = dVar10;
            *param1 = dVar12;
            param1[5] = dVar13;
            param1[1] = dVar8;
          }
          else {
            param1[2] = dVar10;
            *param1 = dVar14;
            param1[3] = dVar13;
            param1[1] = dVar11;
            bVar2 = (ulonglong)dVar8 < (ulonglong)dVar13;
            if (dVar12 != dVar10) {
              bVar2 = dVar12 < dVar10;
            }
            if (bVar2) {
              param1[4] = dVar10;
              param1[2] = dVar12;
              param1[5] = dVar13;
              param1[3] = dVar8;
            }
          }
        }
        else if (bVar2) {
          param1[4] = dVar14;
          param1[2] = dVar12;
          param1[5] = dVar11;
          param1[3] = dVar8;
          bVar2 = (ulonglong)dVar8 < (ulonglong)dVar13;
          if (dVar12 != dVar10) {
            bVar2 = dVar12 < dVar10;
          }
          if (bVar2) {
            param1[2] = dVar10;
            *param1 = dVar12;
            param1[3] = dVar13;
            param1[1] = dVar8;
          }
        }
        if (param1 + 6 != param2) {
          pdVar9 = param1 + 4;
          pdVar3 = param1 + 6;
          do {
            dVar8 = pdVar3[1];
            dVar11 = *pdVar3;
            dVar12 = *pdVar9;
            bVar2 = (ulonglong)dVar8 < (ulonglong)pdVar9[1];
            if (dVar11 != dVar12) {
              bVar2 = dVar11 < dVar12;
            }
            if (bVar2) {
              *pdVar3 = dVar12;
              pdVar3[1] = pdVar9[1];
              iVar4 = iVar6;
              do {
                pdVar9 = (double *)((int)param1 + iVar4 + 0x18);
                dVar12 = *(double *)((int)param1 + iVar4 + 0x10);
                bVar2 = (ulonglong)dVar8 < (ulonglong)*pdVar9;
                if (dVar11 != dVar12) {
                  bVar2 = dVar11 < dVar12;
                }
                if (!bVar2) {
                  pdVar9 = (double *)((int)param1 + iVar4 + 0x20);
                  break;
                }
                *(double *)((int)param1 + iVar4 + 0x20) = dVar12;
                *(double *)((int)param1 + iVar4 + 0x28) = *pdVar9;
                iVar4 = iVar4 + -0x10;
                pdVar9 = param1;
              } while (iVar4 != -0x20);
              pdVar9[1] = dVar8;
              *pdVar9 = dVar11;
              iVar5 = iVar5 + 1;
              if (iVar5 == 8) {
                return (uint)(pdVar3 + 2 == param2);
              }
            }
            iVar6 = iVar6 + 0x10;
            pdVar7 = pdVar3 + 2;
            pdVar9 = pdVar3;
            pdVar3 = pdVar7;
          } while (pdVar7 != param2);
        }
      }
    }
  }
  return 1;
}



/* F355   WASM index 355  Address 0x8006591d */

int * unnamed_function_355(undefined8 *param1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 *param2;
  undefined8 *param1_00;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  
  uVar14 = 0;
  param2 = *(undefined8 **)param1;
  bVar2 = -1 < *(char *)((int)param1 + 0xb);
  param1_00 = param2;
  if (bVar2) {
    param1_00 = param1;
  }
  iVar15 = *(int *)((int)param1 + 4);
  iVar7 = iVar15;
  if (bVar2) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
  }
  uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,iVar7);
  uVar18 = uRam001df344;
  if (uRam001df344 != 0) {
    uVar14 = uRam001df344 - 1 & uVar4;
    uVar8 = popcnt(uRam001df344);
    if ((1 < uVar8) && (uVar14 = uVar4, uRam001df344 <= uVar4)) {
      uVar14 = uVar4 % uRam001df344;
    }
    puVar12 = *(undefined4 **)(iRam001df340 + uVar14 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar12, piVar6 != (int *)0x0)) {
      uVar10 = uRam001df344 - 1;
      do {
        uVar16 = piVar6[1];
        if (uVar4 == uVar16) {
          iVar17 = (int)*(char *)((int)piVar6 + 0x13);
          iVar5 = piVar6[3];
          if (-1 < iVar17) {
            iVar5 = iVar17;
          }
          if (iVar5 == iVar7) {
            piVar13 = (int *)piVar6[2];
            if (-1 < iVar17) {
              piVar13 = piVar6 + 2;
            }
            iVar5 = unnamed_function_14743(piVar13,param1_00,iVar7);
            if (iVar5 == 0) goto code_r0x80065dce;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar16 = uVar16 & uVar10;
          }
          else if (uVar18 <= uVar16) {
            uVar16 = uVar16 % uVar18;
          }
          if (uVar16 != uVar14) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  piVar6 = (int *)export::_Znwm(0x40);
  piVar6[1] = uVar4;
  *piVar6 = 0;
  if (bVar2) {
    piVar6[4] = *(int *)(param1 + 1);
    *(undefined8 *)(piVar6 + 2) = *param1;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar6 + 2,param2,iVar15);
  }
  piVar6[0xe] = 0;
  piVar6[0xf] = 0;
  *(undefined1 (*) [16])(piVar6 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar6 + 6) = ZEXT816(0);
  if ((float)(uRam001df34c + 1) <= fRam001df350 * (float)uVar18) goto code_r0x80065d24;
  uVar14 = (uint)((uVar18 & uVar18 - 1) != 0 || uVar18 < 3) | uVar18 << 1;
  uVar18 = (uint)CEIL((float)(uRam001df34c + 1) / fRam001df350);
  if (uVar14 <= uVar18) {
    uVar14 = uVar18;
  }
  if (uVar14 == 1) {
    uVar14 = 2;
  }
  else if ((uVar14 & uVar14 - 1) != 0) {
    uVar14 = export::_ZNSt3__212__next_primeEm(uVar14);
  }
  uVar18 = uRam001df344;
  if (uRam001df344 < uVar14) {
code_r0x80065b95:
    if (0x3fffffff < uVar14) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar7 = export::_Znwm(uVar14 << 2);
code_r0x80065bad:
    iVar15 = iRam001df340;
    bVar1 = iRam001df340 != 0;
    iRam001df340 = iVar7;
    if (bVar1) {
      unnamed_function_14769(iVar15);
    }
    piVar13 = piRam001df348;
    iVar7 = iRam001df340;
    uRam001df344 = uVar14;
    if (!bVar2) {
      if (uVar14 << 2 != 0) {
        memory_fill(0,uVar14 << 2,0,iRam001df340);
      }
      if (piRam001df348 != (int *)0x0) {
        uVar18 = piRam001df348[1];
        uVar8 = popcnt(uVar14);
        if (uVar8 < 2) {
          uVar18 = uVar18 & uVar14 - 1;
        }
        else if (uVar14 <= uVar18) {
          uVar18 = uVar18 % uVar14;
        }
        *(undefined4 *)(iRam001df340 + uVar18 * 4) = 0x1df348;
        piVar9 = (int *)*piVar13;
        if (piVar9 != (int *)0x0) {
          do {
            uVar10 = piVar9[1];
            if (uVar8 < 2) {
              uVar10 = uVar10 & uVar14 - 1;
            }
            else if (uVar14 <= uVar10) {
              uVar10 = uVar10 % uVar14;
            }
            piVar3 = piVar9;
            if (uVar10 != uVar18) {
              piVar11 = (int *)(iVar7 + uVar10 * 4);
              if (*piVar11 == 0) {
                *piVar11 = (int)piVar13;
                uVar18 = uVar10;
              }
              else {
                *piVar13 = *piVar9;
                *piVar9 = *(int *)*piVar11;
                *(int **)*piVar11 = piVar9;
                piVar3 = piVar13;
              }
            }
            piVar9 = (int *)*piVar3;
            piVar13 = piVar3;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
  }
  else if (uVar14 < uRam001df344) {
    uVar8 = (uint)CEIL((float)uRam001df34c / fRam001df350);
    if ((uRam001df344 < 3) || (uVar10 = popcnt(uRam001df344), 1 < uVar10)) {
      uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
    }
    else {
      iVar7 = clz(uVar8 - 1);
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - iVar7 & 0x1f);
      }
    }
    if (uVar14 <= uVar8) {
      uVar14 = uVar8;
    }
    if (uVar14 < uVar18) {
      if (uVar14 != 0) goto code_r0x80065b95;
      uVar14 = 0;
      bVar2 = true;
      iVar7 = 0;
      goto code_r0x80065bad;
    }
  }
  uVar18 = uRam001df344;
  if ((uRam001df344 & uRam001df344 - 1) == 0) {
    uVar14 = uRam001df344 - 1 & uVar4;
  }
  else {
    uVar14 = uVar4;
    if (uRam001df344 <= uVar4) {
      uVar14 = uVar4 % uRam001df344;
    }
  }
code_r0x80065d24:
  iVar7 = iRam001df340;
  puVar12 = (undefined4 *)(iRam001df340 + uVar14 * 4);
  piVar13 = (int *)*puVar12;
  if (piVar13 == (int *)0x0) {
    *piVar6 = (int)piRam001df348;
    piRam001df348 = piVar6;
    *puVar12 = 0x1df348;
    if (*piVar6 != 0) {
      uVar14 = *(uint *)(*piVar6 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar14 = uVar18 - 1 & uVar14;
      }
      else if (uVar18 <= uVar14) {
        uVar14 = uVar14 % uVar18;
      }
      *(int **)(iVar7 + uVar14 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar13;
    *piVar13 = (int)piVar6;
  }
  uRam001df34c = uRam001df34c + 1;
code_r0x80065dce:
  return piVar6 + 6;
}



/* F356   WASM index 356  Address 0x80065ddc */

/* WARNING: Removing unreachable block (ram,0x80065e0d) */

undefined4 unnamed_function_356(int *param1,uint param2,uint param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (((param2 <= (uint)param1[1]) && (param3 <= param1[1] - param2)) && (uVar1 = 1, param3 != 0)) {
    if (*param1 != 0) {
      memory_copy(0,0,param3,param2 + *param1,param4);
      return 1;
    }
    piVar2 = (int *)param1[3];
    if (piVar2 != (int *)0x0) {
      uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,param2,param3,param4);
      return uVar1;
    }
    uVar1 = 0;
    if (param1[2] != 0) {
      uVar1 = unnamed_function_6998(param1[2],param2,param3,param4);
    }
  }
  return uVar1;
}



/* F357   WASM index 357  Address 0x80065e5f */

void unnamed_function_357(int *param1,undefined4 *param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*param1_00) [16];
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  pauVar9 = (undefined1 (*) [16])param1[2];
  if ((undefined1 (*) [16])param1[3] != pauVar9) goto code_r0x80065fe7;
  pauVar4 = (undefined1 (*) [16])param1[1];
  param1_00 = (undefined1 (*) [16])*param1;
  if (pauVar4 != param1_00) {
    iVar10 = ((((int)pauVar4 - (int)param1_00 >> 2) + 1) / -2) * 4;
    iVar3 = (int)pauVar9 - (int)pauVar4;
    if (iVar3 != 0) {
      memory_copy(0,0,iVar3,pauVar4,*pauVar4 + iVar10);
    }
    param1[1] = param1[1] + iVar10;
    pauVar9 = (undefined1 (*) [16])(*pauVar4 + iVar10 + iVar3);
    goto code_r0x80065fe7;
  }
  uVar5 = 1;
  if (pauVar4 != pauVar9) {
    uVar5 = param1[3] - (int)param1_00 >> 1;
  }
  if (0x3fffffff < uVar5) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = export::_Znwm(uVar5 * 4);
  pauVar6 = (undefined1 (*) [16])(iVar3 + (uVar5 & 0xfffffffc));
  pauVar7 = pauVar6;
  if (pauVar4 != pauVar9) {
    pauVar7 = (undefined1 (*) [16])((int)pauVar6 + ((int)pauVar9 - (int)pauVar4));
    uVar8 = ((int)pauVar9 - (int)pauVar4) - 4;
    pauVar1 = pauVar6;
    pauVar2 = pauVar4;
    if ((0x2b < uVar8) && ((int)pauVar4 - ((uVar5 & 0x3ffffffc) + iVar3) < 0xfffffff1)) {
      uVar11 = (uVar8 >> 2) + 1;
      uVar12 = uVar11 & 0x7ffffffc;
      uVar8 = uVar12;
      do {
        *pauVar1 = *pauVar2;
        pauVar1 = pauVar1 + 1;
        pauVar2 = pauVar2 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      pauVar1 = (undefined1 (*) [16])(*pauVar6 + uVar12 * 4);
      pauVar2 = (undefined1 (*) [16])(*pauVar4 + uVar12 * 4);
      if (uVar12 == uVar11) goto code_r0x80065fc0;
    }
    do {
      *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar2;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 4);
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 4);
    } while (pauVar1 != pauVar7);
  }
code_r0x80065fc0:
  param1[3] = iVar3 + uVar5 * 4;
  param1[1] = (int)pauVar6;
  *param1 = iVar3;
  param1[2] = (int)pauVar7;
  if (pauVar4 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
code_r0x80065fe7:
  param1[2] = (int)(*pauVar9 + 4);
  *(undefined4 *)*pauVar9 = *param2;
  return;
}



/* F358   WASM index 358  Address 0x80066004 */

void unnamed_function_358(int *param1,undefined4 *param2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 *puVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar9) [16];
  uint uVar10;
  uint uVar11;
  
  pauVar3 = (undefined1 (*) [16])param1[1];
  param1_00 = (undefined1 (*) [16])*param1;
  pauVar4 = pauVar3;
  if (pauVar3 != param1_00) goto code_r0x80066195;
  pauVar4 = (undefined1 (*) [16])param1[3];
  pauVar9 = (undefined1 (*) [16])param1[2];
  if (pauVar4 != pauVar9) {
    puVar5 = *pauVar9 + ((((int)pauVar4 - (int)pauVar9 >> 2) + 1) / 2) * 4;
    iVar2 = (int)pauVar9 - (int)pauVar3;
    if (iVar2 != 0) {
      memory_copy(0,0,iVar2,pauVar3,(undefined1 (*) [16])(puVar5 + -iVar2));
    }
    param1[2] = (int)puVar5;
    pauVar4 = (undefined1 (*) [16])(puVar5 + -iVar2);
    goto code_r0x80066195;
  }
  uVar6 = 1;
  if (pauVar3 != pauVar9) {
    uVar6 = (int)pauVar4 - (int)param1_00 >> 1;
  }
  if (0x3fffffff < uVar6) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar2 = export::_Znwm(uVar6 * 4);
  pauVar4 = (undefined1 (*) [16])(iVar2 + (uVar6 + 3 & 0xfffffffc));
  pauVar7 = pauVar4;
  if (pauVar3 != pauVar9) {
    pauVar7 = (undefined1 (*) [16])((int)pauVar4 + ((int)pauVar9 - (int)pauVar3));
    uVar8 = ((int)pauVar9 - (int)pauVar3) - 4;
    pauVar9 = pauVar4;
    pauVar1 = pauVar3;
    if ((0x2b < uVar8) && ((int)pauVar3 - ((uVar6 + 3 & 0x7ffffffc) + iVar2) < 0xfffffff1)) {
      uVar10 = (uVar8 >> 2) + 1;
      uVar11 = uVar10 & 0x7ffffffc;
      uVar8 = uVar11;
      pauVar9 = pauVar3;
      pauVar1 = pauVar4;
      do {
        *pauVar1 = *pauVar9;
        pauVar1 = pauVar1 + 1;
        pauVar9 = pauVar9 + 1;
        uVar8 = uVar8 - 4;
      } while (uVar8 != 0);
      pauVar9 = (undefined1 (*) [16])(*pauVar4 + uVar11 * 4);
      pauVar1 = (undefined1 (*) [16])(*pauVar3 + uVar11 * 4);
      if (uVar11 == uVar10) goto code_r0x80066167;
    }
    do {
      *(undefined4 *)*pauVar9 = *(undefined4 *)*pauVar1;
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 4);
      pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
    } while (pauVar9 != pauVar7);
  }
code_r0x80066167:
  param1[3] = iVar2 + uVar6 * 4;
  param1[1] = (int)pauVar4;
  *param1 = iVar2;
  param1[2] = (int)pauVar7;
  if (pauVar3 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
    pauVar4 = (undefined1 (*) [16])param1[1];
  }
code_r0x80066195:
  *(undefined4 *)(pauVar4[-1] + 0xc) = *param2;
  param1[1] = (int)(pauVar4[-1] + 0xc);
  return;
}



/* F359   WASM index 359  Address 0x800661b4 */

void unnamed_function_359(ulonglong *param1)

{
  uint uVar1;
  int param1_00;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uStack_10;
  char cStack_8;
  
  uVar1 = uRam001df2f8;
  if ((uRam001df2f8 != 0) && (iRam001df300 != 0)) {
    uVar7 = *param1;
    uStack_10 = uVar7;
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(&uStack_10,8);
    uVar4 = uVar2 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(iRam001df2f4 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          if (*(ulonglong *)(piVar3 + 2) == uVar7) {
            unnamed_function_170(&uStack_10,0x1df2f4,piVar3);
            param1_00 = (int)uStack_10;
            uStack_10 = uStack_10 & 0xffffffff00000000;
            if (param1_00 == 0) {
              return;
            }
            if (((cStack_8 == '\x01') &&
                (piVar3 = *(int **)(param1_00 + 0x14), piVar3 != (int *)0x0)) &&
               (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
              iVar6 = piVar3[2];
              if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar8 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F360   WASM index 360  Address 0x80066325 */

void unnamed_function_360(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  if (*(int *)(param1 + 0x14) != 0) {
    import::h::blob_free(*(int *)(param1 + 0x14));
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F361   WASM index 361  Address 0x80066397 */

undefined4 * unnamed_function_361(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,param1[6],param1[7]);
  }
  else {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  }
  if (-1 < *(char *)((int)param1 + 0x2f)) {
    puVar1[0xb] = param1[0xb];
    *(undefined8 *)(puVar1 + 9) = *(undefined8 *)(param1 + 9);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 9,param1[9],param1[10]);
  return puVar1;
}



/* F362   WASM index 362  Address 0x80066454 */

void unnamed_function_362(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
    }
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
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



/* F363   WASM index 363  Address 0x800664ea */

undefined4 * unnamed_function_363(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  return puVar1;
}



/* F364_store_configure   WASM index 364  Address 0x80066529 */

void unnamed_function_364(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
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
  
  uVar1 = uRam001dcf50;
  if (*param3 == '\x05') {
    uStack_4 = 7;
    uStack_8 = 0x146daf;
    uStack_40 = 0x700146daf;
    iVar2 = unnamed_function_7015(param3,&uStack_40);
    if (iVar2 != 0) {
      uStack_c = 7;
      uStack_10 = 0x146daf;
      uStack_48 = 0x700146daf;
      uVar3 = unnamed_function_7014(param3,&uStack_48);
      uVar3 = unnamed_function_7010(uVar3);
      uRam001dcf40 = (undefined1)uVar3;
    }
    uStack_14 = 6;
    uStack_18 = 0x1336b2;
    uStack_50 = 0x6001336b2;
    iVar2 = unnamed_function_7015(param3,&uStack_50);
    if (iVar2 != 0) {
      uStack_1c = 6;
      uStack_20 = 0x1336b2;
      uStack_58 = 0x6001336b2;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
      uVar3 = (undefined4)*(undefined8 *)(pcVar4 + 8);
      uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar3 = 0;
        uVar5 = 0;
      }
      if ((double)CONCAT44(uVar5,uVar3) <= 0.0) {
        uVar3 = 0;
        uVar5 = 0;
      }
      uRam001dcf48 = CONCAT44(uVar5,uVar3);
      unnamed_function_318();
    }
    uStack_24 = 8;
    uStack_28 = 0x138d1e;
    uStack_60 = 0x800138d1e;
    iVar2 = unnamed_function_7015(param3,&uStack_60);
    uVar1 = uRam001dcf50;
    if (iVar2 != 0) {
      uStack_2c = 8;
      uStack_30 = 0x138d1e;
      uStack_68 = 0x800138d1e;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_68);
      uVar1 = 0;
      if (((byte)(*pcVar4 - 1U) < 2) && (0.0 < *(double *)(pcVar4 + 8))) {
        uStack_34 = 8;
        uStack_38 = 0x138d1e;
        uStack_70 = 0x800138d1e;
        pcVar4 = (char *)unnamed_function_7014(param3,&uStack_70);
        uVar1 = *(undefined8 *)(pcVar4 + 8);
        if (1 < (byte)(*pcVar4 - 1U)) {
          uVar1 = 0;
        }
      }
    }
  }
  uRam001dcf50 = uVar1;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F365_store_stats   WASM index 365  Address 0x80066737 */

void unnamed_function_365(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_748;
  undefined1 auStack_740 [16];
  undefined1 auStack_730 [16];
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [16];
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined1 auStack_610 [16];
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined8 uStack_570;
  undefined8 uStack_568;
  double dStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  double dStack_4d0;
  undefined8 uStack_4c8;
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  double dStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  double dStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined8 uStack_450;
  undefined8 uStack_448;
  double dStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined4 uStack_3b0;
  int *piStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  int iStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined1 uStack_390;
  undefined7 uStack_38f;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 uStack_360;
  undefined7 uStack_35f;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 uStack_330;
  undefined7 uStack_32f;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 uStack_300;
  undefined7 uStack_2ff;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined1 uStack_2d0;
  undefined7 uStack_2cf;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 uStack_2a0;
  undefined7 uStack_29f;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 uStack_270;
  undefined7 uStack_26f;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 uStack_240;
  undefined7 uStack_23f;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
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
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  dVar7 = 0.0;
  dVar6 = 0.0;
  if (iRam001df338 != 0) {
    iVar9 = iRam001df338 << 3;
    piVar4 = piRam001df334;
    do {
      if ((piVar4[1] != 0) &&
         (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar4[1]),
         piVar2 != (int *)0x0)) {
        if (*piVar4 != 0) {
          dVar6 = dVar6 + 1.0;
          dVar7 = dVar7 + (double)*(uint *)(*(int *)(*piVar4 + 0x14) + 4);
        }
        iVar8 = piVar2[1];
        piVar2[1] = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      piVar4 = piVar4 + 2;
      iVar9 = iVar9 + -8;
    } while (iVar9 != 0);
  }
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  if (iRam001df2cc != iRam001df2d0) {
    piVar4 = (int *)(iRam001df2cc + (uRam001df2d8 / 0x2a) * 4);
    puVar5 = (undefined8 *)(*piVar4 + (uRam001df2d8 % 0x2a) * 0xc);
    uVar10 = iRam001df2dc + uRam001df2d8;
    iVar9 = *(int *)(iRam001df2cc + (uVar10 / 0x2a) * 4);
    while (puVar5 != (undefined8 *)(iVar9 + (uVar10 % 0x2a) * 0xc)) {
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_58 = *(int *)(puVar5 + 1);
        uStack_60 = *puVar5;
      }
      uStack_48 = 0;
      uStack_50 = 3;
      puStack_3c = (undefined4 *)export::_Znwm(0x18);
      *puStack_3c = 0x174328;
      *(undefined8 *)(puStack_3c + 1) = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      puStack_3c[5] = iStack_58;
      *(undefined8 *)(puStack_3c + 3) = uStack_60;
      puStack_40 = puStack_3c + 3;
      uStack_60 = 0;
      iStack_58 = 0;
      uStack_3c8 = 0;
      auStack_3e8._1_7_ = uStack_4f;
      auStack_3e8[0] = uStack_50;
      auStack_3e8._8_8_ = uStack_48;
      auStack_3d8._4_4_ = puStack_3c;
      auStack_3d8._0_4_ = puStack_40;
      auStack_3d8._8_8_ = 0;
      unnamed_function_7013(&uStack_28,auStack_3e8);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      if ((int)puVar5 - *piVar4 == 0x1f8) {
        puVar5 = (undefined8 *)piVar4[1];
        piVar4 = piVar4 + 1;
      }
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x174360;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar3;
  *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
  uStack_64 = 7;
  uStack_68 = 0x146daf;
  uStack_90 = 1;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_408 = 0;
  auStack_400 = ZEXT816(0);
  uStack_3f0 = 0x700146daf;
  uStack_418 = CONCAT71(uStack_8f,1);
  uStack_410 = 0x3ff0000000000000;
  if (uRam001df38c == 0) {
    uStack_410 = 0;
  }
  if (cRam001dcf40 == '\0') {
    uStack_410 = 0;
  }
  uStack_88 = uStack_410;
  unnamed_function_7016(param1,&uStack_3f0,&uStack_418);
  uStack_94 = 7;
  uStack_98 = 0x135b91;
  uStack_c0 = 2;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_438 = 0;
  auStack_430 = ZEXT816(0);
  dStack_440 = (double)uRam001df38c;
  uStack_420 = 0x700135b91;
  uStack_448 = CONCAT71(uStack_bf,2);
  dStack_b8 = dStack_440;
  unnamed_function_7016(param1,&uStack_420,&uStack_448);
  uStack_c4 = 6;
  uStack_c8 = 0x1353ea;
  uStack_f0 = 2;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_468 = 0;
  auStack_460 = ZEXT816(0);
  uStack_450 = 0x6001353ea;
  uStack_478 = CONCAT71(uStack_ef,2);
  dStack_470 = dVar6;
  dStack_e8 = dVar6;
  unnamed_function_7016(param1,&uStack_450,&uStack_478);
  uStack_f4 = 10;
  uStack_f8 = 0x135724;
  uStack_120 = 2;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_498 = 0;
  auStack_490 = ZEXT816(0);
  uStack_480 = 0xa00135724;
  uStack_4a8 = CONCAT71(uStack_11f,2);
  dStack_4a0 = dVar7;
  dStack_118 = dVar7;
  unnamed_function_7016(param1,&uStack_480,&uStack_4a8);
  uStack_124 = 8;
  uStack_128 = 0x132502;
  uStack_150 = 2;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_4c8 = 0;
  auStack_4c0 = ZEXT816(0);
  dStack_4d0 = (double)uRam001df2ec;
  uStack_4b0 = 0x800132502;
  uStack_4d8 = CONCAT71(uStack_14f,2);
  dStack_148 = dStack_4d0;
  unnamed_function_7016(param1,&uStack_4b0,&uStack_4d8);
  uStack_154 = 0xd;
  uStack_158 = 0x1356a6;
  uStack_180 = 2;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_4f8 = 0;
  auStack_4f0 = ZEXT816(0);
  uStack_178 = uRam001df3a8;
  uStack_500 = uRam001df3a8;
  uStack_4e0 = 0xd001356a6;
  uStack_508 = CONCAT71(uStack_17f,2);
  unnamed_function_7016(param1,&uStack_4e0,&uStack_508);
  uStack_184 = 6;
  uStack_188 = 0x1336b2;
  uStack_1b0 = 2;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_528 = 0;
  auStack_520 = ZEXT816(0);
  uStack_1a8 = uRam001dcf48;
  uStack_530 = uRam001dcf48;
  uStack_510 = 0x6001336b2;
  uStack_538 = CONCAT71(uStack_1af,2);
  unnamed_function_7016(param1,&uStack_510,&uStack_538);
  uStack_1b4 = 9;
  uStack_1b8 = 0x13145d;
  uStack_1e0 = 2;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_558 = 0;
  auStack_550 = ZEXT816(0);
  dStack_560 = (double)uRam001df330;
  uStack_540 = 0x90013145d;
  uStack_568 = CONCAT71(uStack_1df,2);
  dStack_1d8 = dStack_560;
  unnamed_function_7016(param1,&uStack_540,&uStack_568);
  uStack_1e4 = 0xd;
  uStack_1e8 = 0x135698;
  uStack_210 = 2;
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  uStack_588 = 0;
  auStack_580 = ZEXT816(0);
  uStack_208 = uRam001df3b0;
  uStack_590 = uRam001df3b0;
  uStack_570 = 0xd00135698;
  uStack_598 = CONCAT71(uStack_20f,2);
  unnamed_function_7016(param1,&uStack_570,&uStack_598);
  uStack_214 = 6;
  uStack_218 = 0x134299;
  uStack_240 = 2;
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_5b8 = 0;
  auStack_5b0 = ZEXT816(0);
  uStack_238 = uRam001df280;
  uStack_5c0 = uRam001df280;
  uStack_5a0 = 0x600134299;
  uStack_5c8 = CONCAT71(uStack_23f,2);
  unnamed_function_7016(param1,&uStack_5a0,&uStack_5c8);
  uStack_244 = 6;
  uStack_248 = 0x13445d;
  uStack_270 = 2;
  uStack_260 = 0;
  auStack_258 = ZEXT816(0);
  uStack_5e8 = 0;
  auStack_5e0 = ZEXT816(0);
  uStack_268 = uRam001df290;
  uStack_5f0 = uRam001df290;
  uStack_5d0 = 0x60013445d;
  uStack_5f8 = CONCAT71(uStack_26f,2);
  unnamed_function_7016(param1,&uStack_5d0,&uStack_5f8);
  uStack_274 = 0xb;
  uStack_278 = 0x135ce1;
  uStack_2a0 = 2;
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  uStack_618 = 0;
  auStack_610 = ZEXT816(0);
  uStack_298 = uRam001df298;
  uStack_620 = uRam001df298;
  uStack_600 = 0xb00135ce1;
  uStack_628 = CONCAT71(uStack_29f,2);
  unnamed_function_7016(param1,&uStack_600,&uStack_628);
  uStack_2a4 = 9;
  uStack_2a8 = 0x135704;
  uStack_2d0 = 2;
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  uStack_648 = 0;
  auStack_640 = ZEXT816(0);
  uStack_2c8 = uRam001df2a0;
  uStack_650 = uRam001df2a0;
  uStack_630 = 0x900135704;
  uStack_658 = CONCAT71(uStack_2cf,2);
  unnamed_function_7016(param1,&uStack_630,&uStack_658);
  uStack_2d4 = 7;
  uStack_2d8 = 0x14681b;
  uStack_300 = 2;
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  uStack_678 = 0;
  auStack_670 = ZEXT816(0);
  uStack_2f8 = uRam001df2b0;
  uStack_680 = uRam001df2b0;
  uStack_660 = 0x70014681b;
  uStack_688 = CONCAT71(uStack_2ff,2);
  unnamed_function_7016(param1,&uStack_660,&uStack_688);
  uStack_304 = 9;
  uStack_308 = 0x1360fb;
  uStack_330 = 2;
  uStack_320 = 0;
  auStack_318 = ZEXT816(0);
  uStack_6a8 = 0;
  auStack_6a0 = ZEXT816(0);
  uStack_328 = uRam001df2b8;
  uStack_6b0 = uRam001df2b8;
  uStack_690 = 0x9001360fb;
  uStack_6b8 = CONCAT71(uStack_32f,2);
  unnamed_function_7016(param1,&uStack_690,&uStack_6b8);
  uStack_334 = 0xd;
  uStack_338 = 0x13577c;
  uStack_360 = 2;
  uStack_350 = 0;
  auStack_348 = ZEXT816(0);
  uStack_6d8 = 0;
  auStack_6d0 = ZEXT816(0);
  uStack_358 = uRam001df2c0;
  uStack_6e0 = uRam001df2c0;
  uStack_6c0 = 0xd0013577c;
  uStack_6e8 = CONCAT71(uStack_35f,2);
  unnamed_function_7016(param1,&uStack_6c0,&uStack_6e8);
  uStack_364 = 6;
  uStack_368 = 0x1357de;
  uStack_390 = 2;
  uStack_380 = 0;
  auStack_378 = ZEXT816(0);
  uStack_708 = 0;
  auStack_700 = ZEXT816(0);
  uStack_388 = uRam001df2a8;
  uStack_710 = uRam001df2a8;
  uStack_6f0 = 0x6001357de;
  uStack_718 = CONCAT71(uStack_38f,2);
  unnamed_function_7016(param1,&uStack_6f0,&uStack_718);
  uStack_394 = 10;
  uStack_398 = 0x1357e5;
  uStack_748 = CONCAT71(uStack_27,uStack_28);
  uStack_3b8 = uStack_20;
  uStack_3b0 = uStack_18;
  piStack_3ac = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_3a8 = auStack_10;
  iStack_3a4 = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_3a0 = auStack_c._4_4_;
  iStack_39c = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_720 = 0xa001357e5;
  auStack_740._8_4_ = uStack_18;
  auStack_740._0_8_ = uStack_20;
  auStack_740._12_4_ = piStack_14;
  auStack_730 = _auStack_10;
  uStack_3c0 = uStack_748;
  unnamed_function_7016(param1,&uStack_720,&uStack_748);
  uVar1 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar9 + -1, iVar9 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar9 + -1, iVar9 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar9 = *(int *)(uVar1 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F366_store_faultLog   WASM index 366  Address 0x80067714 */

void unnamed_function_366(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *param8;
  uint param7;
  undefined8 *puVar5;
  int iVar6;
  int param2_00;
  uint uVar7;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_10 = 0;
  uStack_8 = 0;
  if (iRam001df358 != 0) {
    iVar4 = iRam001df358 << 3;
    puVar2 = puRam001df354;
    do {
      uStack_18 = *puVar2;
      unnamed_function_367(&uStack_28,&uStack_18);
      uVar7 = (uint)uStack_20._3_1_;
      param8 = (undefined8 *)uStack_28;
      if (-1 < (int)uVar7) {
        param8 = &uStack_28;
      }
      param7 = uStack_28._4_4_;
      if (-1 < (int)uVar7) {
        param7 = uVar7;
      }
      param2_00 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        param2_00 = 10;
      }
      iVar6 = uStack_10._4_4_;
      if (bVar1) {
        iVar6 = (int)uStack_8._3_1_;
      }
      if ((uint)(param2_00 - iVar6) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,param2_00,(param7 + iVar6) - param2_00,iVar6,iVar6,0,param7,param8);
      }
      else if (param7 != 0) {
        puVar5 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar5 = &uStack_10;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,param8,iVar6 + (int)puVar5);
        }
        iVar6 = param7 + iVar6;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar6,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar6,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar5) = 0;
      }
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
    if ((int)uStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,(undefined8 *)uStack_10,uStack_10._4_4_);
      goto code_r0x80067896;
    }
  }
  uStack_20 = uStack_8;
  uStack_28 = uStack_10;
code_r0x80067896:
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar3;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar3 + 3) = uStack_28;
  puVar3[5] = uStack_20;
  *(undefined4 **)(param1 + 0x10) = puVar3 + 3;
  uStack_28 = 0;
  uStack_20 = 0;
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F367   WASM index 367  Address 0x80067928 */

void unnamed_function_367(undefined4 *param1,byte *param2)

{
  byte bVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)export::_Znwm(0x20);
  *(undefined8 *)(param1 + 1) = 0x8000002000000010;
  *param1 = puVar2;
  puVar2[0x10] = 0;
  bVar1 = *param2;
  puVar2[1] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  *puVar2 = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[1];
  puVar2[3] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[2] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[2];
  puVar2[5] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[4] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[3];
  puVar2[7] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[6] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[4];
  puVar2[9] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[8] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[5];
  puVar2[0xb] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[10] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[6];
  puVar2[0xd] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[0xc] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  bVar1 = param2[7];
  puVar2[0xf] = *(undefined1 *)((bVar1 & 0xf) + 0x140bb1);
  puVar2[0xe] = *(undefined1 *)((bVar1 >> 4) + 0x140bb1);
  return;
}



/* F368_store_packUse   WASM index 368  Address 0x80067a6b */

void unnamed_function_368(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  for (piVar4 = (int *)iRam001df348; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar3;
    auStack_10 = (undefined1  [4])(puVar3 + 3);
    if (*(char *)((int)piVar4 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_60,piVar4[2],piVar4[3]);
    }
    else {
      iStack_58 = piVar4[4];
      uStack_60 = *(undefined8 *)(piVar4 + 2);
    }
    uStack_48 = 0;
    uStack_50 = 3;
    puStack_3c = (undefined4 *)export::_Znwm(0x18);
    *puStack_3c = 0x174328;
    *(undefined8 *)(puStack_3c + 1) = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    puStack_3c[5] = iStack_58;
    *(undefined8 *)(puStack_3c + 3) = uStack_60;
    puStack_40 = puStack_3c + 3;
    uStack_60 = 0;
    iStack_58 = 0;
    uStack_140 = 0;
    auStack_160._1_7_ = uStack_4f;
    auStack_160[0] = uStack_50;
    auStack_160._8_8_ = uStack_48;
    auStack_150._4_4_ = puStack_3c;
    auStack_150._0_4_ = puStack_40;
    auStack_150._8_8_ = 0;
    unnamed_function_7013(&uStack_28,auStack_160);
    if (iStack_58 < 0) {
      unnamed_function_14769((undefined4)uStack_60);
    }
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_88 = 2;
    uStack_80 = *(undefined8 *)(piVar4 + 6);
    auStack_178 = ZEXT816(0);
    uStack_168 = 0;
    auStack_188._1_7_ = uStack_87;
    auStack_188[0] = 2;
    auStack_188._8_8_ = uStack_80;
    unnamed_function_7013(&uStack_28,auStack_188);
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_b0 = 2;
    uStack_a8 = *(undefined8 *)(piVar4 + 8);
    auStack_1a0 = ZEXT816(0);
    uStack_190 = 0;
    auStack_1b0._1_7_ = uStack_af;
    auStack_1b0[0] = 2;
    auStack_1b0._8_8_ = uStack_a8;
    unnamed_function_7013(&uStack_28,auStack_1b0);
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_d8 = 2;
    uStack_d0 = *(undefined8 *)(piVar4 + 10);
    auStack_1c8 = ZEXT816(0);
    uStack_1b8 = 0;
    auStack_1d8._1_7_ = uStack_d7;
    auStack_1d8[0] = 2;
    auStack_1d8._8_8_ = uStack_d0;
    unnamed_function_7013(&uStack_28,auStack_1d8);
    if (*(char *)((int)piVar4 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_110,piVar4[0xc],piVar4[0xd]);
    }
    else {
      iStack_108 = piVar4[0xe];
      uStack_110 = *(undefined8 *)(piVar4 + 0xc);
    }
    uStack_f8 = 0;
    uStack_100 = 3;
    puStack_ec = (undefined4 *)export::_Znwm(0x18);
    *puStack_ec = 0x174328;
    *(undefined8 *)(puStack_ec + 1) = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    puStack_ec[5] = iStack_108;
    *(undefined8 *)(puStack_ec + 3) = uStack_110;
    puStack_f0 = puStack_ec + 3;
    uStack_110 = 0;
    iStack_108 = 0;
    uStack_1e0 = 0;
    auStack_200._1_7_ = uStack_ff;
    auStack_200[0] = uStack_100;
    auStack_200._8_8_ = uStack_f8;
    auStack_1f0._4_4_ = puStack_ec;
    auStack_1f0._0_4_ = puStack_f0;
    auStack_1f0._8_8_ = 0;
    unnamed_function_7013(&uStack_28,auStack_200);
    if (iStack_108 < 0) {
      unnamed_function_14769((undefined4)uStack_110);
    }
    auStack_228._1_7_ = uStack_27;
    auStack_228[0] = uStack_28;
    auStack_228._8_8_ = uStack_20;
    uStack_128 = uStack_18;
    piStack_124 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_120 = auStack_10;
    iStack_11c = auStack_c._0_4_;
    if (auStack_c._0_4_ != 0) {
      *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
    }
    uStack_118 = auStack_c._4_4_;
    iStack_114 = auStack_c._8_4_;
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
    uStack_208 = auStack_10._8_8_;
    auStack_218._4_4_ = piStack_14;
    auStack_218._0_4_ = uStack_18;
    auStack_218._8_4_ = auStack_10;
    auStack_218._12_4_ = auStack_c._0_4_;
    auStack_138 = auStack_228;
    unnamed_function_7013(param1,auStack_228);
    uVar2 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
  }
  return;
}



/* F369_store_ensure   WASM index 369  Address 0x800680bc */

void unnamed_function_369(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  uint param2_00;
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 param1_00;
  int iVar6;
  undefined4 uVar7;
  longlong param2_01;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 **ppuStack_50;
  char **ppcStack_4c;
  undefined8 *puStack_48;
  int iStack_44;
  char *pcStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x1384fa;
  uStack_68 = 0x3001384fa;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_1c = 4;
  uStack_20 = 0x1439bf;
  uVar5 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar5 = 0;
    uVar7 = 0;
  }
  uStack_10 = CONCAT44(uVar7,uVar5);
  uStack_70 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
  uVar2 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    uVar2 = *(undefined4 *)(pcVar1 + 0x10);
  }
  unnamed_function_190(&iStack_18,uVar2);
  if ((iStack_18 == 0) || (*(int *)(iStack_18 + 0xc) == 0)) {
    unnamed_function_370(&uStack_10);
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_30 = 3;
    uStack_34 = 0x136068;
    param2_00 = 0;
    iStack_24 = 0;
    uStack_2c = 0;
    uStack_78 = 0x300136068;
    uVar2 = unnamed_function_7014(param3,&uStack_78);
    iVar6 = unnamed_function_7011(uVar2);
    if (iVar6 != 0) {
      do {
        param1_00 = *(undefined4 *)(iStack_18 + 0xc);
        pcVar1 = (char *)unnamed_function_7012(uVar2,param2_00);
        param2_01 = (longlong)*(double *)(pcVar1 + 8);
        if (1 < (byte)(*pcVar1 - 1U)) {
          param2_01 = 0;
        }
        pcStack_3c = (char *)unnamed_function_2062(param1_00,param2_01);
        puStack_60 = (undefined8 *)((int)uStack_2c + uStack_2c._4_4_ * 4);
        puStack_48 = &uStack_2c;
        ppcStack_4c = &pcStack_3c;
        ppuStack_50 = &puStack_60;
        if (uStack_2c._4_4_ == iStack_24) {
          unnamed_function_350(&ppuStack_50);
          puVar4 = puStack_60;
        }
        else {
          *(char **)puStack_60 = pcStack_3c;
          puVar4 = (undefined8 *)((int)puStack_60 + 4);
        }
        uStack_2c = CONCAT44((int)puVar4 - (int)uStack_2c >> 2,(int)uStack_2c);
        uVar3 = unnamed_function_7011(uVar2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar3);
    }
    unnamed_function_344(&pcStack_3c,*(undefined4 *)(iStack_18 + 0xc),&uStack_2c);
    iStack_44 = 0x1747bc;
    puStack_48 = (undefined8 *)0x93;
    ppuStack_50 = (undefined8 **)export::_Znwm(8);
    pcVar1 = pcStack_3c;
    *(ulonglong *)ppuStack_50 = CONCAT44(uVar7,uVar5);
    if (*pcStack_3c == '\x01') {
      if (pcStack_3c[1] == '\0') {
        unnamed_function_370(ppuStack_50);
      }
    }
    else {
      if (*(int *)(pcStack_3c + 0x14) == *(int *)(pcStack_3c + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x10,&ppuStack_50);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_3c + 0x10) + *(int *)(pcStack_3c + 0x14) * 0x10);
        *puVar4 = CONCAT44(ppcStack_4c,ppuStack_50);
        *(undefined8 **)(puVar4 + 1) = puStack_48;
        *(int *)((int)puVar4 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          puStack_48 = (undefined8 *)0x0;
          iStack_44 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar4 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    iVar6 = 0x1747cc;
    iStack_54 = 0x1747cc;
    uStack_58 = 0x94;
    puStack_60 = (undefined8 *)export::_Znwm(8);
    pcVar1 = pcStack_3c;
    *puStack_60 = CONCAT44(uVar7,uVar5);
    if (*pcStack_3c == '\x01') {
      if (pcStack_3c[1] == '\x01') {
        unnamed_function_370(puStack_60);
      }
    }
    else {
      if (*(int *)(pcStack_3c + 0x20) == *(int *)(pcStack_3c + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x1c,&puStack_60);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_3c + 0x1c) + *(int *)(pcStack_3c + 0x20) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1747cc;
        *puVar4 = CONCAT44(uStack_5c,puStack_60);
        *(undefined4 *)(puVar4 + 1) = 0x94;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar1 + 0x20) = (int)puVar4 - *(int *)(pcVar1 + 0x1c) >> 4;
      iVar6 = iStack_54;
    }
    if (*(uint *)(iVar6 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_60);
    }
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(ppuStack_50);
    }
    if ((piStack_38 != (int *)0x0) &&
       (iVar6 = piStack_38[1], piStack_38[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
      iVar6 = piStack_38[2];
      if ((iVar6 == 0) || (piStack_38[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    iVar6 = (int)uStack_2c;
    if ((int)uStack_2c != 0) {
      uStack_2c = uStack_2c & 0xffffffff;
      unnamed_function_14769(iVar6);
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
  return;
}



/* F370   WASM index 370  Address 0x8006857d */

void unnamed_function_370(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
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
  undefined8 uStack_50;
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
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_b8 = *param1;
  piStack_8 = piStack_4 + 3;
  uStack_98 = 0x3001384fa;
  uStack_c0 = CONCAT71(uStack_57,2);
  uStack_b0 = 0;
  uStack_50 = uStack_b8;
  auStack_40 = auStack_a8;
  unnamed_function_7016(auStack_28,&uStack_98,&uStack_c0);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  uStack_80 = 0x3ff0000000000000;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_e8 = 0x3ff0000000000000;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x20013c8de;
  uStack_f0 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
  uStack_8c = 0xd;
  uStack_90 = 0x1469ae;
  uStack_f8 = 0xd001469ae;
  unnamed_function_6993(&uStack_f8,auStack_28);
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



/* F371   WASM index 371  Address 0x8006885a */

void unnamed_function_371(undefined4 *param1,undefined4 param2)

{
  unnamed_function_370(*param1);
  return;
}



/* F372   WASM index 372  Address 0x80068866 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_372(undefined4 param1,int *param2)

{
  undefined8 *param2_00;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  undefined8 *param1_00;
  int iVar5;
  uint param2_01;
  int iVar6;
  int *piVar7;
  int *param1_01;
  int param3;
  int iStack_e0;
  undefined8 *puStack_dc;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint auStack_8c [2];
  undefined1 uStack_81;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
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
  char acStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int aiStack_8 [2];
  
  uStack_44 = 0;
  uStack_10 = 0;
  uStack_18 = 0;
  puVar2 = (undefined4 *)*param2;
  if (puVar2 == (undefined4 *)0x0) {
    uStack_48 = 0;
  }
  else {
    uStack_44 = puVar2[1];
    uStack_48 = *puVar2;
  }
  uStack_a0 = CONCAT44(uStack_44,uStack_48);
  unnamed_function_7018(acStack_40,&uStack_a0,&uStack_18);
  iVar6 = uStack_18._4_4_;
  if (-1 < uStack_10._3_1_) {
    iVar6 = (int)uStack_10._3_1_;
  }
  if ((iVar6 == 0) && (acStack_40[0] == '\x05')) {
    uStack_4c = 1;
    uStack_50 = 0x1305f1;
    uStack_a8 = 0x1001305f1;
    pcVar1 = (char *)unnamed_function_7014(acStack_40,&uStack_a8);
    if ((0xfd < (byte)(*pcVar1 - 3U)) && (*(double *)(pcVar1 + 8) == 1.0)) {
      uStack_54 = 7;
      uStack_58 = 0x135b91;
      uStack_b0 = 0x700135b91;
      pcVar1 = (char *)unnamed_function_7014(acStack_40,&uStack_b0);
      if (*pcVar1 == '\x05') {
        uStack_60 = 0x145ba8;
        uStack_5c = 1;
        uStack_b8 = 0x100145ba8;
        pcVar1 = (char *)unnamed_function_7014(acStack_40,&uStack_b8);
        if (*pcVar1 == '\x02') {
          iRam001df3b8 = (int)*(double *)(pcVar1 + 8);
        }
        else if (*pcVar1 == '\x03') {
          piVar7 = (int *)0x1c0b90;
          if (*pcVar1 == '\x03') {
            piVar7 = *(int **)(pcVar1 + 0x10);
          }
          param1_01 = (int *)*piVar7;
          if (-1 < *(char *)((int)piVar7 + 0xb)) {
            param1_01 = piVar7;
          }
          iRam001df3b8 = unnamed_function_14737(param1_01,0,0x10);
        }
        uStack_64 = 7;
        uStack_68 = 0x135b91;
        uStack_c0 = 0x700135b91;
        pcVar1 = (char *)unnamed_function_7014(acStack_40,&uStack_c0);
        piVar7 = (int *)0x1c0b84;
        if (*pcVar1 == '\x05') {
          piVar7 = *(int **)(pcVar1 + 0x20);
        }
        if (piVar7[1] != 0) {
          iVar3 = piVar7[1] * 0x38;
          iVar6 = *piVar7;
          uStack_7c = 1;
          uStack_80 = 0x14045a;
          do {
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar1 = (char *)unnamed_function_7014(iVar6 + 0x10,&uStack_c8);
            uStack_81 = 0;
            auStack_8c[0] = auStack_8c[0] & 0xffffff00;
            puVar4 = *(uint **)(pcVar1 + 0x10);
            if (*pcVar1 != '\x03') {
              puVar4 = auStack_8c;
            }
            if (*(char *)((int)puVar4 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_78,*puVar4,puVar4[1]);
            }
            else {
              uStack_70 = puVar4[2];
              uStack_78 = *(undefined8 *)puVar4;
            }
            iVar5 = uStack_78._4_4_;
            if (-1 < uStack_70._3_1_) {
              iVar5 = (int)uStack_70._3_1_;
            }
            if (iVar5 == 0x10) {
              aiStack_8[1] = 0x1df380;
              aiStack_8[0] = iVar6;
              unnamed_function_374(auStack_8c,aiStack_8 + 1,iVar6,aiStack_8);
              param1_00 = (undefined8 *)(auStack_8c[0] + 0x14);
              if (param1_00 == &uStack_78) goto code_r0x80068b86;
              iVar5 = (int)uStack_70._3_1_;
              if (*(char *)(auStack_8c[0] + 0x1f) < '\0') {
                param3 = uStack_78._4_4_;
                param2_00 = (undefined8 *)uStack_78;
                if (-1 < iVar5) {
                  param3 = iVar5;
                  param2_00 = &uStack_78;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (param1_00,param2_00,param3);
                goto code_r0x80068b86;
              }
              if (iVar5 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1_00,(undefined8 *)uStack_78,uStack_78._4_4_);
                goto code_r0x80068b86;
              }
              *(uint *)(auStack_8c[0] + 0x1c) = uStack_70;
              *param1_00 = uStack_78;
            }
            else {
code_r0x80068b86:
              if ((int)uStack_70 < 0) {
                unnamed_function_14769((undefined8 *)uStack_78);
              }
            }
            iVar6 = iVar6 + 0x38;
            iVar3 = iVar3 + -0x38;
          } while (iVar3 != 0);
        }
        iVar6 = iRam001df38c;
        uStack_90 = 8;
        uStack_94 = 0x14334d;
        uStack_d0 = 0x80014334d;
        pcVar1 = (char *)unnamed_function_7014(acStack_40,&uStack_d0);
        uStack_81 = 1;
        auStack_8c[0] = CONCAT22(auStack_8c[0]._2_2_,0x3f);
        puVar4 = *(uint **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar4 = auStack_8c;
        }
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_78,*puVar4,puVar4[1]);
        }
        else {
          uStack_70 = puVar4[2];
          uStack_78 = *(undefined8 *)puVar4;
        }
        iStack_e0 = iVar6;
        puStack_dc = (undefined8 *)uStack_78;
        if (-1 < (int)uStack_70) {
          puStack_dc = &uStack_78;
        }
        unnamed_function_7048(1,0x16b651,&iStack_e0);
        if ((int)uStack_70 < 0) {
          unnamed_function_14769((undefined8 *)uStack_78);
        }
        param2_01 = (uint)(iRam001df38c != 0);
        goto code_r0x80068ca7;
      }
    }
  }
  unnamed_function_7048(2,0x135b69,0);
  param2_01 = 0;
code_r0x80068ca7:
  unnamed_function_322(param1,param2_01);
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar6 = piStack_2c[2];
    if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F373   WASM index 373  Address 0x80068dd3 */

void unnamed_function_373(int *param1,int *param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  char *apcStack_30 [2];
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param1;
  if (*param2 == 0) {
    unnamed_function_7048(2,0x12ea7d,0);
    unnamed_function_322(puVar4,0);
  }
  else {
    unnamed_function_1606(&pcStack_8,*(undefined4 *)puVar4[4],((undefined4 *)puVar4[4])[1],*param2);
    uVar5 = puVar4[2];
    iVar6 = puVar4[3];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_c = 0x1747ec;
    uStack_10 = 0x95;
    puStack_18 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_8;
    puStack_18[1] = iVar6;
    *puStack_18 = uVar5;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_372(puStack_18,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar3 = CONCAT44(uStack_14,puStack_18);
        *(undefined4 *)(puVar3 + 1) = uStack_10;
        *(int *)((int)puVar3 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    uVar5 = *puVar4;
    iVar6 = puVar4[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iVar2 = 0x1747fc;
    iStack_1c = 0x1747fc;
    uStack_20 = 0x96;
    puVar4 = (undefined4 *)export::_Znwm(8);
    puVar4[1] = iVar6;
    *puVar4 = uVar5;
    puStack_28 = puVar4;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        apcStack_30[0] = *(char **)(pcStack_8 + 0xc);
        if (-1 < pcStack_8[0x17]) {
          apcStack_30[0] = pcStack_8 + 0xc;
        }
        unnamed_function_7048(2,0x136b7e,apcStack_30);
        unnamed_function_322(puVar4,0);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_28);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1747fc;
        *puVar3 = CONCAT44(uStack_24,puVar4);
        *(undefined4 *)(puVar3 + 1) = 0x96;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar3 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar2 = iStack_1c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_28);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F374   WASM index 374  Address 0x800690ab */

void unnamed_function_374(undefined4 *param1,int *param2,int *param3,int *param4)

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
              goto code_r0x800693bb;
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
  piVar2 = (int *)export::_Znwm(0x20);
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
  piVar2[7] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8006931e;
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
code_r0x800692e2:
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
    if (uVar9 < uVar4) goto code_r0x800692e2;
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
code_r0x8006931e:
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
code_r0x800693bb:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F375   WASM index 375  Address 0x800693c7 */

void unnamed_function_375(undefined4 *param1,undefined4 param2)

{
  unnamed_function_372(*param1,param2);
  return;
}



/* F376   WASM index 376  Address 0x800693d4 */

void unnamed_function_376(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int aiStack_10 [4];
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136b7e,aiStack_10);
  unnamed_function_322(param1_00,0);
  return;
}



/* F377   WASM index 377  Address 0x80069415 */

void unnamed_function_377(int *param1,uint param2)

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
        memory_fill(0,param2 - uVar2,0,*param1 + uVar2);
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
      memory_fill(0,param2 - uVar2,0,iVar1 + uVar2);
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



/* F378   WASM index 378  Address 0x800694f5 */

void unnamed_function_378(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x15555555 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined8 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0x15555555;
  if ((uint)piVar1[2] < 0xaaaaaaa) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x15555555 < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 * 0xc);
  }
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0xc);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  iVar8 = piVar1[1];
  iVar2 = (int)puVar6 + iVar8 * -0xc;
  iVar5 = *piVar1;
  if (iVar8 * 0xc != 0) {
    memory_copy(0,0,iVar8 * 0xc,iVar5,iVar2);
  }
  piVar1[1] = (iVar8 * 0xc + 0xc) / 0xc;
  *piVar1 = iVar2;
  piVar1[2] = uVar3;
  if (iVar5 != 0) {
    unnamed_function_14769(iVar5);
  }
  *(int *)*param1 = (int)puVar6 + 0xc;
  return;
}



/* F379   WASM index 379  Address 0x800695f4 */

void unnamed_function_379(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x1fffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined8 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x1fffffff;
  if ((uint)piVar1[2] < 0xfffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x1fffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 3);
  }
  iVar2 = iVar2 * 8;
  *(undefined8 *)(iVar6 + iVar2) = *puVar4;
  *puVar4 = 0;
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(undefined8 **)*param1 = (undefined8 *)(iVar6 + iVar2) + 1;
  return;
}



/* F380   WASM index 380  Address 0x800696c5 */

void unnamed_function_380(int param1)

{
  (**(code **)((ulonglong)**(uint **)(param1 + 0xc) * 4))(param1 + 0xc);
  return;
}



/* F381   WASM index 381  Address 0x800696da */

undefined4 * unnamed_function_381(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param1 = 0x174860;
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  iVar2 = param1[0x17];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x18] != 0) {
      iVar3 = param1[0x18] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[0x17];
    }
    param1[0x18] = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  piVar1 = (int *)param1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    unnamed_function_14769(param1[2]);
  }
  return param1;
}



/* F382   WASM index 382  Address 0x80069816 */

void unnamed_function_382(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_381(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F383   WASM index 383  Address 0x80069822 */

/* WARNING: Removing unreachable block (ram,0x80069861) */

uint unnamed_function_383(int param1,uint param2,uint param3,undefined4 param4)

{
  undefined4 *******param8;
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined8 *apuStack_40 [3];
  undefined1 auStack_34 [4];
  int *piStack_30;
  undefined4 ******ppppppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  if (*(uint *)(param1 + 0x34) < param2) {
    return 0;
  }
  if (*(uint *)(param1 + 0x34) - param2 < param3) {
    return 0;
  }
  uVar3 = 1;
  if (param3 != 0) {
    uVar7 = *(uint *)(param1 + 0x50);
    if (param2 + param3 <= uVar7) {
      memory_copy(0,0,param3,*(int *)(param1 + 0x38) + param2,param4);
      return 1;
    }
    if (param2 < *(uint *)(param1 + 0x44)) {
      uVar3 = 0;
      if (uVar7 <= param2) {
        uVar11 = *(uint *)(param1 + 0x58);
        if (uVar11 == 0) {
          iVar13 = 0;
        }
        else {
          do {
            uVar12 = uVar11 + uVar3 >> 1;
            uVar1 = uVar12;
            if (*(uint *)(*(int *)(param1 + 0x54) + uVar12 * 0x20) <= param2) {
              uVar1 = uVar11;
              uVar3 = uVar12 + 1;
            }
            uVar11 = uVar1;
          } while (uVar3 < uVar11);
          if (uVar3 == 0) {
            iVar13 = 0;
          }
          else {
            iVar13 = uVar3 - 1;
            piVar8 = (int *)(*(int *)(param1 + 0x54) + iVar13 * 0x20);
            if (param2 < (uint)(piVar8[1] + *piVar8)) {
              uVar3 = param2 - *piVar8;
              if (uVar3 + param3 <= (uint)piVar8[2]) {
                uVar6 = unnamed_function_384(param1,param2 - (uVar7 + piVar8[3]),param3,param4);
                return uVar6;
              }
              uVar10 = *(undefined8 *)(piVar8 + 6);
              puVar4 = (undefined4 *)unnamed_function_338(uVar10);
              uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
              if (puVar4 == (undefined4 *)0x0) {
                dRam001df2a8 = dRam001df2a8 + 1.0;
                iVar14 = (int)*(char *)(param1 + 0x13);
                iVar15 = *(int *)(param1 + 0xc);
                if (-1 < iVar14) {
                  iVar15 = iVar14;
                }
                uVar3 = iVar15 + 1;
                if (0x7fffffee < uVar3) {
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar9 = *(int *)(param1 + 8);
                if (uVar3 < 0xb) {
                  uStack_18 = CONCAT13((char)uVar3,(undefined3)uStack_18);
                  puVar5 = &uStack_20;
                }
                else {
                  puVar5 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
                  uStack_18 = (uVar3 & 0x7ffffff0) + 0x80000010;
                  uStack_20 = CONCAT44(uVar3,puVar5);
                }
                if (iVar15 != 0) {
                  if (-1 < iVar14) {
                    iVar9 = param1 + 8;
                  }
                  memory_copy(0,0,iVar15,iVar9,puVar5);
                }
                *(undefined2 *)(iVar15 + (int)puVar5) = 0x40;
                export::_ZNSt3__29to_stringEm
                          (&ppppppuStack_2c,*(undefined4 *)(*(int *)(param1 + 0x54) + iVar13 * 0x20)
                          );
                param8 = (undefined4 *******)ppppppuStack_2c;
                if (-1 < cStack_21) {
                  uStack_28 = (int)cStack_21;
                  param8 = &ppppppuStack_2c;
                }
                iVar15 = (uStack_18 & 0x7fffffff) - 1;
                iVar14 = (int)uStack_18._3_1_;
                if (-1 < iVar14) {
                  iVar15 = 10;
                }
                iVar9 = uStack_20._4_4_;
                if (-1 < iVar14) {
                  iVar9 = iVar14;
                }
                if ((uint)(iVar15 - iVar9) < uStack_28) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_20,iVar15,(uStack_28 + iVar9) - iVar15,iVar9,iVar9,0,uStack_28,
                             param8);
                }
                else if (uStack_28 != 0) {
                  puVar5 = (undefined8 *)uStack_20;
                  if (-1 < iVar14) {
                    puVar5 = &uStack_20;
                  }
                  if (uStack_28 != 0) {
                    memory_copy(0,0,uStack_28,param8,iVar9 + (int)puVar5);
                  }
                  iVar9 = uStack_28 + iVar9;
                  if ((int)uStack_18 < 0) {
                    uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
                  }
                  else {
                    uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar9 + (int)puVar5) = 0;
                }
                uStack_8 = uStack_18;
                uStack_10 = uStack_20;
                uStack_20 = 0;
                uStack_18 = 0;
                if ((cStack_21 < '\0') &&
                   (unnamed_function_14769(ppppppuStack_2c), (int)uStack_18 < 0)) {
                  unnamed_function_14769((undefined8 *)uStack_20);
                }
                if (0xf < uRam001df2dc) {
                  puVar4 = (undefined4 *)
                           (puRam001df2cc[uRam001df2d8 / 0x2a] + (uRam001df2d8 % 0x2a) * 0xc);
                  if (*(char *)((int)puVar4 + 0xb) < '\0') {
                    unnamed_function_14769(*puVar4);
                  }
                  uRam001df2d8 = uRam001df2d8 + 1;
                  uRam001df2dc = uRam001df2dc - 1;
                  if (0x53 < uRam001df2d8) {
                    unnamed_function_14769(*puRam001df2cc);
                    puRam001df2cc = puRam001df2cc + 1;
                    uRam001df2d8 = uRam001df2d8 - 0x2a;
                  }
                }
                iVar15 = ((int)puRam001df2d0 - (int)puRam001df2cc >> 2) * 0x2a + -1;
                if (puRam001df2cc == puRam001df2d0) {
                  iVar15 = 0;
                }
                if (uRam001df2d8 + uRam001df2dc == iVar15) {
                  unnamed_function_385(0x1df2c8);
                }
                puVar5 = (undefined8 *)0x0;
                if (puRam001df2cc != puRam001df2d0) {
                  puVar5 = (undefined8 *)
                           (puRam001df2cc[(uRam001df2dc + uRam001df2d8) / 0x2a] +
                           ((uRam001df2dc + uRam001df2d8) % 0x2a) * 0xc);
                }
                if ((int)uStack_8 < 0) {
                  puVar2 = (undefined8 *)uStack_10;
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (puVar5,(undefined8 *)uStack_10,uStack_10._4_4_);
                }
                else {
                  *(uint *)(puVar5 + 1) = uStack_8;
                  *puVar5 = uStack_10;
                  puVar2 = &uStack_10;
                }
                uRam001df2dc = uRam001df2dc + 1;
                apuStack_40[0] = puVar2;
                unnamed_function_7048(2,0x136b43,apuStack_40);
                if (*(int *)(param1 + 0x6c) != 0) {
                  piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv
                                            (*(int *)(param1 + 0x6c));
                  uStack_20 = CONCAT44(piVar8,(undefined8 *)uStack_20);
                  if (piVar8 != (int *)0x0) {
                    uStack_20 = CONCAT44(piVar8,*(int *)(param1 + 0x68));
                    if (((*(int *)(param1 + 0x68) != 0) &&
                        (unnamed_function_334(auStack_34,&uStack_20,iVar13),
                        piStack_30 != (int *)0x0)) &&
                       (iVar13 = piStack_30[1], piStack_30[1] = iVar13 + -1, iVar13 == 0)) {
                      uVar10 = CONCAT44(uVar6,piStack_30);
                      (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(uVar10);
                      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
                      iVar13 = piStack_30[2];
                      if ((iVar13 == 0) || (piStack_30[2] = iVar13 + -1, iVar13 == 0)) {
                        uVar10 = CONCAT44(uVar6,piStack_30);
                        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(uVar10);
                        uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
                      }
                    }
                    iVar13 = piVar8[1];
                    piVar8[1] = iVar13 + -1;
                    if (iVar13 == 0) {
                      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(CONCAT44(uVar6,piVar8));
                      iVar13 = piVar8[2];
                      if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                      }
                    }
                  }
                }
                if ((int)uStack_8 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_10);
                }
                return 0;
              }
              if ((uint)puVar4[3] < uVar3) {
                return 0;
              }
              if (puVar4[3] - uVar3 < param3) {
                return 0;
              }
              iVar13 = *(int *)*puVar4;
              if (iVar13 == 0) {
                dVar16 = auRam001df2b8._8_8_;
                auRam001df2b8._0_8_ = auRam001df2b8._0_8_ + 1.0;
                auRam001df2b8._8_8_ = dVar16 + (double)param3;
                uVar6 = unnamed_function_356((int *)*puVar4,puVar4[2] + uVar3,param3,param4);
                return uVar6;
              }
              if (param3 != 0) {
                memory_copy(0,0,param3,iVar13 + puVar4[2] + uVar3,param4);
              }
              return 1;
            }
            iVar13 = piVar8[2] - (piVar8[1] + piVar8[3]);
          }
        }
        uVar3 = unnamed_function_384(param1,(iVar13 + param2) - uVar7,param3,param4);
      }
    }
    else {
      uVar7 = param2 - *(uint *)(param1 + 0x44);
      if (*(uint *)(param1 + 0x40) < uVar7) {
        return 0;
      }
      uVar3 = 0;
      if (param3 <= *(uint *)(param1 + 0x40) - uVar7) {
        if (*(char *)(param1 + 0x29) != '\x01') {
          if (param3 != 0) {
            memory_copy(0,0,param3,*(int *)(param1 + 0x3c) + uVar7,param4);
          }
          return 1;
        }
        uVar6 = unnamed_function_356
                          (*(undefined4 *)(param1 + 0x14),*(int *)(param1 + 0x30) + uVar7,param3,
                           param4);
        return uVar6;
      }
    }
  }
  return uVar3;
}



/* F384   WASM index 384  Address 0x80069ef6 */

undefined4 unnamed_function_384(int param1,uint param2,uint param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint param2_00;
  double dVar4;
  
  if (*(uint *)(param1 + 0x4c) < param2) {
    return 0;
  }
  if (*(uint *)(param1 + 0x4c) - param2 < param3) {
    return 0;
  }
  if (*(char *)(param1 + 0x28) == '\x01') {
    dVar4 = auRam001df2b8._8_8_;
    auRam001df2b8._0_8_ = auRam001df2b8._0_8_ + 1.0;
    auRam001df2b8._8_8_ = dVar4 + (double)param3;
    piVar2 = *(int **)(param1 + 0x14);
    param2_00 = *(int *)(param1 + 0x2c) + param2;
    if ((uint)piVar2[1] < param2_00) {
      return 0;
    }
    if (piVar2[1] - param2_00 < param3) {
      return 0;
    }
    if (*piVar2 == 0) {
      piVar3 = (int *)piVar2[3];
      if (piVar3 != (int *)0x0) {
        uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,param2_00,param3,param4)
        ;
        return uVar1;
      }
      if (piVar2[2] == 0) {
        return 0;
      }
      uVar1 = unnamed_function_6998(piVar2[2],param2_00,param3,param4);
      return uVar1;
    }
    if (param3 != 0) {
      memory_copy(0,0,param3,param2_00 + *piVar2,param4);
    }
  }
  else if (param3 != 0) {
    memory_copy(0,0,param3,*(int *)(param1 + 0x48) + param2,param4);
  }
  return 1;
}



/* F385   WASM index 385  Address 0x80069fe0 */

void unnamed_function_385(undefined1 (*param1) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  int param1_00;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (*(uint *)param1[1] < 0x2a) {
    uVar2 = *(int *)(*param1 + 8) - *(int *)(*param1 + 4);
    iVar5 = *(int *)(*param1 + 0xc);
    uVar6 = iVar5 - *(int *)*param1;
    if (uVar2 < uVar6) {
      if (iVar5 == *(int *)(*param1 + 8)) {
        iStack_10 = export::_Znwm(0x1f8);
        unnamed_function_358(param1,&iStack_10);
        piVar8 = *(int **)(*param1 + 4);
        *(int **)(*param1 + 4) = piVar8 + 1;
        iStack_10 = *piVar8;
        unnamed_function_357(param1,&iStack_10);
      }
      else {
        iStack_10 = export::_Znwm(0x1f8);
        unnamed_function_357(param1,&iStack_10);
      }
    }
    else {
      uVar3 = 1;
      if (iVar5 != *(int *)*param1) {
        uVar3 = (int)uVar6 >> 1;
      }
      if (0x3fffffff < uVar3) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iStack_10 = export::_Znwm(uVar3 * 4);
      iStack_4 = iStack_10 + uVar3 * 4;
      iStack_c = iStack_10 + uVar2;
      iStack_8 = iStack_c;
      uStack_14 = export::_Znwm(0x1f8);
      unnamed_function_357(&iStack_10,&uStack_14);
      iVar5 = *(int *)(*param1 + 8);
      iVar7 = *(int *)(*param1 + 4);
      if (iVar5 != iVar7) {
        do {
          iVar5 = iVar5 + -4;
          unnamed_function_358(&iStack_10,iVar5);
          iVar7 = *(int *)(*param1 + 4);
        } while (iVar5 != iVar7);
        iVar5 = *(int *)(*param1 + 8);
      }
      param1_00 = *(int *)*param1;
      uVar4 = *(undefined4 *)(*param1 + 0xc);
      auVar1._4_4_ = iStack_c;
      auVar1._0_4_ = iStack_10;
      auVar1._8_4_ = iStack_8;
      auVar1._12_4_ = iStack_4;
      *param1 = auVar1;
      iStack_8 = iVar5 - (iVar5 - iVar7 & 0xfffffffcU);
      if (param1_00 != 0) {
        iStack_10 = param1_00;
        iStack_c = iVar7;
        iStack_4 = uVar4;
        unnamed_function_14769(param1_00);
      }
    }
  }
  else {
    *(uint *)param1[1] = *(uint *)param1[1] - 0x2a;
    piVar8 = *(int **)(*param1 + 4);
    *(int **)(*param1 + 4) = piVar8 + 1;
    iStack_10 = *piVar8;
    unnamed_function_357(param1,&iStack_10);
  }
  return;
}



/* F386   WASM index 386  Address 0x8006a198 */

undefined4 * unnamed_function_386(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x18);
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
  puVar1[5] = param1[5];
  return puVar1;
}



/* F387   WASM index 387  Address 0x8006a216 */

undefined4 * unnamed_function_387(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar5 = param1[1];
  puVar1[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  uVar3 = param1[3];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = param1[2];
    iVar5 = uVar3 << 3;
    uVar2 = export::_Znwm(iVar5);
    puVar1[4] = uVar3;
    puVar1[2] = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    puVar1[3] = uVar3;
  }
  return puVar1;
}



/* F388   WASM index 388  Address 0x8006a2ac */

void unnamed_function_388(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(int *)(param1 + 8) != 0) {
      *(undefined4 *)(param1 + 0xc) = 0;
      unnamed_function_14769(*(int *)(param1 + 8));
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



/* F389   WASM index 389  Address 0x8006a32c */

void unnamed_function_389(int param1)

{
  if (*(int *)(param1 + 0xc) != 0) {
    *(undefined4 *)(param1 + 0x10) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xc));
  }
  return;
}



/* F390   WASM index 390  Address 0x8006a34e */

void unnamed_function_390(int param1,int *param2,char *param3)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdStack_8;
  int *piStack_4;
  
  unnamed_function_391(&pdStack_8,param1,param2);
  if (pdStack_8 != (double *)0x0) {
    piVar2 = *(int **)(param1 + 0x28);
    if (piVar2 != (int *)0x0) {
      iVar6 = (int)*(char *)((int)piVar2 + 0xb);
      iVar8 = piVar2[1];
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      iVar9 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      if (iVar8 == iVar7) {
        piVar4 = (int *)*piVar2;
        if (-1 < iVar6) {
          piVar4 = piVar2;
        }
        piVar3 = (int *)*param2;
        if (-1 < iVar9) {
          piVar3 = param2;
        }
        iVar8 = unnamed_function_14743(piVar4,piVar3,iVar8);
        if (iVar8 == 0) {
          if ((param3 != (char *)0x0) && (param3[0x11] == '\x01')) {
            piVar2[6] = 0;
            piVar2[7] = 0;
            *(char *)(piVar2 + 8) = param3[0x10];
          }
          goto code_r0x8006a704;
        }
      }
    }
    uVar1 = 0x3fc3333333333333;
    if ((param3 != (char *)0x0) && (*param3 == '\x01')) {
      uVar1 = *(undefined8 *)(param3 + 8);
    }
    if (piVar2 != (int *)0x0) {
      iVar8 = *(int *)(param1 + 0x2c);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      *(int **)(param1 + 0x30) = piVar2;
      piVar2 = *(int **)(param1 + 0x34);
      *(int *)(param1 + 0x34) = iVar8;
      if ((piVar2 != (int *)0x0) && (iVar8 = piVar2[1], piVar2[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      *(undefined8 *)(param1 + 0x58) = uVar1;
      *(undefined8 *)(param1 + 0x60) = uVar1;
    }
    piVar2 = (int *)export::_Znwm(0x70);
    *piVar2 = 0x1748f8;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar4 = piVar2 + 4;
    memory_fill(0,0x60,0,piVar4);
    if (param2 != piVar4) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar4,*param2,param2[1]);
      }
      else {
        piVar2[6] = param2[2];
        *(undefined8 *)piVar4 = *(undefined8 *)param2;
      }
    }
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar2[7] = (int)pdStack_8;
    piVar3 = (int *)piVar2[8];
    piVar2[8] = (int)piStack_4;
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar2[10] = 0;
    piVar2[0xb] = 0;
    if (param3 == (char *)0x0) {
      *(undefined1 *)(piVar2 + 0xc) = 0;
      *(int **)(param1 + 0x28) = piVar4;
      piVar4 = *(int **)(param1 + 0x2c);
      *(int **)(param1 + 0x2c) = piVar2;
      piVar2[1] = piVar2[1] + 1;
      if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    else {
      *(int **)(param1 + 0x28) = piVar4;
      *(char *)(piVar2 + 0xc) = param3[0x10];
      piVar4 = *(int **)(param1 + 0x2c);
      *(int **)(param1 + 0x2c) = piVar2;
      piVar2[1] = piVar2[1] + 1;
      if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar8 = piVar4[2];
        if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      dVar5 = *(double *)(param3 + 0x18);
      if ((0.0 < dVar5) && (dVar5 < 1.0)) {
        *(double *)(*(int *)(param1 + 0x28) + 0x28) = dVar5 * *pdStack_8;
      }
    }
    iVar8 = piVar2[1];
    piVar2[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar8 = piVar2[2];
      if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
code_r0x8006a704:
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F391   WASM index 391  Address 0x8006a761 */

void unnamed_function_391(int *param1,int param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined8 uStack_28;
  uint uStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  char cStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = unnamed_function_169(param2,param3);
  if (iVar1 == 0) {
    iVar1 = unnamed_function_169(param2 + 0x14,param3);
    if (iVar1 == 0) {
      param1[0] = 0;
      param1[1] = 0;
    }
    else {
      uStack_28 = *(undefined8 *)(iVar1 + 0x14);
      uVar4 = *(uint *)(iVar1 + 0x1c);
      iVar5 = *(int *)(iVar1 + 0x20);
      if (*(int *)(iVar5 + 4) != 0) {
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0x1743cc;
      }
      uStack_20 = uVar4;
      iStack_1c = iVar5;
      unnamed_function_170(aiStack_18,param2 + 0x14,iVar1);
      iVar1 = aiStack_18[0];
      aiStack_18[0] = 0;
      if (iVar1 != 0) {
        if (cStack_10 == '\x01') {
          uVar2 = *(uint *)(*(int *)(iVar1 + 0x20) + 4);
          if (uVar2 != 0) {
            (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(iVar1 + 0x14));
          }
          if (*(char *)(iVar1 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar1 + 8));
          }
        }
        unnamed_function_14769(iVar1);
      }
      if (*(char *)(iVar5 + 8) == '\x01') {
        param1[0] = 0;
        param1[1] = 0;
      }
      else {
        (**(code **)((ulonglong)uVar4 * 4))(param1,&uStack_28);
        if (*param1 != 0) {
          uStack_8 = param3;
          iStack_4 = param2;
          unnamed_function_176(aiStack_18,&iStack_4,param3,&uStack_8);
          iVar1 = *param1;
          iVar5 = param1[1];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          *(int *)(aiStack_18[0] + 0x14) = iVar1;
          piVar3 = *(int **)(aiStack_18[0] + 0x18);
          *(int *)(aiStack_18[0] + 0x18) = iVar5;
          if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
            iVar1 = piVar3[2];
            if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
        }
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))((undefined4)uStack_28);
      }
    }
  }
  else {
    *param1 = *(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar1 + 0x18);
    param1[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  return;
}



/* F392   WASM index 392  Address 0x8006a951 */

void unnamed_function_392(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0xaaaaaaa < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar4 = (undefined8 *)param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = 0xaaaaaaa;
  if ((uint)piVar1[2] < 0x5555555) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0xaaaaaaa < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 * 0x18);
  }
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0x18);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  puVar6[2] = puVar4[2];
  iVar5 = piVar1[1];
  iVar2 = *piVar1;
  if (iVar5 * 0x18 != 0) {
    memory_copy(0,0,iVar5 * 0x18,iVar2,puVar6 + iVar5 * -3);
  }
  piVar1[1] = (iVar5 * 0x18 + 0x18) / 0x18;
  *piVar1 = (int)(puVar6 + iVar5 * -3);
  piVar1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  *(undefined8 **)*param1 = puVar6 + 3;
  return;
}



/* F393   WASM index 393  Address 0x8006aa59 */

void unnamed_function_393(int param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_391(&iStack_8,param1,param2);
  if (iStack_8 == 0) goto code_r0x8006ad2a;
  piVar1 = *(int **)(param1 + 0x48);
  if (piVar1 == (int *)0x0) {
code_r0x8006ab25:
    piVar1 = *(int **)(param1 + 0x54);
    *(undefined8 *)(param1 + 0x50) = 0;
    if (piVar1 != (int *)0x0) {
      iVar6 = piVar1[1];
      piVar1[1] = iVar6 + -1;
joined_r0x8006ab20:
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  else {
    iVar4 = (int)*(char *)((int)piVar1 + 0xb);
    iVar6 = piVar1[1];
    if (-1 < iVar4) {
      iVar6 = iVar4;
    }
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    iVar5 = param2[1];
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar6 == iVar5) {
      piVar3 = (int *)*piVar1;
      if (-1 < iVar4) {
        piVar3 = piVar1;
      }
      piVar2 = (int *)*param2;
      if (-1 < iVar7) {
        piVar2 = param2;
      }
      iVar6 = unnamed_function_14743(piVar3,piVar2,iVar6);
      if (iVar6 == 0) goto code_r0x8006ab25;
    }
    if (piVar1[3] == 0) goto code_r0x8006ab25;
    iVar6 = *(int *)(param1 + 0x4c);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    *(int **)(param1 + 0x50) = piVar1;
    piVar1 = *(int **)(param1 + 0x54);
    *(int *)(param1 + 0x54) = iVar6;
    if (piVar1 != (int *)0x0) {
      iVar6 = piVar1[1];
      piVar1[1] = iVar6 + -1;
      goto joined_r0x8006ab20;
    }
  }
  piVar1 = (int *)export::_Znwm(0x70);
  *piVar1 = 0x1748f8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar3 = piVar1 + 4;
  memory_fill(0,0x60,0,piVar3);
  if (param2 != piVar3) {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar3,*param2,param2[1]);
    }
    else {
      piVar1[6] = param2[2];
      *(undefined8 *)piVar3 = *(undefined8 *)param2;
    }
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  piVar1[7] = iStack_8;
  piVar2 = (int *)piVar1[8];
  piVar1[8] = (int)piStack_4;
  if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *(undefined1 *)(piVar1 + 0xc) = 1;
  *(int **)(param1 + 0x48) = piVar3;
  piVar3 = *(int **)(param1 + 0x4c);
  *(int **)(param1 + 0x4c) = piVar1;
  piVar1[1] = piVar1[1] + 1;
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar6 = piVar1[1];
  piVar1[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x8006ad2a:
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F394   WASM index 394  Address 0x8006ad87 */

void unnamed_function_394(int param1,int *param2,int param3)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 *param2_00;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_391(&iStack_8,param1,param2);
  iVar10 = iStack_8;
  if (iStack_8 != 0) {
    *(undefined1 *)(param1 + 0x78) = 1;
    puVar4 = (undefined8 *)(param1 + 0x80);
    for (puVar5 = *(undefined8 **)(param1 + 0x80); puVar5 != (undefined8 *)0x0;
        puVar5 = *(undefined8 **)puVar5) {
      while (*(int *)(puVar5 + 2) <= param3) {
        if (param3 == *(int *)(puVar5 + 2)) {
          if ((puVar5 == puVar4) || (piVar3 = *(int **)((int)puVar5 + 0x14), piVar3 == (int *)0x0))
          goto code_r0x8006ae50;
          iVar8 = (int)*(char *)((int)piVar3 + 0xb);
          iVar2 = piVar3[1];
          if (-1 < iVar8) {
            iVar2 = iVar8;
          }
          iVar11 = (int)*(char *)((int)param2 + 0xb);
          iVar9 = param2[1];
          if (-1 < iVar11) {
            iVar9 = iVar11;
          }
          if (iVar2 != iVar9) goto code_r0x8006ae50;
          piVar7 = (int *)*piVar3;
          if (-1 < iVar8) {
            piVar7 = piVar3;
          }
          piVar3 = (int *)*param2;
          if (-1 < iVar11) {
            piVar3 = param2;
          }
          iVar2 = unnamed_function_14743(piVar7,piVar3,iVar2);
          if (iVar2 != 0) goto code_r0x8006ae50;
          goto code_r0x8006b09d;
        }
        puVar5 = *(undefined8 **)((int)puVar5 + 4);
        if (puVar5 == (undefined8 *)0x0) goto code_r0x8006ae50;
      }
    }
code_r0x8006ae50:
    piVar3 = (int *)export::_Znwm(0x70);
    *piVar3 = 0x1748f8;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar7 = piVar3 + 4;
    memory_fill(0,0x60,0,piVar7);
    if (param2 != piVar7) {
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar7,*param2,param2[1]);
        iVar10 = iStack_8;
      }
      else {
        piVar3[6] = param2[2];
        *(undefined8 *)piVar7 = *(undefined8 *)param2;
      }
    }
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    piVar3[7] = iVar10;
    piVar6 = (int *)piVar3[8];
    piVar3[8] = (int)piStack_4;
    if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    *(undefined1 *)(piVar3 + 0xc) = 1;
    puVar5 = *(undefined8 **)puVar4;
    while (puVar1 = puVar4, puVar5 != (undefined8 *)0x0) {
      while (param2_00 = puVar5, puVar4 = param2_00, *(int *)(param2_00 + 2) <= param3) {
        if (*(int *)(param2_00 + 2) == param3) goto code_r0x8006afe0;
        puVar5 = *(undefined8 **)((int)param2_00 + 4);
        if (*(undefined8 **)((int)param2_00 + 4) == (undefined8 *)0x0) {
          puVar1 = (undefined8 *)((int)param2_00 + 4);
          goto code_r0x8006af89;
        }
      }
      puVar5 = *(undefined8 **)param2_00;
    }
code_r0x8006af89:
    param2_00 = (undefined8 *)export::_Znwm(0x1c);
    *param2_00 = 0;
    *(undefined8 *)((int)param2_00 + 0x14) = 0;
    *(undefined8 **)puVar1 = param2_00;
    *(int *)(param2_00 + 2) = param3;
    *(undefined8 **)(param2_00 + 1) = puVar4;
    if (**(int **)(param1 + 0x7c) != 0) {
      *(int *)(param1 + 0x7c) = **(int **)(param1 + 0x7c);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0x80),param2_00);
    *(int *)(param1 + 0x84) = *(int *)(param1 + 0x84) + 1;
code_r0x8006afe0:
    piVar3[1] = piVar3[1] + 1;
    *(int **)((int)param2_00 + 0x14) = piVar7;
    piVar7 = *(int **)(param2_00 + 3);
    *(int **)(param2_00 + 3) = piVar3;
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar10 = piVar3[1];
    piVar3[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar10 = piVar3[2];
      if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
code_r0x8006b09d:
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piStack_4[2];
    if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F395   WASM index 395  Address 0x8006b0fa */

void unnamed_function_395(int *param1,int *param2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  *(bool *)(param2 + 3) = param1 == param2;
  if (param1 != param2) {
    do {
      piVar1 = (int *)param2[2];
      if ((char)piVar1[3] != '\0') {
        return;
      }
      piVar2 = (int *)piVar1[2];
      piVar3 = (int *)*piVar2;
      if (piVar3 == piVar1) {
        iVar5 = piVar2[1];
        if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
          if ((int *)*piVar1 != param2) {
            piVar4 = (int *)piVar1[1];
            iVar5 = *piVar4;
            piVar1[1] = iVar5;
            if (iVar5 == 0) {
              piVar4[2] = (int)piVar2;
              *piVar2 = (int)piVar4;
            }
            else {
              *(int **)(iVar5 + 8) = piVar1;
              puVar6 = (undefined4 *)piVar1[2];
              piVar4[2] = (int)puVar6;
              if ((int *)*puVar6 == piVar1) {
                *puVar6 = piVar4;
              }
              else {
                puVar6[1] = piVar4;
              }
            }
            piVar1[2] = (int)piVar4;
            *piVar4 = (int)piVar1;
            piVar2 = (int *)piVar4[2];
            piVar3 = (int *)*piVar2;
            piVar1 = piVar4;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar5 = piVar3[1];
          *piVar2 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar2;
          }
          piVar1 = (int *)piVar2[2];
          piVar3[2] = (int)piVar1;
          if ((int *)*piVar1 == piVar2) {
            *piVar1 = (int)piVar3;
          }
          else {
            piVar1[1] = (int)piVar3;
          }
          piVar2[2] = (int)piVar3;
          piVar3[1] = (int)piVar2;
          return;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar2 + 3) = param1 == piVar2;
        *(undefined1 *)(iVar5 + 0xc) = 1;
      }
      else {
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar3 = (int *)*piVar1;
          if (piVar3 == param2) {
            iVar5 = piVar3[1];
            *piVar1 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar1;
              piVar2 = (int *)piVar1[2];
            }
            piVar3[2] = (int)piVar2;
            if ((int *)*piVar2 == piVar1) {
              *piVar2 = (int)piVar3;
            }
            else {
              piVar2[1] = (int)piVar3;
            }
            piVar1[2] = (int)piVar3;
            piVar3[1] = (int)piVar1;
            piVar2 = (int *)piVar3[2];
            piVar1 = piVar3;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          *(undefined1 *)(piVar2 + 3) = 0;
          piVar1 = (int *)piVar2[1];
          iVar5 = *piVar1;
          piVar2[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar2;
          }
          puVar6 = (undefined4 *)piVar2[2];
          piVar1[2] = (int)puVar6;
          if ((int *)*puVar6 == piVar2) {
            *puVar6 = piVar1;
          }
          else {
            puVar6[1] = piVar1;
          }
          piVar2[2] = (int)piVar1;
          *piVar1 = (int)piVar2;
          return;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar2 + 3) = param1 == piVar2;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      param2 = piVar2;
    } while (piVar2 != param1);
  }
  return;
}



/* F396   WASM index 396  Address 0x8006b34e */

void unnamed_function_396(int param1,double param2,undefined4 param3)

{
  bool bVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  int *piVar17;
  undefined8 *puVar18;
  int *piVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  int iVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double *pdVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  int iStack_8;
  int *piStack_4;
  
  dVar38 = 0.0;
  auVar4 = (undefined1  [16])0x0;
  dVar39 = 0.0;
  dVar34 = 0.0;
  auVar5 = (undefined1  [16])0x0;
  iVar10 = *(int *)(param1 + 0x28);
  if (iVar10 == 0) {
    return;
  }
  dVar20 = *(double *)(param1 + 0x88);
  if (0.0 < dVar20) {
    *(double *)(param1 + 0x88) = dVar20 - param2;
  }
  dVar21 = *(double *)(param1 + 0x90);
  if (0.0 < dVar21) {
    *(double *)(param1 + 0x90) = dVar21 - param2;
  }
  piVar11 = *(int **)(param1 + 0x2c);
  if (piVar11 != (int *)0x0) {
    piVar11[1] = piVar11[1] + 1;
  }
  dVar22 = *(double *)(iVar10 + 0x18);
  dVar30 = dVar22;
  if (dVar20 <= 0.0) {
    dVar30 = *(double *)(*(int *)(iVar10 + 0xc) + 0x38);
    if (0.0 <= dVar30 && dVar30 <= 0.0) {
      dVar30 = 1.0;
    }
    dVar30 = param2 * dVar30 + dVar22;
    *(double *)(iVar10 + 0x18) = dVar30;
  }
  unnamed_function_1008(iVar10,dVar22,dVar30,param3);
  iVar10 = *(int *)(param1 + 0x30);
  if ((iVar10 == 0) || (*(double *)(param1 + 0x58) <= 0.0)) {
    unnamed_function_1003(*(undefined4 *)(param1 + 0x28),1.0,0);
  }
  else {
    piVar17 = *(int **)(param1 + 0x34);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    dVar22 = *(double *)(iVar10 + 0x18);
    dVar30 = dVar22;
    if (dVar20 <= 0.0) {
      dVar20 = *(double *)(*(int *)(iVar10 + 0xc) + 0x38);
      if (0.0 <= dVar20 && dVar20 <= 0.0) {
        dVar20 = 1.0;
      }
      dVar30 = param2 * dVar20 + dVar22;
      *(double *)(iVar10 + 0x18) = dVar30;
    }
    unnamed_function_1008(iVar10,dVar22,dVar30,param3);
    dVar20 = *(double *)(param1 + 0x58) - param2;
    *(double *)(param1 + 0x58) = dVar20;
    if (dVar20 <= 0.0) {
      piVar19 = *(int **)(param1 + 0x34);
      *(undefined8 *)(param1 + 0x30) = 0;
      if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
        iVar10 = piVar19[2];
        if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
      }
      unnamed_function_1003(*(undefined4 *)(param1 + 0x28),1.0,0);
    }
    else {
      unnamed_function_1003(*(undefined4 *)(param1 + 0x30),1.0,0);
      dVar20 = *(double *)(param1 + 0x60);
      if (0.0 <= dVar20 && dVar20 <= 0.0) {
        dVar20 = 0.15;
      }
      unnamed_function_1003
                (*(undefined4 *)(param1 + 0x28),1.0 - *(double *)(param1 + 0x58) / dVar20,0);
    }
    if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar10 = piVar17[2];
      if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  iVar10 = *(int *)(param1 + 0x38);
  if (iVar10 != 0) {
    piVar17 = *(int **)(param1 + 0x3c);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    dVar20 = *(double *)(*(int *)(iVar10 + 0xc) + 0x38);
    if (0.0 <= dVar20 && dVar20 <= 0.0) {
      dVar20 = 1.0;
    }
    dVar30 = *(double *)(iVar10 + 0x18);
    dVar20 = param2 * dVar20 + dVar30;
    *(double *)(iVar10 + 0x18) = dVar20;
    unnamed_function_1008(iVar10,dVar30,dVar20,param3);
    if (*(int *)(param1 + 0x38) == iVar10) {
      if (((*(char *)(iVar10 + 0x38) == '\0') && (dVar38 = 1.0, *(char *)(iVar10 + 0x20) == '\x01'))
         && (dVar38 = 0.0, *(double *)(iVar10 + 0x18) < **(double **)(iVar10 + 0xc))) {
        dVar38 = 1.0;
      }
      dVar20 = *(double *)(iVar10 + 0x30);
      if (dVar20 < dVar38) {
        dVar30 = *(double *)(iVar10 + 0x40);
        if (dVar30 <= 0.0) {
          dVar30 = 0.15;
        }
        dVar22 = dVar38 - dVar20;
        if (param2 / dVar30 <= dVar38 - dVar20) {
          dVar22 = param2 / dVar30;
        }
      }
      else {
        dVar30 = *(double *)(iVar10 + 0x48);
        if (dVar30 <= 0.0) {
          dVar30 = 0.15;
        }
        dVar22 = dVar20 - dVar38;
        if (param2 / dVar30 <= dVar20 - dVar38) {
          dVar22 = param2 / dVar30;
        }
        dVar22 = -dVar22;
      }
      dVar20 = dVar20 + dVar22;
      *(double *)(iVar10 + 0x30) = dVar20;
      if ((dVar38 != 0.0) || (0.0 < dVar20)) {
        unnamed_function_1003(iVar10,dVar20,*(undefined4 *)(iVar10 + 0x3c));
      }
      else {
        piVar19 = *(int **)(param1 + 0x3c);
        *(undefined8 *)(param1 + 0x38) = 0;
        if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar10 = piVar19[2];
          if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
    }
    if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar10 = piVar17[2];
      if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  iVar10 = *(int *)(param1 + 0x40);
  if (iVar10 != 0) {
    piVar17 = *(int **)(param1 + 0x44);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    dVar38 = *(double *)(*(int *)(iVar10 + 0xc) + 0x38);
    if (0.0 <= dVar38 && dVar38 <= 0.0) {
      dVar38 = 1.0;
    }
    dVar20 = *(double *)(iVar10 + 0x18);
    dVar38 = param2 * dVar38 + dVar20;
    *(double *)(iVar10 + 0x18) = dVar38;
    unnamed_function_1008(iVar10,dVar20,dVar38,param3);
    if (*(int *)(param1 + 0x40) == iVar10) {
      dVar38 = param2 / 0.15;
      dVar20 = *(double *)(iVar10 + 0x30);
      dVar30 = (double)((*(byte *)(iVar10 + 0x38) ^ 0xff) & 1);
      if (dVar20 < dVar30) {
        dVar22 = dVar30 - dVar20;
        if (dVar38 <= dVar30 - dVar20) {
          dVar22 = dVar38;
        }
      }
      else {
        dVar22 = dVar20 - dVar30;
        if (dVar38 <= dVar20 - dVar30) {
          dVar22 = dVar38;
        }
        dVar22 = -dVar22;
      }
      dVar20 = dVar20 + dVar22;
      *(double *)(iVar10 + 0x30) = dVar20;
      if ((*(byte *)(iVar10 + 0x38) == 0) || (0.0 < dVar20)) {
        iVar16 = *(int *)(*(int *)(iVar10 + 0xc) + 0xc);
        if (iVar16 != 0) {
          iVar16 = iVar16 * 0x54;
          piVar19 = *(int **)(*(int *)(iVar10 + 0xc) + 8);
          do {
            iVar13 = *piVar19;
            if (((iVar13 != 0) && (*(char *)(iVar13 + 0x1f) < '\0')) &&
               (*(int *)(iVar13 + 0x18) == 0x10)) {
              auVar28._8_8_ = 0x656c636976616c43;
              auVar28._0_8_ = 0x204c203130706942;
              auVar28 = i8x16_eq(auVar28,**(undefined1 (**) [16])(iVar13 + 0x14));
              iVar29 = i8x16_all_true(auVar28);
              if (iVar29 != 0) {
                iVar29 = *(int *)(iVar13 + 0x20);
                iVar16 = iVar29;
                goto joined_r0x8006b9e7;
              }
            }
            piVar19 = piVar19 + 0x15;
            iVar16 = iVar16 + -0x54;
          } while (iVar16 != 0);
        }
code_r0x8006bb22:
        unnamed_function_1003(iVar10,dVar20,2);
      }
      else {
        piVar19 = *(int **)(param1 + 0x44);
        *(undefined8 *)(param1 + 0x40) = 0;
        if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar10 = piVar19[2];
          if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
    }
    goto code_r0x8006be40;
  }
  goto code_r0x8006be90;
joined_r0x8006b9e7:
  if (iVar16 == 0) goto code_r0x8006bb22;
  if (((*(char *)(iVar16 + 0x1f) < '\0') && (*(int *)(iVar16 + 0x18) == 0xb)) &&
     (**(longlong **)(iVar16 + 0x14) == 0x7053203130706942 &&
      *(longlong *)((int)*(longlong **)(iVar16 + 0x14) + 3) == 0x656e697053203130)) {
    dVar27 = 0.0;
    dVar38 = 1.0;
    dVar30 = 0.0;
    dVar22 = 0.0;
    goto code_r0x8006ba4f;
  }
  iVar16 = *(int *)(iVar16 + 0x20);
  goto joined_r0x8006b9e7;
  while (iVar29 = *(int *)(iVar29 + 0x20), dVar38 = dVar24, dVar30 = dVar26, dVar22 = dVar25,
        iVar29 != 0) {
code_r0x8006ba4f:
    dVar23 = *(double *)(iVar29 + 0x60);
    dVar31 = *(double *)(iVar29 + 0x48);
    dVar32 = *(double *)(iVar29 + 0x50);
    dVar33 = *(double *)(iVar29 + 0x58);
    dVar24 = ((dVar23 * dVar38 - dVar31 * dVar27) - dVar32 * dVar30) - dVar33 * dVar22;
    dVar25 = (dVar31 * dVar30 + dVar33 * dVar38 + dVar22 * dVar23) - dVar32 * dVar27;
    dVar26 = (dVar33 * dVar27 + dVar32 * dVar38 + dVar30 * dVar23) - dVar31 * dVar22;
    dVar27 = (dVar32 * dVar22 + dVar31 * dVar38 + dVar27 * dVar23) - dVar33 * dVar30;
    if (iVar29 == iVar16) break;
  }
  unnamed_function_1003(iVar10,dVar20,2);
  iVar10 = *(int *)(iVar13 + 0x20);
  if (iVar10 == 0) {
    dVar38 = 1.0;
    auVar8 = ZEXT816(0);
  }
  else {
    dVar38 = 1.0;
    dVar20 = 0.0;
    do {
      dVar30 = *(double *)(iVar10 + 0x58);
      auVar28 = *(undefined1 (*) [16])(iVar10 + 0x48);
      auVar5[8] = auVar28[0];
      auVar5._0_8_ = dVar30;
      auVar5[9] = auVar28[1];
      auVar5[10] = auVar28[2];
      auVar5[0xb] = auVar28[3];
      auVar5[0xc] = auVar28[4];
      auVar5[0xd] = auVar28[5];
      auVar5[0xe] = auVar28[6];
      auVar5[0xf] = auVar28[7];
      dVar23 = auVar28._8_8_;
      auVar6[8] = auVar4[0];
      auVar6._0_8_ = dVar20;
      auVar6[9] = auVar4[1];
      auVar6[10] = auVar4[2];
      auVar6[0xb] = auVar4[3];
      auVar6[0xc] = auVar4[4];
      auVar6[0xd] = auVar4[5];
      auVar6[0xe] = auVar4[6];
      auVar6[0xf] = auVar4[7];
      dVar32 = auVar4._8_8_;
      dVar33 = *(double *)(iVar10 + 0x60);
      dVar31 = auVar4._0_8_;
      dVar34 = dVar30 * dVar20 +
               SUB168(*(undefined1 (*) [16])(iVar10 + 0x50),0) * dVar38 + dVar31 * dVar33;
      dVar22 = auVar28._0_8_;
      auVar4._0_8_ = dVar34 - dVar22 * dVar32;
      auVar4._8_8_ = (auVar5._8_8_ * auVar6._8_8_ +
                     SUB168(*(undefined1 (*) [16])(iVar10 + 0x50),8) * dVar38 + dVar32 * dVar33) -
                     dVar23 * dVar20;
      dVar39 = dVar23 * dVar32 + dVar22 * dVar38 + dVar20 * dVar33;
      auVar7[8] = SUB81(dVar34,0);
      auVar7._0_8_ = dVar39;
      auVar7[9] = (char)((ulonglong)dVar34 >> 8);
      auVar7[10] = (char)((ulonglong)dVar34 >> 0x10);
      auVar7[0xb] = (char)((ulonglong)dVar34 >> 0x18);
      auVar7[0xc] = (char)((ulonglong)dVar34 >> 0x20);
      auVar7[0xd] = (char)((ulonglong)dVar34 >> 0x28);
      auVar7[0xe] = (char)((ulonglong)dVar34 >> 0x30);
      auVar7[0xf] = (char)((ulonglong)dVar34 >> 0x38);
      dVar39 = dVar39 - dVar30 * dVar31;
      dVar34 = auVar7._8_8_ - auVar5._8_8_ * dVar32;
      dVar38 = -dVar30 * dVar32 + -dVar23 * dVar31 + (dVar33 * dVar38 - dVar22 * dVar20);
      if (iVar16 == iVar10) break;
      iVar10 = *(int *)(iVar10 + 0x20);
      dVar20 = dVar39;
    } while (iVar10 != 0);
    auVar8[8] = SUB81(dVar39,0);
    auVar8._0_8_ = auVar4._8_8_;
    auVar8[9] = (char)((ulonglong)dVar39 >> 8);
    auVar8[10] = (char)((ulonglong)dVar39 >> 0x10);
    auVar8[0xb] = (char)((ulonglong)dVar39 >> 0x18);
    auVar8[0xc] = (char)((ulonglong)dVar39 >> 0x20);
    auVar8[0xd] = (char)((ulonglong)dVar39 >> 0x28);
    auVar8[0xe] = (char)((ulonglong)dVar39 >> 0x30);
    auVar8[0xf] = (char)((ulonglong)dVar39 >> 0x38);
    auVar5 = auVar4;
  }
  dVar31 = auVar8._0_8_;
  dVar20 = dVar39 * dVar25 + ((dVar26 * dVar38 - auVar5._0_8_ * dVar24) - dVar31 * dVar27);
  dVar22 = dVar34 * dVar27 + ((dVar25 * dVar38 - auVar5._8_8_ * dVar24) - auVar8._8_8_ * dVar26);
  dVar30 = -dVar20;
  dVar23 = *(double *)(iVar13 + 0x50);
  dVar32 = *(double *)(iVar13 + 0x58);
  dVar33 = dVar31 * dVar26 + -auVar5._0_8_ * dVar25 + -auVar8._8_8_ * dVar24 + dVar27 * dVar38;
  dVar40 = *(double *)(iVar13 + 0x60);
  dVar41 = *(double *)(iVar13 + 0x48);
  dVar38 = dVar31 * dVar25 + dVar34 * dVar26 + dVar38 * dVar24 + dVar27 * dVar39;
  dVar39 = -dVar22 * dVar23 + dVar20 * dVar32 + dVar33 * dVar40 + dVar41 * dVar38;
  *(double *)(iVar13 + 0x48) = dVar39;
  dVar34 = (dVar41 * dVar22 + dVar20 * dVar40 + dVar38 * dVar23) - dVar33 * dVar32;
  *(double *)(iVar13 + 0x50) = dVar34;
  auVar9[8] = SUB81(dVar30,0);
  auVar9._0_8_ = dVar33;
  auVar9[9] = (char)((ulonglong)dVar30 >> 8);
  auVar9[10] = (char)((ulonglong)dVar30 >> 0x10);
  auVar9[0xb] = (char)((ulonglong)dVar30 >> 0x18);
  auVar9[0xc] = (char)((ulonglong)dVar30 >> 0x20);
  auVar9[0xd] = (char)((ulonglong)dVar30 >> 0x28);
  auVar9[0xe] = (char)((ulonglong)dVar30 >> 0x30);
  auVar9[0xf] = (char)((ulonglong)dVar30 >> 0x38);
  auVar35._0_8_ = (dVar33 * dVar23 + dVar22 * dVar40 + dVar38 * dVar32) - dVar20 * dVar41;
  auVar35._8_8_ = (auVar9._8_8_ * dVar23 + (dVar38 * dVar40 - dVar33 * dVar41)) - dVar22 * dVar32;
  *(undefined1 (*) [16])(iVar13 + 0x58) = auVar35;
  dVar38 = 0.0;
  dVar20 = auVar35._8_8_ * auVar35._8_8_ +
           auVar35._0_8_ * auVar35._0_8_ + dVar39 * dVar39 + dVar34 * dVar34;
  if (dVar20 == 0.0) {
    dVar39 = 0.0;
    auVar36 = ZEXT816(0x3ff0000000000000) << 0x40;
  }
  else {
    dVar20 = 1.0 / SQRT(dVar20);
    dVar38 = dVar34 * dVar20;
    dVar39 = dVar39 * dVar20;
    auVar36._0_8_ = auVar35._0_8_ * dVar20;
    auVar36._8_8_ = auVar35._8_8_ * dVar20;
  }
  *(undefined1 (*) [16])(iVar13 + 0x58) = auVar36;
  *(double *)(iVar13 + 0x48) = dVar39;
  *(double *)(iVar13 + 0x50) = dVar38;
code_r0x8006be40:
  if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar10 = piVar17[2];
    if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
code_r0x8006be90:
  iVar10 = *(int *)(param1 + 0x50);
  if (iVar10 == 0) goto code_r0x8006c07b;
  piVar17 = *(int **)(param1 + 0x54);
  if (piVar17 != (int *)0x0) {
    piVar17[1] = piVar17[1] + 1;
  }
  if (0.0 < dVar21) {
    pdVar37 = *(double **)(iVar10 + 0xc);
    dVar38 = *(double *)(iVar10 + 0x18);
  }
  else {
    pdVar37 = *(double **)(iVar10 + 0xc);
    dVar38 = pdVar37[7];
    if (0.0 <= dVar38 && dVar38 <= 0.0) {
      dVar38 = 1.0;
    }
    dVar38 = param2 * dVar38 + *(double *)(iVar10 + 0x18);
    *(double *)(iVar10 + 0x18) = dVar38;
  }
  if (*(int *)(param1 + 0x48) == 0) {
    dVar39 = 0.0;
  }
  else {
    dVar39 = *(double *)(*(int *)(param1 + 0x48) + 0x18) / 0.15;
    if (1.0 <= dVar39) {
      dVar39 = 1.0;
    }
    dVar39 = 1.0 - dVar39;
  }
  if (dVar38 < *pdVar37) {
    dVar34 = (*pdVar37 - dVar38) / 0.15;
    if (dVar38 / 0.15 <= dVar34) {
      dVar34 = dVar38 / 0.15;
    }
    if (1.0 <= dVar34) {
      dVar34 = 1.0;
    }
    if (dVar34 <= dVar39) {
      dVar39 = dVar34;
    }
    if (dVar39 <= 0.0) goto code_r0x8006bfc3;
    unnamed_function_1003(iVar10,dVar39,0);
  }
  else {
code_r0x8006bfc3:
    piVar19 = *(int **)(param1 + 0x54);
    *(undefined8 *)(param1 + 0x50) = 0;
    if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
      iVar10 = piVar19[2];
      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
      }
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar10 = piVar17[2];
    if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
code_r0x8006c07b:
  iVar10 = *(int *)(param1 + 0x48);
  if (iVar10 != 0) {
    piVar17 = *(int **)(param1 + 0x4c);
    if (piVar17 != (int *)0x0) {
      piVar17[1] = piVar17[1] + 1;
    }
    dVar39 = *(double *)(iVar10 + 0x18);
    dVar38 = dVar39;
    if (dVar21 <= 0.0) {
      dVar38 = *(double *)(*(int *)(iVar10 + 0xc) + 0x38);
      if (0.0 <= dVar38 && dVar38 <= 0.0) {
        dVar38 = 1.0;
      }
      dVar38 = param2 * dVar38 + dVar39;
      *(double *)(iVar10 + 0x18) = dVar38;
    }
    unnamed_function_1008(iVar10,dVar39,dVar38,param3);
    if (*(int *)(param1 + 0x48) == iVar10) {
      dVar38 = *(double *)(iVar10 + 0x18);
      if (**(double **)(iVar10 + 0xc) <= dVar38) {
        piVar19 = *(int **)(param1 + 0x4c);
        *(undefined8 *)(param1 + 0x48) = 0;
        if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar10 = piVar19[2];
          if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
      else {
        dVar39 = (**(double **)(iVar10 + 0xc) - dVar38) / 0.15;
        if (dVar38 / 0.15 <= dVar39) {
          dVar39 = dVar38 / 0.15;
        }
        if (1.0 <= dVar39) {
          dVar39 = 1.0;
        }
        if (dVar39 <= 0.0) {
          dVar39 = 0.0;
        }
        unnamed_function_1003(iVar10,dVar39,0);
      }
    }
    if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar10 = piVar17[2];
      if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  if ((*(char *)(param1 + 0x68) == '\x01') && (uVar12 = *(uint *)(param1 + 0x70), uVar12 != 0)) {
    if (0xaaaaaaa < uVar12) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar13 = *(int *)(param1 + 0x6c);
    iVar16 = export::_Znwm(uVar12 * 0x18);
    iVar10 = 0;
    do {
      puVar14 = (undefined8 *)(iVar10 + iVar16);
      puVar15 = (undefined8 *)(iVar10 + iVar13);
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar14,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar15 + 1);
        *puVar14 = *puVar15;
      }
      puVar14[2] = puVar15[2];
      iVar10 = iVar10 + 0x18;
    } while (uVar12 * 0x18 != iVar10);
    iVar13 = 0;
    do {
      unnamed_function_391(&iStack_8,param1,iVar16 + iVar13);
      if (iStack_8 != 0) {
        unnamed_function_1009(iStack_8,*(double *)(iVar16 + iVar13 + 0x10));
      }
      piVar17 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar29 = piStack_4[1], piStack_4[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar29 = piVar17[2];
        if ((iVar29 == 0) || (piVar17[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
      iVar13 = iVar13 + 0x18;
    } while (iVar10 != iVar13);
    do {
      if (*(char *)(iVar10 + iVar16 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar10 + iVar16 + -0x18));
      }
      iVar10 = iVar10 + -0x18;
    } while (iVar10 != 0);
    unnamed_function_14769(iVar16);
  }
  if (*(char *)(param1 + 0x78) != '\x01') {
code_r0x8006c61b:
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    return;
  }
  puVar14 = (undefined8 *)(param1 + 0x80);
  iVar10 = 0;
  bVar3 = true;
code_r0x8006c3a6:
  puVar15 = *(undefined8 **)puVar14;
  if (puVar15 != (undefined8 *)0x0) {
    iVar10 = *(int *)(iVar10 * 4 + 0x1748e8);
    do {
      while (*(int *)(puVar15 + 2) <= iVar10) {
        if (*(int *)(puVar15 + 2) == iVar10) {
          if ((puVar15 != puVar14) && (iVar16 = *(int *)((int)puVar15 + 0x14), iVar16 != 0)) {
            piVar17 = *(int **)(puVar15 + 3);
            if (piVar17 != (int *)0x0) {
              piVar17[1] = piVar17[1] + 1;
            }
            dVar38 = *(double *)(*(int *)(iVar16 + 0xc) + 0x38);
            if (0.0 <= dVar38 && dVar38 <= 0.0) {
              dVar38 = 1.0;
            }
            dVar39 = *(double *)(iVar16 + 0x18);
            dVar38 = param2 * dVar38 + dVar39;
            *(double *)(iVar16 + 0x18) = dVar38;
            unnamed_function_1008(iVar16,dVar39,dVar38,param3);
            puVar15 = *(undefined8 **)puVar14;
            goto joined_r0x8006c466;
          }
          goto code_r0x8006c60d;
        }
        puVar15 = *(undefined8 **)((int)puVar15 + 4);
        if (puVar15 == (undefined8 *)0x0) goto code_r0x8006c60d;
      }
      puVar15 = *(undefined8 **)puVar15;
    } while (puVar15 != (undefined8 *)0x0);
  }
  goto code_r0x8006c60d;
joined_r0x8006c466:
  if (puVar15 != (undefined8 *)0x0) {
    if (iVar10 < *(int *)(puVar15 + 2)) {
      puVar15 = *(undefined8 **)puVar15;
    }
    else {
      if (iVar10 == *(int *)(puVar15 + 2)) {
        if ((puVar15 != puVar14) && (*(int *)((int)puVar15 + 0x14) == iVar16)) {
          dVar38 = **(double **)(iVar16 + 0xc);
          puVar15 = *(undefined8 **)puVar14;
          if (dVar38 <= *(double *)(iVar16 + 0x18)) goto code_r0x8006c4c7;
          unnamed_function_1009(*(double **)(iVar16 + 0xc),*(double *)(iVar16 + 0x18) / dVar38);
        }
        goto code_r0x8006c5bf;
      }
      puVar15 = *(undefined8 **)((int)puVar15 + 4);
    }
    goto joined_r0x8006c466;
  }
  goto code_r0x8006c5bf;
  while (puVar15 = *(undefined8 **)puVar2, puVar18 = puVar2,
        *(undefined8 **)puVar2 != (undefined8 *)0x0) {
code_r0x8006c4c7:
    puVar2 = puVar15;
    if (*(int *)(puVar2 + 2) <= iVar10) {
      if (*(int *)(puVar2 + 2) == iVar10) goto code_r0x8006c556;
      puVar15 = *(undefined8 **)((int)puVar2 + 4);
      if (*(undefined8 **)((int)puVar2 + 4) == (undefined8 *)0x0) {
        puVar18 = (undefined8 *)((int)puVar2 + 4);
        break;
      }
      goto code_r0x8006c4c7;
    }
  }
  puVar15 = (undefined8 *)export::_Znwm(0x1c);
  *puVar15 = 0;
  *(undefined8 *)((int)puVar15 + 0x14) = 0;
  *(undefined8 **)puVar18 = puVar15;
  *(int *)(puVar15 + 2) = iVar10;
  *(undefined8 **)(puVar15 + 1) = puVar2;
  if (**(int **)(param1 + 0x7c) != 0) {
    *(int *)(param1 + 0x7c) = **(int **)(param1 + 0x7c);
  }
  unnamed_function_395(*(undefined4 *)(param1 + 0x80),puVar15);
  *(int *)(param1 + 0x84) = *(int *)(param1 + 0x84) + 1;
  puVar2 = puVar15;
code_r0x8006c556:
  piVar19 = *(int **)(puVar2 + 3);
  *(undefined8 *)((int)puVar2 + 0x14) = 0;
  if ((piVar19 != (int *)0x0) && (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
    iVar10 = piVar19[2];
    if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
  }
code_r0x8006c5bf:
  if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar10 = piVar17[2];
    if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
code_r0x8006c60d:
  iVar10 = 1;
  bVar1 = !bVar3;
  bVar3 = false;
  if (bVar1) goto code_r0x8006c61b;
  goto code_r0x8006c3a6;
}



/* F397   WASM index 397  Address 0x8006c679 */

void unnamed_function_397(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x6f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 100));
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
  return;
}



/* F398   WASM index 398  Address 0x8006c705 */

void unnamed_function_398(undefined4 param1)

{
  if (iRam001df3bc != 0) {
    uRam001df3c0 = 0;
    unnamed_function_14769(iRam001df3bc);
  }
  return;
}



/* F399   WASM index 399  Address 0x8006c72e */

/* WARNING: Removing unreachable block (ram,0x8006caed) */
/* WARNING: Removing unreachable block (ram,0x8006caf8) */
/* WARNING: Removing unreachable block (ram,0x8006cb07) */
/* WARNING: Removing unreachable block (ram,0x8006cb1a) */
/* WARNING: Removing unreachable block (ram,0x8006cb32) */
/* WARNING: Removing unreachable block (ram,0x8006cb3e) */
/* WARNING: Removing unreachable block (ram,0x8006cb30) */
/* WARNING: Removing unreachable block (ram,0x8006cb41) */
/* WARNING: Removing unreachable block (ram,0x8006cb18) */
/* WARNING: Removing unreachable block (ram,0x8006cb05) */
/* WARNING: Removing unreachable block (ram,0x8006cb52) */
/* WARNING: Removing unreachable block (ram,0x8006cb5f) */
/* WARNING: Removing unreachable block (ram,0x8006cb72) */
/* WARNING: Removing unreachable block (ram,0x8006cb8a) */
/* WARNING: Removing unreachable block (ram,0x8006cb96) */
/* WARNING: Removing unreachable block (ram,0x8006cb88) */
/* WARNING: Removing unreachable block (ram,0x8006cb99) */
/* WARNING: Removing unreachable block (ram,0x8006cb70) */
/* WARNING: Removing unreachable block (ram,0x8006cb5d) */
/* WARNING: Removing unreachable block (ram,0x8006cbaa) */
/* WARNING: Removing unreachable block (ram,0x8006cbb4) */
/* WARNING: Removing unreachable block (ram,0x8006cbc7) */
/* WARNING: Removing unreachable block (ram,0x8006cbdf) */
/* WARNING: Removing unreachable block (ram,0x8006cbeb) */
/* WARNING: Removing unreachable block (ram,0x8006cbdd) */
/* WARNING: Removing unreachable block (ram,0x8006cbee) */
/* WARNING: Removing unreachable block (ram,0x8006cbc5) */
/* WARNING: Removing unreachable block (ram,0x8006cbb2) */
/* WARNING: Removing unreachable block (ram,0x8006cbfd) */
/* WARNING: Removing unreachable block (ram,0x8006cc0f) */
/* WARNING: Removing unreachable block (ram,0x8006cc0c) */

void unnamed_function_399(int *param1,undefined1 (*param2) [16])

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint uVar13;
  int *piVar14;
  
  if (param1[1] == param1[2]) {
    iVar2 = param1[1];
    uVar3 = iVar2 + 1;
    if (0x9249249 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = param1[2] << 1;
    if (uVar13 <= uVar3) {
      uVar13 = uVar3;
    }
    uVar3 = 0x9249249;
    if ((uint)param1[2] < 0x4924924) {
      uVar3 = uVar13;
    }
    if (0x9249249 < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(uVar3 * 0x1c);
    auVar12 = *param2;
    *param2 = ZEXT816(0);
    pauVar4 = (undefined1 (*) [16])(iVar1 + iVar2 * 0x1c);
    *pauVar4 = auVar12;
    uVar11 = *(undefined8 *)param2[1];
    *(undefined8 *)param2[1] = 0;
    *(undefined8 *)pauVar4[1] = uVar11;
    pauVar4[1][8] = param2[1][8];
    puVar5 = (undefined8 *)*param1;
    piVar14 = param1 + 1;
    iVar2 = *piVar14;
    puVar6 = (undefined8 *)((int)puVar5 + iVar2 * 0x1c);
    puVar7 = (undefined8 *)((int)pauVar4 + iVar2 * -0x1c);
    puVar9 = puVar5;
    puVar8 = puVar7;
    if (iVar2 != 0) {
      do {
        *puVar8 = *puVar9;
        *puVar9 = 0;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)((int)puVar8 + 0xc) = *(undefined4 *)((int)puVar9 + 0xc);
        puVar9[1] = 0;
        *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)((int)puVar9 + 0x14);
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar9 + 2);
        *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar9 + 3);
        *(undefined4 *)((int)puVar9 + 0x14) = 0;
        *(undefined4 *)(puVar9 + 2) = 0;
        puVar8 = (undefined8 *)((int)puVar8 + 0x1c);
        puVar9 = (undefined8 *)((int)puVar9 + 0x1c);
      } while (puVar9 != puVar6);
    }
    for (; puVar5 != puVar6; puVar5 = (undefined8 *)((int)puVar5 + 0x1c)) {
      piVar10 = *(int **)((int)puVar5 + 0x14);
      if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)puVar5 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)((int)puVar5 + 4);
      if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar2 = piVar10[2];
        if ((iVar2 == 0) || (piVar10[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    *piVar14 = 0;
    iVar2 = *param1;
    *piVar14 = ((int)pauVar4 + (0x1c - (int)puVar7)) / 0x1c;
    *param1 = (int)puVar7;
    param1[2] = uVar3;
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
  }
  else {
    pauVar4 = (undefined1 (*) [16])(*param1 + param1[1] * 0x1c);
    *(undefined8 *)*pauVar4 = *(undefined8 *)*param2;
    *(undefined8 *)*param2 = 0;
    *(undefined4 *)(*pauVar4 + 8) = *(undefined4 *)(*param2 + 8);
    *(undefined4 *)(*pauVar4 + 0xc) = *(undefined4 *)(*param2 + 0xc);
    *(undefined8 *)(*param2 + 8) = 0;
    *(undefined4 *)(pauVar4[1] + 4) = *(undefined4 *)(param2[1] + 4);
    *(undefined4 *)pauVar4[1] = *(undefined4 *)param2[1];
    *(undefined4 *)(param2[1] + 4) = 0;
    *(undefined4 *)param2[1] = 0;
    pauVar4[1][8] = param2[1][8];
  }
  param1[1] = ((int)pauVar4 + (0x1c - *param1)) / 0x1c;
  return;
}


