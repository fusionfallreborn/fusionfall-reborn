
/* F7100   WASM index 7100  Address 0x807494e5 */

void unnamed_function_7100(int *param1,ulonglong *param2)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (((param1[2] == 0) || (*(int *)(param1[2] + 4) == -1)) ||
     (iVar5 = *param1, *(char *)(iVar5 + 0x118) == '\x01')) {
    unnamed_function_192(param1 + 9);
    return;
  }
  iVar6 = param1[3];
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar4 = *(int *)((int)param2 + 4);
  if (-1 < iVar9) {
    iVar4 = iVar9;
  }
  if (iVar4 == 0) {
    iVar4 = unnamed_function_739(iVar6,param1 + 6);
    if (iVar4 == 0) {
      uStack_8 = CONCAT13(6,(undefined3)uStack_8);
      uVar2 = uStack_10 >> 0x30;
      uStack_10._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_10 = CONCAT26((short)uVar2,(undefined6)uStack_10) & 0xff00ffffffffffff;
    }
    else if (*(char *)((int)param1 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,param1[6],param1[7]);
    }
    else {
      uStack_8 = param1[8];
      uStack_10 = *(ulonglong *)(param1 + 6);
    }
  }
  else if (-1 < iVar9) {
    uStack_8 = (int)param2[1];
    uStack_10 = *param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*param2,*(int *)((int)param2 + 4));
  }
  unnamed_function_732(iVar6,&uStack_10,0);
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  iVar4 = param1[3];
  if (*(int *)(iVar4 + 0x18) == 0) {
    iVar6 = *(int *)(iVar5 + param1[5] * 4 + 0x38);
    piVar3 = (int *)0x0;
code_r0x807496ce:
    iVar9 = *(int *)(iVar4 + 0x10);
    piVar7 = *(int **)(iVar4 + 0x14);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
      bVar1 = true;
      goto code_r0x8074970e;
    }
  }
  else {
    uStack_10 = uRam001477d6;
    uStack_8 = CONCAT22(0xa00,uRam001477de);
    iVar4 = unnamed_function_172(*(int *)(iVar4 + 0x18) + 8,&uStack_10);
    if (iVar4 == 0) {
      iVar9 = 0;
      piVar7 = (int *)0x0;
    }
    else {
      iVar9 = *(int *)(iVar4 + 0x14);
      piVar7 = *(int **)(iVar4 + 0x18);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7[1] = piVar7[1] + 1;
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    iVar6 = *(int *)(iVar5 + param1[5] * 4 + 0x38);
    piVar3 = piVar7;
    if (iVar9 == 0) {
      iVar4 = param1[3];
      goto code_r0x807496ce;
    }
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
      piVar3 = (int *)0x0;
      bVar1 = true;
      goto code_r0x8074970e;
    }
  }
  piVar7[1] = piVar7[1] + 2;
  bVar1 = false;
code_r0x8074970e:
  *(int *)(iVar6 + 0x40) = iVar9;
  piVar8 = *(int **)(iVar6 + 0x44);
  *(int **)(iVar6 + 0x44) = piVar7;
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((!bVar1) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined1 *)(iVar5 + param1[5] + 0x30) = 1;
  unnamed_function_192(param1 + 9);
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7101   WASM index 7101  Address 0x80749834 */

void unnamed_function_7101(int *param1,undefined4 param2)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 param1_00;
  undefined4 *puVar5;
  int iVar6;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  iVar6 = (int)*(char *)((int)puVar3 + 0x13);
  iVar2 = puVar3[3];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  uVar4 = iVar2 + 6;
  if (uVar4 < 0x7fffffef) {
    param1_00 = *puVar3;
    puVar5 = (undefined4 *)puVar3[2];
    if (uVar4 < 0xb) {
      uStack_10 = CONCAT13((char)uVar4,(undefined3)uStack_10);
      ppppuVar1 = &pppuStack_18;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_18 = ppppuVar1;
      uStack_14 = uVar4;
    }
    if (iVar2 != 0) {
      if (-1 < iVar6) {
        puVar5 = puVar3 + 2;
      }
      memory_copy(0,0,iVar2,puVar5,ppppuVar1);
    }
    puVar5 = (undefined4 *)((int)ppppuVar1 + iVar2);
    *(undefined1 *)((int)puVar5 + 6) = 0;
    *(undefined2 *)(puVar5 + 1) = uRam00166bd8;
    *puVar5 = uRam00166bd4;
    iVar2 = unnamed_function_739(param1_00,&pppuStack_18);
    if (iVar2 == 0) {
      pppuStack_c = (undefined4 ***)((uint)pppuStack_c & 0xffffff00);
      uStack_4 = uStack_4 & 0xffffff;
      unnamed_function_7100(puVar3 + 5,&pppuStack_c);
    }
    else {
      iVar6 = (int)*(char *)((int)puVar3 + 0x13);
      iVar2 = puVar3[3];
      if (-1 < iVar6) {
        iVar2 = iVar6;
      }
      uVar4 = iVar2 + 6;
      if (0x7fffffee < uVar4) goto code_r0x80749a31;
      puVar5 = (undefined4 *)puVar3[2];
      if (uVar4 < 0xb) {
        uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
        ppppuVar1 = &pppuStack_c;
      }
      else {
        ppppuVar1 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar1;
        uStack_8 = uVar4;
      }
      if (iVar2 != 0) {
        if (-1 < iVar6) {
          puVar5 = puVar3 + 2;
        }
        memory_copy(0,0,iVar2,puVar5,ppppuVar1);
      }
      puVar5 = (undefined4 *)((int)ppppuVar1 + iVar2);
      *(undefined1 *)((int)puVar5 + 6) = 0;
      *(undefined2 *)(puVar5 + 1) = uRam00166bd8;
      *puVar5 = uRam00166bd4;
      uVar4 = uStack_4;
      unnamed_function_7100(puVar3 + 5,&pppuStack_c);
      if ((int)uVar4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
    }
    if (uStack_10 < 0) {
      unnamed_function_14769(pppuStack_18);
    }
    return;
  }
code_r0x80749a31:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7102   WASM index 7102  Address 0x80749a37 */

void unnamed_function_7102(undefined4 *param1,undefined4 param2)

{
  undefined1 auStack_c [11];
  undefined1 uStack_1;
  
  auStack_c[0] = 0;
  uStack_1 = 0;
  unnamed_function_7100(*param1,auStack_c);
  return;
}



/* F7103   WASM index 7103  Address 0x80749a66 */

int unnamed_function_7103(int param1)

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
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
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
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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



/* F7104   WASM index 7104  Address 0x80749bd1 */

undefined4 * unnamed_function_7104(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x40);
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
  *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  if (*(char *)((int)param1 + 0x37) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0xb,param1[0xb],param1[0xc]);
  }
  else {
    puVar1[0xd] = param1[0xd];
    *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
  }
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F7105   WASM index 7105  Address 0x80749d06 */

void unnamed_function_7105(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_7103(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F7106   WASM index 7106  Address 0x80749d17 */

undefined8 * unnamed_function_7106(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x2c);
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
  *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  iVar2 = *(int *)(param1 + 5);
  *(int *)(puVar1 + 5) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F7107   WASM index 7107  Address 0x80749de5 */

void unnamed_function_7107(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x28);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F7108   WASM index 7108  Address 0x80749eea */

undefined8 * unnamed_function_7108(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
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
  *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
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
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F7109   WASM index 7109  Address 0x80749fb8 */

void unnamed_function_7109(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x2c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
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



/* F7110   WASM index 7110  Address 0x8074a0bd */

undefined8 * unnamed_function_7110(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar4 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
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
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar4 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar4 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = param1[7];
  puVar1[7] = uVar6;
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  puVar5 = *(uint **)((int)param1 + 0x44);
  *(uint **)((int)puVar1 + 0x44) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 7) = uVar2;
  }
  return puVar1;
}



/* F7111   WASM index 7111  Address 0x8074a1ee */

void unnamed_function_7111(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_7094(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F7112   WASM index 7112  Address 0x8074a1fe */

void unnamed_function_7112(int param1)

{
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F7113   WASM index 7113  Address 0x8074a21a */

void unnamed_function_7113(int *param1,undefined4 param2,double param3)

{
  int iVar1;
  
  iVar1 = *param1;
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,param2,param3);
  }
  return;
}



/* F7114   WASM index 7114  Address 0x8074a23d */

void unnamed_function_7114(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    iVar2 = piVar1[3];
    if (*(char *)(iVar2 + *piVar1 + 0x30) == '\x01') {
      *(int *)(piVar1[8] + 4) = *(int *)(piVar1[8] + 4) + 1;
    }
    if (*(char *)(piVar1[7] + 8) == '\0') {
      (**(code **)((ulonglong)(uint)piVar1[6] * 4))(piVar1 + 4,iVar2,0x3ff0000000000000);
    }
  }
  (**(code **)((ulonglong)*(uint *)(piVar1[10] + 8) * 4))(piVar1[10],piVar1[3] + 1);
  return;
}



/* F7115   WASM index 7115  Address 0x8074a2c3 */

void unnamed_function_7115(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint *puVar29;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *apiStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  if ((piVar4[2] == 0) || (*(int *)(piVar4[2] + 4) == -1)) {
    if ((piVar4[0x16] != 0) && (*(int *)(piVar4[0x16] + 4) != -1)) {
      iVar5 = piVar4[0x17];
      if (*(char *)(iVar5 + piVar4[0x14] + 0x30) == '\x01') {
        *(int *)(piVar4[0x1c] + 4) = *(int *)(piVar4[0x1c] + 4) + 1;
      }
      if (*(char *)(piVar4[0x1b] + 8) == '\0') {
        (**(code **)((ulonglong)(uint)piVar4[0x1a] * 4))(piVar4 + 0x18,iVar5,0x3ff0000000000000);
      }
    }
    (**(code **)((ulonglong)*(uint *)(piVar4[0x1e] + 8) * 4))(piVar4[0x1e],piVar4[0x17] + 1);
  }
  else {
    iVar5 = *piVar4;
    iVar6 = piVar4[0x12];
    puVar7 = (undefined8 *)(iVar6 + 8);
    if ((int *)puVar7 != param2) {
      iVar8 = (int)*(char *)((int)param2 + 0xb);
      if (*(char *)(iVar6 + 0x13) < '\0') {
        piVar2 = (int *)*param2;
        if (-1 < iVar8) {
          piVar2 = param2;
        }
        iVar6 = param2[1];
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar7,piVar2,iVar6);
      }
      else if (iVar8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar7,*param2,param2[1]);
      }
      else {
        *(int *)(iVar6 + 0x10) = param2[2];
        *puVar7 = *(undefined8 *)param2;
      }
    }
    iStack_40 = piVar4[3];
    piStack_3c = (int *)*param2;
    if (-1 < *(char *)((int)param2 + 0xb)) {
      piStack_3c = param2;
    }
    unnamed_function_7048(2,0x136d34,&iStack_40);
    unnamed_function_529(*(undefined4 *)(iVar5 + piVar4[3] * 8 + 0x10));
    iVar8 = piVar4[3];
    iVar9 = piVar4[0x10];
    iVar6 = piVar4[0xe];
    iVar10 = piVar4[0xf];
    puVar11 = (uint *)piVar4[0x11];
    if (*puVar11 != 0) {
      iVar6 = (**(code **)((ulonglong)*puVar11 * 4))(iVar6);
    }
    uStack_c = 0x1c0f54;
    uStack_10 = 0x20dc;
    piVar2 = (int *)export::_Znwm(0x10);
    piVar2[1] = iVar10;
    *piVar2 = iVar6;
    piVar2[3] = (int)puVar11;
    piVar2[2] = iVar9;
    uVar12 = puVar11[1];
    apiStack_18[0] = piVar2;
    unnamed_function_7092(&pcStack_8,iVar5,iVar8,piVar4 + 4,apiStack_18);
    iVar8 = piVar4[0x15];
    iVar9 = piVar4[0x14];
    iVar10 = piVar4[0x16];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
    }
    uVar13 = piVar4[0x1a];
    iVar14 = piVar4[0x18];
    iVar15 = piVar4[0x19];
    iVar16 = piVar4[0x17];
    puVar17 = (uint *)piVar4[0x1b];
    if (*puVar17 != 0) {
      iVar14 = (**(code **)((ulonglong)*puVar17 * 4))(iVar14);
    }
    iVar18 = piVar4[0x1c];
    iVar19 = piVar4[0x1d];
    if (iVar19 != 0) {
      *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
    }
    iVar20 = piVar4[0x1e];
    iVar21 = piVar4[0x1f];
    if (iVar21 != 0) {
      *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
    }
    iStack_1c = 0x1c0f74;
    uStack_20 = 0x20e3;
    piVar3 = (int *)export::_Znwm(0x30);
    piVar3[5] = iVar15;
    piVar3[4] = iVar14;
    piVar3[3] = iVar16;
    piVar3[2] = iVar10;
    piVar3[1] = iVar8;
    *piVar3 = iVar9;
    piVar3[7] = (int)puVar17;
    piVar3[6] = uVar13;
    piVar3[0xb] = iVar21;
    piVar3[10] = iVar20;
    piVar3[9] = iVar19;
    piVar3[8] = iVar18;
    uVar22 = puVar17[1];
    piStack_28 = piVar3;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        if ((iVar10 != 0) && (*(int *)(iVar10 + 4) != -1)) {
          if (*(char *)(iVar16 + iVar9 + 0x30) == '\x01') {
            *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
          }
          if ((char)puVar17[2] == '\0') {
            (**(code **)((ulonglong)uVar13 * 4))(piVar3 + 4,iVar16,0x3ff0000000000000);
            iVar16 = piVar3[3];
            iVar20 = piVar3[10];
          }
        }
        (**(code **)((ulonglong)*(uint *)(iVar20 + 8) * 4))(iVar20,iVar16 + 1);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_28);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *puVar7 = CONCAT44(uStack_24,piVar3);
        *(undefined4 *)(puVar7 + 1) = uStack_20;
        *(int *)((int)puVar7 + 0xc) = iStack_1c;
        if (*(int *)(iStack_1c + 4) != 0) {
          uStack_20 = 0;
          iStack_1c = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar7 - *(int *)(pcStack_8 + 0x10) >> 4;
    }
    iVar8 = piVar4[1];
    iVar9 = piVar4[2];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
    }
    iVar10 = piVar4[0x15];
    iVar16 = piVar4[0x14];
    iVar15 = piVar4[3];
    iVar18 = piVar4[0x16];
    if (iVar18 != 0) {
      *(int *)(iVar18 + 8) = *(int *)(iVar18 + 8) + 1;
    }
    iVar20 = piVar4[0x1a];
    iVar19 = piVar4[0x18];
    iVar21 = piVar4[0x19];
    iVar23 = piVar4[0x17];
    puVar24 = (uint *)piVar4[0x1b];
    if (*puVar24 != 0) {
      iVar19 = (**(code **)((ulonglong)*puVar24 * 4))(iVar19);
    }
    iVar25 = piVar4[0x1c];
    iVar26 = piVar4[0x1d];
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    iVar27 = piVar4[0x1e];
    iVar28 = piVar4[0x1f];
    if (iVar28 != 0) {
      *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
    }
    iVar1 = 0x1c0f84;
    iStack_2c = 0x1c0f84;
    uStack_30 = 0x20e4;
    piStack_38 = (int *)export::_Znwm(0x40);
    piStack_38[9] = iVar21;
    piStack_38[8] = iVar19;
    piStack_38[7] = iVar23;
    piStack_38[6] = iVar18;
    piStack_38[5] = iVar10;
    piStack_38[4] = iVar16;
    piStack_38[3] = iVar15;
    piStack_38[2] = iVar9;
    piStack_38[1] = iVar8;
    *piStack_38 = iVar5;
    piStack_38[0xb] = (int)puVar24;
    piStack_38[10] = iVar20;
    piStack_38[0xf] = iVar28;
    piStack_38[0xe] = iVar27;
    piStack_38[0xd] = iVar26;
    piStack_38[0xc] = iVar25;
    uVar13 = puVar24[1];
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        unnamed_function_7120(&piStack_38,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&piStack_38);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1c0f84;
        *puVar7 = CONCAT44(uStack_34,piStack_38);
        *(undefined4 *)(puVar7 + 1) = 0x20e4;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x20) = (int)puVar7 - *(int *)(pcStack_8 + 0x1c) >> 4;
      iVar1 = iStack_2c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_38);
    }
    puVar29 = (uint *)0x1743cc;
    if (uVar13 == 0) {
      puVar29 = puVar24;
    }
    if (puVar29[1] != 0) {
      (**(code **)((ulonglong)puVar29[1] * 4))(iVar19);
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
    }
    puVar24 = (uint *)0x1743cc;
    if (uVar22 == 0) {
      puVar24 = puVar17;
    }
    if (puVar24[1] != 0) {
      (**(code **)((ulonglong)puVar24[1] * 4))(iVar14);
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (*(uint *)(piVar2[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(piVar2[3] + 4) * 4))(*piVar2);
    }
    unnamed_function_14769(piVar2);
    puVar17 = (uint *)0x1743cc;
    if (uVar12 == 0) {
      puVar17 = puVar11;
    }
    if (puVar17[1] != 0) {
      (**(code **)((ulonglong)puVar17[1] * 4))(iVar6);
    }
  }
  return;
}



/* F7116   WASM index 7116  Address 0x8074a9b7 */

int unnamed_function_7116(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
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
  uVar2 = *(uint *)(*(int *)(param1 + 0x6c) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x60));
  }
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) &&
     ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x44) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x38));
  }
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x24);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) &&
     ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F7117_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEP   WASM index 7117  Address 0x8074ac4f */

undefined4 *
export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6appendEPKc
          (undefined4 *param1,undefined4 param2)

{
  uint param7;
  int param2_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  param2_00 = (param1[2] & 0x7fffffff) - 1;
  iVar3 = (int)*(char *)((int)param1 + 0xb);
  if (-1 < iVar3) {
    param2_00 = 10;
  }
  iVar2 = param1[1];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  param7 = unnamed_function_14745(param2);
  if ((uint)(param2_00 - iVar2) < param7) {
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param1,param2_00,(param7 + iVar2) - param2_00,iVar2,iVar2,0,param7,param2);
    return param1;
  }
  if (param7 != 0) {
    puVar1 = (undefined4 *)*param1;
    if (-1 < iVar3) {
      puVar1 = param1;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,param2,(int)puVar1 + iVar2);
    }
    iVar2 = param7 + iVar2;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      param1[1] = iVar2;
    }
    else {
      *(byte *)((int)param1 + 0xb) = (byte)iVar2 & 0x7f;
    }
    *(undefined1 *)(iVar2 + (int)puVar1) = 0;
  }
  return param1;
}



/* F7118   WASM index 7118  Address 0x8074ad04 */

undefined8 * unnamed_function_7118(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  uVar6 = param1[2];
  puVar1[2] = uVar6;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  puVar5 = *(uint **)((int)param1 + 0x1c);
  *(uint **)((int)puVar1 + 0x1c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 2) = uVar2;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar4 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar4 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F7119   WASM index 7119  Address 0x8074adce */

void unnamed_function_7119(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x2c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F7120   WASM index 7120  Address 0x8074aed1 */

void unnamed_function_7120(int *param1,int *param2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_10;
  int iStack_c;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] == 0) || (*(int *)(piVar2[2] + 4) == -1)) {
    if ((piVar2[6] == 0) || (*(int *)(piVar2[6] + 4) == -1)) goto code_r0x8074b075;
    iVar3 = piVar2[7];
    if (*(char *)(iVar3 + piVar2[4] + 0x30) == '\x01') {
      *(int *)(piVar2[0xc] + 4) = *(int *)(piVar2[0xc] + 4) + 1;
    }
    cVar1 = *(char *)(piVar2[0xb] + 8);
  }
  else {
    iVar3 = *piVar2;
    iStack_10 = piVar2[3];
    iStack_c = *param2;
    if (-1 < *(char *)((int)param2 + 0xb)) {
      iStack_c = (int)param2;
    }
    unnamed_function_7048(2,0x136c20,&iStack_10);
    iVar5 = piVar2[3];
    unnamed_function_529(*(undefined4 *)(iVar3 + iVar5 * 8 + 0x10));
    *(undefined1 *)(iVar3 + iVar5 + 0x30) = 0;
    iVar3 = *(int *)(iVar3 + iVar5 * 4 + 0x38);
    piVar4 = *(int **)(iVar3 + 0x44);
    *(undefined8 *)(iVar3 + 0x40) = 0;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piVar2[6] == 0) || (*(int *)(piVar2[6] + 4) == -1)) goto code_r0x8074b075;
    iVar3 = piVar2[7];
    if (*(char *)(iVar3 + piVar2[4] + 0x30) == '\x01') {
      *(int *)(piVar2[0xc] + 4) = *(int *)(piVar2[0xc] + 4) + 1;
    }
    cVar1 = *(char *)(piVar2[0xb] + 8);
  }
  if (cVar1 == '\0') {
    (**(code **)((ulonglong)(uint)piVar2[10] * 4))(piVar2 + 8,iVar3,0x3ff0000000000000);
  }
code_r0x8074b075:
  (**(code **)((ulonglong)*(uint *)(piVar2[0xe] + 8) * 4))(piVar2[0xe],piVar2[7] + 1);
  return;
}



/* F7121   WASM index 7121  Address 0x8074b096 */

undefined8 * unnamed_function_7121(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  puVar1[2] = param1[2];
  iVar4 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  uVar6 = param1[4];
  puVar1[4] = uVar6;
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  puVar5 = *(uint **)((int)param1 + 0x2c);
  *(uint **)((int)puVar1 + 0x2c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 4) = uVar2;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar4 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  iVar4 = *(int *)((int)param1 + 0x3c);
  *(int *)((int)puVar1 + 0x3c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F7122   WASM index 7122  Address 0x8074b193 */

void unnamed_function_7122(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x3c);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x34);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) &&
       ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F7123   WASM index 7123  Address 0x8074b2c8 */

undefined8 * unnamed_function_7123(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x80);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar4 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar4 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar4 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = param1[7];
  puVar1[7] = uVar6;
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  puVar5 = *(uint **)((int)param1 + 0x44);
  *(uint **)((int)puVar1 + 0x44) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 7) = uVar2;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar4 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar4 = *(int *)(param1 + 0xb);
  *(int *)(puVar1 + 0xb) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
  uVar6 = param1[0xc];
  puVar1[0xc] = uVar6;
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  puVar5 = *(uint **)((int)param1 + 0x6c);
  *(uint **)((int)puVar1 + 0x6c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 0xc) = uVar2;
  }
  *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param1 + 0xe);
  iVar4 = *(int *)((int)param1 + 0x74);
  *(int *)((int)puVar1 + 0x74) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xf) = *(undefined4 *)(param1 + 0xf);
  iVar4 = *(int *)((int)param1 + 0x7c);
  *(int *)((int)puVar1 + 0x7c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}



/* F7124   WASM index 7124  Address 0x8074b4a9 */

void unnamed_function_7124(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_7116(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F7125   WASM index 7125  Address 0x8074b4ba */

undefined8 * unnamed_function_7125(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar4 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar4 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar4 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = param1[7];
  puVar1[7] = uVar6;
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  puVar5 = *(uint **)((int)param1 + 0x44);
  *(uint **)((int)puVar1 + 0x44) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 7) = uVar2;
  }
  uVar6 = param1[9];
  puVar1[9] = uVar6;
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  puVar5 = *(uint **)((int)param1 + 0x54);
  *(uint **)((int)puVar1 + 0x54) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 9) = uVar2;
  }
  *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(param1 + 0xb);
  iVar4 = *(int *)((int)param1 + 0x5c);
  *(int *)((int)puVar1 + 0x5c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param1 + 0xc);
  iVar4 = *(int *)((int)param1 + 100);
  *(int *)((int)puVar1 + 100) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0xd) = *(undefined4 *)(param1 + 0xd);
  iVar4 = *(int *)((int)param1 + 0x6c);
  *(int *)((int)puVar1 + 0x6c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  return puVar1;
}



/* F7126   WASM index 7126  Address 0x8074b669 */

void unnamed_function_7126(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_7096(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F7127   WASM index 7127  Address 0x8074b67a */

void unnamed_function_7127(int *param1,int param2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = 0;
  if (5 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    return;
  }
  iVar1 = unnamed_function_7141(param2 + 0x204,0x12eb00);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param2 + 0x380) == 0) {
    return;
  }
  param1_00 = (int *)*param1;
  uVar2 = unnamed_function_7142(param2);
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar2;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar2, uVar4 <= uVar2)) {
      uVar8 = uVar2 % uVar4;
    }
    piVar3 = *(int **)(*param1_00 + uVar8 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar9 = piVar3[1];
        if (uVar2 == uVar9) {
          if (piVar3[2] == uVar2) {
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar9 = uVar9 & uVar4 - 1;
          }
          else if (uVar4 <= uVar9) {
            uVar9 = uVar9 % uVar4;
          }
          if (uVar9 != uVar8) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)export::_Znwm(0xc);
  piVar3[1] = uVar2;
  piVar3[2] = uVar2;
  *piVar3 = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8074b8c4;
  uVar8 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar9 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar9) {
    uVar5 = uVar9;
  }
  if ((uVar5 != 1) && (uVar8 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar8) {
code_r0x8074b888:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar9 = popcnt(uVar4), 1 < uVar9)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar1 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar1 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x8074b888;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar2;
  }
  else {
    uVar8 = uVar2;
    if (uVar4 <= uVar2) {
      uVar8 = uVar2 % uVar4;
    }
  }
