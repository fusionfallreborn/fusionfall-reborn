
/* F7900   WASM index 7900  Address 0x8080123e */

void unnamed_function_7900(undefined1 (*param1) [16],int *param2)

{
  undefined4 in_register_20000004;
  double dVar1;
  double dVar2;
  int *piVar3;
  
  piVar3 = (int *)*param2;
  if (piVar3 != (int *)0x0) {
    dVar1 = (double)(**(code **)((ulonglong)*(uint *)(*piVar3 + 0x38) * 4))
                              (CONCAT44(in_register_20000004,piVar3));
    dVar2 = unnamed_function_14710(dVar1);
    dVar1 = unnamed_function_14698(dVar1);
    *(double *)param1[1] = dVar1;
    *(undefined8 *)(*param1 + 8) = 0;
    *(double *)*param1 = -dVar2;
    return;
  }
  *(undefined8 *)param1[1] = uRam001c3620;
  *param1 = auRam001c3610;
  return;
}



/* F7901   WASM index 7901  Address 0x808012a0 */

void unnamed_function_7901(int param1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 in_register_20000004;
  undefined8 in_i1q;
  undefined8 in_i3q;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *param1_00;
  undefined4 uVar5;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar3 = (undefined4)((ulonglong)in_i3q >> 0x20);
  uVar5 = (undefined4)((ulonglong)in_i1q >> 0x20);
  param1_00 = *(undefined4 **)(param1 + 0x28);
  if (*(char *)(param1 + 0x2c) == '\0') {
    pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_1c[1][0] = 0;
    *pauStack_1c = auRam00166fd0;
    lStack_18 = -0x7fffffdffffffff0;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,&uStack_10),CONCAT44(uVar5,(int *)*param1_00),2,
               CONCAT44(uVar3,0x58));
    unnamed_function_7649(param1_00,&pauStack_1c,&uStack_10,8.0);
    if (uStack_6._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (lStack_18 < 0) {
      unnamed_function_14769(pauStack_1c);
    }
    uStack_6 = 0xa00;
    uStack_10 = uRam00142105;
    uStack_8 = uRam0014210d;
    unnamed_function_7681
              (80.0,*(double *)(*(int *)(param1 + 0x28) + 0x48) + -150.0 + -200.0,&uStack_10);
    if (uStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uVar1 = 1;
    uVar2 = 0x4020000000000000;
  }
  else {
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(param1 + 0x14) = 0x8000002000000010;
    pauVar4[1][0] = 0;
    *pauVar4 = auRam00166c93;
    *(undefined1 (**) [16])(param1 + 0x10) = pauVar4;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0xdc) * 4))
              (CONCAT44(in_register_20000004,param1 + 0x1c),CONCAT44(uVar5,(int *)*param1_00),2,
               CONCAT44(uVar3,0x59));
    unnamed_function_7649(param1_00,param1 + 0x10,param1 + 0x1c,10.0);
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
    }
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    uVar5 = *(undefined4 *)(param1 + 0x28);
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(param1 + 0x14) = 0x8000002000000011;
    *(undefined1 (**) [16])(param1 + 0x10) = pauVar4;
    pauVar4[1][1] = 0;
    *pauVar4 = auRam001685b6;
    pauVar4[1][0] = uRam001685c6;
    unnamed_function_7650(uVar5,param1 + 0x10);
    uVar1 = 2;
    uVar2 = 0x4039000000000000;
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
  }
  *(undefined1 *)(param1 + 0x2c) = uVar1;
  *(undefined8 *)(param1 + 8) = uVar2;
  return;
}



/* F7902   WASM index 7902  Address 0x808014fc */

void unnamed_function_7902(undefined8 *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puVar3 = (undefined8 *)*param2;
  *param1 = *puVar3;
  *(undefined1 (*) [16])(param1 + 1) = *(undefined1 (*) [16])(puVar3 + 1);
  piVar2 = *(int **)(puVar3 + 3);
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined4 *)(puStack_c + 1) = uRam00146323;
  *puStack_c = uRam0014631b;
  *(undefined1 *)((int)puStack_c + 0xc) = 0;
  lStack_8 = -0x7fffffeffffffff4;
  iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x78) * 4))(piVar2,&puStack_c,param1);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(**(int **)(puVar3 + 3) + 0x7c) * 4))
              (*(int **)(puVar3 + 3),param1);
  }
  return;
}



/* F7903   WASM index 7903  Address 0x808015b5 */

undefined1 (*) [16] unnamed_function_7903(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  *pauVar1 = *param1;
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F7904   WASM index 7904  Address 0x808015ff */

void unnamed_function_7904(int param1)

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
    unnamed_function_14769(param1);
  }
  return;
}



/* F7905   WASM index 7905  Address 0x80801664 */

undefined8 * unnamed_function_7905(undefined8 *param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  int param2_00;
  int param1_00;
  int iVar3;
  
  *param1 = *param2;
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 1,*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  }
  else {
    *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
    param1[1] = param2[1];
  }
  *(undefined1 (*) [16])(param1 + 3) = *(undefined1 (*) [16])(param2 + 3);
  *(undefined4 *)(param1 + 5) = *(undefined4 *)(param2 + 5);
  iVar3 = *(int *)((int)param2 + 0x2c);
  *(int *)((int)param1 + 0x2c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 6) = *(undefined4 *)(param2 + 6);
  iVar3 = *(int *)((int)param2 + 0x34);
  *(int *)((int)param1 + 0x34) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
  iVar3 = *(int *)((int)param2 + 0x3c);
  *(int *)((int)param1 + 0x3c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 8) = *(undefined1 (*) [16])(param2 + 8);
  *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + 10);
  iVar3 = *(int *)((int)param2 + 0x54);
  *(int *)((int)param1 + 0x54) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0xb) = *(undefined4 *)(param2 + 0xb);
  iVar3 = *(int *)((int)param2 + 0x5c);
  *(int *)((int)param1 + 0x5c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0xc) = *(undefined4 *)(param2 + 0xc);
  iVar3 = *(int *)((int)param2 + 100);
  *(int *)((int)param1 + 100) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0xd) = *(undefined1 (*) [16])(param2 + 0xd);
  *(undefined4 *)(param1 + 0xf) = *(undefined4 *)(param2 + 0xf);
  iVar3 = *(int *)((int)param2 + 0x7c);
  *(int *)((int)param1 + 0x7c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x10) = *(undefined4 *)(param2 + 0x10);
  iVar3 = *(int *)((int)param2 + 0x84);
  *(int *)((int)param1 + 0x84) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x11) = *(undefined4 *)(param2 + 0x11);
  iVar3 = *(int *)((int)param2 + 0x8c);
  *(int *)((int)param1 + 0x8c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x12) = *(undefined1 (*) [16])(param2 + 0x12);
  *(undefined4 *)(param1 + 0x14) = *(undefined4 *)(param2 + 0x14);
  iVar3 = *(int *)((int)param2 + 0xa4);
  *(int *)((int)param1 + 0xa4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x15) = *(undefined4 *)(param2 + 0x15);
  iVar3 = *(int *)((int)param2 + 0xac);
  *(int *)((int)param1 + 0xac) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x16) = *(undefined4 *)(param2 + 0x16);
  iVar3 = *(int *)((int)param2 + 0xb4);
  *(int *)((int)param1 + 0xb4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x17) = *(undefined1 (*) [16])(param2 + 0x17);
  *(undefined4 *)(param1 + 0x19) = *(undefined4 *)(param2 + 0x19);
  iVar3 = *(int *)((int)param2 + 0xcc);
  *(int *)((int)param1 + 0xcc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x1a) = *(undefined4 *)(param2 + 0x1a);
  iVar3 = *(int *)((int)param2 + 0xd4);
  *(int *)((int)param1 + 0xd4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x1b) = *(undefined4 *)(param2 + 0x1b);
  iVar3 = *(int *)((int)param2 + 0xdc);
  *(int *)((int)param1 + 0xdc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x1c) = *(undefined1 (*) [16])(param2 + 0x1c);
  *(undefined4 *)(param1 + 0x1e) = *(undefined4 *)(param2 + 0x1e);
  iVar3 = *(int *)((int)param2 + 0xf4);
  *(int *)((int)param1 + 0xf4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x1f) = *(undefined4 *)(param2 + 0x1f);
  iVar3 = *(int *)((int)param2 + 0xfc);
  *(int *)((int)param1 + 0xfc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x20) = *(undefined4 *)(param2 + 0x20);
  iVar3 = *(int *)((int)param2 + 0x104);
  *(int *)((int)param1 + 0x104) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x21) = *(undefined1 (*) [16])(param2 + 0x21);
  *(undefined4 *)(param1 + 0x23) = *(undefined4 *)(param2 + 0x23);
  iVar3 = *(int *)((int)param2 + 0x11c);
  *(int *)((int)param1 + 0x11c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x24) = *(undefined4 *)(param2 + 0x24);
  iVar3 = *(int *)((int)param2 + 0x124);
  *(int *)((int)param1 + 0x124) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x25) = *(undefined4 *)(param2 + 0x25);
  iVar3 = *(int *)((int)param2 + 300);
  *(int *)((int)param1 + 300) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x26) = *(undefined1 (*) [16])(param2 + 0x26);
  *(undefined4 *)(param1 + 0x28) = *(undefined4 *)(param2 + 0x28);
  iVar3 = *(int *)((int)param2 + 0x144);
  *(int *)((int)param1 + 0x144) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x29) = *(undefined4 *)(param2 + 0x29);
  iVar3 = *(int *)((int)param2 + 0x14c);
  *(int *)((int)param1 + 0x14c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x2a) = *(undefined4 *)(param2 + 0x2a);
  iVar3 = *(int *)((int)param2 + 0x154);
  *(int *)((int)param1 + 0x154) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x2b) = *(undefined1 (*) [16])(param2 + 0x2b);
  *(undefined4 *)(param1 + 0x2d) = *(undefined4 *)(param2 + 0x2d);
  iVar3 = *(int *)((int)param2 + 0x16c);
  *(int *)((int)param1 + 0x16c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x2e) = *(undefined4 *)(param2 + 0x2e);
  iVar3 = *(int *)((int)param2 + 0x174);
  *(int *)((int)param1 + 0x174) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x2f) = *(undefined4 *)(param2 + 0x2f);
  iVar3 = *(int *)((int)param2 + 0x17c);
  *(int *)((int)param1 + 0x17c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x30) = *(undefined1 (*) [16])(param2 + 0x30);
  *(undefined4 *)(param1 + 0x32) = *(undefined4 *)(param2 + 0x32);
  iVar3 = *(int *)((int)param2 + 0x194);
  *(int *)((int)param1 + 0x194) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x33) = *(undefined4 *)(param2 + 0x33);
  iVar3 = *(int *)((int)param2 + 0x19c);
  *(int *)((int)param1 + 0x19c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x34) = *(undefined4 *)(param2 + 0x34);
  iVar3 = *(int *)((int)param2 + 0x1a4);
  *(int *)((int)param1 + 0x1a4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x35) = *(undefined1 (*) [16])(param2 + 0x35);
  *(undefined4 *)(param1 + 0x37) = *(undefined4 *)(param2 + 0x37);
  iVar3 = *(int *)((int)param2 + 0x1bc);
  *(int *)((int)param1 + 0x1bc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x38) = *(undefined4 *)(param2 + 0x38);
  iVar3 = *(int *)((int)param2 + 0x1c4);
  *(int *)((int)param1 + 0x1c4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x39) = *(undefined4 *)(param2 + 0x39);
  iVar3 = *(int *)((int)param2 + 0x1cc);
  *(int *)((int)param1 + 0x1cc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  param1[0x3a] = 0;
  *(undefined4 *)(param1 + 0x3b) = 0;
  uVar2 = *(uint *)((int)param2 + 0x1d4);
  if (uVar2 != 0) {
    if (0x12f684b < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    param2_00 = *(int *)(param2 + 0x3a);
    param1_00 = uVar2 * 0xd8;
    iVar3 = export::_Znwm(param1_00);
    *(uint *)(param1 + 0x3b) = uVar2;
    *(undefined4 *)((int)param1 + 0x1d4) = 0;
    *(int *)(param1 + 0x3a) = iVar3;
    do {
      iVar1 = unnamed_function_5704(iVar3,param2_00);
      iVar3 = iVar3 + 0xd8;
      param2_00 = param2_00 + 0xd8;
      param1_00 = param1_00 + -0xd8;
    } while (param1_00 != 0);
    *(int *)((int)param1 + 0x1d4) = ((iVar1 + 0xd8) - *(int *)(param1 + 0x3a)) / 0xd8;
  }
  *(undefined1 (*) [16])(param1 + 0x3c) = *(undefined1 (*) [16])(param2 + 0x3c);
  *(undefined4 *)(param1 + 0x3e) = *(undefined4 *)(param2 + 0x3e);
  iVar3 = *(int *)((int)param2 + 500);
  *(int *)((int)param1 + 500) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x3f) = *(undefined4 *)(param2 + 0x3f);
  iVar3 = *(int *)((int)param2 + 0x1fc);
  *(int *)((int)param1 + 0x1fc) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x40) = *(undefined4 *)(param2 + 0x40);
  iVar3 = *(int *)((int)param2 + 0x204);
  *(int *)((int)param1 + 0x204) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 (*) [16])(param1 + 0x41) = *(undefined1 (*) [16])(param2 + 0x41);
  *(undefined4 *)(param1 + 0x43) = *(undefined4 *)(param2 + 0x43);
  iVar3 = *(int *)((int)param2 + 0x21c);
  *(int *)((int)param1 + 0x21c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x44) = *(undefined4 *)(param2 + 0x44);
  iVar3 = *(int *)((int)param2 + 0x224);
  *(int *)((int)param1 + 0x224) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1 + 0x45) = *(undefined4 *)(param2 + 0x45);
  iVar3 = *(int *)((int)param2 + 0x22c);
  *(int *)((int)param1 + 0x22c) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return param1;
}



/* F7906   WASM index 7906  Address 0x80801e93 */

int unnamed_function_7906(int param1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  
  if (param1 == 0) {
    return 0;
  }
  iVar2 = (int)*(char *)(param1 + 0x1b);
  iVar1 = *(int *)(param1 + 0x14);
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == 8) {
    plVar3 = *(longlong **)(param1 + 0x10);
    if (-1 < iVar2) {
      plVar3 = (longlong *)(param1 + 0x10);
    }
    if (*plVar3 != 0x6c6169726f747574) {
      param1 = 0;
    }
  }
  else {
    param1 = 0;
  }
  return param1;
}



/* F7907   WASM index 7907  Address 0x80801edf */

void unnamed_function_7907(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x408f380000000000;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F7908   WASM index 7908  Address 0x80801f19 */

/* WARNING: Removing unreachable block (ram,0x80801fa7) */
/* WARNING: Removing unreachable block (ram,0x80801fba) */
/* WARNING: Removing unreachable block (ram,0x80801fd2) */
/* WARNING: Removing unreachable block (ram,0x80801fde) */
/* WARNING: Removing unreachable block (ram,0x80801fd0) */
/* WARNING: Removing unreachable block (ram,0x80801fe1) */
/* WARNING: Removing unreachable block (ram,0x80801fb8) */
/* WARNING: Removing unreachable block (ram,0x80801ffc) */
/* WARNING: Removing unreachable block (ram,0x8080200f) */
/* WARNING: Removing unreachable block (ram,0x80802027) */
/* WARNING: Removing unreachable block (ram,0x80802033) */
/* WARNING: Removing unreachable block (ram,0x80802025) */
/* WARNING: Removing unreachable block (ram,0x80802036) */
/* WARNING: Removing unreachable block (ram,0x8080200d) */
/* WARNING: Removing unreachable block (ram,0x80802051) */
/* WARNING: Removing unreachable block (ram,0x80802064) */
/* WARNING: Removing unreachable block (ram,0x8080207c) */
/* WARNING: Removing unreachable block (ram,0x80802088) */
/* WARNING: Removing unreachable block (ram,0x8080207a) */
/* WARNING: Removing unreachable block (ram,0x8080208b) */
/* WARNING: Removing unreachable block (ram,0x80802062) */

void unnamed_function_7908(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param2 + 0x180);
  if (iVar2 != 0) {
    uVar1 = unnamed_function_7012(param3,0);
    unnamed_function_5753(uVar1);
    uVar1 = unnamed_function_7012(param3,1);
    unnamed_function_5753(uVar1);
    uVar1 = unnamed_function_7012(param3,2);
    unnamed_function_5753(uVar1);
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 != 0) {
      unnamed_function_7943(iVar2,1);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7909   WASM index 7909  Address 0x808020dc */

/* WARNING: Removing unreachable block (ram,0x80802142) */
/* WARNING: Removing unreachable block (ram,0x80802155) */
/* WARNING: Removing unreachable block (ram,0x8080216d) */
/* WARNING: Removing unreachable block (ram,0x80802179) */
/* WARNING: Removing unreachable block (ram,0x8080216b) */
/* WARNING: Removing unreachable block (ram,0x8080217c) */
/* WARNING: Removing unreachable block (ram,0x80802153) */
/* WARNING: Removing unreachable block (ram,0x80802197) */
/* WARNING: Removing unreachable block (ram,0x808021aa) */
/* WARNING: Removing unreachable block (ram,0x808021c2) */
/* WARNING: Removing unreachable block (ram,0x808021ce) */
/* WARNING: Removing unreachable block (ram,0x808021c0) */
/* WARNING: Removing unreachable block (ram,0x808021d1) */
/* WARNING: Removing unreachable block (ram,0x808021a8) */
/* WARNING: Removing unreachable block (ram,0x808021ea) */
/* WARNING: Removing unreachable block (ram,0x808021fd) */
/* WARNING: Removing unreachable block (ram,0x80802215) */
/* WARNING: Removing unreachable block (ram,0x80802221) */
/* WARNING: Removing unreachable block (ram,0x80802213) */
/* WARNING: Removing unreachable block (ram,0x80802224) */
/* WARNING: Removing unreachable block (ram,0x808021fb) */

void unnamed_function_7909(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  if (*(int *)(*param2 + 0x180) != 0) {
    unnamed_function_7953(*(int *)(*param2 + 0x180),3);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7910   WASM index 7910  Address 0x80802274 */

/* WARNING: Removing unreachable block (ram,0x808022da) */
/* WARNING: Removing unreachable block (ram,0x808022ed) */
/* WARNING: Removing unreachable block (ram,0x80802305) */
/* WARNING: Removing unreachable block (ram,0x80802311) */
/* WARNING: Removing unreachable block (ram,0x80802303) */
/* WARNING: Removing unreachable block (ram,0x80802314) */
/* WARNING: Removing unreachable block (ram,0x808022eb) */
/* WARNING: Removing unreachable block (ram,0x8080232f) */
/* WARNING: Removing unreachable block (ram,0x80802342) */
/* WARNING: Removing unreachable block (ram,0x8080235a) */
/* WARNING: Removing unreachable block (ram,0x80802366) */
/* WARNING: Removing unreachable block (ram,0x80802358) */
/* WARNING: Removing unreachable block (ram,0x80802369) */
/* WARNING: Removing unreachable block (ram,0x80802340) */
/* WARNING: Removing unreachable block (ram,0x80802382) */
/* WARNING: Removing unreachable block (ram,0x80802395) */
/* WARNING: Removing unreachable block (ram,0x808023ad) */
/* WARNING: Removing unreachable block (ram,0x808023b9) */
/* WARNING: Removing unreachable block (ram,0x808023ab) */
/* WARNING: Removing unreachable block (ram,0x808023bc) */
/* WARNING: Removing unreachable block (ram,0x80802393) */

void unnamed_function_7910(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  if (*(int *)(*param2 + 0x180) != 0) {
    unnamed_function_7953(*(int *)(*param2 + 0x180),0x12);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7911   WASM index 7911  Address 0x8080240b */

void unnamed_function_7911(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param2 + 0x180);
  if (iVar2 != 0) {
    uVar1 = unnamed_function_7012(param3,0);
    uVar1 = unnamed_function_5754(uVar1);
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
    *(undefined8 *)(iVar2 + 0x28) = *(undefined8 *)(iVar2 + 0x18);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7912   WASM index 7912  Address 0x8080246d */

void unnamed_function_7912(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  longlong lVar6;
  double param1_00;
  int *piVar7;
  int iVar8;
  int iVar9;
  int aiStack_144 [3];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  auVar1 = auStack_130;
  piVar7 = (int *)*param2;
  if ((char)piVar7[9] == '\x01') {
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam00133cf9;
    uStack_8 = uRam00133cfd;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    uStack_108 = 0;
    auStack_130._0_4_ = 0x146670;
    auVar2 = auStack_130;
    auStack_130._9_7_ = auVar1._9_7_;
    auStack_130._0_8_ = auVar2._0_8_;
    auStack_130[8] = 2;
    uStack_120 = (undefined4)*(undefined8 *)(piVar7 + 10);
    piStack_11c = (int *)((ulonglong)*(undefined8 *)(piVar7 + 10) >> 0x20);
    uStack_100 = 0x1439bf;
    iVar8 = piVar7[7];
    if (*(char *)(iVar8 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34));
    }
    else {
      uStack_30 = *(undefined4 *)(iVar8 + 0x38);
      uStack_38 = *(undefined8 *)(iVar8 + 0x30);
    }
    uStack_f0 = 0;
    uStack_f8 = 3;
    puStack_e4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_e4 = 0x174328;
    *(undefined8 *)(puStack_e4 + 1) = 0;
    *(undefined8 *)(puStack_e4 + 3) = uStack_38;
    puStack_e4[5] = uStack_30;
    auStack_e0 = ZEXT816(0);
    puStack_e8 = puStack_e4 + 3;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    uStack_d0 = 0x130738;
    auStack_c8 = *pauVar4;
    iStack_b4 = *(int *)(pauVar4[1] + 4);
    uStack_b8 = *(undefined4 *)pauVar4[1];
    if (iStack_b4 != 0) {
      *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
    }
    uStack_b0 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_ac = *(int *)(pauVar4[1] + 0xc);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)pauVar4[2];
    iStack_a4 = *(int *)(pauVar4[2] + 4);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uVar5 = unnamed_function_7012(param3,1);
    iVar8 = unnamed_function_5749(uVar5);
    if (iVar8 == 0) {
      param1_00 = unnamed_function_5753(uVar5);
    }
    else {
      lVar6 = unnamed_function_5751(uVar5);
      param1_00 = (double)lVar6;
    }
    iVar8 = unnamed_function_5280(param1_00);
    uStack_3c = 5;
    uStack_88 = 0;
    uStack_98 = 2;
    uStack_a0 = 0x1415f8;
    auStack_80 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0x3ff0000000000000;
    uStack_68 = 1;
    uStack_70 = 0x1396d2;
    auStack_50 = ZEXT816(0);
    dStack_90 = (double)iVar8;
    puStack_40 = auStack_130;
    uStack_138 = CONCAT44(5,puStack_40);
    uVar5 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_5756(&uStack_38,&uStack_138);
    uVar3 = CONCAT44(uVar5,piVar7);
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x1c) * 4))(uVar3,&uStack_c,&uStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
      iVar8 = piStack_1c[2];
      if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
      iVar8 = piStack_24[2];
      if ((iVar8 == 0) || (piStack_24[2] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
      }
    }
    iVar8 = 0xf0;
    do {
      piVar7 = *(int **)(auStack_130 + iVar8 + -4);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar3);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
        }
      }
      piVar7 = *(int **)((int)aiStack_144 + iVar8 + 8);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar3);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
        }
      }
      piVar7 = *(int **)((int)aiStack_144 + iVar8);
      if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar3);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar8 = iVar8 + -0x30;
    } while (iVar8 != 0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (*(int *)(*param2 + 0x180) != 0) {
      uStack_110 = 0;
      piStack_10c = (int *)0x0;
      uStack_120 = 0;
      piStack_11c = (int *)0x0;
      uStack_118 = 0;
      piStack_114 = (int *)0x0;
      auStack_130 = ZEXT816(0);
      unnamed_function_7953(*(int *)(*param2 + 0x180),10);
      piVar7 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar8 = piStack_10c[1], piStack_10c[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar7 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar8 = piStack_114[1], piStack_114[1] = iVar8 + -1, iVar8 == 0)) {
        uVar3 = CONCAT44(uVar5,piStack_114);
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
        uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          uVar3 = CONCAT44(uVar5,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar3);
          uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar7 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar8 = piStack_11c[1], piStack_11c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(CONCAT44(uVar5,piStack_11c));
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7913   WASM index 7913  Address 0x80802af6 */

void unnamed_function_7913(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  longlong lVar11;
  double param1_00;
  undefined4 *param1_01;
  undefined1 auVar12 [4];
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [20];
  int *piStack_274;
  int *piStack_26c;
  int *piStack_264;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [8];
  undefined4 uStack_198;
  int *piStack_194;
  undefined1 auStack_190 [8];
  ulonglong uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [20];
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  param1_01 = *(undefined4 **)(*param2 + 0x180);
  if (param1_01 != (undefined4 *)0x0) {
    uVar3 = unnamed_function_7012(param3,0);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 == 0) {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      cStack_28 = '\x04';
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar6;
      auStack_10 = (undefined1  [4])(puVar6 + 3);
    }
    else {
      pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
      auVar18 = *pauVar5;
      cStack_28 = auVar18[0];
      uStack_27 = auVar18._1_7_;
      uStack_20 = auVar18._8_8_;
      uStack_18 = *(undefined4 *)pauVar5[1];
      piStack_14 = *(int **)(pauVar5[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar4 = *(int *)(pauVar5[1] + 0xc);
      _auStack_10 = *(undefined8 *)(pauVar5[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      auStack_c._4_4_ = *(undefined4 *)pauVar5[2];
      auStack_c._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
    }
    iVar4 = param1_01[2];
    if (iVar4 != 0) {
      iVar8 = -1;
      if (((iVar4 != 0) && (iVar13 = *(int *)(iVar4 + 0x1c), iVar13 != 0)) &&
         (iVar8 = -1, *(char *)(iVar13 + 0x698) == '\x01')) {
        dVar9 = unnamed_function_5753(iVar13 + 0x5e8);
        if (0.0 <= dVar9) {
          dVar9 = unnamed_function_5753(iVar13 + 0x5e8);
          piVar16 = (int *)*param1_01;
          if (dVar9 < (double)*(uint *)(iVar13 + 0x5dc)) {
            iVar13 = *(int *)(iVar13 + 0x5d8) + (int)dVar9 * 0x28;
            iVar8 = unnamed_function_5749(iVar13);
            if (iVar8 == 0) {
              dVar9 = unnamed_function_5753(iVar13);
            }
            else {
              lVar11 = unnamed_function_5751(iVar13);
              dVar9 = (double)lVar11;
            }
            uVar3 = unnamed_function_5280(dVar9);
            in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          }
          else {
            uVar3 = 0;
          }
          uVar2 = CONCAT44(in_register_20000004,auStack_288);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0xd0) * 4))(uVar2,piVar16,uVar3);
          iVar8 = -1;
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = unnamed_function_5754(auStack_288);
          if (iVar13 != 0) {
            uStack_28c = 5;
            uStack_290 = 0x143d1f;
            uStack_298 = 0x500143d1f;
            uVar3 = unnamed_function_7014(auStack_288,&uStack_298);
            iVar8 = unnamed_function_5749(uVar3);
            if (iVar8 == 0) {
              dVar9 = unnamed_function_5753(uVar3);
            }
            else {
              lVar11 = unnamed_function_5751(uVar3);
              dVar9 = (double)lVar11;
            }
            iVar8 = unnamed_function_5280(dVar9);
            in_register_20000004 = (undefined4)((ulonglong)dVar9 >> 0x20);
          }
          if ((piStack_264 != (int *)0x0) &&
             (iVar13 = piStack_264[1], piStack_264[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_264);
            (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piStack_264[2];
            if ((iVar13 == 0) || (piStack_264[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_264);
              (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_26c != (int *)0x0) &&
             (iVar13 = piStack_26c[1], piStack_26c[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_26c);
            (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piStack_26c[2];
            if ((iVar13 == 0) || (piStack_26c[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_26c);
              (**(code **)((ulonglong)*(uint *)(*piStack_26c + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_274 != (int *)0x0) &&
             (iVar13 = piStack_274[1], piStack_274[1] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_274);
            (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar13 = piStack_274[2];
            if ((iVar13 == 0) || (piStack_274[2] = iVar13 + -1, iVar13 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_274);
              (**(code **)((ulonglong)*(uint *)(*piStack_274 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
      }
      _auStack_40 = ZEXT816(0);
      uStack_50 = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_58 = 4;
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_3c._0_4_ = puVar6;
      auStack_40 = (undefined1  [4])(puVar6 + 3);
      auVar12 = (undefined1  [4])(int *)0x1c0b78;
      if (cStack_28 == '\x04') {
        auVar12 = auStack_10;
      }
      if (*(int *)((int)auVar12 + 4) != 0) {
        iVar13 = *(int *)auVar12;
        iVar14 = iVar13 + *(int *)((int)auVar12 + 4) * 0x28;
        do {
          iVar7 = unnamed_function_5749(iVar13);
          if (iVar7 == 0) {
            dVar9 = unnamed_function_5753(iVar13);
          }
          else {
            lVar11 = unnamed_function_5751(iVar13);
            dVar9 = (double)lVar11;
          }
          uVar3 = unnamed_function_5280(dVar9);
          uVar2 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),(int *)*param1_01);
          iVar7 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1_01 + 0x68) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          if (iVar7 != 0) {
            uVar2 = CONCAT44(in_register_20000004,&piStack_60);
            (**(code **)((ulonglong)*(uint *)(*(int *)*param1_01 + 0x6c) * 4))
                      (uVar2,(int *)*param1_01,uVar3);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            if (piStack_60 != (int *)0x0) {
              uVar2 = CONCAT44(in_register_20000004,auStack_88);
              (**(code **)((ulonglong)*(uint *)(*piStack_60 + 0x18) * 4))(uVar2,piStack_60);
              uVar15 = 1;
              dVar9 = NAN;
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar7 = unnamed_function_5754(auStack_88);
              if (iVar7 != 0) {
                uStack_8c = 5;
                uStack_90 = 0x143d1f;
                uStack_1f0 = 0x500143d1f;
                uVar3 = unnamed_function_7014(auStack_88,&uStack_1f0);
                iVar7 = unnamed_function_5749(uVar3);
                if (iVar7 == 0) {
                  dVar10 = unnamed_function_5753(uVar3);
                }
                else {
                  lVar11 = unnamed_function_5751(uVar3);
                  dVar10 = (double)lVar11;
                }
                iVar7 = unnamed_function_5280(dVar10);
                uVar3 = (undefined4)((ulonglong)dVar10 >> 0x20);
                uVar15 = iVar7 + 1;
              }
              if ((uVar15 | iVar8 + 1U) < 4) {
                dVar9 = FLOOR(*(double *)((iVar8 + 1U) * 0x20 + 0x1c6af0 + uVar15 * 8) * 200.0);
              }
              dVar10 = dVar9;
              if ((param1_01[1] != 0) && (dVar10 = 0.0, *(char *)(param1_01[1] + 0xb1) == '\0')) {
                dVar10 = dVar9;
              }
              uVar2 = CONCAT44(uVar3,piStack_60);
              iVar7 = (**(code **)((ulonglong)*(uint *)(*piStack_60 + 0x1c) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
              auVar18._8_8_ = 0;
              auVar18._0_8_ = uStack_188;
              _auStack_190 = auVar18 << 0x40;
              _auStack_1a0 = ZEXT816(0);
              auStack_1b0 = ZEXT816(0);
              if (param1_01[1] == 0) {
                piVar16 = (int *)0x0;
              }
              else {
                unnamed_function_7943(param1_01[1],6);
                uVar1 = auStack_190._4_4_;
                if (((int *)auStack_190._4_4_ != (int *)0x0) &&
                   (iVar17 = *(int *)(auStack_190._4_4_ + 4),
                   *(int *)(auStack_190._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                  uVar2 = CONCAT44(uVar3,auStack_190._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar17 = *(int *)(uVar1 + 8);
                  if ((iVar17 == 0) || (*(int *)(uVar1 + 8) = iVar17 + -1, iVar17 == 0)) {
                    uVar2 = CONCAT44(uVar3,uVar1);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
                    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                piVar16 = piStack_194;
              }
              if ((piVar16 != (int *)0x0) &&
                 (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                uVar2 = CONCAT44(uVar3,piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar2);
                uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar17 = piVar16[2];
                if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                  uVar2 = CONCAT44(uVar3,piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              dVar9 = (double)iVar7 - dVar10;
              uVar1 = auStack_1a0._4_4_;
              if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
                 (iVar7 = *(int *)(auStack_1a0._4_4_ + 4),
                 *(int *)(auStack_1a0._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))
                          (CONCAT44(uVar3,auStack_1a0._4_4_));
                iVar7 = *(int *)(uVar1 + 8);
                if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
                }
              }
              if (dVar9 <= 0.0) {
                unnamed_function_7954(param1_01,&piStack_60);
                dVar9 = 0.0;
              }
              iVar7 = unnamed_function_5749(iVar13);
              if (iVar7 == 0) {
                param1_00 = unnamed_function_5753(iVar13);
              }
              else {
                lVar11 = unnamed_function_5751(iVar13);
                param1_00 = (double)lVar11;
              }
              iVar7 = unnamed_function_5280(param1_00);
              _auStack_190 = ZEXT816(0);
              uStack_168 = 0;
              auStack_160 = ZEXT816(0);
              uStack_138 = 0;
              auStack_130 = ZEXT816(0);
              auStack_100 = ZEXT816(0);
              auStack_110 = ZEXT816(0);
              auStack_1b0[8] = 2;
              auStack_1b0._0_4_ = 0x153fd3;
              uStack_178 = 2;
              uStack_180 = 0x144f13;
              uStack_148 = 2;
              uStack_150 = 0x1516b8;
              uStack_120 = 0x146823;
              uStack_118 = 2;
              _uStack_198 = 0;
              auStack_1a0 = (undefined1  [8])(double)iVar7;
              auStack_d0 = ZEXT816(0);
              auStack_e0 = ZEXT816(0);
              uStack_bc = 5;
              uStack_e8 = 2;
              uStack_f0 = 0x140159;
              puStack_c0 = auStack_1b0;
              uStack_1f8 = CONCAT44(5,puStack_c0);
              uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
              dStack_170 = dVar10;
              dStack_140 = dVar9;
              unnamed_function_5756(auStack_b8,&uStack_1f8);
              uStack_200 = uStack_98;
              auStack_210 = auStack_a8;
              auStack_220 = auStack_b8;
              uVar2 = CONCAT44(uVar3,&uStack_58);
              unnamed_function_7013(&uStack_58,auStack_220);
              iVar7 = 0xf0;
              do {
                piVar16 = *(int **)(auStack_1b0 + iVar7 + -4);
                if ((piVar16 != (int *)0x0) &&
                   (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar2);
                  iVar17 = piVar16[2];
                  if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  }
                }
                piVar16 = *(int **)(auStack_1c8 + iVar7 + 0xc);
                if ((piVar16 != (int *)0x0) &&
                   (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar2);
                  iVar17 = piVar16[2];
                  if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  }
                }
                piVar16 = *(int **)(auStack_1c8 + iVar7 + 4);
                if ((piVar16 != (int *)0x0) &&
                   (iVar17 = piVar16[1], piVar16[1] = iVar17 + -1, iVar17 == 0)) {
                  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(uVar2);
                  iVar17 = piVar16[2];
                  if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
                    uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar16);
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  }
                }
                piVar16 = piStack_64;
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = iVar7 + -0x30;
              } while (iVar7 != 0);
              if ((piStack_64 != (int *)0x0) &&
                 (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piStack_64);
                (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar16[2];
                if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar16 = piStack_6c;
              if ((piStack_6c != (int *)0x0) &&
                 (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piStack_6c);
                (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar16[2];
                if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
              piVar16 = piStack_74;
              if ((piStack_74 != (int *)0x0) &&
                 (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piStack_74);
                (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                iVar7 = piVar16[2];
                if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piVar16);
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
              }
            }
            piVar16 = piStack_5c;
            if ((piStack_5c != (int *)0x0) &&
               (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              iVar7 = piVar16[2];
              if ((iVar7 == 0) || (piVar16[2] = iVar7 + -1, iVar7 == 0)) {
                uVar2 = CONCAT44(in_register_20000004,piVar16);
                (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
              }
            }
          }
          iVar13 = iVar13 + 0x28;
        } while (iVar13 != iVar14);
      }
      iVar8 = unnamed_function_7011(&uStack_58);
      if (iVar8 != 0) {
        iStack_1b4 = 0xc;
        uStack_1b8 = 0x147f14;
        auStack_1b0._1_7_ = uStack_57;
        auStack_1b0[0] = uStack_58;
        auStack_1b0._8_8_ = uStack_50;
        auStack_1a0._4_4_ = piStack_44;
        auStack_1a0._0_4_ = uStack_48;
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_198 = auStack_40;
        piStack_194 = (int *)auStack_3c._0_4_;
        if (auStack_3c._0_4_ != 0) {
          *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
        }
        auStack_190 = auStack_40._8_8_;
        if (auStack_3c._8_4_ != 0) {
          *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
        }
        uStack_1e4 = 1;
        puStack_1e8 = auStack_1b0;
        uStack_228 = CONCAT44(1,puStack_1e8);
        unnamed_function_5755(&uStack_1e0,&uStack_228);
        uStack_230 = CONCAT44(iStack_1b4,uStack_1b8);
        uStack_258 = uStack_1e0;
        auStack_250 = auStack_1d8;
        auStack_240 = auStack_1c8;
        unnamed_function_5354(iVar4,&uStack_230,&uStack_258);
        uVar3 = auStack_190._4_4_;
        if (((int *)auStack_190._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_190._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar16 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar4 = piStack_194[1], piStack_194[1] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = piVar16[2];
          if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar16);
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar3 = auStack_1a0._4_4_;
        if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_1a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uVar3 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_3c._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar3 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_3c._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = *(int *)(uVar3 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar16 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar4 = piVar16[2];
        if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    uVar3 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar3 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar16 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar4 = piVar16[2];
      if ((iVar4 == 0) || (piVar16[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7914   WASM index 7914  Address 0x80803a4c */

void unnamed_function_7914(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  longlong lVar13;
  undefined4 *param1_00;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [4];
  int *piVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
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
  undefined1 *puStack_378;
  undefined4 uStack_374;
  int *piStack_370;
  int *piStack_36c;
  int *piStack_35c;
  int *piStack_354;
  int *piStack_34c;
  int **ppiStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 *puStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [8];
  double dStack_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  int *piStack_2c4;
  undefined4 uStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  int *piStack_2b4;
  undefined4 uStack_2b0;
  undefined1 uStack_2a8;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [12];
  int *piStack_284;
  undefined4 uStack_280;
  undefined1 uStack_278;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined1 uStack_248;
  double dStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  undefined1 uStack_218;
  double dStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined1 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined1 uStack_1b8;
  double dStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined1 uStack_188;
  double dStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined1 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [8];
  double dStack_c0;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [12];
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar18 = 0;
  param1_00 = *(undefined4 **)(*param2 + 0x180);
  if (param1_00 != (undefined4 *)0x0) {
    unnamed_function_7012(param3,0);
    uVar3 = unnamed_function_7012(param3,1);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 == 0) {
      _auStack_10 = ZEXT816(0);
      uStack_20 = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      cStack_28 = '\x04';
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      puVar6[5] = 0;
      *puVar6 = 0x1743b8;
      *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
      auStack_c._0_4_ = puVar6;
      auStack_10 = (undefined1  [4])(puVar6 + 3);
    }
    else {
      pauVar5 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
      auVar19 = *pauVar5;
      cStack_28 = auVar19[0];
      uStack_27 = auVar19._1_7_;
      uStack_20 = auVar19._8_8_;
      uStack_18 = *(undefined4 *)pauVar5[1];
      piStack_14 = *(int **)(pauVar5[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      iVar4 = *(int *)(pauVar5[1] + 0xc);
      _auStack_10 = *(undefined8 *)(pauVar5[1] + 8);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      auStack_c._4_4_ = *(undefined4 *)pauVar5[2];
      auStack_c._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
      if (auStack_c._8_4_ != 0) {
        *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
      }
    }
    iVar4 = param1_00[2];
    if ((iVar4 != 0) && (iVar14 = *(int *)(iVar4 + 0x1c), iVar14 != 0)) {
      bVar1 = true;
      if (*(char *)(iVar14 + 0x698) == '\x01') {
        dVar11 = unnamed_function_5753(iVar14 + 0x5e8);
        if (0.0 <= dVar11) {
          if (dVar11 < (double)*(uint *)(iVar14 + 0x5dc)) {
            iVar15 = *(int *)(iVar14 + 0x5d8) + (int)dVar11 * 0x28;
            iVar18 = unnamed_function_5749(iVar15);
            if (iVar18 == 0) {
              dVar11 = unnamed_function_5753(iVar15);
            }
            else {
              lVar13 = unnamed_function_5751(iVar15);
              dVar11 = (double)lVar13;
            }
            uVar10 = unnamed_function_5280(dVar11);
            in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
            if ((int)uVar10 < 1) {
              iVar18 = 0;
              iVar15 = 0;
            }
            else {
              iVar18 = 0;
              if (uVar10 < *(uint *)(iVar14 + 0x5d0)) {
                bVar1 = false;
                iVar18 = *(int *)(iVar14 + 0x5cc) + uVar10 * 0x78;
                iVar8 = iVar18 + 0x28;
                iVar15 = unnamed_function_5749(iVar8);
                if (iVar15 == 0) {
                  dVar11 = unnamed_function_5753(iVar8);
                }
                else {
                  lVar13 = unnamed_function_5751(iVar8);
                  dVar11 = (double)lVar13;
                }
                iVar15 = unnamed_function_5280(dVar11);
                in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
              }
              else {
                iVar15 = 0;
              }
            }
          }
          else {
            iVar15 = 0;
            bVar1 = true;
          }
        }
        else {
          iVar15 = 0;
          bVar1 = true;
        }
        uVar2 = CONCAT44(in_register_20000004,auStack_58);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0xd4) * 4))
                  (uVar2,(int *)*param1_00,iVar15);
        iVar8 = 1;
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar7 = unnamed_function_5754(auStack_58);
        if (iVar7 != 0) {
          uStack_5c = 9;
          uStack_60 = 0x142d9c;
          uStack_380 = 0x900142d9c;
          uVar3 = unnamed_function_7014(auStack_58,&uStack_380);
          iVar8 = unnamed_function_5749(uVar3);
          if (iVar8 == 0) {
            dVar11 = unnamed_function_5753(uVar3);
          }
          else {
            lVar13 = unnamed_function_5751(uVar3);
            dVar11 = (double)lVar13;
          }
          iVar8 = unnamed_function_5280(dVar11);
          in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
        }
        dVar11 = 50.0;
        if (!bVar1) {
          iVar18 = iVar18 + 0x50;
          iVar7 = unnamed_function_5749(iVar18);
          if (iVar7 == 0) {
            dVar12 = unnamed_function_5753(iVar18);
          }
          else {
            lVar13 = unnamed_function_5751(iVar18);
            dVar12 = (double)lVar13;
          }
          iVar9 = unnamed_function_5280(dVar12);
          uStack_2d0._0_4_ = (int *)0x0;
          uStack_2d0._4_4_ = (int *)0x0;
          auStack_2e0[0] = 2;
          uStack_2c8 = 0;
          piStack_2c4 = (int *)0x0;
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          iVar7 = 0x46;
          if (0x46 < iVar9) {
            iVar7 = iVar9;
          }
          dVar11 = (double)(iVar7 - 0x14);
          dStack_2d8 = dVar11;
          in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
          unnamed_function_240(iVar18,auStack_2e0);
          piVar17 = piStack_2bc;
          if ((piStack_2bc != (int *)0x0) &&
             (iVar18 = piStack_2bc[1], piStack_2bc[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar17 = piStack_2c4;
          if ((piStack_2c4 != (int *)0x0) &&
             (iVar18 = piStack_2c4[1], piStack_2c4[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar17 = uStack_2d0._4_4_;
          if ((uStack_2d0._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uStack_2d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          dStack_2d8 = 0.0;
          auStack_2e0._1_7_ = auStack_2e0._1_7_;
          auStack_2e0[0] = 3;
          uStack_2d0._4_4_ = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)uStack_2d0._4_4_ + 0x17) = 5;
          *uStack_2d0._4_4_ = 0x174328;
          uStack_2d0._4_4_[1] = 0;
          uStack_2d0._4_4_[2] = 0;
          *(undefined1 *)((int)uStack_2d0._4_4_ + 0x11) = 0;
          *(undefined1 *)(uStack_2d0._4_4_ + 4) = uRam00134c5e;
          uStack_2d0._4_4_[3] = iRam00134c5a;
          uStack_64 = 1;
          uStack_2c8 = 0;
          piStack_2c4 = (int *)0x0;
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          uStack_2d0._0_4_ = uStack_2d0._4_4_ + 3;
          puStack_68 = auStack_2e0;
          uStack_388 = CONCAT44(1,puStack_68);
          unnamed_function_5491(iVar14,&uStack_388);
          piVar17 = piStack_2bc;
          if ((piStack_2bc != (int *)0x0) &&
             (iVar18 = piStack_2bc[1], piStack_2bc[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2bc);
            (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar17 = piStack_2c4;
          if ((piStack_2c4 != (int *)0x0) &&
             (iVar18 = piStack_2c4[1], piStack_2c4[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
            (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          piVar17 = uStack_2d0._4_4_;
          if ((uStack_2d0._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uStack_2d0._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = piVar17[2];
            if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44(in_register_20000004,piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
        }
        uStack_cc = 2;
        uStack_6c = 0xb;
        uStack_70 = 0x13ba48;
        puStack_d0 = auStack_2e0;
        uStack_390 = CONCAT44(2,puStack_d0);
        uStack_2c8 = 0;
        piStack_2c4 = (int *)0x0;
        dStack_2d8._0_1_ = 2;
        auStack_2e0._0_4_ = 0x147950;
        uStack_2c0 = 0;
        piStack_2bc = (int *)0x0;
        uStack_2b8 = 0;
        piStack_2b4 = (int *)0x0;
        uStack_298 = 0;
        uStack_2a8 = 2;
        uStack_2b0 = 0x1483b1;
        _auStack_290 = ZEXT816(0);
        dStack_2a0 = dVar11;
        uStack_2d0 = (double)iVar15;
        unnamed_function_5756(auStack_c8,&uStack_390);
        uStack_9c = 1;
        uStack_398 = CONCAT44(1,auStack_c8);
        puStack_a0 = auStack_c8;
        unnamed_function_5755(&uStack_98,&uStack_398);
        uStack_3a0 = CONCAT44(uStack_6c,uStack_70);
        uStack_3c8 = uStack_98;
        auStack_3c0 = auStack_90;
        auStack_3b0 = auStack_80;
        unnamed_function_5354(iVar4,&uStack_3a0,&uStack_3c8);
        uVar3 = auStack_ac._8_4_;
        if (((int *)auStack_ac._8_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_ac._8_4_ + 4), *(int *)(auStack_ac._8_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_ac._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._8_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = *(int *)(uVar3 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if (((int *)auStack_ac._0_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_ac._0_4_ + 4), *(int *)(auStack_ac._0_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_ac._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._0_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = *(int *)(auStack_ac._0_4_ + 8);
          if ((iVar18 == 0) || (*(int *)(auStack_ac._0_4_ + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,auStack_ac._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._0_4_ + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_b4 != (int *)0x0) &&
           (iVar18 = piStack_b4[1], piStack_b4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piStack_b4[2];
          if ((iVar18 == 0) || (piStack_b4[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_b4);
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_284;
        if ((piStack_284 != (int *)0x0) &&
           (iVar18 = piStack_284[1], piStack_284[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_284);
          (**(code **)((ulonglong)*(uint *)(*piStack_284 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar3 = auStack_290._4_4_;
        if (((int *)auStack_290._4_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_290._4_4_ + 4), *(int *)(auStack_290._4_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_290._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_290._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = *(int *)(uVar3 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = uStack_298._4_4_;
        if ((uStack_298._4_4_ != (int *)0x0) &&
           (iVar18 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_298._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_2b4;
        if ((piStack_2b4 != (int *)0x0) &&
           (iVar18 = piStack_2b4[1], piStack_2b4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_2bc;
        if ((piStack_2bc != (int *)0x0) &&
           (iVar18 = piStack_2bc[1], piStack_2bc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_2c4;
        if ((piStack_2c4 != (int *)0x0) &&
           (iVar18 = piStack_2c4[1], piStack_2c4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uStack_d4 = 10;
        uStack_d8 = 0x13cc32;
        auStack_f8 = ZEXT816(0);
        _auStack_e8 = ZEXT816(0);
        uStack_100 = 4;
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_e8._4_4_ = puVar6;
        auStack_e8._0_4_ = puVar6 + 3;
        uStack_3d0 = CONCAT44(uStack_d4,uStack_d8);
        uStack_3f8 = CONCAT71(uStack_ff,uStack_100);
        auStack_3f0 = auStack_f8;
        uStack_3d8 = uStack_e0;
        uStack_3e0 = auStack_e8;
        unnamed_function_5354(iVar4,&uStack_3d0,&uStack_3f8);
        _auStack_b0 = ZEXT816(0);
        dStack_c0 = 0.0;
        uStack_b8 = 0;
        piStack_b4 = (int *)0x0;
        auStack_c8[0] = 4;
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_ac._0_4_ = puVar6;
        auStack_b0 = (undefined1  [4])(puVar6 + 3);
        if (iVar8 == 2) {
          iVar14 = iVar14 + 0x4b0;
          iVar18 = unnamed_function_5749(iVar14);
          if (iVar18 == 0) {
            dVar11 = unnamed_function_5753(iVar14);
          }
          else {
            lVar13 = unnamed_function_5751(iVar14);
            dVar11 = (double)lVar13;
          }
          iVar14 = unnamed_function_5280(dVar11);
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          uStack_2b8 = 0;
          piStack_2b4 = (int *)0x0;
          uStack_298 = 0;
          _auStack_290 = ZEXT816(0);
          uStack_2c8 = 0;
          piStack_2c4 = (int *)0x0;
          uStack_2d0._0_4_ = (int *)0x0;
          uStack_2d0._4_4_ = (int *)0x40000000;
          dStack_2d8._0_1_ = 2;
          auStack_2e0._0_4_ = 0x150500;
          dStack_2a0 = 1.0;
          uStack_2a8 = 2;
          uStack_2b0 = 0x150a5c;
          dVar11 = *(double *)(iVar4 + 0x28);
          iVar7 = unnamed_function_5280(dVar11);
          uStack_30c = 5;
          uStack_268 = 0;
          uStack_278 = 2;
          uStack_280 = 0x153fd3;
          auStack_260 = ZEXT816(0);
          uStack_238 = 0;
          dStack_240 = 100.0;
          uStack_248 = 2;
          uStack_250 = 0x1516a9;
          uStack_230 = 0;
          uStack_228 = 0;
          uStack_208 = 0;
          piStack_204 = (int *)0x0;
          iVar18 = 900;
          if (iVar14 < 900) {
            iVar18 = iVar14;
          }
          dStack_210 = (double)(iVar18 + 100);
          uStack_218 = 2;
          uStack_220 = 0x1516b8;
          auStack_200 = ZEXT816(0);
          dStack_270 = (double)iVar7;
          puStack_310 = auStack_2e0;
          uStack_400 = CONCAT44(5,puStack_310);
          uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
          unnamed_function_5756(auStack_308,&uStack_400);
          uStack_408 = uStack_2e8;
          auStack_418 = auStack_2f8;
          auStack_428 = auStack_308;
          uVar2 = CONCAT44(uVar3,auStack_c8);
          unnamed_function_7013(auStack_c8,auStack_428);
          iVar18 = 0xf0;
          do {
            piVar17 = *(int **)(auStack_2e0 + iVar18 + -4);
            if ((piVar17 != (int *)0x0) &&
               (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar14 = piVar17[2];
              if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            piVar17 = *(int **)(auStack_2f8 + iVar18 + 0xc);
            if ((piVar17 != (int *)0x0) &&
               (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar14 = piVar17[2];
              if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            piVar17 = *(int **)(auStack_2f8 + iVar18 + 4);
            if ((piVar17 != (int *)0x0) &&
               (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar14 = piVar17[2];
              if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = iVar18 + -0x30;
          } while (iVar18 != 0);
        }
        else if (((((iVar8 != 3) && (iVar8 != 4)) && (iVar8 != 5)) && ((iVar8 != 6 && (iVar8 != 7)))
                 ) && (iVar8 == 8)) {
          auVar16 = (undefined1  [4])(int *)0x1c0b78;
          if (cStack_28 == '\x04') {
            auVar16 = auStack_10;
          }
          if (*(int *)((int)auVar16 + 4) != 0) {
            iVar18 = *(int *)auVar16;
            iVar14 = iVar18 + *(int *)((int)auVar16 + 4) * 0x28;
            do {
              iVar7 = unnamed_function_5749(iVar18);
              if (iVar7 == 0) {
                dVar12 = unnamed_function_5753(iVar18);
              }
              else {
                lVar13 = unnamed_function_5751(iVar18);
                dVar12 = (double)lVar13;
              }
              iVar7 = unnamed_function_5280(dVar12);
              dVar12 = *(double *)(iVar4 + 0x28);
              iVar9 = unnamed_function_5280(dVar12);
              in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
              if (iVar7 != iVar9) {
                iVar7 = unnamed_function_5749(iVar18);
                if (iVar7 == 0) {
                  dVar12 = unnamed_function_5753(iVar18);
                }
                else {
                  lVar13 = unnamed_function_5751(iVar18);
                  dVar12 = (double)lVar13;
                }
                uVar3 = unnamed_function_5280(dVar12);
                uVar2 = CONCAT44((int)((ulonglong)dVar12 >> 0x20),(int *)*param1_00);
                iVar7 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0x68) * 4))(uVar2);
                in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                if (iVar7 != 0) {
                  uVar2 = CONCAT44(in_register_20000004,&piStack_370);
                  (**(code **)((ulonglong)*(uint *)(*(int *)*param1_00 + 0x6c) * 4))
                            (uVar2,(int *)*param1_00,uVar3);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  if (piStack_370 != (int *)0x0) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_370);
                    uVar10 = (**(code **)((ulonglong)*(uint *)(*piStack_370 + 0x1c) * 4))(uVar2);
                    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    uStack_2c0 = 0;
                    piStack_2bc = (int *)0x0;
                    uStack_2d0._0_4_ = (int *)0x0;
                    uStack_2d0._4_4_ = (int *)0x0;
                    uStack_2c8 = 0;
                    piStack_2c4 = (int *)0x0;
                    _auStack_2e0 = ZEXT816(0);
                    if (((param1_00[1] != 0) &&
                        (unnamed_function_7943(param1_00[1],6), piVar17 = piStack_2bc,
                        piStack_2bc != (int *)0x0)) &&
                       (iVar7 = piStack_2bc[1], piStack_2bc[1] = iVar7 + -1, iVar7 == 0)) {
                      uVar2 = CONCAT44(uVar3,piStack_2bc);
                      (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
                      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar7 = piVar17[2];
                      if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                        uVar2 = CONCAT44(uVar3,piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      }
                    }
                    piVar17 = piStack_2c4;
                    if ((piStack_2c4 != (int *)0x0) &&
                       (iVar7 = piStack_2c4[1], piStack_2c4[1] = iVar7 + -1, iVar7 == 0)) {
                      uVar2 = CONCAT44(uVar3,piStack_2c4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
                      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar7 = piVar17[2];
                      if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                        uVar2 = CONCAT44(uVar3,piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      }
                    }
                    piVar17 = uStack_2d0._4_4_;
                    if ((uStack_2d0._4_4_ != (int *)0x0) &&
                       (iVar7 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar7 + -1, iVar7 == 0))
                    {
                      (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))
                                (CONCAT44(uVar3,uStack_2d0._4_4_));
                      iVar7 = piVar17[2];
                      if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                      }
                    }
                    if ((int)uVar10 < 1) {
                      unnamed_function_7954(param1_00,&piStack_370);
                      uVar10 = 0;
                    }
                    uStack_2c8 = 0;
                    piStack_2c4 = (int *)0x0;
                    uStack_2c0 = 0;
                    piStack_2bc = (int *)0x0;
                    uStack_2b8 = 0;
                    piStack_2b4 = (int *)0x0;
                    uStack_298 = 0;
                    _auStack_290 = ZEXT816(0);
                    uStack_2d0._0_4_ = (int *)0x0;
                    uStack_2d0._4_4_ = (int *)0x40200000;
                    dStack_2d8._0_1_ = 2;
                    auStack_2e0._0_4_ = 0x150500;
                    dStack_2a0 = 2.0;
                    uStack_2a8 = 2;
                    uStack_2b0 = 0x150a5c;
                    iVar7 = unnamed_function_5749(iVar18);
                    if (iVar7 == 0) {
                      dVar12 = unnamed_function_5753(iVar18);
                    }
                    else {
                      lVar13 = unnamed_function_5751(iVar18);
                      dVar12 = (double)lVar13;
                    }
                    iVar7 = unnamed_function_5280(dVar12);
                    uStack_268 = 0;
                    auStack_260 = ZEXT816(0);
                    dStack_240 = 0.0;
                    uStack_238 = 0;
                    uStack_230 = 0;
                    uStack_228 = 0;
                    dStack_210 = 0.0;
                    uStack_208 = 0;
                    piStack_204 = (int *)0x0;
                    auStack_200 = ZEXT816(0);
                    auStack_1d8 = ZEXT816(0);
                    uStack_1c8 = 0;
                    uStack_278 = 2;
                    uStack_280 = 0x153fd3;
                    uStack_248 = 2;
                    uStack_250 = 0x144f13;
                    uStack_218 = 2;
                    uStack_220 = 0x146823;
                    uStack_1f0 = 0x140162;
                    uStack_1e8 = 2;
                    uStack_1e0 = 0x4080000000000000;
                    dStack_1b0 = (double)uVar10;
                    uStack_1b8 = 2;
                    uStack_1c0 = 0x1516b8;
                    dStack_270 = (double)iVar7;
                    auStack_178 = ZEXT816(0);
                    uStack_198 = 0;
                    auStack_1a8 = ZEXT816(0);
                    uStack_168 = 0;
                    auStack_150 = ZEXT816(0);
                    auStack_140 = ZEXT816(0);
                    uStack_12c = 9;
                    uStack_190 = 0x1483d8;
                    uStack_188 = 2;
                    uStack_160 = 0x14115d;
                    uStack_158 = 2;
                    puStack_130 = auStack_2e0;
                    uStack_430 = CONCAT44(9,puStack_130);
                    uVar3 = (undefined4)((ulonglong)dVar12 >> 0x20);
                    dStack_180 = dVar11;
                    unnamed_function_5756(auStack_128,&uStack_430);
                    uStack_438 = uStack_108;
                    auStack_448 = auStack_118;
                    auStack_458 = auStack_128;
                    uVar2 = CONCAT44(uVar3,auStack_c8);
                    unnamed_function_7013(auStack_c8,auStack_458);
                    iVar7 = 0x1b0;
                    do {
                      piVar17 = *(int **)(auStack_2e0 + iVar7 + -4);
                      if ((piVar17 != (int *)0x0) &&
                         (iVar9 = piVar17[1], piVar17[1] = iVar9 + -1, iVar9 == 0)) {
                        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
                        iVar9 = piVar17[2];
                        if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
                          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                        }
                      }
                      piVar17 = *(int **)(auStack_2f8 + iVar7 + 0xc);
                      if ((piVar17 != (int *)0x0) &&
                         (iVar9 = piVar17[1], piVar17[1] = iVar9 + -1, iVar9 == 0)) {
                        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
                        iVar9 = piVar17[2];
                        if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
                          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                        }
                      }
                      piVar17 = *(int **)(auStack_2f8 + iVar7 + 4);
                      if ((piVar17 != (int *)0x0) &&
                         (iVar9 = piVar17[1], piVar17[1] = iVar9 + -1, iVar9 == 0)) {
                        uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
                        iVar9 = piVar17[2];
                        if ((iVar9 == 0) || (piVar17[2] = iVar9 + -1, iVar9 == 0)) {
                          uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                        }
                      }
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                      iVar7 = iVar7 + -0x30;
                    } while (iVar7 != 0);
                  }
                  piVar17 = piStack_36c;
                  if ((piStack_36c != (int *)0x0) &&
                     (iVar7 = piStack_36c[1], piStack_36c[1] = iVar7 + -1, iVar7 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_36c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar17);
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                }
              }
              iVar18 = iVar18 + 0x28;
            } while (iVar18 != iVar14);
          }
        }
        iVar18 = unnamed_function_7011(auStack_c8);
        if (iVar18 != 0) {
          uStack_314 = 0xe;
          uStack_318 = 0x13444e;
          dVar11 = *(double *)(iVar4 + 0x28);
          iVar18 = unnamed_function_5280(dVar11);
          uStack_2c8 = 0;
          piStack_2c4 = (int *)0x0;
          dStack_2d8._0_1_ = 2;
          auStack_2e0._0_4_ = 0x147907;
          uStack_2c0 = 0;
          piStack_2bc = (int *)0x0;
          uStack_2b8 = 0;
          piStack_2b4 = (int *)0x0;
          uStack_298 = 0;
          dStack_2a0 = 1.0;
          uStack_2a8 = 1;
          uStack_2b0 = 0x1377e8;
          _auStack_290 = ZEXT816(0);
          uStack_268 = 0;
          uStack_278 = 2;
          uStack_280 = 0x147950;
          auStack_260 = ZEXT816(0);
          dStack_240 = (double)iVar8;
          uStack_248 = 2;
          uStack_250 = 0x150500;
          uStack_238 = 0;
          uStack_230 = 0;
          uStack_228 = 0;
          uStack_2d0 = (double)iVar18;
          uStack_220 = 0x134446;
          uStack_218 = auStack_c8[0];
          dStack_210 = dStack_c0;
          uStack_208 = uStack_b8;
          piStack_204 = piStack_b4;
          if (piStack_b4 != (int *)0x0) {
            piStack_b4[1] = piStack_b4[1] + 1;
          }
          if (auStack_ac._0_4_ != 0) {
            *(int *)(auStack_ac._0_4_ + 4) = *(int *)(auStack_ac._0_4_ + 4) + 1;
          }
          auStack_200 = _auStack_b0;
          if (auStack_ac._8_4_ != 0) {
            *(int *)(auStack_ac._8_4_ + 4) = *(int *)(auStack_ac._8_4_ + 4) + 1;
          }
          uStack_374 = 5;
          puStack_378 = auStack_2e0;
          uStack_460 = CONCAT44(5,puStack_378);
          uVar3 = (undefined4)((ulonglong)dVar11 >> 0x20);
          dStack_270 = (double)iVar15;
          unnamed_function_5756(&piStack_370,&uStack_460);
          uStack_344 = 1;
          uStack_468 = CONCAT44(1,&piStack_370);
          ppiStack_348 = &piStack_370;
          unnamed_function_5755(&uStack_340,&uStack_468);
          uStack_470 = CONCAT44(uStack_314,uStack_318);
          uStack_498 = uStack_340;
          auStack_490 = auStack_338;
          auStack_480 = auStack_328;
          uVar2 = CONCAT44(uVar3,iVar4);
          unnamed_function_5354(iVar4,&uStack_470,&uStack_498);
          if ((piStack_34c != (int *)0x0) &&
             (iVar18 = piStack_34c[1], piStack_34c[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_34c);
            (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar2);
            iVar18 = piStack_34c[2];
            if ((iVar18 == 0) || (piStack_34c[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_34c);
              (**(code **)((ulonglong)*(uint *)(*piStack_34c + 0x10) * 4))(uVar2);
            }
          }
          if ((piStack_354 != (int *)0x0) &&
             (iVar18 = piStack_354[1], piStack_354[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_354);
            (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(uVar2);
            iVar18 = piStack_354[2];
            if ((iVar18 == 0) || (piStack_354[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_354);
              (**(code **)((ulonglong)*(uint *)(*piStack_354 + 0x10) * 4))(uVar2);
            }
          }
          if ((piStack_35c != (int *)0x0) &&
             (iVar18 = piStack_35c[1], piStack_35c[1] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_35c);
            (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(uVar2);
            iVar18 = piStack_35c[2];
            if ((iVar18 == 0) || (piStack_35c[2] = iVar18 + -1, iVar18 == 0)) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piStack_35c);
              (**(code **)((ulonglong)*(uint *)(*piStack_35c + 0x10) * 4))(uVar2);
            }
          }
          iVar18 = 0xf0;
          do {
            piVar17 = *(int **)(auStack_2e0 + iVar18 + -4);
            if ((piVar17 != (int *)0x0) && (iVar4 = piVar17[1], piVar17[1] = iVar4 + -1, iVar4 == 0)
               ) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar4 = piVar17[2];
              if ((iVar4 == 0) || (piVar17[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            piVar17 = *(int **)(auStack_2f8 + iVar18 + 0xc);
            if ((piVar17 != (int *)0x0) && (iVar4 = piVar17[1], piVar17[1] = iVar4 + -1, iVar4 == 0)
               ) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar4 = piVar17[2];
              if ((iVar4 == 0) || (piVar17[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            piVar17 = *(int **)(auStack_2f8 + iVar18 + 4);
            if ((piVar17 != (int *)0x0) && (iVar4 = piVar17[1], piVar17[1] = iVar4 + -1, iVar4 == 0)
               ) {
              uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar2);
              iVar4 = piVar17[2];
              if ((iVar4 == 0) || (piVar17[2] = iVar4 + -1, iVar4 == 0)) {
                uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),piVar17);
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
              }
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar18 = iVar18 + -0x30;
          } while (iVar18 != 0);
        }
        uStack_2c0 = 0;
        piStack_2bc = (int *)0x0;
        uStack_2d0._0_4_ = (int *)0x0;
        uStack_2d0._4_4_ = (int *)0x0;
        uStack_2c8 = 0;
        piStack_2c4 = (int *)0x0;
        _auStack_2e0 = ZEXT816(0);
        if (((param1_00[1] != 0) &&
            (unnamed_function_7943(param1_00[1],4), piVar17 = piStack_2bc, piStack_2bc != (int *)0x0
            )) && (iVar18 = piStack_2bc[1], piStack_2bc[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_2c4;
        if ((piStack_2c4 != (int *)0x0) &&
           (iVar18 = piStack_2c4[1], piStack_2c4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_2c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2c4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = uStack_2d0._4_4_;
        if ((uStack_2d0._4_4_ != (int *)0x0) &&
           (iVar18 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_2d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar3 = auStack_ac._8_4_;
        if (((int *)auStack_ac._8_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_ac._8_4_ + 4), *(int *)(auStack_ac._8_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_ac._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._8_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = *(int *)(uVar3 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar3 = auStack_ac._0_4_;
        if (((int *)auStack_ac._0_4_ != (int *)0x0) &&
           (iVar18 = *(int *)(auStack_ac._0_4_ + 4), *(int *)(auStack_ac._0_4_ + 4) = iVar18 + -1,
           iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_ac._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ac._0_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = *(int *)(uVar3 + 8);
          if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar3);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar17 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar18 = piStack_b4[1], piStack_b4[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_b4);
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piVar17[2];
          if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar17);
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar18 = piStack_34[1], piStack_34[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piStack_34[2];
          if ((iVar18 == 0) || (piStack_34[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_3c != (int *)0x0) &&
           (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piStack_3c[2];
          if ((iVar18 == 0) || (piStack_3c[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        if ((piStack_44 != (int *)0x0) &&
           (iVar18 = piStack_44[1], piStack_44[1] = iVar18 + -1, iVar18 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar18 = piStack_44[2];
          if ((iVar18 == 0) || (piStack_44[2] = iVar18 + -1, iVar18 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
    }
    uVar3 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar18 = *(int *)(uVar3 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar3 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar18 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar18 + -1,
       iVar18 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar18 = *(int *)(uVar3 + 8);
      if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar3);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar17 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar18 = piStack_14[1], piStack_14[1] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar18 = piVar17[2];
      if ((iVar18 == 0) || (piVar17[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7915   WASM index 7915  Address 0x8080586e */

void unnamed_function_7915(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  double param1_00;
  longlong lVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar5 = 0;
  iVar9 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  param1_00 = unnamed_function_5753(uVar4);
  if ((*(char *)(iVar9 + 0x24) != '\x01') ||
     (iVar10 = *(int *)(iVar9 + 0x1c), *(char *)(iVar10 + 0x698) != '\x01')) goto code_r0x808060eb;
  if (0.0 <= param1_00) {
    if (param1_00 < (double)*(uint *)(iVar10 + 0x5dc)) {
      iVar11 = *(int *)(iVar10 + 0x5d8) + (int)param1_00 * 0x28;
      iVar6 = unnamed_function_5749(iVar11);
      if (iVar6 == 0) {
        dVar8 = unnamed_function_5753(iVar11);
      }
      else {
        lVar7 = unnamed_function_5751(iVar11);
        dVar8 = (double)lVar7;
      }
      uVar5 = unnamed_function_5280(dVar8);
      in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    }
    if (((((int)uVar5 < 1) || ((int)uVar5 < 0)) || (*(uint *)(iVar10 + 0x5d0) <= uVar5)) ||
       (*(int *)(iVar10 + 0x5cc) == 0)) goto code_r0x808060eb;
    uStack_28 = 2;
    dStack_20 = 0.0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    bVar1 = true;
    iVar11 = *(int *)(iVar10 + 0x5cc) + uVar5 * 0x78;
    iVar6 = unnamed_function_5759(iVar11 + 0x28,&uStack_28);
    if (iVar6 == 0) {
      dVar8 = unnamed_function_5753(iVar11 + 0x50);
      bVar1 = dVar8 <= 0.0;
    }
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (bVar1) goto code_r0x808060eb;
  }
  iVar6 = unnamed_function_5280(param1_00);
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_28 = 2;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  dStack_20 = (double)iVar6;
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240((undefined1 (*) [16])(iVar10 + 0x5e8),&uStack_28);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(char *)(iVar10 + 0x690) == '\0') {
    *(undefined1 *)(iVar10 + 0x690) = 1;
  }
  *(undefined8 *)(iVar10 + 0x688) = 0;
  dStack_20 = 0.0;
  uStack_28 = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_14 + 0x17) = 5;
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined1 *)((int)piStack_14 + 0x11) = 0;
  *(undefined1 *)(piStack_14 + 4) = uRam00134c5e;
  piStack_14[3] = iRam00134c5a;
  uStack_2c = 1;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = piStack_14 + 3;
  puStack_30 = &uStack_28;
  uStack_70 = CONCAT44(1,puStack_30);
  unnamed_function_5491(iVar10,&uStack_70);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uStack_34 = 0xc;
  uStack_38 = 0x1411d0;
  auVar12 = *(undefined1 (*) [16])(iVar10 + 0x5e8);
  uStack_28 = auVar12[0];
  uStack_27 = auVar12._1_7_;
  dStack_20 = auVar12._8_8_;
  piStack_18 = *(int **)(iVar10 + 0x5f8);
  piStack_14 = *(int **)(iVar10 + 0x5fc);
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_10 = *(undefined4 *)(iVar10 + 0x600);
  piStack_c = *(int **)(iVar10 + 0x604);
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_8 = *(undefined4 *)(iVar10 + 0x608);
  piStack_4 = *(int **)(iVar10 + 0x60c);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_64 = 1;
  puStack_68 = &uStack_28;
  uStack_78 = CONCAT44(1,puStack_68);
  unnamed_function_5755(&uStack_60,&uStack_78);
  uStack_80 = CONCAT44(uStack_34,uStack_38);
  uStack_a8 = uStack_60;
  auStack_a0 = auStack_58;
  auStack_90 = auStack_48;
  unnamed_function_5354(iVar9,&uStack_80,&uStack_a8);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar10 = piVar2[2];
    if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (*(int *)(iVar9 + 0x180) != 0) {
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_28 = 0;
    uStack_27 = 0;
    dStack_20 = 0.0;
    unnamed_function_7953(*(int *)(iVar9 + 0x180),0xd);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar4,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar9 = piVar2[2];
      if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
code_r0x808060eb:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7916   WASM index 7916  Address 0x8080612d */

/* WARNING: Removing unreachable block (ram,0x808062ac) */
/* WARNING: Removing unreachable block (ram,0x808062bf) */
/* WARNING: Removing unreachable block (ram,0x808062d7) */
/* WARNING: Removing unreachable block (ram,0x808062e3) */
/* WARNING: Removing unreachable block (ram,0x808062d5) */
/* WARNING: Removing unreachable block (ram,0x808062e6) */
/* WARNING: Removing unreachable block (ram,0x808062bd) */
/* WARNING: Removing unreachable block (ram,0x80806301) */
/* WARNING: Removing unreachable block (ram,0x80806314) */
/* WARNING: Removing unreachable block (ram,0x8080632c) */
/* WARNING: Removing unreachable block (ram,0x80806338) */
/* WARNING: Removing unreachable block (ram,0x8080632a) */
/* WARNING: Removing unreachable block (ram,0x8080633b) */
/* WARNING: Removing unreachable block (ram,0x80806312) */
/* WARNING: Removing unreachable block (ram,0x80806354) */
/* WARNING: Removing unreachable block (ram,0x80806367) */
/* WARNING: Removing unreachable block (ram,0x8080637f) */
/* WARNING: Removing unreachable block (ram,0x8080638b) */
/* WARNING: Removing unreachable block (ram,0x8080637d) */
/* WARNING: Removing unreachable block (ram,0x8080638e) */
/* WARNING: Removing unreachable block (ram,0x80806365) */

void unnamed_function_7916(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param2;
  (**(code **)((ulonglong)(uint)piVar1[3] * 4))(auStack_28,piVar1 + 1,param3);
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
  if (*(int *)(*piVar1 + 0x180) != 0) {
    unnamed_function_7953(*(int *)(*piVar1 + 0x180),0xb);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7917   WASM index 7917  Address 0x808063df */

/* WARNING: Removing unreachable block (ram,0x8080655e) */
/* WARNING: Removing unreachable block (ram,0x80806571) */
/* WARNING: Removing unreachable block (ram,0x80806589) */
/* WARNING: Removing unreachable block (ram,0x80806595) */
/* WARNING: Removing unreachable block (ram,0x80806587) */
/* WARNING: Removing unreachable block (ram,0x80806598) */
/* WARNING: Removing unreachable block (ram,0x8080656f) */
/* WARNING: Removing unreachable block (ram,0x808065b3) */
/* WARNING: Removing unreachable block (ram,0x808065c6) */
/* WARNING: Removing unreachable block (ram,0x808065de) */
/* WARNING: Removing unreachable block (ram,0x808065ea) */
/* WARNING: Removing unreachable block (ram,0x808065dc) */
/* WARNING: Removing unreachable block (ram,0x808065ed) */
/* WARNING: Removing unreachable block (ram,0x808065c4) */
/* WARNING: Removing unreachable block (ram,0x80806606) */
/* WARNING: Removing unreachable block (ram,0x80806619) */
/* WARNING: Removing unreachable block (ram,0x80806631) */
/* WARNING: Removing unreachable block (ram,0x8080663d) */
/* WARNING: Removing unreachable block (ram,0x8080662f) */
/* WARNING: Removing unreachable block (ram,0x80806640) */
/* WARNING: Removing unreachable block (ram,0x80806617) */

void unnamed_function_7917(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param2;
  (**(code **)((ulonglong)(uint)piVar1[3] * 4))(auStack_28,piVar1 + 1,param3);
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
  if (*(int *)(*piVar1 + 0x180) != 0) {
    unnamed_function_7953(*(int *)(*piVar1 + 0x180),0xc);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7918   WASM index 7918  Address 0x80806691 */

void unnamed_function_7918(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar10 = *param2;
  iVar11 = *(int *)(iVar10 + 0x1c);
  if (*(char *)(iVar11 + 0x698) == '\x01') {
    dVar8 = unnamed_function_5753(iVar11 + 0x5e8);
    if (0.0 <= dVar8) {
      dVar8 = unnamed_function_5753(iVar11 + 0x5e8);
      if (dVar8 < (double)*(uint *)(iVar11 + 0x5dc)) {
        iVar12 = *(int *)(iVar11 + 0x5d8) + (int)dVar8 * 0x28;
        iVar5 = unnamed_function_5749(iVar12);
        if (iVar5 == 0) {
          dVar8 = unnamed_function_5753(iVar12);
        }
        else {
          lVar9 = unnamed_function_5751(iVar12);
          dVar8 = (double)lVar9;
        }
        uVar4 = unnamed_function_5280(dVar8);
        if ((0 < (int)uVar4) && (uVar4 < *(uint *)(iVar11 + 0x5d0))) {
          piStack_18 = (int *)0x0;
          piStack_14 = (int *)0x0;
          dStack_20 = 150.0;
          auStack_28[0] = 2;
          uStack_10 = 0;
          piStack_c = (int *)0x0;
          uStack_8 = 0;
          piStack_4 = (int *)0x0;
          uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
          unnamed_function_240(*(int *)(iVar11 + 0x5cc) + uVar4 * 0x78 + 0x50,auStack_28);
          piVar1 = piStack_4;
          if ((piStack_4 != (int *)0x0) &&
             (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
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
          piVar1 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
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
      }
      iVar12 = iVar11 + 0x610;
      iVar5 = unnamed_function_5749(iVar12);
      if (iVar5 == 0) {
        dVar8 = unnamed_function_5753(iVar12);
      }
      else {
        lVar9 = unnamed_function_5751(iVar12);
        dVar8 = (double)lVar9;
      }
      iVar6 = unnamed_function_5280(dVar8);
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      auStack_28[0] = 2;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      iVar5 = 0x14;
      if (0x14 < iVar6) {
        iVar5 = iVar6;
      }
      dStack_20 = (double)(iVar5 - 0x14);
      uVar3 = (undefined4)((ulonglong)dVar8 >> 0x20);
      unnamed_function_240(iVar12,auStack_28);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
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
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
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
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      dStack_20 = 0.0;
      auStack_28._1_7_ = auStack_28._1_7_;
      auStack_28[0] = 3;
      piStack_14 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_14 + 0x17) = 5;
      *piStack_14 = 0x174328;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      *(undefined1 *)((int)piStack_14 + 0x11) = 0;
      *(undefined1 *)(piStack_14 + 4) = uRam00134c5e;
      piStack_14[3] = iRam00134c5a;
      uStack_2c = 1;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      piStack_18 = piStack_14 + 3;
      puStack_30 = auStack_28;
      uStack_68 = CONCAT44(1,puStack_30);
      unnamed_function_5491(iVar11,&uStack_68);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar3,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar3,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uStack_34 = 10;
      uStack_38 = 0x13cc32;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      uStack_60 = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auStack_48._4_4_ = puVar7;
      auStack_48._0_4_ = puVar7 + 3;
      uStack_70 = CONCAT44(uStack_34,uStack_38);
      uStack_98 = CONCAT71(uStack_5f,uStack_60);
      auStack_90 = auStack_58;
      uStack_78 = uStack_40;
      uStack_80 = auStack_48;
      unnamed_function_5354(iVar10,&uStack_70,&uStack_98);
      if (*(int *)(iVar10 + 0x180) != 0) {
        uStack_8 = 0;
        piStack_4 = (int *)0x0;
        piStack_18 = (int *)0x0;
        piStack_14 = (int *)0x0;
        uStack_10 = 0;
        piStack_c = (int *)0x0;
        _auStack_28 = ZEXT816(0);
        unnamed_function_7953(*(int *)(iVar10 + 0x180),0xf);
        piVar1 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar10 = piVar1[2];
          if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar10 = piVar1[2];
          if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
            uVar2 = CONCAT44(uVar3,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
          iVar10 = piVar1[2];
          if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7919   WASM index 7919  Address 0x80806dd5 */

void unnamed_function_7919(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  
  param1_01 = *(int *)(*param2 + 0x180);
  if (param1_01 != 0) {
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
    unnamed_function_7961(param1_01,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7920   WASM index 7920  Address 0x80806e44 */

void unnamed_function_7920(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  
  param1_01 = *(int *)(*param2 + 0x180);
  if (param1_01 != 0) {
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
    unnamed_function_7962(param1_01,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7921   WASM index 7921  Address 0x80806eb4 */

void unnamed_function_7921(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_64 = 1;
  uStack_4 = 0xe;
  uStack_8 = 0x13bf20;
  puStack_68 = auStack_98;
  uVar2 = *param2;
  uStack_a0 = CONCAT44(1,puStack_68);
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 2;
  auStack_98[0] = 0x145259;
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_60,&uStack_a0);
  uStack_34 = 1;
  uStack_a8 = CONCAT44(1,auStack_60);
  puStack_38 = auStack_60;
  unnamed_function_5755(&uStack_30,&uStack_a8);
  uStack_b0 = CONCAT44(uStack_4,uStack_8);
  uStack_d8 = uStack_30;
  auStack_d0 = auStack_28;
  auStack_c0 = auStack_18;
  unnamed_function_5354(uVar2,&uStack_b0,&uStack_d8);
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar3 = piStack_3c[2];
    if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piStack_44[2];
    if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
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
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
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



/* F7922   WASM index 7922  Address 0x808071ed */

void unnamed_function_7922(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  double param1_00;
  int iVar7;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar6 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar6;
  }
  iVar3 = unnamed_function_5280(param1_00);
  iVar7 = *param2;
  *(undefined1 *)(iVar7 + 0xa90) = 1;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  piStack_18 = (int *)0x0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  dStack_20 = (double)iVar3;
  auStack_28[0] = 2;
  uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_240(iVar7 + 0xa98,auStack_28);
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  iVar3 = *param2;
  dStack_20 = 0.0;
  auStack_28[0] = 3;
  piVar4 = (int *)export::_Znwm(0x18);
  *piVar4 = 0x174328;
  piVar4[1] = 0;
  piVar4[2] = 0;
  pauVar5 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar4[4] = 0x10;
  piVar4[5] = -0x7fffffe0;
  piVar4[3] = (int)pauVar5;
  pauVar5[1][0] = 0;
  *pauVar5 = auRam00153ef6;
  uStack_2c = 1;
  piStack_18 = piVar4 + 3;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  puStack_30 = auStack_28;
  uStack_38 = CONCAT44(1,puStack_30);
  piStack_14 = piVar4;
  unnamed_function_5491(iVar3,&uStack_38);
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar4);
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7923   WASM index 7923  Address 0x8080754e */

void unnamed_function_7923(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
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
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined1 *puStack_c0;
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
  double dStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  undefined8 uStack_68;
  double *pdStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puVar13 = *(undefined4 **)(*param2 + 0x180);
  if (puVar13 != (undefined4 *)0x0) {
    uVar5 = unnamed_function_7012(param3,0);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar11 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar11 = (double)lVar12;
    }
    unnamed_function_5280(dVar11);
    uVar5 = unnamed_function_7012(param3,1);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar11 = unnamed_function_5753(uVar5);
    }
    else {
      lVar12 = unnamed_function_5751(uVar5);
      dVar11 = (double)lVar12;
    }
    uVar5 = unnamed_function_5280(dVar11);
    piVar14 = (int *)puVar13[2];
    if ((piVar14 != (int *)0x0) && (iVar6 = piVar14[7], iVar6 != 0)) {
      uVar4 = CONCAT44((int)((ulonglong)dVar11 >> 0x20),auStack_28);
      (**(code **)((ulonglong)*(uint *)(*(int *)*puVar13 + 0xd8) * 4))(uVar4,(int *)*puVar13,uVar5);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar7 = unnamed_function_5754(auStack_28);
      if (iVar7 == 0) {
        uStack_2c = 10;
        uStack_30 = 0x13bf15;
        uStack_5c = 1;
        dStack_88 = (double)CONCAT71(dStack_88._1_7_,2);
        _auStack_80 = ZEXT816(0);
        _auStack_70 = ZEXT816(0);
        pdStack_60 = &dStack_88;
        uStack_160 = CONCAT44(1,pdStack_60);
        unnamed_function_5755(&uStack_58,&uStack_160);
        uStack_168 = CONCAT44(uStack_2c,uStack_30);
        uStack_190 = uStack_58;
        auStack_188 = auStack_50;
        auStack_178 = auStack_40;
        unnamed_function_5354(piVar14,&uStack_168,&uStack_190);
        piVar14 = uStack_68._4_4_;
        if ((uStack_68._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,uStack_68._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
      }
      else {
        uStack_8c = 3;
        uStack_90 = 0x150262;
        uStack_68._0_1_ = 0;
        _auStack_80 = ZEXT816(0);
        auVar1[0xf] = 0;
        auVar1._0_15_ = stack0xffffff91;
        _auStack_70 = auVar1 << 8;
        uStack_198 = 0x300150262;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_198);
        iVar7 = unnamed_function_5749(uVar5);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        uStack_94 = 3;
        uStack_98 = 0x14fdd7;
        dStack_88 = (double)iVar7 / 100.0;
        uStack_1a0 = 0x30014fdd7;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_1a0);
        iVar7 = unnamed_function_5749(uVar5);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        uStack_9c = 3;
        uStack_a0 = 0x14fe88;
        auStack_80._0_8_ = (double)iVar7 / 100.0;
        uStack_1a8 = 0x30014fe88;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_1a8);
        iVar7 = unnamed_function_5749(uVar5);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        stack0xffffff88 = (double)iVar7 / 100.0;
        if (*(char *)(iVar6 + 0x470) == '\x01') {
          uStack_68._0_1_ = *(undefined1 *)(iVar6 + 0x468);
          _auStack_70 = *(undefined8 *)(iVar6 + 0x460);
        }
        else {
          if ((char)uStack_68 == '\0') {
            uStack_68._0_1_ = 1;
          }
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uStack_68;
          _auStack_70 = auVar2 << 0x40;
        }
        uStack_a4 = 3;
        uStack_a8 = 0x150262;
        uStack_1b0 = 0x300150262;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_1b0);
        iVar7 = unnamed_function_5749(uVar5);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        uStack_ac = 3;
        uStack_b0 = 0x14fe88;
        uStack_1b8 = 0x30014fe88;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_1b8);
        iVar8 = unnamed_function_5749(uVar5);
        if (iVar8 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar8 = unnamed_function_5280(dVar11);
        uStack_b4 = 3;
        uStack_b8 = 0x14fdd7;
        uStack_1c0 = 0x30014fdd7;
        uVar5 = unnamed_function_7014(auStack_28,&uStack_1c0);
        iVar9 = unnamed_function_5749(uVar5);
        if (iVar9 == 0) {
          dVar11 = unnamed_function_5753(uVar5);
        }
        else {
          lVar12 = unnamed_function_5751(uVar5);
          dVar11 = (double)lVar12;
        }
        iVar9 = unnamed_function_5280(dVar11);
        *(undefined1 *)(iVar6 + 0x438) = 0;
        *(undefined8 *)(iVar6 + 0x430) = 0;
        *(double *)(iVar6 + 0x420) = (double)iVar8;
        *(double *)(iVar6 + 0x418) = (double)iVar7;
        *(double *)(iVar6 + 0x428) = (double)iVar9;
        if (*(char *)(iVar6 + 0x440) == '\0') {
          *(undefined1 *)(iVar6 + 0x440) = 1;
        }
        auStack_e8._8_8_ = 0;
        auStack_e8[0] = 3;
        uVar5 = (undefined4)((ulonglong)dVar11 >> 0x20);
        piStack_d4 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_d4 + 0x17) = 9;
        *piStack_d4 = 0x174328;
        piStack_d4[1] = 0;
        piStack_d4[2] = 0;
        *(undefined1 *)((int)piStack_d4 + 0x15) = 0;
        *(undefined1 *)(piStack_d4 + 5) = uRam00139701;
        *(undefined8 *)(piStack_d4 + 3) = uRam001396f9;
        uStack_bc = 1;
        uStack_d0 = 0;
        piStack_cc = (int *)0x0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        piStack_d8 = piStack_d4 + 3;
        puStack_c0 = auStack_e8;
        uStack_1c8 = CONCAT44(1,puStack_c0);
        unnamed_function_5491(iVar6,&uStack_1c8);
        piVar3 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = piVar3[2];
          if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar7 = piStack_cc[1], piStack_cc[1] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = piVar3[2];
          if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar7 = piStack_d4[1], piStack_d4[1] = iVar7 + -1, iVar7 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar7 = piVar3[2];
          if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        *(double *)(iVar6 + 0x448) = dStack_88;
        *(undefined1 (*) [16])(iVar6 + 0x450) = _auStack_80;
        *(undefined1 (*) [16])(iVar6 + 0x460) = _auStack_70;
        if (*(char *)(iVar6 + 0x470) == '\0') {
          *(undefined1 *)(iVar6 + 0x470) = 1;
        }
        auStack_e8._8_8_ = 0;
        auStack_e8._1_7_ = SUB87(auStack_e8._0_8_,1);
        auStack_e8[0] = 3;
        piStack_d4 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_d4 + 0x17) = 5;
        *piStack_d4 = 0x174328;
        piStack_d4[1] = 0;
        piStack_d4[2] = 0;
        *(undefined1 *)((int)piStack_d4 + 0x11) = 0;
        *(undefined1 *)(piStack_d4 + 4) = uRam001396f7;
        piStack_d4[3] = iRam001396f3;
        uStack_ec = 1;
        uStack_d0 = 0;
        piStack_cc = (int *)0x0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        piStack_d8 = piStack_d4 + 3;
        puStack_f0 = auStack_e8;
        uStack_1d0 = CONCAT44(1,puStack_f0);
        unnamed_function_5491(iVar6,&uStack_1d0);
        piVar3 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar3[2];
          if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar3[2];
          if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar3 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar3[2];
          if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uStack_f4 = 7;
        uStack_f8 = 0x134c16;
        auStack_118 = ZEXT816(0);
        _auStack_108 = ZEXT816(0);
        uStack_120 = 4;
        puVar10 = (undefined4 *)export::_Znwm(0x18);
        puVar10[5] = 0;
        *puVar10 = 0x1743b8;
        *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
        auStack_108._4_4_ = puVar10;
        auStack_108._0_4_ = puVar10 + 3;
        uStack_1d8 = CONCAT44(uStack_f4,uStack_f8);
        uStack_200 = CONCAT71(uStack_11f,uStack_120);
        auStack_1f8 = auStack_118;
        uStack_1e0 = uStack_100;
        uStack_1e8 = auStack_108;
        unnamed_function_5354(piVar14,&uStack_1d8,&uStack_200);
        uVar4 = CONCAT44(uVar5,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x18) * 4))(uVar4);
        uStack_124 = 6;
        uStack_128 = 0x138744;
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        unnamed_function_5458(auStack_e8,&dStack_88);
        uStack_154 = 1;
        uStack_208 = CONCAT44(1,auStack_e8);
        puStack_158 = auStack_e8;
        unnamed_function_5755(&uStack_150,&uStack_208);
        uStack_210 = CONCAT44(uStack_124,uStack_128);
        uStack_238 = uStack_150;
        auStack_230 = auStack_148;
        auStack_220 = auStack_138;
        unnamed_function_5354(piVar14,&uStack_210,&uStack_238);
        piVar14 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        piStack_d8 = (int *)0x0;
        piStack_d4 = (int *)0x0;
        uStack_d0 = 0;
        piStack_cc = (int *)0x0;
        auStack_e8 = ZEXT816(0);
        if (((puVar13[1] != 0) &&
            (unnamed_function_7943(puVar13[1],0x20), piVar14 = piStack_c4, piStack_c4 != (int *)0x0)
            ) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar14 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar6 = piVar14[2];
          if ((iVar6 == 0) || (piVar14[2] = iVar6 + -1, iVar6 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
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
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        uVar4 = CONCAT44(uVar5,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar6 = piStack_c[2];
        if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
        iVar6 = piStack_14[2];
        if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7924   WASM index 7924  Address 0x808082dc */

void unnamed_function_7924(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined4 param2_00;
  int *piVar3;
  int iVar4;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf;
  uStack_8 = 0x13a942;
  param2_00 = *param2;
  auStack_d8[0] = 2;
  auStack_d0 = ZEXT816(0);
  auStack_c0 = ZEXT816(0);
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
  auStack_b0 = *pauVar2;
  uStack_a0 = *(undefined4 *)pauVar2[1];
  iStack_9c = *(int *)(pauVar2[1] + 4);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_98 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_94 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_90 = *(undefined4 *)pauVar2[2];
  iStack_8c = *(int *)(pauVar2[2] + 4);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_88 = 2;
  auStack_80 = ZEXT816(0);
  auStack_70 = ZEXT816(0);
  pauVar2 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  auStack_60 = *pauVar2;
  uStack_50 = *(undefined4 *)pauVar2[1];
  iStack_4c = *(int *)(pauVar2[1] + 4);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_44 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)pauVar2[2];
  iStack_3c = *(int *)(pauVar2[2] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_34 = 4;
  puStack_38 = auStack_d8;
  uStack_e0 = CONCAT44(4,puStack_38);
  unnamed_function_5755(&uStack_30,&uStack_e0);
  uStack_e8 = CONCAT44(uStack_4,uStack_8);
  uStack_110 = uStack_30;
  auStack_108 = auStack_28;
  auStack_f8 = auStack_18;
  unnamed_function_5359(param1,param2_00,&uStack_e8,&uStack_110);
  iVar1 = 0xa0;
  do {
    piVar3 = *(int **)(auStack_d8 + iVar1 + -4);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)&uStack_e8 + iVar1 + 4);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_f8 + iVar1 + 0xc);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar1 = iVar1 + -0x28;
  } while (iVar1 != 0);
  return;
}



/* F7925   WASM index 7925  Address 0x80808629 */

void unnamed_function_7925(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 param1_00;
  undefined4 uVar9;
  undefined4 param1_01;
  int iVar10;
  int iVar11;
  double dVar12;
  longlong lVar13;
  int *piVar14;
  uint uVar15;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  bVar1 = false;
  piVar14 = (int *)*param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar12 = (double)lVar13;
  }
  unnamed_function_5280(dVar12);
  uVar4 = unnamed_function_7012(param3,1);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar12 = (double)lVar13;
  }
  uVar6 = unnamed_function_5280(dVar12);
  uVar4 = (undefined4)((ulonglong)dVar12 >> 0x20);
  pcVar7 = (char *)unnamed_function_7012(param3,1);
  if ((-1 < (int)uVar6) && (*pcVar7 == '\x02')) {
    uVar8 = unnamed_function_7012(param3,0);
    auStack_28[0] = 2;
    auStack_20 = ZEXT816(0);
    _auStack_10 = ZEXT816(0);
    iVar5 = unnamed_function_5759(uVar8,auStack_28);
    piVar2 = piStack_4;
    if ((iVar5 == 0) || (*(char *)(piVar14[1] + 0x80c) != '\x01')) {
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    else {
      uVar15 = *(uint *)(piVar14[1] + 0x804);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (uVar6 < uVar15) {
        bVar1 = *(int *)(*(int *)(piVar14[1] + 0x800) + uVar6 * 0xd8 + 4) != 0;
        goto code_r0x80808e58;
      }
    }
    uVar8 = unnamed_function_7012(param3,0);
    auStack_20 = ZEXT816(0x3ff0000000000000);
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    iVar5 = unnamed_function_5759(uVar8,auStack_28);
    piVar2 = piStack_4;
    if ((iVar5 == 0) || (*(char *)(piVar14[1] + 0x81c) != '\x01')) {
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
    }
    else {
      uVar15 = *(uint *)(piVar14[1] + 0x814);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (uVar6 < uVar15) {
        bVar1 = false;
        iVar5 = *(int *)(piVar14[1] + 0x810) + uVar6 * 0xe0;
        if (*(char *)(iVar5 + 0xd8) == '\x01') {
          bVar1 = *(int *)(iVar5 + 4) != 0;
        }
        goto code_r0x80808e58;
      }
    }
    uVar8 = unnamed_function_7012(param3,0);
    auStack_20 = ZEXT816(0x4008000000000000);
    auStack_28[0] = 2;
    _auStack_10 = ZEXT816(0);
    iVar5 = unnamed_function_5759(uVar8,auStack_28);
    piVar2 = piStack_4;
    if ((iVar5 == 0) || (*(char *)(piVar14[1] + 0x82c) != '\x01')) {
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      bVar1 = false;
    }
    else {
      uVar15 = *(uint *)(piVar14[1] + 0x824);
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_10._4_4_;
      if (((int *)auStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar8 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar8 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      bVar1 = false;
      if ((uVar6 < uVar15) &&
         (iVar5 = *(int *)(piVar14[1] + 0x820) + uVar6 * 0xe0, *(char *)(iVar5 + 0xd8) == '\x01')) {
        bVar1 = *(int *)(iVar5 + 4) != 0;
      }
    }
  }
code_r0x80808e58:
  uVar3 = CONCAT44(uVar4,auStack_28);
  (**(code **)((ulonglong)(uint)piVar14[4] * 4))(uVar3,piVar14 + 2,param3);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar8 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_20._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  iVar5 = *(int *)(*piVar14 + 0x180);
  if (iVar5 != 0) {
    uVar8 = unnamed_function_7012(param3,0);
    param1_00 = unnamed_function_7012(param3,1);
    uVar9 = unnamed_function_7012(param3,2);
    param1_01 = unnamed_function_7012(param3,3);
    if (bVar1) {
      uStack_58 = 2;
      uStack_50 = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      iVar10 = unnamed_function_5759(uVar9,&uStack_58);
      piVar14 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar14 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar14 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (iVar10 != 0) {
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_50 = 0x3ff0000000000000;
        uStack_58 = 2;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        iVar10 = 0;
        iVar11 = unnamed_function_5759(uVar8,&uStack_58);
        if (iVar11 != 0) {
          auStack_80[0] = 2;
          auStack_78 = ZEXT816(0);
          _auStack_68 = ZEXT816(0);
          iVar10 = unnamed_function_5759(param1_01,auStack_80);
          piVar14 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = piVar14[2];
            if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_68._4_4_;
          if (((int *)auStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_78._12_4_;
          if (((int *)auStack_78._12_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_78._12_4_ + 4),
             *(int *)(auStack_78._12_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_78._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        piVar14 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (iVar10 != 0) {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_58 = 0;
          uStack_57 = 0;
          uStack_50 = 0;
          if (((*(int *)(iVar5 + 4) != 0) &&
              (unnamed_function_7943(*(int *)(iVar5 + 4),8), piVar14 = piStack_34,
              piStack_34 != (int *)0x0)) &&
             (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_50 = 0x3ff0000000000000;
        uStack_58 = 2;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        iVar10 = 0;
        iVar11 = unnamed_function_5759(uVar8,&uStack_58);
        if (iVar11 != 0) {
          auStack_78 = ZEXT816(0x401c000000000000);
          auStack_80[0] = 2;
          _auStack_68 = ZEXT816(0);
          iVar10 = unnamed_function_5759(param1_01,auStack_80);
          piVar14 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = piVar14[2];
            if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_68._4_4_;
          if (((int *)auStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_78._12_4_;
          if (((int *)auStack_78._12_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_78._12_4_ + 4),
             *(int *)(auStack_78._12_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_78._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        piVar14 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (iVar10 != 0) {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_58 = 0;
          uStack_57 = 0;
          uStack_50 = 0;
          if (((*(int *)(iVar5 + 4) != 0) &&
              (unnamed_function_7943(*(int *)(iVar5 + 4),0x1f), piVar14 = piStack_34,
              piStack_34 != (int *)0x0)) &&
             (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_50 = 0x3ff0000000000000;
        uStack_58 = 2;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        iVar10 = 0;
        iVar11 = unnamed_function_5759(uVar8,&uStack_58);
        if (iVar11 != 0) {
          auStack_78 = ZEXT816(0x4010000000000000);
          auStack_80[0] = 2;
          _auStack_68 = ZEXT816(0);
          iVar10 = unnamed_function_5759(param1_01,auStack_80);
          piVar14 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = piVar14[2];
            if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_68._4_4_;
          if (((int *)auStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar9 = auStack_78._12_4_;
          if (((int *)auStack_78._12_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_78._12_4_ + 4),
             *(int *)(auStack_78._12_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_78._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar9 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar9);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        piVar14 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (iVar10 != 0) {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_58 = 0;
          uStack_57 = 0;
          uStack_50 = 0;
          if (((*(int *)(iVar5 + 4) != 0) &&
              (unnamed_function_7943(*(int *)(iVar5 + 4),0x18), piVar14 = piStack_34,
              piStack_34 != (int *)0x0)) &&
             (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar10 = piVar14[2];
            if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        uStack_58 = 2;
        uStack_50 = 0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        iVar10 = 0;
        iVar11 = unnamed_function_5759(uVar8,&uStack_58);
        if (iVar11 != 0) {
          auStack_80[0] = 2;
          auStack_78 = ZEXT816(0);
          _auStack_68 = ZEXT816(0);
          iVar10 = 1;
          iVar11 = unnamed_function_5759(param1_01,auStack_80);
          if (iVar11 == 0) {
            auStack_a8[0] = 2;
            auStack_a0 = ZEXT816(0);
            _auStack_90 = ZEXT816(0);
            iVar10 = unnamed_function_5759(param1_00,auStack_a8);
            piVar14 = piStack_84;
            if ((piStack_84 != (int *)0x0) &&
               (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar11 = piVar14[2];
              if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
                uVar3 = CONCAT44(uVar4,piVar14);
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar8 = auStack_90._4_4_;
            if (((int *)auStack_90._4_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_90._4_4_ + 4),
               *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,auStack_90._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar11 = *(int *)(uVar8 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar3 = CONCAT44(uVar4,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
            uVar8 = auStack_a0._12_4_;
            if (((int *)auStack_a0._12_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_a0._12_4_ + 4),
               *(int *)(auStack_a0._12_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,auStack_a0._12_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._12_4_ + 8) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              iVar11 = *(int *)(uVar8 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
                uVar3 = CONCAT44(uVar4,uVar8);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
                uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
              }
            }
          }
          piVar14 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_5c);
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = piVar14[2];
            if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_68._4_4_;
          if (((int *)auStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_68._4_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar8 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          uVar8 = auStack_78._12_4_;
          if (((int *)auStack_78._12_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_78._12_4_ + 4),
             *(int *)(auStack_78._12_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,auStack_78._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._12_4_ + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar11 = *(int *)(uVar8 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
              uVar3 = CONCAT44(uVar4,uVar8);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
        }
        piVar14 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        piVar14 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_44);
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          iVar11 = piVar14[2];
          if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
            uVar3 = CONCAT44(uVar4,piVar14);
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
          }
        }
        if (iVar10 != 0) {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          uStack_40 = 0;
          piStack_3c = (int *)0x0;
          uStack_58 = 0;
          uStack_57 = 0;
          uStack_50 = 0;
          if (((*(int *)(iVar5 + 4) != 0) &&
              (unnamed_function_7943(*(int *)(iVar5 + 4),9), piVar14 = piStack_34,
              piStack_34 != (int *)0x0)) &&
             (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_34);
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar14[2];
            if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_3c;
          if ((piStack_3c != (int *)0x0) &&
             (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
            uVar3 = CONCAT44(uVar4,piStack_3c);
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
            uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            iVar5 = piVar14[2];
            if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
              uVar3 = CONCAT44(uVar4,piVar14);
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar3);
              uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
            }
          }
          piVar14 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(CONCAT44(uVar4,piStack_44));
            iVar5 = piVar14[2];
            if ((iVar5 == 0) || (piVar14[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7926   WASM index 7926  Address 0x8080a1cf */

/* WARNING: Removing unreachable block (ram,0x8080a34e) */
/* WARNING: Removing unreachable block (ram,0x8080a361) */
/* WARNING: Removing unreachable block (ram,0x8080a379) */
/* WARNING: Removing unreachable block (ram,0x8080a385) */
/* WARNING: Removing unreachable block (ram,0x8080a377) */
/* WARNING: Removing unreachable block (ram,0x8080a388) */
/* WARNING: Removing unreachable block (ram,0x8080a35f) */
/* WARNING: Removing unreachable block (ram,0x8080a3a3) */
/* WARNING: Removing unreachable block (ram,0x8080a3b6) */
/* WARNING: Removing unreachable block (ram,0x8080a3ce) */
/* WARNING: Removing unreachable block (ram,0x8080a3da) */
/* WARNING: Removing unreachable block (ram,0x8080a3cc) */
/* WARNING: Removing unreachable block (ram,0x8080a3dd) */
/* WARNING: Removing unreachable block (ram,0x8080a3b4) */
/* WARNING: Removing unreachable block (ram,0x8080a3f6) */
/* WARNING: Removing unreachable block (ram,0x8080a409) */
/* WARNING: Removing unreachable block (ram,0x8080a421) */
/* WARNING: Removing unreachable block (ram,0x8080a42d) */
/* WARNING: Removing unreachable block (ram,0x8080a41f) */
/* WARNING: Removing unreachable block (ram,0x8080a430) */
/* WARNING: Removing unreachable block (ram,0x8080a407) */

void unnamed_function_7926(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param2;
  (**(code **)((ulonglong)(uint)piVar1[3] * 4))(auStack_28,piVar1 + 1,param3);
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
  if (*(int *)(*piVar1 + 0x180) != 0) {
    unnamed_function_7953(*(int *)(*piVar1 + 0x180),0x11);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F7927   WASM index 7927  Address 0x8080a481 */

undefined4 unnamed_function_7927(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x1c3b1c;
  *(undefined1 *)param1[0x62] = 0;
  if (param1[0x61] != 0) {
    unnamed_function_6985(param1[0x61]);
  }
  piVar2 = (int *)param1[99];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *param1 = 0x194d2c;
  piVar2 = (int *)param1[0x5f];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x5d];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x5b];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = unnamed_function_5373(param1);
  return uVar1;
}



/* F7928   WASM index 7928  Address 0x8080a612 */

void unnamed_function_7928(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7927(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F7929   WASM index 7929  Address 0x8080a61e */

void unnamed_function_7929(int param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_48;
  int *apiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x24) == '\x01') {
    *(undefined1 *)(param1 + 0x31) = 1;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 8;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)(piStack_1c + 5) = 0;
    piStack_1c[3] = 0x6f436e69;
    piStack_1c[4] = 0x7461626d;
    uStack_4 = 1;
    _auStack_18 = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_30;
    uStack_48 = CONCAT44(1,puStack_8);
    unnamed_function_5351(param1,&uStack_48);
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar1 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (*(int *)(param1 + 0x180) != 0) {
      *(undefined1 *)(*(int *)(param1 + 0x180) + 0xd) = 1;
    }
    if (*(int *)(param1 + 0x184) != 0) {
      unnamed_function_6985(*(int *)(param1 + 0x184));
    }
    iVar2 = *(int *)(param1 + 0x188);
    piVar3 = *(int **)(param1 + 0x18c);
    if (piVar3 != (int *)0x0) {
      piVar3[2] = piVar3[2] + 2;
    }
    iStack_34 = 0x1c3b44;
    uStack_38 = 0x237d;
    apiStack_40[0] = (int *)export::_Znwm(0xc);
    apiStack_40[0][2] = (int)piVar3;
    apiStack_40[0][1] = iVar2;
    *apiStack_40[0] = param1;
    uVar1 = unnamed_function_6984(apiStack_40,5000.0);
    *(undefined4 *)(param1 + 0x184) = uVar1;
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apiStack_40[0]);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F7930   WASM index 7930  Address 0x8080a8aa */

void unnamed_function_7930(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)*param1;
  if (puVar2[2] != 0) {
    piVar3 = (int *)*puVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[2]);
    if (piVar1 != (int *)0x0) {
      if (((char *)puVar2[1] != (char *)0x0) && (*(char *)puVar2[1] == '\x01')) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
      iVar4 = piVar1[1];
      piVar1[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F7931   WASM index 7931  Address 0x8080a93f */

void unnamed_function_7931(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 0x184) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x184));
    *(undefined4 *)(param1 + 0x184) = 0;
  }
  if (*(char *)(param1 + 0x31) == '\x01') {
    *(undefined1 *)(param1 + 0x31) = 0;
    uStack_28 = 0;
    auStack_30[0] = 3;
    piStack_1c = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_1c + 0x17) = 8;
    *piStack_1c = 0x174328;
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *(undefined1 *)(piStack_1c + 5) = 0;
    piStack_1c[3] = 0x6f436e69;
    piStack_1c[4] = 0x7461626d;
    uStack_4 = 1;
    _auStack_18 = ZEXT816(0);
    piStack_20 = piStack_1c + 3;
    puStack_8 = auStack_30;
    uStack_38 = CONCAT44(1,puStack_8);
    unnamed_function_5351(param1,&uStack_38);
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
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(int *)(param1 + 0x180) != 0) {
      *(undefined1 *)(*(int *)(param1 + 0x180) + 0xd) = 0;
    }
  }
  return;
}



/* F7932   WASM index 7932  Address 0x8080ab22 */

void unnamed_function_7932(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x145304;
  uStack_30 = 1;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x600145304;
  uStack_f0 = CONCAT71(uStack_2f,1);
  iVar3 = param1 + 0x60;
  unnamed_function_7016(iVar3,&uStack_c8,&uStack_f0);
  uStack_34 = 6;
  uStack_38 = 0x13ae84;
  uStack_60 = 2;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_118 = ZEXT816(0);
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x60013ae84;
  uStack_120 = CONCAT71(uStack_5f,2);
  unnamed_function_7016(iVar3,&uStack_f8,&uStack_120);
  uStack_64 = 4;
  uStack_68 = 0x147931;
  uStack_90 = 2;
  auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  auStack_148 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x400147931;
  uStack_150 = CONCAT71(uStack_8f,2);
  unnamed_function_7016(iVar3,&uStack_128,&uStack_150);
  uStack_b8 = 0;
  auStack_c0[0] = 3;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 8;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)(piStack_ac + 5) = 0;
  piStack_ac[3] = 0x74736e69;
  piStack_ac[4] = 0x65636e61;
  uStack_94 = 1;
  _auStack_a8 = ZEXT816(0);
  piStack_b0 = piStack_ac + 3;
  puStack_98 = auStack_c0;
  uStack_158 = CONCAT44(1,puStack_98);
  unnamed_function_5351(param1,&uStack_158);
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7933   WASM index 7933  Address 0x8080aec8 */

void unnamed_function_7933(int param1)

{
  if (*(int *)(param1 + 0x184) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x184));
    *(undefined4 *)(param1 + 0x184) = 0;
  }
  unnamed_function_5900(param1);
  return;
}



/* F7934   WASM index 7934  Address 0x8080aeeb */

void unnamed_function_7934(int *param1,int *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  param1[0] = 0;
  param1[1] = 0;
  param1[2] = 0;
  uVar3 = param2[1];
  if (uVar3 != 0) {
    if (0x5555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined4 *)*param2;
    puVar5 = puVar4 + uVar3 * 0xc;
    puVar2 = (undefined4 *)export::_Znwm(uVar3 * 0x30);
    param1[2] = uVar3;
    param1[1] = 0;
    *param1 = (int)puVar2;
    puVar1 = puVar2;
    do {
      *puVar2 = *puVar4;
      *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar4 + 2);
      iVar6 = puVar4[7];
      puVar2[7] = iVar6;
      puVar2[6] = puVar4[6];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar2[8] = puVar4[8];
      iVar6 = puVar4[9];
      puVar2[9] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar2[10] = puVar4[10];
      iVar6 = puVar4[0xb];
      puVar2[0xb] = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (puVar4 != puVar5);
    param1[1] = ((int)puVar1 - *param1) / 0x30;
  }
  return;
}



/* F7935   WASM index 7935  Address 0x8080b030 */

undefined8 * unnamed_function_7935(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F7936   WASM index 7936  Address 0x8080b064 */

void unnamed_function_7936(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F7937   WASM index 7937  Address 0x8080b0a6 */

void unnamed_function_7937(undefined4 param1,char *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  int iStack_60;
  int iStack_5c;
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
  
  if (*param2 != '\x05') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param2,auStack_28);
    piVar10 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  uVar5 = unnamed_function_14745(param1);
  if (uVar5 < 0x7fffffef) {
    puVar7 = puVar4 + 3;
    if (uVar5 < 0xb) {
      *(char *)((int)puVar4 + 0x17) = (char)uVar5;
      puVar6 = puVar7;
    }
    else {
      puVar6 = (undefined4 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      puVar4[5] = (uVar5 & 0x7ffffff0) + 0x80000010;
      puVar4[4] = uVar5;
      puVar4[3] = puVar6;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,param1,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar5) = 0;
    auStack_40 = ZEXT816(0);
    uStack_98 = CONCAT44(uStack_2c,uStack_30);
    auStack_c0._1_7_ = uStack_57;
    auStack_c0[0] = uStack_58;
    auStack_c0._8_8_ = uStack_50;
    uStack_b0 = CONCAT44(puVar4,puVar7);
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_48 = puVar7;
    puStack_44 = puVar4;
    unnamed_function_7016(auStack_28,&uStack_98,auStack_c0);
    piVar10 = (int *)0x1c0b84;
    if (*param2 == '\x05') {
      piVar10 = *(int **)(param2 + 0x20);
    }
    iVar8 = piVar10[1];
    if (iVar8 != 0) {
      iVar9 = *piVar10;
      iVar3 = 0;
      do {
        piVar10 = (int *)(iVar3 + iVar9);
        uStack_88 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),0);
        uStack_80 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),8);
        iStack_78 = piVar10[8];
        iStack_74 = piVar10[9];
        iVar11 = (int)*(char *)((int)piVar10 + 0xb);
        iStack_5c = piVar10[1];
        if (-1 < iVar11) {
          iStack_5c = iVar11;
        }
        iStack_60 = *piVar10;
        if (-1 < iVar11) {
          iStack_60 = (int)piVar10;
        }
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        iStack_70 = piVar10[10];
        iStack_6c = piVar10[0xb];
        uVar1 = *(undefined8 *)(piVar10 + 10);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        iStack_68 = piVar10[0xc];
        iStack_64 = piVar10[0xd];
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_c8 = CONCAT44(iStack_5c,iStack_60);
        uStack_f0 = uStack_88;
        auStack_e8._8_4_ = iStack_78;
        auStack_e8._0_8_ = uStack_80;
        auStack_e8._12_4_ = iStack_74;
        auStack_d8._8_4_ = iStack_68;
        auStack_d8._0_8_ = uVar1;
        auStack_d8._12_4_ = iStack_64;
        unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
        iVar3 = iVar3 + 0x38;
      } while (iVar8 * 0x38 != iVar3);
    }
    uStack_8c = 0xb;
    uStack_90 = 0x13d078;
    uStack_f8 = 0xb0013d078;
    unnamed_function_6993(&uStack_f8,auStack_28);
    piVar10 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar10 = *(int **)(param2 + 0x24);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param2 + 0x1c);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param2 + 0x14);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7938   WASM index 7938  Address 0x8080b755 */

void unnamed_function_7938(undefined4 param1,char *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  int iStack_60;
  int iStack_5c;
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
  
  if (*param2 != '\x05') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param2,auStack_28);
    piVar10 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  uVar5 = unnamed_function_14745(param1);
  if (uVar5 < 0x7fffffef) {
    puVar7 = puVar4 + 3;
    if (uVar5 < 0xb) {
      *(char *)((int)puVar4 + 0x17) = (char)uVar5;
      puVar6 = puVar7;
    }
    else {
      puVar6 = (undefined4 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
      puVar4[5] = (uVar5 & 0x7ffffff0) + 0x80000010;
      puVar4[4] = uVar5;
      puVar4[3] = puVar6;
    }
    if (uVar5 != 0) {
      memory_copy(0,0,uVar5,param1,puVar6);
    }
    *(undefined1 *)((int)puVar6 + uVar5) = 0;
    auStack_40 = ZEXT816(0);
    uStack_98 = CONCAT44(uStack_2c,uStack_30);
    auStack_c0._1_7_ = uStack_57;
    auStack_c0[0] = uStack_58;
    auStack_c0._8_8_ = uStack_50;
    uStack_b0 = CONCAT44(puVar4,puVar7);
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_48 = puVar7;
    puStack_44 = puVar4;
    unnamed_function_7016(auStack_28,&uStack_98,auStack_c0);
    piVar10 = (int *)0x1c0b84;
    if (*param2 == '\x05') {
      piVar10 = *(int **)(param2 + 0x20);
    }
    iVar8 = piVar10[1];
    if (iVar8 != 0) {
      iVar9 = *piVar10;
      iVar3 = 0;
      do {
        piVar10 = (int *)(iVar3 + iVar9);
        uStack_88 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),0);
        uStack_80 = SUB168(*(undefined1 (*) [16])(piVar10 + 4),8);
        iStack_78 = piVar10[8];
        iStack_74 = piVar10[9];
        iVar11 = (int)*(char *)((int)piVar10 + 0xb);
        iStack_5c = piVar10[1];
        if (-1 < iVar11) {
          iStack_5c = iVar11;
        }
        iStack_60 = *piVar10;
        if (-1 < iVar11) {
          iStack_60 = (int)piVar10;
        }
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        iStack_70 = piVar10[10];
        iStack_6c = piVar10[0xb];
        uVar1 = *(undefined8 *)(piVar10 + 10);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        iStack_68 = piVar10[0xc];
        iStack_64 = piVar10[0xd];
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_c8 = CONCAT44(iStack_5c,iStack_60);
        uStack_f0 = uStack_88;
        auStack_e8._8_4_ = iStack_78;
        auStack_e8._0_8_ = uStack_80;
        auStack_e8._12_4_ = iStack_74;
        auStack_d8._8_4_ = iStack_68;
        auStack_d8._0_8_ = uVar1;
        auStack_d8._12_4_ = iStack_64;
        unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
        iVar3 = iVar3 + 0x38;
      } while (iVar8 * 0x38 != iVar3);
    }
    uStack_8c = 0xe;
    uStack_90 = 0x145ecf;
    uStack_f8 = 0xe00145ecf;
    unnamed_function_6993(&uStack_f8,auStack_28);
    piVar10 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar2 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar8 = *(int *)(uVar2 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar2 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar10 = *(int **)(param2 + 0x24);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param2 + 0x1c);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(param2 + 0x14);
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7939   WASM index 7939  Address 0x8080be04 */

int unnamed_function_7939(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  int iStack_4;
  
  if (*(char *)(param1 + 0x7d) == '\x01') {
    *(undefined1 *)(param1 + 0x7d) = 0;
    iStack_14 = 0x1743cc;
    uStack_18 = 0x22a5;
    unnamed_function_13708(auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
  }
  if (*(char *)(param1 + 0x9f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x94));
  }
  iStack_4 = param1 + 0x88;
  unnamed_function_4894(&iStack_4,*(undefined4 *)(param1 + 0x8c));
  if (*(int *)(param1 + 100) != 0) {
    *(undefined4 *)(param1 + 0x68) = 0;
    unnamed_function_14769(*(int *)(param1 + 100));
  }
  iStack_4 = param1 + 0x50;
  unnamed_function_4767(&iStack_4,*(undefined4 *)(param1 + 0x54));
  iStack_4 = param1 + 0x44;
  unnamed_function_4767(&iStack_4,*(undefined4 *)(param1 + 0x48));
  iStack_4 = param1 + 0x38;
  unnamed_function_4767(&iStack_4,*(undefined4 *)(param1 + 0x3c));
  piVar1 = *(int **)(param1 + 0x34);
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F7940   WASM index 7940  Address 0x8080bf4b */

int unnamed_function_7940(int param1)

{
  undefined4 uVar1;
  int *param1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  **(undefined1 **)(param1 + 0x2424) = 0;
  param1_00 = (int *)(param1 + 0x2c);
  unnamed_function_7722(param1_00);
  iVar3 = *(int *)(param1 + 0x38);
  iVar4 = *(int *)(iVar3 + 0x34);
  if (iVar4 == 0) {
    uVar1 = 0;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
      piVar2 = (int *)0x0;
    }
    else {
      uVar1 = *(undefined4 *)(iVar3 + 0x30);
    }
  }
  iVar3 = unnamed_function_7906(uVar1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x180) == *(int *)(param1 + 0x38))) {
    *(undefined4 *)(iVar3 + 0x180) = 0;
  }
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x2437) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x242c));
  }
  piVar2 = *(int **)(param1 + 0x2428);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iStack_4 = param1 + 0x23c8;
  unnamed_function_7941(&iStack_4);
  if ((*(char *)(param1 + 0x23c4) == '\x01') && (*(char *)(param1 + 0x23bf) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x23b4));
  }
  iVar3 = *(int *)(param1 + 0x22e4);
  *(undefined4 *)(param1 + 0x22e4) = 0;
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x22e0);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x2270) != 0) {
    *(undefined4 *)(param1 + 0x2274) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2270));
  }
  if (*(char *)(param1 + 0x14b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x140));
  }
  piVar2 = *(int **)(param1 + 0x10c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x107) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xfc));
  }
  if (*(char *)(param1 + 0xfb) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xf0));
  }
  if (*(char *)(param1 + 0xdb) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xd0));
  }
  iVar3 = *(int *)(param1 + 0x38);
  *(undefined4 *)(param1 + 0x38) = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_7939(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = *param1_00;
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (*(int *)(param1 + 0x30) != 0) {
      iVar4 = *(int *)(param1 + 0x30) << 3;
      do {
        piVar2 = *(int **)(iVar4 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar5 = piVar2[2];
          if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *param1_00;
    }
    *(int *)(param1 + 0x30) = iVar3 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  return param1;
}



/* F7941   WASM index 7941  Address 0x8080c32d */

void unnamed_function_7941(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar4 = iVar2;
    if (piVar1[1] != 0) {
      iVar3 = piVar1[1] * 0x1c;
      do {
        iVar4 = iVar3 + iVar2;
        if (*(char *)(iVar4 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x14));
        }
        piVar5 = *(int **)(iVar4 + -0x18);
        if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar4 = piVar5[2];
          if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar3 = iVar3 + -0x1c;
      } while (iVar3 != 0);
      iVar3 = *(int *)*param1;
      iVar4 = *piVar1;
    }
    piVar1[1] = (iVar2 - iVar4) / 0x1c;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F7942   WASM index 7942  Address 0x8080c411 */

void unnamed_function_7942(undefined4 *param1,char *param2)

{
  undefined4 in_register_20000014;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  double dStack_18;
  undefined1 auStack_10 [16];
  
  puVar2 = (undefined4 *)*param1;
  if ((puVar2[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[1]), piVar1 != (int *)0x0
     )) {
    if ((((char *)*puVar2 != (char *)0x0) &&
        (((*(char *)*puVar2 == '\x01' && (*param2 == '\x01')) &&
         (piVar3 = *(int **)(puVar2[2] + 0x22e4), piVar3 != (int *)0x0)))) &&
       (piVar4 = (int *)*piVar3, piVar4 == (int *)puVar2[3])) {
      *(undefined1 *)(piVar3 + 2) = 1;
      iVar5 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 0xc) * 4))(piVar4);
      if (iVar5 != 0) {
        auStack_10 = *(undefined1 (*) [16])(piVar3 + 6);
        dStack_18 = -*(double *)(piVar3 + 4);
        (**(code **)((ulonglong)*(uint *)(*(int *)*piVar3 + 0x10) * 4))
                  ((int *)*piVar3,CONCAT44(in_register_20000014,&dStack_18));
        (**(code **)((ulonglong)*(uint *)(*(int *)*piVar3 + 0x18) * 4))
                  ((int *)*piVar3,-*(double *)(piVar3 + 10),*(undefined8 *)(piVar3 + 0xc),
                   *(undefined8 *)(piVar3 + 0xe));
      }
    }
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
  return;
}



/* F7943   WASM index 7943  Address 0x8080c532 */

void unnamed_function_7943(undefined4 *param1,uint param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  double dStack_18;
  undefined8 uStack_10;
  double dStack_8;
  
  if (param2 == 1) {
    iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x34) * 4))((int *)*param1);
    if (iVar2 == 0) {
      return;
    }
    unnamed_function_7629(&dStack_18,param1);
    if (SQRT((dStack_8 - *(double *)(param1 + 0x8a4)) * (dStack_8 - *(double *)(param1 + 0x8a4)) +
             (dStack_18 - *(double *)(param1 + 0x8a0)) * (dStack_18 - *(double *)(param1 + 0x8a0)) +
             0.0) <= 5.0) {
      return;
    }
    *(double *)(param1 + 0x85a) = (double)iVar2;
    unnamed_function_7629(&dStack_18,param1);
    *(double *)(param1 + 0x8a4) = dStack_8;
    auVar1._8_8_ = uStack_10;
    auVar1._0_8_ = dStack_18;
    *(undefined1 (*) [16])(param1 + 0x8a0) = auVar1;
    return;
  }
  if (((param2 != 2) && (param2 != 3)) && (param2 != 4)) {
    if (param2 == 5) {
      *(double *)(param1 + 0x862) = *(double *)(param1 + 0x862) + 1.0;
      return;
    }
    if (((((((param2 != 6) && (param2 != 7)) && ((param2 != 8 && ((param2 != 9 && (param2 != 10)))))
           ) && (param2 != 0xb)) &&
         (((((param2 != 0xc && (param2 != 0xd)) && (param2 != 0xe)) &&
           ((param2 != 0xf && (param2 != 0x10)))) &&
          ((param2 != 0x11 && ((param2 != 0x12 && (param2 != 0x13)))))))) &&
        ((param2 != 0x14 && ((param2 != 0x15 && (param2 != 0x16)))))) &&
       ((param2 == 0x17 ||
        ((((param2 != 0x18 && (param2 != 0x19)) && (param2 != 0x1a)) &&
         ((param2 != 0x1b && (param2 == 0x1c)))))))) {
      *(undefined8 *)(param1 + param2 * 2 + 0x858) = 0x3ff0000000000000;
      *(undefined1 *)(param1 + 3) = 0;
      *(undefined1 *)(param1 + 5) = 0;
      return;
    }
  }
  if (param2 < 0x22) {
    *(undefined8 *)(param1 + param2 * 2 + 0x858) = 0x3ff0000000000000;
  }
  return;
}



/* F7944   WASM index 7944  Address 0x8080c665 */

undefined4 * unnamed_function_7944(int param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = *(int *)(param1 + 4);
  uVar3 = iVar2 + 1;
  if (0x9249249 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar5 = *(uint *)(param1 + 8) << 1;
  if (uVar5 <= uVar3) {
    uVar5 = uVar3;
  }
  uVar3 = 0x9249249;
  if (*(uint *)(param1 + 8) < 0x4924924) {
    uVar3 = uVar5;
  }
  if (uVar3 < 0x924924a) {
    iStack_10 = export::_Znwm(uVar3 * 0x1c);
    puVar4 = (undefined4 *)(iStack_10 + iVar2 * 0x1c);
    *puVar4 = *param2;
    iVar2 = param2[1];
    puVar4[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puStack_c = puVar4;
    uStack_4 = uVar3;
    if (*(char *)((int)param2 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar4 + 2,param2[2],param2[3]);
    }
    else {
      puVar4[4] = param2[4];
      *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(param2 + 2);
    }
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(param2 + 6);
    puVar4[5] = param2[5];
    iStack_8 = 1;
    unnamed_function_7691(&iStack_10,param1,param1 + 4,param1 + 8);
    puVar1 = puStack_c;
    if (iStack_8 != 0) {
      iVar2 = iStack_8 * 0x1c;
      do {
        if (*(char *)((int)puVar1 + iVar2 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar1 + iVar2 + -0x14));
        }
        piVar6 = *(int **)((int)puVar1 + iVar2 + -0x18);
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar2 = iVar2 + -0x1c;
      } while (iVar2 != 0);
    }
    iStack_8 = ((int)puVar1 - (int)puStack_c) / 0x1c;
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar4 + 7;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F7945   WASM index 7945  Address 0x8080c85d */

void unnamed_function_7945(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (*(char *)((int)param1 + 0x23d6) == '\0') {
    *(undefined1 *)((int)param1 + 0x23d6) = 1;
    if ((undefined4 *)param1[0x8b9] != (undefined4 *)0x0) {
      piVar3 = *(int **)param1[0x8b9];
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x34) * 4))(piVar3);
      iVar2 = param1[0x8b9];
      param1[0x8b9] = 0;
      if (iVar2 != 0) {
        piVar3 = *(int **)(iVar2 + 4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        unnamed_function_14769(iVar2);
      }
    }
    if (param1[0x8b7] != 0) {
      unnamed_function_7732(param1[0x8b7]);
      piVar3 = (int *)param1[0x8b8];
      *(undefined8 *)(param1 + 0x8b7) = 0;
      if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    unnamed_function_7722(param1 + 0xb);
    unnamed_function_7688(param1);
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    uStack_28 = 5;
    puStack_4 = (undefined4 *)export::_Znwm(0x18);
    puStack_4[5] = 0;
    *puStack_4 = 0x174360;
    *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
    puStack_8 = puStack_4 + 3;
    uStack_d8 = CONCAT71(uStack_27,uStack_28);
    auStack_d0 = auStack_20;
    auStack_c0._8_4_ = puStack_8;
    auStack_c0._0_8_ = uStack_10;
    auStack_c0._12_4_ = puStack_4;
    unnamed_function_7938(0x147dbf,&uStack_d8);
    unnamed_function_7648(param1);
    if (param1[0x8c0] != 0) {
      unnamed_function_7646(param1[0x8c0]);
      param1[0x8c0] = 0;
    }
    iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x60) == '\x05')) {
      uStack_2c = 6;
      uStack_30 = 0x145304;
      uStack_58 = 1;
      auStack_50 = ZEXT816(0);
      auStack_40 = ZEXT816(0);
      auStack_100 = ZEXT816(0);
      auStack_f0 = ZEXT816(0);
      uStack_e0 = 0x600145304;
      uStack_108 = CONCAT71(uStack_57,1);
      unnamed_function_7016(iVar2 + 0x60,&uStack_e0,&uStack_108);
      uStack_80 = 0;
      auStack_88[0] = 3;
      piStack_74 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_74 + 0x17) = 8;
      *piStack_74 = 0x174328;
      piStack_74[1] = 0;
      piStack_74[2] = 0;
      *(undefined1 *)(piStack_74 + 5) = 0;
      piStack_74[3] = 0x74736e69;
      piStack_74[4] = 0x65636e61;
      uStack_5c = 1;
      _auStack_70 = ZEXT816(0);
      piStack_78 = piStack_74 + 3;
      puStack_60 = auStack_88;
      uStack_110 = CONCAT44(1,puStack_60);
      unnamed_function_5351(iVar2,&uStack_110);
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar2 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar2 + -1,
         iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar2 = *(int *)(uVar1 + 8);
        if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar3 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar2 = piVar3[2];
        if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    param1[0x8e6] = 0;
    *(undefined1 *)((int)param1 + 0x2a) = 1;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_b0 = 5;
    puStack_8c = (undefined4 *)export::_Znwm(0x18);
    puStack_8c[5] = 0;
    *puStack_8c = 0x174360;
    *(undefined1 (*) [16])(puStack_8c + 1) = ZEXT816(0);
    puStack_90 = puStack_8c + 3;
    uStack_138 = CONCAT71(uStack_af,uStack_b0);
    auStack_130._8_8_ = uStack_a0;
    auStack_130._0_8_ = uStack_a8;
    auStack_120._8_4_ = puStack_90;
    auStack_120._0_8_ = uStack_98;
    auStack_120._12_4_ = puStack_8c;
    unnamed_function_7937(0x132828,&uStack_138);
  }
  return;
}



/* F7946   WASM index 7946  Address 0x8080cd5d */

void unnamed_function_7946(undefined4 param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int aiStack_1cc [3];
  undefined8 uStack_1c0;
  undefined4 auStack_1b8 [2];
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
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
  longlong lStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  double dStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  double dStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  double dStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1a0 = 0;
  uStack_1b0 = 2;
  auStack_1b8[0] = 0x13cafc;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x145eea;
  uStack_170 = 0;
  uStack_180 = 1;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x13c4ba;
  uStack_140 = 0;
  uStack_150 = 1;
  auStack_138 = ZEXT816(0);
  uStack_120 = 1;
  uStack_128 = 0x14832f;
  dStack_1a8 = (double)(((uint)*(byte *)(param2 + 4) | (uint)*(byte *)(param2 + 5) << 1 |
                         (uint)*(byte *)(param2 + 6) << 2 | (uint)*(byte *)(param2 + 7) << 3 |
                         (uint)*(byte *)(param2 + 8) << 4 | (uint)*(byte *)(param2 + 9) << 5 |
                         (uint)*(byte *)(param2 + 10) << 6 | (uint)*(byte *)(param2 + 0xb) << 7) &
                        0xff | (uint)*(byte *)(param2 + 0xc) << 8 |
                        (uint)*(byte *)(param2 + 0xd) << 9 | (uint)*(byte *)(param2 + 0xe) << 10 |
                        (uint)*(byte *)(param2 + 0xf) << 0xb | (uint)*(byte *)(param2 + 0x10) << 0xc
                        | (uint)*(byte *)(param2 + 0x11) << 0xd |
                        (uint)*(byte *)(param2 + 0x12) << 0xe |
                        (uint)*(byte *)(param2 + 0x13) << 0xf |
                        (uint)*(byte *)(param2 + 0x14) << 0x10 |
                        (uint)*(byte *)(param2 + 0x15) << 0x11 |
                       (uint)*(byte *)(param2 + 0x16) << 0x12);
  dStack_178 = (double)*(byte *)(param2 + 0x2a);
  dStack_148 = (double)*(byte *)(param2 + 0x2b);
  uVar4 = 0x3ff00000;
  if (*(int *)(param2 + 0x2398) == 0) {
    uVar4 = 0;
  }
  lStack_118 = (ulonglong)uVar4 << 0x20;
  uStack_100 = 0;
  auStack_110 = ZEXT816(0);
  uStack_f8 = 0x13c4e6;
  uStack_f0 = 1;
  uStack_d0 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_c8 = 0x143463;
  uStack_c0 = 1;
  uStack_a0 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_98 = 0x1380e5;
  uStack_90 = 2;
  dStack_e8 = (double)*(byte *)(param2 + 0xac);
  dStack_b8 = (double)*(byte *)(param2 + 0xad);
  dStack_88 = (double)*(int *)(param2 + 0xa8);
  uStack_4 = 9;
  uStack_70 = 0;
  auStack_80 = ZEXT816(0);
  uStack_68 = 0x13fa12;
  uStack_60 = 1;
  uStack_40 = 0;
  auStack_50 = ZEXT816(0);
  uStack_38 = 0x132892;
  uStack_30 = 1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  puStack_8 = auStack_1b8;
  uStack_1c0 = CONCAT44(9,puStack_8);
  dStack_58 = (double)*(byte *)(param2 + 0x23d6);
  dStack_28 = (double)*(byte *)(param2 + 0x22d8);
  unnamed_function_5756(param1,&uStack_1c0);
  iVar1 = 0x1b0;
  do {
    piVar2 = *(int **)((int)auStack_1b8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_1cc + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_1cc + iVar1);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F7947   WASM index 7947  Address 0x8080d1bd */

void unnamed_function_7947(int param1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 *param1_00;
  int param3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined8 *param2;
  int iVar6;
  int iVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  unnamed_function_7946(auStack_38,param1);
  unnamed_function_7024(&pppuStack_c,auStack_38);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar6 = iStack_8;
  param1_00 = (undefined8 *)(param1 + 0x242c);
  cVar2 = uStack_4._3_1_;
  iVar5 = (int)uStack_4._3_1_;
  param3 = iStack_8;
  if (-1 < iVar5) {
    param3 = iVar5;
  }
  iVar7 = (int)*(char *)(param1 + 0x2437);
  iVar3 = *(int *)(param1 + 0x2430);
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if (param3 == iVar3) {
    ppppuVar4 = (undefined4 ****)pppuStack_c;
    if (-1 < iVar5) {
      ppppuVar4 = &pppuStack_c;
    }
    param2 = *(undefined8 **)param1_00;
    if (-1 < iVar7) {
      param2 = param1_00;
    }
    iVar3 = unnamed_function_14743(ppppuVar4,param2,param3);
    if (iVar3 == 0) goto code_r0x8080d501;
  }
  if (iVar7 < 0) {
    ppppuVar4 = (undefined4 ****)pppuStack_c;
    if (-1 < iVar5) {
      ppppuVar4 = &pppuStack_c;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,ppppuVar4,param3);
  }
  else if (iVar5 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,pppuStack_c,iVar6);
  }
  else {
    *(undefined4 *)(param1 + 0x2434) = uStack_4;
    *param1_00 = CONCAT44(iStack_8,pppuStack_c);
  }
  pppuStack_48 = pppuStack_c;
  iStack_44 = iStack_8;
  if (-1 < uStack_4._3_1_) {
    pppuStack_48 = &pppuStack_c;
    iStack_44 = (int)uStack_4._3_1_;
  }
  uStack_3c = 0xe;
  uStack_40 = 0x141852;
  uStack_50 = CONCAT44(iStack_44,pppuStack_48);
  unnamed_function_7018(auStack_38,&uStack_50,0);
  uStack_58 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_6993(&uStack_58,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piStack_1c[2];
    if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  cVar2 = uStack_4._3_1_;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar6 = piStack_24[2];
    if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, cVar2 = uStack_4._3_1_, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      cVar2 = uStack_4._3_1_;
    }
  }
code_r0x8080d501:
  if (cVar2 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F7948   WASM index 7948  Address 0x8080d523 */

void unnamed_function_7948(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  **(undefined1 **)(param1 + 0x58) = 0;
  piVar1 = *(int **)(param1 + 0x5c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = *(uint *)(*(int *)(param1 + 0x54) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x48));
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7949   WASM index 7949  Address 0x8080d5f8 */

undefined4 * unnamed_function_7949(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  iVar2 = param1[4];
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F7950   WASM index 7950  Address 0x8080d655 */

void unnamed_function_7950(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x10);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F7951   WASM index 7951  Address 0x8080d6ec */

void unnamed_function_7951(void)

{
  int iVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined8 uStack_48;
  undefined4 ***pppuStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  undefined8 uStack_8;
  
  if (cRam001eccf0 == '\0') {
    unnamed_function_14685(0x239c);
    cRam001eccf0 = '\x01';
  }
  if (cRam001eccf1 == '\0') {
    cRam001eccf1 = '\x01';
    pppuStack_c = (undefined4 ***)export::_Znwm(0x2db0);
    uStack_8 = -0x7fffd24fffffd25e;
    memory_fill(0,0x2da3,0,pppuStack_c);
    iVar2 = 0xcf91;
    iVar1 = 0;
    do {
      ppppuVar3 = (undefined4 ****)pppuStack_c;
      if (-1 < uStack_8) {
        ppppuVar3 = &pppuStack_c;
      }
      *(byte *)((int)ppppuVar3 + iVar1) =
           *(byte *)(iVar1 + 0x1c3d40) ^ (byte)((uint)(iVar2 * 0x41c64e6d + 0x3039) >> 0x10);
      ppppuVar3 = (undefined4 ****)pppuStack_c;
      if (-1 < uStack_8) {
        ppppuVar3 = &pppuStack_c;
      }
      iVar2 = iVar2 * -0x3d5d6597 + -0x2c23e982;
      *(byte *)((int)ppppuVar3 + iVar1 + 1) =
           *(byte *)(iVar1 + 0x1c3d41) ^ (byte)((uint)iVar2 >> 0x10);
      iVar1 = iVar1 + 2;
    } while (iVar1 != 0x2da2);
    pppuStack_40 = pppuStack_c;
    iStack_3c = (int)uStack_8;
    if (-1 < uStack_8._7_1_) {
      pppuStack_40 = &pppuStack_c;
      iStack_3c = (int)uStack_8._7_1_;
    }
    uStack_48 = CONCAT44(iStack_3c,pppuStack_40);
    unnamed_function_7018(auStack_38,&uStack_48,0);
    unnamed_function_240(0x1eccc8,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar1 = piStack_14[2];
      if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar1 = piStack_1c[2];
      if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar1 = piStack_24[2];
      if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (uStack_8 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return;
}



/* F7952   WASM index 7952  Address 0x8080d955 */

void unnamed_function_7952(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eccec;
  if ((piRam001eccec != (int *)0x0) &&
     (iVar2 = piRam001eccec[1], piRam001eccec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecce4;
  if ((piRam001ecce4 != (int *)0x0) &&
     (iVar2 = piRam001ecce4[1], piRam001ecce4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eccdc;
  if ((piRam001eccdc != (int *)0x0) &&
     (iVar2 = piRam001eccdc[1], piRam001eccdc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7953   WASM index 7953  Address 0x8080da62 */

void unnamed_function_7953(int param1,undefined4 param2)

{
  if (*(int *)(param1 + 4) != 0) {
    unnamed_function_7943(*(int *)(param1 + 4),param2);
  }
  return;
}



/* F7954   WASM index 7954  Address 0x8080da77 */

void unnamed_function_7954(int param1,int *param2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  double dVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  int *piVar24;
  int *piVar25;
  undefined1 auVar26 [16];
  int iVar27;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  double dStack_7a0;
  undefined8 uStack_798;
  int *piStack_790;
  int *piStack_78c;
  undefined4 uStack_788;
  int *piStack_784;
  undefined4 uStack_780;
  int *piStack_77c;
  undefined4 uStack_778;
  undefined1 uStack_770;
  double dStack_768;
  undefined8 uStack_760;
  undefined1 auStack_758 [12];
  int *piStack_74c;
  undefined4 *puStack_748;
  undefined4 uStack_744;
  undefined1 auStack_740 [20];
  int *piStack_72c;
  int *piStack_724;
  int *piStack_71c;
  undefined1 auStack_718 [20];
  int *piStack_704;
  int *piStack_6fc;
  int *piStack_6f4;
  undefined8 uStack_6f0;
  undefined1 auStack_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined1 auStack_668 [16];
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
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined1 *puStack_4b8;
  undefined4 uStack_4b4;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 *puStack_480;
  undefined4 uStack_47c;
  undefined8 uStack_478;
  undefined1 auStack_470 [16];
  undefined1 auStack_460 [16];
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 uStack_448;
  undefined7 uStack_447;
  undefined1 auStack_440 [16];
  undefined1 auStack_430 [8];
  undefined8 uStack_428;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined1 uStack_418;
  undefined7 uStack_417;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [8];
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined1 *puStack_3e8;
  undefined4 uStack_3e4;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [12];
  int *piStack_394;
  undefined8 uStack_390;
  undefined1 *puStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined1 *puStack_358;
  undefined4 uStack_354;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 uStack_308;
  undefined7 uStack_307;
  undefined8 uStack_300;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined1 uStack_2f0;
  undefined1 uStack_2e8;
  uint7 uStack_2e7;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 uStack_2c0;
  uint7 uStack_2bf;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined1 uStack_298;
  uint7 uStack_297;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 uStack_270;
  uint7 uStack_26f;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 uStack_248;
  undefined7 uStack_247;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined8 uStack_210;
  undefined4 uStack_208;
  int *piStack_204;
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [12];
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [8];
  int *apiStack_1cc [2];
  int aiStack_1c4 [3];
  undefined1 auStack_1b8 [8];
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined1 auStack_178 [12];
  int *piStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar15 = *(int *)(param1 + 8);
  if (iVar15 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = *(int *)(iVar15 + 0x1c);
  }
  uStack_198 = 0;
  piStack_194 = (int *)0x0;
  uStack_1a8._0_4_ = (int *)0x0;
  uStack_1a8._4_4_ = (int *)0x0;
  uStack_1a0 = 0;
  piStack_19c = (int *)0x0;
  _auStack_1b8 = ZEXT816(0);
  if (((*(int *)(param1 + 4) != 0) &&
      (unnamed_function_7943(*(int *)(param1 + 4),5), piVar20 = piStack_194,
      piStack_194 != (int *)0x0)) &&
     (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar20[2];
    if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar20 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_19c);
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar7 = piVar20[2];
    if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar20 = uStack_1a8._4_4_;
  if ((uStack_1a8._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_1a8._4_4_));
    iVar7 = piVar20[2];
    if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if ((iVar15 != 0) && (iVar16 != 0)) {
    iVar17 = iVar16 + 0x540;
    iVar7 = unnamed_function_5749(iVar17);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(iVar17);
    }
    else {
      lVar14 = unnamed_function_5751(iVar17);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    dStack_1b0._0_1_ = 2;
    auStack_1b8._0_4_ = 0x134c10;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_1a8 = (double)iVar7;
    iVar18 = iVar16 + 0x510;
    iVar7 = unnamed_function_5749(iVar18);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(iVar18);
    }
    else {
      lVar14 = unnamed_function_5751(iVar18);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    uStack_180 = CONCAT31(uStack_180._1_3_,2);
    uStack_188 = 0x137ab3;
    uStack_168 = 0;
    uStack_167 = 0;
    uStack_160 = 0;
    stack0xfffffe90 = 0;
    auStack_178._0_8_ = (double)iVar7;
    if (*(char *)(iVar16 + 0x698) == '\0') {
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      uStack_158 = 0x151a24;
      uStack_148 = 0.0;
      uStack_140 = 0;
      iStack_13c = 0;
      uStack_138 = 0;
      iStack_134 = 0;
      uStack_130 = 0;
      iStack_12c = 0;
      dStack_118 = 0.0;
    }
    else {
      iVar19 = iVar16 + 0x610;
      iVar7 = unnamed_function_5749(iVar19);
      if (iVar7 == 0) {
        dVar13 = unnamed_function_5753(iVar19);
      }
      else {
        lVar14 = unnamed_function_5751(iVar19);
        dVar13 = (double)lVar14;
      }
      iVar7 = unnamed_function_5280(dVar13);
      uStack_140 = 0;
      iStack_13c = 0;
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      uStack_158 = 0x151a24;
      uStack_138 = 0;
      iStack_134 = 0;
      uStack_130 = 0;
      iStack_12c = 0;
      uStack_148 = (double)iVar7;
      if (*(char *)(iVar16 + 0x698) == '\x01') {
        iVar19 = iVar16 + 0x638;
        iVar7 = unnamed_function_5749(iVar19);
        if (iVar7 == 0) {
          dVar13 = unnamed_function_5753(iVar19);
        }
        else {
          lVar14 = unnamed_function_5751(iVar19);
          dVar13 = (double)lVar14;
        }
        iVar7 = unnamed_function_5280(dVar13);
        dStack_118 = (double)iVar7;
      }
      else {
        dStack_118 = 0.0;
      }
    }
    uStack_2c = 4;
    uStack_110 = 0;
    iStack_10c = 0;
    uStack_120 = 2;
    uStack_128 = 0x150325;
    uStack_108 = 0;
    iStack_104 = 0;
    uStack_100 = 0;
    iStack_fc = 0;
    puStack_30 = auStack_1b8;
    uStack_4f8 = CONCAT44(4,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_4f8);
    iVar7 = 0xc0;
    do {
      piVar20 = *(int **)(auStack_1b8 + iVar7 + -4);
      if ((piVar20 != (int *)0x0) && (iVar19 = piVar20[1], piVar20[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)aiStack_1c4 + iVar7);
      if ((piVar20 != (int *)0x0) && (iVar19 = piVar20[1], piVar20[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      piVar20 = *(int **)((int)apiStack_1cc + iVar7);
      if ((piVar20 != (int *)0x0) && (iVar19 = piVar20[1], piVar20[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
        iVar19 = piVar20[2];
        if ((iVar19 == 0) || (piVar20[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      iVar7 = iVar7 + -0x30;
    } while (iVar7 != 0);
    iVar7 = unnamed_function_5749(iVar18);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(iVar18);
    }
    else {
      lVar14 = unnamed_function_5751(iVar18);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    *(undefined1 *)(iVar16 + 0x508) = 1;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    uStack_1a8._0_4_ = (int *)0x0;
    uStack_1a8._4_4_ = (int *)0x0;
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    auStack_1b8[0] = 2;
    dStack_1b0 = (double)(iVar7 + 0x1e);
    uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
    unnamed_function_240(iVar18,auStack_1b8);
    piVar20 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    dStack_1b0 = 0.0;
    auStack_1b8._1_7_ = auStack_1b8._1_7_;
    auStack_1b8[0] = 3;
    piVar20 = (int *)export::_Znwm(0x18);
    *piVar20 = 0x174328;
    piVar20[1] = 0;
    piVar20[2] = 0;
    puVar8 = (undefined8 *)export::_Znwm(0x10);
    piVar20[4] = 0xc;
    piVar20[5] = -0x7ffffff0;
    piVar20[3] = (int)puVar8;
    *(undefined1 *)((int)puVar8 + 0xc) = 0;
    *(undefined4 *)(puVar8 + 1) = uRam00137abb;
    *puVar8 = uRam00137ab3;
    uStack_34 = 1;
    uStack_1a8._0_4_ = piVar20 + 3;
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    puStack_38 = auStack_1b8;
    uStack_500 = CONCAT44(1,puStack_38);
    uStack_1a8._4_4_ = piVar20;
    unnamed_function_5491(iVar16,&uStack_500);
    piVar20 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar7 = piStack_194[1], piStack_194[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar7 = piStack_19c[1], piStack_19c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))
                (CONCAT44(uVar12,uStack_1a8._4_4_));
      iVar7 = piVar20[2];
      if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
      }
    }
    iVar7 = unnamed_function_5749(iVar17);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(iVar17);
    }
    else {
      lVar14 = unnamed_function_5751(iVar17);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    dStack_1b0._0_1_ = 2;
    auStack_1b8._0_4_ = 0x12ebe1;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    uStack_190 = 0;
    uStack_18f = 0;
    uStack_1a8 = (double)iVar7;
    iVar7 = unnamed_function_5749(iVar18);
    if (iVar7 == 0) {
      dVar13 = unnamed_function_5753(iVar18);
    }
    else {
      lVar14 = unnamed_function_5751(iVar18);
      dVar13 = (double)lVar14;
    }
    iVar7 = unnamed_function_5280(dVar13);
    aiStack_1c4[2] = 8;
    aiStack_1c4[1] = 0x151a24;
    uStack_180 = CONCAT31(uStack_180._1_3_,2);
    uStack_188 = 0x137ae2;
    uStack_168 = 0;
    uStack_167 = 0;
    uStack_160 = 0;
    stack0xfffffe90 = 0;
    auStack_178._0_8_ = (double)iVar7;
    uStack_508 = 0x800151a24;
    uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_508);
    uStack_158 = 0x151a2d;
    auVar26 = *pauVar9;
    uStack_150 = auVar26._0_4_;
    piStack_14c = auVar26._4_4_;
    uStack_148._0_4_ = auVar26._8_4_;
    uStack_148._4_4_ = auVar26._12_4_;
    iStack_13c = *(int *)(pauVar9[1] + 4);
    uStack_140 = *(undefined4 *)pauVar9[1];
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)(pauVar9[1] + 8);
    iStack_134 = *(int *)(pauVar9[1] + 0xc);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    uStack_130 = *(undefined4 *)pauVar9[2];
    iStack_12c = *(int *)(pauVar9[2] + 4);
    if (iStack_12c != 0) {
      *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
    }
    aiStack_1c4[0] = 8;
    apiStack_1cc[1] = (int *)0x150325;
    uStack_510 = 0x800150325;
    pauVar9 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_510);
    uStack_128 = 0x15032e;
    auVar26 = *pauVar9;
    uStack_120 = auVar26[0];
    uStack_11f = auVar26._1_7_;
    dStack_118 = auVar26._8_8_;
    iStack_10c = *(int *)(pauVar9[1] + 4);
    uStack_110 = *(undefined4 *)pauVar9[1];
    if (iStack_10c != 0) {
      *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
    }
    uStack_108 = *(undefined4 *)(pauVar9[1] + 8);
    iStack_104 = *(int *)(pauVar9[1] + 0xc);
    if (iStack_104 != 0) {
      *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
    }
    uStack_100 = *(undefined4 *)pauVar9[2];
    iStack_fc = *(int *)(pauVar9[2] + 4);
    if (iStack_fc != 0) {
      *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
    }
    uStack_64 = 7;
    uStack_f0 = 2;
    uStack_f8 = 0x1325e1;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_c0 = 2;
    uStack_c8 = 0x153fe8;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_90 = 2;
    uStack_98 = 0x153fbe;
    auStack_88 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    puStack_68 = auStack_1b8;
    uStack_518 = CONCAT44(7,puStack_68);
    uVar6 = CONCAT44(uVar12,auStack_60);
    unnamed_function_5756(auStack_60,&uStack_518);
    iVar7 = 0x150;
    do {
      piVar20 = *(int **)(auStack_1b8 + iVar7 + -4);
      if ((piVar20 != (int *)0x0) && (iVar17 = piVar20[1], piVar20[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
        iVar17 = piVar20[2];
        if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        }
      }
      piVar20 = *(int **)((int)aiStack_1c4 + iVar7);
      if ((piVar20 != (int *)0x0) && (iVar17 = piVar20[1], piVar20[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
        iVar17 = piVar20[2];
        if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        }
      }
      piVar20 = *(int **)((int)apiStack_1cc + iVar7);
      if ((piVar20 != (int *)0x0) && (iVar17 = piVar20[1], piVar20[1] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
        iVar17 = piVar20[2];
        if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        }
      }
      iVar7 = iVar7 + -0x30;
    } while (iVar7 != 0);
    _auStack_1d8 = ZEXT816(0);
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    piStack_1dc = (int *)0x0;
    uStack_1f0 = 4;
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_1d4._0_4_ = puVar10;
    auStack_1d8 = (undefined1  [4])(puVar10 + 3);
    _auStack_200 = ZEXT816(0);
    uStack_210 = 0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_218 = 4;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_1fc._0_4_ = puVar10;
    auStack_200 = (undefined1  [4])(puVar10 + 3);
    uStack_1a8._0_4_ = (int *)0x0;
    uStack_1a8._4_4_ = (int *)0x0;
    dStack_1b0 = 1.0;
    auStack_1b8[0] = 2;
    uStack_1a0 = 0;
    piStack_19c = (int *)0x0;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    iVar7 = unnamed_function_7703(0x1411dd,auStack_1b8);
    piVar20 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar17 = piStack_194[1], piStack_194[1] = iVar17 + -1, iVar17 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar17 = piVar20[2];
      if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar17 = piStack_19c[1], piStack_19c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar17 = piVar20[2];
      if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar17 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
      uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar17 = piVar20[2];
      if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if (iVar7 != 0) {
      uStack_21c = 8;
      uStack_220 = 0x1325e1;
      uStack_248 = 2;
      uStack_238 = 0;
      uStack_240 = 0x3ff0000000000000;
      auStack_230 = ZEXT816(0);
      uStack_540 = 0x3ff0000000000000;
      uStack_538 = 0;
      auStack_530 = ZEXT816(0);
      uStack_520 = 0x8001325e1;
      uStack_548 = CONCAT71(uStack_247,2);
      unnamed_function_7016(auStack_60,&uStack_520,&uStack_548);
      uStack_2e8 = 0;
      uStack_2f0 = 0;
      uStack_268 = 0;
      uStack_260 = 0;
      auStack_258 = ZEXT816(0);
      uStack_2e0 = 0;
      uStack_2d8 = 0;
      auStack_2d0 = ZEXT816(0);
      uStack_2c0 = 0;
      uStack_2b8 = 0;
      uStack_2b0 = 0;
      auStack_2a8 = ZEXT816(0);
      uStack_298 = 0;
      uStack_290 = 0;
      uStack_288 = 0;
      auStack_280 = ZEXT816(0);
      uStack_270 = 0;
      uStack_308 = 1;
      uStack_318 = 0x3ff0000000000000;
      uStack_320 = 0x21900000008;
      uStack_2f8 = 1;
      uStack_310 = 0;
      uStack_300 = 0;
      if ((*(char *)(iVar16 + 0x83c) == '\x01') && (1 < *(uint *)(iVar16 + 0x834))) {
        iVar7 = *(int *)(iVar16 + 0x830);
        auVar26._8_8_ = 0x3ff0000000000000;
        auVar26._0_8_ = 0x21900000008;
        *(undefined1 (*) [16])(iVar7 + 0xe0) = auVar26;
        auVar2._9_7_ = uStack_307;
        auVar2._0_9_ = (unkuint9)1 << 0x40;
        *(undefined1 (*) [16])(iVar7 + 0xf0) = auVar2;
        auVar3._9_7_ = uStack_2f7;
        auVar3._0_9_ = (unkuint9)1 << 0x40;
        *(undefined1 (*) [16])(iVar7 + 0x100) = auVar3;
        *(undefined1 *)(iVar7 + 0x110) = 0;
        if (*(char *)(iVar7 + 0x1b8) == '\x01') {
          unnamed_function_241((undefined1 (*) [16])(iVar7 + 0x118),&uStack_2e8);
          unnamed_function_241(iVar7 + 0x140,&uStack_2c0);
          unnamed_function_241(iVar7 + 0x168,&uStack_298);
          unnamed_function_241(iVar7 + 400,&uStack_270);
        }
        else {
          *(undefined8 *)(iVar7 + 0x128) = 0;
          *(undefined1 (*) [16])(iVar7 + 0x130) = ZEXT816(0);
          *(undefined1 (*) [16])(iVar7 + 0x140) = ZEXT716(uStack_2bf) << 8;
          *(undefined8 *)(iVar7 + 0x150) = 0;
          *(undefined1 (*) [16])(iVar7 + 0x158) = ZEXT816(0);
          *(undefined1 (*) [16])(iVar7 + 0x168) = ZEXT716(uStack_297) << 8;
          *(undefined8 *)(iVar7 + 0x188) = 0;
          *(undefined1 (*) [16])(iVar7 + 0x178) = ZEXT816(0);
          *(undefined1 (*) [16])(iVar7 + 400) = ZEXT716(uStack_26f) << 8;
          *(undefined8 *)(iVar7 + 0x1b0) = 0;
          *(undefined1 (*) [16])(iVar7 + 0x1a0) = ZEXT816(0);
          *(undefined1 *)(iVar7 + 0x1b8) = 1;
          *(undefined1 (*) [16])(iVar7 + 0x118) = ZEXT716(uStack_2e7) << 8;
        }
        dStack_1b0 = 0.0;
        auStack_1b8._1_7_ = auStack_1b8._1_7_;
        auStack_1b8[0] = 3;
        uStack_1a8._4_4_ = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)uStack_1a8._4_4_ + 0x17) = 6;
        *uStack_1a8._4_4_ = 0x174328;
        uStack_1a8._4_4_[1] = 0;
        uStack_1a8._4_4_[2] = 0;
        *(undefined1 *)((int)uStack_1a8._4_4_ + 0x12) = 0;
        *(undefined2 *)(uStack_1a8._4_4_ + 4) = uRam0013a756;
        uStack_1a8._4_4_[3] = iRam0013a752;
        uStack_324 = 2;
        uStack_1a0 = 0;
        piStack_19c = (int *)0x0;
        uStack_198 = 0;
        piStack_194 = (int *)0x0;
        uStack_180 = 0;
        piStack_17c = (int *)0x0;
        uStack_188 = 0;
        uStack_184 = 0x3ff00000;
        uStack_190 = 2;
        _auStack_178 = ZEXT816(0);
        uStack_1a8._0_4_ = uStack_1a8._4_4_ + 3;
        puStack_328 = auStack_1b8;
        uStack_550 = CONCAT44(2,puStack_328);
        unnamed_function_5491(iVar16,&uStack_550);
        piVar20 = piStack_16c;
        if ((piStack_16c != (int *)0x0) &&
           (iVar16 = piStack_16c[1], piStack_16c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piStack_16c);
          (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = piVar20[2];
          if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        uVar23 = auStack_178._4_4_;
        if (((int *)auStack_178._4_4_ != (int *)0x0) &&
           (iVar16 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar16 + -1,
           iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,auStack_178._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = *(int *)(uVar23 + 8);
          if ((iVar16 == 0) || (*(int *)(uVar23 + 8) = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,uVar23);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar20 = piStack_17c;
        if ((piStack_17c != (int *)0x0) &&
           (iVar16 = piStack_17c[1], piStack_17c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piStack_17c);
          (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = piVar20[2];
          if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar20 = piStack_194;
        if ((piStack_194 != (int *)0x0) &&
           (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = piVar20[2];
          if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar20 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar16 = piStack_19c[1], piStack_19c[1] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = piVar20[2];
          if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar20 = uStack_1a8._4_4_;
        if ((uStack_1a8._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar16 = piVar20[2];
          if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
            uVar6 = CONCAT44(uVar12,piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
      }
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_1a8._0_4_ = (int *)0x0;
      uStack_1a8._4_4_ = (int *)0x40000000;
      dStack_1b0._0_1_ = 2;
      auStack_1b8._0_4_ = 0x152138;
      uStack_198 = 0;
      piStack_194 = (int *)0x0;
      uStack_190 = 0;
      uStack_18f = 0;
      _auStack_178 = ZEXT816(0x3ff0000000000000);
      uStack_180 = CONCAT31(uStack_180._1_3_,2);
      uStack_188 = 0x1314fc;
      uStack_168 = 0;
      uStack_167 = 0;
      uStack_160 = 0;
      uStack_150 = CONCAT31(uStack_150._1_3_,2);
      uStack_158 = 0x12e9f9;
      uStack_148._0_4_ = 0;
      uStack_148._4_4_ = (int *)0x0;
      uStack_140 = 0;
      iStack_13c = 0;
      uStack_138 = 0;
      iStack_134 = 0;
      uStack_130 = 0;
      iStack_12c = 0;
      uStack_128 = 0x142bfb;
      uStack_120 = 2;
      dStack_118 = 8.0;
      uStack_110 = 0;
      iStack_10c = 0;
      uStack_108 = 0;
      iStack_104 = 0;
      uStack_100 = 0;
      iStack_fc = 0;
      uStack_354 = 6;
      uStack_e8 = 0x4080c80000000000;
      uStack_f0 = 2;
      uStack_f8 = 0x146670;
      uStack_e0 = 0;
      uStack_d8 = 0;
      uStack_d0 = 0;
      uStack_b8 = 0x3ff0000000000000;
      uStack_c0 = 2;
      uStack_c8 = 0x1313df;
      uStack_a0 = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      puStack_358 = auStack_1b8;
      uStack_558 = CONCAT44(6,puStack_358);
      unnamed_function_5756(auStack_350,&uStack_558);
      uStack_560 = uStack_330;
      auStack_570 = auStack_340;
      auStack_580 = auStack_350;
      uVar6 = CONCAT44(uVar12,&uStack_1f0);
      unnamed_function_7013(&uStack_1f0,auStack_580);
      iVar16 = 0x120;
      do {
        piVar20 = *(int **)(auStack_1b8 + iVar16 + -4);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        piVar20 = *(int **)((int)aiStack_1c4 + iVar16);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        piVar20 = *(int **)((int)apiStack_1cc + iVar16);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        iVar16 = iVar16 + -0x30;
      } while (iVar16 != 0);
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_1a8._0_4_ = (int *)0x0;
      uStack_1a8._4_4_ = (int *)0x40000000;
      dStack_1b0._0_1_ = 2;
      auStack_1b8._0_4_ = 0x152138;
      uStack_198 = 0;
      piStack_194 = (int *)0x0;
      uStack_190 = 0;
      uStack_18f = 0;
      _auStack_178 = ZEXT816(0x3ff0000000000000);
      uStack_180 = CONCAT31(uStack_180._1_3_,2);
      uStack_188 = 0x1314fc;
      uStack_168 = 0;
      uStack_167 = 0;
      uStack_160 = 0;
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unnamed_function_5445(auStack_3b0,&uStack_320);
      uVar6 = uStack_390;
      uStack_384 = 4;
      uStack_158 = 0x13b45a;
      uStack_120 = 1;
      uStack_128 = 0x12fefc;
      dStack_118 = 0.0;
      uStack_110 = 0;
      iStack_10c = 0;
      uStack_108 = 0;
      iStack_104 = 0;
      uStack_100 = 0;
      iStack_fc = 0;
      uStack_150 = auStack_3b0._0_4_;
      piStack_14c = auStack_3b0._4_4_;
      uStack_148._0_4_ = auStack_3b0._8_4_;
      uStack_148._4_4_ = auStack_3b0._12_4_;
      uStack_140 = auStack_3a0._0_4_;
      iStack_13c = auStack_3a0._4_4_;
      uStack_138 = auStack_3a0._8_4_;
      iStack_134 = auStack_3a0._12_4_;
      uStack_390 = 0;
      uStack_130 = (undefined4)uVar6;
      iStack_12c = (int)((ulonglong)uVar6 >> 0x20);
      puStack_388 = auStack_1b8;
      uStack_588 = CONCAT44(4,puStack_388);
      _auStack_3a0 = ZEXT816(0);
      unnamed_function_5756(auStack_380,&uStack_588);
      uStack_590 = uStack_360;
      auStack_5a0 = auStack_370;
      auStack_5b0 = auStack_380;
      uVar6 = CONCAT44(uVar12,&uStack_218);
      unnamed_function_7013(&uStack_218,auStack_5b0);
      iVar16 = 0xc0;
      do {
        piVar20 = *(int **)(auStack_1b8 + iVar16 + -4);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        piVar20 = *(int **)((int)aiStack_1c4 + iVar16);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        piVar20 = *(int **)((int)apiStack_1cc + iVar16);
        if ((piVar20 != (int *)0x0) && (iVar7 = piVar20[1], piVar20[1] = iVar7 + -1, iVar7 == 0)) {
          uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(uVar6);
          iVar7 = piVar20[2];
          if ((iVar7 == 0) || (piVar20[2] = iVar7 + -1, iVar7 == 0)) {
            uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),piVar20);
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          }
        }
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = iVar16 + -0x30;
      } while (iVar16 != 0);
      piVar20 = uStack_390._4_4_;
      if ((uStack_390._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,uStack_390._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_394;
      if ((piStack_394 != (int *)0x0) &&
         (iVar16 = piStack_394[1], piStack_394[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_394);
        (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar23 = auStack_3a0._4_4_;
      if (((int *)auStack_3a0._4_4_ != (int *)0x0) &&
         (iVar16 = *(int *)(auStack_3a0._4_4_ + 4), *(int *)(auStack_3a0._4_4_ + 4) = iVar16 + -1,
         iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_3a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a0._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = *(int *)(uVar23 + 8);
        if ((iVar16 == 0) || (*(int *)(uVar23 + 8) = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,uVar23);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uStack_3b4 = 0xb;
      uStack_3b8 = 0x13b4e2;
      uStack_3e4 = 3;
      uStack_1a8._0_4_ = (int *)0x0;
      uStack_1a8._4_4_ = (int *)0x0;
      dStack_1b0 = 537.0;
      auStack_1b8[0] = 2;
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_198 = 0;
      piStack_194 = (int *)0x0;
      uStack_190 = 2;
      uStack_188 = 0;
      uStack_184 = 0;
      uStack_180 = 0;
      piStack_17c = (int *)0x0;
      _auStack_178 = ZEXT816(0);
      uStack_168 = 2;
      uStack_160 = 0;
      uStack_158 = 0;
      piStack_154 = (int *)0x0;
      uStack_150 = 0;
      piStack_14c = (int *)0x0;
      uStack_148._0_4_ = 0;
      uStack_148._4_4_ = (int *)0x0;
      puStack_3e8 = auStack_1b8;
      uStack_5b8 = CONCAT44(3,puStack_3e8);
      unnamed_function_5755(&uStack_3e0,&uStack_5b8);
      uStack_5c0 = CONCAT44(uStack_3b4,uStack_3b8);
      uStack_5e8 = uStack_3e0;
      auStack_5e0 = auStack_3d8;
      auStack_5d0 = auStack_3c8;
      unnamed_function_5354(iVar15,&uStack_5c0,&uStack_5e8);
      piVar20 = uStack_148._4_4_;
      if ((uStack_148._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,uStack_148._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar16 = piStack_14c[1], piStack_14c[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_154;
      if ((piStack_154 != (int *)0x0) &&
         (iVar16 = piStack_154[1], piStack_154[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_154);
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_16c;
      if ((piStack_16c != (int *)0x0) &&
         (iVar16 = piStack_16c[1], piStack_16c[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_16c);
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar23 = auStack_178._4_4_;
      if (((int *)auStack_178._4_4_ != (int *)0x0) &&
         (iVar16 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar16 + -1,
         iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_178._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = *(int *)(uVar23 + 8);
        if ((iVar16 == 0) || (*(int *)(uVar23 + 8) = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,uVar23);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar16 = piStack_17c[1], piStack_17c[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_17c);
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_194);
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar16 = piStack_19c[1], piStack_19c[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = uStack_1a8._4_4_;
      if ((uStack_1a8._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = (int *)(param1 + 0x60);
      if (*(int *)(*piVar20 + 8) == 0) {
        uVar23 = 0;
      }
      else {
        uVar23 = *(undefined4 *)(*(int *)(*piVar20 + 8) + 0x1c);
      }
      uVar22 = *(uint *)(param1 + 0x68);
      if (uVar22 != 0) {
        if (0xfffffff < uVar22) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar21 = *(undefined4 *)(param1 + 100);
        iVar16 = uVar22 * 0x10;
        dVar13 = (double)CONCAT44(uVar12,iVar16);
        piVar25 = (int *)export::_Znwm(iVar16);
        if (iVar16 != 0) {
          memory_copy(0,0,iVar16,uVar21,piVar25);
        }
        piVar24 = piVar25;
        do {
          dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),auStack_718);
          unnamed_function_7734(auStack_718,*piVar24);
          iVar16 = 0;
          iVar7 = 0;
          bVar1 = 1;
          do {
            dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),auStack_718);
            uVar11 = unnamed_function_7735(auStack_718,0x153f57,iVar16);
            if (0 < (int)uVar11) {
              uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
              iVar17 = unnamed_function_7735(auStack_718,0x147203,iVar16);
              uStack_798 = 0;
              piStack_790 = (int *)0x0;
              piStack_78c = (int *)0x0;
              uStack_788 = 0;
              piStack_784 = (int *)0x0;
              dStack_7a0 = (double)uVar11;
              uStack_7a8 = CONCAT31(uStack_7a8._1_3_,2);
              iVar18 = unnamed_function_5790(uVar23,&uStack_7a8);
              dVar13 = (double)CONCAT44(uVar12,auStack_718);
              iVar19 = unnamed_function_7735(auStack_718,0x147203,iVar16);
              piVar5 = piStack_784;
              if ((piStack_784 != (int *)0x0) &&
                 (iVar27 = piStack_784[1], piStack_784[1] = iVar27 + -1, iVar27 == 0)) {
                dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_784);
                (**(code **)((ulonglong)*(uint *)(*piStack_784 + 8) * 4))(dVar13);
                iVar27 = piVar5[2];
                if ((iVar27 == 0) || (piVar5[2] = iVar27 + -1, iVar27 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
                }
              }
              piVar5 = piStack_78c;
              if ((piStack_78c != (int *)0x0) &&
                 (iVar27 = piStack_78c[1], piStack_78c[1] = iVar27 + -1, iVar27 == 0)) {
                dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_78c);
                (**(code **)((ulonglong)*(uint *)(*piStack_78c + 8) * 4))(dVar13);
                iVar27 = piVar5[2];
                if ((iVar27 == 0) || (piVar5[2] = iVar27 + -1, iVar27 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
                }
              }
              piVar5 = uStack_798._4_4_;
              if ((uStack_798._4_4_ != (int *)0x0) &&
                 (iVar27 = uStack_798._4_4_[1], uStack_798._4_4_[1] = iVar27 + -1, iVar27 == 0)) {
                dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),uStack_798._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_798._4_4_ + 8) * 4))(dVar13);
                iVar27 = piVar5[2];
                if ((iVar27 == 0) || (piVar5[2] = iVar27 + -1, iVar27 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
                  (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
                }
              }
              bVar1 = iVar19 <= iVar18 & bVar1;
              iVar7 = iVar7 + iVar17;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 != 3);
          if ((bool)(bVar1 & 0 < iVar7)) {
            uStack_7a4 = 0xf;
            uStack_7a8 = 0x1541d0;
            uStack_7b0 = 0xf001541d0;
            uVar12 = unnamed_function_7014(auStack_718,&uStack_7b0);
            iVar16 = unnamed_function_5749(uVar12);
            if (iVar16 == 0) {
              dVar13 = unnamed_function_5753(uVar12);
            }
            else {
              lVar14 = unnamed_function_5751(uVar12);
              dVar13 = (double)lVar14;
            }
            iVar16 = unnamed_function_5280(dVar13);
            if (iVar16 < 1) {
              uStack_7a4 = 8;
              uStack_7a8 = 0x145cd1;
              uStack_7b8 = 0x800145cd1;
              uVar12 = unnamed_function_7014(auStack_718,&uStack_7b8);
              iVar16 = unnamed_function_5749(uVar12);
              if (iVar16 == 0) {
                dVar13 = unnamed_function_5753(uVar12);
              }
              else {
                lVar14 = unnamed_function_5751(uVar12);
                dVar13 = (double)lVar14;
              }
              iVar16 = unnamed_function_5280(dVar13);
              uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
              if (iVar16 < 1) {
                unnamed_function_7962(*piVar20,*piVar24);
              }
              else {
                uStack_798 = 0;
                dStack_7a0 = (double)CONCAT71(dStack_7a0._1_7_,3);
                uStack_7a8 = 0x145ba8;
                piStack_78c = (int *)export::_Znwm(0x18);
                *(undefined1 *)((int)piStack_78c + 0x17) = 6;
                *piStack_78c = 0x174328;
                piStack_78c[1] = 0;
                piStack_78c[2] = 0;
                *(undefined1 *)((int)piStack_78c + 0x12) = 0;
                piStack_78c[3] = iRam00145cbd;
                *(undefined2 *)(piStack_78c + 4) = uRam00145cc1;
                uStack_744 = 2;
                uStack_788 = 0;
                piStack_784 = (int *)0x0;
                uStack_780 = 0;
                piStack_77c = (int *)0x0;
                uStack_778 = 0x133f4f;
                uStack_760 = 0;
                uStack_770 = 2;
                _auStack_758 = ZEXT816(0);
                piStack_790 = piStack_78c + 3;
                dStack_768 = (double)*piVar24;
                puStack_748 = &uStack_7a8;
                uStack_7c0 = CONCAT44(2,puStack_748);
                unnamed_function_5756(auStack_740,&uStack_7c0);
                if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
                  unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),auStack_740);
                }
                if ((piStack_71c != (int *)0x0) &&
                   (iVar16 = piStack_71c[1], piStack_71c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_71c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_71c + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piStack_71c[2];
                  if ((iVar16 == 0) || (piStack_71c[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piStack_71c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_71c + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                if ((piStack_724 != (int *)0x0) &&
                   (iVar16 = piStack_724[1], piStack_724[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_724);
                  (**(code **)((ulonglong)*(uint *)(*piStack_724 + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piStack_724[2];
                  if ((iVar16 == 0) || (piStack_724[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piStack_724);
                    (**(code **)((ulonglong)*(uint *)(*piStack_724 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                if ((piStack_72c != (int *)0x0) &&
                   (iVar16 = piStack_72c[1], piStack_72c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_72c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_72c + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piStack_72c[2];
                  if ((iVar16 == 0) || (piStack_72c[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piStack_72c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_72c + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar24 = piStack_74c;
                if ((piStack_74c != (int *)0x0) &&
                   (iVar16 = piStack_74c[1], piStack_74c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_74c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_74c + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                uVar23 = auStack_758._4_4_;
                if (((int *)auStack_758._4_4_ != (int *)0x0) &&
                   (iVar16 = *(int *)(auStack_758._4_4_ + 4),
                   *(int *)(auStack_758._4_4_ + 4) = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,auStack_758._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_758._4_4_ + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = *(int *)(uVar23 + 8);
                  if ((iVar16 == 0) || (*(int *)(uVar23 + 8) = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,uVar23);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar24 = uStack_760._4_4_;
                if ((uStack_760._4_4_ != (int *)0x0) &&
                   (iVar16 = uStack_760._4_4_[1], uStack_760._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,uStack_760._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_760._4_4_ + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar24 = piStack_77c;
                if ((piStack_77c != (int *)0x0) &&
                   (iVar16 = piStack_77c[1], piStack_77c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_77c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_77c + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar24 = piStack_784;
                if ((piStack_784 != (int *)0x0) &&
                   (iVar16 = piStack_784[1], piStack_784[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_784);
                  (**(code **)((ulonglong)*(uint *)(*piStack_784 + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
                piVar24 = piStack_78c;
                if ((piStack_78c != (int *)0x0) &&
                   (iVar16 = piStack_78c[1], piStack_78c[1] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piStack_78c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_78c + 8) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    uVar6 = CONCAT44(uVar12,piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                  }
                }
              }
              piVar24 = piStack_6f4;
              if ((piStack_6f4 != (int *)0x0) &&
                 (iVar16 = piStack_6f4[1], piStack_6f4[1] = iVar16 + -1, iVar16 == 0)) {
                uVar6 = CONCAT44(uVar12,piStack_6f4);
                (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 8) * 4))(uVar6);
                uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar16 = piVar24[2];
                if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              piVar24 = piStack_6fc;
              if ((piStack_6fc != (int *)0x0) &&
                 (iVar16 = piStack_6fc[1], piStack_6fc[1] = iVar16 + -1, iVar16 == 0)) {
                uVar6 = CONCAT44(uVar12,piStack_6fc);
                (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 8) * 4))(uVar6);
                uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar16 = piVar24[2];
                if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              piVar24 = piStack_704;
              if ((piStack_704 != (int *)0x0) &&
                 (iVar16 = piStack_704[1], piStack_704[1] = iVar16 + -1, iVar16 == 0)) {
                uVar6 = CONCAT44(uVar12,piStack_704);
                (**(code **)((ulonglong)*(uint *)(*piStack_704 + 8) * 4))(uVar6);
                uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                iVar16 = piVar24[2];
                if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                  uVar6 = CONCAT44(uVar12,piVar24);
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar6);
                  uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                }
              }
              break;
            }
          }
          piVar5 = piStack_6f4;
          if ((piStack_6f4 != (int *)0x0) &&
             (iVar16 = piStack_6f4[1], piStack_6f4[1] = iVar16 + -1, iVar16 == 0)) {
            dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_6f4);
            (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 8) * 4))(dVar13);
            iVar16 = piVar5[2];
            if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
              dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
            }
          }
          piVar5 = piStack_6fc;
          if ((piStack_6fc != (int *)0x0) &&
             (iVar16 = piStack_6fc[1], piStack_6fc[1] = iVar16 + -1, iVar16 == 0)) {
            dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_6fc);
            (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 8) * 4))(dVar13);
            iVar16 = piVar5[2];
            if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
              dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
            }
          }
          piVar5 = piStack_704;
          if ((piStack_704 != (int *)0x0) &&
             (iVar16 = piStack_704[1], piStack_704[1] = iVar16 + -1, iVar16 == 0)) {
            dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_704);
            (**(code **)((ulonglong)*(uint *)(*piStack_704 + 8) * 4))(dVar13);
            iVar16 = piVar5[2];
            if ((iVar16 == 0) || (piVar5[2] = iVar16 + -1, iVar16 == 0)) {
              dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(dVar13);
            }
          }
          uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
          piVar24 = piVar24 + 4;
        } while (piVar24 != piVar25 + uVar22 * 4);
        unnamed_function_14769(piVar25);
      }
      unnamed_function_7737(piVar20);
      unnamed_function_5330(&uStack_320);
    }
    uStack_3ec = 7;
    uStack_3f0 = 0x134c16;
    auStack_410 = ZEXT816(0);
    _auStack_400 = ZEXT816(0);
    uStack_418 = 4;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_400._4_4_ = puVar10;
    auStack_400._0_4_ = puVar10 + 3;
    uStack_5f0 = CONCAT44(uStack_3ec,uStack_3f0);
    uStack_618 = CONCAT71(uStack_417,uStack_418);
    auStack_610 = auStack_410;
    uStack_5f8 = uStack_3f8;
    uStack_600 = auStack_400;
    unnamed_function_5354(iVar15,&uStack_5f0,&uStack_618);
    uStack_41c = 0xb;
    uStack_420 = 0x12e617;
    auStack_440 = ZEXT816(0);
    _auStack_430 = ZEXT816(0);
    uStack_448 = 4;
    puVar10 = (undefined4 *)export::_Znwm(0x18);
    puVar10[5] = 0;
    *puVar10 = 0x1743b8;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    auStack_430._4_4_ = puVar10;
    auStack_430._0_4_ = puVar10 + 3;
    uStack_620 = CONCAT44(uStack_41c,uStack_420);
    uStack_648 = CONCAT71(uStack_447,uStack_448);
    auStack_640 = auStack_440;
    uStack_628 = uStack_428;
    uStack_630 = auStack_430;
    unnamed_function_5354(iVar15,&uStack_620,&uStack_648);
    iVar16 = unnamed_function_7011(&uStack_218);
    if (iVar16 != 0) {
      uStack_44c = 8;
      uStack_450 = 0x145cda;
      auStack_1b8._1_7_ = uStack_217;
      auStack_1b8[0] = uStack_218;
      dStack_1b0 = (double)uStack_210;
      uStack_1a8._0_4_ = (int *)uStack_208;
      uStack_1a8._4_4_ = piStack_204;
      if (piStack_204 != (int *)0x0) {
        piStack_204[1] = piStack_204[1] + 1;
      }
      uStack_1a0 = auStack_200;
      piStack_19c = (int *)auStack_1fc._0_4_;
      if ((int *)auStack_1fc._0_4_ != (int *)0x0) {
        *(int *)(auStack_1fc._0_4_ + 4) = *(int *)(auStack_1fc._0_4_ + 4) + 1;
      }
      uStack_198 = auStack_1fc._4_4_;
      piStack_194 = (int *)auStack_1fc._8_4_;
      if ((int *)auStack_1fc._8_4_ != (int *)0x0) {
        *(int *)(auStack_1fc._8_4_ + 4) = *(int *)(auStack_1fc._8_4_ + 4) + 1;
      }
      uStack_47c = 1;
      puStack_480 = auStack_1b8;
      uStack_650 = CONCAT44(1,puStack_480);
      unnamed_function_5755(&uStack_478,&uStack_650);
      uStack_658 = CONCAT44(uStack_44c,uStack_450);
      uStack_680 = uStack_478;
      auStack_678 = auStack_470;
      auStack_668 = auStack_460;
      unnamed_function_5354(iVar15,&uStack_658,&uStack_680);
      piVar20 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_194);
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar16 = piStack_19c[1], piStack_19c[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = uStack_1a8._4_4_;
      if ((uStack_1a8._4_4_ != (int *)0x0) &&
         (iVar16 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar16 = piVar20[2];
        if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
    }
    uStack_484 = 0xf;
    uStack_488 = 0x12ef76;
    auStack_1b8._1_7_ = uStack_1ef;
    auStack_1b8[0] = uStack_1f0;
    dStack_1b0 = (double)uStack_1e8;
    uStack_1a8._0_4_ = (int *)uStack_1e0;
    uStack_1a8._4_4_ = piStack_1dc;
    if (piStack_1dc != (int *)0x0) {
      piStack_1dc[1] = piStack_1dc[1] + 1;
    }
    uStack_1a0 = auStack_1d8;
    piStack_19c = (int *)auStack_1d4._0_4_;
    if ((int *)auStack_1d4._0_4_ != (int *)0x0) {
      *(int *)(auStack_1d4._0_4_ + 4) = *(int *)(auStack_1d4._0_4_ + 4) + 1;
    }
    uStack_198 = auStack_1d4._4_4_;
    piStack_194 = apiStack_1cc[0];
    if (apiStack_1cc[0] != (int *)0x0) {
      apiStack_1cc[0][1] = apiStack_1cc[0][1] + 1;
    }
    uStack_190 = auStack_60[0];
    uStack_18f = auStack_60._1_7_;
    uStack_188 = auStack_60._8_4_;
    uStack_184 = auStack_60._12_4_;
    uStack_180 = uStack_50;
    piStack_17c = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    auVar4._4_4_ = uStack_40;
    auVar4._0_4_ = piStack_44;
    auVar4._8_4_ = piStack_3c;
    auVar4._12_4_ = 0;
    _auStack_178 = auVar4 << 0x20;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_168 = auStack_28[0];
    uStack_167 = auStack_28._1_7_;
    uStack_160 = auStack_28._8_8_;
    uStack_158 = uStack_18;
    piStack_154 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_150 = uStack_10;
    piStack_14c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_148._0_4_ = uStack_8;
    uStack_148._4_4_ = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_4b4 = 3;
    puStack_4b8 = auStack_1b8;
    uStack_688 = CONCAT44(3,puStack_4b8);
    unnamed_function_5755(&uStack_4b0,&uStack_688);
    uStack_690 = CONCAT44(uStack_484,uStack_488);
    uStack_6b8 = uStack_4b0;
    auStack_6b0 = auStack_4a8;
    auStack_6a0 = auStack_498;
    unnamed_function_5354(iVar15,&uStack_690,&uStack_6b8);
    piVar20 = uStack_148._4_4_;
    if ((uStack_148._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,uStack_148._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_14c;
    if ((piStack_14c != (int *)0x0) &&
       (iVar16 = piStack_14c[1], piStack_14c[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar16 = piStack_154[1], piStack_154[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_16c;
    if ((piStack_16c != (int *)0x0) &&
       (iVar16 = piStack_16c[1], piStack_16c[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_16c);
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if (((int *)auStack_178._4_4_ != (int *)0x0) &&
       (iVar16 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar16 + -1,
       iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,auStack_178._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = *(int *)(auStack_178._4_4_ + 8);
      if ((iVar16 == 0) || (*(int *)(auStack_178._4_4_ + 8) = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,auStack_178._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_17c;
    if ((piStack_17c != (int *)0x0) &&
       (iVar16 = piStack_17c[1], piStack_17c[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_17c);
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar16 = piStack_194[1], piStack_194[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar16 = piStack_19c[1], piStack_19c[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = uStack_1a8._4_4_;
    if ((uStack_1a8._4_4_ != (int *)0x0) &&
       (iVar16 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
      uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar16 = piVar20[2];
      if ((iVar16 == 0) || (piVar20[2] = iVar16 + -1, iVar16 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = (int *)*param2;
    if (piVar20 != (int *)0x0) {
      uStack_4bc = 0xe;
      uStack_4c0 = 0x147c14;
      uVar6 = CONCAT44(uVar12,piVar20);
      iVar16 = (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
      uStack_4ec = 1;
      uStack_1a8._0_4_ = (int *)0x0;
      uStack_1a8._4_4_ = (int *)0x0;
      auStack_1b8[0] = 2;
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_198 = 0;
      piStack_194 = (int *)0x0;
      dStack_1b0 = (double)iVar16;
      puStack_4f0 = auStack_1b8;
      uStack_6c0 = CONCAT44(1,puStack_4f0);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unnamed_function_5755(&uStack_4e8,&uStack_6c0);
      uStack_6c8 = CONCAT44(uStack_4bc,uStack_4c0);
      uStack_6f0 = uStack_4e8;
      auStack_6e8 = auStack_4e0;
      auStack_6d8 = auStack_4d0;
      unnamed_function_5354(iVar15,&uStack_6c8,&uStack_6f0);
      piVar20 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar15 = piStack_194[1], piStack_194[1] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_194);
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar15 = piVar20[2];
        if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar15 = piStack_19c[1], piStack_19c[1] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar15 = piVar20[2];
        if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      piVar20 = uStack_1a8._4_4_;
      if ((uStack_1a8._4_4_ != (int *)0x0) &&
         (iVar15 = uStack_1a8._4_4_[1], uStack_1a8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,uStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a8._4_4_ + 8) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar15 = piVar20[2];
        if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
          uVar6 = CONCAT44(uVar12,piVar20);
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
        }
      }
      uVar6 = CONCAT44(uVar12,(int *)*param2);
      iVar15 = (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar22 = *(uint *)(param1 + 0x68);
      if (uVar22 != 0) {
        if (0xfffffff < uVar22) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar23 = *(undefined4 *)(param1 + 100);
        iVar16 = uVar22 * 0x10;
        dVar13 = (double)CONCAT44(uVar12,iVar16);
        piVar20 = (int *)export::_Znwm(iVar16);
        if (iVar16 != 0) {
          memory_copy(0,0,iVar16,uVar23,piVar20);
        }
        piVar25 = piVar20;
        do {
          if (*(int *)(param1 + 0x68) != 0) {
            iVar16 = *(int *)(param1 + 0x68) << 4;
            piVar24 = *(int **)(param1 + 100);
            do {
              if (*piVar25 == *piVar24) {
                uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
                unnamed_function_7734(auStack_718,*piVar25);
                iVar16 = unnamed_function_7735(auStack_718,0x153deb,0);
                if (iVar16 == iVar15) {
                  iVar16 = piVar24[1];
                  if (0 < iVar16) {
                    piVar24[1] = iVar16 + -1;
                  }
                }
                iVar16 = unnamed_function_7735(auStack_718,0x153deb,1);
                if (iVar16 == iVar15) {
                  iVar16 = piVar24[2];
                  if (0 < iVar16) {
                    piVar24[2] = iVar16 + -1;
                  }
                }
                iVar16 = unnamed_function_7735(auStack_718,0x153deb,2);
                if (iVar16 == iVar15) {
                  iVar16 = piVar24[3];
                  if (0 < iVar16) {
                    piVar24[3] = iVar16 + -1;
                  }
                }
                if ((piVar24[1] < 1) && (piVar24[2] < 1)) {
                  iVar18 = piVar24[3];
                  iVar16 = unnamed_function_7735(auStack_718,0x13ba9f,0);
                  iVar7 = unnamed_function_7735(auStack_718,0x13ba9f,1);
                  dVar13 = (double)CONCAT44(uVar12,auStack_718);
                  iVar17 = unnamed_function_7735(auStack_718,0x13ba9f,2);
                  if (iVar18 < 1) {
                    uStack_7a4 = 0xf;
                    uStack_7a8 = 0x1541d0;
                    uStack_7b0 = 0xf001541d0;
                    uVar12 = unnamed_function_7014(auStack_718,&uStack_7b0);
                    iVar18 = unnamed_function_5749(uVar12);
                    if (iVar18 == 0) {
                      dVar13 = unnamed_function_5753(uVar12);
                    }
                    else {
                      lVar14 = unnamed_function_5751(uVar12);
                      dVar13 = (double)lVar14;
                    }
                    iVar18 = unnamed_function_5280(dVar13);
                    if ((iVar18 < 1) && (0 < iVar16 + iVar7 + iVar17)) {
                      uStack_7a4 = 8;
                      uStack_7a8 = 0x145cd1;
                      uStack_7b8 = 0x800145cd1;
                      uVar12 = unnamed_function_7014(auStack_718,&uStack_7b8);
                      iVar15 = unnamed_function_5749(uVar12);
                      if (iVar15 == 0) {
                        dVar13 = unnamed_function_5753(uVar12);
                      }
                      else {
                        lVar14 = unnamed_function_5751(uVar12);
                        dVar13 = (double)lVar14;
                      }
                      iVar15 = unnamed_function_5280(dVar13);
                      uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
                      if (iVar15 < 1) {
                        unnamed_function_7962(*(undefined4 *)(param1 + 0x60),*piVar24);
                      }
                      else {
                        puVar10 = (undefined4 *)unnamed_function_4376(&uStack_7a8,0x145ba8,0x145cbd)
                        ;
                        puVar10[0xc] = 0x133f4f;
                        *(undefined1 *)(puVar10 + 0xe) = 2;
                        iVar15 = *piVar24;
                        *(undefined1 (*) [16])(puVar10 + 0x14) = ZEXT816(0);
                        *(undefined8 *)(puVar10 + 0x12) = 0;
                        *(double *)(puVar10 + 0x10) = (double)iVar15;
                        uStack_744 = 2;
                        uStack_7c0 = CONCAT44(2,puVar10);
                        puStack_748 = puVar10;
                        unnamed_function_5756(auStack_740,&uStack_7c0);
                        if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
                          unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),auStack_740);
                        }
                        unnamed_function_517(auStack_740);
                        piVar25 = (int *)puVar10[0x17];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                        piVar25 = (int *)puVar10[0x15];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                        piVar25 = (int *)puVar10[0x13];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                        piVar25 = (int *)puVar10[0xb];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                        piVar25 = (int *)puVar10[9];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                        piVar25 = (int *)puVar10[7];
                        if ((piVar25 != (int *)0x0) &&
                           (iVar15 = piVar25[1], piVar25[1] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piVar25);
                          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          iVar15 = piVar25[2];
                          if ((iVar15 == 0) || (piVar25[2] = iVar15 + -1, iVar15 == 0)) {
                            uVar6 = CONCAT44(uVar12,piVar25);
                            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(uVar6);
                            uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                          }
                        }
                      }
                      if ((piStack_6f4 != (int *)0x0) &&
                         (iVar15 = piStack_6f4[1], piStack_6f4[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar6 = CONCAT44(uVar12,piStack_6f4);
                        (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 8) * 4))(uVar6);
                        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        iVar15 = piStack_6f4[2];
                        if ((iVar15 == 0) || (piStack_6f4[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piStack_6f4);
                          (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 0x10) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        }
                      }
                      if ((piStack_6fc != (int *)0x0) &&
                         (iVar15 = piStack_6fc[1], piStack_6fc[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar6 = CONCAT44(uVar12,piStack_6fc);
                        (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 8) * 4))(uVar6);
                        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        iVar15 = piStack_6fc[2];
                        if ((iVar15 == 0) || (piStack_6fc[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piStack_6fc);
                          (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 0x10) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        }
                      }
                      if ((piStack_704 != (int *)0x0) &&
                         (iVar15 = piStack_704[1], piStack_704[1] = iVar15 + -1, iVar15 == 0)) {
                        uVar6 = CONCAT44(uVar12,piStack_704);
                        (**(code **)((ulonglong)*(uint *)(*piStack_704 + 8) * 4))(uVar6);
                        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        iVar15 = piStack_704[2];
                        if ((iVar15 == 0) || (piStack_704[2] = iVar15 + -1, iVar15 == 0)) {
                          uVar6 = CONCAT44(uVar12,piStack_704);
                          (**(code **)((ulonglong)*(uint *)(*piStack_704 + 0x10) * 4))(uVar6);
                          uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
                        }
                      }
                      goto code_r0x80811560;
                    }
                  }
                }
                else {
                  unnamed_function_7735(auStack_718,0x13ba9f,0);
                  unnamed_function_7735(auStack_718,0x13ba9f,1);
                  dVar13 = (double)CONCAT44(uVar12,auStack_718);
                  unnamed_function_7735(auStack_718,0x13ba9f,2);
                }
                piVar24 = piStack_6f4;
                if ((piStack_6f4 != (int *)0x0) &&
                   (iVar16 = piStack_6f4[1], piStack_6f4[1] = iVar16 + -1, iVar16 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_6f4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6f4 + 8) * 4))(dVar13);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar13);
                  }
                }
                piVar24 = piStack_6fc;
                if ((piStack_6fc != (int *)0x0) &&
                   (iVar16 = piStack_6fc[1], piStack_6fc[1] = iVar16 + -1, iVar16 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_6fc);
                  (**(code **)((ulonglong)*(uint *)(*piStack_6fc + 8) * 4))(dVar13);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar13);
                  }
                }
                piVar24 = piStack_704;
                if ((piStack_704 != (int *)0x0) &&
                   (iVar16 = piStack_704[1], piStack_704[1] = iVar16 + -1, iVar16 == 0)) {
                  dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piStack_704);
                  (**(code **)((ulonglong)*(uint *)(*piStack_704 + 8) * 4))(dVar13);
                  iVar16 = piVar24[2];
                  if ((iVar16 == 0) || (piVar24[2] = iVar16 + -1, iVar16 == 0)) {
                    dVar13 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),piVar24);
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(dVar13);
                  }
                }
                break;
              }
              piVar24 = piVar24 + 4;
              iVar16 = iVar16 + -0x10;
            } while (iVar16 != 0);
          }
          uVar12 = (undefined4)((ulonglong)dVar13 >> 0x20);
          piVar25 = piVar25 + 4;
        } while (piVar25 != piVar20 + uVar22 * 4);
code_r0x80811560:
        unnamed_function_14769(piVar20);
      }
      unnamed_function_7737((undefined4 *)(param1 + 0x60));
    }
    uVar23 = auStack_1fc._8_4_;
    if (((int *)auStack_1fc._8_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_1fc._8_4_ + 4), *(int *)(auStack_1fc._8_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,auStack_1fc._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._8_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = *(int *)(uVar23 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar23 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,uVar23);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar23 = auStack_1fc._0_4_;
    if (((int *)auStack_1fc._0_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_1fc._0_4_ + 4), *(int *)(auStack_1fc._0_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,auStack_1fc._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1fc._0_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = *(int *)(uVar23 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar23 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,uVar23);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_204;
    if ((piStack_204 != (int *)0x0) &&
       (iVar15 = piStack_204[1], piStack_204[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_204);
      (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piVar20[2];
      if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = apiStack_1cc[0];
    if ((apiStack_1cc[0] != (int *)0x0) &&
       (iVar15 = apiStack_1cc[0][1], apiStack_1cc[0][1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,apiStack_1cc[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1cc[0] + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piVar20[2];
      if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar23 = auStack_1d4._0_4_;
    if (((int *)auStack_1d4._0_4_ != (int *)0x0) &&
       (iVar15 = *(int *)(auStack_1d4._0_4_ + 4), *(int *)(auStack_1d4._0_4_ + 4) = iVar15 + -1,
       iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,auStack_1d4._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d4._0_4_ + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = *(int *)(uVar23 + 8);
      if ((iVar15 == 0) || (*(int *)(uVar23 + 8) = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,uVar23);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar23 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar20 = piStack_1dc;
    if ((piStack_1dc != (int *)0x0) &&
       (iVar15 = piStack_1dc[1], piStack_1dc[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_1dc);
      (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piVar20[2];
      if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar15 = piStack_3c[1], piStack_3c[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piStack_3c[2];
      if ((iVar15 == 0) || (piStack_3c[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar15 = piStack_44[1], piStack_44[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piStack_44[2];
      if ((iVar15 == 0) || (piStack_44[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar15 = piStack_4c[1], piStack_4c[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piStack_4c[2];
      if ((iVar15 == 0) || (piStack_4c[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piStack_4[2];
      if ((iVar15 == 0) || (piStack_4[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar15 = piStack_c[2];
      if ((iVar15 == 0) || (piStack_c[2] = iVar15 + -1, iVar15 == 0)) {
        uVar6 = CONCAT44(uVar12,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar6);
        uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar12,piStack_14));
      iVar15 = piStack_14[2];
      if ((iVar15 == 0) || (piStack_14[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F7955   WASM index 7955  Address 0x8081198d */

void unnamed_function_7955(int param1,int param2)

{
  bool bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 in_register_20000004;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  double dVar14;
  longlong lVar15;
  undefined4 *puVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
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
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  int **ppiStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  undefined8 uStack_1b0;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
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
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  int **ppiStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  int **ppiStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  int *piStack_84;
  int *piStack_7c;
  int *piStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  int aiStack_34 [3];
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_7956(acStack_28,param2);
  puVar21 = *(undefined4 **)(param1 + 0x3c);
  if (*(undefined4 **)(param1 + 0x3c) == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)(param1 + 0x3c);
    puVar5 = puVar16;
  }
  else {
    do {
      while (puVar16 = puVar21, (int)puVar16[4] <= param2) {
        if (param2 == puVar16[4]) goto code_r0x80811a49;
        puVar21 = (undefined4 *)puVar16[1];
        if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
          puVar5 = puVar16 + 1;
          goto code_r0x808119fa;
        }
      }
      puVar5 = puVar16;
      puVar21 = (undefined4 *)*puVar16;
    } while ((undefined4 *)*puVar16 != (undefined4 *)0x0);
  }
code_r0x808119fa:
  puVar8 = (undefined8 *)export::_Znwm(0x14);
  *puVar8 = 0;
  *puVar5 = puVar8;
  *(int *)(puVar8 + 2) = param2;
  *(undefined4 **)(puVar8 + 1) = puVar16;
  if (**(int **)(param1 + 0x38) != 0) {
    *(int *)(param1 + 0x38) = **(int **)(param1 + 0x38);
  }
  unnamed_function_395(*(undefined4 *)(param1 + 0x3c),puVar8);
  *(int *)(param1 + 0x40) = *(int *)(param1 + 0x40) + 1;
code_r0x80811a49:
  if (acStack_28[0] != '\0') {
    iVar9 = unnamed_function_7957(acStack_28,0x153eec);
    puVar21 = *(undefined4 **)(param1 + 0x48);
    if (*(undefined4 **)(param1 + 0x48) == (undefined4 *)0x0) {
      puVar16 = (undefined4 *)(param1 + 0x48);
      puVar5 = puVar16;
    }
    else {
      do {
        while (puVar16 = puVar21, (int)puVar16[4] <= iVar9) {
          if (puVar16[4] == iVar9) goto code_r0x80811aff;
          puVar21 = (undefined4 *)puVar16[1];
          if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
            puVar5 = puVar16 + 1;
            goto code_r0x80811ab2;
          }
        }
        puVar5 = puVar16;
        puVar21 = (undefined4 *)*puVar16;
      } while ((undefined4 *)*puVar16 != (undefined4 *)0x0);
    }
code_r0x80811ab2:
    puVar8 = (undefined8 *)export::_Znwm(0x14);
    *puVar8 = 0;
    *puVar5 = puVar8;
    *(int *)(puVar8 + 2) = iVar9;
    *(undefined4 **)(puVar8 + 1) = puVar16;
    if (**(int **)(param1 + 0x44) != 0) {
      *(int *)(param1 + 0x44) = **(int **)(param1 + 0x44);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0x48),puVar8);
    *(int *)(param1 + 0x4c) = *(int *)(param1 + 0x4c) + 1;
  }
code_r0x80811aff:
  aiStack_34[0] = param2;
  unnamed_function_7734(auStack_60,param2);
  iVar9 = unnamed_function_5754(auStack_60);
  if (iVar9 == 0) goto code_r0x80812f51;
  pauVar17 = *(undefined1 (**) [16])(param1 + 100);
  iVar22 = *(int *)(param1 + 0x68);
  iVar9 = iVar22 * 0x10;
  pauVar18 = pauVar17 + iVar22;
  piStack_1b8 = aiStack_34;
  pauVar23 = pauVar17;
  piStack_1b4 = (int *)auStack_60;
  if (iVar22 == 0) {
code_r0x80811b8a:
    pauVar17 = pauVar23;
    if (pauVar23 != pauVar18) {
      while (pauVar17 = pauVar17 + 1, pauVar17 != pauVar18) {
        iVar9 = unnamed_function_7743(&piStack_1b8,pauVar17);
        if (iVar9 == 0) {
          *pauVar23 = *pauVar17;
          pauVar23 = pauVar23 + 1;
        }
      }
    }
  }
  else {
    do {
      iVar22 = unnamed_function_7743(&piStack_1b8,pauVar17);
      pauVar23 = pauVar17;
      if (iVar22 != 0) goto code_r0x80811b8a;
      pauVar17 = pauVar17 + 1;
      iVar9 = iVar9 + -0x10;
      pauVar23 = pauVar18;
    } while (iVar9 != 0);
  }
  if ((undefined1 (*) [16])(*(int *)(param1 + 100) + *(int *)(param1 + 0x68) * 0x10) != pauVar23) {
    *(int *)(param1 + 0x68) = (int)pauVar23 - *(int *)(param1 + 100) >> 4;
  }
  iStack_70 = aiStack_34[0];
  uStack_6c = unnamed_function_7735(auStack_60,0x13ba9f,0);
  uStack_68 = unnamed_function_7735(auStack_60,0x13ba9f,1);
  uStack_64 = unnamed_function_7735(auStack_60,0x13ba9f,2);
  pauVar23 = (undefined1 (*) [16])(*(int *)(param1 + 100) + *(int *)(param1 + 0x68) * 0x10);
  uStack_98 = CONCAT44(uStack_98._4_4_,pauVar23);
  uStack_1b0 = (double)CONCAT44(uStack_1b0._4_4_,param1 + 100);
  piStack_1b4 = &iStack_70;
  piStack_1b8 = (int *)&uStack_98;
  if (*(int *)(param1 + 0x68) == *(int *)(param1 + 0x6c)) {
    unnamed_function_1202(&piStack_1b8);
    pauVar23 = (undefined1 (*) [16])uStack_98;
  }
  else {
    auVar3._4_4_ = uStack_6c;
    auVar3._0_4_ = iStack_70;
    auVar3._8_4_ = uStack_68;
    auVar3._12_4_ = uStack_64;
    *pauVar23 = auVar3;
    pauVar23 = pauVar23 + 1;
  }
  *(int *)(param1 + 0x68) = (int)pauVar23 - *(int *)(param1 + 100) >> 4;
  piStack_1b4 = (int *)0xe;
  piStack_1b8 = (int *)0x14473a;
  uStack_1c8 = 0xe0014473a;
  uVar10 = unnamed_function_7014(auStack_60,&uStack_1c8);
  iVar9 = unnamed_function_5749(uVar10);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar10);
  }
  else {
    lVar15 = unnamed_function_5751(uVar10);
    dVar14 = (double)lVar15;
  }
  iVar9 = unnamed_function_5280(dVar14);
  if (0 < iVar9) {
    piStack_1b4 = (int *)0x13;
    piStack_1b8 = (int *)0x154208;
    uStack_1d0 = 0x1300154208;
    uVar10 = unnamed_function_7014(auStack_60,&uStack_1d0);
    iVar22 = unnamed_function_5749(uVar10);
    if (iVar22 == 0) {
      dVar14 = unnamed_function_5753(uVar10);
    }
    else {
      lVar15 = unnamed_function_5751(uVar10);
      dVar14 = (double)lVar15;
    }
    iVar22 = unnamed_function_5280(dVar14);
    if (0 < iVar22) {
      piStack_1b4 = (int *)0x13;
      piStack_1b8 = (int *)0x154208;
      uStack_1d8 = 0x1300154208;
      uVar10 = unnamed_function_7014(auStack_60,&uStack_1d8);
      iVar22 = unnamed_function_5749(uVar10);
      if (iVar22 == 0) {
        dVar14 = unnamed_function_5753(uVar10);
      }
      else {
        lVar15 = unnamed_function_5751(uVar10);
        dVar14 = (double)lVar15;
      }
      iVar22 = unnamed_function_5280(dVar14);
      if ((((iRam001f541c != 0) && (0 < iVar22)) &&
          (iVar19 = *(int *)(iRam001f541c + 0x188), iVar19 != 0)) && (*(int *)(iVar19 + 8) != 0)) {
        iVar20 = *(int *)(iVar19 + 8) << 3;
        piVar13 = (int *)(*(int *)(iVar19 + 4) + 4);
code_r0x80811de0:
        iVar19 = *piVar13;
        if ((iVar19 == 0) || (*(int *)(iVar19 + 0x44) != iVar22)) goto code_r0x80811df4;
        piStack_1a8 = (int *)0x0;
        piStack_1a4 = (int *)0x0;
        uStack_1b0 = (double)CONCAT71(uStack_1b0._1_7_,3);
        piStack_1b8 = (int *)0x145ba8;
        piStack_19c = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_19c + 0x17) = 6;
        *(undefined1 *)((int)piStack_19c + 0x12) = 0;
        piStack_19c[3] = iRam00144708;
        *(undefined2 *)(piStack_19c + 4) = uRam0014470c;
        *piStack_19c = 0x174328;
        piStack_19c[1] = 0;
        piStack_19c[2] = 0;
        uStack_198 = 0;
        piStack_194 = (int *)0x0;
        uStack_190 = 0;
        uStack_188 = 0x146670;
        uStack_180 = 2;
        piStack_1a0 = piStack_19c + 3;
        uStack_170 = 0;
        auStack_168 = ZEXT816(0);
        dStack_178 = (double)*(int *)(iVar19 + 4);
        unnamed_function_7739(&uStack_b0,iVar9);
        iVar9 = iStack_a8;
        uVar6 = uStack_b0;
        uStack_158 = 0x130738;
        dStack_148 = 0.0;
        uStack_150 = 3;
        iStack_a8 = 0;
        uStack_b0 = 0;
        puVar21 = (undefined4 *)export::_Znwm(0x18);
        puVar21[5] = iVar9;
        *(undefined8 *)(puVar21 + 3) = uVar6;
        *puVar21 = 0x174328;
        *(undefined8 *)(puVar21 + 1) = 0;
        auStack_138 = ZEXT816(0);
        uStack_118 = 0;
        uStack_120 = 3;
        uStack_128 = 0x1460d2;
        uStack_140 = CONCAT44(puVar21,puVar21 + 3);
        puStack_10c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_10c + 0x17) = 5;
        *puStack_10c = 0x174328;
        *(undefined8 *)(puStack_10c + 1) = 0;
        *(undefined1 *)((int)puStack_10c + 0x11) = 0;
        *(undefined1 *)(puStack_10c + 4) = uRam00130e2c;
        puStack_10c[3] = uRam00130e28;
        uStack_9c = 4;
        auStack_108 = ZEXT816(0);
        puStack_110 = puStack_10c + 3;
        ppiStack_a0 = &piStack_1b8;
        uStack_1e0 = CONCAT44(4,ppiStack_a0);
        unnamed_function_5756(&uStack_98,&uStack_1e0);
        if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
          unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),&uStack_98);
        }
        piVar13 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar9 = piVar13[2];
          if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar9 = piVar13[2];
          if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        piVar13 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar9 = piVar13[2];
          if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar9 = 0xc0;
        do {
          piVar13 = *(int **)((int)&iStack_1bc + iVar9);
          if ((piVar13 != (int *)0x0) &&
             (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar22 = piVar13[2];
            if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = *(int **)((int)&uStack_1c8 + iVar9 + 4);
          if ((piVar13 != (int *)0x0) &&
             (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar22 = piVar13[2];
            if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          piVar13 = *(int **)((int)&uStack_1d0 + iVar9 + 4);
          if ((piVar13 != (int *)0x0) &&
             (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar22 = piVar13[2];
            if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          iVar9 = iVar9 + -0x30;
        } while (iVar9 != 0);
        if (iStack_a8 < 0) {
          unnamed_function_14769((int)uStack_b0);
        }
      }
    }
  }
code_r0x8081227e:
  piStack_1b4 = (int *)0x9;
  piStack_1b8 = (int *)0x153eec;
  uStack_1e8 = 0x900153eec;
  uVar10 = unnamed_function_7014(auStack_60,&uStack_1e8);
  iVar9 = unnamed_function_5749(uVar10);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar10);
  }
  else {
    lVar15 = unnamed_function_5751(uVar10);
    dVar14 = (double)lVar15;
  }
  uVar10 = unnamed_function_5280(dVar14);
  unnamed_function_7740(&uStack_b0,uVar10);
  piStack_1b4 = (int *)0xb;
  piStack_1b8 = (int *)0x142d34;
  uStack_1f0 = 0xb00142d34;
  bVar1 = false;
  uVar10 = unnamed_function_7014(auStack_60,&uStack_1f0);
  iVar9 = unnamed_function_5749(uVar10);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar10);
  }
  else {
    lVar15 = unnamed_function_5751(uVar10);
    dVar14 = (double)lVar15;
  }
  iVar9 = unnamed_function_5280(dVar14);
  if ((iVar9 == 2) && (bVar1 = false, uStack_b0._4_4_ != 0)) {
    piStack_1b4 = (int *)0x6;
    piStack_1b8 = (int *)0x153f9c;
    uStack_1f8 = 0x600153f9c;
    uVar10 = unnamed_function_7014((int)uStack_b0,&uStack_1f8);
    iVar9 = unnamed_function_5749(uVar10);
    if (iVar9 == 0) {
      dVar14 = unnamed_function_5753(uVar10);
    }
    else {
      lVar15 = unnamed_function_5751(uVar10);
      dVar14 = (double)lVar15;
    }
    iVar9 = unnamed_function_5280(dVar14);
    bVar1 = iVar9 == aiStack_34[0];
  }
  piStack_1b4 = (int *)0xd;
  piStack_1b8 = (int *)0x142e83;
  uStack_200 = 0xd00142e83;
  uVar10 = unnamed_function_7014(auStack_60,&uStack_200);
  iVar9 = unnamed_function_5749(uVar10);
  if (iVar9 == 0) {
    dVar14 = unnamed_function_5753(uVar10);
  }
  else {
    lVar15 = unnamed_function_5751(uVar10);
    dVar14 = (double)lVar15;
  }
  uVar11 = unnamed_function_5280(dVar14);
  in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if ((uVar11 & 2) != 0) {
    piStack_1b4 = (int *)0xb;
    piStack_1b8 = (int *)0x143b82;
    uStack_208 = 0xb00143b82;
    uVar10 = unnamed_function_7014(auStack_60,&uStack_208);
    iVar9 = unnamed_function_5749(uVar10);
    if (iVar9 == 0) {
      dVar14 = unnamed_function_5753(uVar10);
    }
    else {
      lVar15 = unnamed_function_5751(uVar10);
      dVar14 = (double)lVar15;
    }
    iVar9 = unnamed_function_5280(dVar14);
    in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
    if (0 < iVar9) {
      piStack_1b4 = (int *)0xf;
      piStack_1b8 = (int *)0x153e18;
      uStack_210 = 0xf00153e18;
      uVar10 = unnamed_function_7014(auStack_60,&uStack_210);
      iVar9 = unnamed_function_5749(uVar10);
      if (iVar9 == 0) {
        dVar14 = unnamed_function_5753(uVar10);
      }
      else {
        lVar15 = unnamed_function_5751(uVar10);
        dVar14 = (double)lVar15;
      }
      iVar9 = unnamed_function_5280(dVar14);
      in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
      if (0 < iVar9) {
        piStack_1b4 = (int *)0xf;
        piStack_1b8 = (int *)0x153e18;
        uStack_218 = 0xf00153e18;
        uVar10 = unnamed_function_7014(auStack_60,&uStack_218);
        iVar9 = unnamed_function_5749(uVar10);
        if (iVar9 == 0) {
          dVar14 = unnamed_function_5753(uVar10);
        }
        else {
          lVar15 = unnamed_function_5751(uVar10);
          dVar14 = (double)lVar15;
        }
        uVar10 = unnamed_function_5280(dVar14);
        in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
        unnamed_function_7739(&uStack_bc,uVar10);
        uVar11 = uStack_b8;
        if (-1 < uStack_b4._3_1_) {
          uVar11 = (int)uStack_b4._3_1_;
        }
        if (1 < uVar11) {
          piStack_1a8 = (int *)0x0;
          piStack_1a4 = (int *)0x0;
          uStack_1b0 = (double)CONCAT71(uStack_1b0._1_7_,3);
          piStack_1b8 = (int *)0x145ba8;
          piStack_19c = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_19c + 0x17) = 3;
          *piStack_19c = 0x174328;
          piStack_19c[1] = 0;
          piStack_19c[2] = 0;
          *(undefined1 *)((int)piStack_19c + 0xe) = uRam0013db15;
          *(undefined2 *)(piStack_19c + 3) = uRam0013db13;
          *(undefined1 *)((int)piStack_19c + 0xf) = 0;
          uStack_198 = 0;
          piStack_194 = (int *)0x0;
          uStack_190 = 0;
          piStack_1a0 = piStack_19c + 3;
          uStack_98 = 0x10001544ee;
          uStack_220 = 0x10001544ee;
          uVar10 = unnamed_function_7014(auStack_60,&uStack_220);
          iVar9 = unnamed_function_5749(uVar10);
          if (iVar9 == 0) {
            dVar14 = unnamed_function_5753(uVar10);
          }
          else {
            lVar15 = unnamed_function_5751(uVar10);
            dVar14 = (double)lVar15;
          }
          iVar9 = unnamed_function_5280(dVar14);
          uVar10 = (undefined4)((ulonglong)dVar14 >> 0x20);
          uStack_170 = 0;
          uStack_180 = 2;
          uStack_188 = 0x147c10;
          auStack_168 = ZEXT816(0);
          dStack_178 = (double)iVar9;
          if (bVar1) {
            uStack_98 = 0x800153eb3;
            uStack_228 = 0x800153eb3;
            uVar6 = 0x4024000000000000;
            uVar10 = unnamed_function_7014(auStack_60,&uStack_228);
            iVar9 = unnamed_function_5749(uVar10);
            if (iVar9 == 0) {
              dVar14 = unnamed_function_5753(uVar10);
            }
            else {
              lVar15 = unnamed_function_5751(uVar10);
              dVar14 = (double)lVar15;
            }
            iVar9 = unnamed_function_5280(dVar14);
            uVar10 = (undefined4)((ulonglong)dVar14 >> 0x20);
            dStack_148 = (double)iVar9;
          }
          else {
            uVar6 = 0x4022000000000000;
            dStack_148 = 0.0;
          }
          uStack_140 = 0;
          uStack_150 = 2;
          uStack_158 = 0x139170;
          auStack_138 = ZEXT816(0);
          uStack_128 = 0x130738;
          if (uStack_b4 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_98,uStack_bc,uStack_b8);
          }
          else {
            iStack_90 = uStack_b4;
            uStack_98 = CONCAT44(uStack_b8,uStack_bc);
          }
          uStack_118 = 0;
          uStack_120 = 3;
          puStack_10c = (undefined4 *)export::_Znwm(0x18);
          *puStack_10c = 0x174328;
          *(undefined8 *)(puStack_10c + 1) = 0;
          puStack_10c[5] = iStack_90;
          *(undefined8 *)(puStack_10c + 3) = uStack_98;
          auStack_108 = ZEXT816(0);
          puStack_110 = puStack_10c + 3;
          uStack_e0 = 0;
          uStack_f0 = 2;
          uStack_f8 = 0x139773;
          auStack_d8 = ZEXT816(0);
          uStack_c0 = 5;
          ppiStack_c4 = &piStack_1b8;
          uStack_230 = CONCAT44(5,ppiStack_c4);
          uVar7 = CONCAT44(uVar10,&uStack_98);
          uStack_e8 = uVar6;
          unnamed_function_5756(&uStack_98,&uStack_230);
          if ((iRam001f541c != 0) && (iVar9 = *(int *)(iRam001f541c + 0x25c), iVar9 != 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),iVar9);
            unnamed_function_13714(iVar9,&uStack_98);
          }
          if ((piStack_74 != (int *)0x0) &&
             (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_74);
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar7);
            iVar9 = piStack_74[2];
            if ((iVar9 == 0) || (piStack_74[2] = iVar9 + -1, iVar9 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_74);
              (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar7);
            }
          }
          if ((piStack_7c != (int *)0x0) &&
             (iVar9 = piStack_7c[1], piStack_7c[1] = iVar9 + -1, iVar9 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_7c);
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar7);
            iVar9 = piStack_7c[2];
            if ((iVar9 == 0) || (piStack_7c[2] = iVar9 + -1, iVar9 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_7c);
              (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar7);
            }
          }
          if ((piStack_84 != (int *)0x0) &&
             (iVar9 = piStack_84[1], piStack_84[1] = iVar9 + -1, iVar9 == 0)) {
            uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar7);
            iVar9 = piStack_84[2];
            if ((iVar9 == 0) || (piStack_84[2] = iVar9 + -1, iVar9 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piStack_84);
              (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(uVar7);
            }
          }
          iVar9 = 0xf0;
          do {
            piVar13 = *(int **)((int)&iStack_1bc + iVar9);
            if ((piVar13 != (int *)0x0) &&
               (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar7);
              iVar22 = piVar13[2];
              if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
                uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar7);
              }
            }
            piVar13 = *(int **)((int)&uStack_1c8 + iVar9 + 4);
            if ((piVar13 != (int *)0x0) &&
               (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar7);
              iVar22 = piVar13[2];
              if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
                uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar7);
              }
            }
            piVar13 = *(int **)((int)&uStack_1d0 + iVar9 + 4);
            if ((piVar13 != (int *)0x0) &&
               (iVar22 = piVar13[1], piVar13[1] = iVar22 + -1, iVar22 == 0)) {
              uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar7);
              iVar22 = piVar13[2];
              if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
                uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),piVar13);
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar7);
              }
            }
            in_register_20000004 = (undefined4)((ulonglong)uVar7 >> 0x20);
            iVar9 = iVar9 + -0x30;
          } while (iVar9 != 0);
        }
        if (uStack_b4._3_1_ < '\0') {
          unnamed_function_14769(uStack_bc);
        }
      }
    }
  }
  iVar9 = *(int *)(*(int *)(param1 + 0x60) + 8);
  if ((iVar9 != 0) && (iVar9 = *(int *)(iVar9 + 0x1c), iVar9 != 0)) {
    iVar19 = iVar9 + 0xa98;
    iVar22 = unnamed_function_5749(iVar19);
    if (iVar22 == 0) {
      dVar14 = unnamed_function_5753(iVar19);
    }
    else {
      lVar15 = unnamed_function_5751(iVar19);
      dVar14 = (double)lVar15;
    }
    iVar22 = unnamed_function_5280(dVar14);
    if (*(int *)(param1 + 0x68) != 0) {
      iVar20 = *(int *)(param1 + 0x68) << 4;
      puVar21 = *(undefined4 **)(param1 + 100);
      bVar4 = 0;
      do {
        bVar2 = bVar4;
        unnamed_function_7734(&piStack_1b8,*puVar21);
        uStack_98 = 0x900153eec;
        uStack_238 = 0x900153eec;
        uVar10 = unnamed_function_7014(&piStack_1b8,&uStack_238);
        iVar12 = unnamed_function_5749(uVar10);
        if (iVar12 == 0) {
          dVar14 = unnamed_function_5753(uVar10);
        }
        else {
          lVar15 = unnamed_function_5751(uVar10);
          dVar14 = (double)lVar15;
        }
        iVar12 = unnamed_function_5280(dVar14);
        piVar13 = piStack_194;
        in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
        if ((piStack_194 != (int *)0x0) &&
           (iVar24 = piStack_194[1], piStack_194[1] = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_194);
          (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = piVar13[2];
          if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar13 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar24 = piStack_19c[1], piStack_19c[1] = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = piVar13[2];
          if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        piVar13 = piStack_1a4;
        if ((piStack_1a4 != (int *)0x0) &&
           (iVar24 = piStack_1a4[1], piStack_1a4[1] = iVar24 + -1, iVar24 == 0)) {
          uVar6 = CONCAT44(in_register_20000004,piStack_1a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar6);
          in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar24 = piVar13[2];
          if ((iVar24 == 0) || (piVar13[2] = iVar24 + -1, iVar24 == 0)) {
            uVar6 = CONCAT44(in_register_20000004,piVar13);
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
            in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
          }
        }
        puVar21 = puVar21 + 4;
        iVar20 = iVar20 + -0x10;
        bVar4 = iVar22 == iVar12 | bVar2;
      } while (iVar20 != 0);
      if ((bool)(iVar22 == iVar12 | bVar2)) goto code_r0x80812f23;
    }
    piStack_1b4 = (int *)0x9;
    piStack_1b8 = (int *)0x153eec;
    uStack_240 = 0x900153eec;
    uVar10 = unnamed_function_7014(auStack_60,&uStack_240);
    iVar22 = unnamed_function_5749(uVar10);
    if (iVar22 == 0) {
      dVar14 = unnamed_function_5753(uVar10);
    }
    else {
      lVar15 = unnamed_function_5751(uVar10);
      dVar14 = (double)lVar15;
    }
    iVar22 = unnamed_function_5280(dVar14);
    *(undefined1 *)(iVar9 + 0xa90) = 1;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    piStack_1a8 = (int *)0x0;
    piStack_1a4 = (int *)0x0;
    piStack_1a0 = (int *)0x0;
    piStack_19c = (int *)0x0;
    uStack_1b0 = (double)iVar22;
    piStack_1b8 = (int *)CONCAT31(piStack_1b8._1_3_,2);
    in_register_20000004 = (undefined4)((ulonglong)dVar14 >> 0x20);
    unnamed_function_240(iVar19,&piStack_1b8);
    piVar13 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar22 = piStack_194[1], piStack_194[1] = iVar22 + -1, iVar22 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar22 = piVar13[2];
      if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar22 = piStack_19c[1], piStack_19c[1] = iVar22 + -1, iVar22 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar22 = piVar13[2];
      if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar22 = piStack_1a4[1], piStack_1a4[1] = iVar22 + -1, iVar22 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar22 = piVar13[2];
      if ((iVar22 == 0) || (piVar13[2] = iVar22 + -1, iVar22 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uStack_1b0 = 0.0;
    piStack_1b8 = (int *)CONCAT31(piStack_1b8._1_3_,3);
    piVar13 = (int *)export::_Znwm(0x18);
    *piVar13 = 0x174328;
    piVar13[1] = 0;
    piVar13[2] = 0;
    pauVar23 = (undefined1 (*) [16])export::_Znwm(0x20);
    piVar13[4] = 0x10;
    piVar13[5] = -0x7fffffe0;
    piVar13[3] = (int)pauVar23;
    pauVar23[1][0] = 0;
    *pauVar23 = auRam00153ef6;
    iStack_1bc = 1;
    piStack_1a8 = piVar13 + 3;
    piStack_1a0 = (int *)0x0;
    piStack_19c = (int *)0x0;
    uStack_198 = 0;
    piStack_194 = (int *)0x0;
    ppiStack_1c0 = &piStack_1b8;
    uStack_248 = CONCAT44(1,ppiStack_1c0);
    piStack_1a4 = piVar13;
    unnamed_function_5491(iVar9,&uStack_248);
    piVar13 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar9 = piStack_194[1], piStack_194[1] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_194);
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_19c;
    if ((piStack_19c != (int *)0x0) &&
       (iVar9 = piStack_19c[1], piStack_19c[1] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_19c);
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar13 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar9 = piStack_1a4[1], piStack_1a4[1] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar9 = piVar13[2];
      if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
  }
code_r0x80812f23:
  unnamed_function_7737((int *)(param1 + 0x60));
  if ((int)uStack_b0 != 0) {
    unnamed_function_211(&uStack_b0,(int)uStack_b0);
    unnamed_function_14769((int)uStack_b0);
  }
code_r0x80812f51:
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar9 = piStack_3c[2];
    if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar9 = piStack_44[2];
    if ((iVar9 == 0) || (piStack_44[2] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar6 = CONCAT44(in_register_20000004,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar9 = piStack_4c[2];
    if ((iVar9 == 0) || (piStack_4c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_4c);
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
code_r0x80811df4:
  piVar13 = piVar13 + 2;
  iVar20 = iVar20 + -8;
  if (iVar20 == 0) goto code_r0x8081227e;
  goto code_r0x80811de0;
}



/* F7956   WASM index 7956  Address 0x80813162 */

void unnamed_function_7956(undefined1 (*param1) [16],int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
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
  
  uStack_40 = 0;
  dStack_48 = (double)param2;
  auStack_50[0] = 2;
  _auStack_38 = ZEXT816(0);
  unnamed_function_4833(auStack_28,auStack_50);
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_54 = 5;
    uStack_58 = 0x12f51d;
    uStack_60 = 0x50012f51d;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_60);
    *param1 = *pauVar4;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar4[1];
    iVar3 = *(int *)(pauVar4[1] + 4);
    *(int *)(param1[1] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
    iVar3 = *(int *)(pauVar4[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar4[2];
    iVar3 = *(int *)(pauVar4[2] + 4);
    *(int *)(param1[2] + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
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



/* F7957   WASM index 7957  Address 0x808134a2 */

undefined4 unnamed_function_7957(undefined4 param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  double param1_00;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_2c = CONCAT13((char)uVar3,(undefined3)uStack_2c);
      ppppuVar4 = &pppuStack_34;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar4;
      uStack_30 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,ppppuVar4);
    }
    *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
    unnamed_function_4830(auStack_28,param1,&pppuStack_34);
    iVar5 = unnamed_function_5749(auStack_28);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(auStack_28);
    }
    else {
      lVar7 = unnamed_function_5751(auStack_28);
      param1_00 = (double)lVar7;
    }
    uVar6 = unnamed_function_5280(param1_00);
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar1 = CONCAT44(uVar2,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar5 = piStack_c[2];
      if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
      iVar5 = piStack_14[2];
      if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    return uVar6;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F7958   WASM index 7958  Address 0x80813678 */

void unnamed_function_7958(int param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined8 *param2_00;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  double dVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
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
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 uStack_1b0;
  int aiStack_1ac [5];
  undefined1 uStack_198;
  undefined8 uStack_190;
  int *piStack_188;
  int *piStack_184;
  undefined1 auStack_180 [12];
  int *piStack_174;
  undefined4 uStack_170;
  undefined1 uStack_168;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined4 uStack_140;
  undefined1 uStack_138;
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined1 uStack_108;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined1 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  int iStack_78;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar9 = 0;
  unnamed_function_7956(acStack_28,param2);
  piVar15 = *(int **)(param1 + 0x3c);
  if (piVar15 != (int *)0x0) {
    piVar16 = piVar15;
    do {
      while (piVar16[4] <= param2) {
        if (param2 == piVar16[4]) {
          if ((int *)(param1 + 0x3c) != piVar16) {
            piVar5 = piVar16;
            piVar3 = (int *)piVar16[1];
            if ((int *)piVar16[1] == (int *)0x0) {
              do {
                piVar22 = (int *)piVar5[2];
                bVar1 = piVar5 != (int *)*piVar22;
                piVar5 = piVar22;
              } while (bVar1);
            }
            else {
              do {
                piVar22 = piVar3;
                piVar3 = (int *)*piVar22;
              } while ((int *)*piVar22 != (int *)0x0);
            }
            if (piVar16 == *(int **)(param1 + 0x38)) {
              *(int **)(param1 + 0x38) = piVar22;
            }
            *(int *)(param1 + 0x40) = *(int *)(param1 + 0x40) + -1;
            unnamed_function_867(piVar15,piVar16);
            unnamed_function_14769(piVar16);
          }
          goto code_r0x8081373a;
        }
        piVar16 = (int *)piVar16[1];
        if (piVar16 == (int *)0x0) goto code_r0x8081373a;
      }
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
  }
code_r0x8081373a:
  if (acStack_28[0] != '\0') {
    iVar23 = unnamed_function_7957(acStack_28,0x13c6ca);
    if (iVar23 < 1) {
      iVar23 = unnamed_function_7957(acStack_28,0x153eec);
      piVar15 = *(int **)(param1 + 0x48);
      if (piVar15 != (int *)0x0) {
        piVar16 = piVar15;
        do {
          while (piVar16[4] <= iVar23) {
            if (piVar16[4] == iVar23) {
              if (piVar16 != (int *)(param1 + 0x48)) {
                piVar5 = piVar16;
                piVar3 = (int *)piVar16[1];
                if ((int *)piVar16[1] == (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar5[2];
                    bVar1 = piVar5 != (int *)*piVar22;
                    piVar5 = piVar22;
                  } while (bVar1);
                }
                else {
                  do {
                    piVar22 = piVar3;
                    piVar3 = (int *)*piVar22;
                  } while ((int *)*piVar22 != (int *)0x0);
                }
                if (piVar16 == *(int **)(param1 + 0x44)) {
                  *(int **)(param1 + 0x44) = piVar22;
                }
                *(int *)(param1 + 0x4c) = *(int *)(param1 + 0x4c) + -1;
                unnamed_function_867(piVar15,piVar16);
                unnamed_function_14769(piVar16);
              }
              goto code_r0x80813811;
            }
            piVar16 = (int *)piVar16[1];
            if (piVar16 == (int *)0x0) goto code_r0x80813811;
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
      }
code_r0x80813811:
      puVar11 = *(undefined4 **)(param1 + 0x54);
      if (*(undefined4 **)(param1 + 0x54) == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)(param1 + 0x54);
        puVar6 = puVar17;
      }
      else {
        do {
          while (puVar17 = puVar11, (int)puVar17[4] <= iVar23) {
            if (puVar17[4] == iVar23) goto code_r0x808138ae;
            puVar11 = (undefined4 *)puVar17[1];
            if ((undefined4 *)puVar17[1] == (undefined4 *)0x0) {
              puVar6 = puVar17 + 1;
              goto code_r0x80813861;
            }
          }
          puVar11 = (undefined4 *)*puVar17;
          puVar6 = puVar17;
        } while ((undefined4 *)*puVar17 != (undefined4 *)0x0);
      }
code_r0x80813861:
      param2_00 = (undefined8 *)export::_Znwm(0x14);
      *param2_00 = 0;
      *puVar6 = param2_00;
      *(int *)(param2_00 + 2) = iVar23;
      *(undefined4 **)(param2_00 + 1) = puVar17;
      if (**(int **)(param1 + 0x50) != 0) {
        *(int *)(param1 + 0x50) = **(int **)(param1 + 0x50);
      }
      unnamed_function_395(*(undefined4 *)(param1 + 0x54),param2_00);
      *(int *)(param1 + 0x58) = *(int *)(param1 + 0x58) + 1;
    }
  }
code_r0x808138ae:
  unnamed_function_7734(auStack_58,param2);
  pauVar18 = *(undefined1 (**) [16])(param1 + 100);
  iVar23 = *(int *)(param1 + 0x68);
  pauVar19 = pauVar18 + iVar23;
  pauVar4 = pauVar18;
  if (iVar23 == 0) {
code_r0x80813911:
    if ((pauVar4 != pauVar19) && (pauVar7 = pauVar4 + 1, pauVar7 != pauVar19)) {
      do {
        if (param2 != *(int *)*pauVar7) {
          *pauVar4 = *pauVar7;
          pauVar4 = pauVar4 + 1;
        }
        pauVar7 = pauVar7 + 1;
      } while (pauVar7 != pauVar19);
      iVar23 = *(int *)(param1 + 0x68);
      pauVar18 = *(undefined1 (**) [16])(param1 + 100);
    }
  }
  else {
    do {
      pauVar4 = (undefined1 (*) [16])(*pauVar18 + iVar9);
      if (*(int *)*(undefined1 (*) [16])(*pauVar18 + iVar9) == param2) goto code_r0x80813911;
      iVar9 = iVar9 + 0x10;
      pauVar4 = pauVar19;
    } while (iVar23 * 0x10 != iVar9);
  }
  if (pauVar18 + iVar23 != pauVar4) {
    *(int *)(param1 + 0x68) = (int)pauVar4 - (int)pauVar18 >> 4;
  }
  iVar9 = unnamed_function_5754(auStack_58);
  if (iVar9 != 0) {
    aiStack_1ac[4] = 0xe;
    aiStack_1ac[3] = 0x13c6ca;
    uStack_1b8 = 0xe0013c6ca;
    uVar10 = unnamed_function_7014(auStack_58,&uStack_1b8);
    iVar9 = unnamed_function_5749(uVar10);
    if (iVar9 == 0) {
      dVar13 = unnamed_function_5753(uVar10);
    }
    else {
      lVar14 = unnamed_function_5751(uVar10);
      dVar13 = (double)lVar14;
    }
    iVar9 = unnamed_function_5280(dVar13);
    uStack_190 = 0;
    uStack_198 = 3;
    aiStack_1ac[3] = 0x145ba8;
    uVar10 = (undefined4)((ulonglong)dVar13 >> 0x20);
    piStack_184 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_184 + 0x17) = 5;
    *piStack_184 = 0x174328;
    piStack_184[1] = 0;
    piStack_184[2] = 0;
    *(undefined1 *)((int)piStack_184 + 0x11) = 0;
    piStack_184[3] = iRam00145ee4;
    *(undefined1 *)(piStack_184 + 4) = uRam00145ee8;
    _auStack_180 = ZEXT816(0);
    dStack_160 = 0.0;
    uStack_168 = 3;
    uStack_170 = 0x1439bf;
    piStack_188 = piStack_184 + 3;
    puVar11 = (undefined4 *)export::_Znwm(0x18);
    *puVar11 = 0x174328;
    *(undefined8 *)(puVar11 + 1) = 0;
    uVar12 = 0xe;
    if (iVar9 == 0) {
      uVar12 = 0x11;
    }
    iVar23 = export::_Znwm((uVar12 & 0x10) + 0x10);
    puVar11[5] = (uVar12 & 0x10) + 0x80000010;
    puVar11[4] = uVar12;
    puVar11[3] = iVar23;
    if (uVar12 != 0) {
      uVar24 = 0x1467fe;
      if (iVar9 == 0) {
        uVar24 = 0x1467ec;
      }
      memory_copy(0,0,uVar12,uVar24,iVar23);
    }
    *(undefined1 *)(iVar23 + uVar12) = 0;
    uStack_84 = 2;
    uStack_158 = CONCAT44(puVar11,puVar11 + 3);
    _auStack_150 = ZEXT816(0);
    piStack_88 = aiStack_1ac + 3;
    uStack_1c0 = CONCAT44(2,piStack_88);
    unnamed_function_5756(&uStack_80,&uStack_1c0);
    if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
      unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),&uStack_80);
    }
    piVar15 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar23 = piStack_5c[1], piStack_5c[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_5c);
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar23 = piStack_64[1], piStack_64[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_64);
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar23 = piStack_6c[1], piStack_6c[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = piStack_144;
    if ((piStack_144 != (int *)0x0) &&
       (iVar23 = piStack_144[1], piStack_144[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_144);
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar24 = auStack_150._4_4_;
    if (((int *)auStack_150._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,auStack_150._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = *(int *)(uVar24 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar24 + 8) = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,uVar24);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = uStack_158._4_4_;
    if ((uStack_158._4_4_ != (int *)0x0) &&
       (iVar23 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,uStack_158._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar23 = piStack_174[1], piStack_174[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_174);
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar24 = auStack_180._4_4_;
    if (((int *)auStack_180._4_4_ != (int *)0x0) &&
       (iVar23 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar23 + -1,
       iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,auStack_180._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = *(int *)(uVar24 + 8);
      if ((iVar23 == 0) || (*(int *)(uVar24 + 8) = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,uVar24);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar15 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar23 = piStack_184[1], piStack_184[1] = iVar23 + -1, iVar23 == 0)) {
      uVar8 = CONCAT44(uVar10,piStack_184);
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(uVar8);
      uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar23 = piVar15[2];
      if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piVar15);
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (iVar9 != 0) {
      uStack_190 = 0;
      uStack_198 = 3;
      aiStack_1ac[3] = 0x145ba8;
      piStack_184 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_184 + 0x17) = 7;
      *piStack_184 = 0x174328;
      piStack_184[1] = 0;
      piStack_184[2] = 0;
      *(undefined1 *)((int)piStack_184 + 0x13) = 0;
      *(uint *)((int)piStack_184 + 0xf) = CONCAT31(uRam00146366,iRam00146362._3_1_);
      piStack_184[3] = iRam00146362;
      uStack_8c = 1;
      _auStack_180 = ZEXT816(0);
      piStack_188 = piStack_184 + 3;
      piStack_90 = aiStack_1ac + 3;
      uStack_1c8 = CONCAT44(1,piStack_90);
      unnamed_function_5756(&uStack_80,&uStack_1c8);
      if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
        unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),&uStack_80);
      }
      piVar15 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar23 = piStack_5c[1], piStack_5c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar15[2];
        if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar15 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar23 = piStack_64[1], piStack_64[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_64);
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar15[2];
        if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar15 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar23 = piStack_6c[1], piStack_6c[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar15[2];
        if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar15 = piStack_174;
      if ((piStack_174 != (int *)0x0) &&
         (iVar23 = piStack_174[1], piStack_174[1] = iVar23 + -1, iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,piStack_174);
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = piVar15[2];
        if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(uVar10,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar24 = auStack_180._4_4_;
      if (((int *)auStack_180._4_4_ != (int *)0x0) &&
         (iVar23 = *(int *)(auStack_180._4_4_ + 4), *(int *)(auStack_180._4_4_ + 4) = iVar23 + -1,
         iVar23 == 0)) {
        uVar8 = CONCAT44(uVar10,auStack_180._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_180._4_4_ + 8) * 4))(uVar8);
        uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar23 = *(int *)(uVar24 + 8);
        if ((iVar23 == 0) || (*(int *)(uVar24 + 8) = iVar23 + -1, iVar23 == 0)) {
          uVar8 = CONCAT44(uVar10,uVar24);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar24 + 0x10) * 4))(uVar8);
          uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar15 = piStack_184;
      if ((piStack_184 != (int *)0x0) &&
         (iVar23 = piStack_184[1], piStack_184[1] = iVar23 + -1, iVar23 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(CONCAT44(uVar10,piStack_184));
        iVar23 = piVar15[2];
        if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
    aiStack_1ac[4] = 0xe;
    aiStack_1ac[3] = 0x14472b;
    uStack_1d0 = 0xe0014472b;
    uVar10 = unnamed_function_7014(auStack_58,&uStack_1d0);
    iVar23 = unnamed_function_5749(uVar10);
    if (iVar23 == 0) {
      dVar13 = unnamed_function_5753(uVar10);
    }
    else {
      lVar14 = unnamed_function_5751(uVar10);
      dVar13 = (double)lVar14;
    }
    iVar23 = unnamed_function_5280(dVar13);
    if (0 < iVar23) {
      aiStack_1ac[4] = 0x13;
      aiStack_1ac[3] = 0x1541f4;
      uStack_1d8 = 0x13001541f4;
      uVar10 = unnamed_function_7014(auStack_58,&uStack_1d8);
      iVar25 = unnamed_function_5749(uVar10);
      if (iVar25 == 0) {
        dVar13 = unnamed_function_5753(uVar10);
      }
      else {
        lVar14 = unnamed_function_5751(uVar10);
        dVar13 = (double)lVar14;
      }
      iVar25 = unnamed_function_5280(dVar13);
      if (0 < iVar25) {
        aiStack_1ac[4] = 0x13;
        aiStack_1ac[3] = 0x1541f4;
        uStack_1e0 = 0x13001541f4;
        uVar10 = unnamed_function_7014(auStack_58,&uStack_1e0);
        iVar25 = unnamed_function_5749(uVar10);
        if (iVar25 == 0) {
          dVar13 = unnamed_function_5753(uVar10);
        }
        else {
          lVar14 = unnamed_function_5751(uVar10);
          dVar13 = (double)lVar14;
        }
        iVar25 = unnamed_function_5280(dVar13);
        if ((((iRam001f541c != 0) && (0 < iVar25)) &&
            (iVar20 = *(int *)(iRam001f541c + 0x188), iVar20 != 0)) && (*(int *)(iVar20 + 8) != 0))
        {
          iVar21 = *(int *)(iVar20 + 8) << 3;
          piVar15 = (int *)(*(int *)(iVar20 + 4) + 4);
code_r0x80814266:
          iVar20 = *piVar15;
          if ((iVar20 == 0) || (*(int *)(iVar20 + 0x44) != iVar25)) goto code_r0x8081427a;
          uStack_190 = 0;
          uStack_198 = 3;
          aiStack_1ac[3] = 0x145ba8;
          piStack_184 = (int *)export::_Znwm(0x18);
          *(undefined1 *)((int)piStack_184 + 0x17) = 6;
          *(undefined1 *)((int)piStack_184 + 0x12) = 0;
          piStack_184[3] = iRam00144708;
          *(undefined2 *)(piStack_184 + 4) = uRam0014470c;
          *piStack_184 = 0x174328;
          piStack_184[1] = 0;
          piStack_184[2] = 0;
          _auStack_180 = ZEXT816(0);
          uStack_170 = 0x146670;
          uStack_168 = 2;
          piStack_188 = piStack_184 + 3;
          uStack_158 = 0;
          _auStack_150 = ZEXT816(0);
          dStack_160 = (double)*(int *)(iVar20 + 4);
          unnamed_function_7739(&uStack_a8,iVar23);
          iVar23 = uStack_a0;
          uVar8 = uStack_a8;
          uStack_140 = 0x130738;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uStack_128;
          _auStack_130 = auVar2 << 0x40;
          uStack_138 = 3;
          uStack_a0 = 0;
          uStack_a8 = 0;
          puVar11 = (undefined4 *)export::_Znwm(0x18);
          puVar11[5] = iVar23;
          *(undefined8 *)(puVar11 + 3) = uVar8;
          *puVar11 = 0x174328;
          *(undefined8 *)(puVar11 + 1) = 0;
          auStack_120 = ZEXT816(0);
          uStack_100 = 0;
          uStack_108 = 3;
          uStack_110 = 0x1460d2;
          uStack_128._0_4_ = puVar11 + 3;
          uStack_128._4_4_ = puVar11;
          puStack_f4 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_f4 + 0x17) = 5;
          *puStack_f4 = 0x174328;
          *(undefined8 *)(puStack_f4 + 1) = 0;
          *(undefined1 *)((int)puStack_f4 + 0x11) = 0;
          *(undefined1 *)(puStack_f4 + 4) = uRam00130e2c;
          puStack_f4[3] = uRam00130e28;
          uStack_94 = 4;
          auStack_f0 = ZEXT816(0);
          puStack_f8 = puStack_f4 + 3;
          piStack_98 = aiStack_1ac + 3;
          uStack_1e8 = CONCAT44(4,piStack_98);
          unnamed_function_5756(&uStack_80,&uStack_1e8);
          if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
            unnamed_function_13714(*(int *)(iRam001f541c + 0x25c),&uStack_80);
          }
          piVar15 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar23 = piStack_5c[1], piStack_5c[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar23 = piVar15[2];
            if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar23 = piStack_64[1], piStack_64[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar23 = piVar15[2];
            if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          piVar15 = piStack_6c;
          if ((piStack_6c != (int *)0x0) &&
             (iVar23 = piStack_6c[1], piStack_6c[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
            iVar23 = piVar15[2];
            if ((iVar23 == 0) || (piVar15[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          iVar23 = 0xc0;
          do {
            piVar15 = *(int **)((int)aiStack_1ac + iVar23 + 8);
            if ((piVar15 != (int *)0x0) &&
               (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar25 = piVar15[2];
              if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            piVar15 = *(int **)((int)aiStack_1ac + iVar23);
            if ((piVar15 != (int *)0x0) &&
               (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar25 = piVar15[2];
              if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            piVar15 = *(int **)((int)&uStack_1b8 + iVar23 + 4);
            if ((piVar15 != (int *)0x0) &&
               (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
              iVar25 = piVar15[2];
              if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
              }
            }
            iVar23 = iVar23 + -0x30;
          } while (iVar23 != 0);
          if (uStack_a0 < 0) {
            unnamed_function_14769((undefined4)uStack_a8);
          }
        }
      }
    }
code_r0x80814703:
    aiStack_1ac[4] = 0xd;
    aiStack_1ac[3] = 0x142e75;
    uStack_1f0 = 0xd00142e75;
    uVar10 = unnamed_function_7014(auStack_58,&uStack_1f0);
    iVar23 = unnamed_function_5749(uVar10);
    if (iVar23 == 0) {
      dVar13 = unnamed_function_5753(uVar10);
    }
    else {
      lVar14 = unnamed_function_5751(uVar10);
      dVar13 = (double)lVar14;
    }
    uVar12 = unnamed_function_5280(dVar13);
    in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
    if ((uVar12 & 2) != 0) {
      aiStack_1ac[4] = 0xb;
      aiStack_1ac[3] = 0x143b82;
      uStack_1f8 = 0xb00143b82;
      uVar10 = unnamed_function_7014(auStack_58,&uStack_1f8);
      iVar23 = unnamed_function_5749(uVar10);
      if (iVar23 == 0) {
        dVar13 = unnamed_function_5753(uVar10);
      }
      else {
        lVar14 = unnamed_function_5751(uVar10);
        dVar13 = (double)lVar14;
      }
      iVar23 = unnamed_function_5280(dVar13);
      in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
      if (0 < iVar23) {
        aiStack_1ac[4] = 0xf;
        aiStack_1ac[3] = 0x153e08;
        uStack_200 = 0xf00153e08;
        uVar10 = unnamed_function_7014(auStack_58,&uStack_200);
        iVar23 = unnamed_function_5749(uVar10);
        if (iVar23 == 0) {
          dVar13 = unnamed_function_5753(uVar10);
        }
        else {
          lVar14 = unnamed_function_5751(uVar10);
          dVar13 = (double)lVar14;
        }
        iVar23 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0 < iVar23) {
          aiStack_1ac[4] = 0xf;
          aiStack_1ac[3] = 0x153e08;
          uStack_208 = 0xf00153e08;
          uVar10 = unnamed_function_7014(auStack_58,&uStack_208);
          iVar23 = unnamed_function_5749(uVar10);
          if (iVar23 == 0) {
            dVar13 = unnamed_function_5753(uVar10);
          }
          else {
            lVar14 = unnamed_function_5751(uVar10);
            dVar13 = (double)lVar14;
          }
          uVar10 = unnamed_function_5280(dVar13);
          in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
          unnamed_function_7739(&uStack_a8,uVar10);
          uVar12 = uStack_a8._4_4_;
          if (-1 < uStack_a0._3_1_) {
            uVar12 = (int)uStack_a0._3_1_;
          }
          if (1 < uVar12) {
            uStack_190 = 0;
            uStack_198 = 3;
            aiStack_1ac[3] = 0x145ba8;
            piStack_184 = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_184 + 0x17) = 3;
            *piStack_184 = 0x174328;
            piStack_184[1] = 0;
            piStack_184[2] = 0;
            *(undefined1 *)((int)piStack_184 + 0xe) = uRam0013db15;
            *(undefined2 *)(piStack_184 + 3) = uRam0013db13;
            *(undefined1 *)((int)piStack_184 + 0xf) = 0;
            _auStack_180 = ZEXT816(0);
            piStack_188 = piStack_184 + 3;
            uStack_80 = 0x10001544dd;
            uStack_210 = 0x10001544dd;
            uVar10 = unnamed_function_7014(auStack_58,&uStack_210);
            iVar23 = unnamed_function_5749(uVar10);
            if (iVar23 == 0) {
              dVar13 = unnamed_function_5753(uVar10);
            }
            else {
              lVar14 = unnamed_function_5751(uVar10);
              dVar13 = (double)lVar14;
            }
            iVar23 = unnamed_function_5280(dVar13);
            uVar10 = (undefined4)((ulonglong)dVar13 >> 0x20);
            uStack_158 = 0;
            uStack_168 = 2;
            uStack_170 = 0x147c10;
            _auStack_150 = ZEXT816(0);
            uStack_138 = 2;
            uStack_140 = 0x139170;
            _auStack_130 = ZEXT816(0);
            auStack_120 = ZEXT816(0);
            dStack_160 = (double)iVar23;
            uStack_110 = 0x130738;
            if (uStack_a0 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_80,(undefined4)uStack_a8,uStack_a8._4_4_);
            }
            else {
              iStack_78 = uStack_a0;
              uStack_80 = uStack_a8;
            }
            uStack_100 = 0;
            uStack_108 = 3;
            puStack_f4 = (undefined4 *)export::_Znwm(0x18);
            *puStack_f4 = 0x174328;
            *(undefined8 *)(puStack_f4 + 1) = 0;
            puStack_f4[5] = iStack_78;
            *(undefined8 *)(puStack_f4 + 3) = uStack_80;
            auStack_f0 = ZEXT816(0);
            puStack_f8 = puStack_f4 + 3;
            uStack_c8 = 0;
            uStack_d0 = 0x4022000000000000;
            uStack_d8 = 2;
            uStack_e0 = 0x139773;
            auStack_c0 = ZEXT816(0);
            uStack_ac = 5;
            piStack_b0 = aiStack_1ac + 3;
            uStack_218 = CONCAT44(5,piStack_b0);
            uVar8 = CONCAT44(uVar10,&uStack_80);
            unnamed_function_5756(&uStack_80,&uStack_218);
            if ((iRam001f541c != 0) && (iVar23 = *(int *)(iRam001f541c + 0x25c), iVar23 != 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar23);
              unnamed_function_13714(iVar23,&uStack_80);
            }
            if ((piStack_5c != (int *)0x0) &&
               (iVar23 = piStack_5c[1], piStack_5c[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
              (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar8);
              iVar23 = piStack_5c[2];
              if ((iVar23 == 0) || (piStack_5c[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_5c);
                (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(uVar8);
              }
            }
            if ((piStack_64 != (int *)0x0) &&
               (iVar23 = piStack_64[1], piStack_64[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_64);
              (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar8);
              iVar23 = piStack_64[2];
              if ((iVar23 == 0) || (piStack_64[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_64);
                (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(uVar8);
              }
            }
            if ((piStack_6c != (int *)0x0) &&
               (iVar23 = piStack_6c[1], piStack_6c[1] = iVar23 + -1, iVar23 == 0)) {
              uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_6c);
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar8);
              iVar23 = piStack_6c[2];
              if ((iVar23 == 0) || (piStack_6c[2] = iVar23 + -1, iVar23 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_6c);
                (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar8);
              }
            }
            iVar23 = 0xf0;
            do {
              piVar15 = *(int **)((int)aiStack_1ac + iVar23 + 8);
              if ((piVar15 != (int *)0x0) &&
                 (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar8);
                iVar25 = piVar15[2];
                if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                }
              }
              piVar15 = *(int **)((int)aiStack_1ac + iVar23);
              if ((piVar15 != (int *)0x0) &&
                 (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar8);
                iVar25 = piVar15[2];
                if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                }
              }
              piVar15 = *(int **)((int)&uStack_1b8 + iVar23 + 4);
              if ((piVar15 != (int *)0x0) &&
                 (iVar25 = piVar15[1], piVar15[1] = iVar25 + -1, iVar25 == 0)) {
                uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar8);
                iVar25 = piVar15[2];
                if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar8);
                }
              }
              in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
              iVar23 = iVar23 + -0x30;
            } while (iVar23 != 0);
          }
          if (uStack_a0._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_a8);
          }
        }
      }
    }
    if (0 < iVar9) {
      aiStack_1ac[2] = 0x1c37c0;
      aiStack_1ac[1] = 0x22a6;
      uStack_1b0 = *(undefined4 *)(param1 + 0x60);
      aiStack_1ac[0] = iVar9;
      unnamed_function_6984(&uStack_1b0,0.0);
      if (*(uint *)(aiStack_1ac[2] + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,uStack_1b0);
        (**(code **)((ulonglong)*(uint *)(aiStack_1ac[2] + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
  }
  unnamed_function_7737((undefined4 *)(param1 + 0x60));
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_34[2];
    if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_3c[2];
    if ((iVar9 == 0) || (piStack_3c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar8 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_44[2];
    if ((iVar9 == 0) || (piStack_44[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
code_r0x8081427a:
  piVar15 = piVar15 + 2;
  iVar21 = iVar21 + -8;
  if (iVar21 == 0) goto code_r0x80814703;
  goto code_r0x80814266;
}



/* F7959   WASM index 7959  Address 0x80814f9d */

void unnamed_function_7959(undefined4 param1,int param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int param2_00;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  longlong lVar8;
  double param1_00;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  undefined1 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined1 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 ****ppppuStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined4 ****ppppuStack_6c;
  int iStack_68;
  undefined4 ****ppppuStack_64;
  int iStack_60;
  undefined4 ****ppppuStack_5c;
  int iStack_58;
  char cStack_51;
  char acStack_50 [20];
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_2c;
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
  piStack_8 = piStack_4 + 3;
  iVar11 = 1;
  if ((*(int *)(param2 + 8) != 0) && (iVar12 = *(int *)(*(int *)(param2 + 8) + 0x1c), iVar12 != 0))
  {
    iVar12 = iVar12 + 0x48;
    iVar11 = unnamed_function_5749(iVar12);
    if (iVar11 == 0) {
      param1_00 = unnamed_function_5753(iVar12);
    }
    else {
      lVar8 = unnamed_function_5751(iVar12);
      param1_00 = (double)lVar8;
    }
    iVar11 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    if (iVar11 < 1) {
      iVar11 = 0;
    }
  }
  uVar1 = CONCAT44(in_register_20000004,acStack_50);
  unnamed_function_4829(acStack_50);
  uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
  piVar10 = (int *)0x1c0b78;
  if (acStack_50[0] == '\x04') {
    piVar10 = piStack_38;
  }
  if (piVar10[1] != 0) {
    iVar12 = *piVar10;
    iVar9 = iVar12 + piVar10[1] * 0x28;
    do {
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar3 = unnamed_function_7957(iVar12,0x153eec);
      uVar1 = CONCAT44(uVar2,iVar12);
      param2_00 = unnamed_function_7957(iVar12,0x15404e);
      if ((0 < param2_00) && (iVar3 - 1U < 2)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),iVar12);
        iVar4 = unnamed_function_7957(iVar12,0x140174);
        if (iVar4 == 0) {
          for (piVar10 = *(int **)(param2 + 0x54); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10)
          {
            if (piVar10[4] <= iVar3) {
              if (iVar3 == piVar10[4]) goto code_r0x808155f2;
              piVar10 = piVar10 + 1;
            }
          }
        }
        for (piVar10 = *(int **)(param2 + 0x48); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          if (piVar10[4] <= iVar3) {
            if (iVar3 == piVar10[4]) goto code_r0x808155f2;
            piVar10 = piVar10 + 1;
          }
        }
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar3 = unnamed_function_7960(iVar12,0);
        if (iVar3 < 1) {
code_r0x8081518d:
          iVar3 = unnamed_function_7960(iVar12,1);
          if (iVar3 < 1) {
code_r0x808151da:
            iVar3 = unnamed_function_7957(iVar12,0x13a607);
            uVar1 = CONCAT44(uVar2,iVar12);
            iVar4 = unnamed_function_7957(iVar12,0x12f617);
            if ((iVar3 <= iVar11) && (iVar4 <= iVar11)) {
              uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),iVar12);
              iVar3 = unnamed_function_7957(iVar12,0x137ebb);
              if (iVar3 < 1) {
code_r0x80815242:
                uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
                export::_ZNSt3__29to_stringEi(&ppppuStack_5c,param2_00);
                ppppuStack_64 = ppppuStack_5c;
                iStack_60 = iStack_58;
                if (-1 < cStack_51) {
                  ppppuStack_64 = &ppppuStack_5c;
                  iStack_60 = (int)cStack_51;
                }
                uStack_198 = CONCAT44(iStack_60,ppppuStack_64);
                pcVar5 = (char *)unnamed_function_7014(&uStack_28,&uStack_198);
                if (*pcVar5 != '\x04') {
                  auStack_90 = ZEXT816(0);
                  _auStack_80 = ZEXT816(0);
                  uStack_98 = 4;
                  ppppuStack_6c = ppppuStack_5c;
                  iStack_68 = iStack_58;
                  if (-1 < cStack_51) {
                    ppppuStack_6c = &ppppuStack_5c;
                    iStack_68 = (int)cStack_51;
                  }
                  puVar6 = (undefined4 *)export::_Znwm(0x18);
                  puVar6[5] = 0;
                  *puVar6 = 0x1743b8;
                  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
                  auStack_80._4_4_ = puVar6;
                  auStack_80._0_4_ = puVar6 + 3;
                  uStack_1a0 = CONCAT44(iStack_68,ppppuStack_6c);
                  uStack_1c8 = CONCAT71(uStack_97,uStack_98);
                  auStack_1c0 = auStack_90;
                  uStack_1a8 = uStack_78;
                  uStack_1b0 = auStack_80;
                  unnamed_function_7016(&uStack_28,&uStack_1a0,&uStack_1c8);
                }
                ppppuStack_a0 = ppppuStack_5c;
                iStack_9c = iStack_58;
                if (-1 < cStack_51) {
                  ppppuStack_a0 = &ppppuStack_5c;
                  iStack_9c = (int)cStack_51;
                }
                uStack_1d0 = CONCAT44(iStack_9c,ppppuStack_a0);
                pauVar7 = (undefined1 (*) [16])unnamed_function_7014(&uStack_28,&uStack_1d0);
                auVar13 = *pauVar7;
                uStack_190 = auVar13._0_4_;
                uStack_18c = auVar13._4_4_;
                uStack_188 = auVar13._8_8_;
                uStack_180 = *(undefined4 *)pauVar7[1];
                piStack_17c = *(int **)(pauVar7[1] + 4);
                if (piStack_17c != (int *)0x0) {
                  piStack_17c[1] = piStack_17c[1] + 1;
                }
                uStack_178 = *(undefined4 *)(pauVar7[1] + 8);
                piStack_174 = *(int **)(pauVar7[1] + 0xc);
                if (piStack_174 != (int *)0x0) {
                  piStack_174[1] = piStack_174[1] + 1;
                }
                uStack_170 = *(undefined4 *)pauVar7[2];
                piStack_16c = *(int **)(pauVar7[2] + 4);
                if (piStack_16c != (int *)0x0) {
                  piStack_16c[1] = piStack_16c[1] + 1;
                }
                iVar3 = unnamed_function_7957(iVar12,0x153f9c);
                uStack_b8 = 0;
                uStack_b0 = 0;
                uStack_a8 = 0;
                uStack_c8 = 2;
                dStack_c0 = (double)iVar3;
                auStack_1e8 = ZEXT816(0);
                uStack_1d8 = 0;
                auStack_1f8._1_7_ = uStack_c7;
                auStack_1f8[0] = 2;
                auStack_1f8._8_8_ = dStack_c0;
                uVar1 = CONCAT44(uVar2,&uStack_190);
                unnamed_function_7013(&uStack_190,auStack_1f8);
                piVar10 = piStack_16c;
                if ((piStack_16c != (int *)0x0) &&
                   (iVar3 = piStack_16c[1], piStack_16c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_16c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar1);
                  iVar3 = piVar10[2];
                  if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
                  }
                }
                piVar10 = piStack_174;
                if ((piStack_174 != (int *)0x0) &&
                   (iVar3 = piStack_174[1], piStack_174[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_174);
                  (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(uVar1);
                  iVar3 = piVar10[2];
                  if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
                  }
                }
                piVar10 = piStack_17c;
                if ((piStack_17c != (int *)0x0) &&
                   (iVar3 = piStack_17c[1], piStack_17c[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piStack_17c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(uVar1);
                  iVar3 = piVar10[2];
                  if ((iVar3 == 0) || (piVar10[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
                  }
                }
                if (cStack_51 < '\0') {
                  uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),ppppuStack_5c);
                  unnamed_function_14769(ppppuStack_5c);
                }
              }
              else {
                for (piVar10 = *(int **)(param2 + 0x3c); piVar10 != (int *)0x0;
                    piVar10 = (int *)*piVar10) {
                  if (piVar10[4] <= iVar3) {
                    if (iVar3 == piVar10[4]) goto code_r0x80815242;
                    piVar10 = piVar10 + 1;
                  }
                }
              }
            }
          }
          else {
            uVar1 = CONCAT44(uVar2,iVar12);
            iVar3 = unnamed_function_7960(iVar12,1);
            uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
            if (0 < iVar3) {
              for (piVar10 = *(int **)(param2 + 0x54); piVar10 != (int *)0x0;
                  piVar10 = (int *)*piVar10) {
                if (piVar10[4] <= iVar3) {
                  if (iVar3 == piVar10[4]) goto code_r0x808151da;
                  piVar10 = piVar10 + 1;
                }
              }
            }
          }
        }
        else {
          uVar1 = CONCAT44(uVar2,iVar12);
          iVar3 = unnamed_function_7960(iVar12,0);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
          if (0 < iVar3) {
            for (piVar10 = *(int **)(param2 + 0x54); piVar10 != (int *)0x0;
                piVar10 = (int *)*piVar10) {
              if (piVar10[4] <= iVar3) {
                if (iVar3 == piVar10[4]) goto code_r0x8081518d;
                piVar10 = piVar10 + 1;
              }
            }
          }
        }
      }
code_r0x808155f2:
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar12 = iVar12 + 0x28;
    } while (iVar12 != iVar9);
  }
  uStack_190 = 0x137ef0;
  uStack_188 = CONCAT71(uStack_27,uStack_28);
  uStack_180 = (undefined4)uStack_20;
  piStack_17c = (int *)((ulonglong)uStack_20 >> 0x20);
  uStack_178 = uStack_18;
  piStack_174 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_170 = (undefined4)uStack_10;
  piStack_16c = uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_168 = piStack_8;
  piStack_164 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  puStack_13c = (undefined4 *)export::_Znwm(0x18);
  puStack_13c[5] = 0;
  *puStack_13c = 0x1743b8;
  *(undefined1 (*) [16])(puStack_13c + 1) = ZEXT816(0);
  uStack_158 = 4;
  uStack_160 = 0x147c6f;
  auStack_150 = ZEXT816(0);
  uStack_138 = 0;
  puStack_140 = puStack_13c + 3;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  puStack_104[5] = 0;
  *puStack_104 = 0x174360;
  *(undefined1 (*) [16])(puStack_104 + 1) = ZEXT816(0);
  uStack_120 = 0;
  uStack_128 = 5;
  uStack_130 = 0x130cbc;
  auStack_118 = ZEXT816(0);
  puStack_108 = puStack_104 + 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  puStack_dc[5] = 0;
  *puStack_dc = 0x1743b8;
  *(undefined1 (*) [16])(puStack_dc + 1) = ZEXT816(0);
  uStack_cc = 4;
  uStack_f8 = 4;
  uStack_100 = 0x13be3c;
  auStack_f0 = ZEXT816(0);
  uStack_d8 = 0;
  puStack_e0 = puStack_dc + 3;
  puStack_d0 = &uStack_190;
  uStack_200 = CONCAT44(4,puStack_d0);
  uVar1 = CONCAT44(uVar2,param1);
  unnamed_function_5756(param1,&uStack_200);
  iVar11 = 0xc0;
  do {
    piVar10 = *(int **)((int)&uStack_198 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    piVar10 = *(int **)((int)&uStack_1a0 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    piVar10 = *(int **)((int)&uStack_1a8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar12 = piVar10[1], piVar10[1] = iVar12 + -1, iVar12 == 0)) {
      uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(uVar1);
      iVar12 = piVar10[2];
      if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
        uVar1 = CONCAT44((int)((ulonglong)uVar1 >> 0x20),piVar10);
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      }
    }
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = iVar11 + -0x30;
  } while (iVar11 != 0);
  if ((piStack_2c != (int *)0x0) &&
     (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piStack_2c[2];
    if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piStack_34[2];
    if ((iVar11 == 0) || (piStack_34[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) &&
     (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar2,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piStack_3c[2];
    if ((iVar11 == 0) || (piStack_3c[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar2,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0))
  {
    uVar1 = CONCAT44(uVar2,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    uVar1 = CONCAT44(uVar2,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      uVar1 = CONCAT44(uVar2,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar1);
      uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar10 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F7960   WASM index 7960  Address 0x80815b51 */

undefined4 unnamed_function_7960(undefined4 param1,uint param2)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  undefined8 *puStack_34;
  longlong lStack_30;
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar3 = 0;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xd) = 0;
  *puStack_34 = CONCAT35(uRam00139f65,uRam00139f60);
  *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam00139f68,uRam00139f65);
  lStack_30 = -0x7fffffeffffffff3;
  unnamed_function_4830(acStack_28,param1,&puStack_34);
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  if (acStack_28[0] == '\x04') {
    uVar2 = unnamed_function_7011(acStack_28);
    if (param2 < uVar2) {
      uVar3 = unnamed_function_7012(acStack_28,param2);
      iVar5 = unnamed_function_5749(uVar3);
      if (iVar5 == 0) {
        param1_00 = unnamed_function_5753(uVar3);
      }
      else {
        lVar4 = unnamed_function_5751(uVar3);
        param1_00 = (double)lVar4;
      }
      uVar3 = unnamed_function_5280(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return uVar3;
}



/* F7961   WASM index 7961  Address 0x80815d0d */

void unnamed_function_7961(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *(int *)(param1 + 8);
  unnamed_function_7955(param1,param2);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_a0;
  _auStack_a8 = auVar1 << 0x40;
  _auStack_b8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  if (*(int *)(param1 + 4) != 0) {
    unnamed_function_7943(*(int *)(param1 + 4),0x1c);
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  piVar3 = piStack_ac;
  if ((piStack_ac != (int *)0x0) && (iVar5 = piStack_ac[1], piStack_ac[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (iVar4 != 0) {
    uStack_64 = 2;
    uStack_4 = 0xf;
    uStack_8 = 0x147edc;
    puStack_68 = auStack_c8;
    uStack_d0 = CONCAT44(2,puStack_68);
    stack0xffffff50 = 0;
    auStack_b8._0_8_ = (double)param2;
    auStack_c8[8] = 2;
    auStack_c8._0_4_ = 0x13aeb6;
    _auStack_a8 = ZEXT816(0);
    uStack_90 = 2;
    uStack_98 = 0x143718;
    auStack_88 = ZEXT816(0);
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(auStack_60,&uStack_d0);
    uStack_34 = 1;
    uStack_d8 = CONCAT44(1,auStack_60);
    puStack_38 = auStack_60;
    unnamed_function_5755(&uStack_30,&uStack_d8);
    uStack_e0 = CONCAT44(uStack_4,uStack_8);
    uStack_108 = uStack_30;
    auStack_100 = auStack_28;
    auStack_f0 = auStack_18;
    unnamed_function_5354(iVar4,&uStack_e0,&uStack_108);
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
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_88._12_4_;
    if (((int *)auStack_88._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F7962   WASM index 7962  Address 0x808162a8 */

void unnamed_function_7962(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = *(int *)(param1 + 8);
  unnamed_function_7958(param1,param2);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uStack_70;
  _auStack_78 = auVar1 << 0x40;
  _auStack_88 = ZEXT816(0);
  auStack_98 = ZEXT816(0);
  if (*(int *)(param1 + 4) != 0) {
    unnamed_function_7943(*(int *)(param1 + 4),0x17);
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (iVar4 != 0) {
    uStack_64 = 1;
    uStack_4 = 0xd;
    uStack_8 = 0x147f4e;
    puStack_68 = auStack_98;
    uStack_a0 = CONCAT44(1,puStack_68);
    stack0xffffff80 = 0;
    auStack_88._0_8_ = (double)param2;
    auStack_98[8] = 2;
    auStack_98._0_4_ = 0x13aeb6;
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(auStack_60,&uStack_a0);
    uStack_34 = 1;
    uStack_a8 = CONCAT44(1,auStack_60);
    puStack_38 = auStack_60;
    unnamed_function_5755(&uStack_30,&uStack_a8);
    uStack_b0 = CONCAT44(uStack_4,uStack_8);
    uStack_d8 = uStack_30;
    auStack_d0 = auStack_28;
    auStack_c0 = auStack_18;
    unnamed_function_5354(iVar4,&uStack_b0,&uStack_d8);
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
    piVar3 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F7963   WASM index 7963  Address 0x808166fa */

void unnamed_function_7963(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = (int *)iRam001ecd08;
  iVar3 = iRam001ecd00;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar4 = (int *)piVar1[6];
    iRam001ecd00 = iVar3;
    if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar3 = piVar4[2];
      if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (*(char *)((int)piVar1 + 0x13) < '\0') {
      unnamed_function_14769(piVar1[2]);
    }
    unnamed_function_14769(piVar1);
    piVar1 = (int *)iVar2;
    iVar3 = iRam001ecd00;
  }
  iRam001ecd00 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar1 = piRam001eccf8;
  if (iRam001eccfc != 0) {
    iRam001eccfc = 0;
    iVar3 = *piRam001eccf8;
    piVar4 = *(int **)(iRam001eccf4 + 4);
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    while (piVar1 != (int *)0x1eccf4) {
      piVar4 = (int *)piVar1[1];
      if (*(char *)((int)piVar1 + 0x13) < '\0') {
        unnamed_function_14769(piVar1[2]);
      }
      unnamed_function_14769(piVar1);
      piVar1 = piVar4;
    }
  }
  return;
}



/* F7964   WASM index 7964  Address 0x8081682a */

void unnamed_function_7964(undefined4 param1)

{
  unnamed_function_154(0x1ecd1c);
  return;
}



/* F7965   WASM index 7965  Address 0x80816836 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_7965(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int *******param1_00;
  undefined4 in_register_20000014;
  int ******ppppppiVar4;
  int *******pppppppiVar5;
  int ******ppppppiVar6;
  int iVar7;
  int *piVar8;
  int *param1_01;
  int ******ppppppiVar9;
  int *****pppppiVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  uint param1_02;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *****pppppiVar18;
  int *****pppppiVar19;
  double dVar21;
  undefined8 uVar22;
  undefined1 auVar28 [12];
  undefined1 auVar23 [16];
  int ******ppppppiVar20;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int ******ppppppiVar29;
  int ******ppppppiVar30;
  int *******pppppppiVar31;
  int *****pppppiVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 uStack_70;
  uint uStack_68;
  int iStack_64;
  undefined8 uStack_60;
  int *****pppppiStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  int *****pppppiStack_44;
  char cStack_3d;
  int *******pppppppiStack_3c;
  int *****pppppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *******pppppppiStack_c;
  undefined1 uStack_8;
  int *******pppppppiStack_4;
  
  ppppppiVar9 = (int ******)0x0;
  iVar7 = *param1;
  piVar8 = (int *)*param2;
  if ((piVar8 == (int *)0x0) || (piVar8[3] == 0)) {
    pppppppiStack_3c = (int *******)0x0;
    pppppiStack_38 = (int *****)0x0;
    unnamed_function_7969(iVar7 + 0x40,&pppppppiStack_3c);
    return;
  }
  if (cRam001ecd48 == '\0') {
    auRam001ecd34 = ZEXT816(0);
    uRam001ecd44 = 0x3f800000;
    unnamed_function_14685(0x23a1);
    cRam001ecd48 = '\x01';
    piVar8 = (int *)*param2;
  }
  uStack_60 = CONCAT44(uStack_60._4_4_,piVar8);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x1ecd34);
  ppppppiVar29 = (int ******)(int)*(char *)((int)piVar8 + 0xb);
  param1_01 = (int *)*piVar8;
  if (-1 < (int)ppppppiVar29) {
    param1_01 = piVar8;
  }
  ppppppiVar6 = (int ******)piVar8[1];
  if (-1 < (int)ppppppiVar29) {
    ppppppiVar6 = ppppppiVar29;
  }
  ppppppiVar4 = (int ******)export::_ZNSt3__213__hash_memoryEPKvm(param1_01,ppppppiVar6);
  piVar8 = (int *)uStack_88;
  ppppppiVar29 = (int ******)((int *)uStack_88)[1];
  if (ppppppiVar29 != (int ******)0x0) {
    ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar4);
    uVar35 = popcnt(ppppppiVar29);
    if ((1 < uVar35) && (ppppppiVar9 = ppppppiVar4, ppppppiVar29 <= ppppppiVar4)) {
      ppppppiVar9 = (int ******)((uint)ppppppiVar4 % (uint)ppppppiVar29);
    }
    puVar16 = *(undefined4 **)(*(int *)uStack_88 + (int)ppppppiVar9 * 4);
    if ((puVar16 != (undefined4 *)0x0) &&
       (pppppppiVar5 = (int *******)*puVar16, pppppppiVar5 != (int *******)0x0)) {
      do {
        ppppppiVar20 = pppppppiVar5[1];
        if (ppppppiVar4 == ppppppiVar20) {
          ppppppiVar30 = (int ******)(int)*(char *)((int)pppppppiVar5 + 0x13);
          ppppppiVar20 = pppppppiVar5[3];
          if (-1 < (int)ppppppiVar30) {
            ppppppiVar20 = ppppppiVar30;
          }
          if (ppppppiVar20 == ppppppiVar6) {
            pppppppiVar31 = (int *******)pppppppiVar5[2];
            if (-1 < (int)ppppppiVar30) {
              pppppppiVar31 = pppppppiVar5 + 2;
            }
            iVar15 = unnamed_function_14743(pppppppiVar31,param1_01,ppppppiVar6);
            if (iVar15 == 0) {
              uVar14 = 0;
              goto code_r0x80816c34;
            }
          }
        }
        else {
          if (uVar35 < 2) {
            ppppppiVar20 = (int ******)((uint)ppppppiVar20 & (int)ppppppiVar29 - 1U);
          }
          else if (ppppppiVar29 <= ppppppiVar20) {
            ppppppiVar20 = (int ******)((uint)ppppppiVar20 % (uint)ppppppiVar29);
          }
          if (ppppppiVar20 != ppppppiVar9) break;
        }
        pppppppiVar5 = (int *******)*pppppppiVar5;
      } while (pppppppiVar5 != (int *******)0x0);
    }
  }
  pppppppiVar5 = (int *******)export::_Znwm(0x44);
  pppppppiVar5[1] = ppppppiVar4;
  *pppppppiVar5 = (int ******)0x0;
  if (*(char *)((int)(undefined8 *)uStack_60 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pppppppiVar5 + 2,*(undefined4 *)(undefined8 *)uStack_60,
               *(undefined4 *)((int)(undefined8 *)uStack_60 + 4));
  }
  else {
    pppppppiVar5[4] = *(int *******)((undefined8 *)uStack_60 + 1);
    *(undefined8 *)(pppppppiVar5 + 2) = *(undefined8 *)uStack_60;
  }
  pppppppiVar5[9] = (int ******)0x0;
  pppppppiVar5[10] = (int ******)0x0;
  *(undefined1 (*) [16])(pppppppiVar5 + 5) = ZEXT816(0);
  pppppppiVar5[0xb] = (int ******)0x3f800000;
  *(undefined1 (*) [16])(pppppppiVar5 + 0xc) = ZEXT816(0);
  pppppppiVar5[0x10] = (int ******)0x3f800000;
  if ((float)piVar8[4] * (float)ppppppiVar29 < (float)(piVar8[3] + 1)) {
    uVar35 = (uint)(((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) != 0 ||
                   ppppppiVar29 < (int ******)0x3) | (int)ppppppiVar29 << 1;
    uVar33 = (uint)CEIL((float)(piVar8[3] + 1) / (float)piVar8[4]);
    if (uVar35 <= uVar33) {
      uVar35 = uVar33;
    }
    if (uVar35 == 1) {
      uVar35 = 2;
    }
    else if ((uVar35 & uVar35 - 1) != 0) {
      uVar35 = export::_ZNSt3__212__next_primeEm(uVar35);
    }
    uVar33 = piVar8[1];
    if (uVar33 < uVar35) {
code_r0x80816b5b:
      unnamed_function_207(piVar8,uVar35);
    }
    else if (uVar35 < uVar33) {
      param1_02 = (uint)CEIL((float)(uint)piVar8[3] / (float)piVar8[4]);
      if ((uVar33 < 3) || (uVar34 = popcnt(uVar33), 1 < uVar34)) {
        param1_02 = export::_ZNSt3__212__next_primeEm(param1_02);
      }
      else {
        iVar15 = clz(param1_02 - 1);
        if (1 < param1_02) {
          param1_02 = 1 << (0x20U - iVar15 & 0x1f);
        }
      }
      if (uVar35 <= param1_02) {
        uVar35 = param1_02;
      }
      if (uVar35 < uVar33) goto code_r0x80816b5b;
    }
    ppppppiVar29 = (int ******)piVar8[1];
    if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
      ppppppiVar9 = (int ******)((uint)ppppppiVar4 & (int)ppppppiVar29 - 1U);
    }
    else {
      ppppppiVar9 = ppppppiVar4;
      if (ppppppiVar29 <= ppppppiVar4) {
        ppppppiVar9 = (int ******)((uint)ppppppiVar4 % (uint)ppppppiVar29);
      }
    }
  }
  iVar15 = *piVar8;
  puVar16 = (undefined4 *)(iVar15 + (int)ppppppiVar9 * 4);
  puVar17 = (undefined4 *)*puVar16;
  if (puVar17 == (undefined4 *)0x0) {
    *pppppppiVar5 = (int ******)piVar8[2];
    piVar8[2] = (int)pppppppiVar5;
    *puVar16 = piVar8 + 2;
    if (*pppppppiVar5 != (int ******)0x0) {
      ppppppiVar9 = (int ******)(*pppppppiVar5)[1];
      if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
        ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar9);
      }
      else if (ppppppiVar29 <= ppppppiVar9) {
        ppppppiVar9 = (int ******)((uint)ppppppiVar9 % (uint)ppppppiVar29);
      }
      *(int ********)(iVar15 + (int)ppppppiVar9 * 4) = pppppppiVar5;
    }
  }
  else {
    *pppppppiVar5 = (int ******)*puVar17;
    *puVar17 = pppppppiVar5;
  }
  piVar8[3] = piVar8[3] + 1;
  uVar14 = 1;
code_r0x80816c34:
  pppppiStack_38 = (int *****)CONCAT31(pppppiStack_38._1_3_,uVar14);
  pppppppiStack_3c = pppppppiVar5;
  if ((pppppppiVar5[6] == (int ******)0x0) ||
     (piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(pppppppiVar5[6]),
     piVar8 == (int *)0x0)) {
    if (*param2 != 0) goto code_r0x80816ccf;
  }
  else {
    ppppppiVar9 = (int ******)*param2;
    ppppppiVar29 = pppppppiVar5[5];
    iVar15 = piVar8[1];
    piVar8[1] = iVar15 + -1;
    if (iVar15 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar15 = piVar8[2];
      if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (ppppppiVar9 != ppppppiVar29) {
code_r0x80816ccf:
      uStack_20 = 0;
      uStack_1c = 0;
      iStack_18 = 0;
      uStack_14 = 0;
      uStack_2c = 0;
      iStack_24 = 0x3f800000;
      ppppppiVar9 = pppppppiVar5[6];
      pppppppiVar5[5] = (int ******)0x0;
      pppppppiVar5[6] = (int ******)0x0;
      pppppppiStack_3c = (int *******)0x0;
      pppppiStack_38 = (int *****)0x0;
      uStack_34 = (int *****)0x0;
      uStack_30 = 0;
      auVar28 = ZEXT412(0);
      piStack_10 = (int *)0x3f800000;
      if (ppppppiVar9 != (int ******)0x0) {
        pppppiVar10 = ppppppiVar9[2];
        if (pppppiVar10 != (int *****)0x0) {
          auVar28 = (undefined1  [12])0x0;
          ppppppiVar9[2] = (int *****)((int)pppppiVar10 + -1);
          if (pppppiVar10 != (int *****)0x0) goto code_r0x80816d58;
        }
        (**(code **)(ZEXT48((*ppppppiVar9)[4]) * 4))(ppppppiVar9);
      }
code_r0x80816d58:
      unnamed_function_274(pppppppiVar5 + 7,&uStack_34);
      unnamed_function_274(pppppppiVar5 + 0xc,&uStack_20);
      unnamed_function_7971(&pppppppiStack_3c);
      ppppppiVar9 = (int ******)*param2;
      ppppppiVar29 = (int ******)param2[1];
      if (ppppppiVar29 != (int ******)0x0) {
        ppppppiVar29[2] = (int *****)((int)ppppppiVar29[2] + 1);
      }
      pppppppiVar5[5] = ppppppiVar9;
      ppppppiVar9 = pppppppiVar5[6];
      pppppppiVar5[6] = ppppppiVar29;
      if ((ppppppiVar9 != (int ******)0x0) &&
         ((pppppiVar10 = ppppppiVar9[2], pppppiVar10 == (int *****)0x0 ||
          (ppppppiVar9[2] = (int *****)((int)pppppiVar10 + -1), pppppiVar10 == (int *****)0x0)))) {
        (**(code **)(ZEXT48((*ppppppiVar9)[4]) * 4))(ppppppiVar9);
      }
      puVar16 = (undefined4 *)unnamed_function_2504(*(undefined4 *)(*param2 + 0xc));
      if (puVar16[1] != 0) {
        iVar15 = puVar16[1] * 0x28;
        pppppiVar10 = (int *****)*puVar16;
        do {
          if ((pppppiVar10[3] == (int ****)0x1c) &&
             (iVar12 = unnamed_function_2466(*(undefined4 *)(*param2 + 0xc),pppppiVar10),
             iVar12 != 0)) {
            cStack_3d = '\0';
            unnamed_function_2503
                      (&pppppppiStack_3c,iVar12,pppppiVar10,
                       (uint)*(byte *)(*(int *)(*param2 + 0xc) + 4),&cStack_3d);
            if (cStack_3d == '\x01') {
              pppppiVar19 = pppppiStack_38;
              if (-1 < uStack_34._3_1_) {
                pppppiVar19 = (int *****)(int)uStack_34._3_1_;
              }
              if (pppppiVar19 != (int *****)0x0) {
                ppppppiVar9 = (int ******)0x0;
                pppppiVar19 = pppppiStack_38;
                pppppppiVar31 = pppppppiStack_3c;
                if (-1 < uStack_34._3_1_) {
                  pppppiVar19 = (int *****)(int)uStack_34._3_1_;
                  pppppppiVar31 = (int *******)&pppppppiStack_3c;
                }
                pppppppiStack_c = pppppppiVar5 + 7;
                pppppppiStack_4 = (int *******)pppppiVar10;
                ppppppiVar6 = (int ******)
                              export::_ZNSt3__213__hash_memoryEPKvm(pppppppiVar31,pppppiVar19);
                param1_00 = pppppppiStack_c;
                ppppppiVar29 = pppppppiStack_c[1];
                if (ppppppiVar29 != (int ******)0x0) {
                  ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar6);
                  uVar35 = popcnt(ppppppiVar29);
                  if ((1 < uVar35) && (ppppppiVar9 = ppppppiVar6, ppppppiVar29 <= ppppppiVar6)) {
                    ppppppiVar9 = (int ******)((uint)ppppppiVar6 % (uint)ppppppiVar29);
                  }
                  if (((*pppppppiStack_c)[(int)ppppppiVar9] != (int *****)0x0) &&
                     (ppppppiVar4 = (int ******)*(*pppppppiStack_c)[(int)ppppppiVar9],
                     ppppppiVar4 != (int ******)0x0)) {
                    do {
                      ppppppiVar20 = (int ******)ppppppiVar4[1];
                      if (ppppppiVar6 == ppppppiVar20) {
                        pppppiVar32 = (int *****)(int)*(char *)((int)ppppppiVar4 + 0x13);
                        pppppiVar18 = ppppppiVar4[3];
                        if (-1 < (int)pppppiVar32) {
                          pppppiVar18 = pppppiVar32;
                        }
                        if (pppppiVar18 == pppppiVar19) {
                          ppppppiVar20 = (int ******)ppppppiVar4[2];
                          if (-1 < (int)pppppiVar32) {
                            ppppppiVar20 = ppppppiVar4 + 2;
                          }
                          iVar12 = unnamed_function_14743(ppppppiVar20,pppppppiVar31,pppppiVar19);
                          if (iVar12 == 0) {
                            auVar27._12_4_ = 0;
                            auVar27._0_12_ = auVar28;
                            auVar23 = auVar27 << 0x20;
                            goto code_r0x80817198;
                          }
                        }
                      }
                      else {
                        if (uVar35 < 2) {
                          ppppppiVar20 = (int ******)((uint)ppppppiVar20 & (int)ppppppiVar29 - 1U);
                        }
                        else if (ppppppiVar29 <= ppppppiVar20) {
                          ppppppiVar20 = (int ******)((uint)ppppppiVar20 % (uint)ppppppiVar29);
                        }
                        if (ppppppiVar9 != ppppppiVar20) break;
                      }
                      ppppppiVar4 = (int ******)*ppppppiVar4;
                    } while (ppppppiVar4 != (int ******)0x0);
                  }
                }
                ppppppiVar4 = (int ******)export::_Znwm(0x18);
                ppppppiVar4[1] = (int *****)ppppppiVar6;
                *ppppppiVar4 = (int *****)0x0;
                if ((int)uStack_34 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (ppppppiVar4 + 2,pppppppiStack_3c,pppppiStack_38);
                }
                else {
                  ppppppiVar4[4] = uStack_34;
                  *(ulonglong *)(ppppppiVar4 + 2) = CONCAT44(pppppiStack_38,pppppppiStack_3c);
                }
                ppppppiVar4[5] = (int *****)pppppppiStack_4;
                if ((float)param1_00[4] * (float)ppppppiVar29 < (float)((int)param1_00[3] + 1)) {
                  ppppppiVar9 = (int ******)
                                ((uint)(((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) != 0 ||
                                       ppppppiVar29 < (int ******)0x3) | (int)ppppppiVar29 << 1);
                  ppppppiVar29 = (int ******)
                                 (int)CEIL((float)((int)param1_00[3] + 1) / (float)param1_00[4]);
                  if (ppppppiVar9 <= ppppppiVar29) {
                    ppppppiVar9 = ppppppiVar29;
                  }
                  if (ppppppiVar9 == (int ******)0x1) {
                    ppppppiVar9 = (int ******)0x2;
                  }
                  else if (((uint)ppppppiVar9 & (int)ppppppiVar9 - 1U) != 0) {
                    ppppppiVar9 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar9);
                  }
                  ppppppiVar29 = param1_00[1];
                  if (ppppppiVar29 < ppppppiVar9) {
code_r0x808170bf:
                    unnamed_function_207(param1_00,ppppppiVar9);
                  }
                  else if (ppppppiVar9 < ppppppiVar29) {
                    ppppppiVar20 = (int ******)(int)CEIL((float)param1_00[3] / (float)param1_00[4]);
                    if ((ppppppiVar29 < (int ******)0x3) ||
                       (uVar35 = popcnt(ppppppiVar29), 1 < uVar35)) {
                      ppppppiVar20 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar20);
                    }
                    else {
                      iVar12 = clz((int)ppppppiVar20 + -1);
                      if ((int ******)0x1 < ppppppiVar20) {
                        ppppppiVar20 = (int ******)(1 << (0x20U - iVar12 & 0x1f));
                      }
                    }
                    if (ppppppiVar9 <= ppppppiVar20) {
                      ppppppiVar9 = ppppppiVar20;
                    }
                    if (ppppppiVar9 < ppppppiVar29) goto code_r0x808170bf;
                  }
                  ppppppiVar29 = param1_00[1];
                  if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
                    ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar6);
                  }
                  else {
                    ppppppiVar9 = ppppppiVar6;
                    if (ppppppiVar29 <= ppppppiVar6) {
                      ppppppiVar9 = (int ******)((uint)ppppppiVar6 % (uint)ppppppiVar29);
                    }
                  }
                }
                ppppppiVar6 = *param1_00;
                ppppppiVar9 = ppppppiVar6 + (int)ppppppiVar9;
                pppppiVar19 = *ppppppiVar9;
                if (pppppiVar19 == (int *****)0x0) {
                  *ppppppiVar4 = (int *****)param1_00[2];
                  param1_00[2] = ppppppiVar4;
                  *ppppppiVar9 = (int *****)(param1_00 + 2);
                  if (*ppppppiVar4 != (int *****)0x0) {
                    ppppppiVar9 = (int ******)(*ppppppiVar4)[1];
                    if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
                      ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar9);
                    }
                    else if (ppppppiVar29 <= ppppppiVar9) {
                      ppppppiVar9 = (int ******)((uint)ppppppiVar9 % (uint)ppppppiVar29);
                    }
                    ppppppiVar6[(int)ppppppiVar9] = (int *****)ppppppiVar4;
                  }
                }
                else {
                  *ppppppiVar4 = (int *****)*pppppiVar19;
                  *pppppiVar19 = (int ****)ppppppiVar4;
                }
                param1_00[3] = (int ******)((int)param1_00[3] + 1);
                auVar23._4_12_ = auVar28;
                auVar23._0_4_ = 1;
code_r0x80817198:
                auVar28 = auVar23._4_12_;
                uStack_88 = CONCAT44(CONCAT31(uStack_88._5_3_,auVar23[0]),ppppppiVar4);
                if ((int)uStack_34 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_60,pppppppiStack_3c,pppppiStack_38);
                }
                else {
                  pppppiStack_58 = uStack_34;
                  auVar24._8_8_ = auVar23._8_8_;
                  uStack_60 = CONCAT44(pppppiStack_38,pppppppiStack_3c);
                  auVar24._0_8_ = uStack_60;
                  auVar28 = auVar24._4_12_;
                }
                unnamed_function_1375(&uStack_88,&uStack_60);
                ppppppiVar9 = (int ******)0x0;
                pppppiVar19 = (int *****)(int)uStack_80._3_1_;
                puVar11 = (undefined8 *)(int *)uStack_88;
                if (-1 < (int)pppppiVar19) {
                  puVar11 = &uStack_88;
                }
                pppppiVar18 = uStack_88._4_4_;
                if (-1 < (int)pppppiVar19) {
                  pppppiVar18 = pppppiVar19;
                }
                pppppiStack_44 = pppppiVar10;
                pppppppiStack_4 = pppppppiVar5 + 0xc;
                ppppppiVar6 = (int ******)export::_ZNSt3__213__hash_memoryEPKvm(puVar11,pppppiVar18)
                ;
                pppppppiVar31 = pppppppiStack_4;
                ppppppiVar29 = pppppppiStack_4[1];
                if (ppppppiVar29 != (int ******)0x0) {
                  ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar6);
                  uVar35 = popcnt(ppppppiVar29);
                  if ((1 < uVar35) && (ppppppiVar9 = ppppppiVar6, ppppppiVar29 <= ppppppiVar6)) {
                    ppppppiVar9 = (int ******)((uint)ppppppiVar6 % (uint)ppppppiVar29);
                  }
                  if (((*pppppppiStack_4)[(int)ppppppiVar9] != (int *****)0x0) &&
                     (ppppppiVar4 = (int ******)*(*pppppppiStack_4)[(int)ppppppiVar9],
                     ppppppiVar4 != (int ******)0x0)) {
                    do {
                      ppppppiVar20 = (int ******)ppppppiVar4[1];
                      if (ppppppiVar6 == ppppppiVar20) {
                        pppppiVar32 = (int *****)(int)*(char *)((int)ppppppiVar4 + 0x13);
                        pppppiVar19 = ppppppiVar4[3];
                        if (-1 < (int)pppppiVar32) {
                          pppppiVar19 = pppppiVar32;
                        }
                        if (pppppiVar19 == pppppiVar18) {
                          ppppppiVar20 = (int ******)ppppppiVar4[2];
                          if (-1 < (int)pppppiVar32) {
                            ppppppiVar20 = ppppppiVar4 + 2;
                          }
                          iVar12 = unnamed_function_14743(ppppppiVar20,puVar11,pppppiVar18);
                          if (iVar12 == 0) {
                            auVar1._12_4_ = 0;
                            auVar1._0_12_ = auVar28;
                            auVar25 = auVar1 << 0x20;
                            goto code_r0x80817500;
                          }
                        }
                      }
                      else {
                        if (uVar35 < 2) {
                          ppppppiVar20 = (int ******)((uint)ppppppiVar20 & (int)ppppppiVar29 - 1U);
                        }
                        else if (ppppppiVar29 <= ppppppiVar20) {
                          ppppppiVar20 = (int ******)((uint)ppppppiVar20 % (uint)ppppppiVar29);
                        }
                        if (ppppppiVar9 != ppppppiVar20) break;
                      }
                      ppppppiVar4 = (int ******)*ppppppiVar4;
                    } while (ppppppiVar4 != (int ******)0x0);
                  }
                }
                ppppppiVar4 = (int ******)export::_Znwm(0x18);
                pppppiVar19 = uStack_80;
                uVar22 = uStack_88;
                auVar26._8_8_ = auVar28._4_8_;
                auVar26._0_8_ = uStack_88;
                auVar25._4_12_ = auVar26._4_12_;
                uStack_88 = 0;
                uStack_80 = (int *****)0x0;
                *(undefined8 *)(ppppppiVar4 + 2) = uVar22;
                ppppppiVar4[4] = pppppiVar19;
                ppppppiVar4[1] = (int *****)ppppppiVar6;
                *ppppppiVar4 = (int *****)0x0;
                ppppppiVar4[5] = pppppiStack_44;
                if ((float)pppppppiVar31[4] * (float)ppppppiVar29 <
                    (float)((int)pppppppiVar31[3] + 1)) {
                  ppppppiVar9 = (int ******)
                                ((uint)(((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) != 0 ||
                                       ppppppiVar29 < (int ******)0x3) | (int)ppppppiVar29 << 1);
                  ppppppiVar29 = (int ******)
                                 (int)CEIL((float)((int)pppppppiVar31[3] + 1) /
                                           (float)pppppppiVar31[4]);
                  if (ppppppiVar9 <= ppppppiVar29) {
                    ppppppiVar9 = ppppppiVar29;
                  }
                  if (ppppppiVar9 == (int ******)0x1) {
                    ppppppiVar9 = (int ******)0x2;
                  }
                  else if (((uint)ppppppiVar9 & (int)ppppppiVar9 - 1U) != 0) {
                    ppppppiVar9 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar9);
                  }
                  ppppppiVar29 = pppppppiVar31[1];
                  if (ppppppiVar29 < ppppppiVar9) {
code_r0x80817427:
                    unnamed_function_207(pppppppiVar31,ppppppiVar9);
                  }
                  else if (ppppppiVar9 < ppppppiVar29) {
                    ppppppiVar20 = (int ******)
                                   (int)CEIL((float)pppppppiVar31[3] / (float)pppppppiVar31[4]);
                    if ((ppppppiVar29 < (int ******)0x3) ||
                       (uVar35 = popcnt(ppppppiVar29), 1 < uVar35)) {
                      ppppppiVar20 = (int ******)export::_ZNSt3__212__next_primeEm(ppppppiVar20);
                    }
                    else {
                      iVar12 = clz((int)ppppppiVar20 + -1);
                      if ((int ******)0x1 < ppppppiVar20) {
                        ppppppiVar20 = (int ******)(1 << (0x20U - iVar12 & 0x1f));
                      }
                    }
                    if (ppppppiVar9 <= ppppppiVar20) {
                      ppppppiVar9 = ppppppiVar20;
                    }
                    if (ppppppiVar9 < ppppppiVar29) goto code_r0x80817427;
                  }
                  ppppppiVar29 = pppppppiVar31[1];
                  if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
                    ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar6);
                  }
                  else {
                    ppppppiVar9 = ppppppiVar6;
                    if (ppppppiVar29 <= ppppppiVar6) {
                      ppppppiVar9 = (int ******)((uint)ppppppiVar6 % (uint)ppppppiVar29);
                    }
                  }
                }
                ppppppiVar6 = *pppppppiVar31;
                ppppppiVar9 = ppppppiVar6 + (int)ppppppiVar9;
                pppppiVar19 = *ppppppiVar9;
                if (pppppiVar19 == (int *****)0x0) {
                  *ppppppiVar4 = (int *****)pppppppiVar31[2];
                  pppppppiVar31[2] = ppppppiVar4;
                  *ppppppiVar9 = (int *****)(pppppppiVar31 + 2);
                  if (*ppppppiVar4 != (int *****)0x0) {
                    ppppppiVar9 = (int ******)(*ppppppiVar4)[1];
                    if (((uint)ppppppiVar29 & (int)ppppppiVar29 - 1U) == 0) {
                      ppppppiVar9 = (int ******)((int)ppppppiVar29 - 1U & (uint)ppppppiVar9);
                    }
                    else if (ppppppiVar29 <= ppppppiVar9) {
                      ppppppiVar9 = (int ******)((uint)ppppppiVar9 % (uint)ppppppiVar29);
                    }
                    ppppppiVar6[(int)ppppppiVar9] = (int *****)ppppppiVar4;
                  }
                }
                else {
                  *ppppppiVar4 = (int *****)*pppppiVar19;
                  *pppppiVar19 = (int ****)ppppppiVar4;
                }
                pppppppiVar31[3] = (int ******)((int)pppppppiVar31[3] + 1);
                auVar25._0_4_ = 1;
code_r0x80817500:
                uStack_8 = auVar25[0];
                auVar28 = auVar25._4_12_;
                pppppppiStack_c = (int *******)ppppppiVar4;
                if ((int)uStack_80 < 0) {
                  unnamed_function_14769((int *)uStack_88);
                }
                if ((int)pppppiStack_58 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_60);
                }
              }
            }
            if (uStack_34._3_1_ < '\0') {
              unnamed_function_14769(pppppppiStack_3c);
            }
          }
          pppppiVar10 = pppppiVar10 + 10;
          iVar15 = iVar15 + -0x28;
        } while (iVar15 != 0);
      }
    }
  }
  iVar15 = *(int *)(iVar7 + 0x1c);
  if (-1 < *(char *)(iVar7 + 0x23)) {
    iVar15 = (int)*(char *)(iVar7 + 0x23);
  }
  if ((iVar15 != 0) &&
     (iVar15 = unnamed_function_172(pppppppiVar5 + 7,(undefined8 *)(iVar7 + 0x18)), iVar15 != 0))
  goto code_r0x80817777;
  iVar15 = *(int *)(iVar7 + 0x28);
  if (-1 < *(char *)(iVar7 + 0x2f)) {
    iVar15 = (int)*(char *)(iVar7 + 0x2f);
  }
  if (iVar15 == 0) {
code_r0x808175ec:
    puVar11 = (undefined8 *)(iVar7 + 0xc);
    iVar15 = *(int *)(iVar7 + 0x10);
    if (-1 < *(char *)(iVar7 + 0x17)) {
      iVar15 = (int)*(char *)(iVar7 + 0x17);
    }
    if (iVar15 != 0) {
      iVar12 = *param2;
      iVar15 = unnamed_function_172(iVar12 + 0x20,puVar11);
      if (iVar15 != 0) {
        dVar21 = *(double *)(*(int *)(iVar12 + 0x14) + *(int *)(iVar15 + 0x14) * 0x18 + 0x10);
        iVar15 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),dVar21);
        in_register_20000014 = (undefined4)((ulonglong)dVar21 >> 0x20);
        if (iVar15 != 0) goto code_r0x80817799;
      }
    }
    iVar15 = unnamed_function_172(pppppppiVar5 + 7,puVar11);
    if (iVar15 == 0) {
      iVar15 = *(int *)(iVar7 + 0x1c);
      if (-1 < *(char *)(iVar7 + 0x23)) {
        iVar15 = (int)*(char *)(iVar7 + 0x23);
      }
      puVar13 = (undefined8 *)(iVar7 + 0x18);
      if (iVar15 == 0) {
        puVar13 = puVar11;
      }
      if (*(char *)((int)puVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,*(undefined4 *)puVar13,*(undefined4 *)((int)puVar13 + 4));
      }
      else {
        uStack_68 = *(uint *)(puVar13 + 1);
        uStack_70 = *puVar13;
      }
      unnamed_function_1375(&pppppppiStack_3c,&uStack_70);
      iVar15 = unnamed_function_172(pppppppiVar5 + 0xc,&pppppppiStack_3c);
      if ((int)uStack_34 < 0) {
        unnamed_function_14769(pppppppiStack_3c);
      }
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
      if (iVar15 != 0) goto code_r0x80817777;
      if (*(char *)(iVar7 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10));
      }
      else {
        iStack_48 = *(int *)(iVar7 + 0x14);
        uStack_50 = *puVar11;
      }
      unnamed_function_1375(&pppppppiStack_3c,&uStack_50);
      iVar15 = unnamed_function_172(pppppppiVar5 + 0xc,&pppppppiStack_3c);
      if ((int)uStack_34 < 0) {
        unnamed_function_14769(pppppppiStack_3c);
      }
      if (iStack_48 < 0) {
        unnamed_function_14769((char *)uStack_50);
      }
      if (iVar15 != 0) goto code_r0x80817777;
    }
    else {
code_r0x80817777:
      iVar15 = *(int *)(iVar15 + 0x14);
      if (iVar15 != 0) goto code_r0x80817799;
    }
    pppppppiStack_3c = (int *******)0x0;
    pppppiStack_38 = (int *****)0x0;
    unnamed_function_7969(iVar7 + 0x40,&pppppppiStack_3c);
  }
  else {
    iVar12 = *param2;
    iVar15 = unnamed_function_172(iVar12 + 0x20,iVar7 + 0x24);
    if (iVar15 == 0) goto code_r0x808175ec;
    dVar21 = *(double *)(*(int *)(iVar12 + 0x14) + *(int *)(iVar15 + 0x14) * 0x18 + 0x10);
    iVar15 = unnamed_function_1653(*(undefined4 *)(*param2 + 0xc),dVar21);
    in_register_20000014 = (undefined4)((ulonglong)dVar21 >> 0x20);
    if (iVar15 == 0) goto code_r0x808175ec;
code_r0x80817799:
    unnamed_function_2515(&uStack_50,iVar15);
    pppppppiStack_3c = (int *******)*param2;
    pppppiStack_38 = (int *****)param2[1];
    if (pppppiStack_38 != (int *****)0x0) {
      ((int *)pppppiStack_38)[1] = ((int *)pppppiStack_38)[1] + 1;
    }
    auVar27 = *(undefined1 (*) [16])(iVar7 + 0x30);
    uStack_30 = auVar27._0_4_;
    uStack_2c = auVar27._4_8_;
    iStack_24 = auVar27._12_4_;
    uStack_34 = (int *****)iVar15;
    if (*(char *)(iVar7 + 0x4b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)(iVar7 + 0x40),*(undefined4 *)(iVar7 + 0x44));
    }
    else {
      iStack_18 = *(int *)(iVar7 + 0x48);
      uVar22 = *(undefined8 *)(iVar7 + 0x40);
      uStack_20 = (undefined4)uVar22;
      uStack_1c = (undefined4)((ulonglong)uVar22 >> 0x20);
    }
    uStack_14 = *(undefined4 *)(iVar7 + 0x4c);
    piStack_10 = *(int **)(iVar7 + 0x50);
    if (piStack_10 != (int *)0x0) {
      *(int *)((int)piStack_10 + 4) = *(int *)((int)piStack_10 + 4) + 1;
    }
    iStack_54 = 0x1c6c18;
    pppppiStack_58 = (int *****)0x23a2;
    piVar8 = (int *)export::_Znwm(0x30);
    *piVar8 = (int)pppppppiStack_3c;
    piVar8[1] = (int)pppppiStack_38;
    if (pppppiStack_38 != (int *****)0x0) {
      pppppiStack_38[1] = (int ****)((int)pppppiStack_38[1] + 1);
    }
    piVar8[6] = iStack_24;
    auVar2._4_4_ = uStack_30;
    auVar2._0_4_ = uStack_34;
    auVar2._8_8_ = uStack_2c;
    *(undefined1 (*) [16])(piVar8 + 2) = auVar2;
    if (iStack_18 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar8 + 7,uStack_20,uStack_1c);
    }
    else {
      piVar8[9] = iStack_18;
      *(ulonglong *)(piVar8 + 7) = CONCAT44(uStack_1c,uStack_20);
    }
    *(ulonglong *)(piVar8 + 10) = CONCAT44(piStack_10,uStack_14);
    uStack_60 = CONCAT44(uStack_60._4_4_,piVar8);
    uStack_14 = 0;
    piStack_10 = (int *)0x0;
    pcVar3 = (char *)uStack_50;
    if (*(char *)uStack_50 == '\x01') {
      if (((char *)uStack_50)[1] == '\0') {
        uVar22 = CONCAT44(in_register_20000014,(char *)uStack_50 + 2);
        (**(code **)(ZEXT48(pppppiStack_58) * 4))(&uStack_60,uVar22);
        in_register_20000014 = (undefined4)((ulonglong)uVar22 >> 0x20);
      }
    }
    else {
      if (*(int *)((char *)uStack_50 + 0x14) == *(int *)((char *)uStack_50 + 0x18)) {
        puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_50 + 0x10,&uStack_60);
      }
      else {
        puVar11 = (undefined8 *)
                  (*(int *)((char *)uStack_50 + 0x10) + *(int *)((char *)uStack_50 + 0x14) * 0x10);
        *puVar11 = uStack_60;
        *(int ******)(puVar11 + 1) = pppppiStack_58;
        *(int *)((int)puVar11 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          pppppiStack_58 = (int *****)0x0;
          iStack_54 = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar3 + 0x14) = (int)puVar11 - *(int *)(pcVar3 + 0x10) >> 4;
    }
    if (*(char *)(iVar7 + 0x4b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)(iVar7 + 0x40),*(undefined4 *)(iVar7 + 0x44));
    }
    else {
      uStack_80 = *(int ******)(iVar7 + 0x48);
      uStack_88 = *(undefined8 *)(iVar7 + 0x40);
    }
    iVar15 = *(int *)(iVar7 + 0x50);
    uStack_7c = *(undefined8 *)(iVar7 + 0x4c);
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    iStack_64 = 0x1c6c28;
    uStack_68 = 0x23a3;
    puVar11 = (undefined8 *)export::_Znwm(0x14);
    if ((int)uStack_80 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar11,(int *)uStack_88,uStack_88._4_4_);
    }
    else {
      *(int ******)(puVar11 + 1) = uStack_80;
      *puVar11 = uStack_88;
    }
    *(undefined8 *)((int)puVar11 + 0xc) = uStack_7c;
    uStack_70 = CONCAT44(uStack_70._4_4_,puVar11);
    uStack_7c = 0;
    pcVar3 = (char *)uStack_50;
    if (*(char *)uStack_50 == '\x01') {
      if (((char *)uStack_50)[1] == '\x01') {
        (**(code **)((ulonglong)uStack_68 * 4))
                  (&uStack_70,CONCAT44(in_register_20000014,(char *)uStack_50 + 4));
      }
    }
    else {
      if (*(int *)((char *)uStack_50 + 0x20) == *(int *)((char *)uStack_50 + 0x24)) {
        puVar11 = (undefined8 *)unnamed_function_180((char *)uStack_50 + 0x1c,&uStack_70);
      }
      else {
        puVar11 = (undefined8 *)
                  (*(int *)((char *)uStack_50 + 0x1c) + *(int *)((char *)uStack_50 + 0x20) * 0x10);
        *puVar11 = uStack_70;
        *(uint *)(puVar11 + 1) = uStack_68;
        *(int *)((int)puVar11 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      *(int *)(pcVar3 + 0x20) = (int)puVar11 - *(int *)(pcVar3 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))((undefined4)uStack_70);
    }
    piVar8 = uStack_7c._4_4_;
    if ((uStack_7c._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_7c._4_4_[1], uStack_7c._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_7c._4_4_ + 8) * 4))(uStack_7c._4_4_);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if ((int)uStack_80 < 0) {
      unnamed_function_14769((int *)uStack_88);
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined8 *)uStack_60);
    }
    piVar8 = piStack_10;
    if ((piStack_10 != (int *)0x0) &&
       (iVar7 = piStack_10[1], piStack_10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769(uStack_20);
    }
    pppppiVar10 = pppppiStack_38;
    if ((pppppiStack_38 != (int *****)0x0) &&
       (iVar7 = (int)pppppiStack_38[1], pppppiStack_38[1] = (int ****)(iVar7 + -1), iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*pppppiStack_38 + 8) * 4))(pppppiStack_38);
      iVar7 = (int)pppppiVar10[2];
      if ((iVar7 == 0) || (pppppiVar10[2] = (int ****)(iVar7 + -1), iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*pppppiVar10 + 0x10) * 4))(pppppiVar10);
      }
    }
    piVar8 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  return;
}



/* F7966   WASM index 7966  Address 0x80817cc8 */

void unnamed_function_7966(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_8;
  
  uStack_8 = 0;
  unnamed_function_7969(*param1,&uStack_8);
  return;
}



/* F7967_ui_art_load   WASM index 7967  Address 0x80817cf0 */

void unnamed_function_7967(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong *param1_00;
  undefined4 param2_00;
  undefined1 param2_01 [4];
  undefined4 param2_02;
  undefined4 param2_03;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined4 uVar13;
  uint uVar14;
  undefined4 ****ppppuVar15;
  undefined4 ****ppppuVar16;
  int *piVar17;
  int *piVar18;
  undefined4 ***pppuVar19;
  longlong *plVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  undefined1 uVar24;
  char cVar25;
  undefined1 uVar26;
  char cVar27;
  undefined2 uVar28;
  short sVar29;
  int iVar30;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  uint uStack_1e0;
  undefined8 uStack_1dc;
  undefined8 *puStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  undefined8 uStack_1c0;
  int iStack_1b8;
  undefined8 uStack_1b4;
  int iStack_1ac;
  undefined8 uStack_1a8;
  int iStack_1a0;
  undefined8 uStack_19c;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  uint uStack_178;
  undefined8 uStack_174;
  undefined8 *puStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  int iStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  int *piStack_14c;
  int *piStack_148;
  undefined4 ***pppuStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [16];
  undefined4 ***pppuStack_110;
  uint uStack_10c;
  char cStack_105;
  undefined4 ***pppuStack_104;
  uint uStack_100;
  char cStack_f9;
  undefined4 ***pppuStack_f8;
  uint uStack_f4;
  char cStack_ed;
  undefined4 ***pppuStack_ec;
  uint uStack_e8;
  char cStack_e1;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  uint uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  param2_01 = (undefined1  [4])0x0;
  param2_02 = 0;
  param2_03 = 0;
  uStack_8 = 0x1384fa;
  uStack_4 = 3;
  uStack_68 = 0x3001384fa;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_1c = 4;
  uStack_20 = 0x13d444;
  uVar11 = *(undefined8 *)(pcVar4 + 8);
  cVar25 = *pcVar4;
  uStack_70 = 0x40013d444;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_38._3_1_ = 0;
  auVar12[0xf] = 0;
  auVar12._0_15_ = stack0xffffffc1;
  _auStack_40 = auVar12 << 8;
  puVar7 = *(undefined8 **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    puVar7 = (undefined8 *)auStack_40;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    uStack_10 = *(uint *)(puVar7 + 1);
    uStack_18 = *puVar7;
  }
  if (1 < (byte)(cVar25 - 1U)) {
    uVar11 = 0;
  }
  uStack_24 = 2;
  uStack_28 = 0x12f085;
  uStack_78 = 0x20012f085;
  uVar5 = unnamed_function_7014(param3,&uStack_78);
  uVar5 = unnamed_function_7010(uVar5);
  uStack_44 = 3;
  uStack_48 = 0x1475f1;
  _auStack_40 = ZEXT816(0);
  uStack_80 = 0x3001475f1;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_80);
  if ((*pcVar4 == '\x04') && (iVar30 = unnamed_function_7011(pcVar4), 0 < iVar30)) {
    pcVar6 = (char *)unnamed_function_7012(pcVar4,0);
    uVar13 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar13 = 0;
    }
    auStack_40 = (undefined1  [4])uVar13;
    iVar30 = unnamed_function_7011(pcVar4);
    if (1 < iVar30) {
      pcVar6 = (char *)unnamed_function_7012(pcVar4,1);
      uVar13 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar13 = 0;
      }
      uStack_3c = uVar13;
      iVar30 = unnamed_function_7011(pcVar4);
      if (2 < iVar30) {
        pcVar6 = (char *)unnamed_function_7012(pcVar4,2);
        uVar13 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar13 = 0;
        }
        uStack_38 = uVar13;
        iVar30 = unnamed_function_7011(pcVar4);
        if (3 < iVar30) {
          pcVar4 = (char *)unnamed_function_7012(pcVar4,3);
          uVar13 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
          if (1 < (byte)(*pcVar4 - 1U)) {
            uVar13 = 0;
          }
          uStack_34 = uVar13;
        }
      }
    }
  }
  if (&stack0x00000000 != (undefined1 *)0x40) {
    param2_00 = uStack_3c;
    param2_01 = auStack_40;
    param2_02 = uStack_34;
    param2_03 = uStack_38;
  }
  iVar30 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
  uVar14 = iVar30 + 1;
  if (0x7fffffee < uVar14) goto code_r0x80818e17;
  if (uVar14 < 0xb) {
    uStack_d8 = CONCAT13((char)uVar14,(undefined3)uStack_d8);
    puVar7 = &uStack_e0;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    uStack_d8 = (uVar14 & 0x7ffffff0) + 0x80000010;
    uStack_e0 = CONCAT44(uVar14,puVar7);
  }
  if (iVar30 != 0) {
    memory_copy(0,0,iVar30,&uStack_18,puVar7);
  }
  *(undefined2 *)((int)puVar7 + iVar30) = 0x23;
  export::_ZNSt3__29to_stringEi(&pppuStack_ec,param2_01);
  ppppuVar15 = (undefined4 ****)pppuStack_ec;
  if (-1 < cStack_e1) {
    ppppuVar15 = &pppuStack_ec;
  }
  if (-1 < cStack_e1) {
    uStack_e8 = CONCAT22(cStack_e1 >> 7,(short)cStack_e1);
  }
  iVar30 = (uStack_d8 & 0x7fffffff) - 1;
  uVar24 = (undefined1)iVar30;
  uVar26 = (undefined1)((uint)iVar30 >> 8);
  uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  iVar30 = (int)uStack_d8._3_1_;
  if (-1 < iVar30) {
    uVar24 = 10;
    uVar26 = 0;
    uVar28 = 0;
  }
  iVar8 = uStack_e0._4_4_;
  if (-1 < iVar30) {
    iVar8 = iVar30;
  }
  if ((uint)(CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iVar8) < uStack_e8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_e0,CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),
               (uStack_e8 + iVar8) - CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),iVar8,iVar8,0,
               uStack_e8,ppppuVar15);
  }
  else if (uStack_e8 != 0) {
    puVar7 = (undefined8 *)uStack_e0;
    if (-1 < iVar30) {
      puVar7 = &uStack_e0;
    }
    if (uStack_e8 != 0) {
      memory_copy(0,0,uStack_e8,ppppuVar15,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_e8 + iVar8;
    if ((int)uStack_d8 < 0) {
      uStack_e0 = CONCAT44(iVar8,(undefined8 *)uStack_e0);
    }
    else {
      uStack_d8 = CONCAT13((char)iVar8,(undefined3)uStack_d8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  uVar14 = uStack_d8;
  lVar3 = uStack_e0;
  uStack_c8 = uStack_d8;
  uStack_d0 = uStack_e0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  iVar30 = (uVar14 & 0x7fffffff) - 1;
  uStack_c8._3_1_ = (char)(uVar14 >> 0x18);
  sVar29 = (short)((ulonglong)lVar3 >> 0x30);
  cVar27 = (char)((ulonglong)lVar3 >> 0x28);
  cVar25 = (char)((ulonglong)lVar3 >> 0x20);
  if (-1 < (int)uVar14) {
    iVar30 = 10;
    cVar27 = uStack_c8._3_1_ >> 7;
    sVar29 = (short)(uStack_c8._3_1_ >> 7);
    cVar25 = uStack_c8._3_1_;
  }
  uStack_c8 = uVar14;
  if (iVar30 == CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d0,iVar30,1,iVar30,iVar30,0,1,0x16b4b0);
  }
  else {
    uStack_d0._0_4_ = (undefined8 *)lVar3;
    puVar7 = (undefined8 *)uStack_d0;
    if (-1 < (int)uVar14) {
      puVar7 = &uStack_d0;
    }
    uStack_d0 = lVar3;
    *(undefined1 *)((int)puVar7 + CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) = 0x2c;
    iVar30 = CONCAT22(sVar29,CONCAT11(cVar27,cVar25)) + 1;
    if ((int)uStack_c8 < 0) {
      uStack_d0 = CONCAT44(iVar30,(undefined8 *)uStack_d0);
    }
    else {
      uStack_c8 = CONCAT13((char)iVar30,(undefined3)uStack_c8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar30 + (int)puVar7) = 0;
  }
  uStack_a8 = uStack_c8;
  uStack_b0 = uStack_d0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  export::_ZNSt3__29to_stringEi(&pppuStack_f8,param2_00);
  ppppuVar15 = (undefined4 ****)pppuStack_f8;
  if (-1 < cStack_ed) {
    ppppuVar15 = &pppuStack_f8;
  }
  if (-1 < cStack_ed) {
    uStack_f4 = CONCAT22(cStack_ed >> 7,(short)cStack_ed);
  }
  iVar30 = (uStack_a8 & 0x7fffffff) - 1;
  uVar24 = (undefined1)iVar30;
  uVar26 = (undefined1)((uint)iVar30 >> 8);
  uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  iVar30 = (int)uStack_a8._3_1_;
  if (-1 < iVar30) {
    uVar24 = 10;
    uVar26 = 0;
    uVar28 = 0;
  }
  iVar8 = uStack_b0._4_4_;
  if (-1 < iVar30) {
    iVar8 = iVar30;
  }
  if ((uint)(CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iVar8) < uStack_f4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b0,CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),
               (uStack_f4 + iVar8) - CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),iVar8,iVar8,0,
               uStack_f4,ppppuVar15);
  }
  else if (uStack_f4 != 0) {
    puVar7 = (undefined8 *)uStack_b0;
    if (-1 < iVar30) {
      puVar7 = &uStack_b0;
    }
    if (uStack_f4 != 0) {
      memory_copy(0,0,uStack_f4,ppppuVar15,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_f4 + iVar8;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar8,(undefined8 *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar8,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  uVar14 = uStack_a8;
  lVar3 = uStack_b0;
  uStack_98 = uStack_a8;
  uStack_a0 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  iVar30 = (uVar14 & 0x7fffffff) - 1;
  uStack_98._3_1_ = (char)(uVar14 >> 0x18);
  sVar29 = (short)((ulonglong)lVar3 >> 0x30);
  cVar27 = (char)((ulonglong)lVar3 >> 0x28);
  cVar25 = (char)((ulonglong)lVar3 >> 0x20);
  if (-1 < (int)uVar14) {
    iVar30 = 10;
    cVar27 = uStack_98._3_1_ >> 7;
    sVar29 = (short)(uStack_98._3_1_ >> 7);
    cVar25 = uStack_98._3_1_;
  }
  uStack_98 = uVar14;
  if (iVar30 == CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a0,iVar30,1,iVar30,iVar30,0,1,0x16b4b0);
  }
  else {
    uStack_a0._0_4_ = (undefined8 *)lVar3;
    puVar7 = (undefined8 *)uStack_a0;
    if (-1 < (int)uVar14) {
      puVar7 = &uStack_a0;
    }
    uStack_a0 = lVar3;
    *(undefined1 *)((int)puVar7 + CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) = 0x2c;
    iVar30 = CONCAT22(sVar29,CONCAT11(cVar27,cVar25)) + 1;
    if ((int)uStack_98 < 0) {
      uStack_a0 = CONCAT44(iVar30,(undefined8 *)uStack_a0);
    }
    else {
      uStack_98 = CONCAT13((char)iVar30,(undefined3)uStack_98) & 0x7fffffff;
    }
    *(undefined1 *)(iVar30 + (int)puVar7) = 0;
  }
  uStack_88 = uStack_98;
  uStack_90 = uStack_a0;
  uStack_a0 = 0;
  uStack_98 = 0;
  export::_ZNSt3__29to_stringEi(&pppuStack_104,param2_03);
  ppppuVar15 = (undefined4 ****)pppuStack_104;
  if (-1 < cStack_f9) {
    ppppuVar15 = &pppuStack_104;
  }
  if (-1 < cStack_f9) {
    uStack_100 = CONCAT22(cStack_f9 >> 7,(short)cStack_f9);
  }
  iVar30 = (uStack_88 & 0x7fffffff) - 1;
  uVar24 = (undefined1)iVar30;
  uVar26 = (undefined1)((uint)iVar30 >> 8);
  uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  iVar30 = (int)uStack_88._3_1_;
  if (-1 < iVar30) {
    uVar24 = 10;
    uVar26 = 0;
    uVar28 = 0;
  }
  iVar8 = (int)uStack_90._4_4_;
  if (-1 < iVar30) {
    iVar8 = iVar30;
  }
  if ((uint)(CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - iVar8) < uStack_100) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_90,CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),
               (uStack_100 + iVar8) - CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),iVar8,iVar8,0,
               uStack_100,ppppuVar15);
  }
  else if (uStack_100 != 0) {
    puVar7 = (longlong *)uStack_90;
    if (-1 < iVar30) {
      puVar7 = &uStack_90;
    }
    if (uStack_100 != 0) {
      memory_copy(0,0,uStack_100,ppppuVar15,iVar8 + (int)puVar7);
    }
    iVar8 = uStack_100 + iVar8;
    if ((int)uStack_88 < 0) {
      uStack_90 = CONCAT44(iVar8,(longlong *)uStack_90);
    }
    else {
      uStack_88 = CONCAT13((char)iVar8,(undefined3)uStack_88) & 0x7fffffff;
    }
    *(undefined1 *)(iVar8 + (int)puVar7) = 0;
  }
  uVar14 = uStack_88;
  lVar3 = uStack_90;
  uStack_150 = uStack_88;
  uStack_158 = uStack_90;
  uStack_90 = 0;
  uStack_88 = 0;
  iVar30 = (uVar14 & 0x7fffffff) - 1;
  uStack_150._3_1_ = (char)(uVar14 >> 0x18);
  sVar29 = (short)((ulonglong)lVar3 >> 0x30);
  cVar27 = (char)((ulonglong)lVar3 >> 0x28);
  cVar25 = (char)((ulonglong)lVar3 >> 0x20);
  if (-1 < (int)uVar14) {
    iVar30 = 10;
    cVar27 = uStack_150._3_1_ >> 7;
    sVar29 = (short)(uStack_150._3_1_ >> 7);
    cVar25 = uStack_150._3_1_;
  }
  uStack_150 = uVar14;
  if (iVar30 == CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_158,iVar30,1,iVar30,iVar30,0,1,0x16b4b0);
  }
  else {
    uStack_158._0_4_ = (undefined8 *)lVar3;
    puVar7 = (undefined8 *)uStack_158;
    if (-1 < (int)uVar14) {
      puVar7 = &uStack_158;
    }
    uStack_158 = lVar3;
    *(undefined1 *)((int)puVar7 + CONCAT22(sVar29,CONCAT11(cVar27,cVar25))) = 0x2c;
    iVar30 = CONCAT22(sVar29,CONCAT11(cVar27,cVar25)) + 1;
    if ((int)uStack_150 < 0) {
      uStack_158 = CONCAT44(iVar30,(undefined8 *)uStack_158);
    }
    else {
      uStack_150 = CONCAT13((char)iVar30,(undefined3)uStack_150) & 0x7fffffff;
    }
    *(undefined1 *)(iVar30 + (int)puVar7) = 0;
  }
  uStack_138 = uStack_150;
  pppuStack_140 = (undefined4 ***)uStack_158;
  piStack_13c = (int *)((ulonglong)uStack_158 >> 0x20);
  uStack_158 = 0;
  uStack_150 = 0;
  export::_ZNSt3__29to_stringEi(&pppuStack_110,param2_02);
  ppppuVar15 = (undefined4 ****)pppuStack_110;
  if (-1 < cStack_105) {
    ppppuVar15 = &pppuStack_110;
  }
  if (-1 < cStack_105) {
    uStack_10c = CONCAT22(cStack_105 >> 7,(short)cStack_105);
  }
  iVar30 = (uStack_138 & 0x7fffffff) - 1;
  uVar24 = (undefined1)iVar30;
  uVar26 = (undefined1)((uint)iVar30 >> 8);
  uVar28 = (undefined2)((uint)iVar30 >> 0x10);
  iVar30 = (int)uStack_138._3_1_;
  if (-1 < iVar30) {
    uVar24 = 10;
    uVar26 = 0;
    uVar28 = 0;
  }
  piVar17 = piStack_13c;
  if (-1 < iVar30) {
    piVar17 = (int *)iVar30;
  }
  if ((uint)(CONCAT22(uVar28,CONCAT11(uVar26,uVar24)) - (int)piVar17) < uStack_10c) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_140,CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),
               (uStack_10c + (int)piVar17) - CONCAT22(uVar28,CONCAT11(uVar26,uVar24)),piVar17,
               piVar17,0,uStack_10c,ppppuVar15);
  }
  else if (uStack_10c != 0) {
    ppppuVar16 = (undefined4 ****)pppuStack_140;
    if (-1 < iVar30) {
      ppppuVar16 = &pppuStack_140;
    }
    if (uStack_10c != 0) {
      memory_copy(0,0,uStack_10c,ppppuVar15,(int)piVar17 + (int)ppppuVar16);
    }
    iVar30 = uStack_10c + (int)piVar17;
    piVar17 = (int *)iVar30;
    if (-1 < (int)uStack_138) {
      uStack_138 = CONCAT13((char)iVar30,(undefined3)uStack_138) & 0x7fffffff;
      piVar17 = piStack_13c;
    }
    piStack_13c = piVar17;
    *(undefined1 *)(iVar30 + (int)ppppuVar16) = 0;
  }
  uStack_b8 = uStack_138;
  uStack_c0 = CONCAT44(piStack_13c,pppuStack_140);
  pppuStack_140 = (undefined4 ***)0x0;
  piStack_13c = (int *)0x0;
  uStack_138 = 0;
  if ((cStack_105 < '\0') && (unnamed_function_14769(pppuStack_110), (int)uStack_138 < 0)) {
    unnamed_function_14769(pppuStack_140);
  }
  if ((int)uStack_150 < 0) {
    unnamed_function_14769((undefined8 *)uStack_158);
  }
  if (cStack_f9 < '\0') {
    unnamed_function_14769(pppuStack_104);
  }
  if ((int)uStack_88 < 0) {
    unnamed_function_14769((longlong *)uStack_90);
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a0);
  }
  if (cStack_ed < '\0') {
    unnamed_function_14769(pppuStack_f8);
  }
  if ((int)uStack_a8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_b0);
  }
  if ((int)uStack_c8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d0);
  }
  if (cStack_e1 < '\0') {
    unnamed_function_14769(pppuStack_ec);
  }
  if ((int)uStack_d8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e0);
  }
  if (cRam001ecd18 == '\0') {
    uRam001eccf8 = 0x1eccf4;
    piRam001eccf4 = (int *)0x1eccf4;
    auRam001eccfc = ZEXT216(0);
    uRam001ecd10 = 0x3f800000;
    uRam001ecd0c = 0;
    unnamed_function_14685(0x239d);
    cRam001ecd18 = '\x01';
  }
  iVar30 = unnamed_function_169(0x1ecd00,&uStack_c0);
  if (iVar30 != 0) {
    piVar17 = *(int **)(iVar30 + 0x1c);
    if ((piVar17 != (int *)0x1eccf4) && (piVar18 = (int *)piVar17[1], piVar18 != (int *)0x1eccf4)) {
      iVar8 = *piVar17;
      *piVar18 = iVar8;
      *(int **)(iVar8 + 4) = piVar18;
      piRam001eccf4[1] = (int)piVar17;
      *piVar17 = (int)piRam001eccf4;
      piVar17[1] = 0x1eccf4;
      piRam001eccf4 = piVar17;
    }
    pppuVar19 = *(undefined4 ****)(iVar30 + 0x14);
    piVar17 = *(int **)(iVar30 + 0x18);
    if (piVar17 == (int *)0x0) {
      piVar18 = (int *)0x0;
      if (pppuVar19 != (undefined4 ***)0x0) {
code_r0x80819bbe:
        piStack_4c = (int *)export::_Znwm(0x3c);
        *piStack_4c = 0x1c6bc8;
        piStack_4c[1] = 0;
        piStack_4c[2] = 0;
        *(undefined1 (*) [16])(piStack_4c + 3) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4c + 7) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_4c + 0xb) = ZEXT816(0);
        piStack_50 = piStack_4c + 3;
        uStack_1f0 = CONCAT44(piVar18,pppuVar19);
        pppuStack_140 = pppuVar19;
        piStack_13c = piVar18;
        unnamed_function_258(&piStack_50,&uStack_1f0);
        if ((piVar17 != (int *)0x0) && (iVar30 = piVar18[1], piVar18[1] = iVar30 + -1, iVar30 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar30 = piVar18[2];
          if ((iVar30 == 0) || (piVar18[2] = iVar30 + -1, iVar30 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        goto code_r0x80819ca0;
      }
    }
    else {
      piVar17[1] = piVar17[1] + 1;
      if (pppuVar19 != (undefined4 ***)0x0) {
        piVar17[1] = piVar17[1] + 1;
        piVar18 = piVar17;
        goto code_r0x80819bbe;
      }
      iVar30 = piVar17[1];
      piVar17[1] = iVar30 + -1;
      if (iVar30 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
        iVar30 = piVar17[2];
        if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
        }
      }
    }
  }
  if (cRam001ecd30 == '\0') {
    auRam001ecd1c = ZEXT216(0);
    uRam001ecd2c = 0x3f800000;
    unnamed_function_14685(0x239e);
    cRam001ecd30 = '\x01';
  }
  iVar30 = unnamed_function_169(0x1ecd1c,&uStack_c0);
  if (cRam001ecd30 == '\0') {
    auRam001ecd1c = ZEXT216(0);
    uRam001ecd2c = 0x3f800000;
    unnamed_function_14685(0x239e);
    cRam001ecd30 = '\x01';
  }
  if (iVar30 != 0) {
    piStack_50 = *(int **)(iVar30 + 0x14);
    piStack_4c = *(int **)(iVar30 + 0x18);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    goto code_r0x80819ca0;
  }
  pppuStack_140 = (undefined4 ***)0x0;
  piStack_13c = (int *)0x0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  iStack_12c = 0;
  uStack_128 = (undefined8 *)0x0;
  uStack_124 = 0;
  auStack_120 = ZEXT216(0);
  uVar22 = 0;
  uVar14 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
  if (uVar14 != 0) {
    pcVar4 = (char *)(uVar14 + (int)&uStack_18);
    do {
      if (pcVar4[-1] == '/') {
        if (uVar14 != uVar22) {
          if (uVar14 <= (uVar22 ^ 0xffffffff) + uVar14) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          if (0x7fffffee < uVar22) goto code_r0x80818e17;
          if (uVar22 < 0xb) {
            uStack_150 = CONCAT13((char)uVar22,(undefined3)uStack_150);
            puVar7 = &uStack_158;
          }
          else {
            puVar7 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
            uStack_150 = (uVar22 & 0x7ffffff0) + 0x80000010;
            uStack_158 = CONCAT44(uVar22,puVar7);
          }
          if (uVar22 != 0) {
            memory_copy(0,0,uVar22,pcVar4,puVar7);
          }
          *(undefined1 *)((int)puVar7 + uVar22) = 0;
          goto code_r0x80818b50;
        }
        break;
      }
      uVar22 = uVar22 + 1;
      pcVar4 = pcVar4 + -1;
    } while (uVar22 != uVar14);
  }
  if ((short)(uStack_10._3_1_ >> 7) < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_158,(undefined8 *)uStack_18,uStack_18._4_4_);
  }
  else {
    uStack_150 = uStack_10;
    uStack_158 = uStack_18;
  }
code_r0x80818b50:
  uVar14 = CONCAT22(uStack_150._3_1_ >> 7,(short)uStack_150._3_1_);
  iVar30 = unnamed_function_14742(&uStack_158,0x2e,uVar14);
  uVar22 = iVar30 - (int)&uStack_158;
  uVar21 = uVar14;
  if (uVar22 <= uVar14) {
    uVar21 = uVar22;
  }
  if (iVar30 == 0) {
    uVar21 = uVar14;
  }
  if (0x7fffffee < uVar21) {
code_r0x80818e17:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar21 < 0xb) {
    uStack_88 = CONCAT13((char)uVar21,(undefined3)uStack_88);
    puVar7 = &uStack_90;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
    uStack_88 = (uVar21 & 0x7ffffff0) + 0x80000010;
    uStack_90 = CONCAT44(uVar21,puVar7);
  }
  if (uVar21 != 0) {
    memory_copy(0,0,uVar21,&uStack_158,puVar7);
  }
  *(undefined1 *)(uVar21 + (int)puVar7) = 0;
  uStack_134 = (undefined4)uStack_90;
  uStack_130 = (undefined4)((ulonglong)uStack_90 >> 0x20);
  iStack_12c = uStack_88;
  uVar14 = CONCAT22(uStack_10._3_1_ >> 7,(short)uStack_10._3_1_);
  iVar30 = unnamed_function_14742(&uStack_18,0x2f,uVar14);
  uVar22 = iVar30 - (int)&uStack_18;
  uVar21 = uVar14;
  if (uVar22 <= uVar14) {
    uVar21 = uVar22;
  }
  if (iVar30 == 0) {
    uVar21 = uVar14;
  }
  if (0x7fffffee < uVar21) goto code_r0x80818e17;
  if (uVar21 < 0xb) {
    uStack_88 = CONCAT13((char)uVar21,(undefined3)uStack_88);
    puVar7 = &uStack_90;
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
    uStack_88 = (uVar21 & 0x7ffffff0) + 0x80000010;
    uStack_90 = CONCAT44(uVar21,puVar7);
  }
  if (uVar21 != 0) {
    memory_copy(0,0,uVar21,&uStack_18,puVar7);
  }
  *(undefined1 *)(uVar21 + (int)puVar7) = 0;
  iVar30 = uStack_88;
  param1_00 = (longlong *)uStack_90;
  plVar20 = (longlong *)uStack_90;
  if (-1 < (int)uStack_88) {
    plVar20 = &uStack_90;
  }
  iVar8 = (int)uStack_90._4_4_;
  if (-1 < (int)uStack_88) {
    iVar8 = CONCAT22(uStack_88._3_1_ >> 7,(short)uStack_88._3_1_);
  }
  if (iVar8 == 6) {
    if ((int)*plVar20 == 0x47524646 && *(short *)((int)plVar20 + 4) == 0x6975) {
      iVar8 = 0x1c6b80;
      goto code_r0x80818f4c;
    }
code_r0x80818df3:
    uVar22 = uVar14;
    if (0x17 < uVar14) {
      uVar22 = 0x18;
    }
    iVar8 = unnamed_function_14743(&uStack_18,0x1671bb,uVar22);
    if ((0x17 < uVar14) && (iVar8 == 0)) {
      iVar8 = 0x1c6ba0;
    }
    else {
      uVar22 = uVar14;
      if (5 < uVar14) {
        uVar22 = 6;
      }
      iVar8 = unnamed_function_14743(&uStack_18,0x167203,uVar22);
      if ((5 < uVar14) && (iVar8 == 0)) {
        iVar8 = 0x1c6ba8;
      }
      else {
        uVar22 = uVar14;
        if (4 < uVar14) {
          uVar22 = 5;
        }
        iVar8 = unnamed_function_14743(&uStack_18,0x16725a,uVar22);
        if ((4 < uVar14) && (iVar8 == 0)) {
          iVar8 = 0x1c6bb0;
        }
        else {
          bVar1 = 0xe < uVar14;
          if (bVar1) {
            uVar14 = 0xf;
          }
          iVar8 = unnamed_function_14743(&uStack_18,0x1671d4,uVar14);
          if ((!bVar1) || (iVar8 != 0)) goto code_r0x808191c6;
          iVar8 = 0x1c6bb8;
        }
      }
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_140,*(undefined4 *)(iVar8 + 4));
    if ((int)uStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b0,(undefined8 *)uStack_18,uStack_18._4_4_);
    }
    else {
      uStack_a8 = uStack_10;
      uStack_b0 = uStack_18;
    }
    unnamed_function_1375(&uStack_a0,&uStack_b0);
    if (auStack_120[0xf] < '\0') {
      unnamed_function_14769(auStack_120._4_4_);
    }
    auStack_120._4_8_ = uStack_a0;
    auStack_120._12_4_ = uStack_98;
    uStack_98 = uStack_98 & 0xffffff;
    uStack_a0 = uStack_a0 & 0xffffffffffffff00;
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
  }
  else {
    if (iVar8 == 7) goto code_r0x80818df3;
    if (iVar8 == 8) {
      if (*plVar20 == 0x6e69676f4c524646) {
        iVar8 = 0x1c6b70;
      }
      else {
        if (*plVar20 != 0x646e756f53524646) goto code_r0x80818df3;
        iVar8 = 0x1c6b90;
      }
    }
    else {
      if (iVar8 != 9) goto code_r0x80818df3;
      if (*plVar20 == 0x6572616853524646 && (char)plVar20[1] == 'd') {
        iVar8 = 0x1c6b78;
      }
      else if (*plVar20 == 0x6174617641524646 && (char)plVar20[1] == 'r') {
        iVar8 = 0x1c6b88;
      }
      else {
        if (*plVar20 != 0x6365666645524646 || (char)plVar20[1] != 't') goto code_r0x80818df3;
        iVar8 = 0x1c6b98;
      }
    }
code_r0x80818f4c:
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_140,*(undefined4 *)(iVar8 + 4));
    if (auStack_120[3] < '\0') {
      sVar29 = (short)((ulonglong)uStack_18 >> 0x30);
      cVar27 = (char)((ulonglong)uStack_18 >> 0x28);
      cVar25 = (char)((ulonglong)uStack_18 >> 0x20);
      puVar7 = (undefined8 *)uStack_18;
      if (-1 < (int)uStack_10) {
        cVar27 = uStack_10._3_1_ >> 7;
        sVar29 = (short)(uStack_10._3_1_ >> 7);
        cVar25 = uStack_10._3_1_;
        puVar7 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_128,puVar7,CONCAT22(sVar29,CONCAT11(cVar27,cVar25)));
    }
    else if ((int)uStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_128,(undefined8 *)uStack_18,uStack_18._4_4_);
    }
    else {
      auStack_120._0_4_ = uStack_10;
      uStack_128 = (undefined8 *)uStack_18;
      uStack_124 = uStack_18._4_4_;
    }
    uVar14 = (uint)auStack_120[3];
    if (uVar14 != 0) {
      pcVar4 = (char *)&uStack_128;
      if (0xf < uVar14) {
        uVar21 = uVar14 & 0xfffffff0;
        uVar22 = 0;
        do {
          pauVar10 = (undefined1 (*) [16])((int)&uStack_128 + uVar22);
          auVar23._8_8_ = 0x2f2f2f2f2f2f2f2f;
          auVar23._0_8_ = 0x2f2f2f2f2f2f2f2f;
          auVar12 = i8x16_eq(auVar23,*pauVar10);
          if ((auVar12[0] & 1) != 0) {
            (*pauVar10)[0] = '^';
          }
          if ((auVar12[1] & 1) != 0) {
            *(undefined1 *)((int)&uStack_128 + uVar22 + 1) = 0x5e;
          }
          if ((auVar12[2] & 1) != 0) {
            *(undefined1 *)((int)&uStack_128 + uVar22 + 2) = 0x5e;
          }
          if ((auVar12[3] & 1) != 0) {
            *(undefined1 *)((int)&uStack_128 + uVar22 + 3) = 0x5e;
          }
          if ((auVar12[4] & 1) != 0) {
            auStack_120[uVar22 - 4] = 0x5e;
          }
          if ((auVar12[5] & 1) != 0) {
            auStack_120[uVar22 - 3] = 0x5e;
          }
          if ((auVar12[6] & 1) != 0) {
            auStack_120[uVar22 - 2] = 0x5e;
          }
          if ((auVar12[7] & 1) != 0) {
            auStack_120[uVar22 - 1] = 0x5e;
          }
          if ((auVar12[8] & 1) != 0) {
            auStack_120[uVar22] = 0x5e;
          }
          if ((auVar12[9] & 1) != 0) {
            auStack_120[uVar22 + 1] = 0x5e;
          }
          if ((auVar12[10] & 1) != 0) {
            auStack_120[uVar22 + 2] = 0x5e;
          }
          if ((auVar12[0xb] & 1) != 0) {
            auStack_120[uVar22 + 3] = 0x5e;
          }
          if ((auVar12[0xc] & 1) != 0) {
            auStack_120[uVar22 + 4] = 0x5e;
          }
          if ((auVar12[0xd] & 1) != 0) {
            auStack_120[uVar22 + 5] = 0x5e;
          }
          if ((auVar12[0xe] & 1) != 0) {
            auStack_120[uVar22 + 6] = 0x5e;
          }
          if ((auVar12[0xf] & 1) != 0) {
            auStack_120[uVar22 + 7] = 0x5e;
          }
          uVar22 = uVar22 + 0x10;
        } while (uVar21 != uVar22);
        pcVar4 = (char *)((int)&uStack_128 + uVar21);
        if (uVar14 == uVar21) goto code_r0x808191c6;
      }
      do {
        if (*pcVar4 == '/') {
          *pcVar4 = '^';
        }
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != (char *)((int)&uStack_128 + uVar14));
    }
  }
code_r0x808191c6:
  if (iVar30 < 0) {
    unnamed_function_14769(param1_00);
  }
  if ((int)uStack_150 < 0) {
    unnamed_function_14769((undefined8 *)uStack_158);
  }
  if (uStack_138._3_1_ == '\0') {
    piStack_4c = (int *)export::_Znwm(0x3c);
    *piStack_4c = 0x1c6bc8;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 (*) [16])(piStack_4c + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 0xb) = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    uStack_158 = 0;
    uStack_1f8 = 0;
    unnamed_function_258(&piStack_50,&uStack_1f8);
  }
  else {
    piStack_4c = (int *)export::_Znwm(0x3c);
    *piStack_4c = 0x1c6bc8;
    piStack_4c[1] = 0;
    piStack_4c[2] = 0;
    *(undefined1 (*) [16])(piStack_4c + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4c + 0xb) = ZEXT816(0);
    piStack_50 = piStack_4c + 3;
    if (cRam001ecd30 == '\0') {
      auRam001ecd1c = ZEXT816(0);
      uRam001ecd2c = 0x3f800000;
      unnamed_function_14685(0x239e);
      cRam001ecd30 = '\x01';
    }
    uStack_90 = CONCAT44(uStack_90._4_4_,0x1ecd1c);
    unnamed_function_1614(&uStack_158,&uStack_90,&uStack_c0,&uStack_c0,&piStack_50);
    if ((int)uStack_b8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_158,(undefined4)uStack_c0,uStack_c0._4_4_);
    }
    else {
      uStack_150 = uStack_b8;
      uStack_158 = uStack_c0;
    }
    piStack_14c = piStack_50;
    piStack_148 = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    unnamed_function_2470(&uStack_90,&pppuStack_140,1);
    if ((int)uStack_138 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c0,pppuStack_140,piStack_13c);
    }
    else {
      iStack_1b8 = uStack_138;
      uStack_1c0 = CONCAT44(piStack_13c,pppuStack_140);
    }
    if (iStack_12c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1b4,uStack_134,uStack_130);
    }
    else {
      iStack_1ac = iStack_12c;
      uStack_1b4 = CONCAT44(uStack_130,uStack_134);
    }
    if (auStack_120[3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1a8,uStack_128,uStack_124);
    }
    else {
      iStack_1a0 = auStack_120._0_4_;
      uStack_1a8 = CONCAT44(uStack_124,uStack_128);
    }
    if (auStack_120[0xf] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_19c,auStack_120._4_4_,auStack_120._8_4_);
    }
    else {
      iStack_194 = auStack_120._12_4_;
      uStack_19c = auStack_120._4_8_;
    }
    uStack_190 = param2_01;
    uStack_18c = param2_00;
    uStack_188 = param2_03;
    uStack_184 = param2_02;
    if ((int)uStack_150 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_180,(undefined8 *)uStack_158,uStack_158._4_4_);
    }
    else {
      uStack_178 = uStack_150;
      uStack_180 = uStack_158;
    }
    uStack_174 = CONCAT44(piStack_148,piStack_14c);
    if (piStack_148 != (int *)0x0) {
      piStack_148[1] = piStack_148[1] + 1;
    }
    iStack_15c = 0x1c6c38;
    uStack_160 = 0x239f;
    puVar7 = (undefined8 *)export::_Znwm(0x54);
    if (iStack_1b8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7,(undefined4)uStack_1c0,uStack_1c0._4_4_);
    }
    else {
      *(int *)(puVar7 + 1) = iStack_1b8;
      *puVar7 = uStack_1c0;
    }
    if (iStack_1ac < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0xc),(undefined4)uStack_1b4,uStack_1b4._4_4_);
    }
    else {
      *(int *)((int)puVar7 + 0x14) = iStack_1ac;
      *(undefined8 *)((int)puVar7 + 0xc) = uStack_1b4;
    }
    if (iStack_1a0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 3,(undefined4)uStack_1a8,uStack_1a8._4_4_);
    }
    else {
      *(int *)(puVar7 + 4) = iStack_1a0;
      puVar7[3] = uStack_1a8;
    }
    if (iStack_194 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0x24),(undefined4)uStack_19c,uStack_19c._4_4_);
    }
    else {
      *(int *)((int)puVar7 + 0x2c) = iStack_194;
      *(undefined8 *)((int)puVar7 + 0x24) = uStack_19c;
    }
    auVar2._4_4_ = uStack_18c;
    auVar2._0_4_ = uStack_190;
    auVar2._8_4_ = uStack_188;
    auVar2._12_4_ = uStack_184;
    *(undefined1 (*) [16])(puVar7 + 6) = auVar2;
    if ((int)uStack_178 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 8,(undefined4)uStack_180,uStack_180._4_4_);
    }
    else {
      *(uint *)(puVar7 + 9) = uStack_178;
      puVar7[8] = uStack_180;
    }
    *(undefined8 *)((int)puVar7 + 0x4c) = uStack_174;
    uStack_174 = 0;
    pcVar4 = (char *)(longlong *)uStack_90;
    puStack_168 = puVar7;
    if (*(char *)(longlong *)uStack_90 == '\x01') {
      if (*(char *)((int)(longlong *)uStack_90 + 1) == '\0') {
        (**(code **)((ulonglong)uStack_160 * 4))
                  (&puStack_168,(char *)((int)(longlong *)uStack_90 + 4));
      }
    }
    else {
      if (*(int *)((int)(longlong *)uStack_90 + 0x1c) == *(int *)((int)(longlong *)uStack_90 + 0x20)
         ) {
        puVar9 = (undefined8 *)
                 unnamed_function_180((char *)((int)(longlong *)uStack_90 + 0x18),&puStack_168);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(int *)((int)(longlong *)uStack_90 + 0x18) +
                 *(int *)((int)(longlong *)uStack_90 + 0x1c) * 0x10);
        *puVar9 = CONCAT44(uStack_164,puVar7);
        *(uint *)(puVar9 + 1) = uStack_160;
        *(int *)((int)puVar9 + 0xc) = iStack_15c;
        if (*(int *)(iStack_15c + 4) != 0) {
          uStack_160 = 0;
          iStack_15c = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar9 - *(int *)(pcVar4 + 0x18) >> 4;
    }
    if ((int)uStack_150 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1e8,(undefined8 *)uStack_158,uStack_158._4_4_);
    }
    else {
      uStack_1e0 = uStack_150;
      uStack_1e8 = uStack_158;
    }
    uStack_1dc = CONCAT44(piStack_148,piStack_14c);
    if (piStack_148 != (int *)0x0) {
      piStack_148[1] = piStack_148[1] + 1;
    }
    iStack_1c4 = 0x1c6c48;
    uStack_1c8 = 0x23a0;
    puStack_1d0 = (undefined8 *)export::_Znwm(0x14);
    if ((int)uStack_1e0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_1d0,(undefined4)uStack_1e8,uStack_1e8._4_4_);
    }
    else {
      *(uint *)(puStack_1d0 + 1) = uStack_1e0;
      *puStack_1d0 = uStack_1e8;
    }
    *(undefined8 *)((int)puStack_1d0 + 0xc) = uStack_1dc;
    uStack_1dc = 0;
    pcVar4 = (char *)(longlong *)uStack_90;
    if (*(char *)(longlong *)uStack_90 == '\x01') {
      if (*(char *)((int)(longlong *)uStack_90 + 1) == '\x01') {
        (**(code **)((ulonglong)uStack_1c8 * 4))
                  (&puStack_1d0,(char *)((int)(longlong *)uStack_90 + 0xc));
      }
    }
    else {
      if (*(int *)((int)(longlong *)uStack_90 + 0x28) == *(int *)((int)(longlong *)uStack_90 + 0x2c)
         ) {
        puVar7 = (undefined8 *)
                 unnamed_function_180((char *)((int)(longlong *)uStack_90 + 0x24),&puStack_1d0);
      }
      else {
        puVar7 = (undefined8 *)
                 (*(int *)((int)(longlong *)uStack_90 + 0x24) +
                 *(int *)((int)(longlong *)uStack_90 + 0x28) * 0x10);
        *puVar7 = CONCAT44(uStack_1cc,puStack_1d0);
        *(uint *)(puVar7 + 1) = uStack_1c8;
        *(int *)((int)puVar7 + 0xc) = iStack_1c4;
        if (*(int *)(iStack_1c4 + 4) != 0) {
          uStack_1c8 = 0;
          iStack_1c4 = 0x1743cc;
        }
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcVar4 + 0x28) = (int)puVar7 - *(int *)(pcVar4 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_1c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(puStack_1d0);
    }
    piVar17 = uStack_1dc._4_4_;
    if ((uStack_1dc._4_4_ != (int *)0x0) &&
       (iVar30 = uStack_1dc._4_4_[1], uStack_1dc._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1dc._4_4_ + 8) * 4))(uStack_1dc._4_4_);
      iVar30 = piVar17[2];
      if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    if ((int)uStack_1e0 < 0) {
      unnamed_function_14769((undefined4)uStack_1e8);
    }
    if (*(uint *)(iStack_15c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_15c + 4) * 4))(puStack_168);
    }
    piVar17 = uStack_174._4_4_;
    if ((uStack_174._4_4_ != (int *)0x0) &&
       (iVar30 = uStack_174._4_4_[1], uStack_174._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_174._4_4_ + 8) * 4))(uStack_174._4_4_);
      iVar30 = piVar17[2];
      if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    if ((int)uStack_178 < 0) {
      unnamed_function_14769((undefined4)uStack_180);
    }
    if (iStack_194 < 0) {
      unnamed_function_14769((undefined4)uStack_19c);
    }
    if (iStack_1a0 < 0) {
      unnamed_function_14769((undefined4)uStack_1a8);
    }
    if (iStack_1ac < 0) {
      unnamed_function_14769((undefined4)uStack_1b4);
    }
    if (iStack_1b8 < 0) {
      unnamed_function_14769((undefined4)uStack_1c0);
    }
    piVar17 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar30 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar30 = piVar17[2];
      if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_148;
    if ((piStack_148 != (int *)0x0) &&
       (iVar30 = piStack_148[1], piStack_148[1] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_148 + 8) * 4))(piStack_148);
      iVar30 = piVar17[2];
      if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    if ((int)uStack_150 < 0) {
      unnamed_function_14769((undefined8 *)uStack_158);
    }
  }
  if (auStack_120[0xf] < '\0') {
    unnamed_function_14769(auStack_120._4_4_);
  }
  if (auStack_120[3] < '\0') {
    unnamed_function_14769(uStack_128);
  }
  if (iStack_12c < 0) {
    unnamed_function_14769(uStack_134);
  }
  if ((int)uStack_138 < 0) {
    unnamed_function_14769(pppuStack_140);
  }
code_r0x80819ca0:
  if ((int)uStack_b8 < 0) {
    unnamed_function_14769((undefined4)uStack_c0);
  }
  iVar30 = 0x1c6bdc;
  iStack_54 = 0x1c6bdc;
  uStack_58 = 0x23a4;
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  piVar17 = piStack_50;
  *(char *)(puStack_60 + 1) = (char)uVar5;
  *puStack_60 = uVar11;
  if ((char)*piStack_50 == '\x01') {
    if (*(char *)((int)piStack_50 + 1) == '\0') {
      unnamed_function_7968(&puStack_60,piStack_50 + 1);
    }
  }
  else {
    if (piStack_50[7] == piStack_50[8]) {
      puVar7 = (undefined8 *)unnamed_function_180(piStack_50 + 6,&puStack_60);
    }
    else {
      puVar7 = (undefined8 *)(piStack_50[6] + piStack_50[7] * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x1c6bdc;
      *puVar7 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar7 + 1) = 0x23a4;
      iStack_54 = 0x1743cc;
      uStack_58 = 0;
      puVar7 = puVar7 + 2;
    }
    piVar17[7] = (int)puVar7 - piVar17[6] >> 4;
    iVar30 = iStack_54;
  }
  if (*(uint *)(iVar30 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar30 + 4) * 4))(puStack_60);
  }
  piVar17 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar30 = piStack_4c[1], piStack_4c[1] = iVar30 + -1, iVar30 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar30 = piVar17[2];
    if ((iVar30 == 0) || (piVar17[2] = iVar30 + -1, iVar30 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  return;
}



/* F7968   WASM index 7968  Address 0x80819e60 */

void unnamed_function_7968(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 *param2_00;
  undefined8 *puVar3;
  double *pdVar4;
  undefined4 *puVar5;
  int param1_00;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  double dStack_e0;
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
  undefined8 *puStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  pdVar4 = (double *)*param1;
  puVar5 = (undefined4 *)*param2;
  if ((puVar5 == (undefined4 *)0x0) || (((ulonglong)pdVar4[1] & 1) == 0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    uStack_28 = CONCAT71(uStack_28._1_7_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 3;
    uStack_30 = 0x1384fa;
    uStack_58 = CONCAT31(uStack_58._1_3_,2);
    uStack_48 = 0;
    auStack_108 = ZEXT816(0);
    dStack_118 = *pdVar4;
    piStack_8 = piStack_4 + 3;
    uStack_f8 = 0x3001384fa;
    uStack_120 = CONCAT44(uStack_54,uStack_58);
    uStack_110 = 0;
    uStack_50 = dStack_118;
    auStack_40 = auStack_108;
    unnamed_function_7016(&uStack_28,&uStack_f8,&uStack_120);
    auStack_70 = ZEXT816(0);
    puStack_88 = (undefined8 *)CONCAT31(puStack_88._1_3_,1);
    uStack_5c = 2;
    uStack_60 = 0x13c8de;
    uStack_78 = 0;
    uStack_130 = 0;
    uStack_140 = 0;
    uStack_138 = 0;
    uStack_148 = 0x3ff0000000000000;
    if (*param2 == 0) {
      uStack_148 = 0;
    }
    uStack_150 = CONCAT44(iStack_84,puStack_88);
    uStack_128 = 0x20013c8de;
    uStack_80 = uStack_148;
    unnamed_function_7016(&uStack_28,&uStack_128,&uStack_150);
    if (*param2 != 0) {
      uStack_b8 = 2;
      uStack_8c = 1;
      uStack_90 = 0x130162;
      uStack_a8 = 0;
      auStack_a0 = ZEXT816(0);
      auStack_168 = ZEXT816(0);
      uStack_170 = 0;
      dStack_178 = (double)*(int *)(*param2 + 0xc);
      uStack_180 = CONCAT71(uStack_b7,2);
      uStack_158 = 0x100130162;
      dStack_b0 = dStack_178;
      unnamed_function_7016(&uStack_28,&uStack_158,&uStack_180);
      uStack_bc = 1;
      uStack_c0 = 0x13daef;
      uStack_e8 = 2;
      auStack_d0 = ZEXT816(0);
      uStack_d8 = 0;
      uStack_188 = 0x10013daef;
      uStack_1b0 = CONCAT71(uStack_e7,2);
      uStack_1a0 = 0;
      uStack_198 = 0;
      uStack_190 = 0;
      dStack_1a8 = (double)*(int *)(*param2 + 0x10);
      dStack_e0 = dStack_1a8;
      unnamed_function_7016(&uStack_28,&uStack_188,&uStack_1b0);
    }
    uStack_ec = 0xb;
    uStack_f0 = 0x147632;
    uStack_1b8 = 0xb00147632;
    unnamed_function_6993(&uStack_1b8,&uStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
  }
  else {
    iVar7 = puVar5[1];
    param1_00 = iVar7 + 8;
    if (param1_00 == 0) {
      param2_00 = (undefined8 *)0x0;
    }
    else {
      if (param1_00 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      param2_00 = (undefined8 *)export::_Znwm(param1_00);
      memory_fill(0,param1_00,0,param2_00);
    }
    *param2_00 = *(undefined8 *)(puVar5 + 3);
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,*puVar5,param2_00 + 1);
    }
    export::_ZNSt3__29to_stringEy(&uStack_58,(longlong)*pdVar4);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_58,0,0x167448,10);
    uVar6 = *(undefined4 *)(puVar3 + 1);
    auStack_20._0_4_ = uVar6;
    auVar1 = auStack_20;
    uVar8 = *puVar3;
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
    uStack_28._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
    auStack_20[3] = (char)((uint)uVar6 >> 0x18);
    iVar7 = (int)auStack_20[3];
    iStack_84 = uStack_28._4_4_;
    if (-1 < iVar7) {
      iStack_84 = iVar7;
    }
    uStack_28._0_4_ = (undefined8 *)uVar8;
    puStack_88 = (undefined8 *)uStack_28;
    if (-1 < iVar7) {
      puStack_88 = &uStack_28;
    }
    uStack_1c0 = CONCAT44(iStack_84,puStack_88);
    uStack_28 = uVar8;
    auStack_20 = auVar1;
    unnamed_function_6994(&uStack_1c0,param2_00,param1_00);
    if (auStack_20[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769(uStack_58);
    }
    unnamed_function_14769(param2_00);
  }
  return;
}



/* F7969   WASM index 7969  Address 0x8081a3d1 */

void unnamed_function_7969(undefined8 *param1,int *param2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined8 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int aiStack_3c [2];
  char cStack_34;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  undefined8 *puStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  int *piStack_4;
  
  if (cRam001ecd30 == '\0') {
    auRam001ecd1c = ZEXT816(0);
    uRam001ecd2c = 0x3f800000;
    unnamed_function_14685(0x239e);
    cRam001ecd30 = '\x01';
  }
  iVar4 = unnamed_function_169(0x1ecd1c,param1);
  if (iVar4 != 0) {
    unnamed_function_175(0x1ecd1c,iVar4);
  }
  if (cRam001ecd18 == '\0') {
    piRam001eccf8 = (int *)0x1eccf4;
    puRam001eccf4 = (undefined8 *)0x1eccf4;
    auRam001eccfc = ZEXT816(0);
    uRam001ecd10 = 0x3f800000;
    uRam001ecd0c = 0;
    unnamed_function_14685(0x239d);
    cRam001ecd18 = '\x01';
  }
  if ((*param2 == 0) || (iVar4 = unnamed_function_172(0x1ecd00,param1), iVar4 != 0))
  goto code_r0x8081aa91;
  puStack_10 = (undefined8 *)export::_Znwm(0x14);
  *puStack_10 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_10 + 1,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(puStack_10 + 2) = *(undefined4 *)(param1 + 1);
    puStack_10[1] = *param1;
  }
  *(undefined4 *)((int)puStack_10 + 4) = 0x1eccf4;
  puVar7 = puRam001eccf4;
  puVar2 = puStack_10;
  *(undefined8 **)puStack_10 = puRam001eccf4;
  puRam001eccf4 = puVar2;
  *(undefined8 **)((int)puVar7 + 4) = puStack_10;
  auRam001eccfc._0_4_ = auRam001eccfc._0_4_ + 1;
  iStack_18 = *param2;
  piStack_14 = (int *)param2[1];
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  piStack_4 = (int *)0x1ecd00;
  uVar3 = 0;
  iVar4 = (int)*(char *)((int)param1 + 0xb);
  puVar7 = *(undefined8 **)param1;
  if (-1 < iVar4) {
    puVar7 = param1;
  }
  iVar13 = *(int *)((int)param1 + 4);
  if (-1 < iVar4) {
    iVar13 = iVar4;
  }
  uVar5 = export::_ZNSt3__213__hash_memoryEPKvm(puVar7,iVar13);
  piVar8 = piStack_4;
  uVar9 = piStack_4[1];
  if (uVar9 != 0) {
    uVar3 = uVar9 - 1 & uVar5;
    uVar10 = popcnt(uVar9);
    if ((1 < uVar10) && (uVar3 = uVar5, uVar9 <= uVar5)) {
      uVar3 = uVar5 % uVar9;
    }
    puVar11 = *(undefined4 **)(*piStack_4 + uVar3 * 4);
    if ((puVar11 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar11, piVar6 != (int *)0x0)) {
      do {
        uVar15 = piVar6[1];
        if (uVar5 == uVar15) {
          iVar14 = (int)*(char *)((int)piVar6 + 0x13);
          iVar4 = piVar6[3];
          if (-1 < iVar14) {
            iVar4 = iVar14;
          }
          if (iVar4 == iVar13) {
            piVar12 = (int *)piVar6[2];
            if (-1 < iVar14) {
              piVar12 = piVar6 + 2;
            }
            iVar4 = unnamed_function_14743(piVar12,puVar7,iVar13);
            if (iVar4 == 0) {
              uStack_8 = 0;
              goto code_r0x8081a8a9;
            }
          }
        }
        else {
          if (uVar10 < 2) {
            uVar15 = uVar15 & uVar9 - 1;
          }
          else if (uVar9 <= uVar15) {
            uVar15 = uVar15 % uVar9;
          }
          if (uVar3 != uVar15) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  piVar6 = (int *)export::_Znwm(0x20);
  piVar6[1] = uVar5;
  *piVar6 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar6 + 2,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    piVar6[4] = *(int *)(param1 + 1);
    *(undefined8 *)(piVar6 + 2) = *param1;
  }
  piVar6[5] = iStack_18;
  uVar1 = CONCAT44(puStack_10,piStack_14);
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  *(undefined8 *)(piVar6 + 6) = uVar1;
  if ((float)piVar8[4] * (float)uVar9 < (float)(piVar8[3] + 1)) {
    uVar3 = (uint)((uVar9 & uVar9 - 1) != 0 || uVar9 < 3) | uVar9 << 1;
    uVar9 = (uint)CEIL((float)(piVar8[3] + 1) / (float)piVar8[4]);
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (uVar3 == 1) {
      uVar3 = 2;
    }
    else if ((uVar3 & uVar3 - 1) != 0) {
      uVar3 = export::_ZNSt3__212__next_primeEm(uVar3);
    }
    uVar9 = piVar8[1];
    if (uVar9 < uVar3) {
code_r0x8081a7d0:
      unnamed_function_207(piVar8,uVar3);
    }
    else if (uVar3 < uVar9) {
      uVar10 = (uint)CEIL((float)(uint)piVar8[3] / (float)piVar8[4]);
      if ((uVar9 < 3) || (uVar15 = popcnt(uVar9), 1 < uVar15)) {
        uVar10 = export::_ZNSt3__212__next_primeEm(uVar10);
      }
      else {
        iVar4 = clz(uVar10 - 1);
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - iVar4 & 0x1f);
        }
      }
      if (uVar3 <= uVar10) {
        uVar3 = uVar10;
      }
      if (uVar3 < uVar9) goto code_r0x8081a7d0;
    }
    uVar9 = piVar8[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar3 = uVar5 & uVar9 - 1;
    }
    else {
      uVar3 = uVar5;
      if (uVar9 <= uVar5) {
        uVar3 = uVar5 % uVar9;
      }
    }
  }
  iVar4 = *piVar8;
  puVar11 = (undefined4 *)(iVar4 + uVar3 * 4);
  piVar12 = (int *)*puVar11;
  if (piVar12 == (int *)0x0) {
    *piVar6 = piVar8[2];
    piVar8[2] = (int)piVar6;
    *puVar11 = piVar8 + 2;
    if (*piVar6 != 0) {
      uVar3 = *(uint *)(*piVar6 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar3 = uVar9 - 1 & uVar3;
      }
      else if (uVar9 <= uVar3) {
        uVar3 = uVar3 % uVar9;
      }
      *(int **)(iVar4 + uVar3 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar12;
    *piVar12 = (int)piVar6;
  }
  piVar8[3] = piVar8[3] + 1;
  uStack_8 = 1;
code_r0x8081a8a9:
  piVar8 = piStack_14;
  piStack_c = piVar6;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar8[2];
    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar3 = uRam001ecd10._4_4_ + *(int *)(*param2 + 4);
  uRam001ecd10 = CONCAT44(uVar3,(undefined4)uRam001ecd10);
  if (0x1800000 < uVar3) {
    while (1 < auRam001eccfc._0_4_) {
      iVar4 = unnamed_function_169(0x1ecd00,piRam001eccf8 + 2);
      uRam001ecd10 = CONCAT44(uRam001ecd10._4_4_ - *(int *)(*(int *)(iVar4 + 0x14) + 4),
                              (undefined4)uRam001ecd10);
      unnamed_function_170(aiStack_3c,0x1ecd00,iVar4);
      iVar4 = aiStack_3c[0];
      aiStack_3c[0] = 0;
      if (iVar4 != 0) {
        if (cStack_34 == '\x01') {
          piVar8 = *(int **)(iVar4 + 0x18);
          if ((piVar8 != (int *)0x0) && (iVar13 = piVar8[1], piVar8[1] = iVar13 + -1, iVar13 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
            iVar13 = piVar8[2];
            if ((iVar13 == 0) || (piVar8[2] = iVar13 + -1, iVar13 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            }
          }
          if (*(char *)(iVar4 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + 8));
          }
        }
        unnamed_function_14769(iVar4);
      }
      piVar8 = piRam001eccf8;
      iVar4 = *piRam001eccf8;
      piVar6 = (int *)piRam001eccf8[1];
      *(int **)(iVar4 + 4) = piVar6;
      *piVar6 = iVar4;
      auRam001eccfc._0_4_ = auRam001eccfc._0_4_ + -1;
      if (*(char *)((int)piVar8 + 0x13) < '\0') {
        unnamed_function_14769(piVar8[2]);
      }
      unnamed_function_14769(piVar8);
      if (uRam001ecd10._4_4_ < 0x1800001) break;
    }
  }
code_r0x8081aa91:
  iStack_20 = *param2;
  iStack_1c = param2[1];
  uStack_28 = *(undefined8 *)param2;
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  unnamed_function_258((int)param1 + 0xc,&uStack_28);
  return;
}



/* F7970   WASM index 7970  Address 0x8081aad9 */

void unnamed_function_7970(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001ecd3c;
  param1_01 = iRam001ecd34;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001ecd34 = param1_01;
    unnamed_function_7971(param1_00 + 5);
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001ecd34;
  }
  iRam001ecd34 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F7971   WASM index 7971  Address 0x8081ab45 */

void unnamed_function_7971(int param1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*(int *)(param1 + 0x24);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x1c);
  *(undefined4 *)(param1 + 0x1c) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)*(int *)(param1 + 0x10);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 8);
  *(undefined4 *)(param1 + 8) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F7972   WASM index 7972  Address 0x8081ac21 */

void unnamed_function_7972(int *param1,undefined4 param2)

{
  byte bVar1;
  int iVar2;
  double *pdVar3;
  uint uVar4;
  double dVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  piVar16 = (int *)*param1;
  unnamed_function_2465(&iStack_8,*piVar16 + 0xc,piVar16[2]);
  if ((iStack_8 != 0) && (*(char *)(iStack_8 + 0x24) == '\x04')) {
    piVar6 = *(int **)(iStack_8 + 0x1c);
    piVar8 = piVar6;
    if (piVar6 == (int *)0x0) {
      piVar8 = (int *)0x1786ec;
    }
    if (piVar8[1] != 0) {
      iVar7 = piVar8[1] * 0x30;
      piVar8 = (int *)*piVar8;
      piVar11 = piVar8;
      iVar21 = iVar7;
      do {
        piVar9 = (int *)*piVar11;
        iVar17 = (int)*(char *)((int)piVar9 + 0xb);
        iVar18 = piVar9[1];
        if (-1 < iVar17) {
          iVar18 = iVar17;
        }
        if (iVar18 == 7) {
          piVar10 = (int *)*piVar9;
          if (-1 < iVar17) {
            piVar10 = piVar9;
          }
          if (*piVar10 == 0x69575f6d && *(int *)((int)piVar10 + 3) == 0x68746469)
          goto code_r0x8081acff;
        }
        piVar11 = piVar11 + 0xc;
        iVar21 = iVar21 + -0x30;
      } while (iVar21 != 0);
    }
  }
  uStack_10 = 0;
  unnamed_function_7969(piVar16 + 7,&uStack_10);
  goto code_r0x8081b231;
code_r0x8081acff:
  do {
    piVar11 = (int *)*piVar8;
    iVar18 = (int)*(char *)((int)piVar11 + 0xb);
    iVar21 = piVar11[1];
    if (-1 < iVar18) {
      iVar21 = iVar18;
    }
    if (iVar21 == 7) {
      piVar9 = (int *)*piVar11;
      if (-1 < iVar18) {
        piVar9 = piVar11;
      }
      if (*piVar9 == 0x69575f6d && *(int *)((int)piVar9 + 3) == 0x68746469) {
        iVar21 = (int)*(double *)(piVar8 + 2);
        if ((char)piVar8[0xb] != '\x01') {
          iVar21 = 0;
        }
        goto code_r0x8081adc4;
      }
    }
    piVar8 = piVar8 + 0xc;
    iVar7 = iVar7 + -0x30;
  } while (iVar7 != 0);
  pdVar3 = (double *)unnamed_function_2521();
  iVar21 = (int)*pdVar3;
  if (*(char *)((int)pdVar3 + 0x24) != '\x01') {
    iVar21 = 0;
  }
  if (*(char *)(iStack_8 + 0x24) == '\x04') {
    piVar6 = *(int **)(iStack_8 + 0x1c);
code_r0x8081adc4:
    piVar8 = piVar6;
    if (piVar6 == (int *)0x0) {
      piVar8 = (int *)0x1786ec;
    }
    if (piVar8[1] != 0) {
      iVar7 = piVar8[1] * 0x30;
      puVar12 = (undefined4 *)*piVar8;
      do {
        plVar14 = (longlong *)*puVar12;
        iVar17 = (int)*(char *)((int)plVar14 + 0xb);
        iVar18 = *(int *)((int)plVar14 + 4);
        if (-1 < iVar17) {
          iVar18 = iVar17;
        }
        if (iVar18 == 8) {
          plVar13 = *(longlong **)plVar14;
          if (-1 < iVar17) {
            plVar13 = plVar14;
          }
          if (*plVar13 == 0x7468676965485f6d) {
            iVar7 = (int)*(double *)(puVar12 + 2);
            if (*(char *)(puVar12 + 0xb) != '\x01') {
              iVar7 = 0;
            }
            goto code_r0x8081ae7a;
          }
        }
        puVar12 = puVar12 + 0xc;
        iVar7 = iVar7 + -0x30;
      } while (iVar7 != 0);
    }
  }
  pdVar3 = (double *)unnamed_function_2521();
  iVar7 = (int)*pdVar3;
  if (*(char *)((int)pdVar3 + 0x24) != '\x01') {
    iVar7 = 0;
  }
  if (*(char *)(iStack_8 + 0x24) == '\x04') {
    piVar6 = *(int **)(iStack_8 + 0x1c);
code_r0x8081ae7a:
    piVar8 = piVar6;
    if (piVar6 == (int *)0x0) {
      piVar8 = (int *)0x1786ec;
    }
    if (piVar8[1] != 0) {
      iVar18 = piVar8[1] * 0x30;
      piVar8 = (int *)*piVar8;
      do {
        plVar14 = (longlong *)*piVar8;
        iVar19 = (int)*(char *)((int)plVar14 + 0xb);
        iVar17 = *(int *)((int)plVar14 + 4);
        if (-1 < iVar19) {
          iVar17 = iVar19;
        }
        if (iVar17 == 0xf) {
          plVar13 = *(longlong **)plVar14;
          if (-1 < iVar19) {
            plVar13 = plVar14;
          }
          if (*plVar13 == 0x7275747865545f6d &&
              *(longlong *)((int)plVar13 + 7) == 0x74616d726f466572) {
            iVar18 = (int)*(double *)(piVar8 + 2);
            if ((char)piVar8[0xb] != '\x01') {
              iVar18 = 0;
            }
            goto code_r0x8081af48;
          }
        }
        piVar8 = piVar8 + 0xc;
        iVar18 = iVar18 + -0x30;
      } while (iVar18 != 0);
    }
  }
  pdVar3 = (double *)unnamed_function_2521();
  iVar18 = (int)*pdVar3;
  if (*(char *)((int)pdVar3 + 0x24) != '\x01') {
    iVar18 = 0;
  }
  if (*(char *)(iStack_8 + 0x24) == '\x04') {
    piVar6 = *(int **)(iStack_8 + 0x1c);
code_r0x8081af48:
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x1786ec;
    }
    if (piVar6[1] != 0) {
      iVar17 = piVar6[1] * 0x30;
      piVar6 = (int *)*piVar6;
      do {
        plVar14 = (longlong *)*piVar6;
        iVar2 = (int)*(char *)((int)plVar14 + 0xb);
        iVar19 = *(int *)((int)plVar14 + 4);
        if (-1 < iVar2) {
          iVar19 = iVar2;
        }
        if (iVar19 == 10) {
          plVar13 = *(longlong **)plVar14;
          if (-1 < iVar2) {
            plVar13 = plVar14;
          }
          if (*plVar13 == 0x6164206567616d69 && (short)plVar13[1] == 0x6174) {
            piVar6 = piVar6 + 2;
            goto code_r0x8081afd5;
          }
        }
        piVar6 = piVar6 + 0xc;
        iVar17 = iVar17 + -0x30;
      } while (iVar17 != 0);
    }
  }
  piVar6 = (int *)unnamed_function_2521();
code_r0x8081afd5:
  iVar17 = unnamed_function_2524(piVar6);
  bVar1 = *(byte *)(iVar17 + 0x24);
  if (bVar1 == 6) {
    piVar8 = *(int **)(iVar17 + 0x18);
    if (piVar8 == (int *)0x0) {
code_r0x8081b0ad:
      iVar2 = 0;
      uVar15 = 0;
      iVar19 = 0;
    }
    else {
      iVar2 = *piVar8;
      uVar15 = piVar8[2] & 0x7fffffff;
      iVar19 = 0;
    }
  }
  else {
    iVar2 = 0;
    if (bVar1 < 5) {
      uVar15 = 0;
      iVar19 = 0;
    }
    else {
      if (bVar1 == 5) {
        if (*(int *)(iVar17 + 0x20) == 0) goto code_r0x8081b0ad;
        uVar15 = *(uint *)(*(int *)(iVar17 + 0x20) + 4);
      }
      else {
        if (*(int *)(iVar17 + 0x18) == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(uint *)(*(int *)(iVar17 + 0x18) + 8) & 0x7fffffff;
        }
        iVar19 = 1;
        if (bVar1 != 7) {
          iVar19 = 2;
        }
        uVar15 = uVar15 >> iVar19;
      }
      if (uVar15 == 0) goto code_r0x8081b0ad;
      if ((int)uVar15 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar20 = 0;
      iVar2 = export::_Znwm(uVar15);
      if (uVar15 != 0) {
        memory_fill(0,uVar15,0,iVar2);
        uVar20 = 0;
      }
      do {
        dVar5 = unnamed_function_2523(iVar17,uVar20);
        *(char *)(uVar20 + iVar2) = (char)(int)dVar5;
        uVar20 = uVar20 + 1;
        iVar19 = iVar2;
      } while (uVar15 != uVar20);
    }
  }
  if ((((uVar15 == 0) || (iVar2 == 0)) || (iVar21 < 1)) || (iVar7 < 1)) {
    uStack_10 = 0;
code_r0x8081b1c8:
    piVar8 = (int *)0x0;
  }
  else {
    uVar4 = unnamed_function_2506(iVar21,iVar7,iVar18);
    piVar8 = (int *)export::_Znwm(0x20);
    *piVar8 = 0x1c6c04;
    piVar8[1] = 0;
    piVar8[2] = 0;
    *(undefined1 (*) [16])(piVar8 + 3) = ZEXT816(0);
    piVar8[7] = 0;
    uVar20 = uVar4;
    if (uVar15 <= uVar4) {
      uVar20 = uVar15;
    }
    if (uVar4 == 0) {
      uVar20 = uVar15;
    }
    iVar21 = unnamed_function_2030
                       (iVar2,uVar20,iVar21,iVar7,iVar18,piVar16 + 3,piVar8 + 3,piVar8 + 6,
                        piVar8 + 7,0);
    if (((iVar21 == 0) || (piVar8[6] < 1)) || (piVar8[7] < 1)) {
      iVar21 = piVar8[1];
      piVar8[1] = iVar21 + -1;
      uStack_10 = 0;
      if (iVar21 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar21 = piVar8[2];
        if ((iVar21 == 0) || (piVar8[2] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      goto code_r0x8081b1c8;
    }
    uStack_10 = CONCAT44(piVar8,piVar8 + 3);
  }
  if (iVar19 != 0) {
    unnamed_function_14769(iVar19);
  }
  unnamed_function_7969(piVar16 + 7,&uStack_10);
  if ((piVar8 != (int *)0x0) && (iVar21 = piVar8[1], piVar8[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar21 = piVar8[2];
    if ((iVar21 == 0) || (piVar8[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
code_r0x8081b231:
  if ((piStack_4 != (int *)0x0) && (iVar21 = piStack_4[1], piStack_4[1] = iVar21 + -1, iVar21 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar21 = piStack_4[2];
    if ((iVar21 == 0) || (piStack_4[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F7973   WASM index 7973  Address 0x8081b28e */

undefined4 * unnamed_function_7973(undefined4 *param1)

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
  puVar1[6] = param1[6];
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
  }
  else {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F7974   WASM index 7974  Address 0x8081b340 */

void unnamed_function_7974(int param1)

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



/* F7975   WASM index 7975  Address 0x8081b413 */

undefined8 * unnamed_function_7975(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x54);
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
  }
  else {
    *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
    param1_00[3] = param1[3];
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)param1_00 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)param1_00 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  *(undefined1 (*) [16])(param1_00 + 6) = *(undefined1 (*) [16])(param1 + 6);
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
  iVar1 = *(int *)(param1 + 10);
  *(int *)(param1_00 + 10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F7976   WASM index 7976  Address 0x8081b586 */

void unnamed_function_7976(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[0x14];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)((int)param1 + 0x4b) < '\0') {
      unnamed_function_14769(param1[0x10]);
    }
    if (*(char *)((int)param1 + 0x2f) < '\0') {
      unnamed_function_14769(param1[9]);
    }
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



/* F7977   WASM index 7977  Address 0x8081b667 */

undefined4 unnamed_function_7977(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecd78 == '\0') {
    uStack_4 = 0xc46;
    uStack_8 = 0x1145c6;
    uStack_10 = 0xc46001145c6;
    unnamed_function_7018(0x1ecd50,&uStack_10,0);
    unnamed_function_14685(0x23b6);
    cRam001ecd78 = '\x01';
  }
  return 0x1ecd50;
}



/* F7978   WASM index 7978  Address 0x8081b6c7 */

void unnamed_function_7978(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecd74;
  if ((piRam001ecd74 != (int *)0x0) &&
     (iVar2 = piRam001ecd74[1], piRam001ecd74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecd6c;
  if ((piRam001ecd6c != (int *)0x0) &&
     (iVar2 = piRam001ecd6c[1], piRam001ecd6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecd64;
  if ((piRam001ecd64 != (int *)0x0) &&
     (iVar2 = piRam001ecd64[1], piRam001ecd64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7979   WASM index 7979  Address 0x8081b7d4 */

void unnamed_function_7979(undefined4 param1)

{
  if (iRam001ecd84 < 0) {
    unnamed_function_14769(uRam001ecd7c);
  }
  return;
}



/* F7980   WASM index 7980  Address 0x8081b7f9 */

void unnamed_function_7980(undefined4 param1)

{
  if (iRam001ecd90 < 0) {
    unnamed_function_14769(uRam001ecd88);
  }
  return;
}



/* F7981   WASM index 7981  Address 0x8081b81f */

void unnamed_function_7981(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecdbc;
  if ((piRam001ecdbc != (int *)0x0) &&
     (iVar2 = piRam001ecdbc[1], piRam001ecdbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecdb4;
  if ((piRam001ecdb4 != (int *)0x0) &&
     (iVar2 = piRam001ecdb4[1], piRam001ecdb4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecdac;
  if ((piRam001ecdac != (int *)0x0) &&
     (iVar2 = piRam001ecdac[1], piRam001ecdac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7982   WASM index 7982  Address 0x8081b92d */

void unnamed_function_7982(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecdec;
  if ((piRam001ecdec != (int *)0x0) &&
     (iVar2 = piRam001ecdec[1], piRam001ecdec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecde4;
  if ((piRam001ecde4 != (int *)0x0) &&
     (iVar2 = piRam001ecde4[1], piRam001ecde4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecddc;
  if ((piRam001ecddc != (int *)0x0) &&
     (iVar2 = piRam001ecddc[1], piRam001ecddc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7983   WASM index 7983  Address 0x8081ba3a */

undefined4 unnamed_function_7983(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ece20 == '\0') {
    uStack_4 = 0x14a;
    uStack_8 = 0x11c913;
    uStack_10 = 0x14a0011c913;
    unnamed_function_7018(0x1ecdf8,&uStack_10,0);
    unnamed_function_14685(0x23bb);
    cRam001ece20 = '\x01';
  }
  return 0x1ecdf8;
}



/* F7984   WASM index 7984  Address 0x8081ba9a */

void unnamed_function_7984(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ece1c;
  if ((piRam001ece1c != (int *)0x0) &&
     (iVar2 = piRam001ece1c[1], piRam001ece1c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece14;
  if ((piRam001ece14 != (int *)0x0) &&
     (iVar2 = piRam001ece14[1], piRam001ece14[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece0c;
  if ((piRam001ece0c != (int *)0x0) &&
     (iVar2 = piRam001ece0c[1], piRam001ece0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7985   WASM index 7985  Address 0x8081bba7 */

undefined4 unnamed_function_7985(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ece50 == '\0') {
    uStack_4 = 0x3c;
    uStack_8 = 0x116482;
    uStack_10 = 0x3c00116482;
    unnamed_function_7018(0x1ece28,&uStack_10,0);
    unnamed_function_14685(0x23bc);
    cRam001ece50 = '\x01';
  }
  return 0x1ece28;
}



/* F7986   WASM index 7986  Address 0x8081bc06 */

void unnamed_function_7986(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ece4c;
  if ((piRam001ece4c != (int *)0x0) &&
     (iVar2 = piRam001ece4c[1], piRam001ece4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece44;
  if ((piRam001ece44 != (int *)0x0) &&
     (iVar2 = piRam001ece44[1], piRam001ece44[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece3c;
  if ((piRam001ece3c != (int *)0x0) &&
     (iVar2 = piRam001ece3c[1], piRam001ece3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7987   WASM index 7987  Address 0x8081bd14 */

void unnamed_function_7987(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ece7c;
  if ((piRam001ece7c != (int *)0x0) &&
     (iVar2 = piRam001ece7c[1], piRam001ece7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece74;
  if ((piRam001ece74 != (int *)0x0) &&
     (iVar2 = piRam001ece74[1], piRam001ece74[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece6c;
  if ((piRam001ece6c != (int *)0x0) &&
     (iVar2 = piRam001ece6c[1], piRam001ece6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7988   WASM index 7988  Address 0x8081be21 */

undefined4 unnamed_function_7988(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001eceb0 == '\0') {
    uStack_4 = 0x16c;
    uStack_8 = 0x11e09c;
    uStack_10 = 0x16c0011e09c;
    unnamed_function_7018(0x1ece88,&uStack_10,0);
    unnamed_function_14685(0x23be);
    cRam001eceb0 = '\x01';
  }
  return 0x1ece88;
}



/* F7989   WASM index 7989  Address 0x8081be81 */

void unnamed_function_7989(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001eceac;
  if ((piRam001eceac != (int *)0x0) &&
     (iVar2 = piRam001eceac[1], piRam001eceac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecea4;
  if ((piRam001ecea4 != (int *)0x0) &&
     (iVar2 = piRam001ecea4[1], piRam001ecea4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ece9c;
  if ((piRam001ece9c != (int *)0x0) &&
     (iVar2 = piRam001ece9c[1], piRam001ece9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7990   WASM index 7990  Address 0x8081bf8e */

undefined4 unnamed_function_7990(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecee0 == '\0') {
    uStack_4 = 0x145;
    uStack_8 = 0x11af18;
    uStack_10 = 0x1450011af18;
    unnamed_function_7018(0x1eceb8,&uStack_10,0);
    unnamed_function_14685(0x23bf);
    cRam001ecee0 = '\x01';
  }
  return 0x1eceb8;
}



/* F7991   WASM index 7991  Address 0x8081bfee */

void unnamed_function_7991(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecedc;
  if ((piRam001ecedc != (int *)0x0) &&
     (iVar2 = piRam001ecedc[1], piRam001ecedc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001eced4;
  if ((piRam001eced4 != (int *)0x0) &&
     (iVar2 = piRam001eced4[1], piRam001eced4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ececc;
  if ((piRam001ececc != (int *)0x0) &&
     (iVar2 = piRam001ececc[1], piRam001ececc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7992   WASM index 7992  Address 0x8081c0fc */

void unnamed_function_7992(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecf0c;
  if ((piRam001ecf0c != (int *)0x0) &&
     (iVar2 = piRam001ecf0c[1], piRam001ecf0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf04;
  if ((piRam001ecf04 != (int *)0x0) &&
     (iVar2 = piRam001ecf04[1], piRam001ecf04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecefc;
  if ((piRam001ecefc != (int *)0x0) &&
     (iVar2 = piRam001ecefc[1], piRam001ecefc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7993   WASM index 7993  Address 0x8081c20a */

void unnamed_function_7993(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecf3c;
  if ((piRam001ecf3c != (int *)0x0) &&
     (iVar2 = piRam001ecf3c[1], piRam001ecf3c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf34;
  if ((piRam001ecf34 != (int *)0x0) &&
     (iVar2 = piRam001ecf34[1], piRam001ecf34[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf2c;
  if ((piRam001ecf2c != (int *)0x0) &&
     (iVar2 = piRam001ecf2c[1], piRam001ecf2c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7994   WASM index 7994  Address 0x8081c317 */

undefined4 unnamed_function_7994(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecf70 == '\0') {
    uStack_4 = 0x40;
    uStack_8 = 0x116544;
    uStack_10 = 0x4000116544;
    unnamed_function_7018(0x1ecf48,&uStack_10,0);
    unnamed_function_14685(0x23c2);
    cRam001ecf70 = '\x01';
  }
  return 0x1ecf48;
}



/* F7995   WASM index 7995  Address 0x8081c377 */

void unnamed_function_7995(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecf6c;
  if ((piRam001ecf6c != (int *)0x0) &&
     (iVar2 = piRam001ecf6c[1], piRam001ecf6c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf64;
  if ((piRam001ecf64 != (int *)0x0) &&
     (iVar2 = piRam001ecf64[1], piRam001ecf64[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf5c;
  if ((piRam001ecf5c != (int *)0x0) &&
     (iVar2 = piRam001ecf5c[1], piRam001ecf5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7996   WASM index 7996  Address 0x8081c485 */

void unnamed_function_7996(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecf9c;
  if ((piRam001ecf9c != (int *)0x0) &&
     (iVar2 = piRam001ecf9c[1], piRam001ecf9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf94;
  if ((piRam001ecf94 != (int *)0x0) &&
     (iVar2 = piRam001ecf94[1], piRam001ecf94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecf8c;
  if ((piRam001ecf8c != (int *)0x0) &&
     (iVar2 = piRam001ecf8c[1], piRam001ecf8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7997   WASM index 7997  Address 0x8081c592 */

undefined4 unnamed_function_7997(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ecfd0 == '\0') {
    uStack_4 = 0x167;
    uStack_8 = 0x11cd51;
    uStack_10 = 0x1670011cd51;
    unnamed_function_7018(0x1ecfa8,&uStack_10,0);
    unnamed_function_14685(0x23c4);
    cRam001ecfd0 = '\x01';
  }
  return 0x1ecfa8;
}



/* F7998   WASM index 7998  Address 0x8081c5f2 */

void unnamed_function_7998(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001ecfcc;
  if ((piRam001ecfcc != (int *)0x0) &&
     (iVar2 = piRam001ecfcc[1], piRam001ecfcc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecfc4;
  if ((piRam001ecfc4 != (int *)0x0) &&
     (iVar2 = piRam001ecfc4[1], piRam001ecfc4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001ecfbc;
  if ((piRam001ecfbc != (int *)0x0) &&
     (iVar2 = piRam001ecfbc[1], piRam001ecfbc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F7999   WASM index 7999  Address 0x8081c6ff */

undefined4 unnamed_function_7999(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001ed000 == '\0') {
    uStack_4 = 0x3c;
    uStack_8 = 0x116287;
    uStack_10 = 0x3c00116287;
    unnamed_function_7018(0x1ecfd8,&uStack_10,0);
    unnamed_function_14685(0x23c5);
    cRam001ed000 = '\x01';
  }
  return 0x1ecfd8;
}


