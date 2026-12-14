
/* F3500   WASM index 3500  Address 0x803a0fa0 */

void unnamed_function_3500
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               undefined4 *param5)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  
  while( true ) {
    if (param1 == param2) {
      return;
    }
    if (param3 == param4) break;
    piVar2 = *(int **)param3;
    piVar6 = *(int **)param1;
    if (*piVar2 < *piVar6) {
      iVar3 = *(int *)((int)param3 + 4);
      *param3 = 0;
      *param5 = piVar2;
      piVar2 = (int *)param5[1];
      param5[1] = iVar3;
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      param3 = param3 + 1;
    }
    else {
      iVar3 = *(int *)((int)param1 + 4);
      *param1 = 0;
      *param5 = piVar6;
      piVar2 = (int *)param5[1];
      param5[1] = iVar3;
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      param1 = param1 + 1;
    }
    param5 = param5 + 2;
  }
  iVar3 = 0;
  do {
    puVar1 = (undefined8 *)((int)param1 + iVar3);
    uVar4 = *puVar1;
    *puVar1 = 0;
    piVar2 = *(int **)(iVar3 + (int)param5 + 4);
    *(undefined8 *)(iVar3 + (int)param5) = uVar4;
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + 8;
  } while (puVar1 + 1 != param2);
  return;
}



/* F3501   WASM index 3501  Address 0x803a1178 */

void unnamed_function_3501(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x84);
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



/* F3502   WASM index 3502  Address 0x803a11ed */

void unnamed_function_3502(int param1)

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
  return;
}



/* F3503   WASM index 3503  Address 0x803a13a0 */

void unnamed_function_3503(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0x60 + iVar2;
      do {
        iVar3 = iVar3 + -0x60;
        iVar1 = unnamed_function_3182(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0x60;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3504   WASM index 3504  Address 0x803a1400 */

void unnamed_function_3504(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x24) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x18));
  }
  iVar3 = *(int *)(param1 + 0xc);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar4 = *(int *)(param1 + 0x10) * 0x30;
      do {
        if (*(char *)(iVar4 + iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0x10));
        }
        iVar4 = iVar4 + -0x30;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar3 - iVar4) / 0x30;
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F3505   WASM index 3505  Address 0x803a14e6 */

void unnamed_function_3505(int *param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  iVar2 = iVar1;
  if (param1[1] != 0) {
    iVar2 = param1[1] * 0xc;
    do {
      if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
      }
      iVar2 = iVar2 + -0xc;
    } while (iVar2 != 0);
    iVar2 = *param1;
  }
  param1[1] = (iVar1 - iVar2) / 0xc;
  if (param1[6] != 0) {
    param1_00 = (int *)param1[5];
    while (param1_00 != (int *)0x0) {
      iVar2 = *param1_00;
      unnamed_function_3232(param1_00 + 6);
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar2;
    }
    param1[5] = 0;
    if ((param1[4] != 0) && (iVar2 = param1[4] << 2, iVar2 != 0)) {
      memory_fill(0,iVar2,0,param1[3]);
    }
    param1[6] = 0;
  }
  return;
}



/* F3506   WASM index 3506  Address 0x803a15c1 */

void unnamed_function_3506(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  piVar2 = (int *)*param2;
  puVar3 = (undefined4 *)*piVar2;
  uVar4 = ((int *)puVar3[0x2e])[1];
  uStack_8 = 0;
  iVar5 = *(int *)puVar3[0x2e];
  iStack_c = 0;
  uVar11 = piVar2[2];
  uVar9 = uVar4;
  if (uVar11 <= uVar4) {
    uVar9 = uVar11;
  }
  iVar6 = uVar4 * 0x38 + uVar9 * -0x38;
  uVar7 = iVar6 / 0x38;
  if (uVar11 < uVar4) {
    if (0x4924924 < uVar7) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iStack_c = export::_Znwm(iVar6);
    iVar6 = 0;
    do {
      puVar3 = (undefined4 *)(iStack_c + iVar6);
      puVar10 = (undefined4 *)(uVar9 * 0x38 + iVar5 + iVar6);
      *puVar3 = *puVar10;
      iVar12 = puVar10[1];
      puVar3[1] = iVar12;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      *(undefined1 *)(puVar3 + 0xc) = *(undefined1 *)(puVar10 + 0xc);
      *(undefined8 *)(puVar3 + 10) = *(undefined8 *)(puVar10 + 10);
      *(undefined1 (*) [16])(puVar3 + 6) = *(undefined1 (*) [16])(puVar10 + 6);
      *(undefined1 (*) [16])(puVar3 + 2) = *(undefined1 (*) [16])(puVar10 + 2);
      iVar6 = iVar6 + 0x38;
    } while (puVar10 + 0xe != (undefined4 *)(uVar4 * 0x38 + iVar5));
    uStack_8 = CONCAT44(uVar7,iVar6 / 0x38);
    puVar3 = (undefined4 *)*piVar2;
  }
  if (puVar3[1] != 0) {
    uVar8 = *puVar3;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar3[1]);
    if (piVar1 != (int *)0x0) {
      piVar1[2] = piVar1[2] + 1;
      iVar5 = piVar1[1];
      piVar1[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1[2] = piVar1[2] + 1;
      iStack_18 = 0x18d6d4;
      uStack_1c = 0xf19;
      puStack_24 = (undefined4 *)export::_Znwm(8);
      puStack_24[1] = piVar1;
      *puStack_24 = uVar8;
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
      unnamed_function_2762(&puStack_14,&iStack_c,&puStack_24,*piVar2 + 0x308);
      if (*(uint *)(iStack_18 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(puStack_24);
      }
      if (puStack_14 != (undefined4 *)0x0) {
        iVar5 = piVar2[3];
        puStack_24 = puStack_14;
        piStack_20 = piStack_10;
        if (piStack_10 != (int *)0x0) {
          piStack_10[1] = piStack_10[1] + 1;
        }
        unnamed_function_6805(iVar5,&puStack_24);
        piVar1 = piStack_20;
        if ((piStack_20 != (int *)0x0) &&
           (iVar5 = piStack_20[1], piStack_20[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
      iVar5 = *piVar2;
      puStack_24 = (undefined4 *)piVar2[3];
      piStack_20 = (int *)piVar2[4];
      if (piStack_20 != (int *)0x0) {
        piStack_20[1] = piStack_20[1] + 1;
      }
      unnamed_function_3489(param1,iVar5,&puStack_24);
      piVar2 = piStack_20;
      if ((piStack_20 != (int *)0x0) &&
         (iVar5 = piStack_20[1], piStack_20[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if ((piStack_10 != (int *)0x0) &&
         (iVar5 = piStack_10[1], piStack_10[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar5 = piStack_10[2];
        if ((iVar5 == 0) || (piStack_10[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
        }
      }
      iVar5 = iStack_c;
      if (iStack_c != 0) {
        if ((int)uStack_8 != 0) {
          iVar12 = iStack_c + -0x34;
          iVar6 = (int)uStack_8 * 0x38;
          do {
            piVar2 = *(int **)(iVar12 + iVar6);
            if ((piVar2 != (int *)0x0) && (iVar13 = piVar2[1], piVar2[1] = iVar13 + -1, iVar13 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
              iVar13 = piVar2[2];
              if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            iVar6 = iVar6 + -0x38;
          } while (iVar6 != 0);
        }
        uStack_8 = CONCAT44(uStack_8._4_4_,(iVar5 - iStack_c) / 0x38);
        unnamed_function_14769(iStack_c);
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3507   WASM index 3507  Address 0x803a1a35 */

void unnamed_function_3507(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  uVar3 = *(undefined4 *)(iVar2 + 0xa0);
  iVar4 = *(int *)(iVar2 + 0xa4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar2 + 0xe8) = uVar3;
  piVar5 = *(int **)(iVar2 + 0xec);
  *(int *)(iVar2 + 0xec) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_3505(*piVar1 + 200);
  iStack_8 = piVar1[4];
  iStack_4 = piVar1[5];
  uStack_10 = *(undefined8 *)(piVar1 + 4);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(piVar1 + 2,&uStack_10);
  return;
}



/* F3508   WASM index 3508  Address 0x803a1b24 */

void unnamed_function_3508(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3509(*param1,param2);
  return;
}



/* F3509   WASM index 3509  Address 0x803a1b32 */

void unnamed_function_3509(int *param1,undefined8 *param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar1 = *param1;
  uVar2 = *(undefined4 *)(iVar1 + 0xa0);
  iVar3 = *(int *)(iVar1 + 0xa4);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(iVar1 + 0xe8) = uVar2;
  piVar4 = *(int **)(iVar1 + 0xec);
  *(int *)(iVar1 + 0xec) = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar1 = piVar4[2];
    if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_3505(*param1 + 200);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_275(param1 + 2,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3510   WASM index 3510  Address 0x803a1c37 */

void unnamed_function_3510(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 *apuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (cRam001e2e88 == '\x01') {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *(undefined8 *)(puVar1 + 3) = 0;
    *puVar1 = 0x17439c;
    *(undefined8 *)(puVar1 + 1) = 1;
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    iStack_4 = 0x18dfd8;
    uStack_8 = 0x113b;
    apuStack_10[0] = (undefined4 *)export::_Znwm(8);
    apuStack_10[0][1] = puVar1;
    *apuStack_10[0] = puVar1 + 3;
    unnamed_function_6984(apuStack_10,0.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
    }
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *(undefined8 *)(puVar1 + 3) = 0;
    *puVar1 = 0x17439c;
    *(undefined8 *)(puVar1 + 1) = 1;
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    iStack_14 = 0x18dff8;
    uStack_18 = 0x113c;
    apuStack_20[0] = (undefined4 *)export::_Znwm(8);
    apuStack_20[0][1] = puVar1;
    *apuStack_20[0] = puVar1 + 3;
    unnamed_function_6987(apuStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(apuStack_20[0]);
    }
  }
  return;
}



/* F3511   WASM index 3511  Address 0x803a1dbd */

void unnamed_function_3511(int *param1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar4 = (undefined4 *)*param1;
  piVar2 = (int *)export::_Znwm(0x34);
  piVar2[3] = 0;
  piVar2[4] = 0;
  *piVar2 = 0x17439c;
  piVar2[1] = 1;
  piVar2[2] = 0;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 9) = ZEXT816(0);
  iStack_4 = 0x18dfd8;
  uStack_8 = 0x113b;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  puStack_10[1] = piVar2;
  *puStack_10 = piVar2 + 3;
  unnamed_function_6984(&puStack_10,0.0);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar1 = 0x18dfe8;
  iStack_4 = 0x18dfe8;
  uStack_8 = 0x113d;
  puStack_10 = (undefined4 *)export::_Znwm(8);
  puStack_10[1] = iVar6;
  *puStack_10 = uVar5;
  if ((char)piVar2[3] == '\x01') {
    if (*(char *)((int)piVar2 + 0xd) == '\0') {
      unnamed_function_192(puStack_10);
    }
  }
  else {
    if (piVar2[8] == piVar2[9]) {
      puVar3 = (undefined8 *)unnamed_function_180(piVar2 + 7,&puStack_10);
    }
    else {
      puVar3 = (undefined8 *)(piVar2[7] + piVar2[8] * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18dfe8;
      *puVar3 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar3 + 1) = 0x113d;
      iStack_4 = 0x1743cc;
      uStack_8 = 0;
      puVar3 = puVar3 + 2;
    }
    piVar2[8] = (int)puVar3 - piVar2[7] >> 4;
    iVar1 = iStack_4;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_10);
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
  return;
}



/* F3512   WASM index 3512  Address 0x803a1fc3 */

undefined8 * unnamed_function_3512(undefined8 *param1,double param2)

{
  double dVar1;
  
  param1[1] = param2;
  *param1 = 0;
  dVar1 = import::h::now();
  param1[2] = dVar1;
  return param1;
}



/* F3513   WASM index 3513  Address 0x803a1fde */

uint unnamed_function_3513(int param1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = import::h::now();
  dVar2 = *(double *)(param1 + 8);
  if (dVar2 == 0.0) {
    dVar3 = dRam001e2e80;
    if (dRam001e2e80 == 0.0) {
      dVar3 = 6.0;
    }
    dVar2 = dRam001e2e78;
    if (dRam001e2e78 == 0.0) {
      dVar2 = dVar3;
    }
  }
  return (uint)(dVar2 <= dVar1 - *(double *)(param1 + 0x10));
}



/* F3514   WASM index 3514  Address 0x803a2044 */

void unnamed_function_3514(undefined4 *param1,int *param2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  double dVar6;
  int iVar7;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  *param1 = puVar2 + 3;
  if (param2[1] != 0) {
    iVar7 = *param2;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar3 != (int *)0x0) {
      unnamed_function_3510(&pcStack_8);
      piVar3[1] = piVar3[1] + 1;
      puVar2[1] = puVar2[1] + 1;
      iVar1 = 0x18e008;
      iStack_c = 0x18e008;
      uStack_10 = 0x113e;
      piVar4 = (int *)export::_Znwm(0x10);
      piVar4[3] = (int)puVar2;
      piVar4[2] = (int)(puVar2 + 3);
      piVar4[1] = (int)piVar3;
      *piVar4 = iVar7;
      piStack_18 = piVar4;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          dVar6 = import::h::now();
          *(double *)(*piVar4 + 0x10) = dVar6;
          unnamed_function_192(piVar4 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&piStack_18);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x18e008;
          *puVar5 = CONCAT44(uStack_14,piVar4);
          *(undefined4 *)(puVar5 + 1) = 0x113e;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_8 + 0x14) = (int)puVar5 - *(int *)(pcStack_8 + 0x10) >> 4;
        iVar1 = iStack_c;
      }
      if (*(uint *)(iVar1 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_18);
      }
      if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar7 = piStack_4[2];
        if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      iVar7 = piVar3[1];
      piVar3[1] = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar7 = piVar3[2];
        if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3515   WASM index 3515  Address 0x803a22af */

void unnamed_function_3515(int *param1,undefined4 param2)

{
  double dVar1;
  int *piVar2;
  
  piVar2 = (int *)*param1;
  dVar1 = import::h::now();
  *(double *)(*piVar2 + 0x10) = dVar1;
  unnamed_function_192(piVar2 + 2);
  return;
}



/* F3516   WASM index 3516  Address 0x803a22d3 */

void unnamed_function_3516(undefined4 *param1,int param2)

{
  undefined4 *puVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  
  dVar2 = import::h::now();
  dVar5 = *(double *)(param2 + 8);
  if (dVar5 == 0.0) {
    uVar3 = SUB84(dRam001e2e78,0);
    uVar4 = (undefined4)((ulonglong)dRam001e2e78 >> 0x20);
    dVar5 = dRam001e2e80;
    if (dRam001e2e80 == 0.0) {
      dVar5 = 6.0;
    }
    if (dRam001e2e78 == 0.0) {
      uVar3 = SUB84(dVar5,0);
      uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
    }
  }
  else {
    uVar3 = SUB84(dVar5,0);
    uVar4 = (undefined4)((ulonglong)dVar5 >> 0x20);
  }
  if ((double)CONCAT44(uVar4,uVar3) <= dVar2 - *(double *)(param2 + 0x10)) {
    unnamed_function_3514(param1,param2);
    return;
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



/* F3517   WASM index 3517  Address 0x803a23a9 */

void unnamed_function_3517(int *param1,int param2,undefined1 (*param3) [16],undefined4 *param4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  double dVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = (int *)export::_Znwm(0x34);
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[4] = 0;
  *piVar1 = 0x18e020;
  piVar1[1] = 0;
  piVar1[2] = 0;
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *puVar2 = 0x17439c;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  piVar1[0xc] = (int)puVar2;
  piVar1[3] = param2;
  piVar1[0xb] = (int)(puVar2 + 3);
  auVar6 = *param3;
  *(undefined4 *)(*param3 + 0xc) = 0x1743cc;
  *(undefined4 *)(*param3 + 8) = 0;
  *(undefined1 (*) [16])(piVar1 + 5) = auVar6;
  piVar5 = (int *)*param4;
  if (piVar5 == (int *)0x0) {
    piVar3 = (int *)export::_Znwm(0x28);
    piVar3[6] = 0;
    piVar3[7] = 0;
    *piVar3 = 0x17a96c;
    piVar3[1] = 0;
    piVar3[2] = 0;
    dVar4 = import::h::now();
    *(double *)(piVar3 + 8) = dVar4;
    piVar5 = piVar3 + 4;
    piVar3[4] = (int)piVar5;
    piVar3[2] = piVar3[2] + 1;
    piVar3[5] = (int)piVar3;
    if (piVar3[1] == -1) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  else {
    piVar3 = (int *)param4[1];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = piVar3[1] + 1;
    }
  }
  piVar1[9] = (int)piVar5;
  piVar5 = (int *)piVar1[10];
  piVar1[10] = (int)piVar3;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar1[1] = piVar1[1] + 1;
  uStack_10 = CONCAT44(piVar1,piVar1 + 3);
  piStack_8 = piVar1 + 3;
  piStack_4 = piVar1;
  unnamed_function_3518(&uStack_10);
  *param1 = piVar1[0xb];
  iVar7 = piVar1[0xc];
  param1[1] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  iVar7 = piVar1[1];
  piVar1[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar5 = (int *)param4[1];
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3518   WASM index 3518  Address 0x803a2683 */

void unnamed_function_3518(int *param1)

{
  undefined8 *puVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  int *piVar8;
  double dVar9;
  undefined8 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  do {
    iVar4 = piVar3[1];
    if (*piVar3 <= iVar4) {
      unnamed_function_192(piVar3 + 8);
      piVar6 = (int *)param1[1];
      goto code_r0x803a2964;
    }
    piVar3[1] = iVar4 + 1;
    (**(code **)((ulonglong)(uint)piVar3[4] * 4))(piVar3 + 2,iVar4);
    iVar4 = piVar3[6];
    dVar2 = import::h::now();
    dVar7 = *(double *)(iVar4 + 8);
    if (dVar7 == 0.0) {
      dVar9 = dRam001e2e80;
      if (dRam001e2e80 == 0.0) {
        dVar9 = 6.0;
      }
      dVar7 = dRam001e2e78;
      if (dRam001e2e78 == 0.0) {
        dVar7 = dVar9;
      }
    }
  } while (dVar2 - *(double *)(iVar4 + 0x10) < dVar7);
  iVar5 = piVar3[6];
  piVar8 = (int *)piVar3[7];
  iVar4 = iVar5;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
    iVar4 = piVar3[6];
  }
  unnamed_function_3514(&pcStack_10,iVar4);
  piVar6 = (int *)param1[1];
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  iVar4 = 0x18dfc8;
  iStack_14 = 0x18dfc8;
  uStack_18 = 0x113f;
  piStack_20 = (int *)export::_Znwm(0x10);
  piStack_20[3] = (int)piVar8;
  piStack_20[2] = iVar5;
  piStack_20[1] = (int)piVar6;
  *piStack_20 = (int)piVar3;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      uStack_28 = CONCAT44(piVar6,piVar3);
      piStack_8 = piVar3;
      piStack_4 = piVar6;
      unnamed_function_3518((int *)&uStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x14) == *(int *)(pcStack_10 + 0x18)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x10,&piStack_20);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcStack_10 + 0x10) + *(int *)(pcStack_10 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar1 + 0xc) = 0x18dfc8;
      *puVar1 = CONCAT44(uStack_1c,piStack_20);
      *(undefined4 *)(puVar1 + 1) = 0x113f;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcStack_10 + 0x14) = (int)puVar1 - *(int *)(pcStack_10 + 0x10) >> 4;
    iVar4 = iStack_14;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(piStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
code_r0x803a2964:
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F3519   WASM index 3519  Address 0x803a29bb */

void unnamed_function_3519(undefined4 *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined8 *)*param1;
  uStack_8 = *(undefined4 *)puVar1;
  iStack_4 = *(int *)((int)puVar1 + 4);
  uStack_10 = *puVar1;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_3518(&uStack_10);
  return;
}



/* F3520   WASM index 3520  Address 0x803a2a0b */

void unnamed_function_3520(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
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
  return;
}



/* F3521   WASM index 3521  Address 0x803a2ad2 */

void unnamed_function_3521(int *param1,undefined8 *param2,undefined8 *param3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x18e0c8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  uStack_8 = *(undefined4 *)param2;
  iStack_4 = *(int *)((int)param2 + 4);
  uStack_18 = *param2;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)param3;
  iStack_c = *(int *)((int)param3 + 4);
  uStack_20 = *param3;
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  iVar2 = unnamed_function_3523(piVar1 + 4,&uStack_18,&uStack_20);
  param1[1] = (int)piVar1;
  *param1 = iVar2;
  piVar3 = (int *)piVar1[6];
  if (piVar3 == (int *)0x0) {
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar3[1] != -1) {
      return;
    }
    piVar1[5] = iVar2;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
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



/* F3522   WASM index 3522  Address 0x803a2c5f */

void unnamed_function_3522
               (undefined4 *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int iStack_8;
  int iStack_4;
  
  dVar1 = 0.0;
  piVar2 = (int *)*param1;
  iStack_4 = 0;
  iStack_8 = 0;
  unnamed_function_6887(param2,&iStack_4,&iStack_8);
  if (*(char *)(param4 + 0x10) == '\n') {
    dVar1 = *(double *)(param4 + 0x508);
  }
  iVar3 = *piVar2;
  dVar5 = (double)iStack_8;
  dVar4 = 1.0;
  if (1.0 <= dVar5) {
    dVar4 = dVar5;
  }
  *(double *)(iVar3 + 0x10) = (double)iStack_4 / dVar4;
  dVar4 = (dVar1 * 3.141592653589793) / 360.0;
  if (dVar1 == 0.0) {
    dVar4 = 0.5235987755982988;
  }
  dVar1 = unnamed_function_14712(dVar4);
  *(double *)(iVar3 + 8) = (dVar5 * 0.5) / dVar1;
  return;
}



/* F3523   WASM index 3523  Address 0x803a2d18 */

undefined4 * unnamed_function_3523(undefined4 *param1,undefined8 *param2,undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  
  *(undefined8 *)(param1 + 1) = 0;
  uVar5 = *param2;
  *(undefined4 *)((int)param2 + 4) = 0;
  *param1 = 0x197fec;
  uVar6 = *param3;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar2;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x18e0f0,param1 + 0x26);
  memory_copy(0,0,0x80,0x18e0f0,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x18e0f0,param1 + 0x98);
  memory_copy(0,0,0x48,0x18e170,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  *(undefined8 *)(param1 + 0xe5) = 0;
  *(undefined8 *)(param1 + 0xe0) = uVar5;
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)((int)param1 + 0x399) = 0;
  puVar3 = (undefined8 *)export::_Znwm(8);
  param1[0xe2] = puVar3;
  *puVar3 = uVar6;
  *(undefined8 *)(param1 + 0xe3) = 0x100000001;
  *(undefined1 *)(param1 + 4) = 6;
  *param1 = 0x18e0e4;
  piVar4 = *(int **)((int)param2 + 4);
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return param1;
}



/* F3524   WASM index 3524  Address 0x803a2ff5 */

void unnamed_function_3524(int *param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iStack_58;
  longlong lStack_54;
  int iStack_4c;
  longlong lStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_3c;
  undefined8 **ppuStack_34;
  int *piStack_30;
  char cStack_29;
  int iStack_28;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 ***pppuStack_c;
  int *apiStack_8 [2];
  
  param1[3] = 0;
  param1[4] = 0;
  param1[0] = 0;
  param1[1] = 0;
  param1[5] = 0;
  param1[2] = (int)(param1 + 3);
  uStack_18 = *(undefined8 *)(param3 + 0x38);
  auVar10 = *(undefined1 (*) [16])(param3 + 0x28);
  iStack_28 = auVar10._0_4_;
  uStack_24 = auVar10[4];
  uStack_23 = auVar10[5];
  uStack_22 = auVar10[6];
  uStack_21 = auVar10[7];
  uStack_20 = auVar10[8];
  uStack_1f = auVar10._9_2_;
  cStack_1d = auVar10[0xb];
  uStack_1c = auVar10._12_4_;
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 7;
  *(ulonglong *)(puVar2 + 6) =
       CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,iStack_28))));
  auVar10._1_2_ = uStack_1f;
  auVar10[0] = uStack_20;
  auVar10[3] = cStack_1d;
  auVar10._4_4_ = uStack_1c;
  auVar10._8_8_ = uStack_18;
  *(undefined1 (*) [16])(puVar2 + 8) = auVar10;
  cStack_29 = '\x05';
  ppuStack_34 = ppuRam00142ac8;
  piStack_30._0_2_ = (ushort)bRam00142acc;
  pppuStack_c = &ppuStack_34;
  piVar7 = param1 + 2;
  unnamed_function_945(apiStack_8,piVar7,&pppuStack_c);
  apiStack_8[0][7] = (int)(puVar2 + 4);
  piVar5 = (int *)apiStack_8[0][8];
  apiStack_8[0][8] = (int)puVar2;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(ppuStack_34);
  }
  uStack_18 = *(undefined8 *)(param3 + 0x50);
  auVar10 = *(undefined1 (*) [16])(param3 + 0x40);
  iStack_28 = auVar10._0_4_;
  uStack_24 = auVar10[4];
  uStack_23 = auVar10[5];
  uStack_22 = auVar10[6];
  uStack_21 = auVar10[7];
  uStack_20 = auVar10[8];
  uStack_1f = auVar10._9_2_;
  cStack_1d = auVar10[0xb];
  uStack_1c = auVar10._12_4_;
  puVar2 = (undefined4 *)export::_Znwm(0xd0);
  *puVar2 = 0x175b6c;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0xc0,0,puVar2 + 4);
  *(undefined1 *)(puVar2 + 4) = 7;
  *(ulonglong *)(puVar2 + 6) =
       CONCAT17(uStack_21,CONCAT16(uStack_22,CONCAT15(uStack_23,CONCAT14(uStack_24,iStack_28))));
  auVar1._1_2_ = uStack_1f;
  auVar1[0] = uStack_20;
  auVar1[3] = cStack_1d;
  auVar1._4_4_ = uStack_1c;
  auVar1._8_8_ = uStack_18;
  *(undefined1 (*) [16])(puVar2 + 8) = auVar1;
  cStack_29 = '\x05';
  ppuStack_34 = ppuRam00144de3;
  piStack_30._0_2_ = (ushort)bRam00144de7;
  pppuStack_c = &ppuStack_34;
  unnamed_function_945(apiStack_8,piVar7,&pppuStack_c);
  apiStack_8[0][7] = (int)(puVar2 + 4);
  piVar5 = (int *)apiStack_8[0][8];
  apiStack_8[0][8] = (int)puVar2;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(ppuStack_34);
  }
  uVar9 = *(undefined8 *)(param3 + 8);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x05';
  iStack_28 = iRam00147b4e;
  uStack_24 = uRam00147b52;
  uStack_23 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x10);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x05';
  iStack_28 = iRam00132fc1;
  uStack_24 = uRam00132fc5;
  uStack_23 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x18);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x05';
  iStack_28 = iRam0013bc97;
  uStack_24 = uRam0013bc9b;
  uStack_23 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x20);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x05';
  iStack_28 = iRam00139250;
  uStack_24 = uRam00139254;
  uStack_23 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x58);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x06';
  iStack_28 = iRam001425a2;
  uStack_24 = (undefined1)uRam001425a6;
  uStack_23 = (undefined1)((ushort)uRam001425a6 >> 8);
  uStack_22 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  *(undefined1 *)(puVar3 + 2) = 5;
  *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
  puVar3[5] = 0x3ff0000000000000;
  cStack_1d = '\x06';
  iStack_28 = iRam00132ee3;
  uStack_24 = (undefined1)uRam00132ee7;
  uStack_23 = (undefined1)((ushort)uRam00132ee7 >> 8);
  uStack_22 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x60);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x06';
  iStack_28 = iRam00148448;
  uStack_24 = (undefined1)uRam0014844c;
  uStack_23 = (undefined1)((ushort)uRam0014844c >> 8);
  uStack_22 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = 0x3ff0000000000000;
  *(undefined1 *)(puVar3 + 2) = 1;
  uStack_20 = 0;
  iStack_28 = 0x61704f75;
  uStack_24 = 99;
  uStack_23 = 0x69;
  uStack_22 = 0x74;
  uStack_21 = 0x79;
  cStack_1d = '\b';
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uVar9 = *(undefined8 *)(param3 + 0x70);
  puVar3 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar3 = 0x175b6c;
  *(undefined8 *)((int)puVar3 + 4) = 0;
  memory_fill(0,0xc0,0,puVar3 + 2);
  puVar3[3] = uVar9;
  *(undefined1 *)(puVar3 + 2) = 1;
  cStack_1d = '\x05';
  iStack_28 = iRam0012f9dc;
  uStack_24 = uRam0012f9e0;
  uStack_23 = 0;
  apiStack_8[0] = &iStack_28;
  unnamed_function_945(&ppuStack_34,piVar7,apiStack_8);
  ppuStack_34[7] = puVar3 + 2;
  piVar5 = (int *)ppuStack_34[8];
  ppuStack_34[8] = puVar3;
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(iStack_28);
  }
  uStack_3c = 0;
  puStack_40 = &uStack_3c;
  if (param1[4] != 0) {
    puVar4 = (undefined8 *)unnamed_function_943(&puStack_40,param1[3],&puStack_40);
    *(undefined8 **)(puVar4 + 1) = &uStack_3c;
    puVar3 = puVar4;
    do {
      puStack_40 = puVar3;
      puVar3 = *(undefined8 **)puStack_40;
    } while (puVar3 != (undefined8 *)0x0);
    uStack_3c = CONCAT44(param1[4],puVar4);
  }
  iStack_4c = export::_Znwm(0xa0);
  lStack_48 = -0x7fffff5fffffff68;
  memory_copy(0,0,0x98,0x121836,iStack_4c);
  *(undefined1 *)(iStack_4c + 0x98) = 0;
  iStack_58 = export::_Znwm(0x510);
  lStack_54 = -0x7ffffaeffffffaf4;
  memory_copy(0,0,0x50c,0x12a3b0,iStack_58);
  *(undefined1 *)(iStack_58 + 0x50c) = 0;
  unnamed_function_6783(&iStack_28,&puStack_40,&iStack_4c,&iStack_58);
  if (lStack_54 < 0) {
    unnamed_function_14769(iStack_58);
  }
  if (lStack_48 < 0) {
    unnamed_function_14769(iStack_4c);
  }
  ppuStack_34 = &puStack_40;
  unnamed_function_947(&ppuStack_34,(undefined4)uStack_3c);
  *(undefined1 *)(iStack_28 + 0xa1) = 0;
  *(undefined2 *)(iStack_28 + 0x71) = 0;
  *(undefined1 *)(iStack_28 + 0xa6) = 1;
  *(undefined4 *)(iStack_28 + 0x18) = 2;
  *(undefined4 *)(iStack_28 + 0x48) = 0x67;
  *(undefined8 *)(iStack_28 + 0x40) = 0xc9000000c9;
  auVar11._8_8_ = 0x64000000c9;
  auVar11._0_8_ = 0xc900000005;
  *(undefined1 (*) [16])(iStack_28 + 0x30) = auVar11;
  unnamed_function_6766(&ppuStack_34,1.0,1.0,1);
  piVar5 = (int *)export::_Znwm(0x3b8);
  *piVar5 = 0x1758f8;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar7 = piVar5 + 4;
  unnamed_function_3527(piVar7,&ppuStack_34,&iStack_28);
  piVar6 = (int *)piVar5[6];
  if (piVar6 == (int *)0x0) {
    piVar5[5] = (int)piVar7;
    piVar5[1] = piVar5[1] + 1;
    piVar5[2] = piVar5[2] + 1;
    piVar5[6] = (int)piVar5;
  }
  else {
    if (piVar6[1] != -1) goto code_r0x803a3e22;
    piVar5[5] = (int)piVar7;
    piVar5[1] = piVar5[1] + 1;
    piVar5[2] = piVar5[2] + 1;
    piVar5[6] = (int)piVar5;
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar8 = piVar5[1];
  piVar5[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
code_r0x803a3e22:
  *param1 = (int)piVar7;
  piVar7 = (int *)param1[1];
  param1[1] = (int)piVar5;
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar5 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar8 = piStack_30[1], piStack_30[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar8 = *param1;
  *(undefined1 *)(iVar8 + 499) = 0;
  unnamed_function_3528(param2,iVar8,1.0);
  param1[5] = param3;
  piVar5 = (int *)CONCAT13(uStack_21,CONCAT12(uStack_22,CONCAT11(uStack_23,uStack_24)));
  if ((piVar5 != (int *)0x0) && (iVar8 = piVar5[1], piVar5[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3525   WASM index 3525  Address 0x803a3f60 */

void unnamed_function_3525(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  char cStack_59;
  undefined1 auStack_58 [16];
  double dStack_48;
  undefined1 auStack_40 [16];
  double dStack_30;
  undefined8 uStack_28;
  int aiStack_18 [3];
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  aiStack_18[1] = param1 + 0x4c;
  aiStack_18[0] = param1 + 0x34;
  iVar1 = 0;
  do {
    piVar2 = *(int **)((int)aiStack_18 + iVar1);
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      uStack_28 = *(undefined8 *)(iVar3 + 0x60);
      dStack_30 = -*(double *)(iVar3 + 0x58);
      auStack_40._0_8_ = -SUB168(*(undefined1 (*) [16])(iVar3 + 0x48),0);
      auStack_40._8_8_ = -SUB168(*(undefined1 (*) [16])(iVar3 + 0x48),8);
      dStack_48 = *(double *)(param1 + 0x78);
      auStack_58 = *(undefined1 (*) [16])(param1 + 0x68);
      unnamed_function_4128(auStack_58,auStack_40);
      dVar4 = 1.0 - *(double *)(piVar2[5] + 0x68);
      dStack_48 = dStack_48 * dVar4 + *(double *)(piVar2[5] + 0x68);
      dVar6 = (double)auStack_58._0_8_ * dVar4;
      dVar4 = dVar4 * (double)auStack_58._8_8_;
      dVar5 = dStack_48 * dStack_48 + dVar6 * dVar6 + dVar4 * dVar4;
      auStack_58._0_8_ = 1.0 / SQRT(dVar5);
      if (dVar5 == 0.0) {
        auStack_58._0_8_ = 1.0;
      }
      dStack_48 = dStack_48 * (double)auStack_58._0_8_;
      auStack_58._8_8_ = dVar4 * (double)auStack_58._0_8_;
      auStack_58._0_8_ = dVar6 * (double)auStack_58._0_8_;
      cStack_59 = '\x06';
      uStack_5e = 0;
      uStack_64 = uRam00132ee3;
      uStack_60 = uRam00132ee7;
      puStack_c = &uStack_64;
      unnamed_function_945(aiStack_8,piVar2 + 2,&puStack_c);
      iVar3 = *(int *)(aiStack_8[0] + 0x1c);
      *(undefined8 *)(iVar3 + 8) = auStack_58._0_8_;
      *(undefined8 *)(iVar3 + 0x10) = auStack_58._8_8_;
      *(double *)(iVar3 + 0x18) = dStack_48;
      if (cStack_59 < '\0') {
        unnamed_function_14769(uStack_64);
      }
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 != 8);
  return;
}



/* F3526   WASM index 3526  Address 0x803a4110 */

void unnamed_function_3526(int param1,double param2)

{
  byte *pbVar1;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  *(double *)(param1 + 0x98) = param2;
  uStack_18 = 0;
  uStack_20 = 0x7974696361704f75;
  cStack_15 = '\b';
  puStack_c = &uStack_20;
  unnamed_function_945(aiStack_8,param1 + 0x3c,&puStack_c);
  pbVar1 = *(byte **)(aiStack_8[0] + 0x1c);
  *(double *)(pbVar1 + 8) = 1.0 - param2;
  if ((*pbVar1 & 0xfe) == 2) {
    *(int *)(pbVar1 + 0x88) = (int)(1.0 - param2);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  uStack_18 = 0;
  uStack_20 = 0x7974696361704f75;
  cStack_15 = '\b';
  puStack_c = &uStack_20;
  unnamed_function_945(aiStack_8,param1 + 0x54,&puStack_c);
  pbVar1 = *(byte **)(aiStack_8[0] + 0x1c);
  *(double *)(pbVar1 + 8) = param2;
  if ((*pbVar1 & 0xfe) == 2) {
    *(int *)(pbVar1 + 0x88) = (int)param2;
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  *(bool *)(*(int *)(param1 + 0x34) + 0x1f0) = param2 < 0.999;
  *(bool *)(*(int *)(param1 + 0x4c) + 0x1f0) = 0.001 < param2;
  return;
}



/* F3527   WASM index 3527  Address 0x803a4287 */

void unnamed_function_3527(undefined4 *param1,undefined8 *param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar4 = *(undefined4 *)((int)param2 + 4);
  uVar5 = *(undefined4 *)param2;
  *param2 = 0;
  uVar6 = *param3;
  iVar7 = param3[1];
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  param1[3] = iRam001e4880;
  memory_fill(0,0x4c,0,param1 + 5);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x1c) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0x18) = auVar2;
  *(undefined8 *)(param1 + 0x24) = 0;
  memory_copy(0,0,0x80,0x18e278,param1 + 0x26);
  memory_copy(0,0,0x80,0x18e278,param1 + 0x46);
  param1[0x66] = 0x101;
  memory_fill(0,0x50,0,param1 + 0x68);
  param1[0x80] = 1;
  *(undefined8 *)(param1 + 0x7e) = 0;
  param1[0x7c] = 0x1000001;
  *(undefined1 (*) [16])(param1 + 0x81) = ZEXT816(0);
  param1[0x85] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x86) = ZEXT816(0);
  param1[0x8a] = 0x3f800000;
  *(undefined1 (*) [16])(param1 + 0x8b) = ZEXT816(0);
  param1[0x97] = 0x1743cc;
  param1[0x96] = 0x173;
  param1[0x93] = 0x1743cc;
  param1[0x92] = 0x173;
  param1[0x8f] = 0x3f800000;
  memory_copy(0,0,0x80,0x18e278,param1 + 0x98);
  memory_copy(0,0,0x48,0x18e2f8,param1 + 0xb8);
  param1[0xcf] = 0;
  *(undefined1 (*) [16])(param1 + 0xca) = ZEXT816(0);
  *(undefined1 *)(param1 + 0xce) = 0;
  *(undefined8 *)(param1 + 0xd2) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param1 + 0xd4) = ZEXT816(0);
  param1[0xdf] = 0x1743cc;
  param1[0xde] = 0x174;
  *(undefined8 *)(param1 + 0xda) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0xe5) = 0;
  param1[0xe1] = uVar4;
  param1[0xe0] = uVar5;
  *param1 = 0x17579c;
  *(undefined8 *)((int)param1 + 0x399) = 0;
  *(undefined1 *)(param1 + 4) = 3;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = iVar7;
  *puVar3 = uVar6;
  param1[0xe2] = puVar3;
  *(undefined8 *)(param1 + 0xe3) = 0x100000001;
  return;
}



/* F3528   WASM index 3528  Address 0x803a453a */

void unnamed_function_3528(int param1,int param2,double param3)

{
  undefined1 auVar1 [16];
  int iVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  double dVar5;
  int iStack_28;
  undefined4 uStack_24;
  double dStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  int iStack_8;
  
  pauStack_14 = (undefined1 (*) [16])(*(int *)(param1 + 0x28) + *(int *)(param1 + 0x2c) * 0x10);
  iStack_8 = param1 + 0x28;
  piStack_c = &iStack_28;
  ppauStack_10 = &pauStack_14;
  iStack_28 = param2;
  dStack_20 = param3;
  if (*(int *)(param1 + 0x2c) == *(int *)(param1 + 0x30)) {
    unnamed_function_319(&ppauStack_10);
    pauVar4 = pauStack_14;
  }
  else {
    auVar1._4_4_ = uStack_24;
    auVar1._0_4_ = param2;
    auVar1._8_8_ = param3;
    *pauStack_14 = auVar1;
    pauVar4 = pauStack_14 + 1;
  }
  *(int *)(param1 + 0x2c) = (int)pauVar4 - *(int *)(param1 + 0x28) >> 4;
  dVar5 = *(double *)(param1 + 0x20);
  *(double *)(param2 + 0x1f8) = param3 + dVar5;
  iVar2 = **(int **)(param2 + 0x388);
  piVar3 = (int *)(*(int **)(param2 + 0x388))[1];
  if (piVar3 == (int *)0x0) {
    *(bool *)(iVar2 + 0x71) = 0.0 < dVar5;
  }
  else {
    piVar3[1] = piVar3[1] + 1;
    *(bool *)(iVar2 + 0x71) = 0.0 < dVar5;
    iVar2 = piVar3[1];
    piVar3[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F3529   WASM index 3529  Address 0x803a4677 */

int unnamed_function_3529(int param1,int *param2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *param1_00;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  
  piVar2 = *(int **)(param1 + 4);
  if (piVar2 != (int *)0x0) {
    uVar4 = (uint)*(char *)((int)param2 + 0xb);
    uVar3 = param2[1];
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    param1_00 = (int *)*param2;
    if (-1 < (int)uVar4) {
      param1_00 = param2;
    }
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar2 + 0x1b);
        param2_00 = (int *)piVar2[4];
        if (-1 < (int)uVar4) {
          param2_00 = piVar2 + 4;
        }
        uVar5 = piVar2[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (uVar3 <= uVar5) {
          uVar4 = uVar3;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
        if (iVar1 == 0) break;
        if (-1 < iVar1) goto code_r0x803a4707;
code_r0x803a4713:
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return param1 + 4;
        }
      }
      if (uVar5 == uVar3) {
        return (int)piVar2;
      }
      if (uVar3 < uVar5) goto code_r0x803a4713;
code_r0x803a4707:
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  }
  return param1 + 4;
}



/* F3530   WASM index 3530  Address 0x803a4721 */

uint unnamed_function_3530(undefined4 param1,undefined8 *param2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(uint *)(param2 + 1);
    uStack_10 = *param2;
  }
  uVar9 = (uint)uStack_8._3_1_;
  uVar7 = uStack_10._4_4_;
  if (-1 < (int)uVar9) {
    uVar7 = uVar9;
  }
  pbVar5 = (byte *)uStack_10;
  if (uVar7 != 0) {
    if (-1 < (int)uVar9) {
      pbVar5 = (byte *)&uStack_10;
    }
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 | 0x20;
      if (0x19 < (int)(char)bVar1 - 0x41U) {
        bVar8 = bVar1;
      }
      *pbVar5 = bVar8;
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar9 = uStack_8 >> 0x18;
    pbVar5 = (byte *)uStack_10;
  }
  uVar7 = uStack_10._4_4_;
  pbVar2 = pbVar5;
  if (-1 < (char)uVar9) {
    uVar7 = uVar9;
    pbVar2 = (byte *)&uStack_10;
  }
  pbVar6 = pbVar2 + uVar7;
  pbVar4 = pbVar2;
  while (((pbVar3 = pbVar6, 0xb < (int)uVar7 &&
          (pbVar4 = (byte *)unnamed_function_14742(pbVar4,0x66,uVar7 - 0xb), pbVar4 != (byte *)0x0))
         && (pbVar3 = pbVar4,
            *(longlong *)pbVar4 != 0x74736e6f69737566 || *(int *)(pbVar4 + 8) != 0x6e5f7261))) {
    pbVar4 = pbVar4 + 1;
    uVar7 = (int)pbVar6 - (int)pbVar4;
  }
  if ((char)uVar9 < '\0') {
    unnamed_function_14769(pbVar5);
  }
  return (uint)(pbVar6 != pbVar3 && (int)pbVar3 - (int)pbVar2 != -1);
}



/* F3531   WASM index 3531  Address 0x803a4873 */

void unnamed_function_3531(int *param1,int *param2)

{
  if (*param2 == 0) {
    unnamed_function_3533(*param1 + 0xc);
    return;
  }
  unnamed_function_3532(*param1,param2);
  return;
}



/* F3532   WASM index 3532  Address 0x803a4896 */

void unnamed_function_3532(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 ***pppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 **ppuVar6;
  undefined4 *param1_00;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 **ppuVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iStack_7c;
  int *piStack_78;
  char cStack_71;
  undefined8 **ppuStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined2 uStack_67;
  char cStack_65;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_54;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  int *piStack_3c;
  undefined8 ***pppuStack_38;
  int *piStack_34;
  int iStack_28;
  int *piStack_24;
  undefined1 auStack_20 [16];
  double dStack_10;
  undefined4 uStack_8;
  
  puVar15 = (undefined8 *)0x0;
  if (*param2 == 0) {
    unnamed_function_192(param1 + 1);
    return;
  }
  param1_00 = (undefined4 *)*param1;
  unnamed_function_6778(&iStack_28);
  iVar7 = *param2;
  iVar8 = param2[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  *(int *)(iStack_28 + 0x128) = iVar7;
  piVar9 = *(int **)(iStack_28 + 300);
  *(int *)(iStack_28 + 300) = iVar8;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined1 *)(iStack_28 + 0xa6) = 1;
  *(undefined4 *)(iStack_28 + 0x18) = 2;
  *(undefined1 *)(iStack_28 + 0xa1) = 0;
  *(undefined2 *)(iStack_28 + 0x71) = 0;
  *(undefined4 *)(iStack_28 + 0x38) = 0xcd;
  *(undefined8 *)(iStack_28 + 0x30) = 0xcc00000005;
  unnamed_function_6766(auStack_20,10.0,10.0,1);
  piVar9 = (int *)export::_Znwm(0x3b8);
  *piVar9 = 0x1758f8;
  piVar9[1] = 0;
  piVar9[2] = 0;
  piVar11 = piVar9 + 4;
  unnamed_function_3527(piVar11,auStack_20,&iStack_28);
  piVar10 = (int *)piVar9[6];
  if (piVar10 == (int *)0x0) {
    piVar9[5] = (int)piVar11;
    piVar9[1] = piVar9[1] + 1;
    piVar9[2] = piVar9[2] + 1;
    piVar9[6] = (int)piVar9;
code_r0x803a4a66:
    iVar7 = piVar9[1];
    piVar9[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
  }
  else if (piVar10[1] == -1) {
    piVar9[5] = (int)piVar11;
    piVar9[1] = piVar9[1] + 1;
    piVar9[2] = piVar9[2] + 1;
    piVar9[6] = (int)piVar9;
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
    goto code_r0x803a4a66;
  }
  param1_00[4] = piVar11;
  piVar11 = (int *)param1_00[5];
  param1_00[5] = piVar9;
  if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar7 = *(int *)(auStack_20._4_4_ + 8);
    if ((iVar7 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(auStack_20._4_4_);
    }
  }
  iVar7 = param1_00[4];
  *(undefined8 *)(iVar7 + 0x40) = 0x4028000000000000;
  *(undefined8 *)(iVar7 + 0x38) = 0x4020000000000000;
  *(undefined8 *)(iVar7 + 0x30) = 0;
  uStack_8 = 0;
  dStack_10 = 0.0;
  auStack_20 = ZEXT816(0);
  unnamed_function_4135(auStack_20,iVar7 + 0x48);
  unnamed_function_4133(iVar7 + 0x48,(double)auStack_20._0_8_,3.141592653589793,dStack_10,0);
  iVar7 = param1_00[4];
  *(undefined4 *)(iStack_28 + 0x1ec) = 0x1157;
  *(undefined1 *)(iVar7 + 499) = 0;
  iVar7 = *(int *)(iStack_28 + 0x1f0);
  *(undefined4 *)(iStack_28 + 0x1f0) = 0x18e350;
  uVar12 = *(uint *)(iVar7 + 4);
  if (uVar12 != 0) {
    (**(code **)((ulonglong)uVar12 * 4))(*(undefined4 *)(iStack_28 + 0x1e4));
  }
  unnamed_function_3528(param1_00,param1_00[4],2.0);
  uVar13 = *param1_00;
  iVar7 = param1_00[5];
  auStack_20._0_8_ = *(undefined8 *)(param1_00 + 4);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  unnamed_function_6805(uVar13,auStack_20);
  uVar13 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar7 = *(int *)(uVar13 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar13 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar13 + 0x10) * 4))(uVar13);
    }
  }
  uStack_48 = 0;
  puStack_4c = &uStack_48;
  unnamed_function_3545(&uStack_54);
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined8 *)(puVar5 + 0x27) = uStack_54;
  *(undefined1 *)(puVar5 + 4) = 10;
  cStack_65 = '\x06';
  ppuStack_70 = ppuRam00142517;
  uStack_6c = (undefined1)uRam0014251b;
  uStack_6b = (undefined1)((ushort)uRam0014251b >> 8);
  uStack_6a = 0;
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined1 *)(puVar5 + 4) = 1;
  cStack_65 = '\x05';
  ppuStack_70 = ppuRam0014363f;
  uStack_6c = uRam00143643;
  uStack_6b = 0;
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  uStack_60 = uRam0018e238;
  ppuStack_70 = auRam0018e228._0_4_;
  uStack_6c = auRam0018e228[4];
  uStack_6b = auRam0018e228[5];
  uStack_6a = auRam0018e228[6];
  uStack_69 = auRam0018e228[7];
  uStack_68 = auRam0018e228[8];
  uStack_67 = auRam0018e228._9_2_;
  cStack_65 = auRam0018e228[0xb];
  uStack_64 = auRam0018e228._12_4_;
  ppuVar6 = (undefined8 **)export::_Znwm(0xd0);
  *ppuVar6 = (undefined8 *)0x175b6c;
  ppuVar6[1] = (undefined8 *)0x0;
  ppuVar6[2] = (undefined8 *)0x0;
  memory_fill(0,0xc0,0,ppuVar6 + 4);
  *(undefined1 *)(ppuVar6 + 4) = 7;
  *(ulonglong *)(ppuVar6 + 6) =
       CONCAT17(uStack_69,CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,ppuStack_70))));
  auVar1._1_2_ = uStack_67;
  auVar1[0] = uStack_68;
  auVar1[3] = cStack_65;
  auVar1._4_4_ = uStack_64;
  auVar1._8_8_ = uStack_60;
  *(undefined1 (*) [16])(ppuVar6 + 8) = auVar1;
  cStack_71 = '\x06';
  iStack_7c = iRam00137d87;
  piStack_78._0_3_ = (uint3)uRam00137d8b;
  piStack_3c = &iStack_7c;
  unnamed_function_945(&pppuStack_38,&puStack_4c,&piStack_3c);
  pppuVar3 = pppuStack_38;
  pppuStack_38[7] = ppuVar6 + 4;
  ppuVar14 = pppuVar3[8];
  pppuVar3[8] = ppuVar6;
  if ((ppuVar14 != (undefined8 **)0x0) &&
     (puVar16 = ppuVar14[1], ppuVar14[1] = (undefined8 *)((int)puVar16 + -1),
     puVar16 == (undefined8 *)0x0)) {
    (**(code **)((ulonglong)*(uint *)(*ppuVar14 + 1) * 4))(ppuVar14);
    puVar16 = ppuVar14[2];
    if ((puVar16 == (undefined8 *)0x0) ||
       (ppuVar14[2] = (undefined8 *)((int)puVar16 + -1), puVar16 == (undefined8 *)0x0)) {
      (**(code **)((ulonglong)*(uint *)(*ppuVar14 + 2) * 4))(ppuVar14);
    }
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(iStack_7c);
  }
  uStack_60 = uRam0018e250;
  ppuStack_70 = auRam0018e240._0_4_;
  uStack_6c = auRam0018e240[4];
  uStack_6b = auRam0018e240[5];
  uStack_6a = auRam0018e240[6];
  uStack_69 = auRam0018e240[7];
  uStack_68 = auRam0018e240[8];
  uStack_67 = auRam0018e240._9_2_;
  cStack_65 = auRam0018e240[0xb];
  uStack_64 = auRam0018e240._12_4_;
  ppuVar6 = (undefined8 **)export::_Znwm(0xd0);
  *ppuVar6 = (undefined8 *)0x175b6c;
  ppuVar6[1] = (undefined8 *)0x0;
  ppuVar6[2] = (undefined8 *)0x0;
  memory_fill(0,0xc0,0,ppuVar6 + 4);
  *(undefined1 *)(ppuVar6 + 4) = 7;
  *(ulonglong *)(ppuVar6 + 6) =
       CONCAT17(uStack_69,CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,ppuStack_70))));
  auVar2._1_2_ = uStack_67;
  auVar2[0] = uStack_68;
  auVar2[3] = cStack_65;
  auVar2._4_4_ = uStack_64;
  auVar2._8_8_ = uStack_60;
  *(undefined1 (*) [16])(ppuVar6 + 8) = auVar2;
  cStack_71 = '\x06';
  iStack_7c = iRam00137a55;
  piStack_78._0_3_ = (uint3)uRam00137a59;
  piStack_3c = &iStack_7c;
  unnamed_function_945(&pppuStack_38,&puStack_4c,&piStack_3c);
  pppuVar3 = pppuStack_38;
  pppuStack_38[7] = ppuVar6 + 4;
  ppuVar14 = pppuVar3[8];
  pppuVar3[8] = ppuVar6;
  if ((ppuVar14 != (undefined8 **)0x0) &&
     (puVar16 = ppuVar14[1], ppuVar14[1] = (undefined8 *)((int)puVar16 + -1),
     puVar16 == (undefined8 *)0x0)) {
    (**(code **)((ulonglong)*(uint *)(*ppuVar14 + 1) * 4))(ppuVar14);
    puVar16 = ppuVar14[2];
    if ((puVar16 == (undefined8 *)0x0) ||
       (ppuVar14[2] = (undefined8 *)((int)puVar16 + -1), puVar16 == (undefined8 *)0x0)) {
      (**(code **)((ulonglong)*(uint *)(*ppuVar14 + 2) * 4))(ppuVar14);
    }
  }
  if (cStack_71 < '\0') {
    unnamed_function_14769(iStack_7c);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  auVar17._8_8_ = 0x3ff0000000000000;
  auVar17._0_8_ = 0x3ff599999999999a;
  *(undefined1 (*) [16])(puVar5 + 10) = auVar17;
  auVar18._8_8_ = 0x3fe51eb851eb851f;
  auVar18._0_8_ = 0x4008000000000000;
  *(undefined1 (*) [16])(puVar5 + 6) = auVar18;
  *(undefined1 *)(puVar5 + 4) = 6;
  cStack_65 = '\x05';
  ppuStack_70 = ppuRam001482c1;
  uStack_6c = uRam001482c5;
  uStack_6b = 0;
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined8 *)(puVar5 + 6) = 0x3ff0000000000000;
  *(undefined1 *)(puVar5 + 4) = 1;
  uStack_68 = 0;
  ppuStack_70 = (undefined8 **)0x61704f75;
  uStack_6c = 99;
  uStack_6b = 0x69;
  uStack_6a = 0x74;
  uStack_69 = 0x79;
  cStack_65 = '\b';
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  auVar19._8_8_ = 0x3fee666666666666;
  auVar19._0_8_ = 0x3fe6666666666666;
  *(undefined1 (*) [16])(puVar5 + 10) = auVar19;
  auVar20._8_8_ = 0x3ff0000000000000;
  auVar20._0_8_ = 0x3fe28f5c28f5c28f;
  *(undefined1 (*) [16])(puVar5 + 6) = auVar20;
  *(undefined1 *)(puVar5 + 4) = 6;
  cStack_65 = '\x05';
  ppuStack_70 = ppuRam00131c02;
  uStack_6c = uRam00131c06;
  uStack_6b = 0;
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  puVar5 = (undefined4 *)export::_Znwm(0xd0);
  *puVar5 = 0x175b6c;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xc0,0,puVar5 + 4);
  *(undefined8 *)(puVar5 + 6) = 0x3fe0a3d70a3d70a4;
  *(undefined1 *)(puVar5 + 4) = 1;
  cStack_65 = '\x05';
  ppuStack_70 = ppuRam0012f9dc;
  uStack_6c = uRam0012f9e0;
  uStack_6b = 0;
  pppuStack_38 = &ppuStack_70;
  unnamed_function_945(&iStack_7c,&puStack_4c,&pppuStack_38);
  *(undefined4 **)(iStack_7c + 0x1c) = puVar5 + 4;
  piVar9 = *(int **)(iStack_7c + 0x20);
  *(undefined4 **)(iStack_7c + 0x20) = puVar5;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppuStack_70);
  }
  uStack_6c = SUB41(param1_00,0);
  uStack_6b = (undefined1)((uint)param1_00 >> 8);
  uStack_6a = (undefined1)((uint)param1_00 >> 0x10);
  uStack_69 = (undefined1)((uint)param1_00 >> 0x18);
  ppuStack_70 = &puStack_4c;
  unnamed_function_3535(&iStack_7c,&ppuStack_70,0.0,0.5,200,0xca);
  unnamed_function_3535(&pppuStack_38,&ppuStack_70,1.0,1.0,0xc9,0xc9);
  if (piStack_78 != (int *)0x0) {
    piStack_78[1] = piStack_78[1] + 1;
  }
  param1_00[0x29] = iStack_7c;
  piVar9 = (int *)param1_00[0x2a];
  param1_00[0x2a] = piStack_78;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  param1_00[0x2b] = pppuStack_38;
  piVar9 = (int *)param1_00[0x2c];
  param1_00[0x2c] = piStack_34;
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (pppuStack_38[0xe3] == (undefined8 **)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    puVar15 = *pppuStack_38[0xe2];
    piVar9 = (int *)pppuStack_38[0xe2][1];
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9[1] = piVar9[1] + 1;
    }
  }
  puVar16 = (undefined8 *)(param1_00 + 0x2d);
  if (puVar16 == puVar15 + 0x36) goto code_r0x803a57c4;
  if (param1_00[0x2f] == 0) {
    puVar5 = (undefined4 *)
             unnamed_function_943(puVar16,*(undefined4 *)((int)puVar15 + 0x1b4),puVar16);
    param1_00[0x2e] = puVar5;
    puVar4 = param1_00 + 0x2e;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[2] = puVar4;
      goto code_r0x803a57a0;
    }
  }
  else {
    puVar5 = (undefined4 *)
             unnamed_function_944
                       (puVar16,param1_00[0x2e],*(undefined4 *)((int)puVar15 + 0x1b4),puVar16);
    param1_00[0x2e] = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      puVar4 = param1_00 + 0x2e;
    }
    else {
code_r0x803a57a0:
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
  }
  param1_00[0x2d] = puVar4;
  param1_00[0x2f] = *(undefined4 *)(puVar15 + 0x37);
code_r0x803a57c4:
  if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  *(undefined1 *)(param1_00 + 0x28) = 1;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piStack_34[2];
    if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  piVar9 = piStack_78;
  if ((piStack_78 != (int *)0x0) && (iVar7 = piStack_78[1], piStack_78[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_78 + 8) * 4))(piStack_78);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  ppuStack_70 = &puStack_4c;
  unnamed_function_947(&ppuStack_70,(undefined4)uStack_48);
  unnamed_function_192(param1 + 1);
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  return;
}



/* F3533   WASM index 3533  Address 0x803a594c */

void unnamed_function_3533(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined8 *puStack_28;
  longlong lStack_24;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_1c[1][5] = 0;
  auVar2._13_3_ = uRam001442c2;
  auVar2._0_13_ = auRam001442b5;
  *pauStack_1c = auVar2;
  *(ulonglong *)(*pauStack_1c + 0xd) = CONCAT53(uRam001442c5,uRam001442c2);
  lStack_18 = -0x7fffffdfffffffeb;
  puStack_28 = (undefined8 *)export::_Znwm(0x20);
  *(undefined1 *)((int)puStack_28 + 0x1d) = 0;
  *puStack_28 = uRam00136084;
  auVar1._13_3_ = uRam00136099;
  auVar1._0_13_ = auRam0013608c;
  *(undefined1 (*) [16])(puStack_28 + 1) = auVar1;
  *(ulonglong *)((int)puStack_28 + 0x15) = CONCAT53(uRam0013609c,uRam00136099);
  lStack_24 = -0x7fffffdfffffffe3;
  uStack_2c = 0;
  uStack_30 = 0;
  unnamed_function_4008(&pcStack_10,&pauStack_1c,&puStack_28,&uStack_30);
  uVar6 = param1[1];
  uVar7 = *param1;
  iVar8 = param1[2];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iStack_34 = 0x18e360;
  uStack_38 = 0x1158;
  puStack_40 = (undefined4 *)export::_Znwm(0xc);
  pcVar3 = pcStack_10;
  puStack_40[2] = iVar8;
  puStack_40[1] = uVar6;
  *puStack_40 = uVar7;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      unnamed_function_3532(puStack_40,pcStack_10 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_40);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *puVar5 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar5 + 1) = uStack_38;
      *(int *)((int)puVar5 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcVar3 + 0x1c) = (int)puVar5 - *(int *)(pcVar3 + 0x18) >> 4;
  }
  uVar6 = param1[1];
  uVar7 = *param1;
  iVar8 = param1[2];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  iVar4 = 0x18e370;
  iStack_44 = 0x18e370;
  uStack_48 = 0x1159;
  puStack_50 = (undefined4 *)export::_Znwm(0xc);
  puStack_50[2] = iVar8;
  puStack_50[1] = uVar6;
  *puStack_50 = uVar7;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\x01') {
      uStack_8 = 0;
      unnamed_function_3532(puStack_50,&uStack_8);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
      puVar5 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_50);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar5 + 0xc) = 0x18e370;
      *puVar5 = CONCAT44(uStack_4c,puStack_50);
      *(undefined4 *)(puVar5 + 1) = 0x1159;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar5 = puVar5 + 2;
    }
    *(int *)(pcStack_10 + 0x28) = (int)puVar5 - *(int *)(pcStack_10 + 0x24) >> 4;
    iVar4 = iStack_44;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if (lStack_24 < 0) {
    unnamed_function_14769(puStack_28);
  }
  if (lStack_18 < 0) {
    unnamed_function_14769(pauStack_1c);
  }
  return;
}



/* F3534   WASM index 3534  Address 0x803a5cc7 */

void unnamed_function_3534(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3533(*param1);
  return;
}



/* F3535   WASM index 3535  Address 0x803a5cd3 */

void unnamed_function_3535
               (int *param1,int *param2,double param3,double param4,undefined8 *param5,
               undefined8 *param6)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *param1_00;
  int *piVar7;
  undefined4 param1_01;
  int iStack_4c;
  longlong lStack_48;
  int iStack_40;
  longlong lStack_3c;
  undefined8 *puStack_34;
  undefined8 uStack_30;
  undefined8 **ppuStack_28;
  int *piStack_24;
  char cStack_1d;
  undefined8 *puStack_1c;
  undefined8 uStack_18;
  undefined8 ***pppuStack_c;
  undefined8 **ppuStack_8;
  int *piStack_4;
  
  iVar4 = param2[1];
  uStack_18 = 0;
  iVar5 = *param2;
  puStack_1c = &uStack_18;
  if (*(int *)(iVar5 + 8) != 0) {
    puVar3 = (undefined8 *)unnamed_function_943(&puStack_1c,*(undefined4 *)(iVar5 + 4),&puStack_1c);
    *(undefined8 **)(puVar3 + 1) = &uStack_18;
    puVar2 = puVar3;
    do {
      puStack_1c = puVar2;
      puVar2 = *(undefined8 **)puStack_1c;
    } while (puVar2 != (undefined8 *)0x0);
    uStack_18 = CONCAT44(*(undefined4 *)(iVar5 + 8),puVar3);
  }
  puVar2 = (undefined8 *)export::_Znwm(0xd0);
  *(undefined4 *)puVar2 = 0x175b6c;
  *(undefined8 *)((int)puVar2 + 4) = 0;
  memory_fill(0,0xc0,0,puVar2 + 2);
  puVar2[3] = param3;
  *(undefined1 *)(puVar2 + 2) = 1;
  cStack_1d = '\x05';
  ppuStack_28 = ppuRam0014516a;
  piStack_24._0_2_ = (ushort)bRam0014516e;
  pppuStack_c = &ppuStack_28;
  unnamed_function_945(&ppuStack_8,&puStack_1c,&pppuStack_c);
  ppuStack_8[7] = puVar2 + 2;
  piVar6 = (int *)ppuStack_8[8];
  ppuStack_8[8] = puVar2;
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(ppuStack_28);
  }
  uStack_30 = 0;
  puStack_34 = &uStack_30;
  if (uStack_18._4_4_ != 0) {
    puVar3 = (undefined8 *)unnamed_function_943(&puStack_34,(undefined4)uStack_18,&puStack_34);
    *(undefined8 **)(puVar3 + 1) = &uStack_30;
    puVar2 = puVar3;
    do {
      puStack_34 = puVar2;
      puVar2 = *(undefined8 **)puStack_34;
    } while (puVar2 != (undefined8 *)0x0);
    uStack_30 = CONCAT44(uStack_18._4_4_,puVar3);
  }
  iStack_40 = export::_Znwm(0xa0);
  lStack_3c = -0x7fffff5fffffff68;
  memory_copy(0,0,0x98,0x121836,iStack_40);
  *(undefined1 *)(iStack_40 + 0x98) = 0;
  iStack_4c = export::_Znwm(0x3d0);
  lStack_48 = -0x7ffffc2ffffffc34;
  memory_copy(0,0,0x3cc,0x12bae4,iStack_4c);
  *(undefined1 *)(iStack_4c + 0x3cc) = 0;
  unnamed_function_6783(&ppuStack_28,&puStack_34,&iStack_40,&iStack_4c);
  if (lStack_48 < 0) {
    unnamed_function_14769(iStack_4c);
  }
  if (lStack_3c < 0) {
    unnamed_function_14769(iStack_40);
  }
  ppuStack_8 = &puStack_34;
  unnamed_function_947(&ppuStack_8,(undefined4)uStack_30);
  *(undefined1 *)((int)ppuStack_28 + 0xa1) = 0;
  *(undefined2 *)((int)ppuStack_28 + 0x71) = 0;
  *(undefined1 *)((int)ppuStack_28 + 0xa6) = 1;
  ppuStack_28[6] = (undefined8 *)0x2;
  auVar1._8_8_ = 0x67000000c9;
  auVar1._0_8_ = 0xc900000064;
  *(undefined1 (*) [16])(ppuStack_28 + 0xf) = auVar1;
  ppuStack_28[0xe] = param6;
  ppuStack_28[0xd] = param5;
  ppuStack_28[0xc] = (undefined8 *)0x5;
  unnamed_function_6766(&ppuStack_8,26.0,26.0,1);
  piVar6 = (int *)export::_Znwm(0x3b8);
  *piVar6 = 0x1758f8;
  piVar6[1] = 0;
  piVar6[2] = 0;
  param1_00 = piVar6 + 4;
  unnamed_function_3527(param1_00,&ppuStack_8,&ppuStack_28);
  param1[1] = (int)piVar6;
  *param1 = (int)param1_00;
  piVar7 = (int *)piVar6[6];
  if (piVar7 == (int *)0x0) {
    piVar6[5] = (int)param1_00;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
  }
  else {
    if (piVar7[1] != -1) goto code_r0x803a60ea;
    piVar6[5] = (int)param1_00;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar5 = piVar6[1];
  piVar6[1] = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x803a60ea:
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  iVar5 = *param1;
  *(undefined1 *)(iVar5 + 499) = 0;
  unnamed_function_3528(iVar4,iVar5,param4);
  param1_01 = *(undefined4 *)(iVar4 + 0x10);
  ppuStack_8 = (undefined8 **)*param1;
  piStack_4 = (int *)param1[1];
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_6805(param1_01,&ppuStack_8);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  ppuStack_28 = &puStack_1c;
  unnamed_function_947(&ppuStack_28,(undefined4)uStack_18);
  return;
}



/* F3536   WASM index 3536  Address 0x803a6259 */

void unnamed_function_3536(undefined4 param1,undefined4 *param2)

{
  undefined1 (*param1_00) [16];
  longlong *plVar1;
  undefined1 (*param1_01) [16];
  undefined1 (*param4) [16];
  undefined4 *puVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  undefined4 *param1_02;
  
  param1_00 = (undefined1 (*) [16])export::_Znwm(0x20);
  param1_00[1][8] = uRam0015566b;
  *(undefined8 *)param1_00[1] = uRam00155663;
  *param1_00 = auRam00155653;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar4 = param2[1];
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (0x18 < iVar4) {
    puVar2 = (undefined4 *)*param2;
    if (-1 < iVar5) {
      puVar2 = param2;
    }
    plVar3 = (longlong *)((int)puVar2 + iVar4);
    param1_02 = puVar2;
    while (plVar1 = (longlong *)unnamed_function_14742(param1_02,0x23,iVar4 + -0x18),
          plVar1 != (longlong *)0x0) {
      if ((*plVar1 == *(longlong *)*param1_00 &&
          *(longlong *)((int)plVar1 + 9) == *(longlong *)(*param1_00 + 9)) &&
          (plVar1[1] == *(longlong *)(*param1_00 + 8) &&
          *(longlong *)((int)plVar1 + 0x11) == *(longlong *)(param1_00[1] + 1))) {
        if ((plVar1 != plVar3) && ((int)plVar1 - (int)puVar2 != -1)) {
          param1_01 = (undefined1 (*) [16])export::_Znwm(0x20);
          *(undefined2 *)(param1_01[1] + 9) = 10;
          param1_01[1][8] = uRam0015566b;
          *(undefined8 *)param1_01[1] = uRam00155663;
          *param1_01 = auRam00155653;
          param4 = (undefined1 (*) [16])export::_Znwm(0x40);
          param4[3][10] = 0;
          *(undefined2 *)(param4[1] + 8) = *(undefined2 *)(param1_01[1] + 8);
          *(undefined8 *)param4[1] = *(undefined8 *)param1_01[1];
          *param4 = *param1_01;
          *(undefined1 (*) [16])(param4[1] + 10) = auRam00156c7c;
          *(undefined1 (*) [16])(param4[2] + 10) = auRam00156c8c;
          unnamed_function_14769(param1_01);
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
                    (param2,(int)plVar1 - (int)puVar2,0x19,param4,0x3a);
          unnamed_function_14769(param4);
        }
        break;
      }
      param1_02 = (undefined4 *)((int)plVar1 + 1);
      iVar4 = (int)plVar3 - (int)param1_02;
      if (iVar4 < 0x19) break;
    }
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F3537   WASM index 3537  Address 0x803a63d7 */

void unnamed_function_3537(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3532(*param1,param2);
  return;
}



/* F3538   WASM index 3538  Address 0x803a63e4 */

void unnamed_function_3538(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  unnamed_function_3532(*param1,&uStack_8);
  return;
}



/* F3539   WASM index 3539  Address 0x803a640b */

undefined8 * unnamed_function_3539(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3540   WASM index 3540  Address 0x803a643f */

undefined8 * unnamed_function_3540(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3541   WASM index 3541  Address 0x803a649c */

void unnamed_function_3541(int param1)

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



/* F3542   WASM index 3542  Address 0x803a6556 */

void unnamed_function_3542(undefined4 *param1,int param2,int param3,double param4,double param5)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 (*param1_00) [16];
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 auVar21 [16];
  int iVar25;
  
  uVar5 = 0;
  param1_00 = (undefined1 (*) [16])0x0;
  uVar4 = param3 * param3;
  if (uVar4 == 0) {
    uVar5 = *(uint *)*param1;
    if ((int)uVar5 < 1) {
      return;
    }
  }
  else {
    if (0x3fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar11 = uVar4 * 4;
    param1_00 = (undefined1 (*) [16])export::_Znwm(iVar11);
    if (iVar11 != 0) {
      memory_fill(0,iVar11,0,param1_00);
    }
    if (uVar4 < 4) {
code_r0x803a66f3:
      pfVar6 = (float *)(*param1_00 + uVar5 * 4);
      do {
        uVar5 = uVar5 + 1;
        dVar10 = unnamed_function_14710((double)uVar5 * 12.9898 + param4);
        *pfVar6 = (float)(dVar10 * 43758.5453 - FLOOR(dVar10 * 43758.5453));
        pfVar6 = pfVar6 + 1;
      } while (uVar5 != uVar4);
    }
    else {
      auVar3._8_8_ = 0x300000002;
      auVar3._0_8_ = 0x100000000;
      uVar5 = uVar4 & 0x3ffffffc;
      pauVar1 = param1_00;
      uVar7 = uVar5;
      do {
        auVar13._0_4_ = auVar3._0_4_ + 1;
        iVar11 = auVar3._4_4_;
        auVar13._4_4_ = iVar11 + 1;
        iVar12 = auVar3._8_4_;
        iVar17 = auVar3._12_4_;
        auVar13._8_4_ = iVar12 + 1;
        auVar13._12_4_ = iVar17 + 1;
        auVar14 = f64x2_convert_low_i32x4_s(auVar13);
        dVar10 = unnamed_function_14710(auVar14._0_8_ * 12.9898 + param4);
        dVar9 = unnamed_function_14710(auVar14._8_8_ * 12.9898 + param4);
        auVar15._0_8_ = dVar10 * 43758.5453;
        auVar15._8_8_ = dVar9 * 43758.5453;
        auVar14 = f64x2_floor(auVar15);
        auVar16._0_4_ = (float)(auVar15._0_8_ - auVar14._0_8_);
        auVar16._4_4_ = (float)(auVar15._8_8_ - auVar14._8_8_);
        uVar22 = (undefined1)((uint)auVar13._0_4_ >> 8);
        uVar23 = (undefined1)((uint)auVar13._0_4_ >> 0x10);
        uVar24 = (undefined1)((uint)auVar13._0_4_ >> 0x18);
        auVar14[4] = (char)auVar13._12_4_;
        auVar14._0_4_ = auVar13._8_4_;
        auVar14[5] = (char)((uint)auVar13._12_4_ >> 8);
        auVar14[6] = (char)((uint)auVar13._12_4_ >> 0x10);
        auVar14[7] = (char)((uint)auVar13._12_4_ >> 0x18);
        auVar14[8] = (char)auVar13._0_4_;
        auVar14[9] = uVar22;
        auVar14[10] = uVar23;
        auVar14[0xb] = uVar24;
        auVar14[0xc] = (char)auVar13._0_4_;
        auVar14[0xd] = uVar22;
        auVar14[0xe] = uVar23;
        auVar14[0xf] = uVar24;
        auVar14 = f64x2_convert_low_i32x4_s(auVar14);
        dVar10 = unnamed_function_14710(auVar14._0_8_ * 12.9898 + param4);
        dVar9 = unnamed_function_14710(auVar14._8_8_ * 12.9898 + param4);
        auVar21._0_8_ = dVar10 * 43758.5453;
        auVar21._8_8_ = dVar9 * 43758.5453;
        auVar14 = f64x2_floor(auVar21);
        auVar16._8_4_ = (float)(auVar21._0_8_ - auVar14._0_8_);
        auVar16._12_4_ = (float)(auVar21._8_8_ - auVar14._8_8_);
        *pauVar1 = auVar16;
        pauVar1 = pauVar1 + 1;
        auVar3._0_4_ = auVar3._0_4_ + 4;
        auVar3._4_4_ = iVar11 + 4;
        auVar3._8_4_ = iVar12 + 4;
        auVar3._12_4_ = iVar17 + 4;
        uVar7 = uVar7 - 4;
      } while (uVar7 != 0);
      if (uVar5 != uVar4) goto code_r0x803a66f3;
    }
    uVar5 = *(uint *)*param1;
    if ((int)uVar5 < 1) goto code_r0x803a68c6;
  }
  pfVar6 = (float *)(*(int *)param1[1] + param2 * 4);
  uVar4 = 0;
  dVar10 = 0.0;
  do {
    dVar8 = (dVar10 / (double)uVar5) * (double)param3;
    iVar11 = (int)FLOOR(dVar8);
    dVar8 = dVar8 - (double)iVar11;
    iVar12 = (iVar11 % param3) * param3;
    iVar11 = ((iVar11 + 1) % param3) * param3;
    dVar9 = 0.0;
    uVar7 = uVar5;
    pfVar2 = pfVar6;
    do {
      dVar19 = (dVar9 / (double)uVar5) * (double)param3;
      iVar17 = (int)FLOOR(dVar19);
      iVar18 = ((iVar17 + 1) % param3) * 4;
      iVar25 = (iVar17 % param3) * 4;
      dVar19 = dVar19 - (double)iVar17;
      dVar19 = dVar19 * dVar19 * (3.0 - (dVar19 + dVar19));
      dVar20 = ((double)*(float *)(*param1_00 + iVar18 + iVar12 * 4) -
               (double)*(float *)(*param1_00 + iVar25 + iVar12 * 4)) * dVar19 +
               (double)*(float *)(*param1_00 + iVar25 + iVar12 * 4);
      *pfVar2 = (float)((((((double)*(float *)(*param1_00 + iVar18 + iVar11 * 4) -
                           (double)*(float *)(*param1_00 + iVar25 + iVar11 * 4)) * dVar19 +
                          (double)*(float *)(*param1_00 + iVar25 + iVar11 * 4)) - dVar20) *
                         dVar8 * dVar8 * (3.0 - (dVar8 + dVar8)) + dVar20) * param5 +
                       (double)*pfVar2);
      pfVar2 = pfVar2 + 4;
      dVar9 = dVar9 + 1.0;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    pfVar6 = pfVar6 + uVar5 * 4;
    dVar10 = dVar10 + 1.0;
    uVar4 = uVar4 + 1;
  } while (uVar5 != uVar4);
code_r0x803a68c6:
  unnamed_function_14769(param1_00);
  return;
}



/* F3543   WASM index 3543  Address 0x803a68ce */

void unnamed_function_3543(undefined4 param1)

{
  if (iRam001e2e94 < 0) {
    unnamed_function_14769(uRam001e2e8c);
  }
  return;
}



/* F3544   WASM index 3544  Address 0x803a68f3 */

void unnamed_function_3544(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2e9c;
  if ((piRam001e2e9c != (int *)0x0) &&
     (iVar2 = piRam001e2e9c[1], piRam001e2e9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3545   WASM index 3545  Address 0x803a6951 */

void unnamed_function_3545(int *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  undefined1 uVar11;
  int iVar12;
  double dVar13;
  undefined1 unaff_s2o [16];
  undefined1 auVar17 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  undefined8 *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  undefined8 uStack_8;
  
  uVar8 = 0;
  uVar9 = 0;
  if (iRam001e2e98 != 0) goto code_r0x803a6f95;
  auStack_14[0] = 0x100;
  uStack_18 = 0;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = unaff_s2o._8_8_;
  uStack_20 = 0;
  uStack_20._0_4_ = (undefined8 *)export::_Znwm(0x100000);
  auVar17 = SUB1612(auVar18 << 0x40,4);
  uStack_18 = 0x40000;
  memory_fill(0,0x100000,0,(undefined8 *)uStack_20);
  uStack_20._4_4_ = 0x40000;
  puStack_24 = &uStack_20;
  puStack_28 = auStack_14;
  unnamed_function_3542(&puStack_28,0,4,0.0,0.54);
  unnamed_function_3542(&puStack_28,0,9,61.3,0.31);
  unnamed_function_3542(&puStack_28,0,0x11,190.7,0.15);
  unnamed_function_3542(&puStack_28,1,5,137.7,0.54);
  unnamed_function_3542(&puStack_28,1,0xb,199.0,0.31);
  unnamed_function_3542(&puStack_28,1,0x15,328.4,0.15);
  unnamed_function_3542(&puStack_28,2,6,311.3,0.54);
  unnamed_function_3542(&puStack_28,2,0xd,372.6,0.31);
  unnamed_function_3542(&puStack_28,2,0x19,502.0,0.15);
  unnamed_function_3542(&puStack_28,3,7,523.9,0.54);
  unnamed_function_3542(&puStack_28,3,0xf,585.1999999999999,0.31);
  unnamed_function_3542(&puStack_28,3,0x1d,714.5999999999999,0.15);
  uVar5 = uStack_20._4_4_;
  if (uStack_20._4_4_ != 0) {
    if ((int)uStack_20._4_4_ < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar6 = 0;
    uVar8 = export::_Znwm(uStack_20._4_4_);
    if (uVar5 != 0) {
      memory_fill(0,uVar5,0,uVar8);
    }
    if ((3 < uVar5) &&
       ((undefined8 *)(uVar5 + uVar8) <= (undefined8 *)uStack_20 ||
        (int)(undefined8 *)uStack_20 + uVar5 * 4 <= uVar8)) {
      uVar6 = uVar5 & 0x7ffffffc;
      puVar7 = (undefined8 *)uStack_20;
      do {
        auVar14._8_8_ = 0x406fe00000000000;
        auVar14._0_8_ = 0x406fe00000000000;
        auVar21._0_8_ = (double)(float)*puVar7 * 255.0 + 0.5;
        auVar21._8_8_ = (double)(float)((ulonglong)*puVar7 >> 0x20) * 255.0 + 0.5;
        auVar18 = f64x2_floor(auVar21);
        auVar18 = f64x2_pmin(auVar18,auVar14);
        auVar14 = f64x2_gt(ZEXT816(0),auVar18);
        uVar11 = (undefined1)(int)SUB168(auVar14 & auVar18,0);
        auVar3[1] = uVar11;
        auVar3[0] = uVar11;
        auVar3[2] = uVar11;
        auVar3[3] = uVar11;
        auVar3[4] = uVar11;
        auVar3[5] = uVar11;
        auVar3[6] = uVar11;
        auVar3[7] = uVar11;
        auVar3[8] = uVar11;
        auVar3._9_7_ = 0;
        auVar19._8_8_ = 0x406fe00000000000;
        auVar19._0_8_ = 0x406fe00000000000;
        auVar20._0_8_ = (double)(float)puVar7[1] * 255.0 + 0.5;
        auVar20._8_8_ = (double)(float)((ulonglong)puVar7[1] >> 0x20) * 255.0 + 0.5;
        auVar21 = f64x2_floor(auVar20);
        auVar21 = f64x2_pmin(auVar21,auVar19);
        auVar19 = f64x2_gt(ZEXT816(0),auVar21);
        auVar17 = SUB1612(auVar3 << 0x38,4);
        *(uint *)(uVar8 + uVar9) =
             CONCAT13((char)(int)SUB168(auVar19 & auVar21,8),
                      CONCAT12((char)(int)SUB168(auVar19 & auVar21,0),
                               CONCAT11((char)(int)SUB168(auVar14 & auVar18,8),uVar11)));
        puVar7 = puVar7 + 2;
        uVar9 = uVar9 + 4;
      } while (uVar6 != uVar9);
      if (uVar6 == uVar5) goto code_r0x803a6de6;
    }
    uVar9 = uVar6 | 1;
    if ((uVar5 & 1) != 0) {
      auVar15._8_8_ = auVar17._4_8_;
      dVar13 = FLOOR((double)*(float *)((int)(undefined8 *)uStack_20 + uVar6 * 4) * 255.0 + 0.5);
      if (255.0 <= dVar13) {
        dVar13 = 255.0;
      }
      auVar15._0_8_ = dVar13;
      if (dVar13 <= 0.0) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar15._8_8_;
        auVar15 = auVar1 << 0x40;
      }
      auVar17 = auVar15._4_12_;
      *(char *)(uVar6 + uVar8) = (char)(int)auVar15._0_8_;
      uVar6 = uVar9;
    }
    if (uVar9 != uVar5) {
      pfVar10 = (float *)((int)(undefined8 *)uStack_20 + uVar6 * 4);
      do {
        auVar16._8_8_ = auVar17._4_8_;
        dVar13 = FLOOR((double)*pfVar10 * 255.0 + 0.5);
        if (255.0 <= dVar13) {
          dVar13 = 255.0;
        }
        if (dVar13 <= 0.0) {
          dVar13 = 0.0;
        }
        *(undefined1 *)(uVar6 + uVar8) = (char)(int)dVar13;
        dVar13 = FLOOR((double)pfVar10[1] * 255.0 + 0.5);
        if (255.0 <= dVar13) {
          dVar13 = 255.0;
        }
        auVar16._0_8_ = dVar13;
        if (dVar13 <= 0.0) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = auVar16._8_8_;
          auVar16 = auVar2 << 0x40;
        }
        auVar17 = auVar16._4_12_;
        ((undefined1 *)(uVar6 + uVar8))[1] = (char)(int)auVar16._0_8_;
        pfVar10 = pfVar10 + 2;
        uVar6 = uVar6 + 2;
      } while (uVar5 != uVar6);
    }
  }
code_r0x803a6de6:
  uStack_2c = uVar5;
  uStack_30 = uVar5;
  uStack_34 = uVar8;
  unnamed_function_6946(&uStack_8,&uStack_34,auStack_14[0],auStack_14[0],0x3ff,0x3f1);
  if (uStack_34 != 0) {
    uStack_30 = 0;
    unnamed_function_14769(uStack_34);
  }
  *(undefined8 *)((int)uStack_8 + 0x3c) = 0x3e8000003e8;
  *(undefined1 *)((int)uStack_8 + 0x60) = 1;
  *(undefined8 *)((int)uStack_8 + 0x48) = 0x3f0000003ee;
  *(undefined4 *)((int)uStack_8 + 0x5c) = 1;
  *(int *)((int)uStack_8 + 0xfc) = *(int *)((int)uStack_8 + 0xfc) + 1;
  iVar12 = *(int *)((int)uStack_8 + 0x154);
  if (*(int *)((int)uStack_8 + 0x154) == 0) {
    iVar12 = (int)uStack_8;
  }
  if (*(char *)(iVar12 + 0x174) == '\0') {
    *(int *)(iVar12 + 0x15c) = *(int *)(iVar12 + 0x15c) + 1;
  }
  if ((undefined8 *)uStack_20 != (undefined8 *)0x0) {
    uStack_20._4_4_ = 0;
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  piVar4 = piRam001e2e9c;
  iRam001e2e98 = (int)uStack_8;
  piRam001e2e9c = uStack_8._4_4_;
  uStack_8 = 0;
  if (piVar4 != (int *)0x0) {
    iVar12 = piVar4[1];
    piVar4[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_8._4_4_;
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar12 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar12 = piVar4[2];
      if ((iVar12 == 0) || (piVar4[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
code_r0x803a6f95:
  *param1 = iRam001e2e98;
  piVar4 = piRam001e2e9c;
  param1[1] = (int)piRam001e2e9c;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  return;
}



/* F3546   WASM index 3546  Address 0x803a6fc3 */

void unnamed_function_3546
               (int *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  dVar3 = *(double *)(param4 + 0x400);
  dVar4 = *(double *)(param4 + 0x428);
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  *(undefined1 (*) [16])(iVar2 + 0x18) = *(undefined1 (*) [16])(param4 + 0x440);
  dVar5 = 1.0 / dVar4;
  if (dVar4 == 0.0) {
    dVar5 = 1.0;
  }
  *(double *)(iVar2 + 0x10) = dVar5;
  dVar4 = 1.0 / dVar3;
  if (dVar3 == 0.0) {
    dVar4 = 1.0;
  }
  *(double *)(iVar2 + 8) = dVar4;
  memory_copy(0,0,0x48,0x18e6a8,&uStack_48);
  unnamed_function_4136(&uStack_48,param4 + 0x118);
  iVar2 = piVar1[2];
  *(undefined8 *)(iVar2 + 8) = uStack_48;
  *(undefined8 *)(iVar2 + 0x10) = uStack_40;
  *(undefined8 *)(iVar2 + 0x18) = uStack_38;
  *(undefined8 *)(iVar2 + 0x20) = uStack_30;
  *(undefined8 *)(iVar2 + 0x28) = uStack_28;
  *(undefined8 *)(iVar2 + 0x30) = uStack_20;
  *(undefined8 *)(iVar2 + 0x38) = uStack_18;
  *(undefined8 *)(iVar2 + 0x40) = uStack_10;
  *(undefined8 *)(iVar2 + 0x48) = uStack_8;
  return;
}



/* F3547   WASM index 3547  Address 0x803a70ce */

undefined4 unnamed_function_3547(undefined4 param1,undefined4 param2)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  undefined4 uVar3;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 ***pppuStack_c;
  int aiStack_8 [2];
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      uStack_14 = CONCAT13((char)uVar1,(undefined3)uStack_14);
      ppppuVar2 = &pppuStack_1c;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar1 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = ppppuVar2;
      uStack_18 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,ppppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    pppuStack_c = &pppuStack_1c;
    unnamed_function_945(aiStack_8,param1,&pppuStack_c);
    uVar3 = *(undefined4 *)(aiStack_8[0] + 0x1c);
    if (uStack_14 < 0) {
      unnamed_function_14769(pppuStack_1c);
    }
    return uVar3;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F3548   WASM index 3548  Address 0x803a7196 */

void unnamed_function_3548(int param1,double param2,double param3,double param4)

{
  *(double *)(param1 + 0x28) = param4;
  *(double *)(param1 + 0x20) = param3;
  *(double *)(param1 + 0x18) = param2;
  unnamed_function_3549(param1);
  return;
}



/* F3549   WASM index 3549  Address 0x803a71b4 */

void unnamed_function_3549(int param1)

{
  int iVar1;
  int iStack_3c;
  undefined8 *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  int iStack_28;
  undefined8 *puStack_24;
  int iStack_20;
  undefined1 uStack_19;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param1 + 0x30);
  uStack_10 = *(undefined8 *)(param1 + 0x58);
  uStack_18 = *(undefined8 *)(param1 + 0x38);
  iVar1 = unnamed_function_3547(param1,0x13dbad);
  *(undefined8 *)(iVar1 + 8) = *(undefined8 *)(param1 + 0x18);
  *(undefined8 *)(iVar1 + 0x10) = *(undefined8 *)(param1 + 0x20);
  *(undefined8 *)(iVar1 + 0x18) = *(undefined8 *)(param1 + 0x28);
  iStack_28 = param1 + 0x40;
  iStack_30 = param1 + 0x18;
  iStack_3c = param1 + 0xc;
  puStack_24 = &uStack_8;
  puStack_2c = &uStack_10;
  puStack_34 = &uStack_19;
  puStack_38 = &uStack_18;
  iStack_20 = param1;
  unnamed_function_3550(&iStack_3c,0x139878,0x139880,0x18e570,0x18e590,0.0,0.0,0x18e5b0);
  unnamed_function_3550(&iStack_3c,0x13d2f7,0x13d2fe,0x18e5d0,0x18e5f0,0.0,0.0,0x18e610);
  unnamed_function_3550(&iStack_3c,0x145f04,0x145f0b,0x18e630,0,0.0,0.0,0x18e650);
  unnamed_function_3550(&iStack_3c,0x132abb,0x132ac4,0x18e460,0,0.42,0.85,0x18e670);
  unnamed_function_3550(&iStack_3c,0x13c7cf,0x13c7d9,0x18e478,0,0.22,0.3,0x18e690);
  return;
}



/* F3550   WASM index 3550  Address 0x803a7349 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_3550
               (int *param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16],
               undefined1 (*param5) [16],double param6,double param7,undefined1 (*param8) [16])

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int *piVar15;
  double dVar16;
  undefined1 auVar17 [16];
  uint uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  int *piStack_8;
  undefined1 uStack_4;
  
  piVar8 = (int *)*param1;
  iVar9 = param1[7];
  uVar5 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 0xb) {
    uStack_14 = CONCAT13((char)uVar5,(undefined3)uStack_14);
    puVar6 = &uStack_1c;
  }
  else {
    puVar6 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar5 & 0x7ffffff0) + 0x80000010;
    uStack_1c = CONCAT44(uVar5,puVar6);
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,param2,puVar6);
  }
  *(undefined1 *)(uVar5 + (int)puVar6) = 0;
  puStack_c = &uStack_1c;
  piVar15 = (int *)piVar8[1];
  if (piVar15 == (int *)0x0) {
    piVar3 = piVar8 + 1;
    piVar4 = piVar3;
  }
  else {
    uVar18 = (uint)uStack_14._3_1_;
    uVar5 = uStack_1c._4_4_;
    if (-1 < (int)uVar18) {
      uVar5 = uVar18;
    }
    puVar6 = (undefined8 *)uStack_1c;
    if (-1 < (int)uVar18) {
      puVar6 = puStack_c;
    }
    do {
      while( true ) {
        piVar3 = piVar15;
        uVar18 = (uint)*(char *)((int)piVar3 + 0x1b);
        piVar15 = (int *)piVar3[4];
        if (-1 < (int)uVar18) {
          piVar15 = piVar3 + 4;
        }
        uVar2 = piVar3[5];
        if (-1 < (int)uVar18) {
          uVar2 = uVar18;
        }
        uVar18 = uVar2;
        if (uVar5 <= uVar2) {
          uVar18 = uVar5;
        }
        iVar7 = unnamed_function_14743(puVar6,piVar15,uVar18);
        if (iVar7 != 0) break;
        if (uVar2 == uVar5) {
          uStack_4 = 0;
          goto code_r0x803a7521;
        }
        if (uVar2 <= uVar5) goto code_r0x803a748e;
code_r0x803a74a1:
        piVar15 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) goto code_r0x803a74b0;
      }
      if (iVar7 < 0) goto code_r0x803a74a1;
code_r0x803a748e:
      piVar15 = (int *)piVar3[1];
    } while ((int *)piVar3[1] != (int *)0x0);
    piVar4 = piVar3 + 1;
  }
code_r0x803a74b0:
  piVar15 = (int *)export::_Znwm(0x20);
  piVar15[6] = uStack_14;
  *(undefined8 *)(piVar15 + 4) = uStack_1c;
  uStack_1c = 0;
  uStack_14 = 0;
  piVar15[0] = 0;
  piVar15[1] = 0;
  *piVar4 = (int)piVar15;
  *(undefined1 *)(piVar15 + 7) = 0;
  piVar15[2] = (int)piVar3;
  if (*(int *)*piVar8 != 0) {
    *piVar8 = *(int *)*piVar8;
  }
  unnamed_function_395(piVar8[1],piVar15);
  piVar8[2] = piVar8[2] + 1;
  uStack_4 = 1;
  piVar3 = piVar15;
code_r0x803a7521:
  bVar1 = *(byte *)(piVar3 + 7);
  piStack_8 = piVar3;
  if (uStack_14 < 0) {
    unnamed_function_14769((undefined8 *)uStack_1c);
  }
  if ((bVar1 & 1) == 0) {
    dVar10 = *(double *)param4[1];
    auVar13 = *param4;
    if (param5 != (undefined1 (*) [16])0x0) {
      dVar19 = auVar13._8_8_;
      dVar12 = *(double *)param1[1];
      if (0.0 < dVar12) {
        dVar10 = dVar10 * ((*(double *)param5[1] + -1.0) * dVar12 + 1.0);
        auVar13._0_8_ = auVar13._0_8_ * ((SUB168(*param5,0) + -1.0) * dVar12 + 1.0);
        auVar13._8_8_ = dVar19 * ((SUB168(*param5,8) + -1.0) * dVar12 + 1.0);
      }
    }
    dVar10 = dVar10 * *(double *)((undefined1 (*) [16])param1[3])[1];
    if (1.0 <= dVar10) {
      dVar10 = 1.0;
    }
    auVar14._8_8_ = 0x3ff0000000000000;
    auVar14._0_8_ = 0x3ff0000000000000;
    auVar20 = *(undefined1 (*) [16])param1[3];
    auVar17._0_8_ = auVar13._0_8_ * auVar20._0_8_;
    auVar17._8_8_ = auVar13._8_8_ * auVar20._8_8_;
    auVar20 = f64x2_pmin(auVar17,auVar14);
    dVar12 = auVar20._8_8_;
    if ((param6 != 0.0) && (dVar19 = param6 * *(double *)param1[4], 0.0 < dVar19)) {
      dVar16 = auVar20._0_8_;
      dVar11 = dVar10 * 0.114 + dVar16 * 0.299 + dVar12 * 0.587;
      dVar10 = (dVar11 - dVar10) * dVar19 + dVar10;
      auVar20._0_8_ = (dVar11 - dVar16) * dVar19 + dVar16;
      auVar20._8_8_ = (dVar11 - dVar12) * dVar19 + dVar12;
    }
    if ((param7 != 0.0) && (0.0 < *(double *)param1[1])) {
      dVar19 = param7 * *(double *)param1[1];
      dVar10 = dVar10 * ((*(double *)((undefined1 (*) [16])param1[5])[1] + -1.0) * dVar19 + 1.0);
      auVar13 = *(undefined1 (*) [16])param1[5];
      dVar12 = auVar20._8_8_;
      auVar20._0_8_ = auVar20._0_8_ * ((auVar13._0_8_ + -1.0) * dVar19 + 1.0);
      auVar20._8_8_ = dVar12 * ((auVar13._8_8_ + -1.0) * dVar19 + 1.0);
    }
    if ((param8 != (undefined1 (*) [16])0x0) && (dVar12 = *(double *)param1[6], 0.0 < dVar12)) {
      dVar10 = (*(double *)param8[1] - dVar10) * dVar12 + dVar10;
      dVar19 = auVar20._8_8_;
      auVar20._0_8_ = (SUB168(*param8,0) - auVar20._0_8_) * dVar12 + auVar20._0_8_;
      auVar20._8_8_ = (SUB168(*param8,8) - dVar19) * dVar12 + dVar19;
    }
    iVar9 = unnamed_function_3547(iVar9,param3);
    *(double *)(iVar9 + 0x18) = dVar10;
    *(undefined1 (*) [16])(iVar9 + 8) = auVar20;
  }
  return;
}



/* F3551   WASM index 3551  Address 0x803a77a3 */

/* WARNING: Removing unreachable block (ram,0x803a77b8) */

void unnamed_function_3551(int param1,double param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  *(double *)(param1 + 0x30) = param2;
  unnamed_function_3549(param1);
  dVar2 = *(double *)(param1 + 0x30);
  dVar3 = *(double *)(param1 + 0x60);
  iVar1 = unnamed_function_3547(param1,0x1553e0);
  *(double *)(iVar1 + 0x10) = dVar3 + dVar2 * -0.049;
  dVar2 = *(double *)(param1 + 0x30);
  dVar3 = *(double *)(param1 + 0x68);
  iVar1 = unnamed_function_3547(param1,0x1552f3);
  *(double *)(iVar1 + 0x20) = dVar3 + dVar2 * 0.1;
  dVar2 = *(double *)(param1 + 0x30);
  dVar3 = *(double *)(param1 + 0x70);
  iVar1 = unnamed_function_3547(param1,0x12fe36);
  *(double *)(iVar1 + 8) = dVar3 + dVar2 * 0.55;
  return;
}



/* F3552   WASM index 3552  Address 0x803a7872 */

void unnamed_function_3552(undefined4 *param1,int *param2,int *param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *param2_00;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar9 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar9) {
      uVar7 = uVar9;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar9) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar9 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar9) {
          piVar6 = param2_00 + 4;
        }
        uVar10 = param2_00[5];
        if (-1 < (int)uVar9) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar7 <= uVar10) {
          uVar9 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar9);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar10 == uVar7) {
          uVar4 = 0;
          goto code_r0x803a79d0;
        }
        if (uVar10 <= uVar7) goto code_r0x803a7919;
code_r0x803a792c:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x803a793b;
      }
      if (iVar3 < 0) goto code_r0x803a792c;
code_r0x803a7919:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x803a793b:
  param2_00 = (int *)export::_Znwm(0x20);
  *param2_00 = 0;
  puVar8 = (undefined8 *)*param4;
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    param2_00[6] = *(int *)(puVar8 + 1);
    *(undefined8 *)(param2_00 + 4) = *puVar8;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  *(undefined1 *)(param2_00 + 7) = 0;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x803a79d0:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F3553   WASM index 3553  Address 0x803a79dd */

void unnamed_function_3553(undefined4 param1,double *param2,double *param3,undefined8 *param4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  iVar1 = unnamed_function_3547(param1,0x13975c);
  if (param2 != (double *)0x0) {
    *(double *)(iVar1 + 8) = *param2;
    *(double *)(iVar1 + 0x10) = param2[1];
    dVar3 = param2[2];
    *(double *)(iVar1 + 0x18) = dVar3;
    dVar4 = *param2;
    iVar2 = unnamed_function_3547(param1,0x15040f);
    dVar4 = SQRT(dVar4 * dVar4 + dVar3 * dVar3);
    if (dVar4 <= 0.001) {
      dVar3 = 0.05;
      dVar4 = 0.1;
    }
    else {
      dVar3 = (param2[2] / dVar4) * 0.12;
      dVar4 = (*param2 / dVar4) * 0.12;
    }
    *(double *)(iVar2 + 0x10) = dVar3;
    *(double *)(iVar2 + 8) = dVar4;
  }
  if (*(char *)(param3 + 1) == '\x01') {
    dVar4 = *param3;
    if (dVar4 <= 0.0) {
      dVar4 = 0.0;
    }
    *(double *)(iVar1 + 0x20) = dVar4;
  }
  if (param4 != (undefined8 *)0x0) {
    iVar1 = unnamed_function_3547(param1,0x137423);
    *(undefined8 *)(iVar1 + 8) = *param4;
    *(undefined8 *)(iVar1 + 0x10) = param4[1];
    *(undefined8 *)(iVar1 + 0x18) = param4[2];
  }
  return;
}



/* F3554   WASM index 3554  Address 0x803a7aee */

undefined4 unnamed_function_3554(int param1,longlong *param2,char *param3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 param1_00;
  longlong *plVar4;
  double dVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  dVar5 = *(double *)(param3 + 8);
  if (1 < (byte)(*param3 - 1U)) {
    dVar5 = 0.0;
  }
  iVar7 = (int)*(char *)((int)param2 + 0xb);
  bVar1 = -1 < iVar7;
  iVar2 = *(int *)((int)param2 + 4);
  if (bVar1) {
    iVar2 = iVar7;
  }
  if (iVar2 == 4) {
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x657a6168) {
      iVar2 = unnamed_function_3547(param1,0x140f5f);
      *(double *)(iVar2 + 8) = dVar5;
      return 1;
    }
    plVar4 = *(longlong **)param2;
    if (-1 < iVar7) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x6d726177) {
      iVar2 = unnamed_function_3547(param1,0x13b09f);
      *(double *)(iVar2 + 8) = dVar5;
      return 1;
    }
  }
  else if (iVar2 == 5) {
    plVar4 = *(longlong **)param2;
    if (bVar1) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x68706c61 && *(char *)((int)plVar4 + 4) == 'a') {
      pbVar3 = (byte *)unnamed_function_3547(param1,0x1484aa);
      *(double *)(pbVar3 + 8) = dVar5;
      if ((*pbVar3 & 0xfe) != 2) {
        return 1;
      }
      goto code_r0x803a8152;
    }
    plVar4 = *(longlong **)param2;
    if (-1 < iVar7) {
      plVar4 = param2;
    }
    if ((int)*plVar4 == 0x65646e75 && *(char *)((int)plVar4 + 4) == 'r') {
      iVar2 = unnamed_function_3547(param1,0x137fb4);
      *(double *)(iVar2 + 8) = dVar5;
      return 1;
    }
  }
  else if ((iVar2 != 6) && (iVar2 != 7)) {
    if (iVar2 == 8) {
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 == 0x646e6142657a6168) {
        iVar2 = unnamed_function_3547(param1,0x140f5f);
        *(double *)(iVar2 + 0x10) = dVar5;
        return 1;
      }
    }
    else if ((iVar2 != 9) && (iVar2 == 10)) {
      plVar4 = *(longlong **)param2;
      if (bVar1) {
        plVar4 = param2;
      }
      if (*plVar4 == 0x7065447265646e75 && (short)plVar4[1] == 0x6874) {
        iVar2 = unnamed_function_3547(param1,0x137fb4);
        *(double *)(iVar2 + 0x10) = dVar5;
        return 1;
      }
    }
  }
  iVar2 = unnamed_function_677(param2,0x12fe2e);
  if (iVar2 == 0) {
    iVar2 = unnamed_function_677(param2,0x13b8fd);
    if (iVar2 == 0) {
      iVar2 = unnamed_function_677(param2,0x153023);
      if (iVar2 == 0) {
        iVar2 = unnamed_function_677(param2,0x143f93);
        if (iVar2 == 0) {
          iVar2 = unnamed_function_677(param2,0x14545e);
          if (iVar2 == 0) {
            iVar2 = unnamed_function_677(param2,0x12fe1f);
            if (iVar2 == 0) {
              iVar2 = unnamed_function_677(param2,0x12e9be);
              if (iVar2 == 0) {
                iVar2 = unnamed_function_677(param2,0x137e59);
                if (iVar2 == 0) {
                  iVar2 = unnamed_function_677(param2,0x12fe11);
                  if (iVar2 != 0) {
                    *(double *)(param1 + 0x70) = dVar5;
                    unnamed_function_3551(param1,*(double *)(param1 + 0x30));
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x12fe17);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x12fe36);
                    *(double *)(iVar2 + 0x10) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x135e1f);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1553e0);
                    *(double *)(iVar2 + 0x20) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x144a02);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1553e0);
                    *(double *)(iVar2 + 8) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x1379f1);
                  if (iVar2 != 0) {
                    *(double *)(param1 + 0x60) = dVar5;
                    unnamed_function_3551(param1,*(double *)(param1 + 0x30));
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x132f90);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1553e0);
                    *(double *)(iVar2 + 0x18) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x1340d0);
                  if (iVar2 != 0) {
                    *(double *)(param1 + 0x68) = dVar5;
                    unnamed_function_3551(param1,*(double *)(param1 + 0x30));
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x144aac);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1552f3);
                    *(double *)(iVar2 + 8) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x137a0e);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1552f3);
                    *(double *)(iVar2 + 0x10) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x132fe3);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1552f3);
                    *(double *)(iVar2 + 0x18) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x13d8a1);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x153caf);
                    *(double *)(iVar2 + 0x20) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x13cc0a);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1532a0);
                    *(double *)(iVar2 + 8) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x13c7bc);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1532a0);
                    *(double *)(iVar2 + 0x10) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x132ab2);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1532a0);
                    *(double *)(iVar2 + 0x18) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x1410df);
                  if (iVar2 != 0) {
                    iVar2 = unnamed_function_3547(param1,0x1532a0);
                    *(double *)(iVar2 + 0x20) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_677(param2,0x132f73);
                  if (iVar2 == 0) {
                    iVar2 = unnamed_function_677(param2,0x145608);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x15443d);
                      *(double *)(iVar2 + 0x10) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x13b1ca);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x15443d);
                      *(double *)(iVar2 + 0x18) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x13874b);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x15443d);
                      *(double *)(iVar2 + 0x20) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x1416df);
                    if (iVar2 != 0) {
                      *(double *)(param1 + 0x58) = dVar5;
                      unnamed_function_3549(param1);
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x137a29);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x153caf);
                      *(double *)(iVar2 + 8) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x12fe07);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x153caf);
                      *(double *)(iVar2 + 0x10) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x151a1c);
                    if (iVar2 != 0) {
                      iVar2 = unnamed_function_3547(param1,0x153caf);
                      *(double *)(iVar2 + 0x18) = dVar5;
                      return 1;
                    }
                    iVar2 = unnamed_function_677(param2,0x142ace);
                    if (iVar2 == 0) {
                      iVar2 = unnamed_function_677(param2,0x12fdfb);
                      if (iVar2 != 0) {
                        iVar2 = unnamed_function_3547(param1,0x154435);
                        *(double *)(iVar2 + 0x10) = dVar5;
                        return 1;
                      }
                      iVar2 = unnamed_function_677(param2,0x137787);
                      if (iVar2 != 0) {
                        iVar2 = unnamed_function_3547(param1,0x154435);
                        *(double *)(iVar2 + 0x18) = dVar5;
                        return 1;
                      }
                      iVar2 = unnamed_function_677(param2,0x145bbf);
                      if (iVar2 != 0) {
                        iVar2 = unnamed_function_3547(param1,0x154435);
                        *(double *)(iVar2 + 0x20) = dVar5;
                        return 1;
                      }
                      iVar2 = unnamed_function_677(param2,0x1374c6);
                      if (iVar2 == 0) {
                        iVar2 = unnamed_function_677(param2,0x14708f);
                        if (iVar2 != 0) {
                          *(double *)(param1 + 0x78) = dVar5;
                          iVar2 = unnamed_function_3547(param1,0x14615f);
                          auVar6 = *(undefined1 (*) [16])(param1 + 0x80);
                          auVar8._0_8_ = dVar5 * SUB168(*(undefined1 (*) [16])(param1 + 0x90),0);
                          auVar8._8_8_ = dVar5 * SUB168(*(undefined1 (*) [16])(param1 + 0x90),8);
                          *(undefined1 (*) [16])(iVar2 + 0x18) = auVar8;
                          auVar9._0_8_ = dVar5 * auVar6._0_8_;
                          auVar9._8_8_ = dVar5 * auVar6._8_8_;
                          *(undefined1 (*) [16])(iVar2 + 8) = auVar9;
                          return 1;
                        }
                        return 0;
                      }
                      param1_00 = unnamed_function_3547(param1,0x1374d1);
                      unnamed_function_2696(param1_00,param3);
                      return 1;
                    }
                    iVar2 = unnamed_function_3547(param1,0x154435);
                    *(double *)(iVar2 + 8) = dVar5;
                    return 1;
                  }
                  iVar2 = unnamed_function_3547(param1,0x15443d);
                  *(double *)(iVar2 + 8) = dVar5;
                  return 1;
                }
                pbVar3 = (byte *)unnamed_function_3547(param1,0x137e60);
                *(double *)(pbVar3 + 8) = dVar5;
                if ((*pbVar3 & 0xfe) != 2) {
                  return 1;
                }
              }
              else {
                pbVar3 = (byte *)unnamed_function_3547(param1,0x12e9c4);
                *(double *)(pbVar3 + 8) = dVar5;
                if ((*pbVar3 & 0xfe) != 2) {
                  return 1;
                }
              }
code_r0x803a8152:
              *(int *)(pbVar3 + 0x88) = (int)dVar5;
              return 1;
            }
            iVar2 = unnamed_function_3547(param1,0x12fe26);
            *(double *)(iVar2 + 8) = dVar5 / (dVar5 + 8.0);
          }
          else {
            iVar2 = unnamed_function_3547(param1,0x12fe26);
            *(double *)(iVar2 + 0x18) = dVar5;
          }
        }
        else {
          iVar2 = unnamed_function_3547(param1,0x12fe26);
          *(double *)(iVar2 + 0x10) = dVar5;
        }
      }
      else {
        iVar2 = unnamed_function_3547(param1,0x12fe26);
        *(double *)(iVar2 + 8) = dVar5;
      }
    }
    else {
      iVar2 = unnamed_function_3547(param1,0x13b09f);
      *(double *)(iVar2 + 0x18) = dVar5;
    }
  }
  else {
    iVar2 = unnamed_function_3547(param1,0x13b09f);
    *(double *)(iVar2 + 0x10) = dVar5;
  }
  return 1;
}



/* F3555   WASM index 3555  Address 0x803a8161 */

/* WARNING: Removing unreachable block (ram,0x803a91f1) */
/* WARNING: Removing unreachable block (ram,0x803a9259) */
/* WARNING: Removing unreachable block (ram,0x803a9192) */
/* WARNING: Removing unreachable block (ram,0x803a91a6) */
/* WARNING: Removing unreachable block (ram,0x803a91c5) */
/* WARNING: Removing unreachable block (ram,0x803a9222) */
/* WARNING: Removing unreachable block (ram,0x803a91ff) */

void unnamed_function_3555(undefined8 *param1,int *param2,uint *param3,int param4,int param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 ***pppuVar9;
  undefined1 auVar10 [16];
  undefined4 in_register_20000004;
  undefined4 uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined8 **ppuVar14;
  undefined8 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  int *piVar27;
  undefined8 **ppuVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  uint uVar40;
  undefined4 uVar42;
  int iVar43;
  int *piVar44;
  double dVar45;
  int iVar61;
  undefined1 auVar47 [16];
  int iVar63;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  double dVar62;
  undefined1 auVar52 [16];
  double dVar46;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int iVar41;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 ***pppuStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined3 uStack_90;
  byte bStack_8d;
  int iStack_8c;
  longlong lStack_88;
  undefined8 *puStack_80;
  undefined8 uStack_7c;
  undefined8 **ppuStack_74;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  char cStack_69;
  undefined8 **ppuStack_68;
  byte bStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  byte bStack_5d;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  undefined1 (*pauStack_40) [16];
  int iStack_3c;
  uint uStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 ***pppuStack_10;
  int *piStack_c;
  undefined8 ***pppuStack_4;
  
  pauVar12 = (undefined1 (*) [16])0x0;
  iVar29 = 0;
  uVar30 = 0;
  iVar43 = 0;
  iVar23 = 0;
  uVar22 = *param3;
  if (uVar22 == 0) goto code_r0x803a883e;
  if (uVar22 * 3 < 0x40000000) {
    iVar43 = uVar22 * 0xc;
    iVar29 = export::_Znwm(iVar43);
    if (iVar43 != 0) {
      memory_fill(0,iVar43,0,iVar29);
    }
    uVar30 = uVar22 << 2;
    if (uVar30 < 0x40000000) {
      iVar23 = uVar22 << 4;
      pauVar12 = (undefined1 (*) [16])export::_Znwm(iVar23);
      if (iVar23 != 0) {
        memory_fill(0,iVar23,0,pauVar12);
      }
      iVar43 = iVar43 >> 2;
      iVar23 = iVar23 >> 2;
      if (0 < (int)uVar22) {
        dVar32 = *(double *)(param3 + 2);
        dVar33 = dVar32 + 217.9;
        dVar34 = dVar32 + 91.3;
        dVar35 = dVar32 + 311.5;
        dVar38 = dVar32 + 507.2;
        dVar36 = dVar32 + 43.1;
        dVar39 = dVar32 + 130.7;
        uVar40 = 0;
        if (uVar22 != 1) {
          auVar59[8] = SUB81(dVar39,0);
          auVar59._0_8_ = dVar39;
          auVar59[9] = (char)((ulonglong)dVar39 >> 8);
          auVar59[10] = (char)((ulonglong)dVar39 >> 0x10);
          auVar59[0xb] = (char)((ulonglong)dVar39 >> 0x18);
          auVar59[0xc] = (char)((ulonglong)dVar39 >> 0x20);
          auVar59[0xd] = (char)((ulonglong)dVar39 >> 0x28);
          auVar59[0xe] = (char)((ulonglong)dVar39 >> 0x30);
          auVar59[0xf] = (char)((ulonglong)dVar39 >> 0x38);
          auVar2[8] = SUB81(dVar36,0);
          auVar2._0_8_ = dVar36;
          auVar2[9] = (char)((ulonglong)dVar36 >> 8);
          auVar2[10] = (char)((ulonglong)dVar36 >> 0x10);
          auVar2[0xb] = (char)((ulonglong)dVar36 >> 0x18);
          auVar2[0xc] = (char)((ulonglong)dVar36 >> 0x20);
          auVar2[0xd] = (char)((ulonglong)dVar36 >> 0x28);
          auVar2[0xe] = (char)((ulonglong)dVar36 >> 0x30);
          auVar2[0xf] = (char)((ulonglong)dVar36 >> 0x38);
          auVar3[8] = SUB81(dVar38,0);
          auVar3._0_8_ = dVar38;
          auVar3[9] = (char)((ulonglong)dVar38 >> 8);
          auVar3[10] = (char)((ulonglong)dVar38 >> 0x10);
          auVar3[0xb] = (char)((ulonglong)dVar38 >> 0x18);
          auVar3[0xc] = (char)((ulonglong)dVar38 >> 0x20);
          auVar3[0xd] = (char)((ulonglong)dVar38 >> 0x28);
          auVar3[0xe] = (char)((ulonglong)dVar38 >> 0x30);
          auVar3[0xf] = (char)((ulonglong)dVar38 >> 0x38);
          auVar4[8] = SUB81(dVar35,0);
          auVar4._0_8_ = dVar35;
          auVar4[9] = (char)((ulonglong)dVar35 >> 8);
          auVar4[10] = (char)((ulonglong)dVar35 >> 0x10);
          auVar4[0xb] = (char)((ulonglong)dVar35 >> 0x18);
          auVar4[0xc] = (char)((ulonglong)dVar35 >> 0x20);
          auVar4[0xd] = (char)((ulonglong)dVar35 >> 0x28);
          auVar4[0xe] = (char)((ulonglong)dVar35 >> 0x30);
          auVar4[0xf] = (char)((ulonglong)dVar35 >> 0x38);
          auVar10 = ZEXT816(0x100000000);
          uVar40 = uVar22 & 0x7ffffffe;
          pauVar8 = pauVar12;
          uVar26 = uVar40;
          do {
            auVar67._8_8_ = 0xc0000000c;
            auVar67._0_8_ = 0xc0000000c;
            auVar47 = i32x4_mul(auVar67,auVar10);
            pfVar24 = (float *)(iVar29 + auVar47._0_4_);
            auVar68._0_4_ = auVar10._0_4_ + 1;
            iVar41 = auVar10._4_4_;
            auVar68._4_4_ = iVar41 + 1;
            iVar61 = auVar10._8_4_;
            iVar63 = auVar10._12_4_;
            auVar68._8_4_ = iVar61 + 1;
            auVar68._12_4_ = iVar63 + 1;
            auVar48 = f64x2_convert_low_i32x4_s(auVar68);
            dVar45 = auVar48._0_8_ * 12.9898;
            dVar20 = auVar48._8_8_ * 12.9898;
            dVar21 = unnamed_function_14710(dVar45 + dVar32);
            dVar46 = unnamed_function_14710(dVar20 + dVar32);
            auVar49._0_8_ = dVar21 * 43758.5453;
            auVar49._8_8_ = dVar46 * 43758.5453;
            auVar48 = f64x2_floor(auVar49);
            dVar21 = (auVar49._0_8_ - auVar48._0_8_) + -0.5;
            dVar46 = (auVar49._8_8_ - auVar48._8_8_) + -0.5;
            *pfVar24 = (float)((dVar21 + dVar21) * 32.0);
            pfVar25 = (float *)(iVar29 + auVar47._4_4_);
            *pfVar25 = (float)((dVar46 + dVar46) * 32.0);
            dVar21 = unnamed_function_14710(dVar45 + dVar34);
            dVar46 = unnamed_function_14710(dVar20 + dVar34);
            auVar50._0_8_ = dVar21 * 43758.5453;
            auVar50._8_8_ = dVar46 * 43758.5453;
            auVar47 = f64x2_floor(auVar50);
            dVar21 = (auVar50._0_8_ - auVar47._0_8_) + -0.5;
            dVar46 = (auVar50._8_8_ - auVar47._8_8_) + -0.5;
            pfVar24[1] = (float)((dVar21 + dVar21) * 24.0);
            pfVar25[1] = (float)((dVar46 + dVar46) * 24.0);
            dVar21 = unnamed_function_14710(dVar45 + dVar33);
            dVar46 = unnamed_function_14710(dVar20 + dVar33);
            auVar51._0_8_ = dVar21 * 43758.5453;
            auVar51._8_8_ = dVar46 * 43758.5453;
            auVar47 = f64x2_floor(auVar51);
            dVar21 = (auVar51._0_8_ - auVar47._0_8_) + -0.5;
            dVar62 = (auVar51._8_8_ - auVar47._8_8_) + -0.5;
            pfVar24[2] = (float)((dVar21 + dVar21) * 32.0);
            dVar21 = unnamed_function_14710(dVar45 + dVar35);
            dVar46 = unnamed_function_14710(dVar20 + auVar4._8_8_);
            dVar16 = unnamed_function_14710(dVar45 + dVar38);
            dVar17 = unnamed_function_14710(dVar20 + auVar3._8_8_);
            dVar18 = unnamed_function_14710(dVar45 + dVar36);
            dVar19 = unnamed_function_14710(dVar20 + auVar2._8_8_);
            auVar52._0_8_ = dVar18 * 43758.5453;
            auVar52._8_8_ = dVar19 * 43758.5453;
            auVar68 = f64x2_floor(auVar52);
            dVar20 = dVar20 + auVar59._8_8_;
            dVar18 = unnamed_function_14710(dVar45 + dVar39);
            dVar19 = unnamed_function_14710(dVar20);
            in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
            auVar69._0_8_ = dVar18 * 43758.5453;
            auVar69._8_8_ = dVar19 * 43758.5453;
            auVar47 = f64x2_floor(auVar69);
            fVar64 = (float)(auVar69._0_8_ - auVar47._0_8_);
            fVar65 = (float)(auVar69._8_8_ - auVar47._8_8_);
            auVar70._0_8_ = dVar21 * 43758.5453;
            auVar70._8_8_ = dVar46 * 43758.5453;
            auVar47 = f64x2_floor(auVar70);
            fVar66 = (float)(auVar70._0_8_ - auVar47._0_8_);
            fVar72 = (float)(auVar70._8_8_ - auVar47._8_8_);
            auVar75._0_8_ = dVar16 * 43758.5453;
            auVar75._8_8_ = dVar17 * 43758.5453;
            auVar47 = f64x2_floor(auVar75);
            fVar73 = (float)(auVar75._0_8_ - auVar47._0_8_);
            fVar74 = (float)(auVar75._8_8_ - auVar47._8_8_);
            auVar47[4] = SUB41(fVar65,0);
            auVar47._0_4_ = (float)(auVar52._8_8_ - auVar68._8_8_);
            auVar47[5] = (char)((uint)fVar65 >> 8);
            auVar47[6] = (char)((uint)fVar65 >> 0x10);
            auVar47[7] = (char)((uint)fVar65 >> 0x18);
            auVar47[8] = SUB41(fVar72,0);
            auVar47[9] = (char)((uint)fVar72 >> 8);
            auVar47[10] = (char)((uint)fVar72 >> 0x10);
            auVar47[0xb] = (char)((uint)fVar72 >> 0x18);
            auVar47[0xc] = SUB41(fVar74,0);
            auVar47[0xd] = (char)((uint)fVar74 >> 8);
            auVar47[0xe] = (char)((uint)fVar74 >> 0x10);
            auVar47[0xf] = (char)((uint)fVar74 >> 0x18);
            pauVar8[1] = auVar47;
            auVar48[4] = SUB41(fVar64,0);
            auVar48._0_4_ = (float)(auVar52._0_8_ - auVar68._0_8_);
            auVar48[5] = (char)((uint)fVar64 >> 8);
            auVar48[6] = (char)((uint)fVar64 >> 0x10);
            auVar48[7] = (char)((uint)fVar64 >> 0x18);
            auVar48[8] = SUB41(fVar66,0);
            auVar48[9] = (char)((uint)fVar66 >> 8);
            auVar48[10] = (char)((uint)fVar66 >> 0x10);
            auVar48[0xb] = (char)((uint)fVar66 >> 0x18);
            auVar48[0xc] = SUB41(fVar73,0);
            auVar48[0xd] = (char)((uint)fVar73 >> 8);
            auVar48[0xe] = (char)((uint)fVar73 >> 0x10);
            auVar48[0xf] = (char)((uint)fVar73 >> 0x18);
            *pauVar8 = auVar48;
            pfVar25[2] = (float)((dVar62 + dVar62) * 32.0);
            pauVar8 = pauVar8 + 2;
            auVar10._0_4_ = auVar10._0_4_ + 2;
            auVar10._4_4_ = iVar41 + 2;
            auVar10._8_4_ = iVar61 + 2;
            auVar10._12_4_ = iVar63 + 2;
            uVar26 = uVar26 - 2;
          } while (uVar26 != 0);
          if (uVar40 == uVar22) goto code_r0x803a883e;
        }
        puVar13 = (undefined8 *)(iVar29 + uVar40 * 0xc);
        pauVar8 = pauVar12 + uVar40;
        do {
          uVar40 = uVar40 + 1;
          dVar46 = (double)uVar40 * 12.9898;
          dVar20 = unnamed_function_14710(dVar46 + dVar33);
          dVar20 = (dVar20 * 43758.5453 - FLOOR(dVar20 * 43758.5453)) + -0.5;
          *(float *)(puVar13 + 1) = (float)((dVar20 + dVar20) * 32.0);
          dVar20 = unnamed_function_14710(dVar46 + dVar32);
          dVar21 = unnamed_function_14710(dVar46 + dVar34);
          auVar53._0_8_ = dVar20 * 43758.5453;
          auVar53._8_8_ = dVar21 * 43758.5453;
          auVar59 = f64x2_floor(auVar53);
          dVar20 = (auVar53._0_8_ - auVar59._0_8_) + -0.5;
          dVar21 = (auVar53._8_8_ - auVar59._8_8_) + -0.5;
          *puVar13 = CONCAT44((float)((dVar21 + dVar21) * 24.0),(float)((dVar20 + dVar20) * 32.0));
          dVar20 = unnamed_function_14710(dVar46 + dVar36);
          dVar21 = unnamed_function_14710(dVar46 + dVar39);
          auVar54._0_8_ = dVar20 * 43758.5453;
          auVar54._8_8_ = dVar21 * 43758.5453;
          auVar59 = f64x2_floor(auVar54);
          auVar55._0_4_ = (float)(auVar54._0_8_ - auVar59._0_8_);
          auVar55._4_4_ = (float)(auVar54._8_8_ - auVar59._8_8_);
          dVar20 = dVar46 + dVar38;
          dVar21 = unnamed_function_14710(dVar46 + dVar35);
          dVar46 = unnamed_function_14710(dVar20);
          in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
          auVar71._0_8_ = dVar21 * 43758.5453;
          auVar71._8_8_ = dVar46 * 43758.5453;
          auVar59 = f64x2_floor(auVar71);
          auVar55._8_4_ = (float)(auVar71._0_8_ - auVar59._0_8_);
          auVar55._12_4_ = (float)(auVar71._8_8_ - auVar59._8_8_);
          *pauVar8 = auVar55;
          puVar13 = (undefined8 *)((int)puVar13 + 0xc);
          pauVar8 = pauVar8 + 1;
        } while (uVar40 != uVar22);
      }
code_r0x803a883e:
      piStack_14 = (int *)export::_Znwm(0xf0);
      *piStack_14 = 0x175754;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      memory_fill(0,0xa8,0,piStack_14 + 0x12);
      iVar41 = iRam001e4880 + 1;
      auVar56._8_8_ = 0xfff0000000000000;
      auVar56._0_8_ = 0xfff0000000000000;
      iRam001e4880 = iVar41;
      *(undefined1 (*) [16])(piStack_14 + 0x1c) = auVar56;
      auVar57._8_8_ = 0xfff0000000000000;
      auVar57._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piStack_14 + 0x18) = auVar57;
      auVar58._8_8_ = 0x7ff0000000000000;
      auVar58._0_8_ = 0x7ff0000000000000;
      *(undefined1 (*) [16])(piStack_14 + 0x14) = auVar58;
      piStack_14[4] = iVar41;
      *(undefined1 (*) [16])(piStack_14 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 0xd) = ZEXT816(0);
      piStack_14[0x20] = 0;
      piStack_14[0x21] = 0;
      *(undefined2 *)(piStack_14 + 0x12) = 0;
      piStack_14[0x11] = -1;
      *(undefined1 (*) [16])(piStack_14 + 0x22) = ZEXT816(0);
      piStack_14[0x29] = 0x7fffffff;
      piStack_14[0x2a] = -1;
      *(undefined1 *)(piStack_14 + 0x28) = 0;
      piStack_14[0x26] = 0;
      piStack_14[0x27] = -0x40100000;
      piStack_14[0x2f] = 0;
      piStack_14[0x30] = 0x3f800000;
      *(undefined1 (*) [16])(piStack_14 + 0x2b) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 0x36) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 0x31) = ZEXT816(0);
      piStack_14[0x35] = 0x3f800000;
      piStack_14[0x3a] = 0x3f800000;
      piVar27 = piStack_14 + 4;
      uStack_60 = 0;
      ppuStack_68 = (undefined8 **)0x69736f70;
      bStack_64 = 0x74;
      uStack_63 = 0x69;
      uStack_62 = 0x6e6f;
      bStack_5d = '\b';
      iStack_2c = iVar29;
      iStack_28 = iVar43;
      uStack_24 = uVar22 * 3;
      piStack_18 = piVar27;
      unnamed_function_6753(&uStack_20,&iStack_2c,3);
      uStack_a8 = uStack_20;
      unnamed_function_6758(piVar27,&ppuStack_68,&uStack_a8);
      if (iStack_2c != 0) {
        iStack_28 = 0;
        unnamed_function_14769(iStack_2c);
      }
      if ((char)bStack_5d < '\0') {
        unnamed_function_14769(ppuStack_68);
      }
      piVar27 = piStack_18;
      bStack_5d = '\x05';
      uStack_63 = 0;
      ppuStack_68 = ppuRam001471a8;
      bStack_64 = uRam001471ac;
      pauStack_40 = pauVar12;
      iStack_3c = iVar23;
      uStack_38 = uVar30;
      unnamed_function_6753(&uStack_34,&pauStack_40,4);
      uStack_b0 = uStack_34;
      unnamed_function_6758(piVar27,&ppuStack_68,&uStack_b0);
      if (pauStack_40 != (undefined1 (*) [16])0x0) {
        iStack_3c = 0;
        unnamed_function_14769(pauStack_40);
      }
      if ((char)bStack_5d < '\0') {
        unnamed_function_14769(ppuStack_68);
      }
      puStack_4c = &uStack_48;
      uStack_48 = 0;
      uVar37 = *(undefined8 *)(param3 + 4);
      puVar13 = (undefined8 *)export::_Znwm(0xd0);
      *(undefined4 *)puVar13 = 0x175b6c;
      *(undefined8 *)((int)puVar13 + 4) = 0;
      memory_fill(0,0xc0,0,puVar13 + 2);
      puVar13[4] = uVar37;
      *(undefined1 *)(puVar13 + 2) = 4;
      bStack_64 = 0;
      ppuStack_68 = (undefined8 **)0x746d4175;
      bStack_5d = '\x04';
      pppuStack_10 = &ppuStack_68;
      unnamed_function_945(&ppuStack_74,&puStack_4c,&pppuStack_10);
      ppuStack_74[7] = puVar13 + 2;
      piVar27 = (int *)ppuStack_74[8];
      ppuStack_74[8] = puVar13;
      if ((piVar27 != (int *)0x0) && (iVar29 = piVar27[1], piVar27[1] = iVar29 + -1, iVar29 == 0)) {
        uVar37 = CONCAT44(in_register_20000004,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar37);
        in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        iVar29 = piVar27[2];
        if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
          uVar37 = CONCAT44(in_register_20000004,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar37);
          in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      if ((char)bStack_5d < '\0') {
        unnamed_function_14769(ppuStack_68);
      }
      uStack_58 = *(undefined8 *)(param3 + 0xe);
      auVar59 = *(undefined1 (*) [16])(param3 + 10);
      ppuStack_68 = auVar59._0_4_;
      bStack_64 = auVar59[4];
      uStack_63 = auVar59[5];
      uStack_62 = auVar59._6_2_;
      uStack_60 = auVar59[8];
      uStack_5f = auVar59._9_2_;
      bStack_5d = auVar59[0xb];
      uStack_5c = auVar59._12_4_;
      ppuVar14 = (undefined8 **)export::_Znwm(0xd0);
      *ppuVar14 = (undefined8 *)0x175b6c;
      ppuVar14[1] = (undefined8 *)0x0;
      ppuVar14[2] = (undefined8 *)0x0;
      memory_fill(0,0xc0,0,ppuVar14 + 4);
      *(undefined1 *)(ppuVar14 + 4) = 7;
      *(ulonglong *)(ppuVar14 + 6) =
           CONCAT26(uStack_62,CONCAT15(uStack_63,CONCAT14(bStack_64,ppuStack_68)));
      auVar5._1_2_ = uStack_5f;
      auVar5[0] = uStack_60;
      auVar5[3] = bStack_5d;
      auVar5._4_4_ = uStack_5c;
      auVar5._8_8_ = uStack_58;
      *(undefined1 (*) [16])(ppuVar14 + 8) = auVar5;
      cStack_69 = '\x06';
      ppuStack_74 = ppuRam001372fc;
      uStack_70 = uRam00137300;
      uStack_6e = 0;
      pppuStack_a0 = &ppuStack_74;
      unnamed_function_945(&pppuStack_10,&puStack_4c,&pppuStack_a0);
      pppuVar9 = pppuStack_10;
      pppuStack_10[7] = ppuVar14 + 4;
      ppuVar28 = pppuVar9[8];
      pppuVar9[8] = ppuVar14;
      if ((ppuVar28 != (undefined8 **)0x0) &&
         (puVar13 = ppuVar28[1], ppuVar28[1] = (undefined8 *)((int)puVar13 + -1),
         puVar13 == (undefined8 *)0x0)) {
        uVar37 = CONCAT44(in_register_20000004,ppuVar28);
        (**(code **)((ulonglong)*(uint *)(*ppuVar28 + 1) * 4))(uVar37);
        in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        puVar13 = ppuVar28[2];
        if ((puVar13 == (undefined8 *)0x0) ||
           (ppuVar28[2] = (undefined8 *)((int)puVar13 + -1), puVar13 == (undefined8 *)0x0)) {
          uVar37 = CONCAT44(in_register_20000004,ppuVar28);
          (**(code **)((ulonglong)*(uint *)(*ppuVar28 + 2) * 4))(uVar37);
          in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      if (cStack_69 < '\0') {
        unnamed_function_14769(ppuStack_74);
      }
      uStack_58 = *(undefined8 *)(param3 + 0x14);
      auVar59 = *(undefined1 (*) [16])(param3 + 0x10);
      ppuStack_68 = auVar59._0_4_;
      bStack_64 = auVar59[4];
      uStack_63 = auVar59[5];
      uStack_62 = auVar59._6_2_;
      uStack_60 = auVar59[8];
      uStack_5f = auVar59._9_2_;
      bStack_5d = auVar59[0xb];
      uStack_5c = auVar59._12_4_;
      ppuVar14 = (undefined8 **)export::_Znwm(0xd0);
      *ppuVar14 = (undefined8 *)0x175b6c;
      ppuVar14[1] = (undefined8 *)0x0;
      ppuVar14[2] = (undefined8 *)0x0;
      memory_fill(0,0xc0,0,ppuVar14 + 4);
      *(undefined1 *)(ppuVar14 + 4) = 7;
      *(ulonglong *)(ppuVar14 + 6) =
           CONCAT26(uStack_62,CONCAT15(uStack_63,CONCAT14(bStack_64,ppuStack_68)));
      auVar6._1_2_ = uStack_5f;
      auVar6[0] = uStack_60;
      auVar6[3] = bStack_5d;
      auVar6._4_4_ = uStack_5c;
      auVar6._8_8_ = uStack_58;
      *(undefined1 (*) [16])(ppuVar14 + 8) = auVar6;
      cStack_69 = '\a';
      ppuStack_74 = ppuRam001665f5;
      uStack_70 = (undefined2)uRam001665f9;
      uStack_6e = (undefined1)((uint3)uRam001665f9 >> 0x10);
      uStack_6d = 0;
      pppuStack_a0 = &ppuStack_74;
      unnamed_function_945(&pppuStack_10,&puStack_4c,&pppuStack_a0);
      pppuVar9 = pppuStack_10;
      pppuStack_10[7] = ppuVar14 + 4;
      ppuVar28 = pppuVar9[8];
      pppuVar9[8] = ppuVar14;
      if ((ppuVar28 != (undefined8 **)0x0) &&
         (puVar13 = ppuVar28[1], ppuVar28[1] = (undefined8 *)((int)puVar13 + -1),
         puVar13 == (undefined8 *)0x0)) {
        uVar37 = CONCAT44(in_register_20000004,ppuVar28);
        (**(code **)((ulonglong)*(uint *)(*ppuVar28 + 1) * 4))(uVar37);
        in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        puVar13 = ppuVar28[2];
        if ((puVar13 == (undefined8 *)0x0) ||
           (ppuVar28[2] = (undefined8 *)((int)puVar13 + -1), puVar13 == (undefined8 *)0x0)) {
          uVar37 = CONCAT44(in_register_20000004,ppuVar28);
          (**(code **)((ulonglong)*(uint *)(*ppuVar28 + 2) * 4))(uVar37);
          in_register_20000004 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      if (cStack_69 < '\0') {
        unnamed_function_14769(ppuStack_74);
      }
      uVar37 = *(undefined8 *)(param3 + 8);
      puVar13 = (undefined8 *)export::_Znwm(0xd0);
      *(undefined4 *)puVar13 = 0x175b6c;
      *(undefined8 *)((int)puVar13 + 4) = 0;
      memory_fill(0,0xc0,0,puVar13 + 2);
      puVar13[3] = uVar37;
      *(undefined1 *)(puVar13 + 2) = 1;
      bStack_5d = '\x05';
      ppuStack_68 = ppuRam0012f9dc;
      bStack_64 = uRam0012f9e0;
      uStack_63 = 0;
      pppuStack_10 = &ppuStack_68;
      uVar37 = CONCAT44(in_register_20000004,&ppuStack_74);
      unnamed_function_945(&ppuStack_74,&puStack_4c,&pppuStack_10);
      ppuStack_74[7] = puVar13 + 2;
      piVar27 = (int *)ppuStack_74[8];
      ppuStack_74[8] = puVar13;
      if ((piVar27 != (int *)0x0) && (iVar29 = piVar27[1], piVar27[1] = iVar29 + -1, iVar29 == 0)) {
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar37);
        iVar29 = piVar27[2];
        if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar37);
        }
      }
      if ((char)bStack_5d < '\0') {
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppuStack_68);
        unnamed_function_14769(ppuStack_68);
      }
      uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
      piVar27 = (int *)*param2;
      uVar7 = uStack_48;
      while (uStack_48 = uVar7, piVar27 != param2 + 1) {
        pppuStack_10 = (undefined8 ***)(piVar27 + 4);
        ppuStack_74 = &puStack_4c;
        uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),&ppuStack_68);
        unnamed_function_1250(&ppuStack_68,&ppuStack_74,pppuStack_10,&pppuStack_10);
        puVar13 = (undefined8 *)piVar27[7];
        puVar15 = (undefined8 *)piVar27[8];
        if (puVar15 != (undefined8 *)0x0) {
          *(int *)((int)puVar15 + 4) = *(int *)((int)puVar15 + 4) + 1;
        }
        ppuStack_68[7] = puVar13;
        piVar44 = (int *)ppuStack_68[8];
        ppuStack_68[8] = puVar15;
        if ((piVar44 != (int *)0x0) && (iVar29 = piVar44[1], piVar44[1] = iVar29 + -1, iVar29 == 0))
        {
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar44);
          (**(code **)((ulonglong)*(uint *)(*piVar44 + 8) * 4))(uVar37);
          iVar29 = piVar44[2];
          if ((iVar29 == 0) || (piVar44[2] = iVar29 + -1, iVar29 == 0)) {
            uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),piVar44);
            (**(code **)((ulonglong)*(uint *)(*piVar44 + 0x10) * 4))(uVar37);
          }
        }
        uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        piVar44 = piVar27;
        piVar31 = (int *)piVar27[1];
        uVar7 = uStack_48;
        if ((int *)piVar27[1] == (int *)0x0) {
          do {
            piVar27 = (int *)piVar44[2];
            bVar1 = piVar44 != (int *)*piVar27;
            piVar44 = piVar27;
          } while (bVar1);
        }
        else {
          do {
            piVar27 = piVar31;
            piVar31 = (int *)*piVar27;
          } while ((int *)*piVar27 != (int *)0x0);
        }
      }
      uStack_7c = 0;
      uStack_48._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
      bVar1 = uStack_48._4_4_ != 0;
      puStack_80 = &uStack_7c;
      if (bVar1) {
        uStack_48._0_4_ = (undefined4)uVar7;
        uVar42 = (undefined4)uStack_48;
        puVar15 = (undefined8 *)unnamed_function_943(&puStack_80,uVar42,&puStack_80);
        *(undefined8 **)(puVar15 + 1) = &uStack_7c;
        puVar13 = puVar15;
        do {
          puStack_80 = puVar13;
          puVar13 = *(undefined8 **)puStack_80;
        } while (puVar13 != (undefined8 *)0x0);
        uStack_7c = CONCAT44(uStack_48._4_4_,puVar15);
      }
      iStack_8c = export::_Znwm(0x460);
      lStack_88 = -0x7ffffb9ffffffbad;
      memory_copy(0,0,0x453,0x12807c,iStack_8c);
      *(undefined1 *)(iStack_8c + 0x453) = 0;
      ppuVar14 = (undefined8 **)export::_Znwm(0x1e0);
      memory_copy(0,0,0xe5,0x1740e1,ppuVar14);
      iVar29 = 0x32;
      if (param4 == 0) {
        iVar29 = 0x2f;
      }
      if (iVar29 != 0) {
        uVar42 = 0x15d5fb;
        if (param4 == 0) {
          uVar42 = 0x15d373;
        }
        memory_copy(0,0,iVar29,uVar42,(int)ppuVar14 + 0xe5);
      }
      iVar43 = iVar29 + 0xe5;
      bStack_64 = (byte)iVar43;
      uStack_63 = (undefined1)((uint)iVar43 >> 8);
      uStack_62 = 0;
      *(undefined1 *)((int)ppuVar14 + iVar43) = 0;
      uStack_60 = 0xe0;
      uStack_5f = 1;
      bStack_5d = 0x80;
      ppuStack_68 = ppuVar14;
      if (0xfaU - iVar29 < 2) {
        uVar30 = iVar29 + 0xe7;
        if (0x7fffffee < uVar30) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar22 = uVar30;
        if (uVar30 < 0x3bf) {
          uVar22 = 0x3be;
        }
        iVar29 = (uVar22 & 0x7ffffff0) + 0x10;
        ppuVar14 = (undefined8 **)export::_Znwm(iVar29);
        if (iVar43 != 0) {
          memory_copy(0,0,iVar43,ppuStack_68,ppuVar14);
        }
        *(undefined1 *)(uVar30 + (int)ppuVar14) = 0;
        *(undefined2 *)(iVar43 + (int)ppuVar14) = 0x7d0a;
        unnamed_function_14769(ppuStack_68);
        bStack_64 = (byte)uVar30;
        uStack_63 = (undefined1)(uVar30 >> 8);
        uStack_62 = 0;
        bStack_5d = 0x80;
        uStack_60 = (undefined1)iVar29;
        uStack_5f = (undefined2)((uint)iVar29 >> 8);
        ppuStack_68 = ppuVar14;
      }
      else {
        *(undefined2 *)((int)ppuVar14 + iVar43) = 0x7d0a;
        iVar29 = iVar29 + 0xe7;
        if ((char)bStack_5d < '\0') {
          uStack_63 = (undefined1)((uint)iVar29 >> 8);
          uStack_62 = 0;
          bStack_64 = (byte)iVar29;
        }
        else {
          bStack_5d = (byte)iVar29 & 0x7f;
        }
        *(undefined1 *)(iVar29 + (int)ppuVar14) = 0;
      }
      uStack_90 = CONCAT21(uStack_5f,uStack_60);
      bStack_8d = bStack_5d;
      uStack_98 = CONCAT26(uStack_62,CONCAT15(uStack_63,CONCAT14(bStack_64,ppuStack_68)));
      unnamed_function_6783(&pppuStack_10,&puStack_80,&iStack_8c,&uStack_98);
      if ((char)bStack_8d < '\0') {
        unnamed_function_14769((undefined4)uStack_98);
      }
      if (lStack_88 < 0) {
        unnamed_function_14769(iStack_8c);
      }
      ppuStack_68 = &puStack_80;
      unnamed_function_947(&ppuStack_68,(undefined4)uStack_7c);
      pppuVar9 = pppuStack_10;
      *(undefined1 *)(pppuStack_10 + 8) = 1;
      *(undefined1 *)((int)pppuVar9 + 0xa1) = 0;
      *(undefined2 *)((int)pppuVar9 + 0x71) = 1;
      auVar60._8_8_ = 0x67000000c9;
      auVar60._0_8_ = 0xc900000064;
      *(undefined1 (*) [16])(pppuVar9 + 0xf) = auVar60;
      ppuVar14 = (undefined8 **)0xca;
      if (param4 == 0) {
        ppuVar14 = (undefined8 **)0xc9;
      }
      pppuVar9[0xe] = ppuVar14;
      ppuVar14 = (undefined8 **)0xc8;
      if (param4 == 0) {
        ppuVar14 = (undefined8 **)0xc9;
      }
      pppuVar9[0xd] = ppuVar14;
      pppuVar9[0xc] = (undefined8 **)0x5;
      unnamed_function_3521(&pppuStack_a0,&piStack_18,&pppuStack_10);
      *(undefined1 *)((int)pppuStack_a0 + 499) = 0;
      *(double *)(pppuStack_a0 + 0x7e) = (double)param5;
      *(undefined1 *)(pppuStack_a0 + 0x7c) = 0;
      bStack_5d = '\x05';
      ppuStack_68 = ppuRam001455a2;
      bStack_64 = uRam001455a6;
      uStack_63 = 0;
      pppuStack_4 = &ppuStack_68;
      unnamed_function_945(&ppuStack_74,param2,&pppuStack_4);
      puVar13 = ppuStack_74[7];
      piVar27 = (int *)ppuStack_74[8];
      if (piVar27 != (int *)0x0) {
        piVar27[1] = piVar27[1] + 1;
      }
      if ((char)bStack_5d < '\0') {
        unnamed_function_14769(ppuStack_68);
      }
      pppuVar9 = pppuStack_a0;
      if (piVar27 != (int *)0x0) {
        piVar27[1] = piVar27[1] + 1;
      }
      ppuVar14 = (undefined8 **)export::_Znwm(8);
      ppuVar14[1] = (undefined8 *)piVar27;
      *ppuVar14 = puVar13;
      pppuVar9[0x92] = (undefined8 **)0x1167;
      ppuVar28 = pppuVar9[0x90];
      pppuVar9[0x90] = ppuVar14;
      ppuVar14 = pppuVar9[0x93];
      pppuVar9[0x93] = (undefined8 **)0x18e818;
      if (ppuVar14[1] != (undefined8 *)0x0) {
        uVar37 = CONCAT44(uVar11,ppuVar28);
        (**(code **)(ZEXT48(ppuVar14[1]) * 4))(uVar37);
        uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        pppuVar9 = pppuStack_a0;
      }
      *(undefined8 *)((int)param1 + 0xc) = 0;
      *param1 = 0;
      param1[3] = 0;
      piVar44 = (int *)((int)param1 + 0xc);
      *(int **)(param1 + 1) = piVar44;
      ppuVar14 = (undefined8 **)(param1 + 1);
      if (piStack_9c == (int *)0x0) {
        *(undefined4 *)((int)param1 + 4) = 0;
        *(undefined8 ****)param1 = pppuVar9;
      }
      else {
        piStack_9c[1] = piStack_9c[1] + 1;
        *(undefined8 ****)param1 = pppuVar9;
        piVar31 = *(int **)((int)param1 + 4);
        *(int **)((int)param1 + 4) = piStack_9c;
        if ((piVar31 != (int *)0x0) && (iVar29 = piVar31[1], piVar31[1] = iVar29 + -1, iVar29 == 0))
        {
          uVar37 = CONCAT44(uVar11,piVar31);
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(uVar37);
          uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
          iVar29 = piVar31[2];
          if ((iVar29 == 0) || (piVar31[2] = iVar29 + -1, iVar29 == 0)) {
            uVar37 = CONCAT44(uVar11,piVar31);
            (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(uVar37);
            uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
          }
        }
      }
      if (&puStack_4c != ppuVar14) {
        if (*(int *)(param1 + 2) == 0) {
          piVar31 = (int *)unnamed_function_943(ppuVar14,(undefined4)uStack_48,ppuVar14);
          *piVar44 = (int)piVar31;
          if (piVar31 != (int *)0x0) {
            piVar31[2] = (int)piVar44;
            goto code_r0x803a9595;
          }
        }
        else {
          *piVar44 = (int)piVar31;
          for (piVar31 = (int *)unnamed_function_944
                                          (ppuVar14,*piVar44,(undefined4)uStack_48,ppuVar14);
              piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
code_r0x803a9595:
            piVar44 = piVar31;
          }
        }
        *(int **)(param1 + 1) = piVar44;
        *(int *)(param1 + 2) = uStack_48._4_4_;
      }
      param1[3] = *(undefined8 *)(param3 + 6);
      if ((piVar27 != (int *)0x0) && (iVar29 = piVar27[1], piVar27[1] = iVar29 + -1, iVar29 == 0)) {
        uVar37 = CONCAT44(uVar11,piVar27);
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(uVar37);
        uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        iVar29 = piVar27[2];
        if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
          uVar37 = CONCAT44(uVar11,piVar27);
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(uVar37);
          uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      if ((piStack_9c != (int *)0x0) &&
         (iVar29 = piStack_9c[1], piStack_9c[1] = iVar29 + -1, iVar29 == 0)) {
        uVar37 = CONCAT44(uVar11,piStack_9c);
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar37);
        uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        iVar29 = piStack_9c[2];
        if ((iVar29 == 0) || (piStack_9c[2] = iVar29 + -1, iVar29 == 0)) {
          uVar37 = CONCAT44(uVar11,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar37);
          uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) &&
         (iVar29 = piStack_c[1], piStack_c[1] = iVar29 + -1, iVar29 == 0)) {
        uVar37 = CONCAT44(uVar11,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar37);
        uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        iVar29 = piStack_c[2];
        if ((iVar29 == 0) || (piStack_c[2] = iVar29 + -1, iVar29 == 0)) {
          uVar37 = CONCAT44(uVar11,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar37);
          uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
        }
      }
      ppuStack_68 = &puStack_4c;
      unnamed_function_947(&ppuStack_68,(undefined4)uStack_48);
      piVar27 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar29 = piStack_14[1], piStack_14[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar11,piStack_14));
        iVar29 = piVar27[2];
        if ((iVar29 == 0) || (piVar27[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F3556   WASM index 3556  Address 0x803a973d */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_3556
               (undefined4 *param1,undefined4 param2,undefined4 param3,int param4,undefined4 param5,
               undefined4 param6)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double param1_00;
  int aiStack_8 [2];
  
  piVar2 = (int *)*param1;
  aiStack_8[1] = 0;
  aiStack_8[0] = 0;
  unnamed_function_6887(param2,aiStack_8 + 1,aiStack_8);
  iVar1 = aiStack_8[0];
  if (*(char *)(param4 + 0x10) == '\n') {
    dVar3 = *(double *)(param4 + 0x508);
  }
  else {
    dVar3 = 0.0;
  }
  param1_00 = (dVar3 * 3.141592653589793) / 360.0;
  if (dVar3 == 0.0) {
    param1_00 = 0.5235987755982988;
  }
  dVar3 = unnamed_function_14712(param1_00);
  *(double *)(*piVar2 + 0x18) = ((double)iVar1 * 0.5) / dVar3;
  return;
}



/* F3558   WASM index 3558  Address 0x803b0049 */

void unnamed_function_3558(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_3558(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F3559   WASM index 3559  Address 0x803b0088 */

int unnamed_function_3559(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iStack_c = param1 + 0xb4;
  unnamed_function_947(&iStack_c,*(undefined4 *)(param1 + 0xb8));
  piVar1 = *(int **)(param1 + 0xb0);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_8 = param1 + 0x54;
  unnamed_function_947(&iStack_8,*(undefined4 *)(param1 + 0x58));
  piVar1 = *(int **)(param1 + 0x50);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0x3c;
  unnamed_function_947(&iStack_4,*(undefined4 *)(param1 + 0x40));
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x28) != 0) {
    *(undefined4 *)(param1 + 0x2c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x28));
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



/* F3560   WASM index 3560  Address 0x803b0365 */

int unnamed_function_3560(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (*(int *)(param1 + 0x78) != 0) {
    *(undefined4 *)(param1 + 0x7c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x78));
  }
  iStack_c = param1 + 0x60;
  unnamed_function_947(&iStack_c,*(undefined4 *)(param1 + 100));
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_8 = param1 + 0x40;
  unnamed_function_947(&iStack_8,*(undefined4 *)(param1 + 0x44));
  piVar1 = *(int **)(param1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1;
  unnamed_function_947(&iStack_4,*(undefined4 *)(param1 + 4));
  return param1;
}



/* F3561   WASM index 3561  Address 0x803b0493 */

/* WARNING: Removing unreachable block (ram,0x803b150d) */

void unnamed_function_3561(int param1)

{
  ulonglong uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  byte *pbVar5;
  double dVar6;
  int iVar7;
  undefined1 (*param4) [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int param2;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined1 uStack_77;
  char cStack_71;
  undefined4 *puStack_6c;
  int aiStack_68 [4];
  undefined1 auStack_58 [16];
  double dStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  dVar16 = *(double *)(param1 + 0x40);
  dVar17 = dVar16 / 0.45;
  dVar11 = 1.0;
  if (dVar17 <= 1.0) {
    dVar11 = dVar17;
  }
  dVar15 = 0.0;
  if (0.0 <= dVar17) {
    dVar15 = dVar11;
  }
  dVar17 = (dVar16 + -0.55) / 0.35;
  dVar11 = 1.0;
  if (dVar17 <= 1.0) {
    dVar11 = dVar17;
  }
  dVar6 = 1.0;
  if (0.0 <= dVar17) {
    dVar6 = 1.0 - dVar11;
  }
  dVar17 = (*(double *)(*(int *)(param1 + 8) + 0x70) + -0.02) / 0.32;
  dVar11 = 1.0;
  if (dVar17 <= 1.0) {
    dVar11 = dVar17;
  }
  dVar14 = 1.0;
  if (0.0 <= dVar17) {
    dVar14 = 1.0 - dVar11;
  }
  dVar11 = dVar15 * dVar6;
  if (dVar15 * dVar6 <= dVar14) {
    dVar11 = dVar14;
  }
  dVar11 = *(double *)(param1 + 0x78) * dVar11;
  *(double *)(param1 + 0x80) = dVar11;
  dVar17 = dVar16 * *(double *)(param1 + 0x48);
  pbVar5 = (byte *)unnamed_function_3547(*(undefined4 *)(param1 + 4),0x1349b3);
  if (dVar17 <= 0.0) {
    dVar17 = 0.0;
  }
  *(double *)(pbVar5 + 8) = dVar17;
  if ((*pbVar5 & 0xfe) == 2) {
    *(int *)(pbVar5 + 0x88) = (int)dVar17;
  }
  uStack_6 = CONCAT11(5,(undefined1)uStack_6);
  uStack_10 = (ulonglong)uStack_10._6_2_ << 0x30;
  uStack_10._0_5_ = CONCAT14(uRam0012e9c2,uRam0012e9be);
  uStack_28 = 0;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  dStack_30 = dVar16 * *(double *)(param1 + 0xa0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = CONCAT11(6,(undefined1)uStack_6);
  uVar1 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam00135e23,uRam00135e1f);
  uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
  uStack_28 = 0;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  dStack_30 = (*(double *)(param1 + 0x58) - *(double *)(param1 + 0x60)) * dVar16 +
              *(double *)(param1 + 0x60);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = CONCAT11(6,(undefined1)uStack_6);
  uVar1 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam00137a2d,uRam00137a29);
  uStack_10 = CONCAT26((short)uVar1,(undefined6)uStack_10) & 0xff00ffffffffffff;
  uStack_28 = 0;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  dVar16 = 1.0 - dVar16;
  dStack_30 = dVar16 * *(double *)(param1 + 0x70);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  dVar17 = dVar16;
  if (1.0 <= dVar16) {
    dVar17 = 1.0;
  }
  if (dVar17 <= 0.0) {
    dVar17 = 0.0;
  }
  *(double *)(*(int *)(param1 + 0x10) + 0x18) = dVar17;
  uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x6d726177);
  uStack_6 = CONCAT11(4,(undefined1)uStack_6);
  uStack_28 = 0;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  dStack_30 = dVar16 * (dVar11 * 1.5 + 1.0) * *(double *)(param1 + 0x68);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = CONCAT11(7,(undefined1)uStack_6);
  uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0012fe32,uRam0012fe2e._3_1_),(int3)uRam0012fe2e);
  uStack_28 = 0;
  dStack_30 = dVar11 * -0.5 + dRam0018e510;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_8 = (ushort)uStack_8._1_1_ << 8;
  uStack_10 = 0x6c6f6f436d726177;
  uStack_6 = CONCAT11(8,(undefined1)uStack_6);
  uStack_28 = 0;
  dStack_30 = dVar11 * 0.16 + dRam0018e518;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_10._4_4_ = (uint)(uStack_10 >> 0x20) & 0xffffff00;
  uStack_10 = CONCAT44(uStack_10._4_4_,0x476e7573);
  uStack_6 = CONCAT11(4,(undefined1)uStack_6);
  uStack_28 = 0;
  dStack_30 = dVar11 * -0.16 + dRam0018e528;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_8 = uStack_8 & 0xff00;
  uStack_10 = 0x65646957476e7573;
  uStack_6 = CONCAT11(8,(undefined1)uStack_6);
  uStack_28 = 0;
  dStack_30 = dVar11 * -0.1 + dRam0018e538;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_28._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = 0xa00;
  uStack_10 = uRam00143f93;
  uStack_8 = uRam00143f9b;
  uStack_28 = 0;
  dStack_30 = (dVar11 * 0.5 + 1.0) * dRam0018e530;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  unnamed_function_3554(*(undefined4 *)(param1 + 4),&uStack_10,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar7 = *(int *)(uVar3 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar3 + 8) = iVar7 + -1, iVar7 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar3);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_28._4_4_));
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  dVar15 = *(double *)(*(int *)(param1 + 8) + 0x70);
  dVar17 = 0.06;
  if (0.06 <= dVar15) {
    dVar17 = dVar15;
  }
  dVar17 = 1.0 / dVar17;
  dVar15 = unnamed_function_14699(dVar17 * -0.209);
  *(double *)(param1 + 0x98) = dVar15;
  dVar6 = unnamed_function_14699(dVar17 * -0.084);
  *(double *)(param1 + 0x90) = dVar6;
  iVar7 = 0x98;
  if (dVar15 <= dVar6) {
    iVar7 = 0x90;
  }
  dVar14 = *(double *)(param1 + iVar7);
  dVar17 = unnamed_function_14699(dVar17 * -0.04);
  if (dVar14 <= dVar17) {
    dVar14 = dVar17;
  }
  if (0.0 <= dVar14 && dVar14 <= 0.0) {
    dVar14 = 1.0;
  }
  *(double *)(param1 + 0x90) = dVar6 / dVar14;
  *(double *)(param1 + 0x98) = dVar15 / dVar14;
  *(double *)(param1 + 0x88) = dVar17 / dVar14;
  iVar7 = *(int *)(param1 + 4);
  dVar15 = *(double *)(iVar7 + 0x38);
  dVar17 = dVar11;
  if (1.0 <= dVar11) {
    dVar17 = 1.0;
  }
  if (dVar17 <= 0.0) {
    dVar17 = 0.0;
  }
  *(double *)(iVar7 + 0x38) = dVar17;
  param4 = (undefined1 (*) [16])(param1 + 0x88);
  if (param4 == (undefined1 (*) [16])0x0) {
    if (dVar15 == dVar17) goto code_r0x803b15a9;
  }
  else {
    if ((((dVar15 == dVar17) && (*(double *)(iVar7 + 0x40) == *(double *)*param4)) &&
        (*(double *)(iVar7 + 0x48) == *(double *)(param1 + 0x90))) &&
       (*(double *)(iVar7 + 0x50) == *(double *)(param1 + 0x98))) goto code_r0x803b15a9;
    *(undefined8 *)(iVar7 + 0x50) = *(undefined8 *)(param1 + 0x98);
    *(undefined1 (*) [16])(iVar7 + 0x40) = *param4;
  }
  unnamed_function_3549(iVar7);
code_r0x803b15a9:
  uStack_40 = 1;
  dStack_48 = dVar16 * (dVar11 * 2.2 + 1.0) * *(double *)(param1 + 0x50);
  auStack_58[8] = 1;
  auStack_58._0_8_ = dStack_48;
  auStack_58._9_7_ = uStack_3f;
  unnamed_function_3553(*(undefined4 *)(param1 + 4),0,auStack_58,param4);
  iVar7 = *(int *)(*(int *)(param1 + 8) + 0x48);
  cStack_71 = '\x05';
  uStack_77 = 0;
  uStack_7c = uRam00142ac8;
  uStack_78 = uRam00142acc;
  puStack_6c = &uStack_7c;
  param2 = *(int *)(param1 + 8) + 0x3c;
  unnamed_function_945(aiStack_68,param2,&puStack_6c);
  auVar9 = *param4;
  auVar10 = *(undefined1 (*) [16])(iVar7 + 0x28);
  iVar8 = *(int *)(aiStack_68[0] + 0x1c);
  dVar11 = dVar11 * -0.45 + 1.0;
  *(double *)(iVar8 + 0x18) = dVar11 * *(double *)(iVar7 + 0x38) * *(double *)(param1 + 0x98);
  auVar12._0_8_ = dVar11 * auVar10._0_8_ * auVar9._0_8_;
  auVar12._8_8_ = dVar11 * auVar10._8_8_ * auVar9._8_8_;
  *(undefined1 (*) [16])(iVar8 + 8) = auVar12;
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  cStack_71 = '\x05';
  uStack_77 = 0;
  uStack_7c = uRam00144de3;
  uStack_78 = uRam00144de7;
  puStack_6c = &uStack_7c;
  unnamed_function_945(aiStack_68,param2,&puStack_6c);
  auVar9 = *param4;
  auVar10 = *(undefined1 (*) [16])(iVar7 + 0x40);
  iVar8 = *(int *)(aiStack_68[0] + 0x1c);
  *(double *)(iVar8 + 0x18) = dVar11 * *(double *)(iVar7 + 0x50) * *(double *)(param1 + 0x98);
  auVar13._0_8_ = dVar11 * auVar10._0_8_ * auVar9._0_8_;
  auVar13._8_8_ = dVar11 * auVar10._8_8_ * auVar9._8_8_;
  *(undefined1 (*) [16])(iVar8 + 8) = auVar13;
  if (cStack_71 < '\0') {
    unnamed_function_14769(uStack_7c);
  }
  return;
}



/* F3562   WASM index 3562  Address 0x803b1766 */

void unnamed_function_3562(undefined4 param1,int *param2)

{
  int aiStack_10 [4];
  
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x1369ee,aiStack_10);
  return;
}



/* F3563   WASM index 3563  Address 0x803b179b */

void unnamed_function_3563(int param1)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puStack_1c;
  longlong lStack_18;
  undefined8 **ppuStack_c;
  int aiStack_8 [2];
  
  *(undefined1 *)(param1 + 0x39) = 1;
  iVar2 = *(int *)(*(int *)(param1 + 4) + 0xa0);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38c) != 0)) {
    iVar6 = **(int **)(iVar2 + 0x388);
    piVar3 = (int *)(*(int **)(iVar2 + 0x388))[1];
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    if (iVar6 != 0) {
      param1_00 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)param1_00 + 0xc) = 0;
      *(undefined4 *)(param1_00 + 1) = uRam001517f7;
      *param1_00 = uRam001517ef;
      for (piVar4 = *(int **)(iVar6 + 200); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar8 = (uint)*(char *)((int)piVar4 + 0x1b);
        iVar2 = piVar4[4];
        if (-1 < (int)uVar8) {
          iVar2 = (int)(piVar4 + 4);
        }
        uVar9 = piVar4[5];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = 0xc;
        if (uVar9 < 0xc) {
          uVar8 = uVar9;
        }
        iVar2 = unnamed_function_14743(param1_00,iVar2,uVar8);
        if (iVar2 == 0) {
          if (uVar9 == 0xc) {
            unnamed_function_14769(param1_00);
            goto code_r0x803b1959;
          }
          if (uVar9 < 0xd) goto code_r0x803b1886;
        }
        else if (-1 < iVar2) {
code_r0x803b1886:
          piVar4 = piVar4 + 1;
        }
      }
      unnamed_function_14769(param1_00);
      puStack_1c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_1c + 0xc) = 0;
      *puStack_1c = uRam001517ef;
      *(undefined4 *)(puStack_1c + 1) = uRam001517f7;
      lStack_18 = -0x7fffffeffffffff4;
      ppuStack_c = &puStack_1c;
      unnamed_function_688(aiStack_8,iVar6 + 0xc4,&ppuStack_c);
      if (*(char *)(aiStack_8[0] + 0x27) < '\0') {
        *(undefined4 *)(aiStack_8[0] + 0x20) = 0;
        puVar5 = *(undefined1 **)(aiStack_8[0] + 0x1c);
      }
      else {
        *(undefined1 *)(aiStack_8[0] + 0x27) = 0;
        puVar5 = (undefined1 *)(aiStack_8[0] + 0x1c);
      }
      *puVar5 = 0;
      if (lStack_18 < 0) {
        unnamed_function_14769(puStack_1c);
      }
      *(int *)(iVar6 + 0xd0) = *(int *)(iVar6 + 0xd0) + 1;
    }
code_r0x803b1959:
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (*(char *)(param1 + 0x39) == '\x01') {
    iVar2 = *(int *)(param1 + 0xc);
    if ((iVar2 != 0) && (iVar6 = *(int *)(iVar2 + 0x7c), iVar6 != 0)) {
      puVar7 = *(undefined4 **)(iVar2 + 0x78);
      uVar8 = iVar6 * 4 - 4;
      uVar9 = (uVar8 >> 2) + 1 & 3;
      puVar1 = puVar7;
      if (uVar9 != 0) {
        iVar2 = uVar9 << 2;
        do {
          if (*(int *)*puVar1 != 0) {
            *(undefined1 *)(*(int *)*puVar1 + 0x1f0) = 0;
          }
          puVar1 = puVar1 + 1;
          iVar2 = iVar2 + -4;
        } while (iVar2 != 0);
      }
      if (0xb < uVar8) {
        do {
          if (*(int *)*puVar1 != 0) {
            *(undefined1 *)(*(int *)*puVar1 + 0x1f0) = 0;
          }
          if (*(int *)puVar1[1] != 0) {
            *(undefined1 *)(*(int *)puVar1[1] + 0x1f0) = 0;
          }
          if (*(int *)puVar1[2] != 0) {
            *(undefined1 *)(*(int *)puVar1[2] + 0x1f0) = 0;
          }
          if (*(int *)puVar1[3] != 0) {
            *(undefined1 *)(*(int *)puVar1[3] + 0x1f0) = 0;
          }
          puVar1 = puVar1 + 4;
        } while (puVar1 != puVar7 + iVar6);
      }
    }
    if ((*(int *)(param1 + 0x10) != 0) &&
       (iVar2 = *(int *)(*(int *)(param1 + 0x10) + 0x20), iVar2 != 0)) {
      *(undefined1 *)(iVar2 + 0x1f0) = 0;
    }
  }
  return;
}



/* F3564   WASM index 3564  Address 0x803b1abc */

/* WARNING: Removing unreachable block (ram,0x803b1acd) */

void unnamed_function_3564(int param1,double param2)

{
  if (1.0 <= param2) {
    param2 = 1.0;
  }
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  if (param2 != *(double *)(param1 + 0x40)) {
    *(double *)(param1 + 0x40) = param2;
    unnamed_function_3526(*(undefined4 *)(param1 + 8),param2);
    unnamed_function_3561(param1);
  }
  return;
}



/* F3565   WASM index 3565  Address 0x803b1b22 */

void unnamed_function_3565(int param1,double *param2)

{
  int param1_00;
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_a0 [128];
  undefined1 auStack_20 [16];
  undefined1 uStack_10;
  uint7 uStack_f;
  undefined1 uStack_8;
  undefined7 uStack_7;
  
  param1_00 = *(int *)(param1 + 8);
  dVar2 = *param2;
  *(double *)(param1_00 + 0x68) = dVar2;
  dVar3 = param2[1];
  *(double *)(param1_00 + 0x70) = dVar3;
  dVar4 = param2[2];
  *(double *)(param1_00 + 0x78) = dVar4;
  dVar6 = dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3;
  dVar5 = 1.0 / SQRT(dVar6);
  if (dVar6 == 0.0) {
    dVar5 = 1.0;
  }
  dVar2 = dVar2 * dVar5;
  *(double *)(param1_00 + 0x68) = dVar2;
  dVar3 = dVar3 * dVar5;
  *(double *)(param1_00 + 0x70) = dVar3;
  dVar4 = dVar4 * dVar5;
  *(double *)(param1_00 + 0x78) = dVar4;
  if (dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3 < 1e-06) {
    *(undefined8 *)(param1_00 + 0x78) = 0;
    *(undefined8 *)(param1_00 + 0x70) = 0x3ff0000000000000;
    *(undefined8 *)(param1_00 + 0x68) = 0;
    dVar4 = 0.0;
    dVar3 = 1.0;
    dVar2 = 0.0;
  }
  iVar1 = *(int *)(param1_00 + 0x34);
  *(undefined8 *)(iVar1 + 0x78) = 0x3ff0000000000000;
  dVar5 = **(double **)(param1_00 + 0x48);
  *(double *)(iVar1 + 0x40) = dVar4 * 300.0;
  *(double *)(iVar1 + 0x38) = dVar3 * 300.0;
  *(double *)(iVar1 + 0x30) = dVar2 * 300.0;
  dVar2 = unnamed_function_14712((dVar5 * 0.5 * 3.141592653589793) / 180.0);
  *(double *)(iVar1 + 0x70) = dVar2 * 600.0;
  *(double *)(iVar1 + 0x68) = dVar2 * 600.0;
  memory_copy(0,0,0x80,0x18e278,auStack_a0);
  unnamed_function_4147(auStack_a0,0x18e1e0,iVar1 + 0x30,0x18e1c8);
  unnamed_function_4131(*(int *)(param1_00 + 0x34) + 0x48,auStack_a0);
  unnamed_function_3525(param1_00);
  uStack_8 = 0;
  uStack_10 = 0;
  auStack_20._9_7_ = uStack_7;
  auStack_20._0_9_ = (unkuint9)uStack_f << 8;
  unnamed_function_3553(*(undefined4 *)(param1 + 4),*(int *)(param1 + 8) + 0x68,auStack_20,0);
  unnamed_function_3561(param1);
  return;
}



/* F3566   WASM index 3566  Address 0x803b1d2c */

void unnamed_function_3566(undefined1 *param1,int param2,char *param3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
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
  longlong lVar21;
  int param2_00;
  char cVar22;
  undefined4 in_register_20000004;
  char *pcVar23;
  int *****pppppiVar24;
  byte *****pppppbVar25;
  int *piVar26;
  undefined4 *puVar27;
  undefined4 param1_00;
  undefined4 *puVar28;
  byte bVar29;
  longlong *plVar30;
  undefined1 (*param1_01) [16];
  int iVar31;
  longlong *plVar32;
  uint uVar33;
  uint uVar34;
  byte *****pppppbVar35;
  undefined8 *puVar36;
  byte *pbVar37;
  int *piVar38;
  int iVar39;
  undefined4 uVar40;
  int iVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  longlong lVar46;
  double dVar47;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 uVar50;
  char *pcVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  undefined1 auVar105 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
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
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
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
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  uint uVar106;
  longlong *plVar107;
  double dVar108;
  double dVar109;
  undefined8 uStack_df8;
  undefined8 uStack_df0;
  undefined8 uStack_de8;
  undefined8 uStack_de0;
  undefined8 uStack_dd8;
  undefined8 uStack_dd0;
  int ****appppiStack_dc4 [2];
  char cStack_db9;
  uint auStack_db8 [2];
  char cStack_dad;
  int ****ppppiStack_dac;
  undefined1 uStack_da8;
  undefined1 uStack_da7;
  char cStack_da1;
  byte ****ppppbStack_da0;
  uint uStack_d9c;
  undefined4 uStack_d98;
  undefined4 uStack_d94;
  undefined4 uStack_d90;
  undefined4 uStack_d8c;
  undefined4 uStack_d88;
  undefined4 uStack_d84;
  undefined4 uStack_d80;
  undefined4 uStack_d7c;
  undefined4 uStack_d78;
  undefined4 uStack_d74;
  undefined4 uStack_d70;
  undefined4 uStack_d6c;
  undefined4 uStack_d68;
  int ****ppppiStack_d64;
  undefined4 uStack_d60;
  undefined4 uStack_d5c;
  undefined8 uStack_d58;
  undefined8 uStack_d50;
  undefined8 uStack_d48;
  undefined4 uStack_cec;
  undefined1 uStack_ce8;
  undefined1 uStack_ce7;
  char cStack_ce1;
  longlong *plStack_ce0;
  undefined4 *puStack_cdc;
  int iStack_cd8;
  int iStack_cd4;
  undefined8 uStack_cd0;
  undefined1 auStack_cc8 [16];
  undefined1 auStack_cb8 [16];
  undefined8 uStack_ca8;
  double dStack_ca0;
  undefined8 uStack_c98;
  undefined8 uStack_c90;
  undefined1 auStack_c88 [16];
  double dStack_c78;
  ulonglong uStack_c70;
  undefined8 uStack_c68;
  undefined1 auStack_c60 [16];
  undefined8 uStack_c50;
  undefined1 auStack_c48 [16];
  undefined1 auStack_c38 [16];
  undefined8 uStack_c28;
  double dStack_c20;
  undefined8 uStack_c18;
  undefined8 uStack_c10;
  undefined1 auStack_c08 [16];
  double dStack_bf8;
  ulonglong uStack_bf0;
  undefined8 uStack_be8;
  undefined1 auStack_be0 [16];
  undefined8 uStack_bd0;
  undefined1 auStack_bc8 [16];
  undefined1 auStack_bb8 [16];
  undefined8 uStack_ba8;
  double dStack_ba0;
  undefined8 uStack_b98;
  undefined8 uStack_b90;
  undefined1 auStack_b88 [16];
  double dStack_b78;
  undefined8 uStack_b70;
  undefined8 uStack_b68;
  undefined1 auStack_b60 [16];
  double dStack_b50;
  undefined8 uStack_b48;
  undefined8 uStack_b40;
  undefined1 auStack_b38 [16];
  double dStack_b28;
  ulonglong uStack_b20;
  undefined8 uStack_b18;
  undefined1 auStack_b10 [16];
  undefined8 uStack_b00;
  undefined1 auStack_af8 [16];
  undefined1 auStack_ae8 [16];
  undefined8 uStack_ad8;
  double dStack_ad0;
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  undefined1 auStack_ab8 [16];
  double dStack_aa8;
  undefined8 uStack_aa0;
  undefined8 uStack_a98;
  undefined1 auStack_a90 [16];
  double dStack_a80;
  undefined8 uStack_a78;
  undefined8 uStack_a70;
  undefined1 auStack_a68 [16];
  double dStack_a58;
  ulonglong uStack_a50;
  undefined8 uStack_a48;
  undefined1 auStack_a40 [16];
  undefined8 uStack_a30;
  undefined1 auStack_a28 [16];
  undefined1 auStack_a18 [16];
  undefined8 uStack_a08;
  double dStack_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined1 auStack_9e8 [16];
  double dStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined1 auStack_9c0 [16];
  double dStack_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined1 auStack_998 [16];
  double dStack_988;
  ulonglong uStack_980;
  undefined8 uStack_978;
  undefined1 auStack_970 [16];
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined1 auStack_8f8 [16];
  undefined1 auStack_8e8 [16];
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined1 auStack_890 [16];
  undefined1 auStack_880 [16];
  undefined8 uStack_870;
  undefined1 auStack_868 [16];
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 uStack_778;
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
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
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
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  longlong *aplStack_580 [4];
  undefined1 uStack_570;
  undefined7 uStack_56f;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [8];
  undefined8 uStack_550;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined1 uStack_540;
  undefined7 uStack_53f;
  undefined1 auStack_538 [16];
  undefined1 auStack_528 [8];
  undefined8 uStack_520;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 uStack_510;
  undefined7 uStack_50f;
  undefined1 auStack_508 [16];
  undefined1 auStack_4f8 [8];
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 uStack_4e0;
  undefined7 uStack_4df;
  undefined1 auStack_4d8 [16];
  undefined1 auStack_4c8 [8];
  undefined8 uStack_4c0;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  undefined1 uStack_4a7;
  undefined1 uStack_4a6;
  undefined1 uStack_4a5;
  char cStack_4a1;
  undefined1 uStack_4a0;
  undefined7 uStack_49f;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [8];
  undefined8 uStack_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined1 uStack_470;
  undefined7 uStack_46f;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 uStack_440;
  undefined7 uStack_43f;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined4 uStack_400;
  int *piStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  int iStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined1 uStack_3e0;
  undefined7 uStack_3df;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 uStack_3b8;
  undefined7 uStack_3b7;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 uStack_390;
  undefined7 uStack_38f;
  int iStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  int *piStack_37c;
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [12];
  undefined8 uStack_368;
  int iStack_360;
  undefined1 uStack_358;
  undefined7 uStack_357;
  undefined8 uStack_350;
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  undefined1 auStack_340 [16];
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined1 uStack_328;
  undefined7 uStack_327;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined1 uStack_2c8;
  undefined7 uStack_2c7;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 uStack_298;
  undefined7 uStack_297;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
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
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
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
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  longlong *plStack_60;
  int iStack_5c;
  char acStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_2c;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];
  undefined8 uStack_8;
  
  uVar42 = CONCAT44(in_register_20000004,param1);
  bVar8 = false;
  acStack_58[0] = '\0';
  auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  auVar49._4_12_ = auStack_40._4_12_;
  if (*param3 == '\x05') {
    iVar41 = (*(undefined4 **)(param3 + 0x20))[1];
    if (iVar41 != 0) {
      plVar30 = (longlong *)**(undefined4 **)(param3 + 0x20);
      plVar107 = plVar30 + iVar41 * 7;
      auVar49._0_4_ = 0xcb0;
      do {
        while( true ) {
          auVar105 = auVar49._4_12_;
          param1_01 = (undefined1 (*) [16])(plVar30 + 2);
          iVar31 = *(int *)((int)plVar30 + 4);
          pcVar51 = (char *)((int)plVar30 + 0xb);
          iVar52 = (int)*pcVar51;
          bVar3 = -1 < iVar52;
          iVar41 = iVar31;
          if (bVar3) {
            iVar41 = iVar52;
          }
          if (iVar41 != 8) break;
          plVar32 = *(longlong **)plVar30;
          if (bVar3) {
            plVar32 = plVar30;
          }
          auVar59._8_8_ = auVar49._8_8_;
          if (*plVar32 == 0x65646146656e6f7a) {
            dVar48 = (double)plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              dVar48 = 0.0;
            }
            auVar59._0_8_ = dVar48;
            if (dVar48 <= 0.05) {
              auVar59._0_8_ = 0x3fa999999999999a;
            }
            *(longlong *)(param2 + 200) = auVar59._0_8_;
          }
          else {
            plVar32 = *(longlong **)plVar30;
            if (bVar3) {
              plVar32 = plVar30;
            }
            auVar55._8_8_ = auVar59._8_8_;
            auVar55._0_8_ = 0x6e69614772617473;
            auVar105 = auVar55._4_12_;
            if (*plVar32 != 0x6e69614772617473) break;
            lVar46 = plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              lVar46 = 0;
            }
            auVar59._0_8_ = lVar46;
            *(longlong *)(param2 + 0x48) = lVar46;
          }
code_r0x803b412a:
          in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
          auVar49._4_12_ = auVar59._4_12_;
          plVar30 = plVar30 + 7;
          auVar49._0_4_ = plVar107;
          if (plVar30 == plVar107) {
            if (!bVar8) goto code_r0x803b438b;
            goto code_r0x803b413d;
          }
        }
        if ((iVar52 < 0) && (iVar31 == 0xb)) {
          auVar59._8_8_ = auVar105._4_8_;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = auVar59._8_8_;
          auVar105 = SUB1612(auVar12 << 0x40,4);
          if (**(longlong **)plVar30 == 0x6f6c43746867696e &&
              *(longlong *)((int)*(longlong **)plVar30 + 3) == 0x7364756f6c437468) {
            lVar46 = plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              lVar46 = 0;
            }
            auVar59._0_8_ = lVar46;
            *(longlong *)(param2 + 0x58) = lVar46;
            goto code_r0x803b412a;
          }
        }
        uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
        auVar59._8_8_ = auVar105._4_8_;
        if (iVar41 == 4) {
          plVar32 = *(longlong **)plVar30;
          if (bVar3) {
            plVar32 = plVar30;
          }
          if ((int)*plVar32 == 0x6d726177) {
            lVar46 = plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              lVar46 = 0;
            }
            auVar59._0_8_ = lVar46;
            *(longlong *)(param2 + 0x68) = lVar46;
          }
          else {
            plVar32 = *(longlong **)plVar30;
            if (bVar3) {
              plVar32 = plVar30;
            }
            if ((int)*plVar32 != 0x6b737564) goto code_r0x803b22ab;
            lVar46 = plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              lVar46 = 0;
            }
            auVar59._0_8_ = lVar46;
            *(longlong *)(param2 + 0x78) = lVar46;
          }
          goto code_r0x803b412a;
        }
        if (iVar41 != 5) {
          if (iVar41 == 6) {
            plVar32 = *(longlong **)plVar30;
            if (bVar3) {
              plVar32 = plVar30;
            }
            if ((int)*plVar32 == 0x766c6973 && *(short *)((int)plVar32 + 4) == 0x7265) {
              lVar46 = plVar30[3];
              if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                lVar46 = 0;
              }
              auVar59._0_8_ = lVar46;
              *(longlong *)(param2 + 0x70) = lVar46;
            }
            else {
              plVar32 = *(longlong **)plVar30;
              if (bVar3) {
                plVar32 = plVar30;
              }
              if ((int)*plVar32 != 0x756f6c63 || *(short *)((int)plVar32 + 4) != 0x7364)
              goto code_r0x803b22ab;
              lVar46 = plVar30[3];
              if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                lVar46 = 0;
              }
              auVar59._0_8_ = lVar46;
              *(longlong *)(param2 + 0x60) = lVar46;
            }
          }
          else {
            if (iVar41 != 7) goto code_r0x803b1ffb;
            plVar32 = *(longlong **)plVar30;
            if (bVar3) {
              plVar32 = plVar30;
            }
            if ((int)*plVar32 == 0x476e7573 && *(int *)((int)plVar32 + 3) == 0x776f6c47) {
              lVar46 = plVar30[3];
              if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                lVar46 = 0;
              }
              auVar59._0_8_ = lVar46;
              *(longlong *)(param2 + 0x50) = lVar46;
              goto code_r0x803b412a;
            }
            plVar32 = *(longlong **)plVar30;
            if (bVar3) {
              plVar32 = plVar30;
            }
            if ((int)*plVar32 != 0x6574616c || *(int *)((int)plVar32 + 3) != 0x796b5365)
            goto code_r0x803b22ab;
            uVar42 = CONCAT44(uVar40,param1_01);
            iVar41 = unnamed_function_7010(param1_01);
            uVar50 = (undefined1)iVar41;
            *(undefined1 *)(param2 + 0x38) = uVar50;
            iVar31 = *(int *)(*(int *)(param2 + 4) + 0xa0);
            auVar57._8_8_ = auVar59._8_8_;
            auVar57._0_8_ = 0x408c200000000000;
            if (iVar41 == 0) {
              auVar57._0_8_ = 0xc09f400000000000;
            }
            *(longlong *)(iVar31 + 0x1f8) = auVar57._0_8_;
            piVar38 = *(int **)(iVar31 + 0x388);
            iVar31 = *piVar38;
            piVar38 = (int *)piVar38[1];
            auVar58._4_12_ = auVar57._4_12_;
            if (piVar38 == (int *)0x0) {
              auVar58._0_4_ = iVar41;
              *(undefined1 *)(iVar31 + 0x71) = uVar50;
            }
            else {
              piVar38[1] = piVar38[1] + 1;
              *(undefined1 *)(iVar31 + 0x71) = uVar50;
              iVar41 = piVar38[1];
              auVar58._0_4_ = iVar41 + -1;
              piVar38[1] = auVar58._0_4_;
              if (iVar41 == 0) {
                uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(uVar42);
                iVar41 = piVar38[2];
                if (iVar41 != 0) {
                  auVar58._0_4_ = iVar41 + -1;
                  piVar38[2] = auVar58._0_4_;
                  if (iVar41 != 0) goto code_r0x803b21ac;
                }
                auVar58._0_4_ = *(uint *)(*piVar38 + 0x10);
                uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar38);
                (**(code **)((ulonglong)auVar58._0_4_ * 4))(uVar42);
              }
            }
code_r0x803b21ac:
            iVar41 = *(int *)(param2 + 8);
            auVar59._8_8_ = auVar58._8_8_;
            auVar59._0_8_ = 0x408c200000000000;
            if (*(char *)(param2 + 0x38) == '\0') {
              auVar59._0_8_ = 0xc09f400000000000;
            }
            *(longlong *)(iVar41 + 0x20) = auVar59._0_8_;
            if (*(int *)(iVar41 + 0x2c) != 0) {
              auVar59._0_4_ = (double *)0x4;
              iVar31 = *(int *)(iVar41 + 0x2c) << 4;
              piVar38 = *(int **)(iVar41 + 0x28);
              do {
                iVar52 = *piVar38;
                auVar60._8_8_ = auVar59._8_8_;
                auVar60._0_8_ = *(double *)(iVar41 + 0x20);
                *(double *)(iVar52 + 0x1f8) = auVar60._0_8_ + *(double *)(piVar38 + 2);
                piVar26 = *(int **)(iVar52 + 0x388);
                iVar52 = *piVar26;
                piVar26 = (int *)piVar26[1];
                if (piVar26 == (int *)0x0) {
                  auVar105 = auVar60._4_12_;
                  *(bool *)(iVar52 + 0x71) = 0.0 < auVar60._0_8_;
                }
                else {
                  piVar26[1] = piVar26[1] + 1;
                  auVar61._8_8_ = auVar60._8_8_;
                  auVar61._0_8_ = auVar60._0_8_;
                  auVar105 = auVar61._4_12_;
                  *(bool *)(iVar52 + 0x71) = 0.0 < auVar60._0_8_;
                  iVar52 = piVar26[1];
                  piVar26[1] = iVar52 + -1;
                  if (iVar52 == 0) {
                    uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar26);
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(uVar42);
                    iVar52 = piVar26[2];
                    if ((iVar52 == 0) || (piVar26[2] = iVar52 + -1, iVar52 == 0)) {
                      uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),piVar26);
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(uVar42);
                    }
                  }
                }
                piVar38 = piVar38 + 4;
                auVar59._4_12_ = auVar105;
                auVar59._0_4_ = (double *)0x10;
                iVar31 = iVar31 + -0x10;
              } while (iVar31 != 0);
            }
          }
          goto code_r0x803b412a;
        }
code_r0x803b1ffb:
        if (iVar41 == 8) {
          plVar32 = *(longlong **)plVar30;
          if (bVar3) {
            plVar32 = plVar30;
          }
          auVar56._8_8_ = auVar59._8_8_;
          auVar56._0_8_ = 0x796157796b6c696d;
          auVar105 = auVar56._4_12_;
          if (*plVar32 == 0x796157796b6c696d) {
            lVar46 = plVar30[3];
            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
              lVar46 = 0;
            }
            auVar59._0_8_ = lVar46;
            *(longlong *)(param2 + 0xa0) = lVar46;
            goto code_r0x803b412a;
          }
        }
code_r0x803b22ab:
        uVar42 = CONCAT44(uVar40,plVar30);
        iVar41 = unnamed_function_677(plVar30,0x13fc3c);
        auVar59._8_8_ = auVar105._4_8_;
        if (iVar41 != 0) {
          lVar46 = plVar30[3];
          if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
            lVar46 = 0;
          }
          auVar59._0_8_ = lVar46;
          *(longlong *)(param2 + 0xb8) = lVar46;
          goto code_r0x803b412a;
        }
        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),plVar30);
        iVar41 = unnamed_function_677(plVar30,0x143177);
        uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
        if (iVar41 != 0) {
          puVar28 = (undefined4 *)unnamed_function_547(&uStack_390,0x174302);
          uVar42 = CONCAT44(uVar40,&dStack_28);
          unnamed_function_2287(&dStack_28,param1_01,puVar28);
          if (*(char *)(param2 + 0xb3) < '\0') {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*(undefined4 *)(param2 + 0xa8));
            unnamed_function_14769(*(undefined4 *)(param2 + 0xa8));
          }
          *(undefined4 *)(param2 + 0xb0) = auStack_20._0_4_;
          auVar62._8_8_ = auVar59._8_8_;
          auVar62._0_8_ = dStack_28;
          *(double *)(param2 + 0xa8) = dStack_28;
          auStack_20[3] = 0;
          dStack_28 = (double)((ulonglong)dStack_28 & 0xffffffffffffff00);
          auVar5._12_4_ = 0;
          auVar5._0_12_ = auVar62._4_12_;
          auVar59 = auVar5 << 0x20;
          if (iStack_388 < 0) {
            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
            unnamed_function_14769(*puVar28);
          }
          goto code_r0x803b412a;
        }
        iVar41 = *(int *)(param2 + 0x14);
        bVar4 = false;
        bVar3 = *(char *)((int)plVar30 + 0xb) < '\0';
        if ((bVar3) && (*(int *)((int)plVar30 + 4) == 0xd)) {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = auVar59._8_8_;
          auVar64 = auVar13 << 0x40;
          if (**(longlong **)plVar30 != 0x6e696e746867696c ||
              *(longlong *)((int)*(longlong **)plVar30 + 5) != 0x65746152676e696e)
          goto code_r0x803b243b;
          cVar22 = (char)*(longlong *)*param1_01;
          if (cVar22 == '\x04') {
            uVar42 = CONCAT44(uVar40,param1_01);
            iVar31 = unnamed_function_7011(param1_01);
            if (iVar31 != 0) {
              uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
              pcVar23 = (char *)unnamed_function_7012(param1_01,0);
              uVar42 = *(undefined8 *)(pcVar23 + 8);
              if (1 < (byte)(*pcVar23 - 1U)) {
                uVar42 = 0;
              }
              *(undefined8 *)(iVar41 + 0x20) = uVar42;
              uVar42 = CONCAT44(uVar40,param1_01);
              pcVar23 = (char *)unnamed_function_7012(param1_01,1);
              dVar48 = *(double *)(pcVar23 + 8);
              auVar7._8_8_ = 0;
              auVar7._0_8_ = auVar59._8_8_;
              auVar63 = auVar7 << 0x40;
              if (1 < (byte)(*pcVar23 - 1U)) {
                dVar48 = 0.0;
              }
              iVar31 = 0x28;
              goto code_r0x803b251a;
            }
            cVar22 = (char)*(longlong *)*param1_01;
          }
          dVar48 = (double)plVar30[3] * 0.5;
          bVar3 = 1 < (byte)(cVar22 - 1U);
          if (bVar3) {
            dVar48 = 0.0;
          }
          *(double *)(iVar41 + 0x20) = dVar48;
          dVar48 = (double)plVar30[3] * 1.5;
          auVar63._8_8_ = 0;
          auVar63._0_8_ = auVar59._8_8_;
          auVar63 = auVar63 << 0x40;
          if (bVar3) {
            dVar48 = 0.0;
          }
          iVar31 = 0x28;
code_r0x803b251a:
          auVar59._8_8_ = auVar63._8_8_;
          auVar59._0_8_ = dVar48;
          *(double *)(iVar31 + iVar41) = dVar48;
          bVar4 = true;
        }
        else {
          auVar19._12_4_ = 0;
          auVar19._0_12_ = auVar105;
          auVar59 = auVar19 << 0x20;
          if ((bVar3) &&
             (auVar64._4_12_ = auVar105, auVar64._0_4_ = 0xd, auVar59 = auVar64, bVar4 = false,
             *(int *)((int)plVar30 + 4) == 0xd)) {
code_r0x803b243b:
            auVar14._8_8_ = 0;
            auVar14._0_8_ = auVar64._8_8_;
            auVar59 = auVar14 << 0x40;
            bVar4 = false;
            if (**(longlong **)plVar30 == 0x6e696e746867696c &&
                *(longlong *)((int)*(longlong **)plVar30 + 5) == 0x76656c45676e696e) {
              pcVar23 = (char *)unnamed_function_7012(param1_01,0);
              uVar42 = *(undefined8 *)(pcVar23 + 8);
              if (1 < (byte)(*pcVar23 - 1U)) {
                uVar42 = 0;
              }
              *(undefined8 *)(iVar41 + 0x60) = uVar42;
              uVar42 = CONCAT44(uVar40,param1_01);
              pcVar23 = (char *)unnamed_function_7012(param1_01,1);
              dVar48 = *(double *)(pcVar23 + 8);
              auVar6._8_8_ = 0;
              auVar6._0_8_ = auVar64._8_8_;
              auVar63 = auVar6 << 0x40;
              if (1 < (byte)(*pcVar23 - 1U)) {
                dVar48 = 0.0;
              }
              iVar31 = 0x68;
              goto code_r0x803b251a;
            }
          }
        }
        if (bVar4) goto code_r0x803b412a;
        uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
        iVar41 = unnamed_function_677(plVar30,0x13d2f7);
        if ((((iVar41 == 0) && (iVar41 = unnamed_function_677(plVar30,0x139878), iVar41 == 0)) &&
            (iVar41 = unnamed_function_677(plVar30,0x145f04), iVar41 == 0)) &&
           ((iVar41 = unnamed_function_677(plVar30,0x132abb), iVar41 == 0 &&
            (iVar41 = unnamed_function_677(plVar30,0x13c7cf), iVar41 == 0)))) {
          iVar41 = unnamed_function_677(plVar30,0x137754);
          auVar65._8_8_ = auVar59._8_8_;
          if (iVar41 == 0) {
            iVar41 = unnamed_function_677(plVar30,0x137763);
            if (iVar41 == 0) {
              auVar59._0_4_ = (double *)plVar30;
              uVar42 = CONCAT44(uVar40,*(undefined4 *)(param2 + 4));
              iVar41 = unnamed_function_3554(*(undefined4 *)(param2 + 4),plVar30,param1_01);
              if (iVar41 == 0) {
                iVar41 = *(int *)(param2 + 8);
                bVar3 = false;
                uVar106 = (uint)*(char *)((int)plVar30 + 0xb);
                plVar32 = *(longlong **)plVar30;
                if (-1 < (int)uVar106) {
                  plVar32 = plVar30;
                }
                uVar34 = *(uint *)((int)plVar30 + 4);
                if (-1 < (int)uVar106) {
                  uVar34 = uVar106;
                }
                uVar106 = uVar34;
                if (4 < uVar34) {
                  uVar106 = 5;
                }
                uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),plVar32);
                iVar31 = unnamed_function_14743(plVar32,0x16a536,uVar106);
                uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                if ((iVar31 == 0) && (4 < uVar34)) {
                  bVar3 = true;
                  if (*(char *)(iVar41 + 0xa0) == '\x01') {
                    uVar34 = uVar34 - 5;
                    if (0x7fffffee < uVar34) goto code_r0x803b375d;
                    if (uVar34 < 0xb) {
                      uStack_d50._0_4_ = CONCAT13((char)uVar34,(undefined3)uStack_d50);
                      puVar36 = &uStack_d58;
                    }
                    else {
                      puVar36 = (undefined8 *)export::_Znwm((uVar34 & 0x7ffffff0) + 0x10);
                      uStack_d50 = CONCAT44(uStack_d50._4_4_,(uVar34 & 0x7ffffff0) + 0x80000010);
                      uStack_d58 = CONCAT44(uVar34,puVar36);
                    }
                    if (uVar34 != 0) {
                      memory_copy(0,0,uVar34,(int)plVar32 + 5,puVar36);
                    }
                    iVar52 = iVar41 + 0xb4;
                    *(undefined1 *)((int)puVar36 + uVar34) = 0;
                    iVar39 = (int)uStack_d50._3_1_;
                    bVar4 = -1 < iVar39;
                    iVar31 = uStack_d58._4_4_;
                    if (bVar4) {
                      iVar31 = iVar39;
                    }
                    if (iVar31 == 4) {
                      piVar38 = (int *)uStack_d58;
                      if (bVar4) {
                        piVar38 = (int *)&uStack_d58;
                      }
                      if (*piVar38 == 0x6c6c6166) {
                        lVar46 = plVar30[3];
                        lVar21 = *(longlong *)*param1_01;
                        uStack_d5c = CONCAT13(5,(undefined3)uStack_d5c);
                        ppppiStack_d64 = (int ****)pppppiRam001482c1;
                        uStack_d60 = CONCAT31((int3)(uStack_d60 >> 8),uRam001482c5) & 0xffff00ff;
                        ppppiStack_dac = (int ****)&ppppiStack_d64;
                        uVar42 = CONCAT44(uVar40,&ppppbStack_da0);
                        unnamed_function_945(&ppppbStack_da0,iVar52,&ppppiStack_dac);
                        if (1 < (byte)((char)lVar21 - 1U)) {
                          lVar46 = 0;
                        }
                        auVar67._8_8_ = auVar65._8_8_;
                        auVar67._0_8_ = lVar46;
                        *(longlong *)(ppppbStack_da0[7] + 2) = lVar46;
                        auVar59._4_12_ = auVar67._4_12_;
                        if (uStack_d5c < 0) {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppiStack_d64);
                          unnamed_function_14769(ppppiStack_d64);
                        }
                      }
                      else {
                        piVar38 = (int *)uStack_d58;
                        if (-1 < iVar39) {
                          piVar38 = (int *)&uStack_d58;
                        }
                        if (*piVar38 != 0x6e696167) goto code_r0x803b2d59;
                        lVar21 = *(longlong *)*param1_01;
                        lVar46 = plVar30[3];
                        puVar28 = (undefined4 *)unnamed_function_547(&ppppiStack_d64,0x1482c1);
                        uVar42 = CONCAT44(uVar40,iVar52);
                        piVar38 = (int *)unnamed_function_1490(iVar52,puVar28);
                        if (1 < (byte)((char)lVar21 - 1U)) {
                          lVar46 = 0;
                        }
                        auVar68._8_8_ = auVar65._8_8_;
                        auVar68._0_8_ = lVar46;
                        *(longlong *)(*piVar38 + 0x10) = lVar46;
                        auVar59._4_12_ = auVar68._4_12_;
                        if (*(char *)((int)puVar28 + 0xb) < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                          unnamed_function_14769(*puVar28);
                        }
                      }
                    }
                    else if (iVar31 == 5) {
                      piVar38 = (int *)uStack_d58;
                      if (bVar4) {
                        piVar38 = (int *)&uStack_d58;
                      }
                      if (*piVar38 == 0x656e6e69 && (char)piVar38[1] == 'r') {
                        uStack_d5c = CONCAT13(6,(undefined3)uStack_d5c);
                        uStack_d60 = (uint)uStack_d60._3_1_ << 0x18;
                        ppppiStack_d64 = (int ****)pppppiRam00137d87;
                        uStack_d60 = CONCAT22(uStack_d60._2_2_,uRam00137d8b);
                        ppppiStack_dac = (int ****)&ppppiStack_d64;
                        unnamed_function_945(&ppppbStack_da0,iVar52,&ppppiStack_dac);
                        uVar42 = CONCAT44(uVar40,ppppbStack_da0[7]);
                        unnamed_function_2696(ppppbStack_da0[7],param1_01);
                        if (uStack_d5c < 0) {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppiStack_d64);
                          unnamed_function_14769(ppppiStack_d64);
                        }
                      }
                      else {
                        piVar38 = (int *)uStack_d58;
                        if (-1 < iVar39) {
                          piVar38 = (int *)&uStack_d58;
                        }
                        if (*piVar38 != 0x6574756f || (char)piVar38[1] != 'r')
                        goto code_r0x803b2d59;
                        uStack_d5c = CONCAT13(6,(undefined3)uStack_d5c);
                        uStack_d60 = (uint)uStack_d60._3_1_ << 0x18;
                        ppppiStack_d64 = (int ****)pppppiRam00137a55;
                        uStack_d60 = CONCAT22(uStack_d60._2_2_,uRam00137a59);
                        ppppiStack_dac = (int ****)&ppppiStack_d64;
                        unnamed_function_945(&ppppbStack_da0,iVar52,&ppppiStack_dac);
                        uVar42 = CONCAT44(uVar40,ppppbStack_da0[7]);
                        unnamed_function_2696(ppppbStack_da0[7],param1_01);
                        if (uStack_d5c < 0) {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppiStack_d64);
                          unnamed_function_14769(ppppiStack_d64);
                        }
                      }
                    }
                    else {
code_r0x803b2d59:
                      iVar31 = unnamed_function_677(&uStack_d58,0x144a02);
                      if (iVar31 == 0) {
                        iVar31 = unnamed_function_677(&uStack_d58,0x14708f);
                        if (iVar31 == 0) {
                          iVar31 = unnamed_function_677(&uStack_d58,0x12f9bc);
                          if (iVar31 == 0) {
                            iVar31 = unnamed_function_677(&uStack_d58,0x131aa8);
                            if (iVar31 == 0) {
                              iVar31 = unnamed_function_677(&uStack_d58,0x13267e);
                              if (iVar31 == 0) {
                                uVar42 = CONCAT44(uVar40,&uStack_d58);
                                iVar31 = unnamed_function_677(&uStack_d58,0x140d53);
                                if (iVar31 != 0) {
                                  iVar31 = *(int *)(iVar41 + 0xac);
                                  dVar48 = (double)plVar30[3] / 2.6;
                                  if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                                    dVar48 = 0.0;
                                  }
                                  *(double *)(iVar31 + 0x78) = dVar48;
                                  *(double *)(iVar31 + 0x70) = dVar48;
                                  *(double *)(iVar31 + 0x68) = dVar48;
                                  iVar41 = *(int *)(iVar41 + 0xa4);
                                  *(double *)(iVar41 + 0x78) = dVar48;
                                  *(double *)(iVar41 + 0x70) = dVar48;
                                  auVar77._8_8_ = auVar65._8_8_;
                                  auVar77._0_8_ = dVar48;
                                  auVar59._4_12_ = auVar77._4_12_;
                                  *(double *)(iVar41 + 0x68) = dVar48;
                                }
                              }
                              else {
                                lVar21 = *(longlong *)*param1_01;
                                lVar46 = plVar30[3];
                                puVar28 = (undefined4 *)
                                          unnamed_function_547(&ppppiStack_d64,0x131c02);
                                uVar42 = CONCAT44(uVar40,iVar52);
                                piVar38 = (int *)unnamed_function_1490(iVar52,puVar28);
                                if (1 < (byte)((char)lVar21 - 1U)) {
                                  lVar46 = 0;
                                }
                                auVar76._8_8_ = auVar65._8_8_;
                                auVar76._0_8_ = lVar46;
                                *(longlong *)(*piVar38 + 0x20) = lVar46;
                                auVar59._4_12_ = auVar76._4_12_;
                                if (*(char *)((int)puVar28 + 0xb) < '\0') {
                                  uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                                  unnamed_function_14769(*puVar28);
                                }
                              }
                            }
                            else {
                              puVar28 = (undefined4 *)unnamed_function_547(&ppppiStack_d64,0x131c02)
                              ;
                              piVar38 = (int *)unnamed_function_1490(iVar52,puVar28);
                              iVar41 = *piVar38;
                              if (*(char *)((int)puVar28 + 0xb) < '\0') {
                                unnamed_function_14769(*puVar28);
                              }
                              uStack_d68 = 1;
                              uStack_d6c = 0x13848a;
                              uStack_dd0 = 0x10013848a;
                              iVar31 = unnamed_function_7015(param1_01,&uStack_dd0);
                              if (iVar31 == 0) {
                                pcVar23 = (char *)unnamed_function_7012(param1_01,0);
                              }
                              else {
                                uStack_d70 = 1;
                                uStack_d74 = 0x13848a;
                                uStack_dd8 = 0x10013848a;
                                pcVar23 = (char *)unnamed_function_7014(param1_01,&uStack_dd8);
                              }
                              uStack_d78 = 1;
                              uStack_d7c = 0x14045a;
                              uVar43 = *(undefined8 *)(pcVar23 + 8);
                              cVar22 = *pcVar23;
                              uStack_de0 = 0x10014045a;
                              iVar31 = unnamed_function_7015(param1_01,&uStack_de0);
                              if (iVar31 == 0) {
                                pcVar23 = (char *)unnamed_function_7012(param1_01,1);
                              }
                              else {
                                uStack_d80 = 1;
                                uStack_d84 = 0x14045a;
                                uStack_de8 = 0x10014045a;
                                pcVar23 = (char *)unnamed_function_7014(param1_01,&uStack_de8);
                              }
                              if (1 < (byte)(cVar22 - 1U)) {
                                uVar43 = 0;
                              }
                              uStack_d88 = 1;
                              uStack_d8c = 0x148168;
                              uVar44 = *(undefined8 *)(pcVar23 + 8);
                              uStack_df0 = 0x100148168;
                              auVar9._8_8_ = 0;
                              auVar9._0_8_ = auVar65._8_8_;
                              if (1 < (byte)(*pcVar23 - 1U)) {
                                uVar44 = 0;
                              }
                              auVar74._4_12_ = SUB1612(auVar9 << 0x40,4);
                              iVar31 = unnamed_function_7015(param1_01,&uStack_df0);
                              if (iVar31 == 0) {
                                auVar74._0_4_ = (undefined8 *)0x2;
                                uVar42 = CONCAT44(uVar40,param1_01);
                                pcVar23 = (char *)unnamed_function_7012(param1_01,2);
                              }
                              else {
                                uStack_d90 = 1;
                                uStack_d94 = 0x148168;
                                uStack_df8 = 0x100148168;
                                auVar73._8_8_ = auVar65._8_8_;
                                auVar73._0_8_ = 0x100148168;
                                auVar74._4_12_ = auVar73._4_12_;
                                auVar74._0_4_ = &uStack_df8;
                                uVar42 = CONCAT44(uVar40,param1_01);
                                pcVar23 = (char *)unnamed_function_7014(param1_01,auVar74._0_4_);
                              }
                              uVar45 = *(undefined8 *)(pcVar23 + 8);
                              auVar75._8_8_ = auVar74._8_8_;
                              *(undefined8 *)(iVar41 + 0x10) = uVar44;
                              *(undefined8 *)(iVar41 + 8) = uVar43;
                              if (1 < (byte)(*pcVar23 - 1U)) {
                                uVar45 = 0;
                              }
                              auVar75._0_8_ = uVar45;
                              auVar59._4_12_ = auVar75._4_12_;
                              *(undefined8 *)(iVar41 + 0x18) = uVar45;
                            }
                          }
                          else {
                            puVar28 = (undefined4 *)unnamed_function_547(&ppppiStack_d64,0x12f9dc);
                            uVar42 = CONCAT44(uVar40,iVar52);
                            puVar27 = (undefined4 *)unnamed_function_1490(iVar52,puVar28);
                            pbVar37 = (byte *)*puVar27;
                            dVar48 = (double)plVar30[3];
                            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                              dVar48 = 0.0;
                            }
                            auVar71._8_8_ = auVar65._8_8_;
                            auVar71._0_8_ = dVar48;
                            *(double *)(pbVar37 + 8) = dVar48;
                            auVar59._4_12_ = auVar71._4_12_;
                            if ((*pbVar37 & 0xfe) == 2) {
                              auVar72._8_8_ = auVar65._8_8_;
                              auVar72._0_8_ = dVar48;
                              auVar59._4_12_ = auVar72._4_12_;
                              *(int *)(pbVar37 + 0x88) = (int)dVar48;
                            }
                            if (*(char *)((int)puVar28 + 0xb) < '\0') {
                              uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                              unnamed_function_14769(*puVar28);
                            }
                          }
                        }
                        else {
                          lVar21 = *(longlong *)*param1_01;
                          lVar46 = plVar30[3];
                          puVar28 = (undefined4 *)unnamed_function_547(&ppppiStack_d64,0x1482c1);
                          uVar42 = CONCAT44(uVar40,iVar52);
                          piVar38 = (int *)unnamed_function_1490(iVar52,puVar28);
                          if (1 < (byte)((char)lVar21 - 1U)) {
                            lVar46 = 0;
                          }
                          auVar70._8_8_ = auVar65._8_8_;
                          auVar70._0_8_ = lVar46;
                          *(longlong *)(*piVar38 + 0x20) = lVar46;
                          auVar59._4_12_ = auVar70._4_12_;
                          if (*(char *)((int)puVar28 + 0xb) < '\0') {
                            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                            unnamed_function_14769(*puVar28);
                          }
                        }
                      }
                      else {
                        lVar21 = *(longlong *)*param1_01;
                        lVar46 = plVar30[3];
                        puVar28 = (undefined4 *)unnamed_function_547(&ppppiStack_d64,0x1482c1);
                        uVar42 = CONCAT44(uVar40,iVar52);
                        piVar38 = (int *)unnamed_function_1490(iVar52,puVar28);
                        if (1 < (byte)((char)lVar21 - 1U)) {
                          lVar46 = 0;
                        }
                        auVar69._8_8_ = auVar65._8_8_;
                        auVar69._0_8_ = lVar46;
                        *(longlong *)(*piVar38 + 0x18) = lVar46;
                        auVar59._4_12_ = auVar69._4_12_;
                        if (*(char *)((int)puVar28 + 0xb) < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                          unnamed_function_14769(*puVar28);
                        }
                      }
                    }
                    if (uStack_d50._3_1_ < '\0') {
                      uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),(int *)uStack_d58);
                      unnamed_function_14769((int *)uStack_d58);
                    }
                  }
                }
                else {
                  uVar42 = CONCAT44(uVar40,plVar32);
                  iVar31 = unnamed_function_14742(plVar32,0x2e,uVar34);
                  if ((iVar31 != 0) &&
                     (uVar106 = iVar31 - (int)plVar32, bVar3 = false, uVar106 != 0xffffffff)) {
                    uVar33 = uVar34;
                    if (uVar106 <= uVar34) {
                      uVar33 = uVar106;
                    }
                    if (0x7fffffee < uVar33) goto code_r0x803b375d;
                    if (uVar33 < 0xb) {
                      uStack_d5c = CONCAT13((char)uVar33,(undefined3)uStack_d5c);
                      pppppiVar24 = &ppppiStack_d64;
                    }
                    else {
                      iVar31 = (uVar33 & 0x7ffffff0) + 0x10;
                      uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),iVar31);
                      pppppiVar24 = (int *****)export::_Znwm(iVar31);
                      uStack_d5c = (uVar33 & 0x7ffffff0) + 0x80000010;
                      uStack_d60 = uVar33;
                      ppppiStack_d64 = (int ****)pppppiVar24;
                    }
                    if (uVar33 != 0) {
                      memory_copy(0,0,uVar33,plVar32,pppppiVar24);
                    }
                    bVar3 = false;
                    *(undefined1 *)(uVar33 + (int)pppppiVar24) = 0;
                    uVar53 = (uint)uStack_d5c._3_1_;
                    uVar33 = uStack_d60;
                    if (-1 < (int)uVar53) {
                      uVar33 = uVar53;
                    }
                    if (uVar33 == 3) {
                      pppppiVar24 = (int *****)ppppiStack_d64;
                      if (-1 < (int)uVar53) {
                        pppppiVar24 = &ppppiStack_d64;
                      }
                      if (*(short *)pppppiVar24 == 0x7573 && *(char *)((int)pppppiVar24 + 2) == 'n')
                      {
                        iVar31 = 0x68;
                        iVar52 = 0x34;
code_r0x803b32a4:
                        if (uVar34 <= uVar106) {
                          unnamed_function_655();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        uVar34 = uVar34 - (uVar106 + 1);
                        if (0x7fffffee < uVar34) {
code_r0x803b375d:
                          unnamed_function_209();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        if (uVar34 < 0xb) {
                          uStack_d98 = CONCAT13((char)uVar34,(undefined3)uStack_d98);
                          pppppbVar25 = &ppppbStack_da0;
                        }
                        else {
                          iVar39 = (uVar34 & 0x7ffffff0) + 0x10;
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),iVar39);
                          pppppbVar25 = (byte *****)export::_Znwm(iVar39);
                          uStack_d98 = (uVar34 & 0x7ffffff0) + 0x80000010;
                          uStack_d9c = uVar34;
                          ppppbStack_da0 = (byte ****)pppppbVar25;
                        }
                        if (uVar34 != 0) {
                          memory_copy(0,0,uVar34,uVar106 + 1 + (int)plVar32,pppppbVar25);
                        }
                        piVar38 = (int *)(iVar41 + iVar52);
                        bVar3 = false;
                        *(byte *)((int)pppppbVar25 + uVar34) = 0;
                        pppppbVar25 = (byte *****)ppppbStack_da0;
                        cVar22 = uStack_d98._3_1_;
                        uVar34 = (uint)uStack_d98._3_1_;
                        uVar106 = uStack_d9c;
                        if (-1 < (int)uVar34) {
                          uVar106 = uVar34;
                        }
                        if (uVar106 != 0) {
                          uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                          if (((uVar106 != 1) && (uVar106 != 2)) && (uVar106 != 3)) {
                            if (uVar106 == 4) {
                              bVar3 = -1 < (int)uVar34;
                              pppppbVar35 = (byte *****)ppppbStack_da0;
                              if (bVar3) {
                                pppppbVar35 = &ppppbStack_da0;
                              }
                              auVar80._4_12_ = auVar59._4_12_;
                              auVar80._0_4_ = 0x65726f63;
                              if (*pppppbVar35 != (byte ****)0x65726f63) {
                                pppppbVar35 = (byte *****)ppppbStack_da0;
                                if (bVar3) {
                                  pppppbVar35 = &ppppbStack_da0;
                                }
                                auVar80._0_4_ = 0x65676465;
                                if (*pppppbVar35 != (byte ****)0x65676465) goto code_r0x803b35da;
                              }
                              auVar81._8_8_ = auVar80._8_8_;
                              uStack_d48 = 0x3ff0000000000000;
                              uStack_d50 = 0x3ff0000000000000;
                              uStack_d58 = 0x3ff0000000000000;
                              unnamed_function_2695(&uStack_d58,param1_01);
                              iVar41 = 0x28;
                              if (bVar3) {
                                pppppbVar25 = &ppppbStack_da0;
                              }
                              if (*pppppbVar25 != (byte ****)0x65726f63) {
                                iVar41 = 0x40;
                              }
                              puVar36 = (undefined8 *)(piVar38[5] + iVar41);
                              *puVar36 = uStack_d58;
                              puVar36[1] = uStack_d50;
                              puVar36[2] = uStack_d48;
                              cStack_da1 = '\x05';
                              uStack_da7 = 0;
                              puVar28 = (undefined4 *)0x142ac8;
                              if (*pppppbVar25 != (byte ****)0x65726f63) {
                                puVar28 = (undefined4 *)0x144de3;
                              }
                              ppppiStack_dac = (int ****)*puVar28;
                              uStack_da8 = *(undefined1 *)(puVar28 + 1);
                              appppiStack_dc4[0] = (int ****)&ppppiStack_dac;
                              uVar42 = CONCAT44(uVar40,auStack_db8);
                              unnamed_function_945(auStack_db8,piVar38 + 2,appppiStack_dc4);
                              iVar41 = *(int *)(auStack_db8[0] + 0x1c);
                              *(undefined8 *)(iVar41 + 8) = uStack_d58;
                              *(undefined8 *)(iVar41 + 0x10) = uStack_d50;
                              auVar81._0_8_ = uStack_d48;
                              *(undefined8 *)(iVar41 + 0x18) = uStack_d48;
                              auVar59._4_12_ = auVar81._4_12_;
                              if (cStack_da1 < '\0') {
                                uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppiStack_dac);
                                unnamed_function_14769(ppppiStack_dac);
                              }
                              bVar3 = true;
                              goto code_r0x803b3721;
                            }
                            if (uVar106 == 5) {
                              if (-1 < (int)uVar34) {
                                pppppbVar25 = &ppppbStack_da0;
                              }
                              if (*pppppbVar25 == (byte ****)0x6c676e61 &&
                                  *(byte *)(pppppbVar25 + 1) == 0x65) {
                                dVar48 = (double)plVar30[3];
                                if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                                  dVar48 = 0.0;
                                }
                                *(double *)piVar38[5] = dVar48;
                                auVar49 = *(undefined1 (*) [16])(iVar41 + iVar31);
                                dVar47 = *(double *)((undefined1 (*) [16])(iVar41 + iVar31))[1];
                                iVar31 = *piVar38;
                                *(undefined8 *)(iVar31 + 0x78) = 0x3ff0000000000000;
                                *(double *)(iVar31 + 0x40) = dVar47 * 300.0;
                                auVar78._0_8_ = auVar49._0_8_ * 300.0;
                                auVar78._8_8_ = auVar49._8_8_ * 300.0;
                                *(undefined1 (*) [16])(iVar31 + 0x30) = auVar78;
                                dVar48 = (dVar48 * 0.5 * 3.141592653589793) / 180.0;
                                dVar47 = unnamed_function_14712(dVar48);
                                auVar79._0_8_ = dVar47 * 600.0;
                                *(double *)(iVar31 + 0x70) = auVar79._0_8_;
                                auVar79._8_8_ = auVar78._8_8_;
                                *(double *)(iVar31 + 0x68) = auVar79._0_8_;
                                auVar59._4_12_ = auVar79._4_12_;
                                memory_copy(0,0,0x80,0x18e278,&uStack_d58);
                                uVar40 = (undefined4)((ulonglong)dVar48 >> 0x20);
                                unnamed_function_4147(&uStack_d58,0x18e1e0,iVar31 + 0x30,0x18e1c8);
                                unnamed_function_4131(*piVar38 + 0x48,&uStack_d58);
                                uVar42 = CONCAT44(uVar40,iVar41);
                                unnamed_function_3525(iVar41);
                                bVar3 = true;
                                goto code_r0x803b3721;
                              }
                            }
                          }
code_r0x803b35da:
                          pppppbVar25 = (byte *****)ppppbStack_da0;
                          if (-1 < (int)uVar34) {
                            pppppbVar25 = &ppppbStack_da0;
                          }
                          bVar1 = *(byte *)pppppbVar25;
                          bVar29 = bVar1 & 0x5f;
                          if (0x19 < (int)(char)bVar1 - 0x61U) {
                            bVar29 = bVar1;
                          }
                          auStack_db8[0] = CONCAT31((int3)(auStack_db8[0] >> 8),bVar29) & 0xffff00ff
                          ;
                          cStack_dad = '\x01';
                          unnamed_function_552(&ppppiStack_dac,0x1306a5,auStack_db8);
                          unnamed_function_2476(appppiStack_dc4,&ppppbStack_da0,1,0xffffffff);
                          unnamed_function_624(&uStack_d58,&ppppiStack_dac,appppiStack_dc4);
                          if (cStack_db9 < '\0') {
                            unnamed_function_14769(appppiStack_dc4[0]);
                          }
                          if (cStack_da1 < '\0') {
                            unnamed_function_14769(ppppiStack_dac);
                          }
                          if (cStack_dad < '\0') {
                            unnamed_function_14769(auStack_db8[0]);
                          }
                          uVar42 = CONCAT44(uVar40,piVar38 + 2);
                          piVar26 = (int *)unnamed_function_3529(piVar38 + 2,&uStack_d58);
                          if (piVar26 != piVar38 + 3) {
                            pbVar37 = (byte *)piVar26[7];
                            dVar48 = (double)plVar30[3];
                            if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                              dVar48 = 0.0;
                            }
                            auVar82._8_8_ = auVar65._8_8_;
                            auVar82._0_8_ = dVar48;
                            *(double *)(pbVar37 + 8) = dVar48;
                            auVar59._4_12_ = auVar82._4_12_;
                            if ((*pbVar37 & 0xfe) == 2) {
                              auVar83._8_8_ = auVar65._8_8_;
                              auVar83._0_8_ = dVar48;
                              auVar59._4_12_ = auVar83._4_12_;
                              *(int *)(pbVar37 + 0x88) = (int)dVar48;
                            }
                          }
                          if (uStack_d50._3_1_ < '\0') {
                            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),(int *)uStack_d58);
                            unnamed_function_14769((int *)uStack_d58);
                          }
                          bVar3 = piVar26 != piVar38 + 3;
                          cVar22 = uStack_d98._3_1_;
                        }
code_r0x803b3721:
                        if (cVar22 < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppbStack_da0);
                          unnamed_function_14769(ppppbStack_da0);
                        }
                      }
                    }
                    else {
                      bVar3 = false;
                      if (uVar33 == 4) {
                        pppppiVar24 = (int *****)ppppiStack_d64;
                        if (-1 < (int)uVar53) {
                          pppppiVar24 = &ppppiStack_d64;
                        }
                        if (*pppppiVar24 == (int ****)0x6e6f6f6d) {
                          iVar31 = 0x80;
                          iVar52 = 0x4c;
                          goto code_r0x803b32a4;
                        }
                      }
                    }
                    if ((int)uVar53 < 0) {
                      uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),ppppiStack_d64);
                      unnamed_function_14769(ppppiStack_d64);
                    }
                  }
                }
                auVar59._0_4_ = (double *)0x130;
                if (!bVar3) {
                  iVar41 = *(int *)(param2 + 0xc);
                  dVar48 = (double)plVar30[3];
                  auVar84._8_8_ = auVar59._8_8_;
                  auVar10._8_8_ = 0;
                  auVar10._0_8_ = auVar84._8_8_;
                  if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                    dVar48 = 0.0;
                  }
                  auVar105 = SUB1612(auVar10 << 0x40,4);
                  iVar52 = (int)*(char *)((int)plVar30 + 0xb);
                  bVar3 = -1 < iVar52;
                  iVar31 = *(int *)((int)plVar30 + 4);
                  if (bVar3) {
                    iVar31 = iVar52;
                  }
                  uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                  if (iVar31 == 5) {
                    plVar32 = *(longlong **)plVar30;
                    if (bVar3) {
                      plVar32 = plVar30;
                    }
                    if ((int)*plVar32 == 0x65746f6d && *(char *)((int)plVar32 + 4) == 's') {
                      auVar84._0_8_ = dVar48;
                      auVar105 = auVar84._4_12_;
                      *(double *)(iVar41 + 0x10) = dVar48;
                      goto code_r0x803b3d9c;
                    }
code_r0x803b3aba:
                    iVar31 = unnamed_function_677(plVar30,0x1382f2);
                    auVar91._8_8_ = auVar105._4_8_;
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1455a2);
                      uVar42 = CONCAT44(uVar40,iVar41);
                      piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                      auVar91._0_8_ = dVar48;
                      *(double *)(*piVar38 + 8) = dVar48;
                      auVar105 = auVar91._4_12_;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x13d815);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x13d7cd);
                      piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                      *(double *)(*piVar38 + 8) = dVar48;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        unnamed_function_14769(*puVar28);
                      }
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x13d7cd);
                      uVar42 = CONCAT44(uVar40,iVar41);
                      piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                      auVar92._0_8_ = dVar48 + 9.0;
                      auVar92._8_8_ = auVar91._8_8_;
                      *(double *)(*piVar38 + 0x10) = auVar92._0_8_;
                      auVar105 = auVar92._4_12_;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x1331f6);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x13d7cd);
                      uVar42 = CONCAT44(uVar40,iVar41);
                      piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                      auVar93._8_8_ = auVar91._8_8_;
                      auVar93._0_8_ = dVar48;
                      *(double *)(*piVar38 + 0x18) = dVar48;
                      auVar105 = auVar93._4_12_;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x12fa47);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x12f9dc);
                      uVar42 = CONCAT44(uVar40,iVar41 + 0x60);
                      puVar27 = (undefined4 *)unnamed_function_1490(iVar41 + 0x60,puVar28);
                      pbVar37 = (byte *)*puVar27;
                      auVar94._8_8_ = auVar91._8_8_;
                      auVar94._0_8_ = dVar48;
                      *(double *)(pbVar37 + 8) = dVar48;
                      auVar105 = auVar94._4_12_;
                      if ((*pbVar37 & 0xfe) == 2) {
                        auVar95._8_8_ = auVar91._8_8_;
                        auVar95._0_8_ = dVar48;
                        auVar105 = auVar95._4_12_;
                        *(int *)(pbVar37 + 0x88) = (int)dVar48;
                      }
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x137557);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1372fc);
                      puVar27 = (undefined4 *)unnamed_function_1490(iVar41 + 0x60,puVar28);
                      uVar42 = CONCAT44(uVar40,*puVar27);
                      unnamed_function_2696(*puVar27,param1_01);
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x166644);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1665f5);
                      puVar27 = (undefined4 *)unnamed_function_1490(iVar41 + 0x60,puVar28);
                      uVar42 = CONCAT44(uVar40,*puVar27);
                      unnamed_function_2696(*puVar27,param1_01);
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    uVar42 = CONCAT44(uVar40,plVar30);
                    iVar31 = unnamed_function_677(plVar30,0x13c7c6);
                    if (iVar31 != 0) {
                      auVar96._8_8_ = auVar91._8_8_;
                      auVar96._0_8_ = dVar48;
                      auVar105 = auVar96._4_12_;
                      *(double *)(iVar41 + 0x50) = dVar48;
                      goto code_r0x803b3d9c;
                    }
                    uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                    iVar31 = unnamed_function_677(plVar30,0x140e70);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x132679);
                      uVar42 = CONCAT44(uVar40,iVar41 + 0x40);
                      piVar38 = (int *)unnamed_function_1490(iVar41 + 0x40,puVar28);
                      auVar97._8_8_ = auVar91._8_8_;
                      auVar97._0_8_ = dVar48;
                      *(double *)(*piVar38 + 0x10) = dVar48;
                      auVar105 = auVar97._4_12_;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    iVar31 = unnamed_function_677(plVar30,0x137496);
                    if (iVar31 != 0) {
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1372fc);
                      puVar27 = (undefined4 *)unnamed_function_1490(iVar41 + 0x40,puVar28);
                      uVar42 = CONCAT44(uVar40,*puVar27);
                      unnamed_function_2696(*puVar27,param1_01);
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    uVar42 = CONCAT44(uVar40,plVar30);
                    iVar31 = unnamed_function_677(plVar30,0x166614);
                    if (iVar31 != 0) {
                      uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1665f5);
                      puVar27 = (undefined4 *)unnamed_function_1490(iVar41 + 0x40,puVar28);
                      uVar42 = CONCAT44(uVar40,*puVar27);
                      unnamed_function_2696(*puVar27,param1_01);
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                      goto code_r0x803b3d9c;
                    }
                    bVar3 = false;
                  }
                  else {
                    if (iVar31 == 6) goto code_r0x803b3aba;
                    if (iVar31 == 7) {
                      plVar32 = *(longlong **)plVar30;
                      if (bVar3) {
                        plVar32 = plVar30;
                      }
                      if ((int)*plVar32 != 0x65746f6d || *(int *)((int)plVar32 + 3) != 0x786f4265)
                      goto code_r0x803b3aba;
                      puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x12f108);
                      uVar42 = CONCAT44(uVar40,iVar41);
                      piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                      iVar41 = *piVar38;
                      *(double *)(iVar41 + 8) = dVar48;
                      *(double *)(iVar41 + 0x18) = dVar48;
                      auVar90._0_8_ = dVar48 * 0.75;
                      auVar90._8_8_ = auVar84._8_8_;
                      *(double *)(iVar41 + 0x10) = auVar90._0_8_;
                      auVar105 = auVar90._4_12_;
                      if (*(char *)((int)puVar28 + 0xb) < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                        unnamed_function_14769(*puVar28);
                      }
                    }
                    else if (iVar31 == 8) {
                      plVar32 = *(longlong **)plVar30;
                      if (bVar3) {
                        plVar32 = plVar30;
                      }
                      auVar88._8_8_ = auVar84._8_8_;
                      auVar88._0_8_ = 0x657a695365746f6d;
                      auVar105 = auVar88._4_12_;
                      if (*plVar32 != 0x657a695365746f6d) goto code_r0x803b3aba;
                      cStack_ce1 = '\x05';
                      uStack_ce7 = 0;
                      uStack_cec = uRam0012fa68;
                      uStack_ce8 = uRam0012fa6c;
                      puStack_cdc = &uStack_cec;
                      uVar42 = CONCAT44(uVar40,&iStack_cd8);
                      unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                      auVar89._8_8_ = auVar84._8_8_;
                      auVar89._0_8_ = dVar48;
                      *(double *)(*(int *)(iStack_cd8 + 0x1c) + 0x20) = dVar48;
                      auVar105 = auVar89._4_12_;
                      if (cStack_ce1 < '\0') {
                        uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                        unnamed_function_14769(uStack_cec);
                      }
                    }
                    else {
                      if (iVar31 != 9) {
                        if (iVar31 == 10) {
                          plVar32 = *(longlong **)plVar30;
                          if (bVar3) {
                            plVar32 = plVar30;
                          }
                          auVar15._8_8_ = 0;
                          auVar15._0_8_ = auVar84._8_8_;
                          auVar105 = SUB1612(auVar15 << 0x40,4);
                          if (*plVar32 == 0x6964615265746f6d && (short)plVar32[1] == 0x7375) {
                            cStack_ce1 = '\x05';
                            uStack_ce7 = 0;
                            uStack_cec = uRam0012fa68;
                            uStack_ce8 = uRam0012fa6c;
                            puStack_cdc = &uStack_cec;
                            uVar42 = CONCAT44(uVar40,&iStack_cd8);
                            unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                            auVar87._8_8_ = auVar84._8_8_;
                            auVar87._0_8_ = dVar48;
                            *(double *)(*(int *)(iStack_cd8 + 0x1c) + 0x18) = dVar48;
                            auVar105 = auVar87._4_12_;
                            if (cStack_ce1 < '\0') {
                              uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                              unnamed_function_14769(uStack_cec);
                            }
                            goto code_r0x803b3d9c;
                          }
                        }
                        goto code_r0x803b3aba;
                      }
                      plVar32 = *(longlong **)plVar30;
                      if (bVar3) {
                        plVar32 = plVar30;
                      }
                      if (*plVar32 == 0x6669724465746f6d && (char)plVar32[1] == 't') {
                        cStack_ce1 = '\x05';
                        uStack_ce7 = 0;
                        uStack_cec = uRam0012fa68;
                        uStack_ce8 = uRam0012fa6c;
                        puStack_cdc = &uStack_cec;
                        uVar42 = CONCAT44(uVar40,&iStack_cd8);
                        unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                        auVar85._8_8_ = auVar84._8_8_;
                        auVar85._0_8_ = dVar48;
                        *(double *)(*(int *)(iStack_cd8 + 0x1c) + 8) = dVar48;
                        auVar105 = auVar85._4_12_;
                        if (cStack_ce1 < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                          unnamed_function_14769(uStack_cec);
                        }
                      }
                      else {
                        plVar32 = *(longlong **)plVar30;
                        if (-1 < iVar52) {
                          plVar32 = plVar30;
                        }
                        auVar17._8_8_ = 0;
                        auVar17._0_8_ = auVar84._8_8_;
                        auVar105 = SUB1612(auVar17 << 0x40,4);
                        if (*plVar32 != 0x7269775365746f6d || (char)plVar32[1] != 'l')
                        goto code_r0x803b3aba;
                        cStack_ce1 = '\x05';
                        uStack_ce7 = 0;
                        uStack_cec = uRam0012fa68;
                        uStack_ce8 = uRam0012fa6c;
                        puStack_cdc = &uStack_cec;
                        uVar42 = CONCAT44(uVar40,&iStack_cd8);
                        unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                        auVar86._8_8_ = auVar84._8_8_;
                        auVar86._0_8_ = dVar48;
                        *(double *)(*(int *)(iStack_cd8 + 0x1c) + 0x10) = dVar48;
                        auVar105 = auVar86._4_12_;
                        if (cStack_ce1 < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                          unnamed_function_14769(uStack_cec);
                        }
                      }
                    }
code_r0x803b3d9c:
                    bVar3 = true;
                  }
                  auVar59._4_12_ = auVar105;
                  auVar59._0_4_ = (double *)&uStack_cd0;
                  if (!bVar3) {
                    iVar41 = *(int *)(param2 + 0x10);
                    bVar3 = false;
                    dVar48 = (double)plVar30[3];
                    auVar98._8_8_ = auVar105._4_8_;
                    auVar11._8_8_ = 0;
                    auVar11._0_8_ = auVar98._8_8_;
                    if (1 < (byte)((char)*(longlong *)*param1_01 - 1U)) {
                      dVar48 = 0.0;
                    }
                    auVar105 = SUB1612(auVar11 << 0x40,4);
                    iVar52 = (int)*(char *)((int)plVar30 + 0xb);
                    bVar4 = -1 < iVar52;
                    iVar31 = *(int *)((int)plVar30 + 4);
                    if (bVar4) {
                      iVar31 = iVar52;
                    }
                    uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                    if (iVar31 == 5) {
                      plVar32 = *(longlong **)plVar30;
                      if (-1 < iVar52) {
                        plVar32 = plVar30;
                      }
                      if ((int)*plVar32 == 0x64726962 && *(char *)((int)plVar32 + 4) == 's') {
                        auVar98._0_8_ = dVar48;
                        auVar105 = auVar98._4_12_;
                        *(double *)(iVar41 + 0x10) = dVar48;
                        goto code_r0x803b40f3;
                      }
code_r0x803b40b1:
                      uVar42 = CONCAT44(uVar40,plVar30);
                      iVar31 = unnamed_function_677(plVar30,0x1375ce);
                      if (iVar31 != 0) {
                        uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
                        puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x1372fc);
                        puVar27 = (undefined4 *)unnamed_function_1490(iVar41,puVar28);
                        uVar42 = CONCAT44(uVar40,*puVar27);
                        unnamed_function_2696(*puVar27,param1_01);
                        if (*(char *)((int)puVar28 + 0xb) < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                          unnamed_function_14769(*puVar28);
                        }
                        goto code_r0x803b40f3;
                      }
                    }
                    else {
                      if (iVar31 == 6) goto code_r0x803b40b1;
                      if (iVar31 == 7) {
                        plVar32 = *(longlong **)plVar30;
                        if (bVar4) {
                          plVar32 = plVar30;
                        }
                        if ((int)*plVar32 != 0x64726962 || *(int *)((int)plVar32 + 3) != 0x786f4264)
                        goto code_r0x803b40b1;
                        uStack_ce8 = 0;
                        uStack_cec = 0x786f4275;
                        cStack_ce1 = '\x04';
                        puStack_cdc = &uStack_cec;
                        uVar42 = CONCAT44(uVar40,&iStack_cd8);
                        unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                        iVar41 = *(int *)(iStack_cd8 + 0x1c);
                        *(double *)(iVar41 + 8) = dVar48;
                        *(double *)(iVar41 + 0x18) = dVar48;
                        auVar101._0_8_ = dVar48 * 0.14;
                        auVar101._8_8_ = auVar98._8_8_;
                        *(double *)(iVar41 + 0x10) = auVar101._0_8_;
                        auVar105 = auVar101._4_12_;
                        if (cStack_ce1 < '\0') {
                          uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                          unnamed_function_14769(uStack_cec);
                        }
                      }
                      else {
                        if (iVar31 != 8) {
                          if (iVar31 == 9) {
                            plVar32 = *(longlong **)plVar30;
                            if (bVar4) {
                              plVar32 = plVar30;
                            }
                            auVar16._8_8_ = 0;
                            auVar16._0_8_ = auVar98._8_8_;
                            auVar105 = SUB1612(auVar16 << 0x40,4);
                            if (*plVar32 == 0x6369685464726962 && (char)plVar32[1] == 'k') {
                              cStack_ce1 = '\x05';
                              uStack_ce7 = 0;
                              uStack_cec = uRam0013fe35;
                              uStack_ce8 = uRam0013fe39;
                              puStack_cdc = &uStack_cec;
                              uVar42 = CONCAT44(uVar40,&iStack_cd8);
                              unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                              auVar102._8_8_ = auVar98._8_8_;
                              auVar102._0_8_ = dVar48;
                              *(double *)(*(int *)(iStack_cd8 + 0x1c) + 8) = dVar48;
                              auVar105 = auVar102._4_12_;
                              if (cStack_ce1 < '\0') {
                                uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                                unnamed_function_14769(uStack_cec);
                              }
                              goto code_r0x803b40f3;
                            }
                          }
                          goto code_r0x803b40b1;
                        }
                        plVar32 = *(longlong **)plVar30;
                        if (bVar4) {
                          plVar32 = plVar30;
                        }
                        if (*plVar32 == 0x657a695364726962) {
                          uStack_ce8 = 0;
                          uStack_cec = 0x67664375;
                          cStack_ce1 = '\x04';
                          puStack_cdc = &uStack_cec;
                          uVar42 = CONCAT44(uVar40,&iStack_cd8);
                          unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                          auVar99._8_8_ = auVar98._8_8_;
                          auVar99._0_8_ = dVar48;
                          *(double *)(*(int *)(iStack_cd8 + 0x1c) + 8) = dVar48;
                          auVar105 = auVar99._4_12_;
                          if (cStack_ce1 < '\0') {
                            uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                            unnamed_function_14769(uStack_cec);
                          }
                        }
                        else {
                          plVar32 = *(longlong **)plVar30;
                          if (-1 < iVar52) {
                            plVar32 = plVar30;
                          }
                          if (*plVar32 == 0x7466694c64726962) {
                            uStack_ce8 = 0;
                            uStack_cec = 0x67664375;
                            cStack_ce1 = '\x04';
                            puStack_cdc = &uStack_cec;
                            uVar42 = CONCAT44(uVar40,&iStack_cd8);
                            unnamed_function_945(&iStack_cd8,iVar41,&puStack_cdc);
                            auVar100._8_8_ = auVar98._8_8_;
                            auVar100._0_8_ = dVar48;
                            *(double *)(*(int *)(iStack_cd8 + 0x1c) + 0x10) = dVar48;
                            auVar105 = auVar100._4_12_;
                            if (cStack_ce1 < '\0') {
                              uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),uStack_cec);
                              unnamed_function_14769(uStack_cec);
                            }
                          }
                          else {
                            plVar32 = *(longlong **)plVar30;
                            if (-1 < iVar52) {
                              plVar32 = plVar30;
                            }
                            auVar103._8_8_ = auVar98._8_8_;
                            auVar103._0_8_ = 0x70616c4664726962;
                            auVar105 = auVar103._4_12_;
                            if (*plVar32 != 0x70616c4664726962) goto code_r0x803b40b1;
                            puVar28 = (undefined4 *)unnamed_function_547(&uStack_cec,0x13fe35);
                            uVar42 = CONCAT44(uVar40,iVar41);
                            piVar38 = (int *)unnamed_function_1490(iVar41,puVar28);
                            auVar104._8_8_ = auVar98._8_8_;
                            auVar104._0_8_ = dVar48;
                            *(double *)(*piVar38 + 0x10) = dVar48;
                            auVar105 = auVar104._4_12_;
                            if (*(char *)((int)puVar28 + 0xb) < '\0') {
                              uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),*puVar28);
                              unnamed_function_14769(*puVar28);
                            }
                          }
                        }
                      }
code_r0x803b40f3:
                      bVar3 = true;
                    }
                    auVar59._4_12_ = auVar105;
                    auVar59._0_4_ = (double *)0x20;
                    if (!bVar3) {
                      aplStack_580[0] = *(longlong **)plVar30;
                      if (-1 < *pcVar51) {
                        aplStack_580[0] = plVar30;
                      }
                      auVar59._0_4_ = (double *)0x136903;
                      uVar42 = CONCAT44((int)((ulonglong)uVar42 >> 0x20),2);
                      unnamed_function_7048(2,0x136903,aplStack_580);
                    }
                  }
                }
              }
            }
            else {
              pcVar51 = (char *)unnamed_function_7012(param1_01,0);
              cVar22 = *pcVar51;
              dVar48 = *(double *)(pcVar51 + 8);
              pcVar51 = (char *)unnamed_function_7012(param1_01,1);
              dVar47 = *(double *)(pcVar51 + 8);
              cVar2 = *pcVar51;
              pcVar51 = (char *)unnamed_function_7012(param1_01,2);
              if (1 < (byte)(cVar22 - 1U)) {
                dVar48 = 0.0;
              }
              if (1 < (byte)(cVar2 - 1U)) {
                dVar47 = 0.0;
              }
              auStack_20._8_8_ = *(undefined8 *)(pcVar51 + 8);
              if (1 < (byte)(*pcVar51 - 1U)) {
                auStack_20._8_8_ = 0.0;
              }
              auStack_20._0_8_ = dVar47;
              iVar41 = *(int *)(param2 + 8);
              *(undefined8 *)(iVar41 + 0x90) = auStack_20._8_8_;
              *(double *)(iVar41 + 0x88) = dVar47;
              *(double *)(iVar41 + 0x80) = dVar48;
              dVar109 = (double)auStack_20._8_8_ * (double)auStack_20._8_8_ +
                        dVar48 * dVar48 + dVar47 * dVar47;
              dVar108 = 1.0 / SQRT(dVar109);
              if (dVar109 == 0.0) {
                dVar108 = 1.0;
              }
              *(double *)(iVar41 + 0x90) = (double)auStack_20._8_8_ * dVar108;
              *(double *)(iVar41 + 0x88) = dVar47 * dVar108;
              *(double *)(iVar41 + 0x80) = dVar48 * dVar108;
              dVar109 = **(double **)(iVar41 + 0x60);
              iVar31 = *(int *)(iVar41 + 0x4c);
              *(double *)(iVar31 + 0x30) = dVar48 * dVar108 * 300.0;
              *(double *)(iVar31 + 0x38) = dVar47 * dVar108 * 300.0;
              *(double *)(iVar31 + 0x40) = (double)auStack_20._8_8_ * dVar108 * 300.0;
              dVar47 = (dVar109 * 0.5 * 3.141592653589793) / 180.0;
              dStack_28 = dVar48;
              dVar48 = unnamed_function_14712(dVar47);
              auVar66._0_8_ = dVar48 * 600.0;
              *(double *)(iVar31 + 0x70) = auVar66._0_8_;
              *(undefined8 *)(iVar31 + 0x78) = 0x3ff0000000000000;
              auVar66._8_8_ = auVar65._8_8_;
              *(double *)(iVar31 + 0x68) = auVar66._0_8_;
              auVar59._4_12_ = auVar66._4_12_;
              memory_copy(0,0,0x80,0x18e278,&uStack_d50);
              uVar40 = (undefined4)((ulonglong)dVar47 >> 0x20);
              unnamed_function_4147(&uStack_d50,0x18e1e0,iVar31 + 0x30,0x18e1c8);
              unnamed_function_4131(*(int *)(iVar41 + 0x4c) + 0x48,&uStack_d50);
              uVar42 = CONCAT44(uVar40,iVar41);
              unnamed_function_3525(iVar41);
              auVar59._0_4_ = (double *)0x80;
            }
          }
          else {
            pcVar51 = (char *)unnamed_function_7012(param1_01,0);
            cVar22 = *pcVar51;
            dVar48 = *(double *)(pcVar51 + 8);
            pcVar51 = (char *)unnamed_function_7012(param1_01,1);
            uVar42 = *(undefined8 *)(pcVar51 + 8);
            cVar2 = *pcVar51;
            pcVar51 = (char *)unnamed_function_7012(param1_01,2);
            if (1 < (byte)(cVar22 - 1U)) {
              dVar48 = 0.0;
            }
            if (1 < (byte)(cVar2 - 1U)) {
              uVar42 = 0;
            }
            auStack_20._8_8_ = *(undefined8 *)(pcVar51 + 8);
            if (1 < (byte)(*pcVar51 - 1U)) {
              auStack_20._8_8_ = 0;
            }
            auVar65._0_8_ = auStack_20._8_8_;
            auStack_20._0_8_ = uVar42;
            auVar59._4_12_ = auVar65._4_12_;
            auVar59._0_4_ = &dStack_28;
            uVar42 = CONCAT44(uVar40,param2);
            dStack_28 = dVar48;
            unnamed_function_3565(param2,auVar59._0_4_);
          }
          goto code_r0x803b412a;
        }
        if (!bVar8) {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uStack_8;
          _auStack_10 = auVar20 << 0x40;
          auStack_20 = ZEXT816(0);
          dStack_28 = (double)CONCAT71(dStack_28._1_7_,5);
          puVar28 = (undefined4 *)export::_Znwm(0x18);
          puVar28[5] = 0;
          *puVar28 = 0x174360;
          *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
          uStack_8._0_4_ = puVar28 + 3;
          uStack_8._4_4_ = puVar28;
          unnamed_function_240(acStack_58,&dStack_28);
          unnamed_function_517(&dStack_28);
        }
        uStack_88 = SUB168(*param1_01,0);
        uStack_80 = SUB168(*param1_01,8);
        iStack_78 = (int)plVar30[4];
        iStack_74 = *(int *)((int)plVar30 + 0x24);
        iVar41 = (int)*pcVar51;
        iStack_5c = *(int *)((int)plVar30 + 4);
        if (-1 < iVar41) {
          iStack_5c = iVar41;
        }
        plStack_60 = *(longlong **)plVar30;
        if (-1 < iVar41) {
          plStack_60 = plVar30;
        }
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        iStack_70 = (int)plVar30[5];
        iStack_6c = *(int *)((int)plVar30 + 0x2c);
        lVar46 = plVar30[5];
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        iStack_68 = (int)plVar30[6];
        iStack_64 = *(int *)((int)plVar30 + 0x34);
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_588 = CONCAT44(iStack_5c,plStack_60);
        uStack_5b0 = uStack_88;
        auStack_5a8._8_4_ = iStack_78;
        auStack_5a8._0_8_ = uStack_80;
        auStack_5a8._12_4_ = iStack_74;
        auStack_598._8_4_ = iStack_68;
        auStack_598._0_8_ = lVar46;
        auStack_598._12_4_ = iStack_64;
        auVar49._4_12_ = auStack_598._4_12_;
        uVar42 = CONCAT44(uVar40,acStack_58);
        unnamed_function_7016(acStack_58,&uStack_588,&uStack_5b0);
        bVar8 = true;
        plVar30 = plVar30 + 7;
        auVar49._0_4_ = plVar107;
      } while (plVar30 != plVar107);
code_r0x803b413d:
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
      iVar41 = *(int *)(param2 + 4);
      bVar8 = false;
      if (acStack_58[0] == '\x05') {
        if (puStack_38[1] != 0) {
          iVar31 = puStack_38[1] * 0x38;
          plVar30 = (longlong *)*puStack_38;
          do {
            iVar39 = 0;
            piVar38 = (int *)((int)plVar30 + 4);
            iVar54 = (int)*(char *)((int)plVar30 + 0xb);
            bVar3 = -1 < iVar54;
            iVar52 = *piVar38;
            if (bVar3) {
              iVar52 = iVar54;
            }
            if (iVar52 == 6) {
              iVar39 = 0;
              plVar107 = *(longlong **)plVar30;
              if (bVar3) {
                plVar107 = plVar30;
              }
              if ((int)*plVar107 == 0x696e657a && *(short *)((int)plVar107 + 4) == 0x6874) {
                iVar39 = 0x13d2fe;
              }
            }
            iVar52 = *piVar38;
            if (bVar3) {
              iVar52 = iVar54;
            }
            if (iVar52 == 7) {
              plVar107 = *(longlong **)plVar30;
              if (bVar3) {
                plVar107 = plVar30;
              }
              if ((int)*plVar107 == 0x69726f68 && *(int *)((int)plVar107 + 3) == 0x6e6f7a69) {
                iVar39 = 0x139880;
              }
            }
            iVar52 = *piVar38;
            if (bVar3) {
              iVar52 = iVar54;
            }
            if (iVar52 == 6) {
              plVar107 = *(longlong **)plVar30;
              if (bVar3) {
                plVar107 = plVar30;
              }
              if ((int)*plVar107 == 0x756f7267 && *(short *)((int)plVar107 + 4) == 0x646e) {
                iVar39 = 0x145f0b;
              }
            }
            iVar52 = *piVar38;
            if (bVar3) {
              iVar52 = iVar54;
            }
            param2_00 = iVar39;
            if (iVar52 == 8) {
              plVar107 = *(longlong **)plVar30;
              if (bVar3) {
                plVar107 = plVar30;
              }
              param2_00 = 0x132ac4;
              if (*plVar107 != 0x74694c64756f6c63) {
                param2_00 = iVar39;
              }
            }
            iVar52 = *piVar38;
            if (bVar3) {
              iVar52 = iVar54;
            }
            if (iVar52 == 9) {
              plVar107 = *(longlong **)plVar30;
              if (bVar3) {
                plVar107 = plVar30;
              }
              if (*plVar107 != 0x72614464756f6c63 || (char)plVar107[1] != 'k')
              goto code_r0x803b42e4;
              param2_00 = 0x13c7d9;
code_r0x803b42ea:
              uVar40 = (undefined4)((ulonglong)uVar42 >> 0x20);
              plStack_ce0 = plVar30;
              iStack_cd4 = iVar41 + 0xc;
              if ((char)plVar30[2] == '\0') {
                uVar42 = CONCAT44(uVar40,&puStack_cdc);
                unnamed_function_3552(&puStack_cdc,&iStack_cd4,plVar30,&plStack_ce0);
                *(undefined1 *)(puStack_cdc + 7) = 0;
                bVar8 = true;
              }
              else {
                unnamed_function_3552(&puStack_cdc,&iStack_cd4,plVar30,&plStack_ce0);
                bVar8 = true;
                *(undefined1 *)(puStack_cdc + 7) = 1;
                param1_00 = unnamed_function_3547(iVar41,param2_00);
                uVar42 = CONCAT44(uVar40,param1_00);
                unnamed_function_2696(param1_00,plVar30 + 2);
              }
            }
            else {
code_r0x803b42e4:
              if (param2_00 != 0) goto code_r0x803b42ea;
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
            plVar30 = plVar30 + 7;
            iVar31 = iVar31 + -0x38;
          } while (iVar31 != 0);
          if (bVar8) {
            unnamed_function_3549(iVar41);
          }
        }
      }
    }
  }
code_r0x803b438b:
  unnamed_function_3561(param2);
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  uVar40 = *(undefined4 *)(param2 + 4);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x174360;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar28;
  *(undefined4 **)(param1 + 0x20) = puVar28 + 3;
  uStack_b8 = 2;
  uStack_8c = 5;
  uStack_90 = 0x132c95;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_5d8 = *(undefined8 *)(param2 + 0x40);
  uStack_5d0 = 0;
  auStack_5c8 = ZEXT816(0);
  uStack_5e0 = CONCAT71(uStack_b7,2);
  uStack_5b8 = 0x500132c95;
  uStack_b0 = uStack_5d8;
  unnamed_function_7016(param1,&uStack_5b8,&uStack_5e0);
  auStack_d0 = ZEXT816(0);
  uStack_e8 = 2;
  uStack_bc = 6;
  uStack_c0 = 0x135e1f;
  uStack_d8 = 0;
  uStack_608 = *(undefined8 *)(param2 + 0x60);
  uStack_5f0 = 0;
  uStack_600 = 0;
  uStack_5f8 = 0;
  uStack_610 = CONCAT71(uStack_e7,2);
  uStack_5e8 = 0x600135e1f;
  uStack_e0 = uStack_608;
  unnamed_function_7016(param1,&uStack_5e8,&uStack_610);
  auStack_100 = ZEXT816(0);
  uStack_118 = 2;
  uStack_ec = 8;
  uStack_f0 = 0x13a576;
  uStack_108 = 0;
  uStack_638 = *(undefined8 *)(param2 + 0x48);
  uStack_620 = 0;
  uStack_630 = 0;
  uStack_628 = 0;
  uStack_640 = CONCAT71(uStack_117,2);
  uStack_618 = 0x80013a576;
  uStack_110 = uStack_638;
  unnamed_function_7016(param1,&uStack_618,&uStack_640);
  auStack_130 = ZEXT816(0);
  uStack_148 = 2;
  uStack_11c = 0xb;
  uStack_120 = 0x135e26;
  uStack_138 = 0;
  uStack_668 = *(undefined8 *)(param2 + 0x58);
  uStack_650 = 0;
  uStack_660 = 0;
  uStack_658 = 0;
  uStack_670 = CONCAT71(uStack_147,2);
  uStack_648 = 0xb00135e26;
  uStack_140 = uStack_668;
  unnamed_function_7016(param1,&uStack_648,&uStack_670);
  auStack_160 = ZEXT816(0);
  uStack_178 = 2;
  uStack_14c = 7;
  uStack_150 = 0x12fa00;
  uStack_168 = 0;
  uStack_698 = *(undefined8 *)(param2 + 0x50);
  uStack_680 = 0;
  uStack_690 = 0;
  uStack_688 = 0;
  uStack_6a0 = CONCAT71(uStack_177,2);
  uStack_678 = 0x70012fa00;
  uStack_170 = uStack_698;
  unnamed_function_7016(param1,&uStack_678,&uStack_6a0);
  uStack_17c = 5;
  uStack_180 = 0x14708f;
  uStack_1a8 = 2;
  auStack_190 = ZEXT816(0);
  uStack_198 = 0;
  uStack_6c8 = *(undefined8 *)(*(int *)(param2 + 4) + 0x78);
  uStack_6a8 = 0x50014708f;
  uStack_6d0 = CONCAT71(uStack_1a7,2);
  uStack_6c0 = 0;
  uStack_6b8 = 0;
  uStack_6b0 = 0;
  uStack_1a0 = uStack_6c8;
  unnamed_function_7016(param1,&uStack_6a8,&uStack_6d0);
  auStack_1c0 = ZEXT816(0);
  uStack_1d8 = 2;
  uStack_1ac = 4;
  uStack_1b0 = 0x13b07a;
  uStack_1c8 = 0;
  uStack_6f8 = *(undefined8 *)(param2 + 0x68);
  uStack_6e0 = 0;
  uStack_6f0 = 0;
  uStack_6e8 = 0;
  uStack_700 = CONCAT71(uStack_1d7,2);
  uStack_6d8 = 0x40013b07a;
  uStack_1d0 = uStack_6f8;
  unnamed_function_7016(param1,&uStack_6d8,&uStack_700);
  auStack_1f0 = ZEXT816(0);
  uStack_208 = 2;
  uStack_1dc = 6;
  uStack_1e0 = 0x137a29;
  uStack_1f8 = 0;
  uStack_728 = *(undefined8 *)(param2 + 0x70);
  uStack_710 = 0;
  uStack_720 = 0;
  uStack_718 = 0;
  uStack_730 = CONCAT71(uStack_207,2);
  uStack_708 = 0x600137a29;
  uStack_200 = uStack_728;
  unnamed_function_7016(param1,&uStack_708,&uStack_730);
  auStack_220 = ZEXT816(0);
  uStack_238 = 2;
  uStack_20c = 8;
  uStack_210 = 0x12f01b;
  uStack_228 = 0;
  uStack_758 = *(undefined8 *)(param2 + 0xa0);
  uStack_740 = 0;
  uStack_750 = 0;
  uStack_748 = 0;
  uStack_760 = CONCAT71(uStack_237,2);
  uStack_738 = 0x80012f01b;
  uStack_230 = uStack_758;
  unnamed_function_7016(param1,&uStack_738,&uStack_760);
  auStack_250 = ZEXT816(0);
  uStack_268 = 2;
  uStack_23c = 4;
  uStack_240 = 0x13c693;
  uStack_258 = 0;
  uStack_788 = *(undefined8 *)(param2 + 0x80);
  uStack_770 = 0;
  uStack_780 = 0;
  uStack_778 = 0;
  uStack_790 = CONCAT71(uStack_267,2);
  uStack_768 = 0x40013c693;
  uStack_260 = uStack_788;
  unnamed_function_7016(param1,&uStack_768,&uStack_790);
  auStack_280 = ZEXT816(0);
  uStack_298 = 2;
  uStack_26c = 8;
  uStack_270 = 0x13a5a5;
  uStack_288 = 0;
  uStack_7b8 = *(undefined8 *)(param2 + 0x78);
  uStack_7a0 = 0;
  uStack_7b0 = 0;
  uStack_7a8 = 0;
  uStack_7c0 = CONCAT71(uStack_297,2);
  uStack_798 = 0x80013a5a5;
  uStack_290 = uStack_7b8;
  unnamed_function_7016(param1,&uStack_798,&uStack_7c0);
  uStack_29c = 4;
  uStack_2a0 = 0x14fe91;
  uStack_2c8 = 2;
  auStack_2b0 = ZEXT816(0);
  uStack_2b8 = 0;
  uStack_7e8 = *(undefined8 *)(*(int *)(param2 + 8) + 0x70);
  uStack_7c8 = 0x40014fe91;
  uStack_7f0 = CONCAT71(uStack_2c7,2);
  uStack_7e0 = 0;
  uStack_7d8 = 0;
  uStack_7d0 = 0;
  uStack_2c0 = uStack_7e8;
  unnamed_function_7016(param1,&uStack_7c8,&uStack_7f0);
  auStack_2e0 = ZEXT816(0);
  uStack_2f8 = 2;
  uStack_2cc = 4;
  uStack_2d0 = 0x1430bb;
  uStack_2e8 = 0;
  uStack_818 = *(undefined8 *)(param2 + 0xc0);
  uStack_800 = 0;
  uStack_810 = 0;
  uStack_808 = 0;
  uStack_820 = CONCAT71(uStack_2f7,2);
  uStack_7f8 = 0x4001430bb;
  uStack_2f0 = uStack_818;
  unnamed_function_7016(param1,&uStack_7f8,&uStack_820);
  auStack_310 = ZEXT816(0);
  uStack_328 = 2;
  uStack_2fc = 9;
  uStack_300 = 0x13fc3c;
  uStack_318 = 0;
  uStack_848 = *(undefined8 *)(param2 + 0xb8);
  uStack_830 = 0;
  uStack_840 = 0;
  uStack_838 = 0;
  uStack_850 = CONCAT71(uStack_327,2);
  uStack_828 = 0x90013fc3c;
  uStack_320 = uStack_848;
  unnamed_function_7016(param1,&uStack_828,&uStack_850);
  uStack_32c = 0xd;
  uStack_330 = 0x143177;
  if (*(char *)(param2 + 0xb3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_368,*(undefined4 *)(param2 + 0xa8),*(undefined4 *)(param2 + 0xac));
  }
  else {
    iStack_360 = *(undefined4 *)(param2 + 0xb0);
    uStack_368 = *(undefined8 *)(param2 + 0xa8);
  }
  uStack_350 = 0;
  uStack_358 = 3;
  puStack_344 = (undefined4 *)export::_Znwm(0x18);
  *puStack_344 = 0x174328;
  *(undefined8 *)(puStack_344 + 1) = 0;
  puStack_344[5] = iStack_360;
  *(undefined8 *)(puStack_344 + 3) = uStack_368;
  auStack_868 = ZEXT816(0);
  puStack_348 = puStack_344 + 3;
  uStack_368 = 0;
  iStack_360 = 0;
  auStack_880._1_7_ = uStack_357;
  auStack_880[0] = uStack_358;
  auStack_880._8_8_ = uStack_350;
  uStack_858 = CONCAT44(uStack_32c,uStack_330);
  uStack_870 = CONCAT44(puStack_344,puStack_348);
  auStack_340 = auStack_868;
  unnamed_function_7016(param1,&uStack_858,auStack_880);
  if (iStack_360 < 0) {
    unnamed_function_14769((undefined4)uStack_368);
  }
  _auStack_378 = ZEXT816(0);
  iStack_388 = 0;
  uStack_384 = 0;
  uStack_380 = 0;
  piStack_37c = (int *)0x0;
  uStack_390 = 4;
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  uStack_3b8 = 2;
  auStack_890 = ZEXT816(0);
  auStack_374._0_4_ = puVar28;
  uStack_3a8 = 0;
  auStack_378 = (undefined1  [4])(puVar28 + 3);
  uStack_8a0 = *(undefined8 *)(*(int *)(param2 + 0x14) + 0x20);
  uStack_898 = 0;
  uStack_8a8 = CONCAT71(uStack_3b7,2);
  uStack_3b0 = uStack_8a0;
  auStack_3a0 = auStack_890;
  unnamed_function_7013(&uStack_390,&uStack_8a8);
  uStack_3e0 = 2;
  auStack_3c8 = ZEXT816(0);
  uStack_3d0 = 0;
  uStack_8c8 = *(undefined8 *)(*(int *)(param2 + 0x14) + 0x28);
  uStack_8d0 = CONCAT71(uStack_3df,2);
  uStack_8c0 = 0;
  uStack_8b8 = 0;
  uStack_8b0 = 0;
  uStack_3d8 = uStack_8c8;
  unnamed_function_7013(&uStack_390,&uStack_8d0);
  uStack_3e4 = 0xd;
  uStack_3e8 = 0x14207c;
  uStack_900 = CONCAT71(uStack_38f,uStack_390);
  auVar18._8_4_ = iStack_388;
  auVar18._0_8_ = uStack_900;
  auVar18._12_4_ = uStack_384;
  uStack_408 = auVar18._8_8_;
  uStack_400 = uStack_380;
  piStack_3fc = piStack_37c;
  if (piStack_37c != (int *)0x0) {
    piStack_37c[1] = piStack_37c[1] + 1;
  }
  uStack_3f8 = auStack_378;
  iStack_3f4 = auStack_374._0_4_;
  if (auStack_374._0_4_ != 0) {
    *(int *)(auStack_374._0_4_ + 4) = *(int *)(auStack_374._0_4_ + 4) + 1;
  }
  uStack_3f0 = auStack_374._4_4_;
  iStack_3ec = auStack_374._8_4_;
  if (auStack_374._8_4_ != 0) {
    *(int *)(auStack_374._8_4_ + 4) = *(int *)(auStack_374._8_4_ + 4) + 1;
  }
  uStack_8d8 = 0xd0014207c;
  auStack_8f8._8_4_ = uStack_380;
  auStack_8f8._0_8_ = uStack_408;
  auStack_8f8._12_4_ = piStack_37c;
  auStack_8e8 = _auStack_378;
  uStack_410 = uStack_900;
  unnamed_function_7016(param1,&uStack_8d8,&uStack_900);
  uStack_414 = 5;
  uStack_418 = 0x1357ba;
  uStack_440 = 2;
  auStack_428 = ZEXT816(0);
  uStack_430 = 0;
  uStack_928 = *(undefined8 *)(*(int *)(param2 + 0xc) + 0x10);
  uStack_908 = 0x5001357ba;
  uStack_930 = CONCAT71(uStack_43f,2);
  uStack_920 = 0;
  uStack_918 = 0;
  uStack_910 = 0;
  uStack_438 = uStack_928;
  unnamed_function_7016(param1,&uStack_908,&uStack_930);
  uStack_444 = 5;
  uStack_448 = 0x135e32;
  uStack_470 = 2;
  auStack_458 = ZEXT816(0);
  uStack_460 = 0;
  uStack_958 = *(undefined8 *)(*(int *)(param2 + 0x10) + 0x10);
  uStack_938 = 0x500135e32;
  uStack_960 = CONCAT71(uStack_46f,2);
  uStack_950 = 0;
  uStack_948 = 0;
  uStack_940 = 0;
  uStack_468 = uStack_958;
  unnamed_function_7016(param1,&uStack_938,&uStack_960);
  uStack_474 = 4;
  uStack_478 = 0x13ccb2;
  cStack_4a1 = '\a';
  uStack_4ac = uRam001553e0;
  uStack_4a8 = (undefined1)uRam001553e4;
  uStack_4a7 = (undefined1)((uint3)uRam001553e4 >> 8);
  uStack_4a6 = (undefined1)((uint3)uRam001553e4 >> 0x10);
  uStack_4a5 = 0;
  puStack_2c = &uStack_4ac;
  unnamed_function_945(&dStack_28,uVar40,&puStack_2c);
  auStack_498 = ZEXT816(0);
  uStack_4a0 = 4;
  iVar41 = *(int *)(dStack_28._0_4_ + 0x1c);
  _auStack_488 = ZEXT816(0);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  dStack_28 = (double)CONCAT71(dStack_28._1_7_,2);
  auStack_488._4_4_ = puVar28;
  _auStack_10 = ZEXT816(0);
  uStack_980 = *(ulonglong *)(iVar41 + 8);
  uStack_978 = 0;
  auStack_970 = ZEXT816(0);
  auStack_488._0_4_ = puVar28 + 3;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = uStack_980;
  dStack_988 = dStack_28;
  unnamed_function_7013(&uStack_4a0,&dStack_988);
  uStack_9a8 = *(undefined8 *)(iVar41 + 0x10);
  dStack_9b0 = dStack_28;
  uStack_9a0 = auStack_20._8_8_;
  auStack_998 = _auStack_10;
  auStack_20._0_8_ = uStack_9a8;
  unnamed_function_7013(&uStack_4a0,&dStack_9b0);
  uStack_9d0 = *(undefined8 *)(iVar41 + 0x18);
  dStack_9d8 = dStack_28;
  uStack_9c8 = auStack_20._8_8_;
  auStack_9c0 = _auStack_10;
  auStack_20._0_8_ = uStack_9d0;
  unnamed_function_7013(&uStack_4a0,&dStack_9d8);
  uStack_9f8 = *(undefined8 *)(iVar41 + 0x20);
  auStack_20._0_8_ = uStack_9f8;
  dStack_a00 = dStack_28;
  uStack_9f0 = auStack_20._8_8_;
  auStack_9e8 = _auStack_10;
  unnamed_function_7013(&uStack_4a0,&dStack_a00);
  uStack_a08 = CONCAT44(uStack_474,uStack_478);
  uStack_a30 = CONCAT71(uStack_49f,uStack_4a0);
  auStack_a28 = auStack_498;
  auStack_a18 = _auStack_488;
  unnamed_function_7016(param1,&uStack_a08,&uStack_a30);
  if (cStack_4a1 < '\0') {
    unnamed_function_14769(uStack_4ac);
  }
  uStack_4b0 = 6;
  uStack_4b4 = 0x1340d0;
  cStack_4a1 = '\a';
  uStack_4ac = uRam001552f3;
  uStack_4a8 = (undefined1)uRam001552f7;
  uStack_4a7 = (undefined1)((uint3)uRam001552f7 >> 8);
  uStack_4a6 = (undefined1)((uint3)uRam001552f7 >> 0x10);
  uStack_4a5 = 0;
  puStack_2c = &uStack_4ac;
  unnamed_function_945(&dStack_28,uVar40,&puStack_2c);
  auStack_4d8 = ZEXT816(0);
  uStack_4e0 = 4;
  iVar41 = *(int *)(dStack_28._0_4_ + 0x1c);
  _auStack_4c8 = ZEXT816(0);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  dStack_28 = (double)CONCAT71(dStack_28._1_7_,2);
  auStack_4c8._4_4_ = puVar28;
  _auStack_10 = ZEXT816(0);
  uStack_a50 = *(ulonglong *)(iVar41 + 8);
  uStack_a48 = 0;
  auStack_a40 = ZEXT816(0);
  auStack_4c8._0_4_ = puVar28 + 3;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = uStack_a50;
  dStack_a58 = dStack_28;
  unnamed_function_7013(&uStack_4e0,&dStack_a58);
  uStack_a78 = *(undefined8 *)(iVar41 + 0x10);
  dStack_a80 = dStack_28;
  uStack_a70 = auStack_20._8_8_;
  auStack_a68 = _auStack_10;
  auStack_20._0_8_ = uStack_a78;
  unnamed_function_7013(&uStack_4e0,&dStack_a80);
  uStack_aa0 = *(undefined8 *)(iVar41 + 0x18);
  dStack_aa8 = dStack_28;
  uStack_a98 = auStack_20._8_8_;
  auStack_a90 = _auStack_10;
  auStack_20._0_8_ = uStack_aa0;
  unnamed_function_7013(&uStack_4e0,&dStack_aa8);
  uStack_ac8 = *(undefined8 *)(iVar41 + 0x20);
  auStack_20._0_8_ = uStack_ac8;
  dStack_ad0 = dStack_28;
  uStack_ac0 = auStack_20._8_8_;
  auStack_ab8 = _auStack_10;
  unnamed_function_7013(&uStack_4e0,&dStack_ad0);
  uStack_ad8 = CONCAT44(uStack_4b0,uStack_4b4);
  uStack_b00 = CONCAT71(uStack_4df,uStack_4e0);
  auStack_af8 = auStack_4d8;
  auStack_ae8 = _auStack_4c8;
  unnamed_function_7016(param1,&uStack_ad8,&uStack_b00);
  if (cStack_4a1 < '\0') {
    unnamed_function_14769(uStack_4ac);
  }
  uStack_4e4 = 5;
  uStack_4e8 = 0x145bb9;
  cStack_4a1 = '\a';
  uStack_4ac = uRam0015443d;
  uStack_4a8 = (undefined1)uRam00154441;
  uStack_4a7 = (undefined1)((uint3)uRam00154441 >> 8);
  uStack_4a6 = (undefined1)((uint3)uRam00154441 >> 0x10);
  uStack_4a5 = 0;
  puStack_2c = &uStack_4ac;
  unnamed_function_945(&dStack_28,uVar40,&puStack_2c);
  auStack_508 = ZEXT816(0);
  uStack_510 = 4;
  iVar41 = *(int *)(dStack_28._0_4_ + 0x1c);
  _auStack_4f8 = ZEXT816(0);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  dStack_28 = (double)CONCAT71(dStack_28._1_7_,2);
  auStack_4f8._4_4_ = puVar28;
  _auStack_10 = ZEXT816(0);
  uStack_b20 = *(ulonglong *)(iVar41 + 8);
  uStack_b18 = 0;
  auStack_b10 = ZEXT816(0);
  auStack_4f8._0_4_ = puVar28 + 3;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = uStack_b20;
  dStack_b28 = dStack_28;
  unnamed_function_7013(&uStack_510,&dStack_b28);
  uStack_b48 = *(undefined8 *)(iVar41 + 0x10);
  dStack_b50 = dStack_28;
  uStack_b40 = auStack_20._8_8_;
  auStack_b38 = _auStack_10;
  auStack_20._0_8_ = uStack_b48;
  unnamed_function_7013(&uStack_510,&dStack_b50);
  uStack_b70 = *(undefined8 *)(iVar41 + 0x18);
  dStack_b78 = dStack_28;
  uStack_b68 = auStack_20._8_8_;
  auStack_b60 = _auStack_10;
  auStack_20._0_8_ = uStack_b70;
  unnamed_function_7013(&uStack_510,&dStack_b78);
  uStack_b98 = *(undefined8 *)(iVar41 + 0x20);
  auStack_20._0_8_ = uStack_b98;
  dStack_ba0 = dStack_28;
  uStack_b90 = auStack_20._8_8_;
  auStack_b88 = _auStack_10;
  unnamed_function_7013(&uStack_510,&dStack_ba0);
  uStack_ba8 = CONCAT44(uStack_4e4,uStack_4e8);
  uStack_bd0 = CONCAT71(uStack_50f,uStack_510);
  auStack_bc8 = auStack_508;
  auStack_bb8 = _auStack_4f8;
  unnamed_function_7016(param1,&uStack_ba8,&uStack_bd0);
  if (cStack_4a1 < '\0') {
    unnamed_function_14769(uStack_4ac);
  }
  uStack_514 = 4;
  uStack_518 = 0x140f5a;
  cStack_4a1 = '\x05';
  uStack_4ac = uRam00140f5f;
  uStack_4a8 = uRam00140f63;
  uStack_4a7 = 0;
  puStack_2c = &uStack_4ac;
  unnamed_function_945(&dStack_28,uVar40,&puStack_2c);
  auStack_538 = ZEXT816(0);
  uStack_540 = 4;
  iVar41 = *(int *)(dStack_28._0_4_ + 0x1c);
  _auStack_528 = ZEXT816(0);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  dStack_28 = (double)CONCAT71(dStack_28._1_7_,2);
  auStack_528._4_4_ = puVar28;
  _auStack_10 = ZEXT816(0);
  uStack_bf0 = *(ulonglong *)(iVar41 + 8);
  uStack_be8 = 0;
  auStack_be0 = ZEXT816(0);
  auStack_528._0_4_ = puVar28 + 3;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = uStack_bf0;
  dStack_bf8 = dStack_28;
  unnamed_function_7013(&uStack_540,&dStack_bf8);
  uStack_c18 = *(undefined8 *)(iVar41 + 0x10);
  auStack_20._0_8_ = uStack_c18;
  dStack_c20 = dStack_28;
  uStack_c10 = auStack_20._8_8_;
  auStack_c08 = _auStack_10;
  unnamed_function_7013(&uStack_540,&dStack_c20);
  uStack_c28 = CONCAT44(uStack_514,uStack_518);
  uStack_c50 = CONCAT71(uStack_53f,uStack_540);
  auStack_c48 = auStack_538;
  auStack_c38 = _auStack_528;
  unnamed_function_7016(param1,&uStack_c28,&uStack_c50);
  if (cStack_4a1 < '\0') {
    unnamed_function_14769(uStack_4ac);
  }
  uStack_544 = 5;
  uStack_548 = 0x137f49;
  cStack_4a1 = '\x06';
  uStack_4ac = uRam00137fb4;
  uStack_4a8 = (undefined1)uRam00137fb8;
  uStack_4a7 = (undefined1)((ushort)uRam00137fb8 >> 8);
  uStack_4a6 = 0;
  puStack_2c = &uStack_4ac;
  unnamed_function_945(&dStack_28,uVar40,&puStack_2c);
  auStack_568 = ZEXT816(0);
  uStack_570 = 4;
  iVar41 = *(int *)(dStack_28._0_4_ + 0x1c);
  _auStack_558 = ZEXT816(0);
  puVar28 = (undefined4 *)export::_Znwm(0x18);
  puVar28[5] = 0;
  *puVar28 = 0x1743b8;
  *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
  dStack_28 = (double)CONCAT71(dStack_28._1_7_,2);
  auStack_558._4_4_ = puVar28;
  _auStack_10 = ZEXT816(0);
  uStack_c70 = *(ulonglong *)(iVar41 + 8);
  uStack_c68 = 0;
  auStack_c60 = ZEXT816(0);
  auStack_558._0_4_ = puVar28 + 3;
  auStack_20._8_8_ = 0;
  auStack_20._0_8_ = uStack_c70;
  dStack_c78 = dStack_28;
  unnamed_function_7013(&uStack_570,&dStack_c78);
  uStack_c98 = *(undefined8 *)(iVar41 + 0x10);
  auStack_20._0_8_ = uStack_c98;
  dStack_ca0 = dStack_28;
  uStack_c90 = auStack_20._8_8_;
  auStack_c88 = _auStack_10;
  unnamed_function_7013(&uStack_570,&dStack_ca0);
  uStack_ca8 = CONCAT44(uStack_544,uStack_548);
  uStack_cd0 = CONCAT71(uStack_56f,uStack_570);
  auStack_cc8 = auStack_568;
  auStack_cb8 = _auStack_558;
  unnamed_function_7016(param1,&uStack_ca8,&uStack_cd0);
  if (cStack_4a1 < '\0') {
    unnamed_function_14769(uStack_4ac);
  }
  uVar40 = auStack_374._8_4_;
  if (((int *)auStack_374._8_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_374._8_4_ + 4), *(int *)(auStack_374._8_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    uVar42 = CONCAT44(in_register_20000004,auStack_374._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_374._8_4_ + 8) * 4))(uVar42);
    in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    iVar41 = *(int *)(uVar40 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar40 + 8) = iVar41 + -1, iVar41 == 0)) {
      uVar42 = CONCAT44(in_register_20000004,uVar40);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar40 + 0x10) * 4))(uVar42);
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    }
  }
  uVar40 = auStack_374._0_4_;
  if (((int *)auStack_374._0_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_374._0_4_ + 4), *(int *)(auStack_374._0_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    uVar42 = CONCAT44(in_register_20000004,auStack_374._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_374._0_4_ + 8) * 4))(uVar42);
    in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    iVar41 = *(int *)(uVar40 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar40 + 8) = iVar41 + -1, iVar41 == 0)) {
      uVar42 = CONCAT44(in_register_20000004,uVar40);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar40 + 0x10) * 4))(uVar42);
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    }
  }
  piVar38 = piStack_37c;
  if ((piStack_37c != (int *)0x0) &&
     (iVar41 = piStack_37c[1], piStack_37c[1] = iVar41 + -1, iVar41 == 0)) {
    uVar42 = CONCAT44(in_register_20000004,piStack_37c);
    (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(uVar42);
    in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    iVar41 = piVar38[2];
    if ((iVar41 == 0) || (piVar38[2] = iVar41 + -1, iVar41 == 0)) {
      uVar42 = CONCAT44(in_register_20000004,piVar38);
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar42);
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    }
  }
  piVar38 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar41 = piStack_34[1], piStack_34[1] = iVar41 + -1, iVar41 == 0)) {
    uVar42 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar42);
    in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    iVar41 = piVar38[2];
    if ((iVar41 == 0) || (piVar38[2] = iVar41 + -1, iVar41 == 0)) {
      uVar42 = CONCAT44(in_register_20000004,piVar38);
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar42);
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    }
  }
  uVar40 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    uVar42 = CONCAT44(in_register_20000004,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar42);
    in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    iVar41 = *(int *)(uVar40 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar40 + 8) = iVar41 + -1, iVar41 == 0)) {
      uVar42 = CONCAT44(in_register_20000004,uVar40);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar40 + 0x10) * 4))(uVar42);
      in_register_20000004 = (undefined4)((ulonglong)uVar42 >> 0x20);
    }
  }
  uVar40 = auStack_50._12_4_;
  if (((int *)auStack_50._12_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_50._12_4_ + 4), *(int *)(auStack_50._12_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._12_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_50._12_4_));
    iVar41 = *(int *)(uVar40 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar40 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar40 + 0x10) * 4))(uVar40);
    }
  }
  return;
}



/* F3567   WASM index 3567  Address 0x803b5ec6 */

void unnamed_function_3567(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2ea4;
  if ((piRam001e2ea4 != (int *)0x0) &&
     (iVar2 = piRam001e2ea4[1], piRam001e2ea4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3568   WASM index 3568  Address 0x803b5f23 */

void unnamed_function_3568(undefined4 param1)

{
  unnamed_function_154(0x1e2ea8);
  return;
}



/* F3569   WASM index 3569  Address 0x803b5f2e */

void unnamed_function_3569(undefined4 param1)

{
  unnamed_function_154(0x1e2ebc);
  return;
}



/* F3570   WASM index 3570  Address 0x803b5f3a */

void unnamed_function_3570(int *param1)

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
  
  piVar2 = piRam001e2ea0;
  if (cRam001ddd80 == '\0') {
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
  else if (piRam001e2ea0 == (int *)0x0) {
    unnamed_function_321(auStack_30);
    iStack_34 = 0x18e868;
    uStack_38 = 0x116b;
    unnamed_function_2892(&uStack_28,auStack_30,auStack_40);
    piVar4 = (int *)export::_Znwm(0x14);
    *piVar4 = 0x17b3f8;
    piVar4[1] = 0;
    piVar4[2] = 0;
    *(ulonglong *)(piVar4 + 3) = uStack_28;
    piVar2 = piRam001e2ea4;
    piRam001e2ea0 = piVar4 + 3;
    uStack_28 = 0;
    if (piRam001e2ea4 != (int *)0x0) {
      iVar5 = piRam001e2ea4[1];
      piVar1 = piRam001e2ea4 + 1;
      piRam001e2ea4 = piVar4;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_28._4_4_;
      piVar4 = piRam001e2ea4;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, piVar4 = piRam001e2ea4,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, piVar4 = piRam001e2ea4, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar4 = piRam001e2ea4;
        }
      }
    }
    piRam001e2ea4 = piVar4;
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
    piVar2 = piRam001e2ea0;
    *param1 = *piRam001e2ea0;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  else {
    *param1 = *piRam001e2ea0;
    iVar5 = piVar2[1];
    param1[1] = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F3571   WASM index 3571  Address 0x803b620b */

/* WARNING: Removing unreachable block (ram,0x803b6378) */

void unnamed_function_3571(undefined4 *param1,undefined4 param2,char *param3)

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
      *(undefined1 (*) [16])(iVar8 + iVar4) = auRam0013990f;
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
      *(undefined1 (*) [16])((int)puVar7 + iVar8) = auRam0013990f;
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
    unnamed_function_3780(auStack_30,&uStack_40);
    auStack_20._0_8_ = 0x18e85800000000;
    auStack_20._0_4_ = 0x116c;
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



/* F3572   WASM index 3572  Address 0x803b6525 */

void unnamed_function_3572(undefined4 param1,undefined4 param2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3573(auStack_8,param2);
  iStack_c = 0x18e878;
  uStack_10 = 0x116d;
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



/* F3573   WASM index 3573  Address 0x803b65d1 */

void unnamed_function_3573(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3570(auStack_8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18e838;
  uStack_10 = 0x116e;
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



/* F3574   WASM index 3574  Address 0x803b670c */

void unnamed_function_3574(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)*param2;
  iVar1 = unnamed_function_7010(param3);
  if (iVar1 != 0) {
    iVar1 = (int)*(char *)((int)piVar3 + 0xb);
    iStack_4 = piVar3[1];
    if (-1 < iVar1) {
      iStack_4 = iVar1;
    }
    iStack_8 = *piVar3;
    if (-1 < iVar1) {
      iStack_8 = (int)piVar3;
    }
    uStack_18 = CONCAT44(iStack_4,iStack_8);
    param1_00 = unnamed_function_7014(param3,&uStack_18);
    iVar1 = unnamed_function_7010(param1_00);
    if (iVar1 != 0) {
      iVar1 = (int)*(char *)((int)piVar3 + 0xb);
      iStack_c = piVar3[1];
      if (-1 < iVar1) {
        iStack_c = iVar1;
      }
      piStack_10 = (int *)*piVar3;
      if (-1 < iVar1) {
        piStack_10 = piVar3;
      }
      uStack_20 = CONCAT44(iStack_c,piStack_10);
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



/* F3575   WASM index 3575  Address 0x803b686f */

void unnamed_function_3575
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
    unnamed_function_3573(auStack_c,param2);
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
    iStack_10 = 0x18e848;
    uStack_14 = 0x116f;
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



/* F3576   WASM index 3576  Address 0x803b6a8c */

/* WARNING: Removing unreachable block (ram,0x803b6e92) */
/* WARNING: Removing unreachable block (ram,0x803b6c32) */
/* WARNING: Removing unreachable block (ram,0x803b70e0) */

void unnamed_function_3576(undefined4 *param1,int *param2,undefined4 param3)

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
code_r0x803b6adb:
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
  if (iVar2 == 0) goto code_r0x803b6adb;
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
    if (0x7fffffee < uVar7) goto code_r0x803b73f5;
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
    *(undefined4 *)(iVar2 + iVar8) = 0x2f646e73;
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
    *(undefined4 *)((int)puVar12 + CONCAT22(sVar17,CONCAT11(cVar15,cVar14))) = 0x2f646e73;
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
  unnamed_function_3600(&pppppuStack_9c,iVar5);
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
    if (0x7fffffed < (int)uVar6) goto code_r0x803b73f5;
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
code_r0x803b73f5:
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



/* F3577   WASM index 3577  Address 0x803b73fc */

void unnamed_function_3577(undefined4 param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_5;
  
  uStack_5 = 9;
  uStack_7 = 0;
  uStack_10 = uRam00139920;
  uStack_8 = uRam00139928;
  unnamed_function_3575(auStack_18,param2,&uStack_10,0x1e2ea8);
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_30 = *(int *)(param3 + 1);
    uStack_38 = *param3;
  }
  iStack_1c = 0x18e8c4;
  uStack_20 = 0x1170;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0xc);
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_28[0],(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    *(int *)(apuStack_28[0] + 1) = iStack_30;
    *apuStack_28[0] = uStack_38;
  }
  unnamed_function_3579(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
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



/* F3578   WASM index 3578  Address 0x803b756b */

void unnamed_function_3578(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 *puStack_30;
  int iStack_2c;
  undefined8 *puStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar12 = 0;
  puVar4 = (undefined8 *)*param2;
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) {
    param1[2][8] = 0;
    (*param1)[0] = 0;
    return;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    uStack_18 = *(int *)(puVar4 + 1);
    uStack_20 = *puVar4;
  }
  uVar11 = (uint)uStack_18._3_1_;
  uVar5 = uStack_20._4_4_;
  if (-1 < (int)uVar11) {
    uVar5 = uVar11;
  }
  if (uVar5 != 0) {
    pbVar6 = (byte *)uStack_20;
    if (-1 < (int)uVar11) {
      pbVar6 = (byte *)&uStack_20;
    }
    pbVar7 = pbVar6;
    if (0xf < uVar5) {
      uVar11 = uVar5 & 0xfffffff0;
      do {
        pauVar3 = (undefined1 (*) [16])(pbVar6 + uVar12);
        auVar8 = *pauVar3;
        auVar9[0] = auVar8[0] + 0xbf;
        auVar9[1] = auVar8[1] + 0xbf;
        auVar9[2] = auVar8[2] + 0xbf;
        auVar9[3] = auVar8[3] + 0xbf;
        auVar9[4] = auVar8[4] + 0xbf;
        auVar9[5] = auVar8[5] + 0xbf;
        auVar9[6] = auVar8[6] + 0xbf;
        auVar9[7] = auVar8[7] + 0xbf;
        auVar9[8] = auVar8[8] + 0xbf;
        auVar9[9] = auVar8[9] + 0xbf;
        auVar9[10] = auVar8[10] + 0xbf;
        auVar9[0xb] = auVar8[0xb] + 0xbf;
        auVar9[0xc] = auVar8[0xc] + 0xbf;
        auVar9[0xd] = auVar8[0xd] + 0xbf;
        auVar9[0xe] = auVar8[0xe] + 0xbf;
        auVar9[0xf] = auVar8[0xf] + 0xbf;
        auVar13._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar13._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar9 = i8x16_lt_u(auVar13,auVar9);
        if ((auVar9[0] & 1) != 0) {
          (*pauVar3)[0] = auVar8[0] | 0x20;
        }
        if ((auVar9[1] & 1) != 0) {
          (*pauVar3)[1] = auVar8[1] | 0x20;
        }
        if ((auVar9[2] & 1) != 0) {
          (*pauVar3)[2] = auVar8[2] | 0x20;
        }
        if ((auVar9[3] & 1) != 0) {
          (*pauVar3)[3] = auVar8[3] | 0x20;
        }
        if ((auVar9[4] & 1) != 0) {
          (*pauVar3)[4] = auVar8[4] | 0x20;
        }
        if ((auVar9[5] & 1) != 0) {
          (*pauVar3)[5] = auVar8[5] | 0x20;
        }
        if ((auVar9[6] & 1) != 0) {
          (*pauVar3)[6] = auVar8[6] | 0x20;
        }
        if ((auVar9[7] & 1) != 0) {
          (*pauVar3)[7] = auVar8[7] | 0x20;
        }
        if ((auVar9[8] & 1) != 0) {
          (*pauVar3)[8] = auVar8[8] | 0x20;
        }
        if ((auVar9[9] & 1) != 0) {
          (*pauVar3)[9] = auVar8[9] | 0x20;
        }
        if ((auVar9[10] & 1) != 0) {
          (*pauVar3)[10] = auVar8[10] | 0x20;
        }
        if ((auVar9[0xb] & 1) != 0) {
          (*pauVar3)[0xb] = auVar8[0xb] | 0x20;
        }
        if ((auVar9[0xc] & 1) != 0) {
          (*pauVar3)[0xc] = auVar8[0xc] | 0x20;
        }
        if ((auVar9[0xd] & 1) != 0) {
          (*pauVar3)[0xd] = auVar8[0xd] | 0x20;
        }
        if ((auVar9[0xe] & 1) != 0) {
          (*pauVar3)[0xe] = auVar8[0xe] | 0x20;
        }
        if ((auVar9[0xf] & 1) != 0) {
          (*pauVar3)[0xf] = auVar8[0xf] | 0x20;
        }
        uVar12 = uVar12 + 0x10;
      } while (uVar11 != uVar12);
      pbVar7 = pbVar6 + uVar11;
      if (uVar5 == uVar11) goto code_r0x803b7841;
    }
    do {
      if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
        *pbVar7 = *pbVar7 | 0x20;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 != pbVar6 + uVar5);
  }
code_r0x803b7841:
  iVar2 = uStack_18;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uVar1 = uStack_10;
  uStack_18 = 0;
  uStack_10._4_4_ = (int)((ulonglong)uStack_20 >> 0x20);
  uStack_8._3_1_ = (char)((uint)iVar2 >> 0x18);
  puStack_28 = (undefined8 *)uStack_20;
  iStack_24 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    puStack_28 = &uStack_10;
    iStack_24 = (int)uStack_8._3_1_;
  }
  uStack_20 = 0;
  uStack_38 = CONCAT44(iStack_24,puStack_28);
  uStack_10 = uVar1;
  uStack_8 = iVar2;
  iVar2 = unnamed_function_7015(param3,&uStack_38);
  if (iVar2 == 0) {
    (*param1)[0] = 0;
    uVar10 = 0;
  }
  else {
    iVar2 = (int)uStack_8._3_1_;
    iStack_2c = uStack_10._4_4_;
    if (-1 < iVar2) {
      iStack_2c = iVar2;
    }
    puStack_30 = (undefined8 *)uStack_10;
    if (-1 < iVar2) {
      puStack_30 = &uStack_10;
    }
    uStack_40 = CONCAT44(iStack_2c,puStack_30);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_40);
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
    if (iVar2 == 0) {
      uVar10 = 1;
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      uVar10 = 1;
    }
  }
  param1[2][8] = uVar10;
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F3579   WASM index 3579  Address 0x803b79a1 */

void unnamed_function_3579(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x70);
  *puVar2 = 0x18e890;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x60,0,puVar4);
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
  iVar1 = 0x18e8a4;
  iStack_14 = 0x18e8a4;
  uStack_18 = 0x1171;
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
      unnamed_function_3581(puStack_20,pcVar10 + 8);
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
  iVar1 = 0x18e8b4;
  iStack_24 = 0x18e8b4;
  uStack_28 = 0x1172;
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
      unnamed_function_3583(param1_00,&uStack_10);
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18e8b4;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1172;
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



/* F3580   WASM index 3580  Address 0x803b7c99 */

void unnamed_function_3580(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3581(*param1,param2);
  return;
}



/* F3581   WASM index 3581  Address 0x803b7ca7 */

void unnamed_function_3581(int *param1,undefined4 param2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  char cStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(auStack_30,param1 + 2,param2);
  pcVar4 = (char *)*param1;
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
    cVar1 = pcVar4[0x30];
    if (cVar1 == cStack_8) {
      if (cVar1 != '\0') {
        unnamed_function_240((undefined1 (*) [16])(pcVar4 + 8),auStack_30);
      }
    }
    else if (cVar1 == '\0') {
      *(undefined1 (*) [16])(pcVar4 + 8) = auStack_30;
      *(undefined1 (*) [16])(pcVar4 + 0x18) = _auStack_20;
      _auStack_20 = ZEXT816(0);
      *(int **)(pcVar4 + 0x2c) = piStack_c;
      *(undefined4 *)(pcVar4 + 0x28) = uStack_10;
      pcVar4[0x30] = '\x01';
      piStack_c = (int *)0x0;
      uStack_10 = 0;
    }
    else if (pcVar4[0x30] == '\x01') {
      piVar5 = *(int **)(pcVar4 + 0x2c);
      if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(pcVar4 + 0x24);
      if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(pcVar4 + 0x1c);
      if ((piVar5 != (int *)0x0) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar10 = piVar5[2];
        if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      pcVar4[0x30] = '\0';
    }
    iVar10 = *param1;
    param1_00 = *(undefined4 **)(iVar10 + 0x44);
    *(undefined4 *)(iVar10 + 0x44) = 0;
    iVar6 = *(int *)(iVar10 + 0x48);
    *(undefined8 *)(iVar10 + 0x48) = 0;
    puVar7 = *(undefined4 **)(iVar10 + 0x50);
    iVar11 = *(int *)(iVar10 + 0x54);
    puVar3 = puVar7;
    if (iVar11 != 0) {
      puVar12 = puVar7 + iVar11 * 4;
      uVar8 = iVar11 * 0x10 - 0x10;
      puVar3 = puVar12;
      if ((uVar8 & 0x10) == 0) {
        puVar3 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar3);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar12 = puVar3 + -8;
          if (*(uint *)(puVar3[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
          }
          if (*(uint *)(puVar3[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar12);
          }
          puVar3 = puVar12;
        } while (puVar12 != puVar7);
      }
      puVar3 = *(undefined4 **)(iVar10 + 0x50);
    }
    *(int *)(iVar10 + 0x54) = (int)puVar7 - (int)puVar3 >> 4;
    if (iVar6 == 0) {
      if (param1_00 == (undefined4 *)0x0) goto code_r0x803b80c8;
    }
    else {
      uVar8 = iVar6 * 0x10 - 0x10;
      uVar9 = (uVar8 >> 4) + 1 & 3;
      puVar3 = param1_00;
      if (uVar9 != 0) {
        iVar10 = uVar9 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,*param1 + 8);
          puVar3 = puVar3 + 4;
          iVar10 = iVar10 + -0x10;
        } while (iVar10 != 0);
      }
      puVar7 = param1_00 + iVar6 * 4;
      if (0x2f < uVar8) {
        do {
          (**(code **)((ulonglong)(uint)puVar3[2] * 4))(puVar3,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar3[6] * 4))(puVar3 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar3[10] * 4))(puVar3 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar3[0xe] * 4))(puVar3 + 0xc,*param1 + 8);
          puVar3 = puVar3 + 0x10;
        } while (puVar3 != puVar7);
      }
      if (param1_00 == (undefined4 *)0x0) goto code_r0x803b80c8;
      uVar8 = iVar6 * 0x10 - 0x10;
      puVar3 = puVar7;
      if ((uVar8 & 0x10) == 0) {
        puVar3 = puVar7 + -4;
        if (*(uint *)(puVar7[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar3);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar7 = puVar3 + -8;
          if (*(uint *)(puVar3[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-1] + 4) * 4))(puVar3[-4]);
          }
          if (*(uint *)(puVar3[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar3[-5] + 4) * 4))(*puVar7);
          }
          puVar3 = puVar7;
        } while (puVar7 != param1_00);
      }
    }
    unnamed_function_14769(param1_00);
  }
code_r0x803b80c8:
  piVar5 = piStack_c;
  if (cStack_8 == '\x01') {
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_20._4_4_;
    if (((int *)auStack_20._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
      iVar10 = *(int *)(uVar2 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar2 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F3582   WASM index 3582  Address 0x803b81d8 */

void unnamed_function_3582(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_3583(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3583   WASM index 3583  Address 0x803b8244 */

void unnamed_function_3583(int *param1,undefined8 *param2)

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
    pcVar3 = pcVar2 + 0x38;
    if (pcVar2[0x43] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x38));
      pcVar2[0x40] = '\0';
      pcVar2[0x41] = '\0';
      pcVar2[0x42] = '\0';
      pcVar2[0x43] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x40) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x50);
    *(undefined4 *)(iVar4 + 0x50) = 0;
    iVar5 = *(int *)(iVar4 + 0x54);
    *(undefined8 *)(iVar4 + 0x54) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x44);
    iVar9 = *(int *)(iVar4 + 0x48);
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
      puVar1 = *(undefined4 **)(iVar4 + 0x44);
    }
    *(int *)(iVar4 + 0x48) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803b84f9:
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
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x38);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x38);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x38);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x38);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x38);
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
        goto code_r0x803b84f9;
      }
    }
  }
  return;
}



/* F3584   WASM index 3584  Address 0x803b8501 */

void unnamed_function_3584(undefined4 *param1,undefined4 param2,undefined8 *param3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined8 uStack_78;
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
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_5;
  
  uStack_5 = 9;
  uStack_7 = 0;
  uStack_10 = uRam00139920;
  uStack_8 = uRam00139928;
  unnamed_function_3575(&pcStack_18,param2,&uStack_10,0x1e2ea8);
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_30 = *(int *)(param3 + 1);
    uStack_38 = *param3;
  }
  puStack_1c = (uint *)0x18e93c;
  uStack_20 = 0x1174;
  puStack_28 = (undefined8 *)export::_Znwm(0xc);
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_28,(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    *(int *)(puStack_28 + 1) = iStack_30;
    *puStack_28 = uStack_38;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x3c);
  puVar2 = puStack_1c;
  uVar1 = uStack_20;
  *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar5 + 1) = 1;
  *puVar5 = 0x18e8ec;
  param1[1] = puVar5;
  puVar11 = puVar5 + 3;
  *param1 = puVar11;
  puVar8 = puStack_28;
  if (*puStack_1c != 0) {
    puVar8 = (undefined8 *)(**(code **)((ulonglong)*puStack_1c * 4))(puStack_28);
  }
  iStack_54 = 0x18e900;
  uStack_58 = 0x1175;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  pcVar3 = pcStack_18;
  puVar6[3] = uStack_24;
  puVar6[2] = puVar8;
  puVar6[1] = puVar5;
  *puVar6 = puVar11;
  puVar6[5] = puVar2;
  puVar6[4] = uVar1;
  uVar9 = puVar2[1];
  puStack_60 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      (**(code **)((ulonglong)uVar1 * 4))(&uStack_50,puVar6 + 2,pcStack_18 + 8);
      uStack_78 = uStack_50;
      unnamed_function_258(puVar6,&uStack_78);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x40) == *(int *)(pcStack_18 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x3c,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x3c) + *(int *)(pcStack_18 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_5c,puVar6);
      *(undefined4 *)(puVar7 + 1) = uStack_58;
      *(int *)((int)puVar7 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar3 + 0x40) = (int)puVar7 - *(int *)(pcVar3 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_54 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar10 = puVar2;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(puVar8);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar4 = 0x18e910;
  iStack_64 = 0x18e910;
  uStack_68 = 0x1176;
  puVar6 = (undefined4 *)export::_Znwm(8);
  puVar6[1] = puVar5;
  *puVar6 = puVar11;
  puStack_70 = puVar6;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_18 + 0x30),*(undefined4 *)(pcStack_18 + 0x34))
        ;
      }
      else {
        iStack_48 = *(int *)(pcStack_18 + 0x38);
        uStack_50 = *(undefined8 *)(pcStack_18 + 0x30);
      }
      unnamed_function_275(puVar6,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x4c) == *(int *)(pcStack_18 + 0x50)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x48,&puStack_70);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_18 + 0x48) + *(int *)(pcStack_18 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x18e910;
      *puVar8 = CONCAT44(uStack_6c,puVar6);
      *(undefined4 *)(puVar8 + 1) = 0x1176;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_18 + 0x4c) = (int)puVar8 - *(int *)(pcStack_18 + 0x48) >> 4;
    iVar4 = iStack_64;
  }
  if (*(uint *)(iVar4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_70);
  }
  if (puStack_1c[1] != 0) {
    (**(code **)((ulonglong)puStack_1c[1] * 4))(puStack_28);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F3585   WASM index 3585  Address 0x803b89a4 */

void unnamed_function_3585(undefined8 *param1,int *param2,char *param3)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  undefined8 *param2_00;
  undefined1 (*pauVar14) [16];
  byte *pbVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int iVar25;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar22 = 0;
  puVar11 = (undefined8 *)*param2;
  iVar7 = unnamed_function_7010(param3);
  if (iVar7 == 0) {
    *param1 = 0;
    return;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_48 = *(undefined4 *)(puVar11 + 1);
    uStack_50 = *puVar11;
  }
  uVar19 = (uint)uStack_48._3_1_;
  uVar21 = uStack_50._4_4_;
  if (-1 < (int)uVar19) {
    uVar21 = uVar19;
  }
  if (uVar21 != 0) {
    pbVar12 = (byte *)uStack_50;
    if (-1 < (int)uVar19) {
      pbVar12 = (byte *)&uStack_50;
    }
    pbVar15 = pbVar12;
    if (0xf < uVar21) {
      uVar19 = uVar21 & 0xfffffff0;
      do {
        pauVar14 = (undefined1 (*) [16])(pbVar12 + uVar22);
        auVar16 = *pauVar14;
        auVar18[0] = auVar16[0] + 0xbf;
        auVar18[1] = auVar16[1] + 0xbf;
        auVar18[2] = auVar16[2] + 0xbf;
        auVar18[3] = auVar16[3] + 0xbf;
        auVar18[4] = auVar16[4] + 0xbf;
        auVar18[5] = auVar16[5] + 0xbf;
        auVar18[6] = auVar16[6] + 0xbf;
        auVar18[7] = auVar16[7] + 0xbf;
        auVar18[8] = auVar16[8] + 0xbf;
        auVar18[9] = auVar16[9] + 0xbf;
        auVar18[10] = auVar16[10] + 0xbf;
        auVar18[0xb] = auVar16[0xb] + 0xbf;
        auVar18[0xc] = auVar16[0xc] + 0xbf;
        auVar18[0xd] = auVar16[0xd] + 0xbf;
        auVar18[0xe] = auVar16[0xe] + 0xbf;
        auVar18[0xf] = auVar16[0xf] + 0xbf;
        auVar23._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar23._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar18 = i8x16_lt_u(auVar23,auVar18);
        if ((auVar18[0] & 1) != 0) {
          (*pauVar14)[0] = auVar16[0] | 0x20;
        }
        if ((auVar18[1] & 1) != 0) {
          (*pauVar14)[1] = auVar16[1] | 0x20;
        }
        if ((auVar18[2] & 1) != 0) {
          (*pauVar14)[2] = auVar16[2] | 0x20;
        }
        if ((auVar18[3] & 1) != 0) {
          (*pauVar14)[3] = auVar16[3] | 0x20;
        }
        if ((auVar18[4] & 1) != 0) {
          (*pauVar14)[4] = auVar16[4] | 0x20;
        }
        if ((auVar18[5] & 1) != 0) {
          (*pauVar14)[5] = auVar16[5] | 0x20;
        }
        if ((auVar18[6] & 1) != 0) {
          (*pauVar14)[6] = auVar16[6] | 0x20;
        }
        if ((auVar18[7] & 1) != 0) {
          (*pauVar14)[7] = auVar16[7] | 0x20;
        }
        if ((auVar18[8] & 1) != 0) {
          (*pauVar14)[8] = auVar16[8] | 0x20;
        }
        if ((auVar18[9] & 1) != 0) {
          (*pauVar14)[9] = auVar16[9] | 0x20;
        }
        if ((auVar18[10] & 1) != 0) {
          (*pauVar14)[10] = auVar16[10] | 0x20;
        }
        if ((auVar18[0xb] & 1) != 0) {
          (*pauVar14)[0xb] = auVar16[0xb] | 0x20;
        }
        if ((auVar18[0xc] & 1) != 0) {
          (*pauVar14)[0xc] = auVar16[0xc] | 0x20;
        }
        if ((auVar18[0xd] & 1) != 0) {
          (*pauVar14)[0xd] = auVar16[0xd] | 0x20;
        }
        if ((auVar18[0xe] & 1) != 0) {
          (*pauVar14)[0xe] = auVar16[0xe] | 0x20;
        }
        if ((auVar18[0xf] & 1) != 0) {
          (*pauVar14)[0xf] = auVar16[0xf] | 0x20;
        }
        uVar22 = uVar22 + 0x10;
      } while (uVar19 != uVar22);
      pbVar15 = pbVar12 + uVar19;
      if (uVar19 == uVar21) goto code_r0x803b8c76;
    }
    do {
      if ((byte)(*pbVar15 + 0xbf) < 0x1a) {
        *pbVar15 = *pbVar15 | 0x20;
      }
      pbVar15 = pbVar15 + 1;
    } while (pbVar15 != pbVar12 + uVar21);
  }
code_r0x803b8c76:
  uVar3 = uStack_48;
  uVar4 = uStack_50;
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*param3 == '\x05') {
    iVar7 = (*(undefined4 **)(param3 + 0x20))[1];
    if (iVar7 != 0) {
      puVar11 = (undefined8 *)**(undefined4 **)(param3 + 0x20);
      puVar13 = puVar11 + iVar7 * 7;
      uStack_40._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
      uStack_38._3_1_ = (char)((uint)uVar3 >> 0x18);
      cVar6 = uStack_38._3_1_;
      iVar20 = (int)uStack_38._3_1_;
      iVar7 = uStack_40._4_4_;
      if (-1 < iVar20) {
        iVar7 = iVar20;
      }
      uStack_40._0_4_ = (undefined8 *)uVar4;
      uStack_38 = uVar3;
      param2_00 = (undefined8 *)uStack_40;
      if (-1 < iVar20) {
        param2_00 = &uStack_40;
      }
      do {
        uStack_40 = uVar4;
        if (*(char *)((int)puVar11 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
        }
        else {
          uStack_28 = *(int *)(puVar11 + 1);
          uStack_30 = *puVar11;
        }
        uVar21 = (uint)uStack_28._3_1_;
        uVar22 = uStack_30._4_4_;
        if (-1 < (int)uVar21) {
          uVar22 = uVar21;
        }
        if (uVar22 != 0) {
          pbVar12 = (byte *)uStack_30;
          if (-1 < (int)uVar21) {
            pbVar12 = (byte *)&uStack_30;
          }
          pbVar15 = pbVar12;
          if (0xf < uVar22) {
            uVar19 = uVar22 & 0xfffffff0;
            uVar21 = 0;
            do {
              pauVar14 = (undefined1 (*) [16])(pbVar12 + uVar21);
              auVar16 = *pauVar14;
              auVar17[0] = auVar16[0] + 0xbf;
              auVar17[1] = auVar16[1] + 0xbf;
              auVar17[2] = auVar16[2] + 0xbf;
              auVar17[3] = auVar16[3] + 0xbf;
              auVar17[4] = auVar16[4] + 0xbf;
              auVar17[5] = auVar16[5] + 0xbf;
              auVar17[6] = auVar16[6] + 0xbf;
              auVar17[7] = auVar16[7] + 0xbf;
              auVar17[8] = auVar16[8] + 0xbf;
              auVar17[9] = auVar16[9] + 0xbf;
              auVar17[10] = auVar16[10] + 0xbf;
              auVar17[0xb] = auVar16[0xb] + 0xbf;
              auVar17[0xc] = auVar16[0xc] + 0xbf;
              auVar17[0xd] = auVar16[0xd] + 0xbf;
              auVar17[0xe] = auVar16[0xe] + 0xbf;
              auVar17[0xf] = auVar16[0xf] + 0xbf;
              auVar24._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar24._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar18 = i8x16_lt_u(auVar24,auVar17);
              if ((auVar18[0] & 1) != 0) {
                (*pauVar14)[0] = auVar16[0] | 0x20;
              }
              if ((auVar18[1] & 1) != 0) {
                (*pauVar14)[1] = auVar16[1] | 0x20;
              }
              if ((auVar18[2] & 1) != 0) {
                (*pauVar14)[2] = auVar16[2] | 0x20;
              }
              if ((auVar18[3] & 1) != 0) {
                (*pauVar14)[3] = auVar16[3] | 0x20;
              }
              if ((auVar18[4] & 1) != 0) {
                (*pauVar14)[4] = auVar16[4] | 0x20;
              }
              if ((auVar18[5] & 1) != 0) {
                (*pauVar14)[5] = auVar16[5] | 0x20;
              }
              if ((auVar18[6] & 1) != 0) {
                (*pauVar14)[6] = auVar16[6] | 0x20;
              }
              if ((auVar18[7] & 1) != 0) {
                (*pauVar14)[7] = auVar16[7] | 0x20;
              }
              if ((auVar18[8] & 1) != 0) {
                (*pauVar14)[8] = auVar16[8] | 0x20;
              }
              if ((auVar18[9] & 1) != 0) {
                (*pauVar14)[9] = auVar16[9] | 0x20;
              }
              if ((auVar18[10] & 1) != 0) {
                (*pauVar14)[10] = auVar16[10] | 0x20;
              }
              if ((auVar18[0xb] & 1) != 0) {
                (*pauVar14)[0xb] = auVar16[0xb] | 0x20;
              }
              if ((auVar18[0xc] & 1) != 0) {
                (*pauVar14)[0xc] = auVar16[0xc] | 0x20;
              }
              if ((auVar18[0xd] & 1) != 0) {
                (*pauVar14)[0xd] = auVar16[0xd] | 0x20;
              }
              if ((auVar18[0xe] & 1) != 0) {
                (*pauVar14)[0xe] = auVar16[0xe] | 0x20;
              }
              if ((auVar18[0xf] & 1) != 0) {
                (*pauVar14)[0xf] = auVar16[0xf] | 0x20;
              }
              uVar21 = uVar21 + 0x10;
            } while (uVar19 != uVar21);
            pbVar15 = pbVar12 + uVar19;
            if (uVar19 == uVar22) goto code_r0x803b8f9d;
          }
          do {
            if ((byte)(*pbVar15 + 0xbf) < 0x1a) {
              *pbVar15 = *pbVar15 | 0x20;
            }
            pbVar15 = pbVar15 + 1;
          } while (pbVar15 != pbVar12 + uVar22);
        }
code_r0x803b8f9d:
        iVar20 = uStack_28;
        uVar4 = uStack_30;
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20._4_4_ = (uint)((ulonglong)uVar4 >> 0x20);
        uVar22 = uStack_20._4_4_;
        uStack_18._3_1_ = (char)((uint)iVar20 >> 0x18);
        bVar1 = -1 < uStack_18._3_1_;
        if (bVar1) {
          uStack_20._4_4_ = (int)uStack_18._3_1_;
        }
        uStack_20 = uVar4;
        uStack_18 = iVar20;
        if (uStack_20._4_4_ != 0) {
          puVar8 = (undefined8 *)uVar4;
          if (bVar1) {
            puVar8 = &uStack_20;
          }
          uVar21 = 0;
          pcVar2 = (char *)((int)puVar8 + uStack_20._4_4_);
          do {
            cVar5 = pcVar2[-1];
            if ((cVar5 == '^') || (cVar5 == '/')) {
              if (uVar21 != uStack_20._4_4_) {
                if (uStack_20._4_4_ <= (uVar21 ^ 0xffffffff) + uStack_20._4_4_) {
                  unnamed_function_655();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (0x7fffffee < uVar21) goto code_r0x803b9382;
                if (uVar21 < 0xb) {
                  uStack_8 = CONCAT13((char)uVar21,(undefined3)uStack_8);
                  puVar8 = &uStack_10;
                }
                else {
                  puVar8 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
                  uStack_8 = (uVar21 & 0x7ffffff0) + 0x80000010;
                  uStack_10 = CONCAT44(uVar21,puVar8);
                }
                if (uVar21 != 0) {
                  memory_copy(0,0,uVar21,pcVar2,puVar8);
                }
                *(undefined1 *)(uVar21 + (int)puVar8) = 0;
                goto code_r0x803b90e8;
              }
              break;
            }
            uVar21 = uVar21 + 1;
            pcVar2 = pcVar2 + -1;
          } while (uVar21 != uStack_20._4_4_);
        }
        if (bVar1) {
          uStack_8 = iVar20;
          uStack_10 = uVar4;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,(undefined8 *)uVar4,uVar22);
        }
code_r0x803b90e8:
        cVar5 = uStack_8._3_1_;
        bVar1 = -1 < uStack_8._3_1_;
        uVar22 = uStack_10._4_4_;
        if (bVar1) {
          uVar22 = (int)uStack_8._3_1_;
        }
        if (uVar22 < 4) {
code_r0x803b914b:
          if (!bVar1) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_60,(undefined8 *)uStack_10,uStack_10._4_4_);
            cVar5 = uStack_8._3_1_;
            goto code_r0x803b91eb;
          }
          uStack_58 = uStack_8;
          uStack_60 = uStack_10;
        }
        else {
          puVar8 = (undefined8 *)uStack_10;
          if (bVar1) {
            puVar8 = &uStack_10;
          }
          uVar22 = uVar22 - 4;
          if (((*(int *)((int)puVar8 + uVar22) != 0x67676f2e) &&
              (iVar20 = *(int *)((int)puVar8 + uVar22), iVar20 != 0x7661772e)) &&
             (iVar20 != 0x33706d2e)) goto code_r0x803b914b;
          if (0x7fffffee < uVar22) {
code_r0x803b9382:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar22 < 0xb) {
            uStack_58 = CONCAT13((char)uVar22,(undefined3)uStack_58);
            puVar9 = &uStack_60;
          }
          else {
            puVar9 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
            uStack_58 = (uVar22 & 0x7ffffff0) + 0x80000010;
            uStack_60 = CONCAT44(uVar22,puVar9);
          }
          if (uVar22 != 0) {
            memory_copy(0,0,uVar22,puVar8,puVar9);
          }
          *(undefined1 *)(uVar22 + (int)puVar9) = 0;
code_r0x803b91eb:
          if (cVar5 < '\0') {
            unnamed_function_14769((undefined8 *)uStack_10);
          }
        }
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        if (uStack_28 < 0) {
          unnamed_function_14769((byte *)uStack_30);
        }
        bVar1 = false;
        iVar25 = (int)uStack_58._3_1_;
        iVar20 = uStack_60._4_4_;
        if (-1 < iVar25) {
          iVar20 = iVar25;
        }
        if (iVar7 == iVar20) {
          puVar8 = (undefined8 *)uStack_60;
          if (-1 < iVar25) {
            puVar8 = &uStack_60;
          }
          iVar20 = unnamed_function_14743(puVar8,param2_00,iVar7);
          bVar1 = iVar20 == 0;
        }
        if (iVar25 < 0) {
          unnamed_function_14769((undefined8 *)uStack_60);
        }
        if (bVar1) {
          puVar10 = (undefined4 *)export::_Znwm(0x48);
          *(undefined8 *)(puVar10 + 4) = 0;
          *puVar10 = 0x18e928;
          *(undefined8 *)(puVar10 + 1) = 0;
          *(undefined1 (*) [16])(puVar10 + 6) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 10) = ZEXT816(0);
          *(undefined1 (*) [16])(puVar10 + 0xe) = ZEXT816(0);
          *(undefined4 **)((int)param1 + 4) = puVar10;
          puVar13 = (undefined8 *)(puVar10 + 4);
          *(undefined8 **)param1 = puVar13;
          if (puVar13 != puVar11) {
            if (*(char *)((int)puVar11 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar13,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
            }
            else {
              puVar10[6] = *(undefined4 *)(puVar11 + 1);
              *puVar13 = *puVar11;
            }
          }
          unnamed_function_241(puVar10 + 8,puVar11 + 2);
          goto code_r0x803b9361;
        }
        puVar11 = puVar11 + 7;
        uVar4 = uStack_40;
      } while (puVar11 != puVar13);
    }
  }
  *param1 = 0;
  cVar6 = uStack_38._3_1_;
code_r0x803b9361:
  if (cVar6 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  return;
}



/* F3586   WASM index 3586  Address 0x803b9389 */

void unnamed_function_3586(undefined4 *param1,undefined8 *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_3573(&pcStack_8,param2);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_48 = *(int *)(param2 + 1);
    uStack_50 = *param2;
  }
  auStack_40 = *param3;
  uStack_30 = *(undefined4 *)param3[1];
  piStack_2c = *(int **)(param3[1] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  uStack_28 = *(undefined4 *)(param3[1] + 8);
  piStack_24 = *(int **)(param3[1] + 0xc);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_20 = *(undefined4 *)param3[2];
  piStack_1c = *(int **)(param3[2] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  puStack_c = (uint *)0x18e9e4;
  uStack_10 = 0x1177;
  puStack_18 = (undefined8 *)export::_Znwm(0x38);
  if (iStack_48 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_18,(undefined4)uStack_50,uStack_50._4_4_);
  }
  else {
    *(int *)(puStack_18 + 1) = iStack_48;
    *puStack_18 = uStack_50;
  }
  *(undefined4 *)(puStack_18 + 4) = uStack_30;
  *(int **)((int)puStack_18 + 0x24) = piStack_2c;
  *(undefined1 (*) [16])(puStack_18 + 2) = auStack_40;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  *(undefined4 *)(puStack_18 + 5) = uStack_28;
  *(int **)((int)puStack_18 + 0x2c) = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  *(undefined4 *)(puStack_18 + 6) = uStack_20;
  *(int **)((int)puStack_18 + 0x34) = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  puVar6 = (undefined4 *)export::_Znwm(0x3c);
  puVar3 = puStack_c;
  uVar2 = uStack_10;
  *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar6 + 1) = 1;
  *puVar6 = 0x18e954;
  param1[1] = puVar6;
  puVar11 = puVar6 + 3;
  *param1 = puVar11;
  puVar8 = puStack_18;
  if (*puStack_c != 0) {
    puVar8 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar5 = 0x18e988;
  iStack_64 = 0x18e988;
  uStack_68 = 0x117a;
  puStack_70 = (undefined4 *)export::_Znwm(0x18);
  pcVar4 = pcStack_8;
  puStack_70[3] = uStack_14;
  puStack_70[2] = puVar8;
  puStack_70[1] = puVar6;
  *puStack_70 = puVar11;
  puStack_70[5] = puVar3;
  puStack_70[4] = uVar2;
  uVar9 = puVar3[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_3589(puStack_70,pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_70);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar7 = CONCAT44(uStack_6c,puStack_70);
      *(undefined4 *)(puVar7 + 1) = uStack_68;
      *(int *)((int)puVar7 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar7 - *(int *)(pcVar4 + 0x3c) >> 4;
    iVar5 = iStack_64;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_70);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar10 = puVar3;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(puVar8);
  }
  puVar6[1] = puVar6[1] + 1;
  iVar5 = 0x18e998;
  iStack_74 = 0x18e998;
  uStack_78 = 0x117b;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar6;
  *param1_00 = puVar11;
  puStack_80 = param1_00;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_60,*(undefined4 *)(pcStack_8 + 0x30),*(undefined4 *)(pcStack_8 + 0x34));
      }
      else {
        iStack_58 = *(int *)(pcStack_8 + 0x38);
        uStack_60 = *(undefined8 *)(pcStack_8 + 0x30);
      }
      unnamed_function_275(param1_00,&uStack_60);
      if (iStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_80);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x18e998;
      *puVar8 = CONCAT44(uStack_7c,param1_00);
      *(undefined4 *)(puVar8 + 1) = 0x117b;
      iStack_74 = 0x1743cc;
      uStack_78 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar8 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar5 = iStack_74;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_80);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F3587   WASM index 3587  Address 0x803b99f3 */

/* WARNING: Removing unreachable block (ram,0x803b9dd3) */
/* WARNING: Removing unreachable block (ram,0x803b9b66) */
/* WARNING: Removing unreachable block (ram,0x803ba03b) */

void unnamed_function_3587(undefined4 *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *******pppppppuVar2;
  undefined8 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint param1_00;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [2];
  char cStack_7d;
  undefined4 ******ppppppuStack_7c;
  uint uStack_78;
  char cStack_71;
  undefined4 ******ppppppuStack_70;
  uint uStack_6c;
  char cStack_65;
  undefined4 ******ppppppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar11 = *param2;
  iVar6 = unnamed_function_7010(param3);
  if (iVar6 == 0) {
code_r0x803b9a44:
    puVar8 = (undefined4 *)export::_Znwm(0x3c);
    *puVar8 = 0x18e954;
    *(undefined8 *)(puVar8 + 1) = 0;
    *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
    param1[1] = puVar8;
    *param1 = puVar8 + 3;
    uStack_a0 = 0;
    uStack_c0 = 0;
    unnamed_function_258(param1,&uStack_c0);
    return;
  }
  uStack_4 = 5;
  uStack_8 = 0x13188f;
  uStack_b8 = 0x50013188f;
  uVar7 = unnamed_function_7014(param3,&uStack_b8);
  iVar6 = unnamed_function_7010(uVar7);
  if (iVar6 == 0) goto code_r0x803b9a44;
  unnamed_function_2086(&uStack_58);
  uVar12 = (uStack_50 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_50._3_1_;
  bVar1 = -1 < iVar6;
  if (bVar1) {
    uVar12 = 10;
  }
  iVar13 = uStack_58._4_4_;
  if (bVar1) {
    iVar13 = iVar6;
  }
  if (uVar12 - iVar13 < 4) {
    uVar15 = iVar13 + 4;
    if (0x7fffffee < uVar15) goto code_r0x803ba661;
    uVar18 = uVar15;
    if (uVar15 <= uVar12 << 1) {
      uVar18 = uVar12 << 1;
    }
    uVar16 = 0x7ffffff0;
    if (uVar12 < 0x3fffffe8) {
      uVar16 = (uVar18 & 0x7ffffff0) + 0x10;
    }
    iVar14 = export::_Znwm(uVar16);
    if (iVar13 != 0) {
      puVar10 = (undefined8 *)uStack_58;
      if (-1 < iVar6) {
        puVar10 = &uStack_58;
      }
      memory_copy(0,0,iVar13,puVar10,iVar14);
    }
    *(undefined1 *)(uVar15 + iVar14) = 0;
    *(undefined4 *)(iVar13 + iVar14) = 0x2f646e73;
    if (iVar6 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
    uStack_58 = CONCAT44(uVar15,iVar14);
    uStack_50 = uVar16 | 0x80000000;
  }
  else {
    puVar10 = (undefined8 *)uStack_58;
    if (bVar1) {
      puVar10 = &uStack_58;
    }
    *(undefined4 *)((int)puVar10 + iVar13) = 0x2f646e73;
    iVar13 = iVar13 + 4;
    if ((int)uStack_50 < 0) {
      uStack_58 = CONCAT44(iVar13,(undefined8 *)uStack_58);
    }
    else {
      uStack_50 = CONCAT13((char)iVar13,(undefined3)uStack_50) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar10) = 0;
  }
  uStack_40 = uStack_50;
  uStack_48 = uStack_58;
  uStack_58 = 0;
  uStack_50 = 0;
  unnamed_function_3600(&ppppppuStack_64,iVar11);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_64;
  if (-1 < cStack_59) {
    uStack_60 = (int)cStack_59;
    pppppppuVar2 = &ppppppuStack_64;
  }
  iVar6 = (uStack_40 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_40._3_1_;
  if (-1 < iVar13) {
    iVar6 = 10;
  }
  iVar14 = uStack_48._4_4_;
  if (-1 < iVar13) {
    iVar14 = iVar13;
  }
  if ((uint)(iVar6 - iVar14) < uStack_60) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar6,(uStack_60 + iVar14) - iVar6,iVar14,iVar14,0,uStack_60,pppppppuVar2)
    ;
  }
  else if (uStack_60 != 0) {
    puVar10 = (undefined8 *)uStack_48;
    if (-1 < iVar13) {
      puVar10 = &uStack_48;
    }
    if (uStack_60 != 0) {
      memory_copy(0,0,uStack_60,pppppppuVar2,iVar14 + (int)puVar10);
    }
    iVar14 = uStack_60 + iVar14;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar14,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar14,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar14 + (int)puVar10) = 0;
  }
  uVar12 = uStack_40;
  uVar3 = uStack_48;
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  uVar15 = (uVar12 & 0x7fffffff) - 1;
  uStack_30._3_1_ = (char)(uVar12 >> 0x18);
  uVar18 = (uint)uStack_30._3_1_;
  bVar1 = -1 < (int)uVar18;
  if (bVar1) {
    uVar15 = 10;
  }
  uStack_38._4_4_ = (int *)((ulonglong)uVar3 >> 0x20);
  uVar16 = (uint)uStack_38._4_4_;
  if (bVar1) {
    uVar16 = uVar18;
  }
  uStack_38 = uVar3;
  uStack_30 = uVar12;
  if (uVar15 == uVar16) {
    if (0x7fffffed < (int)uVar15) goto code_r0x803ba661;
    uVar16 = uVar15 + 1;
    uVar12 = uVar16;
    if (uVar16 <= uVar15 << 1) {
      uVar12 = uVar15 << 1;
    }
    param1_00 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      param1_00 = (uVar12 & 0x7ffffff0) + 0x10;
    }
    iVar6 = export::_Znwm(param1_00);
    if (uVar15 != 0) {
      puVar10 = (undefined8 *)(char *)uStack_38;
      if (-1 < (int)uVar18) {
        puVar10 = &uStack_38;
      }
      memory_copy(0,0,uVar15,puVar10,iVar6);
    }
    *(undefined1 *)(iVar6 + uVar16) = 0;
    *(undefined1 *)(uVar15 + iVar6) = 0x2f;
    if ((int)uVar18 < 0) {
      unnamed_function_14769((char *)uStack_38);
    }
    uStack_38 = CONCAT44(uVar16,iVar6);
    uStack_30 = param1_00 | 0x80000000;
  }
  else {
    uStack_38._0_4_ = (char *)uVar3;
    puVar10 = (undefined8 *)(char *)uStack_38;
    if (bVar1) {
      puVar10 = &uStack_38;
    }
    *(undefined1 *)((int)puVar10 + uVar16) = 0x2f;
    iVar6 = uVar16 + 1;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar6,(char *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar6,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar10) = 0;
  }
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  unnamed_function_3778(&ppppppuStack_70,iVar11 + 0x10);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_70;
  if (-1 < cStack_65) {
    uStack_6c = (int)cStack_65;
    pppppppuVar2 = &ppppppuStack_70;
  }
  iVar6 = (uStack_20 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_20._3_1_;
  if (-1 < iVar11) {
    iVar6 = 10;
  }
  iVar13 = uStack_28._4_4_;
  if (-1 < iVar11) {
    iVar13 = iVar11;
  }
  if ((uint)(iVar6 - iVar13) < uStack_6c) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar6,(uStack_6c + iVar13) - iVar6,iVar13,iVar13,0,uStack_6c,pppppppuVar2)
    ;
  }
  else if (uStack_6c != 0) {
    puVar10 = (undefined8 *)uStack_28;
    if (-1 < iVar11) {
      puVar10 = &uStack_28;
    }
    if (uStack_6c != 0) {
      memory_copy(0,0,uStack_6c,pppppppuVar2,iVar13 + (int)puVar10);
    }
    iVar13 = uStack_6c + iVar13;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar13,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar13,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar10) = 0;
  }
  uVar12 = uStack_20;
  uVar3 = uStack_28;
  uStack_a8 = uStack_20;
  uStack_b0 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  uVar15 = (uVar12 & 0x7fffffff) - 1;
  uStack_a8._3_1_ = (char)(uVar12 >> 0x18);
  iVar6 = (int)uStack_a8._3_1_;
  bVar1 = -1 < iVar6;
  if (bVar1) {
    uVar15 = 10;
  }
  uStack_b0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar11 = uStack_b0._4_4_;
  if (bVar1) {
    iVar11 = iVar6;
  }
  uStack_b0 = uVar3;
  uStack_a8 = uVar12;
  if (uVar15 - iVar11 < 7) {
    uVar12 = iVar11 + 7;
    if (0x7fffffee < uVar12) {
code_r0x803ba661:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar18 = uVar12;
    if (uVar12 <= uVar15 << 1) {
      uVar18 = uVar15 << 1;
    }
    uVar16 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      uVar16 = (uVar18 & 0x7ffffff0) + 0x10;
    }
    iVar13 = export::_Znwm(uVar16);
    if (iVar11 != 0) {
      puVar10 = (undefined8 *)uStack_b0;
      if (-1 < iVar6) {
        puVar10 = &uStack_b0;
      }
      memory_copy(0,0,iVar11,puVar10,iVar13);
    }
    *(uint *)(iVar11 + iVar13 + 3) = CONCAT31(uRam001559b0,uRam001559ac._3_1_);
    *(undefined4 *)(iVar11 + iVar13) = uRam001559ac;
    *(undefined1 *)(uVar12 + iVar13) = 0;
    if (iVar6 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    uStack_b0 = CONCAT44(uVar12,iVar13);
    uStack_a8 = uVar16 | 0x80000000;
  }
  else {
    uStack_b0._0_4_ = (undefined8 *)uVar3;
    puVar10 = (undefined8 *)uStack_b0;
    if (bVar1) {
      puVar10 = &uStack_b0;
    }
    *(uint *)((int)puVar10 + iVar11 + 3) = CONCAT31(uRam001559b0,uRam001559ac._3_1_);
    *(undefined4 *)((int)puVar10 + iVar11) = uRam001559ac;
    iVar11 = iVar11 + 7;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar11,(undefined8 *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar11,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar10) = 0;
  }
  uStack_8c = 3;
  uStack_90 = 0x13a93e;
  uStack_98 = uStack_a8;
  uStack_a0 = uStack_b0;
  uStack_b0 = 0;
  uStack_c8 = 0x30013a93e;
  uStack_a8 = 0;
  uVar7 = unnamed_function_7014(param3,&uStack_c8);
  unnamed_function_3778(auStack_88,uVar7);
  unnamed_function_3779(&ppppppuStack_7c,auStack_88);
  pppppppuVar2 = (undefined4 *******)ppppppuStack_7c;
  if (-1 < cStack_71) {
    uStack_78 = (int)cStack_71;
    pppppppuVar2 = &ppppppuStack_7c;
  }
  iVar6 = (uStack_98 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_98._3_1_;
  if (-1 < iVar11) {
    iVar6 = 10;
  }
  iVar13 = uStack_a0._4_4_;
  if (-1 < iVar11) {
    iVar13 = iVar11;
  }
  if ((uint)(iVar6 - iVar13) < uStack_78) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a0,iVar6,(uStack_78 + iVar13) - iVar6,iVar13,iVar13,0,uStack_78,pppppppuVar2)
    ;
  }
  else if (uStack_78 != 0) {
    puVar10 = (undefined8 *)uStack_a0;
    if (-1 < iVar11) {
      puVar10 = &uStack_a0;
    }
    if (uStack_78 != 0) {
      memory_copy(0,0,uStack_78,pppppppuVar2,iVar13 + (int)puVar10);
    }
    iVar13 = uStack_78 + iVar13;
    if ((int)uStack_98 < 0) {
      uStack_a0 = CONCAT44(iVar13,(undefined8 *)uStack_a0);
    }
    else {
      uStack_98 = CONCAT13((char)iVar13,(undefined3)uStack_98) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar10) = 0;
  }
  uStack_10 = uStack_98;
  uStack_18 = uStack_a0;
  uStack_a0 = 0;
  uStack_98 = 0;
  if (cStack_71 < '\0') {
    unnamed_function_14769(ppppppuStack_7c);
  }
  if (cStack_7d < '\0') {
    unnamed_function_14769(auStack_88[0]);
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a0);
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769(ppppppuStack_70);
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(ppppppuStack_64);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  puVar8 = (undefined4 *)export::_Znwm(0x3c);
  *puVar8 = 0x18e954;
  *(undefined8 *)(puVar8 + 1) = 0;
  *(undefined1 (*) [16])(puVar8 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar8 + 0xb) = ZEXT816(0);
  param1[1] = puVar8;
  puVar17 = puVar8 + 3;
  *param1 = puVar17;
  iVar11 = (int)uStack_10._3_1_;
  iVar6 = uStack_18._4_4_;
  if (-1 < iVar11) {
    iVar6 = iVar11;
  }
  puVar10 = (undefined8 *)uStack_18;
  if (-1 < iVar11) {
    puVar10 = &uStack_18;
  }
  uStack_48 = CONCAT44(iVar6,puVar10);
  uStack_d0 = uStack_48;
  unnamed_function_7005(&uStack_38,&uStack_d0);
  puVar8[1] = puVar8[1] + 1;
  iStack_94 = 0x18e9c4;
  uStack_98 = 0x1178;
  puVar9 = (undefined4 *)export::_Znwm(8);
  puVar9[1] = puVar8;
  *puVar9 = puVar17;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,puVar9);
  pcVar4 = (char *)uStack_38;
  if (*(char *)uStack_38 == '\x01') {
    if (((char *)uStack_38)[1] == '\0') {
      unnamed_function_3604(&uStack_a0,(char *)uStack_38 + 4);
    }
  }
  else {
    if (*(int *)((char *)uStack_38 + 0x1c) == *(int *)((char *)uStack_38 + 0x20)) {
      puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_38 + 0x18,&uStack_a0);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_38 + 0x18) + *(int *)((char *)uStack_38 + 0x1c) * 0x10);
      *puVar10 = uStack_a0;
      *(uint *)(puVar10 + 1) = uStack_98;
      *(int *)((int)puVar10 + 0xc) = iStack_94;
      if (*(int *)(iStack_94 + 4) != 0) {
        uStack_98 = 0;
        iStack_94 = 0x1743cc;
      }
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar4 + 0x1c) = (int)puVar10 - *(int *)(pcVar4 + 0x18) >> 4;
  }
  puVar8[1] = puVar8[1] + 1;
  iVar6 = 0x18e9d4;
  iStack_a4 = 0x18e9d4;
  uStack_a8 = 0x1179;
  puVar9 = (undefined4 *)export::_Znwm(8);
  puVar9[1] = puVar8;
  *puVar9 = puVar17;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,puVar9);
  pcVar4 = (char *)uStack_38;
  if (*(char *)uStack_38 == '\x01') {
    if (((char *)uStack_38)[1] == '\x01') {
      uStack_d8 = 0;
      uStack_28 = 0;
      unnamed_function_258(puVar9,&uStack_d8);
    }
  }
  else {
    if (*(int *)((char *)uStack_38 + 0x28) == *(int *)((char *)uStack_38 + 0x2c)) {
      puVar10 = (undefined8 *)unnamed_function_180((char *)uStack_38 + 0x24,&uStack_b0);
    }
    else {
      puVar10 = (undefined8 *)
                (*(int *)((char *)uStack_38 + 0x24) + *(int *)((char *)uStack_38 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar10 + 0xc) = 0x18e9d4;
      *puVar10 = uStack_b0;
      *(undefined4 *)(puVar10 + 1) = 0x1179;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0;
      puVar10 = puVar10 + 2;
    }
    *(int *)(pcVar4 + 0x28) = (int)puVar10 - *(int *)(pcVar4 + 0x24) >> 4;
    iVar6 = iStack_a4;
  }
  if (*(uint *)(iVar6 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))((undefined8 *)uStack_b0);
  }
  if (*(uint *)(iStack_94 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))((undefined8 *)uStack_a0);
  }
  piVar5 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (-1 < (int)uStack_10) {
    return;
  }
  unnamed_function_14769((undefined8 *)uStack_18);
  return;
}



/* F3588   WASM index 3588  Address 0x803ba667 */

void unnamed_function_3588(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3589(*param1,param2);
  return;
}



/* F3589   WASM index 3589  Address 0x803ba675 */

void unnamed_function_3589(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18e968;
  uStack_20 = 0x117c;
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
  iVar2 = 0x18e978;
  iStack_2c = 0x18e978;
  uStack_30 = 0x117d;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18e978;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x117d;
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



/* F3590   WASM index 3590  Address 0x803ba982 */

void unnamed_function_3590(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3573(auStack_8,param2);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18ea54;
  uStack_10 = 0x117e;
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
  unnamed_function_3592(param1,auStack_8,apuStack_18);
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



/* F3591   WASM index 3591  Address 0x803baabf */

void unnamed_function_3591(undefined4 *param1,undefined4 *param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  double dVar14;
  undefined4 *******param1_00;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  double dStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 ******ppppppuStack_14;
  uint uStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar14 = 0.0;
  puVar12 = (undefined8 *)*param2;
  iVar8 = unnamed_function_7010(param3);
  if (iVar8 == 0) {
code_r0x803bab0d:
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x1746f0;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    param1[1] = puVar10;
    *param1 = puVar10 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  uStack_4 = 3;
  uStack_8 = 0x13a93e;
  uStack_70 = 0x30013a93e;
  uVar9 = unnamed_function_7014(param3,&uStack_70);
  iVar8 = unnamed_function_7010(uVar9);
  if (iVar8 == 0) goto code_r0x803bab0d;
  uStack_18 = 3;
  uStack_1c = 0x13a93e;
  uStack_78 = 0x30013a93e;
  uVar9 = unnamed_function_7014(param3,&uStack_78);
  unnamed_function_3778(&ppppppuStack_14,uVar9);
  param1_00 = (undefined4 *******)ppppppuStack_14;
  if (-1 < cStack_9) {
    param1_00 = &ppppppuStack_14;
    uStack_10 = (int)cStack_9;
  }
  iVar8 = unnamed_function_14742(param1_00,0x2d,uStack_10);
  uVar15 = uStack_10;
  if ((uint)(iVar8 - (int)param1_00) <= uStack_10) {
    uVar15 = iVar8 - (int)param1_00;
  }
  if (iVar8 == 0) {
    uVar15 = uStack_10;
  }
  if (0x7fffffee < uVar15) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar15 < 0xb) {
    uStack_50._0_4_ = CONCAT13((char)uVar15,(undefined3)uStack_50);
    puVar11 = &uStack_58;
  }
  else {
    puVar11 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
    uStack_50 = CONCAT44(uStack_50._4_4_,(uVar15 & 0x7ffffff0) + 0x80000010);
    uStack_58 = CONCAT44(uVar15,puVar11);
  }
  if (uVar15 != 0) {
    memory_copy(0,0,uVar15,param1_00,puVar11);
  }
  uVar16 = 0;
  *(undefined1 *)((int)puVar11 + uVar15) = 0;
  uVar19 = (uint)uStack_50._3_1_;
  uVar15 = (uint)uStack_58._4_4_;
  if (-1 < (int)uVar19) {
    uVar15 = uVar19;
  }
  if (uVar15 == 0) {
    bVar2 = false;
code_r0x803bacf6:
    if (uVar16 < uVar15) {
      uVar17 = uVar16;
      puVar11 = (undefined8 *)uStack_58;
      if (-1 < (int)uVar19) {
        puVar11 = &uStack_58;
      }
      do {
        uVar6 = uVar17;
        if ((*(char *)(uVar6 + (int)puVar11) < '0') ||
           (iVar8 = (int)*(char *)(uVar6 + (int)puVar11), 0x39 < iVar8)) break;
        dVar14 = dVar14 * 10.0 + (double)(iVar8 + -0x30);
        uVar17 = uVar6 + 1;
        uVar6 = uVar15;
      } while (uVar15 != uVar17);
      if (uVar6 != uVar16) {
        dVar7 = -dVar14;
        if (!bVar2) {
          dVar7 = dVar14;
        }
        goto code_r0x803bad7c;
      }
    }
  }
  else {
    puVar11 = (undefined8 *)uStack_58;
    if (-1 < (int)uVar19) {
      puVar11 = &uStack_58;
    }
    do {
      pcVar13 = (char *)(uVar16 + (int)puVar11);
      if (((((*pcVar13 != ' ') && (cVar1 = *pcVar13, cVar1 != '\t')) && (cVar1 != '\n')) &&
          ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) && (cVar1 != '\v')) {
        if ((*pcVar13 == '+') || (*pcVar13 == '-')) {
          uVar16 = uVar16 + 1;
          bVar2 = *pcVar13 == '-';
        }
        else {
          bVar2 = false;
        }
        goto code_r0x803bacf6;
      }
      uVar16 = uVar16 + 1;
    } while (uVar15 != uVar16);
  }
  dVar7 = NAN;
code_r0x803bad7c:
  if ((int)uVar19 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  if (dVar7 <= 0.0) {
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x1746f0;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    param1[1] = puVar10;
    *param1 = puVar10 + 3;
    unnamed_function_322(param1,0);
  }
  else {
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x1746f0;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    param1[1] = puVar10;
    puVar18 = puVar10 + 3;
    *param1 = puVar18;
    unnamed_function_177(&pcStack_24);
    puVar10[1] = puVar10[1] + 1;
    uStack_58._0_4_ = (undefined8 *)puVar18;
    uStack_58._4_4_ = puVar10;
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
    }
    else {
      iStack_48 = *(int *)(puVar12 + 1);
      uStack_50 = *puVar12;
    }
    puVar4 = uStack_58._4_4_;
    puVar3 = (undefined4 *)(undefined8 *)uStack_58;
    iStack_2c = 0x18ea34;
    uStack_30 = 0x117f;
    dStack_40 = dVar7;
    puStack_38 = (undefined4 *)export::_Znwm(0x20);
    puStack_38[1] = puVar4;
    *puStack_38 = puVar3;
    uStack_58 = 0;
    if (iStack_48 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_38 + 2,(undefined4)uStack_50,uStack_50._4_4_);
      dVar7 = dStack_40;
    }
    else {
      puStack_38[4] = iStack_48;
      *(undefined8 *)(puStack_38 + 2) = uStack_50;
    }
    pcVar13 = pcStack_24;
    *(double *)(puStack_38 + 6) = dVar7;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\0') {
        (**(code **)((ulonglong)uStack_30 * 4))(&puStack_38,pcStack_24 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x40) == *(int *)(pcStack_24 + 0x44)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x3c,&puStack_38);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_24 + 0x3c) + *(int *)(pcStack_24 + 0x40) * 0x10);
        *puVar12 = CONCAT44(uStack_34,puStack_38);
        *(uint *)(puVar12 + 1) = uStack_30;
        *(int *)((int)puVar12 + 0xc) = iStack_2c;
        if (*(int *)(iStack_2c + 4) != 0) {
          uStack_30 = 0;
          iStack_2c = 0x1743cc;
        }
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcVar13 + 0x40) = (int)puVar12 - *(int *)(pcVar13 + 0x3c) >> 4;
    }
    puVar10[1] = puVar10[1] + 1;
    iVar8 = 0x18ea44;
    iStack_5c = 0x18ea44;
    uStack_60 = 0x1180;
    puStack_68 = (undefined4 *)export::_Znwm(8);
    puStack_68[1] = puVar10;
    *puStack_68 = puVar18;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\x01') {
        unnamed_function_322(puStack_68,0);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x4c) == *(int *)(pcStack_24 + 0x50)) {
        puVar12 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x48,&puStack_68);
      }
      else {
        puVar12 = (undefined8 *)(*(int *)(pcStack_24 + 0x48) + *(int *)(pcStack_24 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar12 + 0xc) = 0x18ea44;
        *puVar12 = CONCAT44(uStack_64,puStack_68);
        *(undefined4 *)(puVar12 + 1) = 0x1180;
        iStack_5c = 0x1743cc;
        uStack_60 = 0;
        puVar12 = puVar12 + 2;
      }
      *(int *)(pcStack_24 + 0x4c) = (int)puVar12 - *(int *)(pcStack_24 + 0x48) >> 4;
      iVar8 = iStack_5c;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_68);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
    }
    if (iStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    piVar5 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar8 = piVar5[2];
      if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar8 = piStack_20[1], piStack_20[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar8 = piStack_20[2];
      if ((iVar8 == 0) || (piStack_20[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
      }
    }
  }
  if (-1 < cStack_9) {
    return;
  }
  unnamed_function_14769(ppppppuStack_14);
  return;
}



/* F3592   WASM index 3592  Address 0x803bb211 */

void unnamed_function_3592(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = 0;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x1746f0;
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
  iVar1 = 0x18ea14;
  iStack_14 = 0x18ea14;
  uStack_18 = 0x1181;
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
      unnamed_function_3594(puStack_20,pcVar9 + 8);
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
  iVar1 = 0x18ea24;
  iStack_24 = 0x18ea24;
  uStack_28 = 0x1182;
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
      unnamed_function_193(param1_00,&uStack_10);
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ea24;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1182;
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



/* F3593   WASM index 3593  Address 0x803bb528 */

void unnamed_function_3593(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3594(*param1,param2);
  return;
}



/* F3594   WASM index 3594  Address 0x803bb536 */

void unnamed_function_3594(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18e9f4;
  uStack_20 = 0x1183;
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
  iVar2 = 0x18ea04;
  iStack_2c = 0x18ea04;
  uStack_30 = 0x1184;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ea04;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1184;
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



/* F3595   WASM index 3595  Address 0x803bb814 */

void unnamed_function_3595(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_5;
  
  uStack_5 = 9;
  uStack_7 = 0;
  uStack_10 = uRam00139920;
  uStack_8 = uRam00139928;
  unnamed_function_3575(auStack_18,param2,&uStack_10,0x1e2ea8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_30 = *(int *)(param2 + 1);
    uStack_38 = *param2;
  }
  iStack_1c = 0x18ea94;
  uStack_20 = 0x1185;
  apuStack_28[0] = (undefined8 *)export::_Znwm(0xc);
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_28[0],(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    *(int *)(apuStack_28[0] + 1) = iStack_30;
    *apuStack_28[0] = uStack_38;
  }
  unnamed_function_3592(param1,auStack_18,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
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



/* F3596   WASM index 3596  Address 0x803bb983 */

void unnamed_function_3596(undefined4 *param1,undefined4 *param2,char *param3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 param2_00;
  undefined8 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  uVar8 = *param2;
  iVar4 = unnamed_function_7010(param3);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    *puVar5 = 0x1746f0;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    unnamed_function_322(param1,0);
  }
  else if ((*param3 == '\x05') && (*(int *)(*(int *)(param3 + 0x20) + 4) != 0)) {
    unnamed_function_3590(&pcStack_8,uVar8);
    puStack_c = (uint *)0x18ea84;
    uStack_10 = 0x1186;
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    puVar2 = puStack_c;
    uVar1 = uStack_10;
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 3) = 0;
    *(undefined8 *)(puVar5 + 1) = 1;
    *puVar5 = 0x1746f0;
    param1[1] = puVar5;
    puVar11 = puVar5 + 3;
    *param1 = puVar11;
    uVar8 = uStack_18;
    if (*puStack_c != 0) {
      uVar8 = (**(code **)((ulonglong)*puStack_c * 4))(uStack_18);
    }
    iVar4 = 0x18ea64;
    iStack_34 = 0x18ea64;
    uStack_38 = 0x118d;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    pcVar3 = pcStack_8;
    puVar6[3] = uStack_14;
    puVar6[2] = uVar8;
    puVar6[1] = puVar5;
    *puVar6 = puVar11;
    puVar6[5] = puVar2;
    puVar6[4] = uVar1;
    uVar9 = puVar2[1];
    puStack_40 = puVar6;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        param2_00 = (**(code **)((ulonglong)uVar1 * 4))(puVar6 + 2,pcStack_8 + 2);
        unnamed_function_322(puVar6,param2_00);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&puStack_40);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *puVar7 = CONCAT44(uStack_3c,puVar6);
        *(undefined4 *)(puVar7 + 1) = uStack_38;
        *(int *)((int)puVar7 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar7 - *(int *)(pcVar3 + 0x10) >> 4;
      iVar4 = iStack_34;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_40);
    }
    puVar10 = (uint *)0x1743cc;
    if (uVar9 == 0) {
      puVar10 = puVar2;
    }
    if (puVar10[1] != 0) {
      (**(code **)((ulonglong)puVar10[1] * 4))(uVar8);
    }
    puVar5[1] = puVar5[1] + 1;
    iVar4 = 0x18ea74;
    iStack_44 = 0x18ea74;
    uStack_48 = 0x118e;
    puVar6 = (undefined4 *)export::_Znwm(8);
    puVar6[1] = puVar5;
    *puVar6 = puVar11;
    puStack_50 = puVar6;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*(undefined4 *)(pcStack_8 + 4),*(undefined4 *)(pcStack_8 + 8));
        }
        else {
          iStack_28 = *(int *)(pcStack_8 + 0xc);
          uStack_30 = *(undefined8 *)(pcStack_8 + 4);
        }
        unnamed_function_193(puVar6,&uStack_30);
        if (iStack_28 < 0) {
          unnamed_function_14769((undefined4)uStack_30);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x1c,&puStack_50);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x18ea74;
        *puVar7 = CONCAT44(uStack_4c,puVar6);
        *(undefined4 *)(puVar7 + 1) = 0x118e;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x20) = (int)puVar7 - *(int *)(pcStack_8 + 0x1c) >> 4;
      iVar4 = iStack_44;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
    }
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))(uStack_18);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    *puVar5 = 0x1746f0;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    unnamed_function_322(param1,0);
  }
  return;
}



/* F3597   WASM index 3597  Address 0x803bbe4d */

void unnamed_function_3597(undefined4 *param1,undefined4 *param2,char *param3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  uint uVar8;
  uint *puVar9;
  undefined8 *puVar10;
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
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (*param3 == '\0') {
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    *puVar6 = 0x18e954;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    param1[1] = puVar6;
    *param1 = puVar6 + 3;
    uStack_18 = 0;
    uStack_30 = 0;
    unnamed_function_258(param1,&uStack_30);
  }
  else {
    puVar10 = (undefined8 *)*param2;
    unnamed_function_3577(&pcStack_8,puVar10,(int)puVar10 + 0xc);
    if (*(char *)((int)puVar10 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
    }
    else {
      iStack_20 = *(int *)(puVar10 + 1);
      uStack_28 = *puVar10;
    }
    puStack_c = (uint *)0x18eb24;
    uStack_10 = 0x1188;
    uStack_18._0_4_ = (undefined8 *)export::_Znwm(0xc);
    if (iStack_20 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)uStack_18,(undefined4)uStack_28,uStack_28._4_4_);
    }
    else {
      *(int *)((undefined8 *)uStack_18 + 1) = iStack_20;
      *(undefined8 *)uStack_18 = uStack_28;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    puVar3 = puStack_c;
    uVar2 = uStack_10;
    uVar1 = uStack_18._4_4_;
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar6 + 1) = 1;
    *puVar6 = 0x18e954;
    param1[1] = puVar6;
    puVar11 = puVar6 + 3;
    *param1 = puVar11;
    puVar10 = (undefined8 *)uStack_18;
    if (*puStack_c != 0) {
      puVar10 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))((undefined8 *)uStack_18);
    }
    iVar5 = 0x18eb04;
    iStack_44 = 0x18eb04;
    uStack_48 = 0x118f;
    puStack_50 = (undefined4 *)export::_Znwm(0x18);
    pcVar4 = pcStack_8;
    puStack_50[3] = uVar1;
    puStack_50[2] = puVar10;
    puStack_50[1] = puVar6;
    *puStack_50 = puVar11;
    puStack_50[5] = puVar3;
    puStack_50[4] = uVar2;
    uVar8 = puVar3[1];
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_3613(puStack_50,pcStack_8 + 8);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x48) == *(int *)(pcStack_8 + 0x4c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x44,&puStack_50);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x44) + *(int *)(pcStack_8 + 0x48) * 0x10);
        *puVar7 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar7 + 1) = uStack_48;
        *(int *)((int)puVar7 + 0xc) = iStack_44;
        if (*(int *)(iStack_44 + 4) != 0) {
          uStack_48 = 0;
          iStack_44 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar4 + 0x48) = (int)puVar7 - *(int *)(pcVar4 + 0x44) >> 4;
      iVar5 = iStack_44;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_50);
    }
    puVar9 = (uint *)0x1743cc;
    if (uVar8 == 0) {
      puVar9 = puVar3;
    }
    if (puVar9[1] != 0) {
      (**(code **)((ulonglong)puVar9[1] * 4))(puVar10);
    }
    puVar6[1] = puVar6[1] + 1;
    iVar5 = 0x18eb14;
    iStack_54 = 0x18eb14;
    uStack_58 = 0x1190;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar6;
    *param1_00 = puVar11;
    puStack_60 = param1_00;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0x43] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,*(undefined4 *)(pcStack_8 + 0x38),*(undefined4 *)(pcStack_8 + 0x3c))
          ;
        }
        else {
          iStack_38 = *(int *)(pcStack_8 + 0x40);
          uStack_40 = *(undefined8 *)(pcStack_8 + 0x38);
        }
        unnamed_function_275(param1_00,&uStack_40);
        if (iStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x54) == *(int *)(pcStack_8 + 0x58)) {
        puVar10 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x50,&puStack_60);
      }
      else {
        puVar10 = (undefined8 *)(*(int *)(pcStack_8 + 0x50) + *(int *)(pcStack_8 + 0x54) * 0x10);
        *(undefined4 *)((int)puVar10 + 0xc) = 0x18eb14;
        *puVar10 = CONCAT44(uStack_5c,param1_00);
        *(undefined4 *)(puVar10 + 1) = 0x1190;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar10 = puVar10 + 2;
      }
      *(int *)(pcStack_8 + 0x54) = (int)puVar10 - *(int *)(pcStack_8 + 0x50) >> 4;
      iVar5 = iStack_54;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_60);
    }
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))((undefined8 *)uStack_18);
    }
    if (iStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F3598   WASM index 3598  Address 0x803bc344 */

void unnamed_function_3598(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3599(*param1,param2);
  return;
}



/* F3599   WASM index 3599  Address 0x803bc352 */

void unnamed_function_3599(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18eaa4;
  uStack_20 = 0x118b;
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
  iVar2 = 0x18eab4;
  iStack_2c = 0x18eab4;
  uStack_30 = 0x118c;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18eab4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x118c;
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