code_r0x8074b8c4:
  iVar1 = *param1_00;
  puVar6 = (undefined4 *)(iVar1 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar3 = param1_00[2];
    param1_00[2] = (int)piVar3;
    *puVar6 = param1_00 + 2;
    if (*piVar3 != 0) {
      uVar8 = *(uint *)(*piVar3 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar1 + uVar8 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar7;
    *piVar7 = (int)piVar3;
  }
  param1_00[3] = param1_00[3] + 1;
  return;
}



/* F7128   WASM index 7128  Address 0x8074b976 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7128(int *param1,int param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *******param8;
  undefined8 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *param1_00;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined8 *puVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  undefined8 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 *******pppppppuStack_a4;
  uint uStack_a0;
  char cStack_99;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (2 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    return;
  }
  if (*(int *)(param2 + 0x380) == 0) {
    return;
  }
  piVar5 = (int *)*param1;
  if (*(int *)(param2 + 0x38c) != 0) {
    piVar7 = *(int **)(param2 + 0x388);
    piVar13 = piVar7 + *(int *)(param2 + 0x38c) * 2;
    do {
      iVar10 = *piVar7;
      if ((iVar10 != 0) && (piVar6 = *(int **)(iVar10 + 0x1b4), piVar6 != (int *)0x0)) {
        do {
          while( true ) {
            uVar4 = (uint)*(char *)((int)piVar6 + 0x1b);
            param1_00 = (int *)piVar6[4];
            if (-1 < (int)uVar4) {
              param1_00 = piVar6 + 4;
            }
            uVar8 = piVar6[5];
            if (-1 < (int)uVar4) {
              uVar8 = uVar4;
            }
            uVar4 = uVar8;
            if (4 < uVar8) {
              uVar4 = 5;
            }
            iVar17 = unnamed_function_14743(param1_00,0x13b953,uVar4);
            if (iVar17 != 0) break;
            if (uVar8 == 5) {
              if ((piVar6 != (int *)(iVar10 + 0x1b4)) && (piVar6[7] != 0)) {
                uVar4 = unnamed_function_7142(param2);
                goto code_r0x8074bb3a;
              }
              goto code_r0x8074ba6c;
            }
            if (4 < uVar8) goto code_r0x8074ba3c;
code_r0x8074ba61:
            piVar6 = (int *)piVar6[1];
            if (piVar6 == (int *)0x0) goto code_r0x8074ba6c;
          }
          if (iVar17 < 1) goto code_r0x8074ba61;
code_r0x8074ba3c:
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
code_r0x8074ba6c:
      piVar7 = piVar7 + 2;
    } while (piVar7 != piVar13);
  }
  uVar4 = unnamed_function_7142(param2);
  piVar7 = (int *)*piVar5;
  uVar8 = piVar7[1];
  if (uVar8 == 0) {
    return;
  }
  if (piVar7[3] == 0) {
    return;
  }
  uVar16 = uVar8 - 1 & uVar4;
  uVar19 = popcnt(uVar8);
  if ((1 < uVar19) && (uVar16 = uVar4, uVar8 <= uVar4)) {
    uVar16 = uVar4 % uVar8;
  }
  piVar7 = *(int **)(*piVar7 + uVar16 * 4);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
    return;
  }
  do {
    uVar9 = piVar7[1];
    if (uVar9 == uVar4) {
      if (piVar7[2] == uVar4) break;
    }
    else {
      if (uVar19 < 2) {
        uVar9 = uVar9 & uVar8 - 1;
      }
      else if (uVar8 <= uVar9) {
        uVar9 = uVar9 % uVar8;
      }
      if (uVar9 != uVar16) {
        return;
      }
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
  } while( true );
code_r0x8074bb3a:
  uStack_14 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  bVar2 = false;
  iVar10 = *(int *)(param2 + 0x20);
  if (iVar10 != 0) {
    do {
      uVar8 = uStack_18;
      iVar20 = *(int *)piVar5[1];
      iVar21 = (int)*(char *)(iVar10 + 0x1f);
      iVar17 = *(int *)(iVar10 + 0x18);
      if (-1 < iVar21) {
        iVar17 = iVar21;
      }
      if (iVar17 == 0) {
        uVar12 = 0x1543ad;
        uVar16 = *(byte *)(iVar10 + 0x10) - 1 & 0xff;
        if (uVar16 < 0x10) {
          uVar12 = *(undefined4 *)(uVar16 * 4 + 0x1c1084);
        }
        uVar16 = unnamed_function_14745(uVar12);
        if (0x7fffffee < uVar16) goto code_r0x8074c7b8;
        if (uVar16 < 0xb) {
          uStack_20 = CONCAT13((char)uVar16,(undefined3)uStack_20);
          puVar18 = &uStack_28;
        }
        else {
          puVar18 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
          uStack_20 = (uVar16 & 0x7ffffff0) + 0x80000010;
          uStack_28 = CONCAT44(uVar16,puVar18);
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,uVar12,puVar18);
        }
        *(undefined1 *)(uVar16 + (int)puVar18) = 0;
      }
      else if (-1 < iVar21) {
        uStack_20 = *(uint *)(iVar10 + 0x1c);
        uStack_28 = *(undefined8 *)(iVar10 + 0x14);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(iVar10 + 0x14),*(int *)(iVar10 + 0x18));
        uVar8 = uStack_18;
      }
      puVar18 = (undefined8 *)(iStack_1c + uVar8 * 0xc);
      uStack_38 = CONCAT44(uStack_38._4_4_,puVar18);
      uStack_8 = (byte *)&iStack_1c;
      uStack_10 = CONCAT44(&uStack_28,&uStack_38);
      if (uVar8 == uStack_14) {
        unnamed_function_378(&uStack_10);
        iVar17 = (int)(undefined8 *)uStack_38;
      }
      else {
        *(uint *)(puVar18 + 1) = uStack_20;
        *puVar18 = uStack_28;
        uStack_28 = 0;
        uStack_20 = 0;
        iVar17 = (int)puVar18 + 0xc;
      }
      uStack_18 = (iVar17 - iStack_1c) / 0xc;
      if ((int)uStack_20 < 0) {
        unnamed_function_14769((undefined8 *)uStack_28);
      }
      bVar2 = (bool)(iVar10 == iVar20 | bVar2);
      iVar10 = *(int *)(iVar10 + 0x20);
    } while ((iVar10 != 0) && (uStack_18 < 4));
  }
  uStack_90 = CONCAT13(1,(undefined3)uStack_90);
  bVar15 = 0x53;
  if (*(char *)(param2 + 0x10) != '\x04') {
    bVar15 = 0x4d;
  }
  uStack_98._0_2_ = (ushort)bVar15;
  export::_ZNSt3__29to_stringEm(&pppppppuStack_a4,uVar4);
  iVar10 = param2 + 0x204;
  param8 = pppppppuStack_a4;
  if (-1 < cStack_99) {
    uStack_a0 = (int)cStack_99;
    param8 = &pppppppuStack_a4;
  }
  iVar17 = (uStack_90 & 0x7fffffff) - 1;
  iVar20 = (int)uStack_90._3_1_;
  if (-1 < iVar20) {
    iVar17 = 10;
  }
  iVar21 = uStack_98._4_4_;
  if (-1 < iVar20) {
    iVar21 = iVar20;
  }
  if ((uint)(iVar17 - iVar21) < uStack_a0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_98,iVar17,(uStack_a0 + iVar21) - iVar17,iVar21,iVar21,0,uStack_a0,param8);
  }
  else if (uStack_a0 != 0) {
    puVar18 = (undefined8 *)uStack_98;
    if (-1 < iVar20) {
      puVar18 = &uStack_98;
    }
    if (uStack_a0 != 0) {
      memory_copy(0,0,uStack_a0,param8,iVar21 + (int)puVar18);
    }
    iVar21 = uStack_a0 + iVar21;
    if ((int)uStack_90 < 0) {
      uStack_98 = CONCAT44(iVar21,(undefined8 *)uStack_98);
    }
    else {
      uStack_90 = CONCAT13((char)iVar21,(undefined3)uStack_90) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar18) = 0;
  }
  uStack_80 = uStack_90;
  uStack_88 = uStack_98;
  uStack_98 = 0;
  uStack_90 = 0;
  uVar4 = 6;
  iVar17 = unnamed_function_7141(iVar10,0x13773f);
  if (iVar17 == 0) {
    uVar4 = 0;
  }
  iVar20 = (uStack_80 & 0x7fffffff) - 1;
  iVar21 = (int)uStack_80._3_1_;
  if (-1 < iVar21) {
    iVar20 = 10;
  }
  iVar11 = uStack_88._4_4_;
  if (-1 < iVar21) {
    iVar11 = iVar21;
  }
  if ((uint)(iVar20 - iVar11) < uVar4) {
    uVar12 = 0x13d2c9;
    if (iVar17 == 0) {
      uVar12 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_88,iVar20,(iVar11 + uVar4) - iVar20,iVar11,iVar11,0,uVar4,uVar12);
  }
  else if (iVar17 != 0) {
    puVar18 = (undefined8 *)uStack_88;
    if (-1 < iVar21) {
      puVar18 = &uStack_88;
    }
    *(undefined2 *)((undefined4 *)((int)puVar18 + iVar11) + 1) = uRam0013d2cd;
    *(undefined4 *)((int)puVar18 + iVar11) = uRam0013d2c9;
    iVar11 = iVar11 + 6;
    if ((int)uStack_80 < 0) {
      uStack_88 = CONCAT44(iVar11,(undefined8 *)uStack_88);
    }
    else {
      uStack_80 = CONCAT13((char)iVar11,(undefined3)uStack_80) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar18) = 0;
  }
  uStack_70 = uStack_80;
  uStack_78 = uStack_88;
  uStack_88 = 0;
  uStack_80 = 0;
  uVar4 = 5;
  iVar17 = unnamed_function_7141(iVar10,0x1432c1);
  if (iVar17 == 0) {
    uVar4 = 0;
  }
  iVar20 = (uStack_70 & 0x7fffffff) - 1;
  iVar21 = (int)uStack_70._3_1_;
  if (-1 < iVar21) {
    iVar20 = 10;
  }
  iVar11 = uStack_78._4_4_;
  if (-1 < iVar21) {
    iVar11 = iVar21;
  }
  if ((uint)(iVar20 - iVar11) < uVar4) {
    uVar12 = 0x13b96e;
    if (iVar17 == 0) {
      uVar12 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_78,iVar20,(iVar11 + uVar4) - iVar20,iVar11,iVar11,0,uVar4,uVar12);
  }
  else if (iVar17 != 0) {
    puVar18 = (undefined8 *)uStack_78;
    if (-1 < iVar21) {
      puVar18 = &uStack_78;
    }
    *(undefined1 *)((undefined4 *)((int)puVar18 + iVar11) + 1) = uRam0013b972;
    *(undefined4 *)((int)puVar18 + iVar11) = uRam0013b96e;
    iVar11 = iVar11 + 5;
    if ((int)uStack_70 < 0) {
      uStack_78 = CONCAT44(iVar11,(undefined8 *)uStack_78);
    }
    else {
      uStack_70 = CONCAT13((char)iVar11,(undefined3)uStack_70) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar18) = 0;
  }
  uStack_60 = uStack_70;
  uStack_68 = uStack_78;
  uStack_78 = 0;
  uStack_70 = 0;
  uVar4 = 8;
  iVar17 = unnamed_function_7141(iVar10,0x12ef2f);
  if (iVar17 == 0) {
    uVar4 = 0;
  }
  iVar20 = (uStack_60 & 0x7fffffff) - 1;
  iVar21 = (int)uStack_60._3_1_;
  if (-1 < iVar21) {
    iVar20 = 10;
  }
  iVar11 = uStack_68._4_4_;
  if (-1 < iVar21) {
    iVar11 = iVar21;
  }
  if ((uint)(iVar20 - iVar11) < uVar4) {
    uVar12 = 0x12ef08;
    if (iVar17 == 0) {
      uVar12 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_68,iVar20,(iVar11 + uVar4) - iVar20,iVar11,iVar11,0,uVar4,uVar12);
  }
  else if (iVar17 != 0) {
    puVar18 = (undefined8 *)uStack_68;
    if (-1 < iVar21) {
      puVar18 = &uStack_68;
    }
    *(undefined8 *)((int)puVar18 + iVar11) = 0x79616c7265766f2f;
    iVar11 = iVar11 + 8;
    if ((int)uStack_60 < 0) {
      uStack_68 = CONCAT44(iVar11,(undefined8 *)uStack_68);
    }
    else {
      uStack_60 = CONCAT13((char)iVar11,(undefined3)uStack_60) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar18) = 0;
  }
  uStack_50 = uStack_60;
  uStack_58 = uStack_68;
  uStack_68 = 0;
  uStack_60 = 0;
  uVar4 = 7;
  iVar10 = unnamed_function_7141(iVar10,0x13da51);
  if (iVar10 == 0) {
    uVar4 = 0;
  }
  iVar17 = (uStack_50 & 0x7fffffff) - 1;
  iVar20 = (int)uStack_50._3_1_;
  if (-1 < iVar20) {
    iVar17 = 10;
  }
  iVar21 = uStack_58._4_4_;
  if (-1 < iVar20) {
    iVar21 = iVar20;
  }
  if ((uint)(iVar17 - iVar21) < uVar4) {
    uVar12 = 0x13da17;
    if (iVar10 == 0) {
      uVar12 = 0x174302;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_58,iVar17,(iVar21 + uVar4) - iVar17,iVar21,iVar21,0,uVar4,uVar12);
  }
  else if (iVar10 != 0) {
    puVar18 = (undefined8 *)uStack_58;
    if (-1 < iVar20) {
      puVar18 = &uStack_58;
    }
    *(uint *)((int)puVar18 + iVar21 + 3) = CONCAT31(uRam0013da1b,uRam0013da17._3_1_);
    *(undefined4 *)((int)puVar18 + iVar21) = uRam0013da17;
    iVar21 = iVar21 + 7;
    if ((int)uStack_50 < 0) {
      uStack_58 = CONCAT44(iVar21,(undefined8 *)uStack_58);
    }
    else {
      uStack_50 = CONCAT13((char)iVar21,(undefined3)uStack_50) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar18) = 0;
  }
  uVar4 = uStack_50;
  uVar3 = uStack_58;
  uStack_40 = uStack_50;
  uStack_48 = uStack_58;
  uStack_58 = 0;
  uStack_50 = 0;
  uVar8 = 0;
  cVar1 = *(char *)(param2 + 0x1f0);
  if (cVar1 == '\0') {
    uVar8 = 7;
  }
  iVar10 = (uVar4 & 0x7fffffff) - 1;
  uStack_40._3_1_ = (char)(uVar4 >> 0x18);
  iVar17 = (int)uStack_40._3_1_;
  if (-1 < iVar17) {
    iVar10 = 10;
  }
  uStack_48._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar20 = uStack_48._4_4_;
  if (-1 < iVar17) {
    iVar20 = iVar17;
  }
  uStack_48 = uVar3;
  uStack_40 = uVar4;
  if ((uint)(iVar10 - iVar20) < uVar8) {
    uVar12 = 0x174302;
    if (cVar1 == '\0') {
      uVar12 = 0x13ab1b;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar10,(iVar20 + uVar8) - iVar10,iVar20,iVar20,0,uVar8,uVar12);
  }
  else if (cVar1 == '\0') {
    uStack_48._0_4_ = (undefined8 *)uVar3;
    puVar18 = (undefined8 *)uStack_48;
    if (-1 < iVar17) {
      puVar18 = &uStack_48;
    }
    *(uint *)((int)puVar18 + iVar20 + 3) = CONCAT31(uRam0013ab1f,uRam0013ab1b._3_1_);
    *(undefined4 *)((int)puVar18 + iVar20) = uRam0013ab1b;
    iVar20 = iVar20 + 7;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar20,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar20,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar20 + (int)puVar18) = 0;
  }
  uVar4 = uStack_40;
  uVar3 = uStack_48;
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  uVar12 = 0x151a59;
  if (!bVar2) {
    uVar12 = 0x151a5e;
  }
  uVar8 = 4;
  if (!bVar2) {
    uVar8 = 8;
  }
  iVar10 = (uVar4 & 0x7fffffff) - 1;
  uStack_30._3_1_ = (char)(uVar4 >> 0x18);
  bVar2 = -1 < uStack_30._3_1_;
  if (bVar2) {
    iVar10 = 10;
  }
  uStack_38._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar17 = uStack_38._4_4_;
  if (bVar2) {
    iVar17 = (int)uStack_30._3_1_;
  }
  uStack_38 = uVar3;
  uStack_30 = uVar4;
  if ((uint)(iVar10 - iVar17) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar10,(uVar8 + iVar17) - iVar10,iVar17,iVar17,0,uVar8,uVar12);
  }
  else {
    uStack_38._0_4_ = (undefined8 *)uVar3;
    puVar18 = (undefined8 *)uStack_38;
    if (bVar2) {
      puVar18 = &uStack_38;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,uVar12,iVar17 + (int)puVar18);
    }
    iVar17 = uVar8 + iVar17;
    if ((int)uVar4 < 0) {
      uStack_38 = CONCAT44(iVar17,(undefined8 *)uStack_38);
    }
    else {
      uStack_30._0_3_ = (undefined3)uVar4;
      uStack_30 = CONCAT13((char)iVar17,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar18) = 0;
  }
  uVar4 = uStack_30;
  uVar3 = uStack_38;
  uStack_8 = (byte *)uStack_30;
  uStack_10 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  iVar10 = (uVar4 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar4 >> 0x18);
  bVar2 = -1 < uStack_8._3_1_;
  if (bVar2) {
    iVar10 = 10;
  }
  uStack_10._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  iVar17 = uStack_10._4_4_;
  if (bVar2) {
    iVar17 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar3;
  uStack_8 = (byte *)uVar4;
  if ((uint)(iVar10 - iVar17) < 2) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar10,(iVar17 - iVar10) + 2,iVar17,iVar17,0,2,0x155a0f);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar3;
    puVar18 = (undefined8 *)uStack_10;
    if (bVar2) {
      puVar18 = &uStack_10;
    }
    *(undefined2 *)((int)puVar18 + iVar17) = 0x3c20;
    iVar17 = iVar17 + 2;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar17,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = (byte *)(CONCAT13((char)iVar17,(undefined3)uStack_8) & 0x7fffffff);
    }
    *(undefined1 *)(iVar17 + (int)puVar18) = 0;
  }
  uStack_20 = (uint)uStack_8;
  uStack_28 = uStack_10;
  uStack_10 = 0;
  uStack_8 = (byte *)0x0;
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  if ((int)uStack_60 < 0) {
    unnamed_function_14769((undefined8 *)uStack_68);
  }
  if ((int)uStack_70 < 0) {
    unnamed_function_14769((undefined8 *)uStack_78);
  }
  if ((int)uStack_80 < 0) {
    unnamed_function_14769((undefined8 *)uStack_88);
  }
  if (cStack_99 < '\0') {
    unnamed_function_14769(pppppppuStack_a4);
  }
  if ((int)uStack_90 < 0) {
    unnamed_function_14769((undefined8 *)uStack_98);
  }
  if (uStack_18 != 0) {
    iVar10 = 0;
    uVar4 = 0;
    do {
      piVar7 = (int *)(iStack_1c + iVar10);
      iVar20 = (int)*(char *)((int)piVar7 + 0xb);
      iVar17 = piVar7[1];
      if (-1 < iVar20) {
        iVar17 = iVar20;
      }
      uVar16 = (uint)(uVar4 != 0);
      uVar8 = iVar17 + uVar16;
      if (0x7fffffee < uVar8) {
code_r0x8074c7b8:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar13 = (int *)*piVar7;
      if (uVar8 < 0xb) {
        uStack_8 = (byte *)CONCAT13((char)uVar8,(undefined3)uStack_8);
        puVar18 = &uStack_10;
      }
      else {
        puVar18 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
        uStack_8 = _type_ram_80000008.type_0.param_types + (uVar8 & 0x7ffffff0) + 1;
        uStack_10 = CONCAT44(uVar8,puVar18);
      }
      if (uVar16 != 0) {
        uVar12 = 0x155a10;
        if (uVar4 == 0) {
          uVar12 = 0x174302;
        }
        memory_copy(0,0,uVar16,uVar12,puVar18);
      }
      if (iVar17 != 0) {
        if (-1 < iVar20) {
          piVar13 = piVar7;
        }
        memory_copy(0,0,iVar17,piVar13,(int)puVar18 + uVar16);
      }
      *(undefined1 *)((int)puVar18 + uVar16 + iVar17) = 0;
      uVar8 = (uint)uStack_8._3_1_;
      puVar18 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar8) {
        puVar18 = &uStack_10;
      }
      uVar16 = uStack_10._4_4_;
      if (-1 < (int)uVar8) {
        uVar16 = uVar8;
      }
      iVar17 = (uStack_20 & 0x7fffffff) - 1;
      bVar2 = -1 < uStack_20._3_1_;
      if (bVar2) {
        iVar17 = 10;
      }
      iVar20 = uStack_28._4_4_;
      if (bVar2) {
        iVar20 = (int)uStack_20._3_1_;
      }
      if ((uint)(iVar17 - iVar20) < uVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_28,iVar17,(uVar16 + iVar20) - iVar17,iVar20,iVar20,0,uVar16,puVar18);
      }
      else if (uVar16 != 0) {
        puVar14 = (undefined8 *)uStack_28;
        if (bVar2) {
          puVar14 = &uStack_28;
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,puVar18,iVar20 + (int)puVar14);
        }
        iVar20 = uVar16 + iVar20;
        if ((int)uStack_20 < 0) {
          uStack_28 = CONCAT44(iVar20,(undefined8 *)uStack_28);
        }
        else {
          uStack_20 = CONCAT13((char)iVar20,(undefined3)uStack_20) & 0x7fffffff;
        }
        *(undefined1 *)(iVar20 + (int)puVar14) = 0;
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      iVar10 = iVar10 + 0xc;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uStack_18);
  }
  iVar10 = (uStack_20 & 0x7fffffff) - 1;
  bVar2 = -1 < uStack_20._3_1_;
  if (bVar2) {
    iVar10 = 10;
  }
  iVar17 = uStack_28._4_4_;
  if (bVar2) {
    iVar17 = (int)uStack_20._3_1_;
  }
  if (iVar10 == iVar17) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar10,1,iVar10,iVar10,0,1,0x15597b);
  }
  else {
    puVar18 = (undefined8 *)uStack_28;
    if (bVar2) {
      puVar18 = &uStack_28;
    }
    *(undefined1 *)((int)puVar18 + iVar17) = 0x3e;
    iVar17 = iVar17 + 1;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar17,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar17,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar17 + (int)puVar18) = 0;
  }
  piVar5 = (int *)piVar5[2];
  puVar18 = (undefined8 *)(*piVar5 + piVar5[1] * 0xc);
  uStack_10 = CONCAT44(&uStack_28,&uStack_38);
  uStack_8 = (byte *)piVar5;
  uStack_38._0_4_ = puVar18;
  if (piVar5[1] == piVar5[2]) {
    unnamed_function_174(&uStack_10);
  }
  else {
    if ((int)uStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar18,(undefined8 *)uStack_28,uStack_28._4_4_);
      puVar18 = (undefined8 *)uStack_38;
    }
    else {
      *(uint *)(puVar18 + 1) = uStack_20;
      *puVar18 = uStack_28;
    }
    uStack_38._0_4_ = (undefined8 *)((int)puVar18 + 0xc);
  }
  piVar5[1] = ((int)(undefined8 *)uStack_38 - *piVar5) / 0xc;
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  iVar10 = iStack_1c;
  if (iStack_1c != 0) {
    if (uStack_18 != 0) {
      iVar17 = uStack_18 * 0xc;
      do {
        iVar20 = iVar17 + iVar10;
        if (*(char *)(iVar20 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar20 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
    }
    _iStack_1c = CONCAT44((iVar10 - iStack_1c) / 0xc,iStack_1c);
    unnamed_function_14769(iStack_1c);
  }
  return;
}



/* F7129   WASM index 7129  Address 0x8074c9ae */

void unnamed_function_7129(undefined4 *param1,int param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_7141(param2 + 0x204,0x1432c1);
  if (((iVar1 != 0) && (*(int *)(param2 + 0x20) != 0)) &&
     (iVar1 = unnamed_function_7141(*(int *)(param2 + 0x20) + 0x204,0x12eb00), iVar1 != 0)) {
    *(undefined1 *)(param2 + 0x1f0) = *(undefined1 *)*param1;
    *(int *)param1[1] = *(int *)param1[1] + 1;
  }
  return;
}



/* F7130   WASM index 7130  Address 0x8074ca03 */

void unnamed_function_7130
               (int param1,int param2,int param3,int param4,int param5,double param6,double param7,
               double param8)

{
  double dVar1;
  double param1_00;
  double dVar2;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  dVar1 = *(double *)(param1 + 0x88);
  if (*(double *)(param1 + 0x88) <= param6) {
    dVar1 = param6;
  }
  *(double *)(param1 + 0x88) = dVar1;
  if (((param2 != 0) && (param3 != 0)) && (param4 != 0)) {
    unnamed_function_6813(&dStack_18,param2);
    unnamed_function_6813(&dStack_30,param3);
    unnamed_function_6813(&dStack_48,param4);
    dStack_8 = dStack_8 - dStack_20;
    dStack_18 = dStack_18 - dStack_30;
    dStack_10 = dStack_10 - dStack_28;
    dStack_38 = dStack_38 - dStack_20;
    dStack_48 = dStack_48 - dStack_30;
    dStack_40 = dStack_40 - dStack_28;
    dVar1 = (dStack_8 * dStack_8 + dStack_18 * dStack_18 + dStack_10 * dStack_10) *
            (dStack_38 * dStack_38 + dStack_48 * dStack_48 + dStack_40 * dStack_40);
    if (dVar1 == 0.0) {
      dVar1 = 282.7433388230814;
    }
    else {
      dVar2 = (dStack_8 * dStack_38 + dStack_18 * dStack_48 + dStack_10 * dStack_40) / SQRT(dVar1);
      dVar1 = 1.0;
      if (dVar2 <= 1.0) {
        dVar1 = dVar2;
      }
      param1_00 = -1.0;
      if (-1.0 <= dVar2) {
        param1_00 = dVar1;
      }
      dVar1 = unnamed_function_14690(param1_00);
      dVar1 = dVar1 * 180.0;
    }
    dVar1 = dVar1 / 3.141592653589793;
    if ((ulonglong)((longlong)dVar1 << 1) < 0xffe0000000000000) {
      dVar2 = *(double *)(param1 + 0x90);
      if (dVar1 <= *(double *)(param1 + 0x90)) {
        dVar2 = dVar1;
      }
      *(double *)(param1 + 0x90) = dVar2;
      dVar2 = *(double *)(param1 + 0x98);
      if (*(double *)(param1 + 0x98) <= dVar1) {
        dVar2 = dVar1;
      }
      *(double *)(param1 + 0x98) = dVar2;
    }
    if (param5 != 0) {
      unnamed_function_6813(auStack_78,param4);
      uStack_80 = uStack_68;
      auStack_90 = auStack_78;
      unnamed_function_7153(auStack_60,auStack_90,param5);
      *(undefined8 *)(param1 + 0x68) = uStack_50;
      *(undefined1 (*) [16])(param1 + 0x58) = auStack_60;
      *(undefined8 *)(param1 + 0x68) = 0;
      dVar1 = param7 * *(double *)(param1 + 0x58) * 0.5;
      *(double *)(param1 + 0x58) = dVar1;
      dVar2 = param8 * -*(double *)(param1 + 0x60) * 0.5;
      *(double *)(param1 + 0x60) = dVar2;
      if (*(char *)(param1 + 0xc) == '\0') {
        *(undefined8 *)(param1 + 0x50) = *(undefined8 *)(param1 + 0x68);
        *(undefined1 (*) [16])(param1 + 0x40) = *(undefined1 (*) [16])(param1 + 0x58);
      }
      else {
        dVar1 = *(double *)(param1 + 0x40) - dVar1;
        dVar2 = *(double *)(param1 + 0x48) - dVar2;
        dVar2 = SQRT(*(double *)(param1 + 0x50) * *(double *)(param1 + 0x50) +
                     dVar1 * dVar1 + dVar2 * dVar2);
        dVar1 = *(double *)(param1 + 0x80);
        if (*(double *)(param1 + 0x80) <= dVar2) {
          dVar1 = dVar2;
        }
        *(double *)(param1 + 0x80) = dVar1;
      }
    }
    *(undefined1 *)(param1 + 0xc) = 1;
  }
  return;
}



/* F7131   WASM index 7131  Address 0x8074ccbe */

void unnamed_function_7131(undefined1 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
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
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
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
  uStack_4 = 4;
  uStack_8 = 0x1460d2;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_38 = *(int *)(param2 + 1);
    uStack_40 = *param2;
  }
  uStack_28 = 0;
  uStack_30 = 3;
  puStack_1c = (undefined4 *)export::_Znwm(0x18);
  *puStack_1c = 0x174328;
  *(undefined8 *)(puStack_1c + 1) = 0;
  puStack_1c[5] = iStack_38;
  *(undefined8 *)(puStack_1c + 3) = uStack_40;
  auStack_1a8 = ZEXT816(0);
  puStack_20 = puStack_1c + 3;
  uStack_40 = 0;
  iStack_38 = 0;
  auStack_1c0._1_7_ = uStack_2f;
  auStack_1c0[0] = uStack_30;
  auStack_1c0._8_8_ = uStack_28;
  uStack_198 = CONCAT44(uStack_4,uStack_8);
  uStack_1b0 = CONCAT44(puStack_1c,puStack_20);
  auStack_18 = auStack_1a8;
  unnamed_function_7016(param1,&uStack_198,auStack_1c0);
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  uStack_70 = 1;
  uStack_44 = 6;
  uStack_48 = 0x1471fc;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  auStack_1d8 = ZEXT816(0);
  uStack_1e0 = 0;
  dStack_1e8 = (double)*(byte *)((int)param2 + 0xc);
  uStack_1f0 = CONCAT71(uStack_6f,1);
  uStack_1c8 = 0x6001471fc;
  dStack_68 = dStack_1e8;
  unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
  auStack_88 = ZEXT816(0);
  uStack_a0 = 2;
  uStack_74 = 4;
  uStack_78 = 0x13cfdb;
  uStack_90 = 0;
  uStack_218 = param2[0xe];
  uStack_200 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_220 = CONCAT71(uStack_9f,2);
  uStack_1f8 = 0x40013cfdb;
  uStack_98 = uStack_218;
  unnamed_function_7016(param1,&uStack_1f8,&uStack_220);
  auStack_b8 = ZEXT816(0);
  uStack_d0 = 2;
  uStack_a4 = 4;
  uStack_a8 = 0x132795;
  uStack_c0 = 0;
  uStack_248 = param2[0xf];
  uStack_230 = 0;
  uStack_240 = 0;
  uStack_238 = 0;
  uStack_250 = CONCAT71(uStack_cf,2);
  uStack_228 = 0x400132795;
  uStack_c8 = uStack_248;
  unnamed_function_7016(param1,&uStack_228,&uStack_250);
  auStack_e8 = ZEXT816(0);
  uStack_100 = 2;
  uStack_d4 = 2;
  uStack_d8 = 0x12f085;
  uStack_f0 = 0;
  uStack_278 = param2[0x10];
  uStack_260 = 0;
  uStack_270 = 0;
  uStack_268 = 0;
  uStack_280 = CONCAT71(uStack_ff,2);
  uStack_258 = 0x20012f085;
  uStack_f8 = uStack_278;
  unnamed_function_7016(param1,&uStack_258,&uStack_280);
  auStack_118 = ZEXT816(0);
  uStack_130 = 2;
  uStack_104 = 5;
  uStack_108 = 0x150357;
  uStack_120 = 0;
  uStack_2a8 = param2[0x11];
  uStack_290 = 0;
  uStack_2a0 = 0;
  uStack_298 = 0;
  uStack_2b0 = CONCAT71(uStack_12f,2);
  uStack_288 = 0x500150357;
  uStack_128 = uStack_2a8;
  unnamed_function_7016(param1,&uStack_288,&uStack_2b0);
  auStack_148 = ZEXT816(0);
  uStack_160 = 2;
  uStack_134 = 8;
  uStack_138 = 0x12fbef;
  uStack_150 = 0;
  uStack_2d8 = param2[0x12];
  uStack_2c0 = 0;
  uStack_2d0 = 0;
  uStack_2c8 = 0;
  uStack_2e0 = CONCAT71(uStack_15f,2);
  uStack_2b8 = 0x80012fbef;
  uStack_158 = uStack_2d8;
  unnamed_function_7016(param1,&uStack_2b8,&uStack_2e0);
  auStack_178 = ZEXT816(0);
  uStack_190 = 2;
  uStack_164 = 8;
  uStack_168 = 0x12fbe6;
  uStack_180 = 0;
  uStack_308 = param2[0x13];
  uStack_2f0 = 0;
  uStack_300 = 0;
  uStack_2f8 = 0;
  uStack_310 = CONCAT71(uStack_18f,2);
  uStack_2e8 = 0x80012fbe6;
  uStack_188 = uStack_308;
  unnamed_function_7016(param1,&uStack_2e8,&uStack_310);
  return;
}



/* F7132_s3d_chat_state   WASM index 7132  Address 0x8074d27c */

void unnamed_function_7132(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 *******pppppppuVar6;
  int param2_00;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined1 auStack_978 [16];
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined1 auStack_958 [16];
  undefined1 auStack_948 [16];
  undefined8 uStack_938;
  undefined8 uStack_930;
  double dStack_928;
  undefined8 uStack_920;
  undefined1 auStack_918 [16];
  undefined8 uStack_908;
  undefined1 auStack_900 [16];
  undefined8 uStack_8f0;
  undefined1 auStack_8e8 [16];
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined1 auStack_8c8 [16];
  undefined1 auStack_8b8 [16];
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  double dStack_898;
  undefined8 uStack_890;
  undefined1 auStack_888 [16];
  undefined8 uStack_878;
  undefined8 uStack_870;
  double dStack_868;
  undefined8 uStack_860;
  undefined1 auStack_858 [16];
  undefined8 uStack_848;
  undefined8 uStack_840;
  double dStack_838;
  undefined8 uStack_830;
  undefined1 auStack_828 [16];
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined1 auStack_808 [16];
  undefined1 auStack_7f8 [16];
  undefined8 uStack_7e8;
  undefined1 auStack_7e0 [16];
  undefined8 uStack_7d0;
  undefined1 auStack_7c8 [16];
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  double dStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  double dStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  double dStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  double dStack_6e8;
  undefined8 uStack_6e0;
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [16];
  undefined1 auStack_6a8 [16];
  undefined8 uStack_698;
  undefined8 uStack_690;
  double dStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  double dStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  double dStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  double dStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  double dStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  int iStack_4bc;
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  undefined7 uStack_4a7;
  double dStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined1 uStack_478;
  undefined7 uStack_477;
  undefined8 uStack_470;
  undefined4 uStack_468;
  int *piStack_464;
  undefined1 auStack_460 [8];
  undefined8 uStack_458;
  undefined8 uStack_450;
  int iStack_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined4 uStack_428;
  int *piStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  undefined4 uStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined1 uStack_408;
  undefined7 uStack_407;
  double dStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  double dStack_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [16];
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 ******ppppppuStack_378;
  int iStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  int *piStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  int iStack_340;
  undefined4 ******ppppppuStack_338;
  undefined2 uStack_334;
  undefined1 uStack_332;
  uint uStack_331;
  char cStack_32d;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined1 uStack_308;
  undefined7 uStack_307;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  double dStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  int iStack_150;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  param2_00 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  *(undefined8 *)(param1[1] + 8) = 0;
  *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
  (*param1)[0] = 5;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x174360;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  *(undefined4 **)(param1[2] + 4) = puVar9;
  *(undefined4 **)param1[2] = puVar9 + 3;
  iVar10 = *(int *)(param2_00 + 0x160);
  if (iVar10 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_8;
    _auStack_10 = auVar1 << 0x40;
    uStack_20 = 0;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_2c = 5;
    uStack_30 = 0x1352c2;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_4f8 = ZEXT816(0);
    uStack_8._0_4_ = puVar9 + 3;
    uStack_8._4_4_ = puVar9;
    uStack_4e8 = 0x5001352c2;
    uStack_510 = CONCAT71(uStack_57,2);
    dStack_508 = (double)*(int *)(iVar10 + 0x24);
    uStack_500 = 0;
    dStack_50 = dStack_508;
    auStack_40 = auStack_4f8;
    unnamed_function_7016(&uStack_28,&uStack_4e8,&uStack_510);
    uStack_5c = 6;
    uStack_60 = 0x1357c0;
    uStack_88 = 2;
    auStack_70 = ZEXT816(0);
    uStack_78 = 0;
    uStack_518 = 0x6001357c0;
    uStack_540 = CONCAT71(uStack_87,2);
    uStack_530 = 0;
    uStack_528 = 0;
    uStack_520 = 0;
    dStack_538 = (double)*(int *)(*(int *)(param2_00 + 0x160) + 0x28);
    dStack_80 = dStack_538;
    unnamed_function_7016(&uStack_28,&uStack_518,&uStack_540);
    uStack_8c = 5;
    uStack_90 = 0x135909;
    uStack_b8 = 2;
    auStack_a0 = ZEXT816(0);
    uStack_a8 = 0;
    uStack_548 = 0x500135909;
    uStack_570 = CONCAT71(uStack_b7,2);
    uStack_560 = 0;
    uStack_558 = 0;
    uStack_550 = 0;
    dStack_568 = (double)*(int *)(*(int *)(param2_00 + 0x160) + 0x18);
    dStack_b0 = dStack_568;
    unnamed_function_7016(&uStack_28,&uStack_548,&uStack_570);
    uStack_bc = 8;
    uStack_c0 = 0x13d87f;
    uStack_e8 = 2;
    auStack_d0 = ZEXT816(0);
    uStack_d8 = 0;
    uStack_598 = *(undefined8 *)(*(int *)(param2_00 + 0x160) + 0x48);
    uStack_578 = 0x80013d87f;
    uStack_5a0 = CONCAT71(uStack_e7,2);
    uStack_590 = 0;
    uStack_588 = 0;
    uStack_580 = 0;
    uStack_e0 = uStack_598;
    unnamed_function_7016(&uStack_28,&uStack_578,&uStack_5a0);
    uStack_ec = 6;
    uStack_f0 = 0x13bd3f;
    uStack_5d0 = CONCAT71(uStack_27,uStack_28);
    uStack_110 = uStack_20;
    uStack_108 = puStack_18;
    piStack_104 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_100 = auStack_10._0_4_;
    iStack_fc = auStack_10._4_4_;
    if (auStack_10._4_4_ != 0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_f8 = (undefined4)uStack_8;
    iStack_f4 = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_5a8 = 0x60013bd3f;
    auStack_5c8._8_4_ = puStack_18;
    auStack_5c8._0_8_ = uStack_20;
    auStack_5c8._12_4_ = piStack_14;
    auStack_5b8 = _auStack_10;
    uStack_118 = uStack_5d0;
    unnamed_function_7016(param1,&uStack_5a8,&uStack_5d0);
    piVar7 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar8 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar7 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  iVar10 = *(int *)(param2_00 + 0x164);
  if (iVar10 != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_8;
    _auStack_10 = auVar2 << 0x40;
    uStack_20 = 0;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_11c = 5;
    uStack_120 = 0x142596;
    uStack_8._0_4_ = puVar9 + 3;
    uStack_8._4_4_ = puVar9;
    if (*(char *)(iVar10 + 0x16b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_158,*(undefined4 *)(iVar10 + 0x160),*(undefined4 *)(iVar10 + 0x164));
    }
    else {
      iStack_150 = *(int *)(iVar10 + 0x168);
      uStack_158 = *(undefined8 *)(iVar10 + 0x160);
    }
    uStack_140 = 0;
    uStack_148 = 3;
    puStack_134 = (undefined4 *)export::_Znwm(0x18);
    *puStack_134 = 0x174328;
    *(undefined8 *)(puStack_134 + 1) = 0;
    puStack_134[5] = iStack_150;
    *(undefined8 *)(puStack_134 + 3) = uStack_158;
    auStack_5e8 = ZEXT816(0);
    puStack_138 = puStack_134 + 3;
    uStack_158 = 0;
    iStack_150 = 0;
    auStack_600._1_7_ = uStack_147;
    auStack_600[0] = uStack_148;
    auStack_600._8_8_ = uStack_140;
    uStack_5d8 = CONCAT44(uStack_11c,uStack_120);
    uStack_5f0 = CONCAT44(puStack_134,puStack_138);
    auStack_130 = auStack_5e8;
    unnamed_function_7016(&uStack_28,&uStack_5d8,auStack_600);
    if (iStack_150 < 0) {
      unnamed_function_14769((undefined4)uStack_158);
    }
    uStack_15c = 6;
    uStack_160 = 0x132d06;
    uStack_188 = 2;
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_628 = *(undefined8 *)(*(int *)(param2_00 + 0x164) + 0x158);
    uStack_608 = 0x600132d06;
    uStack_630 = CONCAT71(uStack_187,2);
    uStack_620 = 0;
    auStack_618 = ZEXT816(0);
    uStack_180 = uStack_628;
    unnamed_function_7016(&uStack_28,&uStack_608,&uStack_630);
    uStack_18c = 5;
    uStack_190 = 0x1352c2;
    uStack_1b8 = 2;
    auStack_1a0 = ZEXT816(0);
    uStack_1a8 = 0;
    uStack_638 = 0x5001352c2;
    uStack_660 = CONCAT71(uStack_1b7,2);
    uStack_650 = 0;
    uStack_648 = 0;
    uStack_640 = 0;
    dStack_658 = (double)*(int *)(*(int *)(param2_00 + 0x164) + 0x1b0);
    dStack_1b0 = dStack_658;
    unnamed_function_7016(&uStack_28,&uStack_638,&uStack_660);
    uStack_1bc = 6;
    uStack_1c0 = 0x13433b;
    uStack_1e8 = 2;
    auStack_1d0 = ZEXT816(0);
    uStack_1d8 = 0;
    uStack_668 = 0x60013433b;
    uStack_690 = CONCAT71(uStack_1e7,2);
    uStack_680 = 0;
    uStack_678 = 0;
    uStack_670 = 0;
    dStack_688 = (double)*(int *)(*(int *)(param2_00 + 0x164) + 0x38);
    dStack_1e0 = dStack_688;
    unnamed_function_7016(&uStack_28,&uStack_668,&uStack_690);
    uStack_1ec = 4;
    uStack_1f0 = 0x138a6c;
    uStack_6c0 = CONCAT71(uStack_27,uStack_28);
    uStack_210 = uStack_20;
    uStack_208 = puStack_18;
    piStack_204 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_200 = auStack_10._0_4_;
    iStack_1fc = auStack_10._4_4_;
    if (auStack_10._4_4_ != 0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_1f8 = (undefined4)uStack_8;
    iStack_1f4 = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_698 = 0x400138a6c;
    auStack_6b8._8_4_ = puStack_18;
    auStack_6b8._0_8_ = uStack_20;
    auStack_6b8._12_4_ = piStack_14;
    auStack_6a8 = _auStack_10;
    uStack_218 = uStack_6c0;
    unnamed_function_7016(param1,&uStack_698,&uStack_6c0);
    piVar7 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar8 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar7 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  iVar10 = *(int *)(param2_00 + 0x168);
  if (iVar10 == 0) goto code_r0x8074e791;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_8;
  _auStack_10 = auVar3 << 0x40;
  uStack_20 = 0;
  puStack_18 = (undefined4 *)0x0;
  piStack_14 = (int *)0x0;
  uStack_28 = 5;
  puVar9 = (undefined4 *)export::_Znwm(0x18);
  puVar9[5] = 0;
  *puVar9 = 0x174360;
  *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
  uStack_21c = 5;
  uStack_220 = 0x1352c2;
  uStack_248 = 2;
  uStack_238 = 0;
  auStack_6d8 = ZEXT816(0);
  uStack_8._0_4_ = puVar9 + 3;
  uStack_8._4_4_ = puVar9;
  uStack_6c8 = 0x5001352c2;
  uStack_6f0 = CONCAT71(uStack_247,2);
  dStack_6e8 = (double)*(int *)(iVar10 + 0x17c);
  uStack_6e0 = 0;
  dStack_240 = dStack_6e8;
  auStack_230 = auStack_6d8;
  unnamed_function_7016(&uStack_28,&uStack_6c8,&uStack_6f0);
  auStack_260 = ZEXT816(0);
  uStack_278 = 2;
  uStack_24c = 6;
  uStack_250 = 0x1357c0;
  uStack_268 = 0;
  uStack_700 = 0;
  uStack_710 = 0;
  uStack_708 = 0;
  dStack_718 = (double)*(int *)(iVar10 + 0x50);
  uStack_720 = CONCAT71(uStack_277,2);
  uStack_6f8 = 0x6001357c0;
  dStack_270 = dStack_718;
  unnamed_function_7016(&uStack_28,&uStack_6f8,&uStack_720);
  auStack_290 = ZEXT816(0);
  uStack_2a8 = 2;
  uStack_27c = 6;
  uStack_280 = 0x132d06;
  uStack_298 = 0;
  uStack_748 = *(undefined8 *)(iVar10 + 0x158);
  uStack_730 = 0;
  uStack_740 = 0;
  uStack_738 = 0;
  uStack_750 = CONCAT71(uStack_2a7,2);
  uStack_728 = 0x600132d06;
  uStack_2a0 = uStack_748;
  unnamed_function_7016(&uStack_28,&uStack_728,&uStack_750);
  auStack_2c0 = ZEXT816(0);
  uStack_2d8 = 2;
  uStack_2ac = 4;
  uStack_2b0 = 0x138cce;
  uStack_2c8 = 0;
  uStack_760 = 0;
  uStack_770 = 0;
  uStack_768 = 0;
  dStack_778 = (double)*(int *)(iVar10 + 0x178);
  uStack_780 = CONCAT71(uStack_2d7,2);
  uStack_758 = 0x400138cce;
  dStack_2d0 = dStack_778;
  unnamed_function_7016(&uStack_28,&uStack_758,&uStack_780);
  auStack_2f0 = ZEXT816(0);
  uStack_308 = 2;
  uStack_2dc = 6;
  uStack_2e0 = 0x13433b;
  uStack_2f8 = 0;
  uStack_790 = 0;
  uStack_7a0 = 0;
  uStack_798 = 0;
  dStack_7a8 = (double)*(int *)(iVar10 + 0x38);
  uStack_7b0 = CONCAT71(uStack_307,2);
  uStack_788 = 0x60013433b;
  dStack_300 = dStack_7a8;
  unnamed_function_7016(&uStack_28,&uStack_788,&uStack_7b0);
  uStack_3a0 = (double)((ulonglong)uStack_3a0._4_4_ << 0x20);
  uStack_3a8 = 0;
  if (((*(int *)(iVar10 + 0x50) < 1) || (*(int *)(param2_00 + 0x140) == 0)) ||
     (*(int *)(*(int *)(param2_00 + 0x140) + 0x2c) == 0)) {
code_r0x8074e491:
    uStack_30c = 8;
    uStack_310 = 0x143a5d;
    iStack_340 = (int)uStack_3a0;
    uStack_348 = uStack_3a8;
  }
  else {
    iVar11 = (int)*(char *)(iVar10 + 0x1b);
    iVar13 = *(int *)(iVar10 + 0x14);
    if (-1 < iVar11) {
      iVar13 = iVar11;
    }
    if (iVar13 == 0) {
      cStack_32d = '\x06';
      uStack_332 = 0;
      ppppppuStack_338 = pppppppuRam00166bd4;
      uStack_334 = uRam00166bd8;
    }
    else if (-1 < iVar11) {
      cStack_32d = (char)((uint)*(undefined4 *)(iVar10 + 0x18) >> 0x18);
      uVar12 = *(undefined8 *)(iVar10 + 0x10);
      ppppppuStack_338 = (undefined4 ******)uVar12;
      uStack_334 = (undefined2)((ulonglong)uVar12 >> 0x20);
      uStack_332 = (undefined1)((ulonglong)uVar12 >> 0x30);
      uStack_331._0_1_ = (undefined1)((ulonglong)uVar12 >> 0x38);
      uStack_331 = CONCAT31((int3)*(undefined4 *)(iVar10 + 0x18),(undefined1)uStack_331);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppppuStack_338,*(undefined4 *)(iVar10 + 0x10),*(int *)(iVar10 + 0x14));
    }
    if (*(char *)(iVar10 + 0x1c) == '\x01') {
      unnamed_function_13499(&ppppppuStack_378,param2_00,&ppppppuStack_338);
    }
    else if (cStack_32d < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppppuStack_378,ppppppuStack_338,
                 CONCAT13((undefined1)uStack_331,CONCAT12(uStack_332,uStack_334)));
    }
    else {
      uStack_370 = CONCAT13(cStack_32d,uStack_331._1_3_);
      ppppppuStack_378 = ppppppuStack_338;
      iStack_374 = (int)(CONCAT17((undefined1)uStack_331,
                                  CONCAT16(uStack_332,CONCAT24(uStack_334,ppppppuStack_338))) >>
                        0x20);
    }
    unnamed_function_391
              (&iStack_3d8,*(undefined4 *)(*(int *)(param2_00 + 0x140) + 0x2c),&ppppppuStack_378);
    piVar7 = piStack_3d4;
    iVar10 = iStack_3d8;
    if ((piStack_3d4 != (int *)0x0) &&
       (iVar13 = piStack_3d4[1], piStack_3d4[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
      iVar13 = piVar7[2];
      if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (iVar10 == 0) {
      unnamed_function_391
                (&iStack_3d8,*(undefined4 *)(*(int *)(param2_00 + 0x140) + 0x2c),&ppppppuStack_338);
      piVar7 = piStack_3d4;
      iVar10 = iStack_3d8;
      if ((piStack_3d4 != (int *)0x0) &&
         (iVar13 = piStack_3d4[1], piStack_3d4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3d4 + 8) * 4))(piStack_3d4);
        iVar13 = piVar7[2];
        if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (iVar10 != 0) {
        iVar10 = (int)uStack_370._3_1_;
        if (uStack_3a0._3_1_ < '\0') {
          iVar13 = iStack_374;
          pppppppuVar6 = (undefined4 *******)ppppppuStack_378;
          if (-1 < iVar10) {
            iVar13 = iVar10;
            pppppppuVar6 = &ppppppuStack_378;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&uStack_3a8,pppppppuVar6,iVar13);
        }
        else if (iVar10 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_3a8,ppppppuStack_378,iStack_374);
        }
        else {
          uStack_3a0 = (double)CONCAT44(uStack_3a0._4_4_,uStack_370);
          uStack_3a8 = CONCAT44(iStack_374,ppppppuStack_378);
        }
      }
    }
    else {
      iVar10 = (int)uStack_370._3_1_;
      if (uStack_3a0._3_1_ < '\0') {
        iVar13 = iStack_374;
        pppppppuVar6 = (undefined4 *******)ppppppuStack_378;
        if (-1 < iVar10) {
          iVar13 = iVar10;
          pppppppuVar6 = &ppppppuStack_378;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&uStack_3a8,pppppppuVar6,iVar13);
      }
      else if (iVar10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_3a8,ppppppuStack_378,iStack_374);
      }
      else {
        uStack_3a0 = (double)CONCAT44(uStack_3a0._4_4_,uStack_370);
        uStack_3a8 = CONCAT44(iStack_374,ppppppuStack_378);
      }
    }
    if (uStack_370 < 0) {
      unnamed_function_14769(ppppppuStack_378);
    }
    if (cStack_32d < '\0') {
      unnamed_function_14769(ppppppuStack_338);
    }
    uStack_30c = 8;
    uStack_310 = 0x143a5d;
    if (-1 < uStack_3a0._3_1_) goto code_r0x8074e491;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_348,(undefined4)uStack_3a8,uStack_3a8._4_4_);
  }
  uStack_331 = uStack_331 & 0xff;
  cStack_32d = '\0';
  uStack_32c = 0;
  ppppppuStack_338 = (undefined4 ******)CONCAT31(ppppppuStack_338._1_3_,3);
  puStack_324 = (undefined4 *)export::_Znwm(0x18);
  *puStack_324 = 0x174328;
  *(undefined8 *)(puStack_324 + 1) = 0;
  puStack_324[5] = iStack_340;
  *(undefined8 *)(puStack_324 + 3) = uStack_348;
  auStack_7c8 = ZEXT816(0);
  puStack_328 = puStack_324 + 3;
  uStack_348 = 0;
  iStack_340 = 0;
  auStack_7e0._4_2_ = uStack_334;
  auStack_7e0._0_4_ = ppppppuStack_338;
  auStack_7e0[6] = uStack_332;
  auStack_7e0._7_4_ = uStack_331;
  auStack_7e0[0xb] = cStack_32d;
  auStack_7e0._12_4_ = uStack_32c;
  uStack_7b8 = CONCAT44(uStack_30c,uStack_310);
  uStack_7d0 = CONCAT44(puStack_324,puStack_328);
  auStack_320 = auStack_7c8;
  unnamed_function_7016(&uStack_28,&uStack_7b8,auStack_7e0);
  if (iStack_340 < 0) {
    unnamed_function_14769((undefined4)uStack_348);
  }
  uStack_34c = 5;
  uStack_350 = 0x145007;
  uStack_810 = CONCAT71(uStack_27,uStack_28);
  ppppppuStack_378 = (undefined4 ******)uStack_810;
  iStack_374 = (int)((uint7)uStack_27 >> 0x18);
  uStack_370 = (int)uStack_20;
  uStack_36c = (undefined4)((ulonglong)uStack_20 >> 0x20);
  uStack_368 = puStack_18;
  piStack_364 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_360 = auStack_10._0_4_;
  iStack_35c = auStack_10._4_4_;
  if (auStack_10._4_4_ != 0) {
    *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
  }
  uStack_358 = (undefined4)uStack_8;
  iStack_354 = (int)uStack_8._4_4_;
  if (uStack_8._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
  }
  uStack_7e8 = 0x500145007;
  auStack_808._8_4_ = puStack_18;
  auStack_808._0_8_ = uStack_20;
  auStack_808._12_4_ = piStack_14;
  auStack_7f8 = _auStack_10;
  unnamed_function_7016(param1,&uStack_7e8,&uStack_810);
  if (uStack_3a0._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_3a8);
  }
  piVar7 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar8 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar10 = *(int *)(uVar8 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
code_r0x8074e791:
  iVar10 = *(int *)(param2_00 + 0x218);
  if (iVar10 != 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uStack_8;
    _auStack_10 = auVar4 << 0x40;
    uStack_20 = 0;
    puStack_18 = (undefined4 *)0x0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_37c = 2;
    uStack_380 = 0x146670;
    uStack_3a8 = CONCAT71(uStack_3a8._1_7_,2);
    uStack_398 = 0;
    auStack_828 = ZEXT816(0);
    uStack_8._0_4_ = puVar9 + 3;
    uStack_8._4_4_ = puVar9;
    uStack_818 = 0x200146670;
    uStack_840 = uStack_3a8;
    dStack_838 = (double)*(int *)(iVar10 + 0xc);
    uStack_830 = 0;
    uStack_3a0 = dStack_838;
    auStack_390 = auStack_828;
    unnamed_function_7016(&uStack_28,&uStack_818,&uStack_840);
    uStack_3ac = 10;
    uStack_3b0 = 0x145170;
    iVar10 = unnamed_function_13372(*(int *)(param2_00 + 0x218) + 8);
    iStack_3d8 = CONCAT31(iStack_3d8._1_3_,2);
    uStack_3c8 = 0;
    auStack_3c0 = ZEXT816(0);
    uStack_860 = 0;
    auStack_858 = ZEXT816(0);
    dStack_868 = (double)iVar10;
    uStack_848 = CONCAT44(uStack_3ac,uStack_3b0);
    uStack_870 = CONCAT44(piStack_3d4,iStack_3d8);
    dStack_3d0 = dStack_868;
    unnamed_function_7016(&uStack_28,&uStack_848,&uStack_870);
    uStack_3dc = 5;
    uStack_3e0 = 0x12efb5;
    dStack_898 = unnamed_function_13370(*(int *)(param2_00 + 0x218) + 8);
    uStack_408 = 2;
    uStack_3f8 = 0;
    auStack_3f0 = ZEXT816(0);
    uStack_890 = 0;
    auStack_888 = ZEXT816(0);
    uStack_878 = CONCAT44(uStack_3dc,uStack_3e0);
    uStack_8a0 = CONCAT71(uStack_407,2);
    dStack_400 = dStack_898;
    unnamed_function_7016(&uStack_28,&uStack_878,&uStack_8a0);
    uStack_40c = 6;
    uStack_410 = 0x1399d6;
    uStack_8d0 = CONCAT71(uStack_27,uStack_28);
    uStack_430 = uStack_20;
    uStack_428 = puStack_18;
    piStack_424 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_420 = auStack_10._0_4_;
    iStack_41c = auStack_10._4_4_;
    if (auStack_10._4_4_ != 0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_418 = (undefined4)uStack_8;
    iStack_414 = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_8a8 = 0x6001399d6;
    auStack_8c8._8_4_ = puStack_18;
    auStack_8c8._0_8_ = uStack_20;
    auStack_8c8._12_4_ = piStack_14;
    auStack_8b8 = _auStack_10;
    uStack_438 = uStack_8d0;
    unnamed_function_7016(param1,&uStack_8a8,&uStack_8d0);
    piVar7 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar8 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar7 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  uStack_43c = 9;
  uStack_440 = 0x12f21d;
  if (*(char *)(param2_00 + 0x577) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_450,*(undefined4 *)(param2_00 + 0x56c),*(undefined4 *)(param2_00 + 0x570));
  }
  else {
    iStack_448 = *(undefined4 *)(param2_00 + 0x574);
    uStack_450 = *(undefined8 *)(param2_00 + 0x56c);
  }
  uStack_20 = 0;
  uStack_28 = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *piStack_14 = 0x174328;
  *(undefined8 *)(piStack_14 + 1) = 0;
  piStack_14[5] = iStack_448;
  *(undefined8 *)(piStack_14 + 3) = uStack_450;
  auStack_8e8 = ZEXT816(0);
  puStack_18 = piStack_14 + 3;
  uStack_450 = 0;
  iStack_448 = 0;
  auStack_900._1_7_ = uStack_27;
  auStack_900[0] = uStack_28;
  auStack_900._8_8_ = uStack_20;
  uStack_8d8 = CONCAT44(uStack_43c,uStack_440);
  uStack_8f0 = CONCAT44(piStack_14,puStack_18);
  _auStack_10 = auStack_8e8;
  unnamed_function_7016(param1,&uStack_8d8,auStack_900);
  if (iStack_448 < 0) {
    unnamed_function_14769((undefined4)uStack_450);
  }
  iVar10 = *(int *)(param2_00 + 0x22c);
  if (iVar10 != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uStack_458;
    _auStack_460 = auVar5 << 0x40;
    uStack_470 = 0;
    uStack_468 = 0;
    piStack_464 = (int *)0x0;
    uStack_478 = 5;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_47c = 5;
    uStack_480 = 0x135fb9;
    uStack_4a8 = 1;
    uStack_498 = 0;
    auStack_918 = ZEXT816(0);
    uStack_458._0_4_ = puVar9 + 3;
    uStack_458._4_4_ = puVar9;
    uStack_908 = 0x500135fb9;
    uStack_930 = CONCAT71(uStack_4a7,1);
    dStack_928 = (double)*(byte *)(iVar10 + 4);
    uStack_920 = 0;
    dStack_4a0 = dStack_928;
    auStack_490 = auStack_918;
    unnamed_function_7016(&uStack_478,&uStack_908,&uStack_930);
    uStack_4ac = 8;
    uStack_4b0 = 0x130e67;
    uStack_960 = CONCAT71(uStack_477,uStack_478);
    uStack_4d0 = uStack_470;
    uStack_4c8 = uStack_468;
    piStack_4c4 = piStack_464;
    if (piStack_464 != (int *)0x0) {
      piStack_464[1] = piStack_464[1] + 1;
    }
    uStack_4c0 = auStack_460._0_4_;
    iStack_4bc = auStack_460._4_4_;
    if (auStack_460._4_4_ != 0) {
      *(int *)(auStack_460._4_4_ + 4) = *(int *)(auStack_460._4_4_ + 4) + 1;
    }
    uStack_4b8 = (undefined4)uStack_458;
    iStack_4b4 = (int)uStack_458._4_4_;
    if (uStack_458._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_458._4_4_ + 4) = *(int *)((int)uStack_458._4_4_ + 4) + 1;
    }
    uStack_938 = 0x800130e67;
    auStack_958._8_4_ = uStack_468;
    auStack_958._0_8_ = uStack_470;
    auStack_958._12_4_ = piStack_464;
    auStack_948 = _auStack_460;
    uStack_4d8 = uStack_960;
    unnamed_function_7016(param1,&uStack_938,&uStack_960);
    piVar7 = uStack_458._4_4_;
    if ((uStack_458._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_458._4_4_[1], uStack_458._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_458._4_4_ + 8) * 4))(uStack_458._4_4_);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar8 = auStack_460._4_4_;
    if (((int *)auStack_460._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_460._4_4_ + 4), *(int *)(auStack_460._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_460._4_4_ + 8) * 4))(auStack_460._4_4_);
      iVar10 = *(int *)(uVar8 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar8 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
      }
    }
    piVar7 = piStack_464;
    if ((piStack_464 != (int *)0x0) &&
       (iVar10 = piStack_464[1], piStack_464[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_464 + 8) * 4))(piStack_464);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  uStack_4dc = 6;
  uStack_4e0 = 0x13ff1e;
  if (*(int *)(param2_00 + 0x140) == 0) {
    uStack_988 = 0;
  }
  else {
    uStack_988 = 0x3ff0000000000000;
    if (*(int *)(*(int *)(param2_00 + 0x140) + 0x18) == 0) {
      uStack_988 = 0;
    }
  }
  uStack_478 = 1;
  uStack_468 = 0;
  piStack_464 = (int *)0x0;
  _auStack_460 = ZEXT816(0);
  uStack_968 = 0x60013ff1e;
  uStack_980 = 0;
  auStack_978 = ZEXT816(0);
  uStack_990 = CONCAT71(uStack_477,1);
  uStack_470 = uStack_988;
  unnamed_function_7016(param1,&uStack_968,&uStack_990);
  return;
}



/* F7133_s3d_chat_recoilFire   WASM index 7133  Address 0x8074f0cc */

void unnamed_function_7133(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined8 *puVar2;
  double param3_00;
  undefined4 param4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((iRam001f541c == 0) || (param1_00 = *(int *)(iRam001f541c + 0x160), param1_00 == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_14 = 5;
    uStack_18 = 0x143d1f;
    uStack_40 = 0x500143d1f;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar2 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar2 = (undefined8 *)auStack_24;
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
    uStack_28 = 5;
    uStack_2c = 0x12efb5;
    uStack_48 = 0x50012efb5;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_30 = 4;
    uStack_34 = 0x145107;
    param3_00 = *(double *)(pcVar1 + 8);
    uStack_50 = 0x400145107;
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0.5;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
    param4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param4 = 0;
    }
    unnamed_function_14028(param1_00,&uStack_10,param3_00,param4);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7134_s3d_chat_jump   WASM index 7134  Address 0x8074f283 */

void unnamed_function_7134(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x164) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 2;
    uStack_18 = 0x138a35;
    uStack_30 = 0x200138a35;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar4 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar4 + 1);
      uStack_10 = *puVar4;
    }
    bVar1 = -1 < uStack_8._3_1_;
    iVar5 = uStack_10._4_4_;
    if (bVar1) {
      iVar5 = (int)uStack_8._3_1_;
    }
    if (iVar5 == 4) {
      piVar6 = (int *)uStack_10;
      if (bVar1) {
        piVar6 = (int *)&uStack_10;
      }
      if (*piVar6 == 0x6f6d6564) {
        *(undefined8 *)(*(int *)(iVar2 + 0x164) + 0x188) = 0x3f50624dd2f1a9fc;
      }
    }
    else if (iVar5 == 5) {
      piVar6 = (int *)uStack_10;
      if (bVar1) {
        piVar6 = (int *)&uStack_10;
      }
      if (*piVar6 == 0x65736572 && (char)piVar6[1] == 't') {
        unnamed_function_13649(*(undefined4 *)(iVar2 + 0x164));
      }
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769((int *)uStack_10);
    }
  }
  return;
}



/* F7135_s3d_chat_melee   WASM index 7135  Address 0x8074f43f */

void unnamed_function_7135(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = iRam001f541c;
  bVar1 = false;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x168) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_14 = 2;
    uStack_18 = 0x138a35;
    uStack_30 = 0x200138a35;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_19 = 0;
    auStack_24[0] = 0;
    puVar4 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = (undefined8 *)auStack_24;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      uStack_8 = *(undefined4 *)(puVar4 + 1);
      uStack_10 = *puVar4;
    }
    iVar7 = (int)uStack_8._3_1_;
    iVar5 = uStack_10._4_4_;
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar5 == 5) {
      piVar6 = (int *)uStack_10;
      if (-1 < iVar7) {
        piVar6 = (int *)&uStack_10;
      }
      bVar1 = *piVar6 == 0x65736572 && (char)piVar6[1] == 't';
    }
    if (iVar7 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
    if (bVar1) {
      unnamed_function_13693(*(undefined4 *)(iVar2 + 0x168));
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7136_s3d_chat_hairFind   WASM index 7136  Address 0x8074f5a8 */

void unnamed_function_7136(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *param1_00;
  undefined4 param1_01;
  undefined8 *param1_02;
  undefined4 *puVar2;
  int iVar3;
  int param1_03;
  undefined8 *puVar4;
  undefined4 *apuStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [8];
  int iStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  if (((iRam001f541c == 0) || (iVar3 = *(int *)(iRam001f541c + 0x140), iVar3 == 0)) ||
     (param1_03 = *(int *)(iRam001f541c + 0xf0), param1_03 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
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
    iStack_74 = *(int *)(iVar3 + 0x10);
    _auStack_88 = ZEXT816(0);
    uStack_78 = 0x3f800000;
    if (iStack_74 != 0) {
      iStack_8c = 0x1c1050;
      uStack_90 = 0x2105;
      apuStack_98[0] = (undefined4 *)auStack_88;
      unnamed_function_6816(iStack_74,apuStack_98);
      if (*(uint *)(iStack_8c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(apuStack_98[0]);
      }
    }
    uStack_4 = 0;
    uStack_c = 0;
    iStack_8c = 0x1c1060;
    uStack_90 = 0x2106;
    apuStack_98[0] = (undefined4 *)export::_Znwm(0xc);
    apuStack_98[0][2] = &uStack_c;
    apuStack_98[0][1] = &iStack_74;
    *apuStack_98[0] = auStack_88;
    unnamed_function_6816(param1_03,apuStack_98);
    if (*(uint *)(iStack_8c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(apuStack_98[0]);
    }
    param1_00 = (int *)iStack_80;
    while (param1_00 != (int *)0x0) {
      iVar3 = *param1_00;
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar3;
    }
    param1_01 = auStack_88._0_4_;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xffffff7c;
    _auStack_88 = auVar1 << 0x20;
    if (param1_01 != 0) {
      unnamed_function_14769(param1_01);
    }
    puVar4 = (undefined8 *)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar3 = uStack_c._4_4_ * 0xc;
      do {
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          iStack_40 = *(int *)(puVar4 + 1);
          uStack_48 = *puVar4;
        }
        uStack_30 = 0;
        uStack_38 = 3;
        puStack_24 = (undefined4 *)export::_Znwm(0x18);
        *puStack_24 = 0x174328;
        *(undefined8 *)(puStack_24 + 1) = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        puStack_24[5] = iStack_40;
        *(undefined8 *)(puStack_24 + 3) = uStack_48;
        puStack_28 = puStack_24 + 3;
        uStack_48 = 0;
        iStack_40 = 0;
        uStack_50 = 0;
        auStack_70._1_7_ = uStack_37;
        auStack_70[0] = uStack_38;
        auStack_70._8_8_ = uStack_30;
        auStack_60._4_4_ = puStack_24;
        auStack_60._0_4_ = puStack_28;
        auStack_60._8_8_ = 0;
        unnamed_function_7013(param1,auStack_70);
        if (iStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
        puVar4 = (undefined8 *)((int)puVar4 + 0xc);
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      puVar4 = (undefined8 *)uStack_c;
    }
    if (puVar4 != (undefined8 *)0x0) {
      param1_02 = puVar4;
      if (uStack_c._4_4_ != 0) {
        iVar3 = uStack_c._4_4_ * 0xc;
        do {
          if (*(char *)((int)puVar4 + iVar3 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar3 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        param1_02 = (undefined8 *)uStack_c;
      }
      uStack_c = CONCAT44(((int)puVar4 - (int)param1_02) / 0xc,(undefined8 *)uStack_c);
      unnamed_function_14769(param1_02);
    }
  }
  return;
}



/* F7137_s3d_chat_hairHull   WASM index 7137  Address 0x8074f95e */

void unnamed_function_7137(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 uStack_1;
  
  if (((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x140) == 0)) ||
     (param1_00 = *(int *)(*(int *)(iRam001f541c + 0x140) + 0x10), param1_00 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_1c = 2;
    uStack_20 = 0x13a1d1;
    uStack_28 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_28);
    uVar1 = unnamed_function_7010(uVar1);
    uStack_1 = (undefined1)uVar1;
    iStack_8 = 0;
    iStack_c = 0x1c1070;
    uStack_10 = 0x2107;
    piStack_14 = &iStack_8;
    puStack_18 = &uStack_1;
    unnamed_function_6816(param1_00,&puStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    *(undefined8 *)param1[1] = 0;
    *(double *)(*param1 + 8) = (double)iStack_8;
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  return;
}



/* F7138_s3d_chat_sampler   WASM index 7138  Address 0x8074fa88 */

void unnamed_function_7138(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  undefined4 param4;
  undefined4 uVar7;
  int iVar8;
  ulonglong *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined8 uStack_3c;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  ulonglong uStack_10;
  uint uStack_8;
  
  uStack_24 = 2;
  uStack_28 = 0x138a35;
  uStack_50 = 0x200138a35;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_8 = uStack_8 & 0xffffff;
  uStack_10 = uStack_10 & 0xffffffffffffff00;
  puVar9 = *(ulonglong **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar9 = &uStack_10;
  }
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    uStack_18 = (int)puVar9[1];
    uStack_20 = *puVar9;
  }
  iVar12 = (int)uStack_18._3_1_;
  iVar8 = uStack_20._4_4_;
  if (-1 < iVar12) {
    iVar8 = iVar12;
  }
  if (iVar8 == 5) {
    piVar3 = (int *)uStack_20;
    if (-1 < iVar12) {
      piVar3 = (int *)&uStack_20;
    }
    if (*piVar3 == 0x72617473 && (char)piVar3[1] == 't') {
      puVar5 = (ulonglong *)export::_Znwm(0xa0);
      memory_fill(0,0x88,0,puVar5 + 1);
      puVar5[0x13] = 0xc08f380000000000;
      puVar5[0x12] = 0x408f380000000000;
      uStack_2c = 4;
      uStack_30 = 0x1460d2;
      uStack_78 = 0x4001460d2;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_78);
      uStack_31 = 6;
      uStack_3c._0_4_ = uRam0013bd3f;
      uStack_3c._4_2_ = uRam0013bd43;
      uStack_3c._6_1_ = 0;
      puVar9 = *(ulonglong **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        puVar9 = &uStack_3c;
      }
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        uStack_8 = (uint)puVar9[1];
        uStack_10 = *puVar9;
      }
      *(uint *)(puVar5 + 1) = uStack_8;
      *puVar5 = uStack_10;
      uVar13 = uRam001de088 + 1;
      uStack_40 = uRam001de088;
      uRam001de088 = uVar13;
      if (cRam001e50c4 == '\0') {
        _uRam001e50b0 = ZEXT816(0);
        uRam001e50c0 = 0x3f800000;
        unnamed_function_14685(0x2108);
        cRam001e50c4 = '\x01';
      }
      puStack_48 = &uStack_40;
      uStack_3c._0_4_ = 0x1e50b0;
      unnamed_function_3462(&uStack_10,&uStack_3c,puStack_48,&puStack_48);
      puVar11 = *(undefined4 **)((int)uStack_10 + 0xc);
      *(ulonglong **)((int)uStack_10 + 0xc) = puVar5;
      if (puVar11 != (undefined4 *)0x0) {
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          unnamed_function_14769(*puVar11);
        }
        unnamed_function_14769(puVar11);
      }
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 2;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uStack_40;
      goto code_r0x807504e5;
    }
  }
  if (cRam001e50c4 == '\0') {
    _uRam001e50b0 = ZEXT816(0);
    uRam001e50c0 = 0x3f800000;
    unnamed_function_14685(0x2108);
    cRam001e50c4 = '\x01';
  }
  uStack_3c._0_4_ = 0x146670;
  uStack_3c._4_2_ = 2;
  uStack_3c._6_1_ = 0;
  uStack_3c._7_1_ = 0;
  uStack_58 = 0x200146670;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_58);
  piVar3 = (int *)0x0;
  piVar2 = (int *)0x0;
  if ((uRam001e50b0._4_4_ != 0) && (piVar3 = piVar2, iRam001e50bc != 0)) {
    uVar13 = (uint)(longlong)*(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar13 = 0;
    }
    uVar14 = uVar13 & uRam001e50b0._4_4_ - 1;
    uVar21 = popcnt(uRam001e50b0._4_4_);
    if ((1 < uVar21) && (uVar14 = uVar13, uRam001e50b0._4_4_ <= uVar13)) {
      uVar14 = uVar13 % uRam001e50b0._4_4_;
    }
    piVar10 = *(int **)((int)uRam001e50b0 + uVar14 * 4);
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      do {
        uVar15 = piVar10[1];
        if (uVar13 == uVar15) {
          piVar3 = piVar10;
          if (piVar10[2] == uVar13) break;
        }
        else {
          if (uVar21 < 2) {
            uVar15 = uVar15 & uRam001e50b0._4_4_ - 1;
          }
          else if (uRam001e50b0._4_4_ <= uVar15) {
            uVar15 = uVar15 % uRam001e50b0._4_4_;
          }
          piVar3 = piVar2;
          if (uVar15 != uVar14) break;
        }
        piVar10 = (int *)*piVar10;
        piVar3 = piVar2;
      } while (piVar10 != (int *)0x0);
    }
  }
  if (cRam001e50c4 == '\0') {
    _uRam001e50b0 = ZEXT816(0);
    uRam001e50c0 = 0x3f800000;
    unnamed_function_14685(0x2108);
    cRam001e50c4 = '\x01';
  }
  iVar8 = iRam001f541c;
  if (piVar3 == (int *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x807504e5;
  }
  piVar2 = (int *)piVar3[3];
  iVar16 = (int)uStack_18._3_1_;
  iVar12 = uStack_20._4_4_;
  if (-1 < iVar16) {
    iVar12 = iVar16;
  }
  if (iVar12 == 3) {
    piVar10 = (int *)uStack_20;
    if (-1 < iVar16) {
      piVar10 = (int *)&uStack_20;
    }
    if ((short)*piVar10 == 0x6e65 && *(char *)((int)piVar10 + 2) == 'd') {
      unnamed_function_7131(param1,piVar2);
      if (cRam001e50c4 == '\0') {
        _uRam001e50b0 = ZEXT816(0);
        uRam001e50c0 = 0x3f800000;
        unnamed_function_14685(0x2108);
        cRam001e50c4 = '\x01';
      }
      unnamed_function_170(&uStack_10,0x1e50b0,piVar3);
      iVar8 = (int)uStack_10;
      uStack_10 = uStack_10 & 0xffffffff00000000;
      if (iVar8 != 0) {
        if ((char)uStack_8 == '\x01') {
          puVar11 = *(undefined4 **)(iVar8 + 0xc);
          *(undefined4 *)(iVar8 + 0xc) = 0;
          if (puVar11 != (undefined4 *)0x0) {
            if (*(char *)((int)puVar11 + 0xb) < '\0') {
              unnamed_function_14769(*puVar11);
            }
            unnamed_function_14769(puVar11);
          }
        }
        unnamed_function_14769(iVar8);
      }
      goto code_r0x807504e5;
    }
  }
  iVar16 = (int)uStack_18._3_1_;
  iVar12 = uStack_20._4_4_;
  if (-1 < iVar16) {
    iVar12 = iVar16;
  }
  if ((iVar12 == 6) && (iRam001f541c != 0)) {
    piVar3 = (int *)uStack_20;
    if (-1 < iVar16) {
      piVar3 = (int *)&uStack_20;
    }
    if (*piVar3 == 0x706d6173 && (short)piVar3[1] == 0x656c) {
      uStack_10 = 0x20012f86f;
      iVar12 = *(int *)(iRam001f541c + 0xf8);
      uStack_60 = 0x20012f86f;
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_60);
      uStack_2c = 2;
      uStack_30 = 0x13d235;
      uStack_68 = 0x20013d235;
      dVar20 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar20 = 0.0;
      }
      pcVar4 = (char *)unnamed_function_7014(param3,&uStack_68);
      dVar19 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar19 = 0.0;
      }
      iVar17 = (int)*(char *)((int)piVar2 + 0xb);
      iVar16 = piVar2[1];
      if (-1 < iVar17) {
        iVar16 = iVar17;
      }
      if (iVar16 == 5) {
        piVar3 = (int *)*piVar2;
        if (-1 < iVar17) {
          piVar3 = piVar2;
        }
        if (*piVar3 == 0x656c656d && (char)piVar3[1] == 'e') {
          uVar7 = unnamed_function_7140(iVar8,0x13b0f7);
          uVar6 = unnamed_function_7140(iVar8,0x13b07f);
          param4 = unnamed_function_7140(iVar8,0x14630e);
          if (*(int *)(iVar8 + 0x168) == 0) {
            unnamed_function_7130(piVar2,uVar7,uVar6,param4,iVar12,0.0,dVar20,dVar19);
          }
          else {
            unnamed_function_7130
                      (piVar2,uVar7,uVar6,param4,iVar12,*(double *)(*(int *)(iVar8 + 0x168) + 0x158)
                       ,dVar20,dVar19);
          }
          goto code_r0x807504dd;
        }
      }
      uStack_44 = 4;
      puStack_48 = (uint *)0x13cfdb;
      uStack_70 = 0x40013cfdb;
      uVar7 = unnamed_function_7014(param3,&uStack_70);
      iVar16 = unnamed_function_7010(uVar7);
      if ((iVar16 != 0) && (*(int *)(iVar8 + 0x160) != 0)) {
        dVar22 = *(double *)(*(int *)(iVar8 + 0x160) + 0x48);
        dVar23 = *(double *)(piVar2 + 0x1c);
        if (*(double *)(piVar2 + 0x1c) <= dVar22) {
          dVar23 = dVar22;
        }
        *(double *)(piVar2 + 0x1c) = dVar23;
      }
      iVar16 = unnamed_function_7140(iVar8,0x14630e);
      if (iVar16 == 0) {
        iVar16 = unnamed_function_7140(iVar8,0x1477d6);
      }
      iVar8 = unnamed_function_7140(iVar8,0x166b60);
      if (iVar8 != 0) {
        dVar18 = *(double *)(iVar8 + 0x148);
        dVar24 = *(double *)(iVar8 + 0x138);
        dVar26 = *(double *)(iVar8 + 0x140);
        dVar23 = dVar18 * dVar18 + dVar24 * dVar24 + dVar26 * dVar26;
        dVar22 = 1.0 / SQRT(dVar23);
        if (dVar23 == 0.0) {
          dVar22 = 1.0;
        }
        dVar18 = dVar18 * dVar22;
        *(double *)(piVar2 + 0xe) = dVar18;
        dVar26 = dVar26 * dVar22;
        *(double *)(piVar2 + 0xc) = dVar26;
        dVar24 = dVar24 * dVar22;
        *(double *)(piVar2 + 10) = dVar24;
        if ((char)piVar2[3] == '\0') {
          *(undefined8 *)(piVar2 + 8) = *(undefined8 *)(piVar2 + 0xe);
          *(undefined1 (*) [16])(piVar2 + 4) = *(undefined1 (*) [16])(piVar2 + 10);
        }
        else {
          dVar23 = *(double *)(piVar2 + 0x1e);
          dVar25 = *(double *)(piVar2 + 8);
          auVar27 = *(undefined1 (*) [16])(piVar2 + 4);
          auVar1[8] = auVar27[0];
          auVar1._0_8_ = dVar24;
          auVar1[9] = auVar27[1];
          auVar1[10] = auVar27[2];
          auVar1[0xb] = auVar27[3];
          auVar1[0xc] = auVar27[4];
          auVar1[0xd] = auVar27[5];
          auVar1[0xe] = auVar27[6];
          auVar1[0xf] = auVar27[7];
          dVar22 = (dVar18 * dVar18 + dVar24 * dVar24 + dVar26 * dVar26) *
                   (dVar25 * dVar25 + auVar1._8_8_ * auVar1._8_8_ + auVar27._8_8_ * auVar27._8_8_);
          if (dVar22 == 0.0) {
            dVar22 = 282.7433388230814;
          }
          else {
            uVar7 = 0;
            uVar6 = 0xbff00000;
            dVar18 = (dVar25 * dVar18 +
                     *(double *)(piVar2 + 4) * dVar24 + dVar26 * *(double *)(piVar2 + 6)) /
                     SQRT(dVar22);
            dVar22 = 1.0;
            if (dVar18 <= 1.0) {
              dVar22 = dVar18;
            }
            if (-1.0 <= dVar18) {
              uVar7 = SUB84(dVar22,0);
              uVar6 = (undefined4)((ulonglong)dVar22 >> 0x20);
            }
            dVar22 = unnamed_function_14690((double)CONCAT44(uVar6,uVar7));
            dVar22 = dVar22 * 180.0;
          }
          if (dVar23 <= dVar22 / 3.141592653589793) {
            dVar23 = dVar22 / 3.141592653589793;
          }
          *(double *)(piVar2 + 0x1e) = dVar23;
        }
      }
      if ((iVar16 != 0) && (iVar12 != 0)) {
        unnamed_function_6813(auStack_b0,iVar16);
        uStack_b8 = uStack_a0;
        auStack_c8 = auStack_b0;
        unnamed_function_7153(auStack_98,auStack_c8,iVar12);
        *(undefined8 *)(piVar2 + 0x1a) = uStack_88;
        *(undefined1 (*) [16])(piVar2 + 0x16) = auStack_98;
        piVar2[0x1a] = 0;
        piVar2[0x1b] = 0;
        dVar19 = dVar19 * 0.5 * *(double *)(piVar2 + 0x18);
        *(double *)(piVar2 + 0x18) = dVar19;
        dVar20 = dVar20 * 0.5 * *(double *)(piVar2 + 0x16);
        *(double *)(piVar2 + 0x16) = dVar20;
        if ((char)piVar2[3] == '\0') {
          *(undefined8 *)(piVar2 + 0x14) = *(undefined8 *)(piVar2 + 0x1a);
          *(undefined1 (*) [16])(piVar2 + 0x10) = *(undefined1 (*) [16])(piVar2 + 0x16);
        }
        else {
          dVar20 = *(double *)(piVar2 + 0x10) - dVar20;
          dVar19 = *(double *)(piVar2 + 0x12) - dVar19;
          dVar20 = SQRT(*(double *)(piVar2 + 0x14) * *(double *)(piVar2 + 0x14) +
                        dVar20 * dVar20 + dVar19 * dVar19);
          dVar19 = *(double *)(piVar2 + 0x20);
          if (*(double *)(piVar2 + 0x20) <= dVar20) {
            dVar19 = dVar20;
          }
          *(double *)(piVar2 + 0x20) = dVar19;
        }
      }
      *(undefined1 *)(piVar2 + 3) = 1;
    }
  }
code_r0x807504dd:
  unnamed_function_7131(param1,piVar2);
code_r0x807504e5:
  if (uStack_18 < 0) {
    unnamed_function_14769((int *)uStack_20);
  }
  return;
}



/* F7139   WASM index 7139  Address 0x80750508 */

void unnamed_function_7139(undefined4 param1)

{
  int *param1_00;
  undefined4 *param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e50b8;
  iVar1 = iRam001e50b0;
  while (param1_00 != (int *)0x0) {
    param1_01 = (undefined4 *)param1_00[3];
    iRam001e50b0 = iVar1;
    param1_00[3] = 0;
    iVar1 = *param1_00;
    if (param1_01 != (undefined4 *)0x0) {
      if (*(char *)((int)param1_01 + 0xb) < '\0') {
        unnamed_function_14769(*param1_01);
      }
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar1 = iRam001e50b0;
  }
  iRam001e50b0 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  return;
}



/* F7140   WASM index 7140  Address 0x80750584 */

undefined4 unnamed_function_7140(int param1,undefined4 param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  if ((*(int *)(param1 + 0x140) != 0) &&
     (iVar4 = *(int *)(*(int *)(param1 + 0x140) + 0x18), iVar4 != 0)) {
    uVar2 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar2) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      pppuVar3 = &ppuStack_c;
    }
    else {
      pppuVar3 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar3;
      uStack_8 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,pppuVar3);
    }
    uVar1 = 0;
    *(undefined1 *)(uVar2 + (int)pppuVar3) = 0;
    iVar4 = unnamed_function_172(iVar4 + 8,&ppuStack_c);
    if (iVar4 != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x14);
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return uVar1;
}



/* F7141   WASM index 7141  Address 0x80750664 */

uint unnamed_function_7141(int param1,undefined4 param2)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
      ppppuVar2 = &pppuStack_c;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,ppppuVar2);
    }
    *(undefined1 *)((int)ppppuVar2 + uVar1) = 0;
    iVar3 = unnamed_function_172(param1,&pppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    if (iVar3 == 0) {
      uVar1 = unnamed_function_14745(param2);
      if (0x7fffffee < uVar1) goto code_r0x807508a9;
      if (uVar1 < 0xb) {
        uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
        ppppuVar2 = &pppuStack_c;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar2;
        uStack_8 = uVar1;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param2,ppppuVar2);
      }
      *(undefined1 *)((int)ppppuVar2 + uVar1) = 0;
      iVar3 = unnamed_function_172(param1 + 0x14,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if (iVar3 == 0) {
        uVar4 = unnamed_function_14745(param2);
        if (0x7fffffee < uVar4) goto code_r0x807508a9;
        if (uVar4 < 0xb) {
          uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
          ppppuVar2 = &pppuStack_c;
        }
        else {
          ppppuVar2 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
          pppuStack_c = ppppuVar2;
          uStack_8 = uVar4;
        }
        if (uVar4 != 0) {
          memory_copy(0,0,uVar4,param2,ppppuVar2);
        }
        uVar1 = 0;
        *(undefined1 *)(uVar4 + (int)ppppuVar2) = 0;
        iVar3 = unnamed_function_172(param1 + 0x28,&pppuStack_c);
        if (uStack_4 < 0) {
          unnamed_function_14769(pppuStack_c);
        }
        if (iVar3 != 0) {
          uVar1 = (uint)(*(int *)(iVar3 + 0x14) != 0);
        }
      }
      else {
        iVar5 = *(int *)(iVar3 + 0x18);
        if (-1 < *(char *)(iVar3 + 0x1f)) {
          iVar5 = (int)*(char *)(iVar3 + 0x1f);
        }
        uVar1 = (uint)(iVar5 != 0);
      }
    }
    else if (*(double *)(iVar3 + 0x18) == 0.0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
code_r0x807508a9:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7142   WASM index 7142  Address 0x807508b0 */

uint unnamed_function_7142(int param1)

{
  uint uVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined1 uStack_10;
  char cStack_d;
  int iStack_8;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x380) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    uStack_10 = 0;
    uStack_18 = 0x6e6f697469736f70;
    cStack_d = '\b';
    unnamed_function_6757(&iStack_8,*(int *)(param1 + 0x380),&uStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (iStack_8 != 0) {
      uVar1 = *(byte *)(iStack_8 + 0x10) - 1 & 0xff;
      if (uVar1 < 4) {
        uVar1 = (uint)*(byte *)(uVar1 + 0x1c1080);
      }
      else {
        uVar1 = 2;
      }
      uVar1 = (*(uint *)(iStack_8 + 8) >> (uVar1 & 0x1f)) / *(uint *)(iStack_8 + 0x14);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return uVar1;
}



/* F7143   WASM index 7143  Address 0x807509af */

void unnamed_function_7143(undefined1 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_28 = 2;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_98 = *param2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_a0 = CONCAT71(uStack_27,2);
  uStack_20 = uStack_98;
  unnamed_function_7013(param1,&uStack_a0);
  uStack_50 = 2;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_c0 = param2[1];
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_c8 = CONCAT71(uStack_4f,2);
  uStack_48 = uStack_c0;
  unnamed_function_7013(param1,&uStack_c8);
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  uStack_e8 = param2[2];
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_77,2);
  uStack_70 = uStack_e8;
  unnamed_function_7013(param1,&uStack_f0);
  return;
}



/* F7144   WASM index 7144  Address 0x80750b8e */

void unnamed_function_7144(undefined1 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  uStack_28 = 2;
  uStack_18 = 0;
  auStack_10 = ZEXT816(0);
  uStack_c0 = *param2;
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_c8 = CONCAT71(uStack_27,2);
  uStack_20 = uStack_c0;
  unnamed_function_7013(param1,&uStack_c8);
  uStack_50 = 2;
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  uStack_e8 = param2[1];
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_f0 = CONCAT71(uStack_4f,2);
  uStack_48 = uStack_e8;
  unnamed_function_7013(param1,&uStack_f0);
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  uStack_110 = param2[2];
  uStack_108 = 0;
  auStack_100 = ZEXT816(0);
  uStack_118 = CONCAT71(uStack_77,2);
  uStack_70 = uStack_110;
  unnamed_function_7013(param1,&uStack_118);
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_138 = param2[3];
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  uStack_140 = CONCAT71(uStack_9f,2);
  uStack_98 = uStack_138;
  unnamed_function_7013(param1,&uStack_140);
  return;
}



/* F7145   WASM index 7145  Address 0x80750de4 */

void unnamed_function_7145(undefined1 (*param1) [16],char *param2,undefined1 (*param3) [16])

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar4 = *param2;
  if (cVar4 == '\x04') {
    uVar2 = unnamed_function_7011(param2);
    if (2 < uVar2) {
      pcVar3 = (char *)unnamed_function_7012(param2,0);
      cVar4 = *pcVar3;
      uVar5 = *(undefined8 *)(pcVar3 + 8);
      pcVar3 = (char *)unnamed_function_7012(param2,1);
      uVar6 = *(undefined8 *)(pcVar3 + 8);
      cVar1 = *pcVar3;
      pcVar3 = (char *)unnamed_function_7012(param2,2);
      if (1 < (byte)(cVar4 - 1U)) {
        uVar5 = 0;
      }
      *(undefined8 *)*param1 = uVar5;
      if (1 < (byte)(cVar1 - 1U)) {
        uVar6 = 0;
      }
      *(undefined8 *)(*param1 + 8) = uVar6;
      uVar5 = *(undefined8 *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar5 = 0;
      }
      *(undefined8 *)param1[1] = uVar5;
      return;
    }
    cVar4 = *param2;
  }
  if (cVar4 == '\x05') {
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_20 = 0x10012f853;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_20);
    uStack_c = 1;
    uStack_10 = 0x12f06b;
    uVar5 = *(undefined8 *)(pcVar3 + 8);
    cVar4 = *pcVar3;
    uStack_28 = 0x10012f06b;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_28);
    uStack_14 = 1;
    uStack_18 = 0x12e198;
    uVar6 = *(undefined8 *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_30 = 0x10012e198;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_30);
    if (1 < (byte)(cVar4 - 1U)) {
      uVar5 = 0;
    }
    *(undefined8 *)*param1 = uVar5;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar6 = 0;
    }
    *(undefined8 *)(*param1 + 8) = uVar6;
    uVar5 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar5 = 0;
    }
    *(undefined8 *)param1[1] = uVar5;
  }
  else {
    *(undefined8 *)param1[1] = *(undefined8 *)param3[1];
    *param1 = *param3;
  }
  return;
}



/* F7146   WASM index 7146  Address 0x80750fb9 */

void unnamed_function_7146(undefined4 param1,char *param2)

{
  undefined4 param2_00;
  
  param2_00 = (undefined4)(longlong)*(double *)(param2 + 8);
  if (1 < (byte)(*param2 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(param1,param2_00);
  return;
}



/* F7147   WASM index 7147  Address 0x80750fdc */

int unnamed_function_7147(char *param1)

{
  int iVar1;
  undefined4 param2;
  int iVar2;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = 0;
  param2 = (undefined4)(longlong)*(double *)(param1 + 8);
  if (1 < (byte)(*param1 - 1U)) {
    param2 = 0;
  }
  unnamed_function_2326(&iStack_8,param2);
  if ((iStack_8 != 0) && (iVar1 = iStack_8, *(char *)(iStack_8 + 0x10) != '\x02')) {
    iVar1 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return iVar1;
}



/* F7148   WASM index 7148  Address 0x80751084 */

void unnamed_function_7148(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_14;
  undefined8 uStack_c;
  
  uStack_20 = 0x3ff0000000000000;
  uStack_28 = 0x3ff0000000000000;
  iStack_30 = 0;
  piStack_2c = (int *)0x3ff00000;
  uStack_38 = 0x3fe5555555555555;
  uStack_40 = 0x3fe1111111111111;
  uStack_48 = 0x3fe1111111111111;
  uStack_50 = 0x4007e0485cda5e0a;
  unnamed_function_1524(&uStack_14,&iStack_30,&uStack_48,&uStack_50);
  uStack_c = uStack_14;
  uStack_14 = 0;
  unnamed_function_6805(param1,&uStack_c);
  piVar1 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_14._4_4_;
  if ((uStack_14._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_14._4_4_[1], uStack_14._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_14._4_4_ + 8) * 4))(uStack_14._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_20 = 0x3ff0000000000000;
  uStack_28 = 0x3ff0000000000000;
  iStack_30 = 0;
  piStack_2c = (int *)0x3ff00000;
  piVar1 = (int *)export::_Znwm(0x3c0);
  *piVar1 = 0x177bb8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uStack_58 = uStack_20;
  auStack_68._4_4_ = piStack_2c;
  auStack_68._0_4_ = iStack_30;
  auStack_68._8_8_ = uStack_28;
  iVar2 = unnamed_function_1525(piVar1 + 4,auStack_68,1.7278759594743864);
  piVar3 = (int *)piVar1[6];
  if (piVar3 == (int *)0x0) {
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
code_r0x807512e6:
    iVar5 = piVar1[1];
    piVar1[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else if (piVar3[1] == -1) {
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
    goto code_r0x807512e6;
  }
  piVar1[0x14] = -0x66666666;
  piVar1[0x15] = 0x40019999;
  piVar1[0x12] = 0;
  piVar1[0x13] = 0x40040000;
  piVar1[0x10] = 0;
  piVar1[0x11] = 0x3ff80000;
  piVar1[1] = piVar1[1] + 1;
  iStack_30 = iVar2;
  piStack_2c = piVar1;
  unnamed_function_6805(param1,&iStack_30);
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_20 = 0x3ff0000000000000;
  uStack_28 = 0x3ff0000000000000;
  iStack_30 = 0;
  piStack_2c = (int *)0x3ff00000;
  piVar3 = (int *)export::_Znwm(0x3c0);
  *piVar3 = 0x177bb8;
  piVar3[1] = 0;
  piVar3[2] = 0;
  uStack_70 = uStack_20;
  auStack_80._4_4_ = piStack_2c;
  auStack_80._0_4_ = iStack_30;
  auStack_80._8_8_ = uStack_28;
  iVar2 = unnamed_function_1525(piVar3 + 4,auStack_80,0.7853981633974483);
  piVar4 = (int *)piVar3[6];
  if (piVar4 == (int *)0x0) {
    piVar3[5] = iVar2;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
  }
  else {
    if (piVar4[1] != -1) goto code_r0x80751525;
    piVar3[5] = iVar2;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar5 = piVar3[1];
  piVar3[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
code_r0x80751525:
  piVar3[0x14] = 0;
  piVar3[0x15] = -0x40000000;
  piVar3[0x12] = 0x33333333;
  piVar3[0x13] = 0x3ff33333;
  piVar3[0x10] = 0;
  piVar3[0x11] = -0x40080000;
  piVar3[1] = piVar3[1] + 1;
  iStack_30 = iVar2;
  piStack_2c = piVar3;
  unnamed_function_6805(param1,&iStack_30);
  piVar4 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar2 = piStack_2c[1], piStack_2c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar2 = piVar3[1];
  piVar3[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar2 = piVar1[1];
  piVar1[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7149   WASM index 7149  Address 0x8075166d */

void unnamed_function_7149(undefined1 (*param1) [16],undefined4 param2)

{
  undefined1 (*param1_00) [16];
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 (*pauStack_50) [16];
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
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
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = 0;
  *(undefined4 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  uStack_4 = 7;
  uStack_8 = 0x137ff0;
  uStack_58 = 0x700137ff0;
  pcVar1 = (char *)unnamed_function_7014(param2,&uStack_58);
  if (*pcVar1 == '\x02') {
    uStack_c = 7;
    uStack_10 = 0x137ff0;
    uStack_90 = 0x700137ff0;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_90);
    uVar8 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar8 = 0;
    }
    unnamed_function_405(&pauStack_50,uVar8);
    if ((pauStack_50 != (undefined1 (*) [16])0x0) && (iVar5 = *(int *)pauStack_50[1], iVar5 != 0)) {
      iVar6 = *(int *)(pauStack_50[1] + 4);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      *(int *)(*param1 + 4) = iVar6;
      *(int *)*param1 = iVar5;
      *(undefined4 *)(*param1 + 8) = *(undefined4 *)(pauStack_50[1] + 8);
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piStack_4c[2];
      if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
  }
  else {
    uStack_14 = 3;
    uStack_18 = 0x147c10;
    uStack_60 = 0x300147c10;
    pcVar1 = (char *)unnamed_function_7014(param2,&uStack_60);
    if (*pcVar1 == '\x02') {
      uStack_1c = 3;
      uStack_20 = 0x147c10;
      uStack_88 = 0x300147c10;
      pcVar1 = (char *)unnamed_function_7014(param2,&uStack_88);
      uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
      piVar4 = piRam001e478c;
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar3 = 0;
      }
      for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        while ((uint)piVar4[4] <= uVar3) {
          if (uVar3 == piVar4[4]) {
            if (piVar4 != (int *)0x1e478c) {
              iVar5 = piVar4[5];
            }
            goto code_r0x8075186a;
          }
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) goto code_r0x8075186a;
        }
      }
code_r0x8075186a:
      if ((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 0xc), iVar6 != 0)) {
        iVar7 = *(int *)(iVar5 + 0x10);
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        *(int *)(*param1 + 4) = iVar7;
        *(int *)*param1 = iVar6;
        *(undefined4 *)(*param1 + 8) = *(undefined4 *)(iVar5 + 0x14);
      }
    }
    else {
      uStack_24 = 4;
      uStack_28 = 0x139170;
      uStack_68 = 0x400139170;
      pcVar1 = (char *)unnamed_function_7014(param2,&uStack_68);
      if (*pcVar1 == '\x02') {
        uStack_2c = 4;
        uStack_30 = 0x139170;
        uStack_80 = 0x400139170;
        pcVar1 = (char *)unnamed_function_7014(param2,&uStack_80);
        uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
        piVar4 = piRam001e33a8;
        if (1 < (byte)(*pcVar1 - 1U)) {
          uVar3 = 0;
        }
        for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          while ((uint)piVar4[4] <= uVar3) {
            if (uVar3 == piVar4[4]) {
              if (piVar4 != (int *)0x1e33a8) {
                iVar5 = piVar4[5];
              }
              goto code_r0x8075196a;
            }
            piVar4 = (int *)piVar4[1];
            if (piVar4 == (int *)0x0) goto code_r0x8075196a;
          }
        }
code_r0x8075196a:
        if ((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 8), iVar6 != 0)) {
          iVar7 = *(int *)(iVar5 + 0xc);
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          *(int *)(*param1 + 4) = iVar7;
          *(int *)*param1 = iVar6;
          *(undefined4 *)(*param1 + 8) = *(undefined4 *)(iVar5 + 0x10);
        }
      }
      else {
        uStack_34 = 4;
        uStack_38 = 0x14503d;
        uStack_70 = 0x40014503d;
        pcVar1 = (char *)unnamed_function_7014(param2,&uStack_70);
        if (*pcVar1 == '\x02') {
          uStack_3c = 4;
          uStack_40 = 0x14503d;
          uStack_78 = 0x40014503d;
          pcVar1 = (char *)unnamed_function_7014(param2,&uStack_78);
          uVar8 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
          if (1 < (byte)(*pcVar1 - 1U)) {
            uVar8 = 0;
          }
          unnamed_function_2326(&pauStack_50,uVar8);
          param1_00 = pauStack_50;
          *(int **)(*param1 + 4) = piStack_4c;
          *(undefined1 (**) [16])*param1 = pauStack_50;
          if (pauStack_50 != (undefined1 (*) [16])0x0) {
            puVar2 = (undefined4 *)export::_Znwm(0x5c);
            *puVar2 = 0x17744c;
            *(undefined8 *)(puVar2 + 1) = 0;
            *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
            puVar2[9] = 0x3f800000;
            *(undefined1 (*) [16])(puVar2 + 10) = ZEXT816(0);
            puVar2[0xe] = 0x3f800000;
            *(undefined1 (*) [16])(puVar2 + 0xf) = ZEXT816(0);
            *(undefined1 (*) [16])(puVar2 + 0x13) = ZEXT816(0);
            *(undefined4 **)param1[1] = puVar2;
            *(undefined4 **)(*param1 + 0xc) = puVar2 + 3;
            if (piStack_4c != (int *)0x0) {
              piStack_4c[1] = piStack_4c[1] + 1;
            }
            puVar2[4] = piStack_4c;
            puVar2[3] = pauStack_50;
            iStack_44 = 0x1c1164;
            uStack_48 = 0x2112;
            pauStack_50 = param1;
            unnamed_function_6816(param1_00,&pauStack_50);
            if (*(uint *)(iStack_44 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(pauStack_50);
            }
            *(undefined4 *)(*param1 + 8) = *(undefined4 *)(*param1 + 0xc);
          }
        }
      }
    }
  }
  return;
}



/* F7150   WASM index 7150  Address 0x80751b4d */

void unnamed_function_7150(int *param1,int param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int *piStack_1c;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int iStack_8;
  
  iVar3 = *(int *)(param2 + 0x18);
  if (-1 < *(char *)(param2 + 0x1f)) {
    iVar3 = (int)*(char *)(param2 + 0x1f);
  }
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(param2 + 8) != 0) {
    piVar2 = *(int **)(param2 + 4);
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
    if (piVar1 != (int *)0x0) {
      piStack_14 = (int *)(param2 + 0x14);
      iStack_20 = *(int *)(*param1 + 0xc) + 8;
      unnamed_function_176(&ppiStack_10,&iStack_20,piStack_14,&piStack_14);
      ppiStack_10[5] = piVar2;
      piVar2 = ppiStack_10[6];
      ppiStack_10[6] = piVar1;
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (*(char *)(param2 + 0x10) != '\t') {
        return;
      }
      if (*(int *)(param2 + 8) != 0) {
        iVar3 = *(int *)(*param1 + 0xc);
        iVar4 = *(int *)(param2 + 4);
        piStack_1c = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
        if (piStack_1c != (int *)0x0) {
          piStack_14 = (int *)(*(int *)(iVar3 + 0x30) + *(int *)(iVar3 + 0x34) * 8);
          iStack_8 = iVar3 + 0x30;
          ppiStack_10 = &piStack_14;
          piStack_c = &iStack_20;
          if (*(int *)(iVar3 + 0x34) == *(int *)(iVar3 + 0x38)) {
            iStack_20 = iVar4;
            unnamed_function_379(&ppiStack_10);
            piVar1 = piStack_14;
          }
          else {
            piStack_14[1] = (int)piStack_1c;
            *piStack_14 = iVar4;
            piStack_1c = (int *)0x0;
            iStack_20 = 0;
            piVar1 = piStack_14 + 2;
          }
          piVar2 = piStack_1c;
          *(int *)(iVar3 + 0x34) = (int)piVar1 - *(int *)(iVar3 + 0x30) >> 3;
          if (piStack_1c == (int *)0x0) {
            return;
          }
          iVar3 = piStack_1c[1];
          piStack_1c[1] = iVar3 + -1;
          if (iVar3 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar3 = piVar2[2];
          if ((iVar3 != 0) && (piVar2[2] = iVar3 + -1, iVar3 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          return;
        }
      }
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F7151   WASM index 7151  Address 0x80751d4a */

void unnamed_function_7151(int *param1,int param2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar1 = *(int *)(param2 + 0x18);
  if (-1 < *(char *)(param2 + 0x1f)) {
    iVar1 = (int)*(char *)(param2 + 0x1f);
  }
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)*param1;
    puVar4 = (undefined8 *)(param2 + 0x14);
    iVar1 = unnamed_function_172(*puVar2,puVar4);
    if (((iVar1 == 0) && (iVar1 = unnamed_function_172(puVar2[1] + 8,puVar4), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x14) != 0)) {
      ppuStack_10 = (undefined8 **)*puVar2;
      unnamed_function_228(&uStack_28,&ppuStack_10,puVar4,puVar4);
      piVar3 = (int *)puVar2[2];
      uStack_1c = *(undefined4 *)(iVar1 + 0x14);
      if (*(char *)(param2 + 0x1f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,*(undefined4 *)(param2 + 0x14),*(undefined4 *)(param2 + 0x18));
      }
      else {
        iStack_20 = *(int *)(param2 + 0x1c);
        uStack_28 = *puVar4;
      }
      puStack_14 = (undefined8 *)(*piVar3 + piVar3[1] * 0x10);
      puStack_c = &uStack_28;
      ppuStack_10 = &puStack_14;
      piStack_8 = piVar3;
      if (piVar3[1] == piVar3[2]) {
        unnamed_function_2530(&ppuStack_10);
        puVar4 = puStack_14;
      }
      else {
        *(int *)(puStack_14 + 1) = iStack_20;
        *puStack_14 = uStack_28;
        uStack_28 = 0;
        iStack_20 = 0;
        *(undefined4 *)((int)puStack_14 + 0xc) = uStack_1c;
        puVar4 = puStack_14 + 2;
      }
      piVar3[1] = (int)puVar4 - *piVar3 >> 4;
      if (iStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
    }
  }
  return;
}



/* F7152   WASM index 7152  Address 0x80751eb8 */

/* WARNING: Removing unreachable block (ram,0x8075305c) */

void unnamed_function_7152(ulonglong *param1,ulonglong *param2,int param3,uint param4)

{
  bool bVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ulonglong *puVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
code_r0x80751ec6:
  puVar2 = param2 + -2;
code_r0x80751eeb:
  do {
    do {
      puVar3 = param1;
      uVar8 = (int)param2 - (int)puVar3 >> 4;
      if (uVar8 == 0) {
        return;
      }
      if (uVar8 == 1) {
        return;
      }
      if (uVar8 == 2) {
        puVar10 = param2 + -2;
        uVar8 = (uint)*(char *)((int)param2 + -5);
        puVar2 = *(ulonglong **)puVar10;
        if (-1 < (int)uVar8) {
          puVar2 = puVar10;
        }
        uVar25 = (uint)*(char *)((int)puVar3 + 0xb);
        puVar13 = *(ulonglong **)puVar3;
        if (-1 < (int)uVar25) {
          puVar13 = puVar3;
        }
        uVar19 = *(uint *)((int)puVar3 + 4);
        if (-1 < (int)uVar25) {
          uVar19 = uVar25;
        }
        uVar25 = *(uint *)((int)param2 + -0xc);
        if (-1 < (int)uVar8) {
          uVar25 = uVar8;
        }
        uVar8 = uVar19;
        if (uVar25 <= uVar19) {
          uVar8 = uVar25;
        }
        iVar5 = unnamed_function_14743(puVar2,puVar13,uVar8);
        if (iVar5 == 0) {
          if (uVar19 <= uVar25) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        uVar21 = puVar3[1];
        uVar20 = *puVar3;
        *(int *)(puVar3 + 1) = (int)param2[-1];
        *puVar3 = *puVar10;
        *(int *)(param2 + -1) = (int)uVar21;
        *puVar10 = uVar20;
        uVar9 = *(undefined4 *)((int)puVar3 + 0xc);
        *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)param2 + -4);
        *(undefined4 *)((int)param2 + -4) = uVar9;
        return;
      }
      if (uVar8 == 3) {
        unnamed_function_7159(puVar3,puVar3 + 2,param2 + -2);
        return;
      }
      if (uVar8 == 4) {
        unnamed_function_7157(puVar3,puVar3 + 2,puVar3 + 4,param2 + -2);
        return;
      }
      if (uVar8 == 5) {
        unnamed_function_7158(puVar3,puVar3 + 2,puVar3 + 4,puVar3 + 6,param2 + -2);
        return;
      }
      if ((int)uVar8 < 0x18) {
        if ((param4 & 1) != 0) {
          if (param2 == puVar3) {
            return;
          }
          if (puVar3 + 2 == param2) {
            return;
          }
          iVar5 = 0;
          puVar2 = puVar3 + 2;
          puVar10 = puVar3;
          goto code_r0x80752047;
        }
        if (param2 == puVar3) {
          return;
        }
        if (puVar3 + 2 == param2) {
          return;
        }
        puVar10 = puVar3 + -2;
        puVar2 = puVar3 + 2;
        goto code_r0x8075225a;
      }
      if (param3 == 0) {
        if (param2 == puVar3) {
          return;
        }
        uVar19 = uVar8 - 2 >> 1;
        uVar25 = uVar19;
        goto code_r0x8075245b;
      }
      puVar10 = puVar3 + (uVar8 & 0x1ffffffe);
      if (uVar8 < 0x81) {
        unnamed_function_7159(puVar10,puVar3,puVar2);
      }
      else {
        unnamed_function_7159(puVar3,puVar10,puVar2);
        unnamed_function_7159(puVar3 + 2,puVar10 + -2,param2 + -4);
        unnamed_function_7159(puVar3 + 4,puVar10 + 2,param2 + -6);
        unnamed_function_7159(puVar10 + -2,puVar10,puVar10 + 2);
        uStack_8 = (uint)puVar3[1];
        uStack_10 = *puVar3;
        *(int *)(puVar3 + 1) = (int)puVar10[1];
        *puVar3 = *puVar10;
        *(uint *)(puVar10 + 1) = uStack_8;
        *puVar10 = uStack_10;
        uVar9 = *(undefined4 *)((int)puVar3 + 0xc);
        *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)puVar10 + 0xc);
        *(undefined4 *)((int)puVar10 + 0xc) = uVar9;
      }
      param3 = param3 + -1;
      if ((param4 & 1) == 0) {
        uVar8 = (uint)*(char *)((int)puVar3 + -5);
        puVar10 = *(ulonglong **)(puVar3 + -2);
        if (-1 < (int)uVar8) {
          puVar10 = puVar3 + -2;
        }
        uVar25 = (uint)*(char *)((int)puVar3 + 0xb);
        puVar13 = *(ulonglong **)puVar3;
        if (-1 < (int)uVar25) {
          puVar13 = puVar3;
        }
        uVar19 = *(uint *)((int)puVar3 + 4);
        if (-1 < (int)uVar25) {
          uVar19 = uVar25;
        }
        uVar25 = *(uint *)((int)puVar3 + -0xc);
        if (-1 < (int)uVar8) {
          uVar25 = uVar8;
        }
        uVar8 = uVar19;
        if (uVar25 <= uVar19) {
          uVar8 = uVar25;
        }
        iVar5 = unnamed_function_14743(puVar10,puVar13,uVar8);
        if (iVar5 == 0) {
          if (uVar19 <= uVar25) goto code_r0x80752c43;
        }
        else if (-1 < iVar5) {
code_r0x80752c43:
          uVar21 = puVar3[1];
          uVar20 = *puVar3;
          *(undefined4 *)(puVar3 + 1) = 0;
          *puVar3 = 0;
          uStack_4 = *(undefined4 *)((int)puVar3 + 0xc);
          uStack_10._0_4_ = (undefined8 *)uVar20;
          uStack_8._3_1_ = (char)((uint)uVar21 >> 0x18);
          uVar8 = (uint)uStack_8._3_1_;
          puVar12 = (undefined8 *)uStack_10;
          if (-1 < (int)uVar8) {
            puVar12 = &uStack_10;
          }
          uVar25 = (uint)*(char *)((int)param2 + -5);
          puVar10 = *(ulonglong **)puVar2;
          if (-1 < (int)uVar25) {
            puVar10 = puVar2;
          }
          uVar19 = *(uint *)((int)param2 + -0xc);
          if (-1 < (int)uVar25) {
            uVar19 = uVar25;
          }
          uStack_10._4_4_ = (uint)(uVar20 >> 0x20);
          uVar25 = uStack_10._4_4_;
          if (-1 < (int)uVar8) {
            uVar25 = uVar8;
          }
          uVar8 = uVar19;
          if (uVar25 <= uVar19) {
            uVar8 = uVar25;
          }
          uStack_10 = uVar20;
          uStack_8 = (uint)uVar21;
          iVar5 = unnamed_function_14743(puVar12,puVar10,uVar8);
          puVar10 = puVar3;
          if (iVar5 == 0) {
            if (uVar25 < uVar19) goto code_r0x80752ce1;
            goto code_r0x80752d61;
          }
          if (iVar5 < 0) goto code_r0x80752ce1;
          goto code_r0x80752d61;
        }
      }
      uVar25 = (uint)puVar3[1];
      uVar21 = *puVar3;
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      uStack_4 = *(undefined4 *)((int)puVar3 + 0xc);
      uStack_10._4_4_ = (uint)(uVar21 >> 0x20);
      uStack_8._3_1_ = (char)(uVar25 >> 0x18);
      uVar19 = (uint)uStack_8._3_1_;
      uVar8 = uStack_10._4_4_;
      if (-1 < (int)uVar19) {
        uVar8 = uVar19;
      }
      uStack_10._0_4_ = (undefined8 *)uVar21;
      iVar5 = 0;
      uStack_8 = uVar25;
      puVar12 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar19) {
        puVar12 = &uStack_10;
      }
      do {
        uStack_10 = uVar21;
        iVar7 = iVar5;
        puVar13 = (ulonglong *)((int)puVar3 + iVar7 + 0x10);
        uVar25 = (uint)*(char *)((int)puVar3 + iVar7 + 0x1b);
        puVar10 = *(ulonglong **)puVar13;
        if (-1 < (int)uVar25) {
          puVar10 = puVar13;
        }
        uVar19 = *(uint *)((int)puVar3 + iVar7 + 0x14);
        if (-1 < (int)uVar25) {
          uVar19 = uVar25;
        }
        uVar25 = uVar8;
        if (uVar19 <= uVar8) {
          uVar25 = uVar19;
        }
        iVar6 = unnamed_function_14743(puVar10,puVar12,uVar25);
      } while (((iVar6 != 0) || (iVar6 = -1, uVar19 < uVar8)) &&
              (iVar5 = iVar7 + 0x10, uVar21 = uStack_10, iVar6 < 0));
      puVar10 = puVar2;
      if (iVar7 == 0) {
        do {
          puVar4 = puVar10 + 2;
          if (puVar4 <= puVar13) break;
          uVar25 = (uint)*(char *)((int)puVar10 + 0xb);
          puVar4 = *(ulonglong **)puVar10;
          if (-1 < (int)uVar25) {
            puVar4 = puVar10;
          }
          uVar19 = *(uint *)((int)puVar10 + 4);
          if (-1 < (int)uVar25) {
            uVar19 = uVar25;
          }
          uVar25 = uVar8;
          if (uVar19 <= uVar8) {
            uVar25 = uVar19;
          }
          iVar5 = unnamed_function_14743(puVar4,puVar12,uVar25);
          puVar4 = puVar10;
          if (iVar5 == 0) {
            if (uVar19 == uVar8) {
              iVar5 = 0;
            }
            else {
              if (uVar19 < uVar8) break;
              iVar5 = 1;
            }
          }
          puVar10 = puVar10 + -2;
        } while (-1 < iVar5);
      }
      else {
        do {
          puVar4 = puVar10;
          uVar25 = (uint)*(char *)((int)puVar4 + 0xb);
          puVar10 = *(ulonglong **)puVar4;
          if (-1 < (int)uVar25) {
            puVar10 = puVar4;
          }
          uVar19 = *(uint *)((int)puVar4 + 4);
          if (-1 < (int)uVar25) {
            uVar19 = uVar25;
          }
          uVar25 = uVar8;
          if (uVar19 <= uVar8) {
            uVar25 = uVar19;
          }
          iVar5 = unnamed_function_14743(puVar10,puVar12,uVar25);
          if (iVar5 == 0) {
            if (uVar19 == uVar8) {
              iVar5 = 0;
            }
            else {
              if (uVar19 < uVar8) break;
              iVar5 = 1;
            }
          }
          puVar10 = puVar4 + -2;
        } while (-1 < iVar5);
      }
      param1 = puVar13;
      puVar10 = puVar4;
      if (puVar13 < puVar4) {
        do {
          uVar21 = param1[1];
          uVar20 = *param1;
          *(int *)(param1 + 1) = (int)puVar10[1];
          *param1 = *puVar10;
          *(int *)(puVar10 + 1) = (int)uVar21;
          *puVar10 = uVar20;
          uVar9 = *(undefined4 *)((int)param1 + 0xc);
          *(undefined4 *)((int)param1 + 0xc) = *(undefined4 *)((int)puVar10 + 0xc);
          *(undefined4 *)((int)puVar10 + 0xc) = uVar9;
          uVar25 = (uint)uStack_8._3_1_;
          uVar8 = uStack_10._4_4_;
          if (-1 < (int)uVar25) {
            uVar8 = uVar25;
          }
          puVar15 = param1;
          puVar12 = (undefined8 *)uStack_10;
          if (-1 < (int)uVar25) {
            puVar12 = &uStack_10;
          }
          do {
            param1 = puVar15 + 2;
            uVar25 = (uint)*(char *)((int)puVar15 + 0x1b);
            puVar14 = *(ulonglong **)param1;
            if (-1 < (int)uVar25) {
              puVar14 = param1;
            }
            uVar19 = *(uint *)((int)puVar15 + 0x14);
            if (-1 < (int)uVar25) {
              uVar19 = uVar25;
            }
            uVar25 = uVar8;
            if (uVar19 <= uVar8) {
              uVar25 = uVar19;
            }
            iVar5 = unnamed_function_14743(puVar14,puVar12,uVar25);
            puVar14 = puVar10;
          } while (((iVar5 != 0) || (iVar5 = -1, uVar19 < uVar8)) && (puVar15 = param1, iVar5 < 0));
          do {
            puVar10 = puVar14 + -2;
            uVar25 = (uint)*(char *)((int)puVar14 + -5);
            puVar15 = *(ulonglong **)puVar10;
            if (-1 < (int)uVar25) {
              puVar15 = puVar10;
            }
            uVar19 = *(uint *)((int)puVar14 + -0xc);
            if (-1 < (int)uVar25) {
              uVar19 = uVar25;
            }
            uVar25 = uVar8;
            if (uVar19 <= uVar8) {
              uVar25 = uVar19;
            }
            iVar5 = unnamed_function_14743(puVar15,puVar12,uVar25);
            if (iVar5 == 0) {
              if (uVar19 == uVar8) {
                iVar5 = 0;
              }
              else {
                if (uVar19 < uVar8) break;
                iVar5 = 1;
              }
            }
            puVar14 = puVar10;
          } while (-1 < iVar5);
        } while (param1 < puVar10);
      }
      puVar10 = param1 + -2;
      if (puVar10 != puVar3) {
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          unnamed_function_14769((int)*puVar3);
          *(undefined4 *)(puVar3 + 1) = 0;
          *puVar3 = 0;
        }
        *(int *)(puVar3 + 1) = (int)param1[-1];
        *puVar3 = *puVar10;
        *(undefined1 *)((int)param1 + -5) = 0;
        *(undefined1 *)puVar10 = 0;
        *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)param1 + -4);
      }
      if (*(char *)((int)param1 + -5) < '\0') {
        unnamed_function_14769((int)*puVar10);
      }
      *(uint *)(param1 + -1) = uStack_8;
      *puVar10 = uStack_10;
      *(undefined4 *)((int)param1 + -4) = uStack_4;
      if (puVar13 < puVar4) break;
      iVar5 = unnamed_function_7160(puVar3,puVar10);
      iVar7 = unnamed_function_7160(param1,param2);
      if (iVar7 != 0) {
        param1 = puVar3;
        param2 = puVar10;
        if (iVar5 != 0) {
          return;
        }
        goto code_r0x80751ec6;
      }
    } while (iVar5 != 0);
    unnamed_function_7152(puVar3,puVar10,param3,param4 & 1);
    param4 = 0;
  } while( true );
code_r0x8075225a:
  puVar13 = puVar2;
  uVar8 = (uint)*(char *)((int)puVar3 + 0x1b);
  puVar2 = *(ulonglong **)(puVar3 + 2);
  if (-1 < (int)uVar8) {
    puVar2 = puVar13;
  }
  uVar25 = (uint)*(char *)((int)puVar3 + 0xb);
  puVar4 = *(ulonglong **)puVar3;
  if (-1 < (int)uVar25) {
    puVar4 = puVar3;
  }
  uVar19 = *(uint *)((int)puVar3 + 4);
  if (-1 < (int)uVar25) {
    uVar19 = uVar25;
  }
  uVar25 = *(uint *)((int)puVar3 + 0x14);
  if (-1 < (int)uVar8) {
    uVar25 = uVar8;
  }
  uVar8 = uVar19;
  if (uVar25 <= uVar19) {
    uVar8 = uVar25;
  }
  iVar5 = unnamed_function_14743(puVar2,puVar4,uVar8);
  if (iVar5 == 0) {
    if (uVar25 < uVar19) goto code_r0x807522be;
  }
  else if (iVar5 < 0) {
code_r0x807522be:
    uVar25 = (uint)puVar13[1];
    uVar21 = *puVar13;
    *puVar13 = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    uStack_4 = *(undefined4 *)((int)puVar3 + 0x1c);
    uStack_10._4_4_ = (uint)(uVar21 >> 0x20);
    uStack_8._3_1_ = (char)(uVar25 >> 0x18);
    uVar19 = (uint)uStack_8._3_1_;
    uVar8 = uStack_10._4_4_;
    if (-1 < (int)uVar19) {
      uVar8 = uVar19;
    }
    uStack_10._0_4_ = (undefined8 *)uVar21;
    puVar2 = puVar10;
    uStack_8 = uVar25;
    puVar12 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar19) {
      puVar12 = &uStack_10;
    }
    do {
      uStack_10 = uVar21;
      puVar3 = puVar2;
      if (*(char *)((int)puVar3 + 0x2b) < '\0') {
        unnamed_function_14769((int)puVar3[4]);
      }
      puVar4 = puVar3 + 2;
      *(int *)(puVar3 + 5) = (int)puVar3[3];
      puVar3[4] = *puVar4;
      *(char *)((int)puVar3 + 0x1b) = '\0';
      *(undefined1 *)puVar4 = 0;
      *(undefined4 *)((int)puVar3 + 0x2c) = *(undefined4 *)((int)puVar3 + 0x1c);
      uVar25 = (uint)*(char *)((int)puVar3 + 0xb);
      puVar2 = *(ulonglong **)puVar3;
      if (-1 < (int)uVar25) {
        puVar2 = puVar3;
      }
      uVar19 = *(uint *)((int)puVar3 + 4);
      if (-1 < (int)uVar25) {
        uVar19 = uVar25;
      }
      uVar25 = uVar19;
      if (uVar8 <= uVar19) {
        uVar25 = uVar8;
      }
      iVar5 = unnamed_function_14743(puVar12,puVar2,uVar25);
    } while (((iVar5 != 0) || (iVar5 = -1, uVar8 < uVar19)) &&
            (puVar2 = puVar3 + -2, uVar21 = uStack_10, iVar5 < 0));
    if (*(char *)((int)puVar3 + 0x1b) < '\0') {
      unnamed_function_14769((int)*puVar4);
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar4 = 0;
    }
    *(uint *)(puVar3 + 3) = uStack_8;
    *puVar4 = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    *(undefined4 *)((int)puVar3 + 0x1c) = uStack_4;
  }
  puVar10 = puVar10 + 2;
  puVar2 = puVar13 + 2;
  puVar3 = puVar13;
  if (puVar13 + 2 == param2) {
    return;
  }
  goto code_r0x8075225a;
code_r0x80752047:
  puVar13 = puVar2;
  uVar8 = (uint)*(char *)((int)puVar10 + 0x1b);
  puVar2 = *(ulonglong **)(puVar10 + 2);
  if (-1 < (int)uVar8) {
    puVar2 = puVar13;
  }
  uVar25 = (uint)*(char *)((int)puVar10 + 0xb);
  puVar4 = *(ulonglong **)puVar10;
  if (-1 < (int)uVar25) {
    puVar4 = puVar10;
  }
  uVar19 = *(uint *)((int)puVar10 + 4);
  if (-1 < (int)uVar25) {
    uVar19 = uVar25;
  }
  uVar25 = *(uint *)((int)puVar10 + 0x14);
  if (-1 < (int)uVar8) {
    uVar25 = uVar8;
  }
  uVar8 = uVar19;
  if (uVar25 <= uVar19) {
    uVar8 = uVar25;
  }
  iVar7 = unnamed_function_14743(puVar2,puVar4,uVar8);
  if (iVar7 == 0) {
    if (uVar25 < uVar19) goto code_r0x807520ab;
  }
  else if (iVar7 < 0) {
code_r0x807520ab:
    uVar25 = (uint)puVar13[1];
    uVar21 = *puVar13;
    *puVar13 = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    uStack_4 = *(undefined4 *)((int)puVar10 + 0x1c);
    uStack_10._4_4_ = (uint)(uVar21 >> 0x20);
    uStack_8._3_1_ = (char)(uVar25 >> 0x18);
    uVar19 = (uint)uStack_8._3_1_;
    uVar8 = uStack_10._4_4_;
    if (-1 < (int)uVar19) {
      uVar8 = uVar19;
    }
    uStack_10._0_4_ = (undefined8 *)uVar21;
    iVar7 = iVar5;
    uStack_8 = uVar25;
    puVar12 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar19) {
      puVar12 = &uStack_10;
    }
    do {
      uStack_10 = uVar21;
      puVar2 = puVar10;
      puVar10 = (ulonglong *)(iVar7 + (int)puVar3);
      if (*(char *)((int)puVar10 + 0x1b) < '\0') {
        unnamed_function_14769((int)puVar10[2]);
      }
      *(int *)(puVar10 + 3) = (int)puVar10[1];
      puVar10[2] = *puVar10;
      *(undefined1 *)puVar10 = 0;
      *(undefined1 *)((int)puVar10 + 0xb) = 0;
      *(undefined4 *)((int)puVar10 + 0x1c) = *(undefined4 *)((int)puVar10 + 0xc);
      puVar4 = puVar3;
      if (iVar7 == 0) break;
      uVar25 = (uint)*(char *)((int)puVar10 + -5);
      puVar4 = *(ulonglong **)(puVar10 + -2);
      if (-1 < (int)uVar25) {
        puVar4 = puVar10 + -2;
      }
      uVar19 = *(uint *)((int)puVar10 + -0xc);
      if (-1 < (int)uVar25) {
        uVar19 = uVar25;
      }
      uVar25 = uVar19;
      if (uVar8 <= uVar19) {
        uVar25 = uVar8;
      }
      iVar6 = unnamed_function_14743(puVar12,puVar4,uVar25);
      if ((iVar6 == 0) && (iVar6 = -1, puVar4 = puVar10, uVar19 <= uVar8)) break;
      iVar7 = iVar7 + -0x10;
      puVar10 = puVar2 + -2;
      puVar4 = puVar2;
      uVar21 = uStack_10;
    } while (iVar6 < 0);
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      unnamed_function_14769((int)*puVar4);
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
    }
    *(uint *)(puVar4 + 1) = uStack_8;
    *puVar4 = uStack_10;
    *(undefined4 *)((int)puVar4 + 0xc) = uStack_4;
  }
  iVar5 = iVar5 + 0x10;
  puVar2 = puVar13 + 2;
  puVar10 = puVar13;
  if (puVar13 + 2 == param2) {
    return;
  }
  goto code_r0x80752047;
code_r0x8075245b:
  do {
    if (uVar25 <= uVar19) {
      uVar18 = uVar25 * 2 | 1;
      uVar24 = uVar25 * 2 + 2;
      if (uVar24 < uVar8) {
        puVar10 = puVar3 + uVar18 * 2;
        uVar27 = (uint)*(char *)((int)puVar10 + 0xb);
        puVar2 = *(ulonglong **)puVar10;
        if (-1 < (int)uVar27) {
          puVar2 = puVar10;
        }
        puVar4 = puVar3 + uVar24 * 2;
        uVar16 = (uint)*(char *)((int)puVar4 + 0xb);
        puVar13 = *(ulonglong **)puVar4;
        if (-1 < (int)uVar16) {
          puVar13 = puVar4;
        }
        uVar22 = *(uint *)((int)puVar4 + 4);
        if (-1 < (int)uVar16) {
          uVar22 = uVar16;
        }
        uVar16 = *(uint *)((int)puVar10 + 4);
        if (-1 < (int)uVar27) {
          uVar16 = uVar27;
        }
        uVar27 = uVar22;
        if (uVar16 <= uVar22) {
          uVar27 = uVar16;
        }
        iVar5 = unnamed_function_14743(puVar2,puVar13,uVar27);
        if (iVar5 == 0) {
          if (uVar16 < uVar22) goto code_r0x807524f0;
        }
        else if (iVar5 < 0) {
code_r0x807524f0:
          uVar18 = uVar24;
        }
      }
      puVar10 = puVar3 + uVar18 * 2;
      uVar24 = (uint)*(char *)((int)puVar10 + 0xb);
      puVar2 = *(ulonglong **)puVar10;
      if (-1 < (int)uVar24) {
        puVar2 = puVar10;
      }
      puVar4 = puVar3 + uVar25 * 2;
      uVar27 = (uint)*(char *)((int)puVar4 + 0xb);
      puVar13 = *(ulonglong **)puVar4;
      if (-1 < (int)uVar27) {
        puVar13 = puVar4;
      }
      uVar16 = *(uint *)((int)puVar4 + 4);
      if (-1 < (int)uVar27) {
        uVar16 = uVar27;
      }
      uVar27 = *(uint *)((int)puVar10 + 4);
      if (-1 < (int)uVar24) {
        uVar27 = uVar24;
      }
      uVar24 = uVar16;
      if (uVar27 <= uVar16) {
        uVar24 = uVar27;
      }
      iVar5 = unnamed_function_14743(puVar2,puVar13,uVar24);
      if (iVar5 == 0) {
        if (uVar16 <= uVar27) goto code_r0x80752567;
      }
      else if (-1 < iVar5) {
code_r0x80752567:
        uVar27 = (uint)puVar4[1];
        uVar21 = *puVar4;
        *(undefined4 *)(puVar4 + 1) = 0;
        *puVar4 = 0;
        uVar9 = *(undefined4 *)((int)puVar4 + 0xc);
        uStack_10._4_4_ = (uint)(uVar21 >> 0x20);
        uStack_8._3_1_ = (char)(uVar27 >> 0x18);
        uVar16 = (uint)uStack_8._3_1_;
        uVar24 = uStack_10._4_4_;
        if (-1 < (int)uVar16) {
          uVar24 = uVar16;
        }
        uStack_10._0_4_ = (undefined8 *)uVar21;
        uVar22 = uVar25;
        uStack_8 = uVar27;
        uStack_4 = uVar9;
        puVar12 = (undefined8 *)uStack_10;
        if (-1 < (int)uVar16) {
          puVar12 = &uStack_10;
        }
        do {
          uStack_10 = uVar21;
          pauVar17 = (undefined1 (*) [16])(puVar3 + uVar18 * 2);
          *(undefined1 (*) [16])(puVar3 + uVar22 * 2) = *pauVar17;
          *(undefined1 *)((int)*pauVar17 + 0xb) = 0;
          (*pauVar17)[0] = 0;
          if ((int)uVar19 < (int)uVar18) break;
          uVar27 = uVar18 * 2 | 1;
          uVar16 = uVar18 * 2 + 2;
          if ((int)uVar16 < (int)uVar8) {
            puVar10 = puVar3 + uVar27 * 2;
            uVar22 = (uint)*(char *)((int)puVar10 + 0xb);
            puVar2 = *(ulonglong **)puVar10;
            if (-1 < (int)uVar22) {
              puVar2 = puVar10;
            }
            puVar4 = puVar3 + uVar16 * 2;
            uVar26 = (uint)*(char *)((int)puVar4 + 0xb);
            puVar13 = *(ulonglong **)puVar4;
            if (-1 < (int)uVar26) {
              puVar13 = puVar4;
            }
            uVar23 = *(uint *)((int)puVar4 + 4);
            if (-1 < (int)uVar26) {
              uVar23 = uVar26;
            }
            uVar26 = *(uint *)((int)puVar10 + 4);
            if (-1 < (int)uVar22) {
              uVar26 = uVar22;
            }
            uVar22 = uVar23;
            if (uVar26 <= uVar23) {
              uVar22 = uVar26;
            }
            iVar5 = unnamed_function_14743(puVar2,puVar13,uVar22);
            if (iVar5 == 0) {
              if (uVar26 < uVar23) goto code_r0x8075267f;
            }
            else if (iVar5 < 0) {
code_r0x8075267f:
              uVar27 = uVar16;
            }
          }
          puVar10 = puVar3 + uVar27 * 2;
          uVar16 = (uint)*(char *)((int)puVar10 + 0xb);
          puVar2 = *(ulonglong **)puVar10;
          if (-1 < (int)uVar16) {
            puVar2 = puVar10;
          }
          uVar22 = *(uint *)((int)puVar10 + 4);
          if (-1 < (int)uVar16) {
            uVar22 = uVar16;
          }
          uVar16 = uVar24;
          if (uVar22 <= uVar24) {
            uVar16 = uVar22;
          }
          iVar5 = unnamed_function_14743(puVar2,puVar12,uVar16);
          if (iVar5 == 0) {
            if (uVar22 == uVar24) {
              iVar5 = 0;
            }
            else {
              if (uVar22 < uVar24) break;
              iVar5 = 1;
            }
          }
          uVar22 = uVar18;
          uVar18 = uVar27;
          uVar21 = uStack_10;
        } while (-1 < iVar5);
        *(uint *)((int)*pauVar17 + 8) = uStack_8;
        *(ulonglong *)*pauVar17 = uStack_10;
        *(undefined4 *)((int)*pauVar17 + 0xc) = uVar9;
      }
    }
    bVar1 = uVar25 != 0;
    uVar25 = uVar25 - 1;
  } while (bVar1);
  do {
    uVar9 = *(undefined4 *)((int)puVar3 + 4);
    uVar21 = *puVar3;
    *puVar3 = 0;
    uVar20 = puVar3[1];
    *(undefined4 *)(puVar3 + 1) = 0;
    uVar11 = *(undefined4 *)((int)puVar3 + 0xc);
    puVar2 = puVar3;
    uVar25 = 0;
    do {
      uVar19 = uVar25 * 2 | 1;
      puVar10 = puVar2 + uVar25 * 2 + 2;
      uVar18 = uVar25 * 2 + 2;
      if ((int)uVar18 < (int)uVar8) {
        uVar24 = (uint)*(char *)((int)puVar2 + uVar25 * 0x10 + 0x1b);
        puVar13 = *(ulonglong **)puVar10;
        if (-1 < (int)uVar24) {
          puVar13 = puVar10;
        }
        puVar15 = puVar2 + uVar25 * 2 + 4;
        uVar27 = (uint)*(char *)((int)puVar2 + uVar25 * 0x10 + 0x2b);
        puVar4 = *(ulonglong **)puVar15;
        if (-1 < (int)uVar27) {
          puVar4 = puVar15;
        }
        uVar16 = *(uint *)((int)puVar2 + uVar25 * 0x10 + 0x24);
        if (-1 < (int)uVar27) {
          uVar16 = uVar27;
        }
        uVar25 = *(uint *)((int)puVar2 + uVar25 * 0x10 + 0x14);
        if (-1 < (int)uVar24) {
          uVar25 = uVar24;
        }
        uVar24 = uVar16;
        if (uVar25 <= uVar16) {
          uVar24 = uVar25;
        }
        iVar5 = unnamed_function_14743(puVar13,puVar4,uVar24);
        if (iVar5 == 0) {
          if (uVar25 < uVar16) goto code_r0x807527fb;
        }
        else if (iVar5 < 0) {
code_r0x807527fb:
          puVar10 = puVar15;
          uVar19 = uVar18;
        }
      }
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        unnamed_function_14769((int)*puVar2);
        *(undefined4 *)(puVar2 + 1) = 0;
        *puVar2 = 0;
      }
      *(int *)(puVar2 + 1) = (int)puVar10[1];
      *puVar2 = *puVar10;
      *(undefined1 *)((int)puVar10 + 0xb) = 0;
      *(undefined1 *)puVar10 = 0;
      *(undefined4 *)((int)puVar2 + 0xc) = *(undefined4 *)((int)puVar10 + 0xc);
      puVar2 = puVar10;
      uVar25 = uVar19;
    } while ((int)uVar19 <= (int)(uVar8 - 2 >> 1));
    puVar2 = param2 + -2;
    if (puVar2 == puVar10) {
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769((int)*puVar10);
      }
      *(undefined4 *)((int)puVar10 + 0xc) = uVar11;
      *(int *)(puVar10 + 1) = (int)uVar20;
      *(undefined4 *)((int)puVar10 + 4) = uVar9;
      *(int *)puVar10 = (int)uVar21;
    }
    else {
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769((int)*puVar10);
        *(undefined4 *)(puVar10 + 1) = 0;
        *puVar10 = 0;
      }
      *(int *)(puVar10 + 1) = (int)param2[-1];
      *puVar10 = *puVar2;
      *(char *)((int)param2 + -5) = '\0';
      *(undefined1 *)puVar2 = 0;
      *(undefined4 *)((int)puVar10 + 0xc) = *(undefined4 *)((int)param2 + -4);
      if (*(char *)((int)param2 + -5) < '\0') {
        unnamed_function_14769((int)*puVar2);
      }
      *(int *)puVar2 = (int)uVar21;
      *(undefined4 *)((int)param2 + -4) = uVar11;
      *(int *)(param2 + -1) = (int)uVar20;
      *(undefined4 *)((int)param2 + -0xc) = uVar9;
      iVar5 = (int)puVar10 + (0x10 - (int)puVar3) >> 4;
      if (1 < iVar5) {
        uVar25 = iVar5 - 2U >> 1;
        puVar13 = puVar3 + uVar25 * 2;
        uVar19 = (uint)*(char *)((int)puVar13 + 0xb);
        puVar4 = *(ulonglong **)puVar13;
        if (-1 < (int)uVar19) {
          puVar4 = puVar13;
        }
        uVar18 = (uint)*(char *)((int)puVar10 + 0xb);
        puVar15 = *(ulonglong **)puVar10;
        if (-1 < (int)uVar18) {
          puVar15 = puVar10;
        }
        uVar24 = *(uint *)((int)puVar10 + 4);
        if (-1 < (int)uVar18) {
          uVar24 = uVar18;
        }
        uVar18 = *(uint *)((int)puVar13 + 4);
        if (-1 < (int)uVar19) {
          uVar18 = uVar19;
        }
        uVar19 = uVar24;
        if (uVar18 <= uVar24) {
          uVar19 = uVar18;
        }
        iVar5 = unnamed_function_14743(puVar4,puVar15,uVar19);
        if (iVar5 == 0) {
          if (uVar18 < uVar24) goto code_r0x807529c9;
        }
        else if (iVar5 < 0) {
code_r0x807529c9:
          uVar18 = (uint)puVar10[1];
          uVar21 = *puVar10;
          *(undefined4 *)(puVar10 + 1) = 0;
          *puVar10 = 0;
          uStack_4 = *(undefined4 *)((int)puVar10 + 0xc);
          uStack_10._4_4_ = (uint)(uVar21 >> 0x20);
          uStack_8._3_1_ = (char)(uVar18 >> 0x18);
          uVar24 = (uint)uStack_8._3_1_;
          uVar19 = uStack_10._4_4_;
          if (-1 < (int)uVar24) {
            uVar19 = uVar24;
          }
          uStack_10._0_4_ = (undefined8 *)uVar21;
          uStack_8 = uVar18;
          puVar12 = (undefined8 *)uStack_10;
          if (-1 < (int)uVar24) {
            puVar12 = &uStack_10;
          }
          while( true ) {
            uStack_10 = uVar21;
            puVar4 = puVar13;
            if (*(char *)((int)puVar10 + 0xb) < '\0') {
              unnamed_function_14769((int)*puVar10);
              *(undefined4 *)(puVar10 + 1) = 0;
              *puVar10 = 0;
            }
            *(int *)(puVar10 + 1) = (int)puVar4[1];
            *puVar10 = *puVar4;
            *(undefined1 *)((int)puVar4 + 0xb) = 0;
            *(undefined1 *)puVar4 = 0;
            *(undefined4 *)((int)puVar10 + 0xc) = *(undefined4 *)((int)puVar4 + 0xc);
            if (uVar25 == 0) break;
            uVar25 = uVar25 - 1 >> 1;
            puVar13 = puVar3 + uVar25 * 2;
            uVar18 = (uint)*(char *)((int)puVar13 + 0xb);
            puVar10 = *(ulonglong **)puVar13;
            if (-1 < (int)uVar18) {
              puVar10 = puVar13;
            }
            uVar24 = *(uint *)((int)puVar13 + 4);
            if (-1 < (int)uVar18) {
              uVar24 = uVar18;
            }
            uVar18 = uVar19;
            if (uVar24 <= uVar19) {
              uVar18 = uVar24;
            }
            iVar5 = unnamed_function_14743(puVar10,puVar12,uVar18);
            if (((iVar5 == 0) && (iVar5 = -1, uVar19 <= uVar24)) ||
               (puVar10 = puVar4, uVar21 = uStack_10, -1 < iVar5)) break;
          }
          if (*(char *)((int)puVar4 + 0xb) < '\0') {
            unnamed_function_14769((int)*puVar4);
          }
          *(uint *)(puVar4 + 1) = uStack_8;
          *puVar4 = uStack_10;
          *(undefined4 *)((int)puVar4 + 0xc) = uStack_4;
        }
      }
    }
    bVar1 = (int)uVar8 < 3;
    param2 = puVar2;
    uVar8 = uVar8 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
  while( true ) {
    uVar8 = (uint)*(char *)((int)puVar10 + 0x1b);
    puVar13 = *(ulonglong **)param1;
    if (-1 < (int)uVar8) {
      puVar13 = param1;
    }
    uVar19 = *(uint *)((int)puVar10 + 0x14);
    if (-1 < (int)uVar8) {
      uVar19 = uVar8;
    }
    uVar8 = uVar19;
    if (uVar25 <= uVar19) {
      uVar8 = uVar25;
    }
    iVar5 = unnamed_function_14743(puVar12,puVar13,uVar8);
    if (iVar5 == 0) {
      if (uVar25 == uVar19) {
        iVar5 = 0;
      }
      else {
        if (uVar25 < uVar19) break;
        iVar5 = 1;
      }
    }
    puVar10 = param1;
    if (iVar5 < 0) break;
code_r0x80752d61:
    param1 = puVar10 + 2;
    if (param2 <= param1) break;
  }
  goto code_r0x80752dcf;
code_r0x80752ce1:
  do {
    param1 = puVar10 + 2;
    uVar8 = (uint)*(char *)((int)puVar10 + 0x1b);
    puVar13 = *(ulonglong **)param1;
    if (-1 < (int)uVar8) {
      puVar13 = param1;
    }
    uVar19 = *(uint *)((int)puVar10 + 0x14);
    if (-1 < (int)uVar8) {
      uVar19 = uVar8;
    }
    uVar8 = uVar19;
    if (uVar25 <= uVar19) {
      uVar8 = uVar25;
    }
    iVar5 = unnamed_function_14743(puVar12,puVar13,uVar8);
    if (iVar5 == 0) {
      if (uVar25 == uVar19) {
        iVar5 = 0;
      }
      else {
        if (uVar25 < uVar19) break;
        iVar5 = 1;
      }
    }
    puVar10 = param1;
  } while (-1 < iVar5);
code_r0x80752dcf:
  puVar10 = param2;
  puVar13 = puVar2;
  if (param1 < param2) {
    do {
      uVar8 = (uint)*(char *)((int)puVar13 + 0xb);
      puVar10 = *(ulonglong **)puVar13;
      if (-1 < (int)uVar8) {
        puVar10 = puVar13;
      }
      uVar19 = *(uint *)((int)puVar13 + 4);
      if (-1 < (int)uVar8) {
        uVar19 = uVar8;
      }
      uVar8 = uVar19;
      if (uVar25 <= uVar19) {
        uVar8 = uVar25;
      }
      iVar5 = unnamed_function_14743(puVar12,puVar10,uVar8);
      puVar10 = puVar13;
    } while (((iVar5 != 0) || (iVar5 = -1, uVar25 < uVar19)) && (puVar13 = puVar13 + -2, iVar5 < 0))
    ;
  }
  if (param1 < puVar10) {
    do {
      uVar21 = param1[1];
      uVar20 = *param1;
      *(int *)(param1 + 1) = (int)puVar10[1];
      *param1 = *puVar10;
      *(int *)(puVar10 + 1) = (int)uVar21;
      *puVar10 = uVar20;
      uVar9 = *(undefined4 *)((int)param1 + 0xc);
      *(undefined4 *)((int)param1 + 0xc) = *(undefined4 *)((int)puVar10 + 0xc);
      *(undefined4 *)((int)puVar10 + 0xc) = uVar9;
      uVar25 = (uint)uStack_8._3_1_;
      uVar8 = uStack_10._4_4_;
      if (-1 < (int)uVar25) {
        uVar8 = uVar25;
      }
      puVar13 = param1;
      puVar12 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar25) {
        puVar12 = &uStack_10;
      }
      do {
        param1 = puVar13 + 2;
        uVar25 = (uint)*(char *)((int)puVar13 + 0x1b);
        puVar4 = *(ulonglong **)param1;
        if (-1 < (int)uVar25) {
          puVar4 = param1;
        }
        uVar19 = *(uint *)((int)puVar13 + 0x14);
        if (-1 < (int)uVar25) {
          uVar19 = uVar25;
        }
        uVar25 = uVar19;
        if (uVar8 <= uVar19) {
          uVar25 = uVar8;
        }
        iVar5 = unnamed_function_14743(puVar12,puVar4,uVar25);
        puVar4 = puVar10;
        if (iVar5 == 0) {
          if (uVar8 == uVar19) {
            iVar5 = 0;
          }
          else {
            if (uVar8 < uVar19) break;
            iVar5 = 1;
          }
        }
        puVar13 = param1;
      } while (-1 < iVar5);
      do {
        puVar10 = puVar4 + -2;
        uVar25 = (uint)*(char *)((int)puVar4 + -5);
        puVar13 = *(ulonglong **)puVar10;
        if (-1 < (int)uVar25) {
          puVar13 = puVar10;
        }
        uVar19 = *(uint *)((int)puVar4 + -0xc);
        if (-1 < (int)uVar25) {
          uVar19 = uVar25;
        }
        uVar25 = uVar19;
        if (uVar8 <= uVar19) {
          uVar25 = uVar8;
        }
        iVar5 = unnamed_function_14743(puVar12,puVar13,uVar25);
      } while (((iVar5 != 0) || (iVar5 = -1, uVar8 < uVar19)) && (puVar4 = puVar10, iVar5 < 0));
    } while (param1 < puVar10);
  }
  puVar10 = param1 + -2;
  if (puVar10 != puVar3) {
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769((int)*puVar3);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
    }
    *(int *)(puVar3 + 1) = (int)param1[-1];
    *puVar3 = *puVar10;
    *(undefined1 *)((int)param1 + -5) = 0;
    *(undefined1 *)puVar10 = 0;
    *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)param1 + -4);
  }
  if (*(char *)((int)param1 + -5) < '\0') {
    unnamed_function_14769((int)*puVar10);
    *(undefined4 *)(param1 + -1) = 0;
    *puVar10 = 0;
  }
  *(uint *)(param1 + -1) = uStack_8;
  *puVar10 = uStack_10;
  uStack_8 = uStack_8 & 0xffffff;
  uStack_10 = uStack_10 & 0xffffffffffffff00;
  *(undefined4 *)((int)param1 + -4) = uStack_4;
  param4 = 0;
  goto code_r0x80751eeb;
}



/* F7153   WASM index 7153  Address 0x80753470 */

void unnamed_function_7153(undefined1 (*param1) [16],undefined1 (*param2) [16],int param3)

{
  unnamed_function_644(param2,param3 + 0x380);
  unnamed_function_644(param2,param3 + 0x400);
  *(undefined8 *)param1[1] = *(undefined8 *)param2[1];
  *param1 = *param2;
  return;
}



/* F7154   WASM index 7154  Address 0x807534a2 */

int unnamed_function_7154(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_44;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar1 = iRam001de08c;
  iRam001de08c = iRam001de08c + 1;
  unnamed_function_1986(&pcStack_8,param1,param2);
  iStack_28 = iVar1;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_24,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_1c = *(int *)(param3 + 1);
    uStack_24 = *param3;
  }
  iVar4 = iStack_28;
  iStack_c = 0x1c1184;
  uStack_10 = 0x2114;
  piStack_18 = (int *)export::_Znwm(0x10);
  *piStack_18 = iVar4;
  if (iStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piStack_18 + 1,(undefined4)uStack_24,uStack_24._4_4_);
  }
  else {
    piStack_18[3] = iStack_1c;
    *(undefined8 *)(piStack_18 + 1) = uStack_24;
  }
  pcVar2 = pcStack_8;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      (**(code **)((ulonglong)uStack_10 * 4))(&piStack_18,pcStack_8 + 2);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_14,piStack_18);
      *(uint *)(puVar3 + 1) = uStack_10;
      *(int *)((int)puVar3 + 0xc) = iStack_c;
      if (*(int *)(iStack_c + 4) != 0) {
        uStack_10 = 0;
        iStack_c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar2 + 0x14) = (int)puVar3 - *(int *)(pcVar2 + 0x10) >> 4;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_44,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_3c = *(int *)(param3 + 1);
    uStack_44 = *param3;
  }
  iStack_2c = 0x1c1194;
  uStack_30 = 0x2115;
  piStack_38 = (int *)export::_Znwm(0x10);
  *piStack_38 = iVar1;
  if (iStack_3c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piStack_38 + 1,(undefined4)uStack_44,uStack_44._4_4_);
  }
  else {
    piStack_38[3] = iStack_3c;
    *(undefined8 *)(piStack_38 + 1) = uStack_44;
  }
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_7156(&piStack_38,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&piStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_34,piStack_38);
      *(undefined4 *)(puVar3 + 1) = uStack_30;
      *(int *)((int)puVar3 + 0xc) = iStack_2c;
      if (*(int *)(iStack_2c + 4) != 0) {
        uStack_30 = 0;
        iStack_2c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_8 + 0x20) = (int)puVar3 - *(int *)(pcStack_8 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
  }
  if (iStack_3c < 0) {
    unnamed_function_14769((undefined4)uStack_44);
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
  }
  if (iStack_1c < 0) {
    unnamed_function_14769((undefined4)uStack_24);
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return iVar1;
}



/* F7155   WASM index 7155  Address 0x80753833 */

void unnamed_function_7155(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  uint *puStack_90;
  uint uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  
  puVar3 = (uint *)*param1;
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
  piStack_8 = piStack_4 + 3;
  uStack_98 = 0x3001384fa;
  uStack_c0 = CONCAT71(uStack_57,2);
  dStack_b8 = (double)*puVar3;
  uStack_b0 = 0;
  dStack_50 = dStack_b8;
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
  uVar5 = (uint)*(char *)((int)puVar3 + 0xf);
  uStack_8c = puVar3[2];
  if (-1 < (int)uVar5) {
    uStack_8c = uVar5;
  }
  puStack_90 = (uint *)puVar3[1];
  if (-1 < (int)uVar5) {
    puStack_90 = puVar3 + 1;
  }
  uStack_f8 = CONCAT44(uStack_8c,puStack_90);
  unnamed_function_6993(&uStack_f8,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F7156   WASM index 7156  Address 0x80753b37 */

void unnamed_function_7156(int *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  uint *puStack_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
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
  
  puVar3 = (uint *)*param1;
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
  auStack_e8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_d8 = 0x3001384fa;
  uStack_100 = CONCAT71(uStack_57,2);
  dStack_f8 = (double)*puVar3;
  uStack_f0 = 0;
  dStack_50 = dStack_f8;
  auStack_40 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
  uStack_5c = 2;
  uStack_60 = 0x13c8de;
  uStack_88 = 1;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x20013c8de;
  uStack_130 = CONCAT71(uStack_87,1);
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_8c = 5;
  uStack_90 = 0x137202;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_c0 = *(int *)(param2 + 1);
    uStack_c8 = *param2;
  }
  uStack_b0 = 0;
  uStack_b8 = 3;
  puStack_a4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_a4 = 0x174328;
  *(undefined8 *)(puStack_a4 + 1) = 0;
  puStack_a4[5] = iStack_c0;
  *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
  auStack_148 = ZEXT816(0);
  puStack_a8 = puStack_a4 + 3;
  uStack_c8 = 0;
  iStack_c0 = 0;
  auStack_160._1_7_ = uStack_b7;
  auStack_160[0] = uStack_b8;
  auStack_160._8_8_ = uStack_b0;
  uStack_138 = CONCAT44(uStack_8c,uStack_90);
  uStack_150 = CONCAT44(puStack_a4,puStack_a8);
  auStack_a0 = auStack_148;
  unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  uVar5 = (uint)*(char *)((int)puVar3 + 0xf);
  uStack_cc = puVar3[2];
  if (-1 < (int)uVar5) {
    uStack_cc = uVar5;
  }
  puStack_d0 = (uint *)puVar3[1];
  if (-1 < (int)uVar5) {
    puStack_d0 = puVar3 + 1;
  }
  uStack_168 = CONCAT44(uStack_cc,puStack_d0);
  unnamed_function_6993(&uStack_168,auStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F7157   WASM index 7157  Address 0x80753f70 */

void unnamed_function_7157(int *param1,int *param2,int *param3,int *param4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  unnamed_function_7159(param1,param2,param3);
  uVar5 = (uint)*(char *)((int)param4 + 0xb);
  piVar2 = (int *)*param4;
  if (-1 < (int)uVar5) {
    piVar2 = param4;
  }
  uVar7 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar7) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param4[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param3[2];
  param3[2] = param4[2];
  uVar3 = *(undefined8 *)param3;
  *(undefined8 *)param3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = uVar3;
  param4[2] = iVar1;
  iVar1 = param3[3];
  param3[3] = param4[3];
  param4[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  iVar1 = param2[3];
  param2[3] = param3[3];
  param3[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  iVar1 = param1[3];
  param1[3] = param2[3];
  param2[3] = iVar1;
  return;
}



/* F7158   WASM index 7158  Address 0x80754192 */

void unnamed_function_7158(int *param1,int *param2,int *param3,int *param4,int *param5)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  unnamed_function_7157(param1,param2,param3,param4);
  uVar5 = (uint)*(char *)((int)param5 + 0xb);
  piVar2 = (int *)*param5;
  if (-1 < (int)uVar5) {
    piVar2 = param5;
  }
  uVar7 = (uint)*(char *)((int)param4 + 0xb);
  piVar4 = (int *)*param4;
  if (-1 < (int)uVar7) {
    piVar4 = param4;
  }
  uVar6 = param4[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param5[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param4[2];
  param4[2] = param5[2];
  uVar3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = *(undefined8 *)param5;
  *(undefined8 *)param5 = uVar3;
  param5[2] = iVar1;
  iVar1 = param4[3];
  param4[3] = param5[3];
  param5[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param4 + 0xb);
  piVar2 = (int *)*param4;
  if (-1 < (int)uVar5) {
    piVar2 = param4;
  }
  uVar7 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar7) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param4[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param3[2];
  param3[2] = param4[2];
  uVar3 = *(undefined8 *)param3;
  *(undefined8 *)param3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = uVar3;
  param4[2] = iVar1;
  iVar1 = param3[3];
  param3[3] = param4[3];
  param4[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  iVar1 = param2[3];
  param2[3] = param3[3];
  param3[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  iVar1 = param1[3];
  param1[3] = param2[3];
  param2[3] = iVar1;
  return;
}



/* F7159   WASM index 7159  Address 0x80754460 */

void unnamed_function_7159(int *param1,int *param2,int *param3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) goto code_r0x807544d9;
  }
  else if (-1 < iVar1) {
code_r0x807544d9:
    uVar5 = (uint)*(char *)((int)param3 + 0xb);
    piVar4 = (int *)*param3;
    if (-1 < (int)uVar5) {
      piVar4 = param3;
    }
    uVar6 = param3[1];
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar5 = uVar7;
    if (uVar6 <= uVar7) {
      uVar5 = uVar6;
    }
    iVar1 = unnamed_function_14743(piVar4,piVar2,uVar5);
    if (iVar1 == 0) {
      if (uVar7 <= uVar6) {
        return;
      }
    }
    else if (-1 < iVar1) {
      return;
    }
    iVar1 = param2[2];
    param2[2] = param3[2];
    uVar3 = *(undefined8 *)param2;
    *(undefined8 *)param2 = *(undefined8 *)param3;
    *(undefined8 *)param3 = uVar3;
    param3[2] = iVar1;
    iVar1 = param2[3];
    param2[3] = param3[3];
    param3[3] = iVar1;
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    piVar2 = (int *)*param2;
    if (-1 < (int)uVar5) {
      piVar2 = param2;
    }
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    piVar4 = (int *)*param1;
    if (-1 < (int)uVar7) {
      piVar4 = param1;
    }
    uVar6 = param1[1];
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    uVar7 = param2[1];
    if (-1 < (int)uVar5) {
      uVar7 = uVar5;
    }
    uVar5 = uVar6;
    if (uVar7 <= uVar6) {
      uVar5 = uVar7;
    }
    iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
    if (iVar1 == 0) {
      if (uVar6 <= uVar7) {
        return;
      }
    }
    else if (-1 < iVar1) {
      return;
    }
    iVar1 = param1[2];
    param1[2] = param2[2];
    uVar3 = *(undefined8 *)param1;
    *(undefined8 *)param1 = *(undefined8 *)param2;
    *(undefined8 *)param2 = uVar3;
    param2[2] = iVar1;
    iVar1 = param1[3];
    param1[3] = param2[3];
    param2[3] = iVar1;
    return;
  }
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar5) {
    uVar6 = uVar5;
  }
  uVar5 = uVar7;
  if (uVar6 <= uVar7) {
    uVar5 = uVar6;
  }
  iVar1 = unnamed_function_14743(piVar4,piVar2,uVar5);
  if (iVar1 == 0) {
    if (uVar6 < uVar7) goto code_r0x8075465a;
  }
  else if (iVar1 < 0) {
code_r0x8075465a:
    iVar1 = param1[2];
    param1[2] = param3[2];
    uVar3 = *(undefined8 *)param1;
    *(undefined8 *)param1 = *(undefined8 *)param3;
    *(undefined8 *)param3 = uVar3;
    param3[2] = iVar1;
    iVar1 = param1[3];
    param1[3] = param3[3];
    param3[3] = iVar1;
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  iVar1 = param1[3];
  param1[3] = param2[3];
  param2[3] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  iVar1 = param2[3];
  param2[3] = param3[3];
  param3[3] = iVar1;
  return;
}



/* F7160   WASM index 7160  Address 0x807547a3 */

undefined4 unnamed_function_7160(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  undefined1 param1_00 [4];
  int iVar9;
  undefined8 uVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *param2_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar4 = 0;
  iVar9 = 0;
  iVar6 = (int)param2 - (int)param1 >> 4;
  if ((iVar6 != 0) && (iVar6 != 1)) {
    if (iVar6 == 2) {
      pauVar7 = param2 + -1;
      uVar12 = (uint)(char)param2[-1][0xb];
      pauVar3 = *(undefined1 (**) [16])*pauVar7;
      if (-1 < (int)uVar12) {
        pauVar3 = pauVar7;
      }
      uVar14 = (uint)(char)(*param1)[0xb];
      pauVar11 = *(undefined1 (**) [16])*param1;
      if (-1 < (int)uVar14) {
        pauVar11 = param1;
      }
      uVar13 = *(uint *)(*param1 + 4);
      if (-1 < (int)uVar14) {
        uVar13 = uVar14;
      }
      uVar14 = *(uint *)(param2[-1] + 4);
      if (-1 < (int)uVar12) {
        uVar14 = uVar12;
      }
      uVar12 = uVar13;
      if (uVar14 <= uVar13) {
        uVar12 = uVar14;
      }
      iVar4 = unnamed_function_14743(pauVar3,pauVar11,uVar12);
      if (iVar4 == 0) {
        if (uVar13 <= uVar14) {
          return 1;
        }
      }
      else if (-1 < iVar4) {
        return 1;
      }
      uVar8 = *(undefined4 *)(*param1 + 8);
      *(undefined4 *)(*param1 + 8) = *(undefined4 *)(param2[-1] + 8);
      uVar10 = *(undefined8 *)*param1;
      *(undefined8 *)*param1 = *(undefined8 *)*pauVar7;
      *(undefined8 *)*pauVar7 = uVar10;
      *(undefined4 *)(param2[-1] + 8) = uVar8;
      uVar8 = *(undefined4 *)(*param1 + 0xc);
      *(undefined4 *)(*param1 + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
      *(undefined4 *)(param2[-1] + 0xc) = uVar8;
    }
    else if (iVar6 == 3) {
      unnamed_function_7159(param1,param1 + 1,param2 + -1);
    }
    else if (iVar6 == 4) {
      unnamed_function_7157(param1,param1 + 1,param1 + 2,param2 + -1);
    }
    else if (iVar6 == 5) {
      unnamed_function_7158(param1,param1 + 1,param1 + 2,param1 + 3,param2 + -1);
    }
    else {
      unnamed_function_7159(param1,param1 + 1,param1 + 2);
      pauVar3 = param1 + 2;
      for (pauVar7 = param1 + 3; pauVar7 != param2; pauVar7 = pauVar7 + 1) {
        uVar12 = (uint)(char)(*pauVar7)[0xb];
        pauVar11 = *(undefined1 (**) [16])*pauVar7;
        if (-1 < (int)uVar12) {
          pauVar11 = pauVar7;
        }
        uVar14 = (uint)(char)(*pauVar3)[0xb];
        pauVar2 = *(undefined1 (**) [16])*pauVar3;
        if (-1 < (int)uVar14) {
          pauVar2 = pauVar3;
        }
        uVar13 = *(uint *)(*pauVar3 + 4);
        if (-1 < (int)uVar14) {
          uVar13 = uVar14;
        }
        uVar14 = *(uint *)(*pauVar7 + 4);
        if (-1 < (int)uVar12) {
          uVar14 = uVar12;
        }
        uVar12 = uVar13;
        if (uVar14 <= uVar13) {
          uVar12 = uVar14;
        }
        iVar6 = unnamed_function_14743(pauVar11,pauVar2,uVar12);
        if (iVar6 == 0) {
          if (uVar14 < uVar13) goto code_r0x8075495a;
        }
        else if (iVar6 < 0) {
code_r0x8075495a:
          _auStack_20 = *pauVar7;
          *(undefined8 *)*pauVar7 = 0;
          *(undefined4 *)(*pauVar7 + 8) = 0;
          iVar6 = iVar4;
          do {
            pauVar11 = (undefined1 (*) [16])(param1[2] + iVar6);
            if ((char)param1[3][iVar6 + 0xb] < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1[3] + iVar6));
            }
            *(undefined4 *)(param1[3] + iVar6 + 8) = *(undefined4 *)(param1[2] + iVar6 + 8);
            *(undefined8 *)(param1[3] + iVar6) = *(undefined8 *)*pauVar11;
            (*pauVar11)[0] = 0;
            param1[2][iVar6 + 0xb] = 0;
            *(undefined4 *)(param1[3] + iVar6 + 0xc) = *(undefined4 *)(param1[2] + iVar6 + 0xc);
            pauVar2 = param1;
            if (iVar6 == -0x20) break;
            uVar12 = (uint)uStack_18._3_1_;
            param1_00 = auStack_20;
            if (-1 < (int)uVar12) {
              param1_00 = (undefined1  [4])auStack_20;
            }
            uVar14 = (uint)(char)param1[1][iVar6 + 0xb];
            param2_00 = *(undefined4 **)(param1[1] + iVar6);
            if (-1 < (int)uVar14) {
              param2_00 = (undefined4 *)(param1[1] + iVar6);
            }
            uVar13 = *(uint *)(param1[1] + iVar6 + 4);
            if (-1 < (int)uVar14) {
              uVar13 = uVar14;
            }
            uVar14 = uStack_1c;
            if (-1 < (int)uVar12) {
              uVar14 = uVar12;
            }
            uVar12 = uVar13;
            if (uVar14 <= uVar13) {
              uVar12 = uVar14;
            }
            iVar5 = unnamed_function_14743(param1_00,param2_00,uVar12);
            if ((iVar5 == 0) && (iVar5 = -1, pauVar2 = pauVar11, uVar13 <= uVar14)) break;
            iVar6 = iVar6 + -0x10;
            pauVar2 = pauVar3;
            pauVar3 = pauVar3 + -1;
          } while (iVar5 < 0);
          if ((char)(*pauVar2)[0xb] < '\0') {
            unnamed_function_14769(*(undefined4 *)*pauVar2);
            *(undefined4 *)(*pauVar2 + 8) = 0;
            *(undefined8 *)*pauVar2 = 0;
          }
          *(undefined4 *)(*pauVar2 + 8) = uStack_18;
          *(undefined8 *)*pauVar2 = _auStack_20;
          *(undefined4 *)(*pauVar2 + 0xc) = uStack_14;
          uStack_18._3_1_ = 0;
          auVar1[0xf] = 0;
          auVar1._0_15_ = stack0xffffffe1;
          _auStack_20 = auVar1 << 8;
          iVar9 = iVar9 + 1;
          if (iVar9 == 8) {
            return (uint)(pauVar7 + 1 == param2);
          }
        }
        iVar4 = iVar4 + 0x10;
        pauVar3 = pauVar7;
      }
    }
  }
  return 1;
}



/* F7161_s3d_paint   WASM index 7161  Address 0x80754b11 */

void unnamed_function_7161(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  int param1_00;
  char *pcVar3;
  int iVar4;
  double dVar5;
  double param4;
  undefined4 uVar6;
  int iVar7;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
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
  int iStack_8;
  int *piStack_4;
  
  param1_00 = 0;
  uStack_c = 5;
  uStack_10 = 0x143448;
  uStack_38 = 0x500143448;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  piVar2 = piStack_4;
  if ((iStack_8 != 0) && (param1_00 = iStack_8, *(char *)(iStack_8 + 0x10) != '\x02')) {
    param1_00 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_14 = 6;
  uStack_18 = 0x1482fc;
  uStack_40 = 0x6001482fc;
  iVar7 = 0;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  if (((iStack_8 != 0) && (iVar7 = 0, *(byte *)(iStack_8 + 0x10) < 0x11)) &&
     (iVar7 = iStack_8, (1 << (*(byte *)(iStack_8 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
    iVar7 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  iVar4 = param1_00;
  if (iVar7 == 0) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    piStack_4 = (int *)0x6;
    iStack_8 = 0x141e86;
    uStack_48 = 0x600141e86;
    uVar6 = unnamed_function_7014(param3,&uStack_48);
    iVar4 = unnamed_function_7010(uVar6);
    if (iVar4 != 0) {
      unnamed_function_6811(param1_00,1);
    }
    uStack_1c = 6;
    uStack_20 = 0x136216;
    uStack_50 = 0x600136216;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_24 = 1;
    uStack_28 = 0x130162;
    dVar5 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_58 = 0x100130162;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
    uStack_2c = 1;
    uStack_30 = 0x13daef;
    param4 = *(double *)(pcVar3 + 8);
    uStack_60 = 0x10013daef;
    uVar6 = (undefined4)(longlong)dVar5;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar6 = 0;
    }
    if (1 < (byte)(*pcVar3 - 1U)) {
      param4 = 0.0;
    }
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
    dVar5 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar5 = 0.0;
    }
    unnamed_function_1990(param1_00,iVar7,uVar6,param4,dVar5);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7162_s3d_paintUi   WASM index 7162  Address 0x80754e1f */

void unnamed_function_7162(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *param1_00;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int **ppiVar8;
  double dVar9;
  double dVar10;
  undefined4 uVar11;
  int param3_00;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  uint uStack_50;
  int iStack_4c;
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
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (int *)0x0;
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_60 = 0x500143448;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_60);
  uVar11 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar11 = 0;
  }
  unnamed_function_2326(&piStack_58,uVar11);
  piVar4 = piStack_54;
  if ((piStack_58 != (int *)0x0) && (param1_00 = piStack_58, (char)piStack_58[4] != '\x02')) {
    param1_00 = (int *)0x0;
  }
  if ((piStack_54 != (int *)0x0) && (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uStack_c = 6;
  uStack_10 = 0x1482fc;
  uStack_68 = 0x6001482fc;
  piVar4 = (int *)0x0;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_68);
  uVar11 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar11 = 0;
  }
  unnamed_function_2326(&piStack_58,uVar11);
  piVar3 = piStack_54;
  if (((piStack_58 != (int *)0x0) && (piVar4 = (int *)0x0, *(byte *)(piStack_58 + 4) < 0x11)) &&
     (piVar4 = piStack_58, (1 << (*(byte *)(piStack_58 + 4) & 0x1f) & 0x10c00U) == 0)) {
    piVar4 = (int *)0x0;
  }
  if ((piStack_54 != (int *)0x0) && (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_24 = 4;
  uStack_28 = 0x139126;
  uStack_70 = 0x400139126;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_50 = uStack_50 & 0xffffff;
  piStack_58 = (int *)((uint)piStack_58 & 0xffffff00);
  ppiVar8 = *(int ***)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    ppiVar8 = &piStack_58;
  }
  if (*(char *)((int)ppiVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*ppiVar8,ppiVar8[1]);
  }
  else {
    uStack_18 = ppiVar8[2];
    uStack_20 = *(undefined8 *)ppiVar8;
  }
  if ((param1_00 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    iVar6 = uStack_20._4_4_;
    if (-1 < uStack_18._3_1_) {
      iVar6 = (int)uStack_18._3_1_;
    }
    if (iVar6 != 0) {
      uStack_2c = 6;
      uStack_30 = 0x141e86;
      uStack_78 = 0x600141e86;
      uVar11 = unnamed_function_7014(param3,&uStack_78);
      iVar6 = unnamed_function_7010(uVar11);
      if (iVar6 != 0) {
        unnamed_function_6811(param1_00,1);
      }
      uStack_34 = 3;
      uStack_38 = 0x137081;
      uStack_80 = 0x300137081;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_80);
      uStack_3c = 1;
      uStack_40 = 0x130162;
      dVar9 = *(double *)(pcVar5 + 8);
      cVar1 = *pcVar5;
      uStack_88 = 0x100130162;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_88);
      uStack_44 = 1;
      uStack_48 = 0x13daef;
      dVar10 = *(double *)(pcVar5 + 8);
      cVar2 = *pcVar5;
      uStack_90 = 0x10013daef;
      pcVar5 = (char *)unnamed_function_7014(param3,&uStack_90);
      iStack_4c = 0x1c10d4;
      uStack_50 = 0x2116;
      if (1 < (byte)(cVar1 - 1U)) {
        dVar9 = 1.0;
      }
      dVar10 = FLOOR(dVar10 + 0.5);
      if (1 < (byte)(cVar2 - 1U)) {
        dVar10 = 1.0;
      }
      if (dVar10 <= 1.0) {
        dVar10 = 1.0;
      }
      iVar6 = 1;
      if (1 < (int)FLOOR(dVar9 * dVar10)) {
        iVar6 = (int)FLOOR(dVar9 * dVar10);
      }
      dVar10 = FLOOR(*(double *)(pcVar5 + 8) + 0.5);
      if (1 < (byte)(*pcVar5 - 1U)) {
        dVar10 = 1.0;
      }
      if (dVar10 <= 1.0) {
        dVar10 = 1.0;
      }
      param3_00 = 1;
      if (1 < (int)FLOOR(dVar9 * dVar10)) {
        param3_00 = (int)FLOOR(dVar9 * dVar10);
      }
      piStack_58 = param1_00;
      piStack_54 = piVar4;
      uVar7 = unnamed_function_11202(&uStack_20,iVar6,param3_00,&piStack_58);
      *(undefined8 *)(param1 + 0x10) = 0;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      *(double *)(param1 + 8) = (double)uVar7;
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(piStack_58);
      }
      goto code_r0x80755282;
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
code_r0x80755282:
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F7163   WASM index 7163  Address 0x807552a5 */

undefined4 unnamed_function_7163(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_6893(param2,*param1,param1[1]);
  return 1;
}



/* F7164_s3d_warmup   WASM index 7164  Address 0x807552ba */

void unnamed_function_7164(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int param2_00;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int param1_00;
  undefined4 uVar6;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_45;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = 0;
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_58 = 0x500143448;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_38,uVar6);
  piVar1 = piStack_34;
  if ((iStack_38 != 0) && (param1_00 = iStack_38, *(char *)(iStack_38 + 0x10) != '\x02')) {
    param1_00 = 0;
  }
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_c = 6;
  uStack_10 = 0x1482fc;
  uStack_60 = 0x6001482fc;
  iVar2 = 0;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_38,uVar6);
  piVar1 = piStack_34;
  param2_00 = iVar2;
  if (((iStack_38 != 0) && (*(byte *)(iStack_38 + 0x10) < 0x11)) &&
     (param2_00 = iStack_38, (1 << (*(byte *)(iStack_38 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
    param2_00 = iVar2;
  }
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x174360;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar4;
  *(undefined4 **)(param1 + 0x20) = puVar4 + 3;
  iVar2 = param1_00;
  if (param2_00 == 0) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    uStack_50 = 0x400143140;
    iStack_38 = CONCAT31(iStack_38._1_3_,1);
    uStack_28 = 0;
    dStack_30 = 1.0;
    auStack_20 = ZEXT816(0);
    uStack_88 = 0x3ff0000000000000;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_68 = 0x400143140;
    uStack_90 = CONCAT44(piStack_34,iStack_38);
    unnamed_function_7016(param1,&uStack_68,&uStack_90);
  }
  else {
    uStack_3c = 3;
    uStack_40 = 0x1384fa;
    uStack_45 = 9;
    uStack_47 = 0;
    uStack_50 = uRam0012ecd5;
    uStack_48 = uRam0012ecdd;
    uVar5 = unnamed_function_7154(param1_00,param2_00,&uStack_50);
    iStack_38 = CONCAT31(iStack_38._1_3_,2);
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    dStack_b8 = (double)uVar5;
    uStack_98 = CONCAT44(uStack_3c,uStack_40);
    uStack_c0 = CONCAT44(piStack_34,iStack_38);
    dStack_30 = dStack_b8;
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  }
  return;
}



/* F7165_s3d_warmupUi   WASM index 7165  Address 0x8075563b */

void unnamed_function_7165(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int param3_00;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char *pcStack_40;
  int *piStack_3c;
  int iStack_38;
  int *piStack_34;
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  uStack_4 = 5;
  uStack_8 = 0x143448;
  uStack_60 = 0x500143448;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_60);
  uVar8 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar8 = 0;
  }
  unnamed_function_2326(&iStack_38,uVar8);
  piVar2 = piStack_34;
  if ((iStack_38 != 0) && (iVar4 = iStack_38, *(char *)(iStack_38 + 0x10) != '\x02')) {
    iVar4 = 0;
  }
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_c = 6;
  uStack_10 = 0x1482fc;
  uStack_68 = 0x6001482fc;
  iVar3 = 0;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_68);
  uVar8 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar8 = 0;
  }
  unnamed_function_2326(&iStack_38,uVar8);
  piVar2 = piStack_34;
  param3_00 = iVar3;
  if (((iStack_38 != 0) && (*(byte *)(iStack_38 + 0x10) < 0x11)) &&
     (param3_00 = iStack_38, (1 << (*(byte *)(iStack_38 + 0x10) & 0x1f) & 0x10c00U) == 0)) {
    param3_00 = iVar3;
  }
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  puVar6[5] = 0;
  *puVar6 = 0x174360;
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar6;
  *(undefined4 **)(param1 + 0x20) = puVar6 + 3;
  uVar1 = uRam001de08c;
  iVar3 = iVar4;
  if (param3_00 == 0) {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    uStack_4c = 4;
    uStack_50 = 0x143140;
    iStack_38 = CONCAT31(iStack_38._1_3_,1);
    uStack_28 = 0;
    dStack_30 = 1.0;
    auStack_20 = ZEXT816(0);
    uStack_90 = 0x3ff0000000000000;
    uStack_88 = 0;
    auStack_80 = ZEXT816(0);
    uStack_70 = 0x400143140;
    uStack_98 = CONCAT44(piStack_34,iStack_38);
    unnamed_function_7016(param1,&uStack_70,&uStack_98);
  }
  else {
    uRam001de08c = uRam001de08c + 1;
    unnamed_function_11204(&pcStack_40,iVar4,param3_00);
    iVar4 = 0x1c1104;
    iStack_44 = 0x1c1104;
    uStack_48 = 0x2117;
    uStack_50 = uVar1;
    if (*pcStack_40 == '\x01') {
      if (pcStack_40[1] == '\0') {
        unnamed_function_7166(&uStack_50,auStack_d0);
      }
    }
    else {
      if (*(int *)(pcStack_40 + 0x14) == *(int *)(pcStack_40 + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_40 + 0x10,&uStack_50);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_40 + 0x10) + *(int *)(pcStack_40 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1c1104;
        *(undefined4 *)(puVar7 + 1) = 0x2117;
        *puVar7 = CONCAT44(uStack_4c,uVar1);
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_40 + 0x14) = (int)puVar7 - *(int *)(pcStack_40 + 0x10) >> 4;
      iVar4 = iStack_44;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(uStack_50);
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piStack_3c[2];
      if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    uStack_54 = 3;
    uStack_58 = 0x1384fa;
    iStack_38 = CONCAT31(iStack_38._1_3_,2);
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    dStack_c0 = (double)uVar1;
    uStack_a0 = 0x3001384fa;
    uStack_c8 = CONCAT44(piStack_34,iStack_38);
    dStack_30 = dStack_c0;
    unnamed_function_7016(param1,&uStack_a0,&uStack_c8);
  }
  return;
}



/* F7166   WASM index 7166  Address 0x80755ad2 */

void unnamed_function_7166(uint *param1,undefined4 param2)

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
  double dStack_b8;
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
  uStack_2c = 3;
  uStack_30 = 0x1384fa;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_a8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_98 = 0x3001384fa;
  uStack_c0 = CONCAT71(uStack_57,2);
  dStack_b8 = (double)*param1;
  uStack_b0 = 0;
  dStack_50 = dStack_b8;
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
  uStack_8c = 9;
  uStack_90 = 0x12ecd5;
  uStack_f8 = 0x90012ecd5;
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



/* F7167_s3d_pixelRatio   WASM index 7167  Address 0x80755db5 */

void unnamed_function_7167(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  
  param1_00 = unnamed_function_1984();
  dVar3 = dRam001dd810;
  if (dRam001dd810 == 0.0) {
    dVar3 = 1.0;
  }
  if (((*(double *)(param1_00 + 0x70) != dRam001dd818 * dVar3) &&
      (unnamed_function_6884(param1_00,dRam001dd818 * dVar3), 0 < iRam001e1e2c)) &&
     (0 < iRam001e1e30)) {
    unnamed_function_6885(param1_00,iRam001e1e2c,iRam001e1e30);
  }
  uVar1 = SUB84(dRam001dd810,0);
  uVar2 = (undefined4)((ulonglong)dRam001dd810 >> 0x20);
  if (dRam001dd810 == 0.0) {
    uVar1 = 0;
    uVar2 = 0x3ff00000;
  }
  dVar3 = dRam001dd818 * (double)CONCAT44(uVar2,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7168_s3d_fit   WASM index 7168  Address 0x80755e7c */

void unnamed_function_7168(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  double param1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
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
  
  uStack_4 = 1;
  uStack_8 = 0x130162;
  uStack_a8 = 0x100130162;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_a8);
  uStack_c = 1;
  uStack_10 = 0x13daef;
  param1_00 = *(double *)(pcVar1 + 8);
  uStack_b0 = 0x10013daef;
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0.0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_b0);
  uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
    uVar4 = 0;
  }
  unnamed_function_1985(param1_00,(double)CONCAT44(uVar4,uVar3));
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  uStack_14 = 10;
  uStack_18 = 0x139285;
  uVar3 = SUB84(dRam001dd810,0);
  uVar4 = (undefined4)((ulonglong)dRam001dd810 >> 0x20);
  if (dRam001dd810 == 0.0) {
    uVar3 = 0;
    uVar4 = 0x3ff00000;
  }
  dStack_d8 = dRam001dd818 * (double)CONCAT44(uVar4,uVar3);
  uStack_40 = 2;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_d0 = 0;
  auStack_c8 = ZEXT816(0);
  uStack_b8 = 0xa00139285;
  uStack_e0 = CONCAT71(uStack_3f,2);
  dStack_38 = dStack_d8;
  unnamed_function_7016(param1,&uStack_b8,&uStack_e0);
  uStack_44 = 5;
  uStack_48 = 0x13d3fa;
  uStack_70 = 2;
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  uStack_100 = 0;
  auStack_f8 = ZEXT816(0);
  dStack_108 = (double)iRam001e1e2c;
  uStack_e8 = 0x50013d3fa;
  uStack_110 = CONCAT71(uStack_6f,2);
  dStack_68 = dStack_108;
  unnamed_function_7016(param1,&uStack_e8,&uStack_110);
  uStack_74 = 6;
  uStack_78 = 0x132d10;
  uStack_a0 = 2;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  uStack_130 = 0;
  auStack_128 = ZEXT816(0);
  dStack_138 = (double)iRam001e1e30;
  uStack_118 = 0x600132d10;
  uStack_140 = CONCAT71(uStack_9f,2);
  dStack_98 = dStack_138;
  unnamed_function_7016(param1,&uStack_118,&uStack_140);
  return;
}



/* F7169_s3d_rotate   WASM index 7169  Address 0x8075618b */

void unnamed_function_7169(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  short sVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char *pcVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  short *psVar8;
  uint param5;
  int iVar9;
  int iVar10;
  double param2_00;
  double param3_00;
  double param4;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  param5 = 0;
  uStack_c = 1;
  uStack_10 = 0x13daef;
  uStack_88 = 0x10013daef;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_88);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_2326(&iStack_8,uVar6);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_24 = 5;
    uStack_28 = 0x137f1c;
    uStack_90 = 0x500137f1c;
    pcVar5 = (char *)unnamed_function_7014(param3,&uStack_90);
    uStack_50._3_1_ = 0;
    uStack_50._0_2_ = uRam0014fe39;
    uStack_50._2_1_ = uRam0014fe3b;
    uStack_48 = CONCAT13(3,(undefined3)uStack_48);
    puVar7 = *(undefined8 **)(pcVar5 + 0x10);
    if (*pcVar5 != '\x03') {
      puVar7 = &uStack_50;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      uStack_18 = *(int *)(puVar7 + 1);
      uStack_20 = *puVar7;
    }
    iVar10 = (int)uStack_18._3_1_;
    iVar9 = uStack_20._4_4_;
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    if (iVar9 == 3) {
      psVar8 = (short *)uStack_20;
      if (-1 < iVar10) {
        psVar8 = (short *)&uStack_20;
      }
      sVar2 = *psVar8;
      bVar1 = *(byte *)(psVar8 + 1);
      param5 = (uint)(sVar2 == 0x5859 && bVar1 == 0x5a);
      if ((bVar1 ^ 0x59) == 0 && sVar2 == 0x585a) {
        param5 = 2;
      }
      if ((bVar1 ^ 0x58) == 0 && sVar2 == 0x595a) {
        param5 = 3;
      }
      if (sVar2 == 0x5a59 && (bVar1 ^ 0x58) == 0) {
        param5 = 4;
      }
      if (sVar2 == 0x5a58 && (bVar1 ^ 0x59) == 0) {
        param5 = 5;
      }
    }
    uStack_2c = 1;
    uStack_30 = 0x13848a;
    uStack_98 = 0x10013848a;
    uVar6 = unnamed_function_7014(param3,&uStack_98);
    iVar9 = iStack_8 + 0x48;
    pcVar5 = (char *)unnamed_function_7012(uVar6,0);
    param2_00 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      param2_00 = 0.0;
    }
    pcVar5 = (char *)unnamed_function_7012(uVar6,1);
    param3_00 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      param3_00 = 0.0;
    }
    pcVar5 = (char *)unnamed_function_7012(uVar6,2);
    param4 = *(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      param4 = 0.0;
    }
    unnamed_function_4133(iVar9,param2_00,param3_00,param4,param5);
    uStack_34 = 1;
    uStack_38 = 0x139109;
    uStack_a0 = 0x100139109;
    iVar9 = unnamed_function_7015(param3,&uStack_a0);
    if (iVar9 != 0) {
      uStack_54 = 1;
      uStack_58 = 0x139109;
      uStack_a8 = 0x100139109;
      uVar6 = unnamed_function_7014(param3,&uStack_a8);
      uStack_60 = 0;
      auStack_70 = ZEXT816(0);
      unnamed_function_7145(&uStack_50,uVar6,auStack_70);
      *(ulonglong *)(iStack_8 + 0x30) =
           CONCAT44(uStack_50._4_4_,
                    CONCAT13(uStack_50._3_1_,CONCAT12(uStack_50._2_1_,(undefined2)uStack_50)));
      auVar3._4_12_ = auStack_44;
      auVar3._0_4_ = uStack_48;
      *(undefined1 (*) [16])(iStack_8 + 0x38) = auVar3;
    }
    uStack_74 = 1;
    uStack_78 = 0x136f05;
    uStack_b0 = 0x100136f05;
    iVar9 = unnamed_function_7015(param3,&uStack_b0);
    if (iVar9 != 0) {
      uStack_7c = 1;
      uStack_80 = 0x136f05;
      uStack_b8 = 0x100136f05;
      uVar6 = unnamed_function_7014(param3,&uStack_b8);
      uStack_60 = 0;
      auStack_70 = ZEXT816(0);
      unnamed_function_7145(&uStack_50,uVar6,auStack_70);
      *(ulonglong *)(iStack_8 + 0x68) =
           CONCAT44(uStack_50._4_4_,
                    CONCAT13(uStack_50._3_1_,CONCAT12(uStack_50._2_1_,(undefined2)uStack_50)));
      auVar4._4_12_ = auStack_44;
      auVar4._0_4_ = uStack_48;
      *(undefined1 (*) [16])(iStack_8 + 0x70) = auVar4;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if (uStack_18 < 0) {
      unnamed_function_14769((short *)uStack_20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7170_s3d_group   WASM index 7170  Address 0x807565ee */

void unnamed_function_7170(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *param1_00;
  int *param2_00;
  undefined4 uVar5;
  int param3_00;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_539(&iStack_8);
  uStack_c = 4;
  uStack_10 = 0x1439bf;
  uStack_68 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (*pcVar1 == '\x03') {
    uStack_14 = 4;
    uStack_18 = 0x1439bf;
    uStack_70 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
    piVar4 = (int *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      piVar4 = *(int **)(pcVar1 + 0x10);
    }
    param1_00 = (undefined8 *)(iStack_8 + 0x14);
    if (piVar4 != (int *)param1_00) {
      iVar2 = (int)*(char *)((int)piVar4 + 0xb);
      if (*(char *)(iStack_8 + 0x1f) < '\0') {
        param2_00 = (int *)*piVar4;
        if (-1 < iVar2) {
          param2_00 = piVar4;
        }
        param3_00 = piVar4[1];
        if (-1 < iVar2) {
          param3_00 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,param3_00);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*piVar4,piVar4[1]);
      }
      else {
        *(int *)(iStack_8 + 0x1c) = piVar4[2];
        *param1_00 = *(undefined8 *)piVar4;
      }
    }
  }
  uStack_1c = 8;
  uStack_20 = 0x139b95;
  uStack_78 = 0x800139b95;
  iVar2 = unnamed_function_7015(param3,&uStack_78);
  if (iVar2 != 0) {
    uStack_3c = 8;
    uStack_40 = 0x139b95;
    uStack_80 = 0x800139b95;
    uVar5 = unnamed_function_7014(param3,&uStack_80);
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    unnamed_function_7145(&iStack_38,uVar5,auStack_58);
    *(ulonglong *)(iStack_8 + 0x30) = CONCAT44(piStack_34,iStack_38);
    *(undefined1 (*) [16])(iStack_8 + 0x38) = auStack_30;
  }
  auStack_58._0_8_ = 0x600000000;
  auStack_58._0_4_ = 0x131e61;
  uStack_88 = auStack_58._0_8_;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_88);
  uVar5 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar5 = 0;
  }
  unnamed_function_2326(&iStack_38,uVar5);
  if (iStack_38 != 0) {
    iStack_60 = iStack_8;
    piStack_5c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    unnamed_function_6805(iStack_38,&iStack_60);
    piVar4 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  iStack_60 = iStack_8;
  piStack_5c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uVar3 = unnamed_function_2327(&iStack_60);
  piVar4 = piStack_5c;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  if ((piStack_5c != (int *)0x0) && (iVar2 = piStack_5c[1], piStack_5c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar2 = piVar4[2];
    if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar2 = piStack_34[2];
    if ((iVar2 == 0) || (piStack_34[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7171   WASM index 7171  Address 0x807569c4 */

undefined4 unnamed_function_7171(uint param1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (cRam001e50dc == '\0') {
    _uRam001e50c8 = ZEXT816(0);
    uRam001e50d8 = 0x3f800000;
    unnamed_function_14685(0x2126);
    cRam001e50dc = '\x01';
  }
  if ((uRam001e50c8._4_4_ != 0) && (iRam001e50d4 != 0)) {
    uVar2 = uRam001e50c8._4_4_ - 1 & param1;
    uVar4 = popcnt(uRam001e50c8._4_4_);
    if ((1 < uVar4) && (uVar2 = param1, uRam001e50c8._4_4_ <= param1)) {
      uVar2 = param1 % uRam001e50c8._4_4_;
    }
    piVar1 = *(int **)((int)uRam001e50c8 + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            return piVar1[3];
          }
        }
        else {
          if (uVar4 < 2) {
            uVar3 = uVar3 & uRam001e50c8._4_4_ - 1;
          }
          else if (uRam001e50c8._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001e50c8._4_4_;
          }
          if (uVar3 != uVar2) {
            return 0;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return 0;
}



/* F7172   WASM index 7172  Address 0x80756adb */

void unnamed_function_7172(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int param1_01;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e50d0;
  iVar3 = iRam001e50c8;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    param1_01 = param1_00[3];
    iRam001e50c8 = iVar3;
    param1_00[3] = 0;
    if (param1_01 != 0) {
      piVar2 = *(int **)(param1_01 + 0x10);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = *(int **)(param1_01 + 8);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      unnamed_function_14769(param1_01);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e50c8;
  }
  iRam001e50c8 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F7173_s3d_holo_create   WASM index 7173  Address 0x80756be8 */

void unnamed_function_7173(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint *param3_00;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int *piStack_44;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 auStack_20 [2];
  uint *puStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param3_00 = (uint *)export::_Znwm(0x1c);
  *(undefined1 (*) [16])(param3_00 + 3) = ZEXT816(0);
  *param3_00 = uRam001de090;
  uRam001de090 = uRam001de090 + 1;
  unnamed_function_1523(&uStack_48);
  uVar2 = uStack_48;
  param3_00[2] = (uint)piStack_44;
  param3_00[1] = uStack_48;
  uStack_38 = 0x3ff0000000000000;
  dStack_40 = 1.0;
  uStack_48 = 0;
  piStack_44 = (int *)0x3ff00000;
  uStack_68 = 0x3fe5555555555555;
  dStack_70 = 0.5333333333333333;
  uStack_78 = 0x3fe1111111111111;
  auStack_20[0] = 0x400e28c731eb6950;
  unnamed_function_1524(&uStack_c,&uStack_48,&uStack_78,auStack_20);
  uStack_a8 = uStack_c;
  uStack_c = 0;
  unnamed_function_6805(uVar2,&uStack_a8);
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_c._4_4_;
  if ((uStack_c._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_38 = 0x3ff0000000000000;
  dStack_40 = 1.0;
  uStack_48 = 0;
  piStack_44 = (int *)0x3ff00000;
  piVar1 = (int *)export::_Znwm(0x3c0);
  *piVar1 = 0x177bb8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uStack_b0 = uStack_38;
  auStack_c0._4_4_ = piStack_44;
  auStack_c0._0_4_ = uStack_48;
  auStack_c0._8_8_ = dStack_40;
  uVar2 = unnamed_function_1525(piVar1 + 4,auStack_c0,2.5132741228718345);
  piVar4 = (int *)piVar1[6];
  if (piVar4 == (int *)0x0) {
    piVar1[5] = uVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
code_r0x80756eba:
    iVar9 = piVar1[1];
    piVar1[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else if (piVar4[1] == -1) {
    piVar1[5] = uVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
    goto code_r0x80756eba;
  }
  piVar1[0x14] = -0x66666666;
  piVar1[0x15] = -0x3ffe6667;
  piVar1[0x12] = 0;
  piVar1[0x13] = 0x40040000;
  piVar1[0x10] = 0;
  piVar1[0x11] = 0x3ff80000;
  uVar5 = param3_00[1];
  piVar1[1] = piVar1[1] + 1;
  uStack_48 = uVar2;
  piStack_44 = piVar1;
  unnamed_function_6805(uVar5,&uStack_48);
  piVar4 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uStack_38 = 0x3ff0000000000000;
  dStack_40 = 1.0;
  uStack_48 = 0;
  piStack_44 = (int *)0x3ff00000;
  piVar4 = (int *)export::_Znwm(0x3c0);
  *piVar4 = 0x177bb8;
  piVar4[1] = 0;
  piVar4[2] = 0;
  uStack_c8 = uStack_38;
  auStack_d8._4_4_ = piStack_44;
  auStack_d8._0_4_ = uStack_48;
  auStack_d8._8_8_ = dStack_40;
  uVar2 = unnamed_function_1525(piVar4 + 4,auStack_d8,0.7853981633974483);
  piVar6 = (int *)piVar4[6];
  if (piVar6 == (int *)0x0) {
    piVar4[5] = uVar2;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
code_r0x807570c0:
    iVar9 = piVar4[1];
    piVar4[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else if (piVar6[1] == -1) {
    piVar4[5] = uVar2;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
    goto code_r0x807570c0;
  }
  piVar4[0x14] = 0;
  piVar4[0x15] = -0x40000000;
  piVar4[0x12] = 0x33333333;
  piVar4[0x13] = 0x3ff33333;
  piVar4[0x10] = 0;
  piVar4[0x11] = -0x40080000;
  uVar5 = param3_00[1];
  piVar4[1] = piVar4[1] + 1;
  uStack_48 = uVar2;
  piStack_44 = piVar4;
  unnamed_function_6805(uVar5,&uStack_48);
  piVar6 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = (int *)export::_Znwm(0x590);
  piVar6[5] = 0;
  piVar6[6] = 0;
  *piVar6 = 0x177b60;
  piVar6[1] = 0;
  piVar6[2] = 0;
  piVar6[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar6[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar6 + 9);
  *(undefined1 (*) [16])(piVar6 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar11._8_8_ = 0x3ff0000000000000;
  auVar11._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x20) = auVar11;
  auVar12._8_8_ = 0x3ff0000000000000;
  auVar12._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x1c) = auVar12;
  piVar6[0x28] = 0;
  piVar6[0x29] = 0;
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0x2a);
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0x4a);
  piVar6[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar6 + 0x6c);
  piVar6[0x84] = 1;
  piVar6[0x82] = 0;
  piVar6[0x83] = 0;
  piVar6[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar6 + 0x85) = ZEXT816(0);
  piVar6[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x8a) = ZEXT816(0);
  piVar6[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar6 + 0x8f) = ZEXT816(0);
  piVar6[0x9b] = 0x1743cc;
  piVar6[0x9a] = 0x173;
  piVar6[0x97] = 0x1743cc;
  piVar6[0x96] = 0x173;
  piVar6[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0x9c);
  memory_copy(0,0,0x48,0x1c1228,piVar6 + 0xbc);
  piVar6[0xd3] = 0;
  *(undefined1 (*) [16])(piVar6 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar6 + 0xd2) = 0;
  piVar6[0xd6] = 0;
  piVar6[0xd7] = 0;
  piVar6[0xd4] = 0;
  piVar6[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar6 + 0xd8) = ZEXT816(0);
  piVar6[0xe3] = 0x1743cc;
  piVar6[0xe2] = 0x174;
  piVar6[0xde] = 0;
  piVar6[0xdf] = 0;
  piVar6[0xdc] = 0;
  piVar6[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0xe4);
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0x104);
  memory_copy(0,0,0x80,0x1c11a8,piVar6 + 0x124);
  *(undefined1 (*) [16])(piVar6 + 0x152) = ZEXT816(0x4041800000000000);
  auVar13._8_8_ = 0x4024000000000000;
  auVar13._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x14e) = auVar13;
  auVar14._8_8_ = 0x4069000000000000;
  auVar14._0_8_ = 0x3fb999999999999a;
  *(undefined1 (*) [16])(piVar6 + 0x14a) = auVar14;
  auVar15._8_8_ = 0x3ff0000000000000;
  auVar15._0_8_ = 0x4045000000000000;
  *(undefined1 (*) [16])(piVar6 + 0x146) = auVar15;
  *(undefined1 *)(piVar6 + 0x156) = 0;
  piVar6[4] = 0x177b7c;
  *(undefined1 *)(piVar6 + 0x144) = 0;
  *(undefined1 (*) [16])(piVar6 + 0x158) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar6 + 0x15c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar6 + 0x160) = ZEXT816(0);
  *(undefined1 *)(piVar6 + 8) = 10;
  piVar8 = piVar6 + 4;
  unnamed_function_6917(piVar8);
  piVar7 = (int *)piVar6[6];
  if (piVar7 == (int *)0x0) {
    piVar6[5] = (int)piVar8;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
  }
  else {
    if (piVar7[1] != -1) goto code_r0x807575df;
    piVar6[5] = (int)piVar8;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar9 = piVar6[1];
  piVar6[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x807575df:
  param3_00[3] = (uint)piVar8;
  piVar8 = (int *)param3_00[4];
  param3_00[4] = (uint)piVar6;
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uStack_48 = param3_00[1];
  piStack_44 = (int *)param3_00[2];
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uVar2 = unnamed_function_2327(&uStack_48);
  piVar6 = piStack_44;
  param3_00[5] = uVar2;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_48 = param3_00[3];
  piStack_44 = (int *)param3_00[4];
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uVar2 = unnamed_function_2327(&uStack_48);
  piVar6 = piStack_44;
  param3_00[6] = uVar2;
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
  uStack_48 = CONCAT31(uStack_48._1_3_,2);
  auStack_20[0] = 0x200146670;
  uStack_38 = 0;
  auStack_30 = ZEXT816(0);
  uStack_f8 = 0;
  dStack_100 = (double)*param3_00;
  auStack_f0 = ZEXT816(0);
  uStack_108 = CONCAT44(piStack_44,uStack_48);
  uStack_e0 = 0x200146670;
  dStack_40 = dStack_100;
  unnamed_function_7016(param1,&uStack_e0,&uStack_108);
  auStack_60 = ZEXT816(0);
  uStack_78 = CONCAT71(uStack_78._1_7_,2);
  uStack_4c = 5;
  uStack_50 = 0x143448;
  uStack_68 = 0;
  uStack_118 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  dStack_130 = (double)param3_00[5];
  uStack_138 = uStack_78;
  uStack_110 = 0x500143448;
  dStack_70 = dStack_130;
  unnamed_function_7016(param1,&uStack_110,&uStack_138);
  auStack_90 = ZEXT816(0);
  uStack_a8 = CONCAT71(uStack_a8._1_7_,2);
  uStack_7c = 6;
  uStack_80 = 0x1482fc;
  uStack_98 = 0;
  uStack_148 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  dStack_160 = (double)param3_00[6];
  uStack_168 = uStack_a8;
  uStack_140 = 0x6001482fc;
  dStack_a0 = dStack_160;
  unnamed_function_7016(param1,&uStack_140,&uStack_168);
  if (cRam001e50dc == '\0') {
    auRam001e50c8 = ZEXT816(0);
    uRam001e50d8 = 0x3f800000;
    unnamed_function_14685(0x2126);
    cRam001e50dc = '\x01';
  }
  uStack_4 = 0x1e50c8;
  puStack_10 = param3_00;
  unnamed_function_3462(&uStack_c,&uStack_4,param3_00,&puStack_10);
  iVar9 = *(int *)((int)uStack_c + 0xc);
  *(uint **)((int)uStack_c + 0xc) = param3_00;
  if (iVar9 != 0) {
    piVar6 = *(int **)(iVar9 + 0x10);
    if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)(iVar9 + 8);
    if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar10 = piVar6[2];
      if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    unnamed_function_14769(iVar9);
  }
  iVar9 = piVar4[1];
  piVar4[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar9 = piVar1[1];
  piVar1[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar9 = piVar1[2];
    if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7174_s3d_holo_setCamera   WASM index 7174  Address 0x80757b63 */

void unnamed_function_7174(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  double dStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  double dStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  uStack_20 = 0x146670;
  uStack_1c = 2;
  uStack_98 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_98);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  iVar2 = unnamed_function_7171(uVar3);
  if (iVar2 == 0) {
    *(undefined8 *)(param1 + 0x20) = 0;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    uVar4 = 0;
  }
  else {
    uStack_3c = 3;
    uStack_40 = 0x134c52;
    uStack_a0 = 0x300134c52;
    uVar3 = unnamed_function_7014(param3,&uStack_a0);
    uStack_48 = 0;
    auStack_58 = ZEXT816(0);
    unnamed_function_7145(&dStack_38,uVar3,auStack_58);
    uStack_74 = 6;
    uStack_78 = 0x133629;
    uStack_a8 = 0x600133629;
    uVar3 = unnamed_function_7014(param3,&uStack_a8);
    uStack_80 = 0;
    auStack_90 = ZEXT816(0);
    unnamed_function_7145(&dStack_70,uVar3,auStack_90);
    iVar2 = *(int *)(iVar2 + 0xc);
    *(undefined1 (*) [16])(iVar2 + 0x38) = auStack_30;
    *(double *)(iVar2 + 0x30) = -dStack_38;
    auStack_10 = auStack_68;
    dStack_18 = -dStack_70;
    unnamed_function_6802(iVar2,&dStack_18);
    *(undefined8 *)(param1 + 0x20) = 0;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    uVar4 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 8) = uVar4;
  *param1 = 1;
  return;
}



/* F7175_s3d_holo_place   WASM index 7175  Address 0x80757d14 */

void unnamed_function_7175(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_c = 4;
  uStack_10 = 0x14503d;
  uStack_88 = 0x40014503d;
  uVar1 = unnamed_function_7014(param3,&uStack_88);
  unnamed_function_7146(&iStack_8,uVar1);
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_2c = 3;
    uStack_30 = 0x134c52;
    uStack_90 = 0x300134c52;
    uVar1 = unnamed_function_7014(param3,&uStack_90);
    uStack_38 = 0;
    auStack_48 = ZEXT816(0);
    unnamed_function_7145(&dStack_28,uVar1,auStack_48);
    uStack_64 = 3;
    uStack_68 = 0x13146c;
    uStack_98 = 0x30013146c;
    uVar1 = unnamed_function_7014(param3,&uStack_98);
    uStack_70 = 0;
    auStack_80 = ZEXT816(0);
    unnamed_function_7145(&dStack_60,uVar1,auStack_80);
    *(undefined1 (*) [16])(iStack_8 + 0x38) = auStack_20;
    *(double *)(iStack_8 + 0x30) = -dStack_28;
    unnamed_function_4133
              (iStack_8 + 0x48,dStack_60 * 0.017453292519943295,dStack_58 * -0.017453292519943295,
               dStack_50 * -0.017453292519943295,1);
    uVar2 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7176_s3d_holo_paint   WASM index 7176  Address 0x80757eff */

void unnamed_function_7176(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 param1_00;
  undefined8 uVar4;
  undefined4 param3_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
  }
  iVar2 = unnamed_function_7171(uVar3);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_c = 6;
    uStack_10 = 0x136216;
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    param1_00 = *(undefined4 *)(iVar2 + 4);
    uStack_20 = 0x600136216;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
    param3_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0;
    }
    unnamed_function_1990(param1_00,uVar3,param3_00,512.0,512.0);
    uVar4 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar4;
  *param1 = 1;
  return;
}



/* F7177_s3d_holo_paintUi   WASM index 7177  Address 0x80757fff */

void unnamed_function_7177(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 param1_00;
  int param2_00;
  int iVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int aiStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined3 uStack_18;
  undefined1 uStack_15;
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_38 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  param1_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param1_00 = 0;
  }
  aiStack_2c[0] = unnamed_function_7171(param1_00);
  if (aiStack_2c[0] == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_c = 3;
    uStack_10 = 0x137081;
    uStack_40 = 0x300137081;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    cStack_11 = '\a';
    uStack_15 = 0;
    uStack_1c = uRam00139226;
    uStack_18 = uRam0013922a;
    iStack_20 = 0x1c12b0;
    uStack_24 = 0x2127;
    iVar3 = 1;
    if (1 < (int)FLOOR(*(double *)(pcVar1 + 8) * 512.0)) {
      iVar3 = (int)FLOOR(*(double *)(pcVar1 + 8) * 512.0);
    }
    param2_00 = 0x200;
    if ((byte)(*pcVar1 - 1U) < 2) {
      param2_00 = iVar3;
    }
    uVar2 = unnamed_function_11202(&uStack_1c,param2_00,param2_00,aiStack_2c);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar2;
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(aiStack_2c[0]);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
  }
  return;
}



/* F7178_s3d_holo_dispose   WASM index 7178  Address 0x807581a6 */

void unnamed_function_7178(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  int *piVar1;
  int *param3_00;
  char *pcVar2;
  int *piVar3;
  int param1_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001e50dc == '\0') {
    _uRam001e50c8 = ZEXT816(0);
    uRam001e50d8 = 0x3f800000;
    unnamed_function_14685(0x2126);
    cRam001e50dc = '\x01';
  }
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  param3_00 = piVar1;
  if ((uRam001e50c8._4_4_ != 0) && (iRam001e50d4 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar4 = 0;
    }
    uVar5 = uVar4 & uRam001e50c8._4_4_ - 1;
    uVar8 = popcnt(uRam001e50c8._4_4_);
    if ((1 < uVar8) && (uVar5 = uVar4, uRam001e50c8._4_4_ <= uVar4)) {
      uVar5 = uVar4 % uRam001e50c8._4_4_;
    }
    piVar3 = *(int **)((int)uRam001e50c8 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          param3_00 = piVar3;
          if (piVar3[2] == uVar4) break;
        }
        else {
          if (uVar8 < 2) {
            uVar6 = uVar6 & uRam001e50c8._4_4_ - 1;
          }
          else if (uRam001e50c8._4_4_ <= uVar6) {
            uVar6 = uVar6 % uRam001e50c8._4_4_;
          }
          param3_00 = piVar1;
          if (uVar6 != uVar5) break;
        }
        piVar3 = (int *)*piVar3;
        param3_00 = piVar1;
      } while (piVar3 != (int *)0x0);
    }
  }
  if (cRam001e50dc == '\0') {
    _uRam001e50c8 = ZEXT816(0);
    uRam001e50d8 = 0x3f800000;
    unnamed_function_14685(0x2126);
    cRam001e50dc = '\x01';
  }
  if (param3_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    unnamed_function_2329(*(undefined4 *)(param3_00[3] + 0x14));
    unnamed_function_2329(*(undefined4 *)(param3_00[3] + 0x18));
    if (cRam001e50dc == '\0') {
      _uRam001e50c8 = ZEXT816(0);
      uRam001e50d8 = 0x3f800000;
      unnamed_function_14685(0x2126);
      cRam001e50dc = '\x01';
    }
    unnamed_function_170(aiStack_c,0x1e50c8,param3_00);
    param1_00 = aiStack_c[0];
    aiStack_c[0] = 0;
    if (param1_00 != 0) {
      if (cStack_4 == '\x01') {
        param1_01 = *(int *)(param1_00 + 0xc);
        *(undefined4 *)(param1_00 + 0xc) = 0;
        if (param1_01 != 0) {
          piVar1 = *(int **)(param1_01 + 0x10);
          if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          piVar1 = *(int **)(param1_01 + 8);
          if ((piVar1 != (int *)0x0) && (iVar7 = piVar1[1], piVar1[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          unnamed_function_14769(param1_01);
        }
      }
      unnamed_function_14769(param1_00);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7179   WASM index 7179  Address 0x80758503 */

undefined1 (*) [16] unnamed_function_7179(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x3c);
  pauVar1[2] = ZEXT816(0);
  *pauVar1 = ZEXT816(0);
  pauVar1[1] = ZEXT816(0);
  *(undefined8 *)(pauVar1[3] + 4) = 0;
  *(undefined8 *)(pauVar1[2] + 0xc) = 0;
  *(undefined4 *)*pauVar1 = 0x1c12e8;
  return pauVar1;
}



/* F7180   WASM index 7180  Address 0x8075856f */

undefined4 * unnamed_function_7180(undefined4 *param1)

{
  *param1 = 0x1c12e8;
  if (param1[0xb] != 0) {
    param1[0xc] = 0;
    unnamed_function_14769(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F7181   WASM index 7181  Address 0x807585db */

void unnamed_function_7181(undefined4 *param1)

{
  *param1 = 0x1c12e8;
  if (param1[0xb] != 0) {
    param1[0xc] = 0;
    unnamed_function_14769(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F7182   WASM index 7182  Address 0x8075864b */

void unnamed_function_7182(int param1,undefined4 param2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_c;
  char cStack_1;
  
  uVar1 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar1 & 0xff00,0x6668);
  cStack_1 = '\x02';
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar2 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_c,auStack_30);
  *(undefined4 *)(param1 + 0x38) = uVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F7183   WASM index 7183  Address 0x807586d9 */

void unnamed_function_7183(int param1,undefined4 param2,double param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *******param8;
  int iVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  double dVar25;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar26;
  double dVar27;
  undefined1 auVar30 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 ******ppppppuStack_94;
  uint uStack_90;
  char cStack_89;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_40 [11];
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 auStack_8 [8];
  
  uVar20 = 0;
  iVar18 = 0;
  dVar6 = dRam001de1a8;
  if (dRam001de1a8 <= 0.0) {
    dVar6 = 1.0;
  }
  if (((iRam001f541c != 0) && (iVar19 = *(int *)(iRam001f541c + 0x238), iVar19 != 0)) &&
     (iVar7 = unnamed_function_13639(SUB84(param3,0)), 6 < *(uint *)(iVar19 + 0x40))) {
    iVar5 = 4;
    do {
      iVar11 = iVar18 * 8;
      dVar27 = *(double *)(iVar11 + *(int *)(iVar19 + 0x3c) + 0x30);
      uVar21 = *(uint *)(param1 + 0x30);
      while (uVar21 <= uVar20) {
        export::_ZNSt3__29to_stringEm(auStack_40,uVar21);
        puVar8 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_40,0,0x169469,3);
        uStack_48 = *(int *)(puVar8 + 1);
        uStack_50 = *puVar8;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        if (cStack_35 < '\0') {
          unnamed_function_14769(auStack_40._0_4_);
        }
        auStack_30 = ZEXT816(0);
        _auStack_40 = ZEXT816(0);
        iVar17 = unnamed_function_8881(*(undefined4 *)(param1 + 0x38),&uStack_50,auStack_40);
        iVar23 = 0;
        *(undefined1 *)(iVar17 + 0x90) = 0;
        puVar8 = (undefined8 *)0x1c1330;
        piVar24 = &iStack_68;
        iStack_6c = iVar17;
        do {
          iVar16 = (int)uStack_48._3_1_;
          iVar4 = uStack_50._4_4_;
          if (-1 < iVar16) {
            iVar4 = iVar16;
          }
          uVar21 = iVar4 + 2;
          if (0x7fffffee < uVar21) goto code_r0x807592db;
          puVar10 = (undefined8 *)uStack_50;
          if (uVar21 < 0xb) {
            uStack_80 = CONCAT13((char)uVar21,(undefined3)uStack_80);
            puVar9 = &uStack_88;
          }
          else {
            puVar9 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
            uStack_80 = (uVar21 & 0x7ffffff0) + 0x80000010;
            uStack_88 = CONCAT44(uVar21,puVar9);
          }
          if (iVar4 != 0) {
            if (-1 < iVar16) {
              puVar10 = &uStack_50;
            }
            memory_copy(0,0,iVar4,puVar10,puVar9);
          }
          *(undefined1 *)((undefined2 *)(iVar4 + (int)puVar9) + 1) = 0;
          *(undefined2 *)(iVar4 + (int)puVar9) = 0x742e;
          export::_ZNSt3__29to_stringEi(&ppppppuStack_94,iVar23);
          uVar21 = uStack_90;
          param8 = (undefined4 *******)ppppppuStack_94;
          if (-1 < cStack_89) {
            uVar21 = (int)cStack_89;
            param8 = &ppppppuStack_94;
          }
          iVar4 = (uStack_80 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_80._3_1_;
          if (bVar1) {
            iVar4 = 10;
          }
          iVar16 = uStack_88._4_4_;
          if (bVar1) {
            iVar16 = (int)uStack_80._3_1_;
          }
          if ((uint)(iVar4 - iVar16) < uVar21) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_88,iVar4,(uVar21 + iVar16) - iVar4,iVar16,iVar16,0,uVar21,param8);
          }
          else if (uVar21 != 0) {
            puVar10 = (undefined8 *)uStack_88;
            if (bVar1) {
              puVar10 = &uStack_88;
            }
            if (uVar21 != 0) {
              memory_copy(0,0,uVar21,param8,(int)puVar10 + iVar16);
            }
            iVar16 = uVar21 + iVar16;
            if ((int)uStack_80 < 0) {
              uStack_88 = CONCAT44(iVar16,(undefined8 *)uStack_88);
            }
            else {
              uStack_80 = CONCAT13((char)iVar16,(undefined3)uStack_80) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar10 + iVar16) = 0;
          }
          uStack_70 = uStack_80;
          uStack_78 = uStack_88;
          uStack_88 = 0;
          uStack_80 = 0;
          auStack_30._8_8_ = 0x4024000000000000;
          auStack_30._0_8_ = 0x4008000000000000;
          register0x50000018 = -5.0;
          auStack_40._0_8_ = 0xbff8000000000000;
          iVar4 = unnamed_function_8881(iVar17,&uStack_78,auStack_40);
          if ((int)uStack_70 < 0) {
            unnamed_function_14769((undefined4)uStack_78);
          }
          if (cStack_89 < '\0') {
            unnamed_function_14769(ppppppuStack_94);
          }
          if ((int)uStack_80 < 0) {
            unnamed_function_14769((undefined8 *)uStack_88);
          }
          *(undefined8 *)(iVar4 + 0xf8) = 0x3ff8000000000000;
          *(undefined8 *)(iVar4 + 0xf0) = 0x3fe0000000000000;
          *(undefined8 *)(iVar4 + 0xd0) = *puVar8;
          *piVar24 = iVar4;
          puVar8 = puVar8 + 1;
          piVar24 = piVar24 + 1;
          iVar23 = iVar23 + 1;
        } while (iVar23 != 4);
        iVar4 = (int)uStack_48._3_1_;
        iVar23 = uStack_50._4_4_;
        if (-1 < iVar4) {
          iVar23 = iVar4;
        }
        uVar21 = iVar23 + 5;
        if (0x7fffffee < uVar21) {
code_r0x807592db:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar8 = (undefined8 *)uStack_50;
        if (uVar21 < 0xb) {
          uStack_70 = CONCAT13((char)uVar21,(undefined3)uStack_70);
          puVar10 = &uStack_78;
        }
        else {
          puVar10 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
          uStack_70 = (uVar21 & 0x7ffffff0) + 0x80000010;
          uStack_78 = CONCAT44(uVar21,puVar10);
        }
        if (iVar23 != 0) {
          if (-1 < iVar4) {
            puVar8 = &uStack_50;
          }
          memory_copy(0,0,iVar23,puVar8,puVar10);
        }
        puVar12 = (undefined4 *)((int)puVar10 + iVar23);
        *(undefined1 *)((int)puVar12 + 5) = 0;
        *(undefined1 *)(puVar12 + 1) = uRam0013fbe5;
        *puVar12 = uRam0013fbe1;
        auStack_30 = ZEXT816(0);
        _auStack_40 = ZEXT816(0);
        uStack_58 = unnamed_function_8881(iVar17,&uStack_78,auStack_40);
        if ((int)uStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        uStack_54 = 0xffffffff;
        iVar23 = *(int *)(param1 + 0x2c);
        uVar21 = *(uint *)(param1 + 0x30);
        if (uVar21 == *(uint *)(param1 + 0x34)) {
          uVar13 = uVar21 + 1;
          if (0x9249249 < uVar13) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar22 = uVar21 << 1;
          if (uVar21 << 1 <= uVar13) {
            uVar22 = uVar13;
          }
          uVar14 = 0x9249249;
          if (uVar21 < 0x4924924) {
            uVar14 = uVar22;
          }
          if (uVar14 == 0) {
            iVar17 = 0;
          }
          else {
            if (0x9249249 < uVar14) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar17 = export::_Znwm(uVar14 * 0x1c);
          }
          iVar4 = uVar21 * 0x1c;
          pauVar15 = (undefined1 (*) [16])(iVar17 + iVar4);
          *(undefined4 *)(pauVar15[1] + 8) = uStack_54;
          *(ulonglong *)pauVar15[1] = CONCAT44(uStack_58,uStack_5c);
          auVar2._4_4_ = iStack_68;
          auVar2._0_4_ = iStack_6c;
          auVar2._8_8_ = uStack_64;
          *pauVar15 = auVar2;
          if (iVar4 != 0) {
            memory_copy(0,0,iVar4,iVar23,iVar17);
          }
          *(uint *)(param1 + 0x34) = uVar14;
          *(uint *)(param1 + 0x30) = uVar13;
          *(int *)(param1 + 0x2c) = iVar17;
          if (iVar23 != 0) {
            unnamed_function_14769(iVar23);
          }
        }
        else {
          pauVar15 = (undefined1 (*) [16])(iVar23 + uVar21 * 0x1c);
          *(undefined4 *)(pauVar15[1] + 8) = 0xffffffff;
          *(ulonglong *)pauVar15[1] = CONCAT44(uStack_58,uStack_5c);
          auVar30._4_4_ = iStack_68;
          auVar30._0_4_ = iStack_6c;
          auVar30._8_8_ = uStack_64;
          *pauVar15 = auVar30;
          iVar17 = iVar23;
        }
        uVar21 = (int)(((iVar17 + uVar21 * 0x1c) - *(int *)(param1 + 0x2c)) + 0x1c) / 0x1c;
        *(uint *)(param1 + 0x30) = uVar21;
        if (uStack_48 < 0) {
          unnamed_function_14769((undefined8 *)uStack_50);
          uVar21 = *(uint *)(param1 + 0x30);
        }
      }
      iVar23 = (int)dVar27;
      if (iVar23 < 1) {
        iVar23 = 0;
      }
      iVar17 = 2;
      if (iVar23 < 2) {
        iVar17 = iVar23;
      }
      iVar23 = *(int *)(param1 + 0x2c);
      piVar24 = (int *)(iVar23 + uVar20 * 0x1c);
      if (iVar17 != piVar24[6]) {
        piVar24[6] = iVar17;
        auStack_a8 = ZEXT816(0);
        auStack_b8 = ZEXT816(0);
        unnamed_function_11188(&iStack_6c,iVar7 + 0x1d8 + iVar17 * 0xc,auStack_b8);
        iVar4 = 0;
        do {
          iVar16 = *(int *)(iVar23 + iVar5 + iVar4);
          *(undefined4 *)(iVar16 + 0x118) = 0;
          *(undefined1 (*) [16])(iVar16 + 0x108) = ZEXT816(0);
          if (*(int *)(iVar16 + 0x11c) != 0) {
            *(undefined4 *)(iVar16 + 0x120) = 0;
            unnamed_function_14769(*(int *)(iVar16 + 0x11c));
          }
          auVar28._8_8_ = 0x4000000000000000;
          auVar28._0_8_ = 0x4000000000000000;
          *(undefined1 (*) [16])(iVar16 + 0x138) = auVar28;
          auVar29._8_8_ = 0x4000000000000000;
          auVar29._0_8_ = 0x4066800000000000;
          *(undefined1 (*) [16])(iVar16 + 0x128) = auVar29;
          *(undefined4 *)(iVar16 + 0x124) = 0;
          *(undefined8 *)(iVar16 + 0x11c) = 0;
          *(undefined1 *)(iVar16 + 0x108) = 1;
          uStack_20 = CONCAT44(iStack_68,iStack_6c);
          *(undefined8 *)(iVar16 + 0x10c) = uStack_20;
          *(undefined8 *)(iVar16 + 0x114) = uStack_64;
          *(undefined8 *)(iVar16 + 0x148) = 0x4000000000000000;
          uStack_18 = uStack_64;
          _auStack_40 = ZEXT816(0);
          uStack_10 = 0;
          auStack_30 = ZEXT816(0x4018000000000000);
          unnamed_function_7184(iVar16 + 0x16c,auStack_40,auStack_8,1);
          iVar4 = iVar4 + 4;
        } while (iVar4 != 0x10);
        iVar23 = piVar24[5];
        *(undefined8 *)(iVar23 + 0x150) = 0x4000000000000000;
        auVar3._4_4_ = iStack_68;
        auVar3._0_4_ = iStack_6c;
        auVar3._8_8_ = uStack_64;
        *(undefined1 (*) [16])(iVar23 + 0x158) = auVar3;
        *(undefined8 *)(iVar23 + 0x98) = 0x3fe199999999999a;
        uRam001f2fd8 = 0;
      }
      iVar23 = *(int *)(iVar19 + 0x3c) + iVar11;
      dVar27 = *(double *)(iVar23 + 0x28);
      dVar26 = *(double *)(iVar23 + 0x20);
      iVar23 = piVar24[1];
      auStack_30._8_8_ = 0x4024000000000000;
      auStack_30._0_8_ = 0x4008000000000000;
      dVar25 = -5.0 - dVar26;
      stack0xffffffc8 = dVar25;
      auStack_40._0_8_ = 0xbff8000000000000;
      unnamed_function_8891(iVar23,auStack_40);
      dVar26 = (dVar26 + 5.0) / 10.0;
      *(double *)(iVar23 + 0xf8) = dVar26;
      iVar23 = piVar24[2];
      auStack_30._8_8_ = 0x4024000000000000;
      auStack_30._0_8_ = 0x4008000000000000;
      auStack_40._0_8_ = 0xbff8000000000000;
      unnamed_function_8891(iVar23,auStack_40);
      *(double *)(iVar23 + 0xf8) = dVar26;
      iVar23 = piVar24[3];
      auStack_30._8_8_ = 0x4024000000000000;
      auStack_30._0_8_ = 0x4008000000000000;
      auStack_40._0_8_ = 0xbff8000000000000;
      unnamed_function_8891(iVar23,auStack_40);
      *(double *)(iVar23 + 0xf8) = dVar26;
      iVar23 = piVar24[4];
      auStack_30._8_8_ = 0x4024000000000000;
      auStack_30._0_8_ = 0x4008000000000000;
      auStack_40._0_8_ = 0xbff8000000000000;
      unnamed_function_8891(iVar23,auStack_40);
      *(double *)(iVar23 + 0xf8) = dVar26;
      bVar1 = 0.0 < *(double *)(iVar7 + 0x1c0 + iVar17 * 8);
      iVar23 = piVar24[5];
      if ((iVar23 != 0) && ((bool)*(char *)(iVar23 + 0x90) != bVar1)) {
        *(bool *)(iVar23 + 0x90) = bVar1;
        uRam001f2fd8 = 0;
      }
      if (bVar1) {
        auStack_30._8_8_ = dVar27;
        auStack_30._0_8_ = dVar27;
        stack0xffffffc8 = dVar27 * -0.5;
        auStack_40._0_8_ = dVar27 * -0.5;
        unnamed_function_8891(piVar24[5],auStack_40);
        iVar23 = piVar24[5];
        dVar27 = dVar27 * 0.5;
        *(double *)(iVar23 + 0x148) = dVar27;
        *(double *)(iVar23 + 0x140) = dVar27;
        *(double *)(iVar23 + 0x138) = dVar27;
        *(double *)(iVar23 + 0x130) = dVar27;
      }
      auVar30 = *(undefined1 (*) [16])(*(int *)(iVar19 + 0x3c) + iVar11);
      auStack_30 = ZEXT816(0);
      auStack_40._0_8_ = auVar30._0_8_ / dVar6;
      register0x50000028 = auVar30._8_8_ / dVar6;
      unnamed_function_8891(*piVar24,auStack_40);
      uVar20 = uVar20 + 1;
      iVar17 = *(int *)(iVar19 + 0x3c);
      dVar27 = *(double *)(iVar17 + iVar11 + 0x10) / dVar6;
      iVar23 = *piVar24;
      if (dVar27 != *(double *)(iVar23 + 0xe0)) {
        *(double *)(iVar23 + 0xe0) = dVar27;
        *(double *)(iVar23 + 0xe8) = dVar27;
        *(undefined1 (*) [16])(iVar23 + 0xf0) = ZEXT816(0);
        uRam001f2fd8 = 0;
        iVar17 = *(int *)(iVar19 + 0x3c);
        iVar23 = *piVar24;
      }
      dVar27 = *(double *)(iVar17 + iVar11 + 0x18);
      if ((iVar23 != 0) && (*(double *)(iVar23 + 0x98) != dVar27)) {
        *(double *)(iVar23 + 0x98) = dVar27;
        uRam001f2fd8 = 0;
      }
      iVar11 = *piVar24;
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0x90) != '\x01')) {
        *(undefined1 *)(iVar11 + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
      iVar5 = iVar5 + 0x1c;
      uVar21 = iVar18 + 0xd;
      iVar18 = iVar18 + 7;
    } while (uVar21 < *(uint *)(iVar19 + 0x40));
  }
  if (uVar20 < *(uint *)(param1 + 0x30)) {
    iVar18 = uVar20 * 0x1c;
    do {
      iVar19 = *(int *)(*(int *)(param1 + 0x2c) + iVar18);
      if ((iVar19 != 0) && (*(char *)(iVar19 + 0x90) != '\0')) {
        *(undefined1 *)(iVar19 + 0x90) = 0;
        uRam001f2fd8 = 0;
      }
      iVar18 = iVar18 + 0x1c;
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(uint *)(param1 + 0x30));
  }
  return;
}



/* F7184   WASM index 7184  Address 0x807592ec */

void unnamed_function_7184(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = param1[2];
  if (param4 <= uVar2) {
    uVar2 = param1[1];
    if (uVar2 < param4) {
      if (uVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = uVar2 * 0x38 + -7;
        if (iVar1 != 0) {
          memory_copy(0,0,iVar1,param2,*param1);
        }
        iVar1 = param1[1];
      }
      iVar4 = param2 + uVar2 * 0x38;
      iVar6 = *param1;
      iVar1 = iVar6 + iVar1 * 0x38;
      if (iVar4 != param3) {
        iVar6 = (param3 - iVar4) + -7;
        if (iVar6 != 0) {
          memory_copy(0,0,iVar6,iVar4,iVar1);
        }
        iVar6 = *param1;
      }
      param1[1] = (((param3 - iVar4) + iVar1) - iVar6) / 0x38;
      return;
    }
    iVar4 = *param1;
    iVar1 = (param3 - param2) + iVar4;
    if (param2 != param3) {
      iVar6 = (param3 - param2) + -7;
      if (iVar6 != 0) {
        memory_copy(0,0,iVar6,param2,iVar4);
      }
      iVar4 = *param1;
    }
    param1[1] = (iVar1 - iVar4) / 0x38;
    return;
  }
  if (*param1 != 0) {
    param1[1] = 0;
    unnamed_function_14769(*param1);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar2 = 0;
  }
  if (param4 < 0x4924925) {
    uVar5 = uVar2 << 1;
    if (uVar2 << 1 <= param4) {
      uVar5 = param4;
    }
    uVar3 = 0x4924924;
    if (uVar2 < 0x2492492) {
      uVar3 = uVar5;
    }
    if (uVar3 < 0x4924925) {
      iVar1 = export::_Znwm(uVar3 * 0x38);
      param1[2] = uVar3;
      param1[1] = 0;
      *param1 = iVar1;
      if ((param2 != param3) && (iVar4 = (param3 - param2) + -7, iVar4 != 0)) {
        memory_copy(0,0,iVar4,param2,iVar1);
      }
      param1[1] = (param3 - param2) / 0x38;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F7185   WASM index 7185  Address 0x8075946e */

void unnamed_function_7185
               (undefined1 (*param1) [16],undefined4 param2,undefined4 param3,undefined4 param4)

{
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7186   WASM index 7186  Address 0x807594a8 */

undefined4 unnamed_function_7186(undefined4 param1)

{
  return 1;
}



/* F7187   WASM index 7187  Address 0x807594ad */

void unnamed_function_7187(undefined4 *param1)

{
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F7188   WASM index 7188  Address 0x807594f6 */

void unnamed_function_7188(undefined4 param1,undefined4 param2,double param3)

{
  return;
}



/* F7189   WASM index 7189  Address 0x807594f9 */

undefined4 unnamed_function_7189(undefined4 param1)

{
  return 0;
}



/* F7190   WASM index 7190  Address 0x807594ff */

undefined1 (*) [16] unnamed_function_7190(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x48);
  *pauVar1 = ZEXT816(0);
  pauVar1[3] = ZEXT816(0);
  pauVar1[2] = ZEXT816(0);
  pauVar1[1] = ZEXT816(0);
  *(undefined8 *)pauVar1[4] = 0;
  *(undefined4 *)*pauVar1 = 0x1c1358;
  *(undefined8 *)(pauVar1[2] + 0xc) = 0;
  *(undefined8 *)(pauVar1[3] + 4) = 0;
  return pauVar1;
}



/* F7191   WASM index 7191  Address 0x8075958b */

undefined4 * unnamed_function_7191(undefined4 *param1)

{
  *param1 = 0x1c1358;
  if (param1[0xb] != 0) {
    param1[0xc] = 0;
    unnamed_function_14769(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F7192   WASM index 7192  Address 0x807595f7 */

void unnamed_function_7192(undefined4 *param1)

{
  *param1 = 0x1c1358;
  if (param1[0xb] != 0) {
    param1[0xc] = 0;
    unnamed_function_14769(param1[0xb]);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F7193   WASM index 7193  Address 0x80759667 */

void unnamed_function_7193(int param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_c;
  char cStack_1;
  
  cStack_1 = '\x03';
  uStack_c = (uint)CONCAT12(uRam001335a5,uRam001335a3);
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  uVar1 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_c,auStack_30);
  *(undefined4 *)(param1 + 0x38) = uVar1;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F7194   WASM index 7194  Address 0x80759706 */

void unnamed_function_7194(int param1,undefined4 param2,double param3)

{
  bool bVar1;
  double param4;
  double param5;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  double dVar5;
  double *pdVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint param2_00;
  uint uVar11;
  uint uVar12;
  double dVar13;
  uint uVar14;
  undefined8 uStack_18;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar9 = iRam001f541c;
  param2_00 = 0;
  dVar13 = 0.1;
  if (param3 <= 0.1) {
    dVar13 = param3;
  }
  *(double *)(param1 + 0x40) = dVar13 + *(double *)(param1 + 0x40);
  dVar13 = dRam001de1a8;
  if (dRam001de1a8 <= 0.0) {
    dVar13 = 1.0;
  }
  if (iVar9 == 0) {
code_r0x807598f8:
    param4 = NAN;
    bVar1 = false;
    param5 = NAN;
    uVar4 = 0x174302;
  }
  else {
    iVar10 = *(int *)(iVar9 + 0x240);
    if ((iVar10 != 0) && (uVar2 = *(uint *)(iVar10 + 0x34), 3 < uVar2)) {
      iVar7 = 0x18;
      uVar8 = 3;
      do {
        pdVar6 = (double *)(*(int *)(iVar10 + 0x30) + iVar7);
        if ((uint)(int)pdVar6[-3] < 4) {
          unnamed_function_7195
                    (param1,param2_00,(int)pdVar6[-3],pdVar6[-2],pdVar6[-1],*pdVar6,1.0 / dVar13);
          uVar2 = *(uint *)(iVar10 + 0x34);
          param2_00 = param2_00 + 1;
        }
        iVar7 = iVar7 + 0x20;
        uVar8 = uVar8 + 4;
      } while (uVar8 < uVar2);
    }
    if (((((*(int *)(iVar9 + 0x218) == 0) || (*(char *)(*(int *)(iVar9 + 0x218) + 0x128) != '\x01'))
         || (*(char *)(iVar9 + 1) != '\0')) ||
        ((*(char *)(iVar9 + 2) != '\0' || (*(char *)(iVar9 + 0x480) != '\0')))) ||
       (*(char *)(iVar9 + 0x418) != '\0')) goto code_r0x807598f8;
    uVar4 = unnamed_function_14302();
    uStack_8 = 0xd;
    pppuStack_c = (undefined4 ****)0x12ecc7;
    uStack_18 = 0xd0012ecc7;
    uVar4 = unnamed_function_7014(uVar4,&uStack_18);
    iVar10 = unnamed_function_7010(uVar4);
    iVar9 = iRam001f11ac;
    if (((iVar10 == 0) || (cRam001f11e6 != '\x01')) || ((bRam001f11e4 & 1) != 0))
    goto code_r0x807598f8;
    iVar10 = 0;
    if (iRam001f11ac != 0) {
      uVar4 = unnamed_function_10547(1);
      iVar10 = unnamed_function_9284(uVar4,iVar9);
      if (iVar10 == 0) {
        uVar4 = unnamed_function_10547(0);
        iVar10 = unnamed_function_9284(uVar4,iVar9);
      }
    }
    iVar9 = iRam001f11b0;
    if (iVar10 != 0) goto code_r0x807598f8;
    iVar10 = 0;
    if (iRam001f11b0 != 0) {
      uVar4 = unnamed_function_10547(1);
      iVar10 = unnamed_function_9284(uVar4,iVar9);
      if (iVar10 == 0) {
        uVar4 = unnamed_function_10547(0);
        iVar10 = unnamed_function_9284(uVar4,iVar9);
      }
    }
    if ((iVar10 != 0) || ((bVar1 = true, cRam001f11e5 == '\x01' && (iRam001f11e0 == 2))))
    goto code_r0x807598f8;
    param5 = dRam001f11d8 + -26.0;
    param4 = dRam001f11d0 + -18.0;
    uVar4 = 0x1430d2;
  }
  uVar2 = unnamed_function_14745(uVar4);
  if (0x7fffffee < uVar2) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar2 < 0xb) {
    uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
    ppppuVar3 = &pppuStack_c;
  }
  else {
    ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = ppppuVar3;
    uStack_8 = uVar2;
  }
  if (uVar2 != 0) {
    memory_copy(0,0,uVar2,uVar4,ppppuVar3);
  }
  *(undefined1 *)((int)ppppuVar3 + uVar2) = 0;
  uVar2 = uStack_8;
  uVar11 = (uint)uStack_4._3_1_;
  uVar8 = uStack_8;
  if (-1 < (int)uVar11) {
    uVar8 = uVar11;
  }
  uVar14 = (uint)iRam001f11a8._3_1_;
  uVar12 = uRam001f11a0._4_4_;
  if (-1 < (int)uVar14) {
    uVar12 = uVar14;
  }
  if (uVar8 == uVar12) {
    ppppuVar3 = (undefined4 ****)pppuStack_c;
    if (-1 < (int)uVar11) {
      ppppuVar3 = &pppuStack_c;
    }
    uVar4 = (undefined4)uRam001f11a0;
    if (-1 < (int)uVar14) {
      uVar4 = 0x1f11a0;
    }
    iVar9 = unnamed_function_14743(ppppuVar3,uVar4,uVar8);
    if (iVar9 == 0) goto code_r0x80759ab2;
  }
  if (&pppuStack_c != (undefined4 ****)0x1f11a0) {
    if ((int)uVar14 < 0) {
      ppppuVar3 = (undefined4 ****)pppuStack_c;
      if (-1 < (int)uVar11) {
        ppppuVar3 = &pppuStack_c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (0x1f11a0,ppppuVar3,uVar8);
    }
    else if ((int)uVar11 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1f11a0,pppuStack_c,uVar2);
    }
    else {
      iRam001f11a8 = uStack_4;
      uRam001f11a0 = CONCAT44(uStack_8,pppuStack_c);
    }
  }
  iVar9 = iRam001f11ac;
  if (iRam001f11b0 != 0) goto code_r0x80759ab2;
  if (iRam001f11ac != 0) {
    uVar4 = unnamed_function_10547(1);
    iVar10 = unnamed_function_9284(uVar4,iVar9);
    if (iVar10 != 0) goto code_r0x80759ab2;
    uVar4 = unnamed_function_10547(0);
    iVar9 = unnamed_function_9284(uVar4,iVar9);
    if (iVar9 != 0) goto code_r0x80759ab2;
  }
  unnamed_function_9292(&pppuStack_c);
code_r0x80759ab2:
  if (uStack_4 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  if (bVar1) {
    dVar5 = unnamed_function_14710(*(double *)(param1 + 0x40) * 5.0);
    unnamed_function_7195(param1,param2_00,4,param4,param5,(dVar5 + 1.0) * 0.25 + 0.5,1.0 / dVar13);
    param2_00 = param2_00 + 1;
  }
  if (param2_00 < *(uint *)(param1 + 0x30)) {
    iVar9 = param2_00 * 0xc;
    do {
      iVar10 = *(int *)(*(int *)(param1 + 0x2c) + iVar9);
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0x90) != '\0')) {
        *(undefined1 *)(iVar10 + 0x90) = 0;
        uRam001f2fd8 = 0;
      }
      iVar9 = iVar9 + 0xc;
      param2_00 = param2_00 + 1;
    } while (param2_00 < *(uint *)(param1 + 0x30));
  }
  return;
}



/* F7195   WASM index 7195  Address 0x80759b7f */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7195
               (int param1,uint param2,int param3,double param4,double param5,double param6,
               double param7)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 ******ppppppuVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined8 *****pppppuVar10;
  undefined4 param1_00;
  int iVar11;
  uint uVar12;
  undefined8 *apuStack_4c [2];
  char cStack_41;
  undefined8 *******pppppppuStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar9 = *(uint *)(param1 + 0x30);
  while( true ) {
    if (param2 < uVar9) {
      iVar6 = param3 * 0x38;
      piVar7 = (int *)(*(int *)(param1 + 0x2c) + param2 * 0xc);
      if (piVar7[2] != param3) {
        piVar7[2] = param3;
        auStack_20 = *(undefined1 (*) [16])(iVar6 + 0x1c1388);
        auStack_30 = (undefined1  [8])-SUB168(*(undefined1 (*) [16])(iVar6 + 0x1c1398),0);
        uStack_28 = -SUB168(*(undefined1 (*) [16])(iVar6 + 0x1c1398),8);
        unnamed_function_8891(piVar7[1],auStack_30);
        iVar8 = piVar7[1];
        ppppppuVar5 = (undefined8 ******)export::_Znwm(0x10);
        *(undefined1 *)(ppppppuVar5 + 3) = 0;
        *(undefined8 *)ppppppuVar5 = uRam00167260;
        ppppppuVar5[2] = pppppuRam00167268;
        uStack_3c = 0xc;
        uStack_38 = 0x80000010;
        param1_00 = *(undefined4 *)(iVar6 + 0x1c1380);
        pppppppuStack_40 = (undefined8 *******)ppppppuVar5;
        uVar9 = unnamed_function_14745(param1_00);
        if (uVar9 < 4) {
          if (uVar9 != 0) {
            if (uVar9 != 0) {
              memory_copy(0,0,uVar9,param1_00,ppppppuVar5 + 3);
            }
            uStack_3c = uVar9 | 0xc;
            *(undefined1 *)(uStack_3c + (int)ppppppuVar5) = 0;
          }
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&pppppppuStack_40,0xf,uVar9 - 3,0xc,0xc,0,uVar9,param1_00);
        }
        uVar1 = uStack_38;
        uVar9 = uStack_3c;
        pppppppuVar3 = pppppppuStack_40;
        uStack_8 = uStack_38;
        uStack_10 = CONCAT44(uStack_3c,pppppppuStack_40);
        pppppppuStack_40 = (undefined8 *******)0x0;
        uStack_3c = 0;
        uStack_38 = 0;
        iVar11 = (uVar1 & 0x7fffffff) - 1;
        uStack_8._3_1_ = (char)(uVar1 >> 0x18);
        uVar12 = (uint)uStack_8._3_1_;
        if (-1 < (int)uVar12) {
          iVar11 = 10;
          uVar9 = uVar12;
        }
        uStack_8 = uVar1;
        if (iVar11 - uVar9 < 4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_10,iVar11,(uVar9 - iVar11) + 4,uVar9,uVar9,0,4,0x13f8b0);
        }
        else {
          if (-1 < (int)uVar12) {
            pppppppuVar3 = (undefined8 *******)&uStack_10;
          }
          *(undefined4 *)((int)pppppppuVar3 + uVar9) = 0x676e702e;
          iVar11 = uVar9 + 4;
          if ((int)uStack_8 < 0) {
            uStack_10 = CONCAT44(iVar11,(undefined8 *****)uStack_10);
          }
          else {
            uStack_8 = CONCAT13((char)iVar11,(undefined3)uStack_8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)pppppppuVar3) = 0;
        }
        uStack_28._0_4_ = uStack_8;
        auStack_30 = (undefined1  [8])uStack_10;
        uStack_10 = 0;
        uStack_8 = 0;
        unnamed_function_8888(iVar8,auStack_30);
        if (uStack_28._3_1_ < '\0') {
          unnamed_function_14769(auStack_30._0_4_);
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *****)uStack_10);
        }
        if ((int)uStack_38 < 0) {
          unnamed_function_14769(pppppppuStack_40);
        }
      }
      auStack_20 = *(undefined1 (*) [16])(iVar6 + 0x1c13a8);
      uStack_28 = param5 * param7;
      auStack_30 = (undefined1  [8])(param4 * param7);
      unnamed_function_8891(*piVar7,auStack_30);
      iVar6 = *piVar7;
      if (param7 != *(double *)(iVar6 + 0xe0)) {
        *(double *)(iVar6 + 0xe0) = param7;
        *(double *)(iVar6 + 0xe8) = param7;
        *(undefined1 (*) [16])(iVar6 + 0xf0) = ZEXT816(0);
        uRam001f2fd8 = 0;
        iVar6 = *piVar7;
      }
      if ((iVar6 != 0) && (*(double *)(iVar6 + 0x98) != param6)) {
        *(double *)(iVar6 + 0x98) = param6;
        uRam001f2fd8 = 0;
      }
      iVar6 = *piVar7;
      if (param6 != *(double *)(iVar6 + 0xb0)) {
        *(double *)(iVar6 + 0xb0) = param6;
        uRam001f2fd8 = 0;
        iVar6 = *piVar7;
      }
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x90) != '\x01')) {
        *(undefined1 *)(iVar6 + 0x90) = 1;
        uRam001f2fd8 = 0;
      }
      return;
    }
    export::_ZNSt3__29to_stringEm(auStack_30,uVar9);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_30,0,0x167d37,4);
    uStack_8 = *(uint *)(puVar2 + 1);
    uStack_10 = *puVar2;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
    auStack_20 = ZEXT816(0);
    _auStack_30 = ZEXT816(0);
    pppppppuVar3 = (undefined8 *******)
                   unnamed_function_8881(*(undefined4 *)(param1 + 0x38),&uStack_10,auStack_30);
    *(undefined1 *)(pppppppuVar3 + 0x24) = 0;
    *(undefined1 *)(pppppppuVar3 + 0x40) = 1;
    iVar8 = (int)uStack_8._3_1_;
    iVar6 = uStack_10._4_4_;
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    uVar9 = iVar6 + 4;
    if (0x7fffffee < uVar9) break;
    pppppuVar10 = (undefined8 *****)uStack_10;
    if (uVar9 < 0xb) {
      uStack_38 = CONCAT13((char)uVar9,(undefined3)uStack_38);
      pppppppuVar4 = (undefined8 *******)&pppppppuStack_40;
    }
    else {
      pppppppuVar4 = (undefined8 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_38 = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_40 = pppppppuVar4;
      uStack_3c = uVar9;
    }
    if (iVar6 != 0) {
      if (-1 < iVar8) {
        pppppuVar10 = (undefined8 *****)&uStack_10;
      }
      memory_copy(0,0,iVar6,pppppuVar10,pppppppuVar4);
    }
    *(undefined1 *)((undefined4 *)((int)pppppppuVar4 + iVar6) + 1) = 0;
    *(undefined4 *)((int)pppppppuVar4 + iVar6) = 0x7472612e;
    auStack_20 = ZEXT816(0);
    _auStack_30 = ZEXT816(0);
    apuStack_4c[0] = (undefined8 *)((uint)apuStack_4c[0] & 0xffffff00);
    cStack_41 = '\0';
    uVar9 = unnamed_function_8882(pppppppuVar3,&pppppppuStack_40,auStack_30,apuStack_4c);
    if (cStack_41 < '\0') {
      unnamed_function_14769(apuStack_4c[0]);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769(pppppppuStack_40);
    }
    uStack_38 = -1;
    apuStack_4c[0] = (undefined8 *)(*(int *)(param1 + 0x2c) + *(int *)(param1 + 0x30) * 0xc);
    uStack_28._0_4_ = (int *)(param1 + 0x2c);
    auStack_30._4_4_ = &pppppppuStack_40;
    auStack_30._0_4_ = apuStack_4c;
    pppppppuStack_40 = pppppppuVar3;
    uStack_3c = uVar9;
    if (*(int *)(param1 + 0x30) == *(int *)(param1 + 0x34)) {
      unnamed_function_592(auStack_30);
      puVar2 = apuStack_4c[0];
    }
    else {
      *(undefined4 *)(apuStack_4c[0] + 1) = 0xffffffff;
      *apuStack_4c[0] = CONCAT44(uVar9,pppppppuVar3);
      puVar2 = (undefined8 *)((int)apuStack_4c[0] + 0xc);
    }
    uVar9 = ((int)puVar2 - *(int *)(param1 + 0x2c)) / 0xc;
    *(uint *)(param1 + 0x30) = uVar9;
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *****)uStack_10);
      uVar9 = *(uint *)(param1 + 0x30);
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7196   WASM index 7196  Address 0x8075a159 */

undefined1 (*) [16] unnamed_function_7196(void)

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x44);
  pauVar1[2] = ZEXT816(0);
  *pauVar1 = ZEXT816(0);
  pauVar1[1] = ZEXT816(0);
  *(undefined8 *)(pauVar1[3] + 4) = 0;
  *(undefined8 *)(pauVar1[3] + 0xc) = 0x3f800000;
  *(undefined8 *)(pauVar1[2] + 0xc) = 0;
  *(undefined4 *)*pauVar1 = 0x1c14a0;
  return pauVar1;
}



/* F7197   WASM index 7197  Address 0x8075a1d2 */

undefined4 * unnamed_function_7197(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  
  *param1 = 0x1c14a0;
  param1_00 = (int *)param1[0xd];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = param1[0xb];
  param1[0xb] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F7198   WASM index 7198  Address 0x8075a25c */

void unnamed_function_7198(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  
  *param1 = 0x1c14a0;
  param1_00 = (int *)param1[0xd];
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
  }
  iVar1 = param1[0xb];
  param1[0xb] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  *param1 = 0x1c130c;
  if (param1[7] != 0) {
    param1[8] = 0;
    unnamed_function_14769(param1[7]);
  }
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  unnamed_function_14769(param1);
  return;
}



/* F7199   WASM index 7199  Address 0x8075a2e9 */

void unnamed_function_7199(int param1,undefined4 param2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 uStack_c;
  char cStack_1;
  
  uVar1 = (uint)uStack_c >> 0x10;
  uStack_c = CONCAT22((ushort)uVar1 & 0xff00,0x6e66);
  cStack_1 = '\x02';
  auStack_20 = ZEXT216(0);
  auStack_30 = ZEXT216(0);
  iVar2 = unnamed_function_8881(*(undefined4 *)(param1 + 0x10),&uStack_c,auStack_30);
  *(int *)(param1 + 0x40) = iVar2;
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
    iVar2 = *(int *)(param1 + 0x40);
  }
  *(undefined2 *)(iVar2 + 0x4c) = 0x101;
  return;
}


