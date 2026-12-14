
/* F6600   WASM index 6600  Address 0x806d4d9a */

void unnamed_function_6600(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6598(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6601   WASM index 6601  Address 0x806d4dab */

undefined8 * unnamed_function_6601(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  int iVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x24);
  *puVar1 = *param1;
  iVar6 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 3) = 0;
  puVar1[2] = 0;
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  uVar3 = *(uint *)((int)param1 + 0x14);
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = *(int *)(param1 + 2);
    iVar2 = export::_Znwm(uVar3 * 0xc);
    *(uint *)(puVar1 + 3) = uVar3;
    *(int *)(puVar1 + 2) = iVar2;
    iVar6 = 0;
    do {
      param1_00 = (undefined8 *)(iVar6 + iVar2);
      puVar5 = (undefined8 *)(iVar6 + iVar4);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
        *param1_00 = *puVar5;
      }
      iVar6 = iVar6 + 0xc;
    } while (uVar3 * 0xc != iVar6);
    *(int *)((int)puVar1 + 0x14) = iVar6 / 0xc;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  iVar6 = *(int *)(param1 + 4);
  *(int *)(puVar1 + 4) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  return puVar1;
}



/* F6602   WASM index 6602  Address 0x806d4ec0 */

void unnamed_function_6602(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x20);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = *(int *)(param1 + 0x10);
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (*(int *)(param1 + 0x14) != 0) {
        iVar3 = *(int *)(param1 + 0x14) * 0xc;
        do {
          if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 0x10);
      }
      *(int *)(param1 + 0x14) = (iVar2 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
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



/* F6603   WASM index 6603  Address 0x806d4fe9 */

void unnamed_function_6603(int param1)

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
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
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



/* F6604   WASM index 6604  Address 0x806d510c */

void unnamed_function_6604(undefined4 *param1,int *param2,undefined4 *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined1 uStack_117;
  char cStack_111;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined8 uStack_90;
  undefined1 (*apauStack_88 [2]) [16];
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  piVar4 = (int *)*param2;
  iVar5 = *piVar4;
  puVar3 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar3 + 9) = ZEXT816(0);
  *puVar3 = 0x1746f0;
  param1[1] = puVar3;
  *param1 = puVar3 + 3;
  uStack_110 = *(undefined4 *)(iVar5 + 100);
  piVar6 = *(int **)(iVar5 + 0x68);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  iStack_74 = piVar4[1];
  auStack_70 = *(undefined1 (*) [16])(piVar4 + 2);
  iStack_60 = piVar4[6];
  iStack_5c = piVar4[7];
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  iStack_58 = piVar4[8];
  iStack_54 = piVar4[9];
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  iStack_50 = piVar4[10];
  iStack_4c = piVar4[0xb];
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  iStack_48 = piVar4[0xc];
  iStack_44 = piVar4[0xd];
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined8 *)(piVar4 + 0xe);
  iStack_78 = iVar5;
  if (*(char *)((int)piVar4 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,piVar4[0x10],piVar4[0x11]);
  }
  else {
    iStack_30 = piVar4[0x12];
    uStack_38 = *(undefined8 *)(piVar4 + 0x10);
  }
  uStack_2c = (undefined1)piVar4[0x13];
  iStack_28 = piVar4[0x14];
  iStack_24 = piVar4[0x15];
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  iStack_20 = piVar4[0x16];
  iStack_1c = piVar4[0x17];
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  iStack_18 = piVar4[0x18];
  iStack_14 = piVar4[0x19];
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_10 = (undefined1)piVar4[0x1a];
  uStack_c = *param3;
  iStack_8 = param3[1];
  if (iStack_8 != 0) {
    *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
  }
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uStack_108 = CONCAT44(iStack_74,iStack_78);
  auStack_f0._4_4_ = iStack_5c;
  auStack_f0._0_4_ = iStack_60;
  auStack_100 = auStack_70;
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  auStack_f0._8_4_ = iStack_58;
  auStack_f0._12_4_ = iStack_54;
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  iStack_e0 = iStack_50;
  iStack_dc = iStack_4c;
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  iStack_d8 = iStack_48;
  iStack_d4 = iStack_44;
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_d0 = uStack_40;
  piStack_10c = piVar6;
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    iStack_c0 = iStack_30;
    uStack_c8 = uStack_38;
  }
  uStack_bc = uStack_2c;
  auStack_b8._4_4_ = iStack_24;
  auStack_b8._0_4_ = iStack_28;
  if (iStack_24 != 0) {
    *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
  }
  auStack_b8._8_4_ = iStack_20;
  auStack_b8._12_4_ = iStack_1c;
  if (iStack_1c != 0) {
    *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
  }
  uStack_a8 = CONCAT44(iStack_14,iStack_18);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  uStack_a0 = uStack_10;
  uStack_9c = uStack_c;
  iStack_98 = iStack_8;
  if (iStack_8 != 0) {
    *(int *)(iStack_8 + 4) = *(int *)(iStack_8 + 4) + 1;
  }
  puVar3[1] = puVar3[1] + 1;
  uStack_90 = CONCAT44(puVar3,puVar3 + 3);
  iStack_7c = 0x197830;
  uStack_80 = 0x1f45;
  apauStack_88[0] = (undefined1 (*) [16])export::_Znwm(0x88);
  auVar1._4_4_ = piStack_10c;
  auVar1._0_4_ = uStack_110;
  auVar1._8_8_ = uStack_108;
  *apauStack_88[0] = auVar1;
  apauStack_88[0][1] = auStack_100;
  apauStack_88[0][2] = auStack_f0;
  auVar2._4_4_ = iStack_dc;
  auVar2._0_4_ = iStack_e0;
  auVar2._8_4_ = iStack_d8;
  auVar2._12_4_ = iStack_d4;
  apauStack_88[0][3] = auVar2;
  uStack_110 = 0;
  piStack_10c = (int *)0x0;
  auStack_f0 = ZEXT816(0);
  iStack_e0 = 0;
  iStack_dc = 0;
  if (iStack_d4 != 0) {
    *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
  }
  *(undefined8 *)apauStack_88[0][4] = uStack_d0;
  if (iStack_c0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apauStack_88[0][4] + 8,(undefined4)uStack_c8,uStack_c8._4_4_);
  }
  else {
    *(int *)apauStack_88[0][5] = iStack_c0;
    *(undefined8 *)(apauStack_88[0][4] + 8) = uStack_c8;
  }
  apauStack_88[0][5][4] = uStack_bc;
  *(undefined1 (*) [16])(apauStack_88[0][5] + 8) = auStack_b8;
  *(undefined8 *)(apauStack_88[0][6] + 8) = uStack_a8;
  apauStack_88[0][7][0] = uStack_a0;
  *(undefined4 *)(apauStack_88[0][7] + 4) = uStack_9c;
  *(int *)(apauStack_88[0][7] + 8) = iStack_98;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  if (iStack_98 != 0) {
    *(int *)(iStack_98 + 4) = *(int *)(iStack_98 + 4) + 1;
  }
  *(undefined8 *)apauStack_88[0][8] = uStack_90;
  uStack_90 = 0;
  cStack_111 = '\x05';
  uStack_117 = 0;
  uStack_11c = uRam0013c1a9;
  uStack_118 = uRam0013c1ad;
  unnamed_function_1480(apauStack_88,&uStack_11c);
  if (cStack_111 < '\0') {
    unnamed_function_14769(uStack_11c);
  }
  if (*(uint *)(iStack_7c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(apauStack_88[0]);
  }
  piVar4 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_6610(&uStack_108);
  piVar4 = piStack_10c;
  if ((piStack_10c != (int *)0x0) &&
     (iVar5 = piStack_10c[1], piStack_10c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
    iVar5 = piVar4[2];
    if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_6610(&iStack_78);
  if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F6605   WASM index 6605  Address 0x806d586a */

int unnamed_function_6605(int param1)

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
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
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
  return param1;
}



/* F6606   WASM index 6606  Address 0x806d5add */

void unnamed_function_6606(undefined4 *param1,undefined4 param2)

{
  unnamed_function_6607(*param1,param2);
  return;
}



/* F6607   WASM index 6607  Address 0x806d5aeb */

void unnamed_function_6607(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x1977c0;
  uStack_20 = 0x1f48;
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
  iVar2 = 0x1977d0;
  iStack_2c = 0x1977d0;
  uStack_30 = 0x1f49;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1977d0;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1f49;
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



/* F6608   WASM index 6608  Address 0x806d5dc9 */

void unnamed_function_6608(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) * 0x38 + iVar2;
      do {
        iVar3 = iVar3 + -0x38;
        iVar1 = unnamed_function_4253(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar2 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) * 0x38 + iVar2;
      do {
        iVar3 = iVar3 + -0x38;
        iVar1 = unnamed_function_4253(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar2 - iVar3) / 0x38;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F6609   WASM index 6609  Address 0x806d5e80 */

void unnamed_function_6609(undefined4 *param1)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *param1_00;
  ulonglong *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined1 (*param2) [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int iStack_8;
  
  puVar10 = (undefined4 *)*param1;
  if (*(char *)*puVar10 == '\0') {
    unnamed_function_322(puVar10 + 0x20,0);
  }
  else {
    iVar15 = puVar10[2];
    if (puVar10[3] == *(int *)(iVar15 + 0x60)) {
      param2 = (undefined1 (*) [16])(puVar10 + 4);
      iVar4 = unnamed_function_6576
                        (iVar15,param2,puVar10 + 0xe,puVar10[0x16],puVar10 + 0x1d,puVar10 + 0x18,
                         puVar10 + 0x1a,(uint)*(byte *)(puVar10 + 0x1c));
      if (iVar4 == 0) {
        piStack_54 = (int *)export::_Znwm(0x34);
        *piStack_54 = 0x1746f0;
        *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_54 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piStack_54 + 9) = ZEXT816(0);
        piStack_58 = piStack_54 + 3;
        unnamed_function_322(&piStack_58,0);
      }
      else {
        uStack_24 = 5;
        uStack_28 = 0x134ba4;
        uStack_60 = 0x500134ba4;
        uVar5 = unnamed_function_7014(param2,&uStack_60);
        iVar6 = unnamed_function_7010(uVar5);
        if (iVar6 == 0) {
          auStack_20._0_8_ = 0x700000000;
          auStack_20._0_4_ = 0x13499b;
          uStack_68 = auStack_20._0_8_;
          uVar5 = unnamed_function_7014(param2,&uStack_68);
          iVar4 = unnamed_function_7010(uVar5);
          if (iVar4 != 0) {
            puStack_50 = *(undefined4 **)(iVar15 + 0xc);
            piStack_4c = *(int **)(iVar15 + 0x10);
            if (piStack_4c != (int *)0x0) {
              piStack_4c[1] = piStack_4c[1] + 1;
            }
            uStack_10 = 0x70013499b;
            uStack_70 = 0x70013499b;
            uVar5 = unnamed_function_7014(param2,&uStack_70);
            unnamed_function_2722(&puStack_50,uVar5);
            piVar11 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar15 = piStack_4c[1], piStack_4c[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
              iVar15 = piVar11[2];
              if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
              }
            }
          }
          piStack_54 = (int *)export::_Znwm(0x34);
          *piStack_54 = 0x1746f0;
          *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_54 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(piStack_54 + 9) = ZEXT816(0);
          piStack_58 = piStack_54 + 3;
          unnamed_function_322(&piStack_58,1);
        }
        else {
          uVar5 = *(undefined4 *)(iVar15 + 0xc);
          piVar11 = *(int **)(iVar15 + 0x10);
          if (piVar11 != (int *)0x0) {
            piVar11[1] = piVar11[1] + 1;
          }
          unnamed_function_2086(&uStack_10);
          uStack_38 = *(undefined4 *)(iVar15 + 0xc);
          piStack_34 = *(int **)(iVar15 + 0x10);
          if (piStack_34 != (int *)0x0) {
            piStack_34[1] = piStack_34[1] + 1;
          }
          uStack_3c = 5;
          uStack_40 = 0x134ba4;
          uStack_78 = 0x500134ba4;
          uVar7 = unnamed_function_7014(param2,&uStack_78);
          unnamed_function_2721(auStack_30,&uStack_10,&uStack_38,uVar7);
          if (piVar11 != (int *)0x0) {
            piVar11[1] = piVar11[1] + 1;
          }
          auStack_20 = *param2;
          uVar7 = puVar10[8];
          iVar15 = puVar10[9];
          if (iVar15 != 0) {
            *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
          }
          uVar12 = puVar10[10];
          iVar6 = puVar10[0xb];
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          uVar13 = puVar10[0xc];
          iVar14 = puVar10[0xd];
          if (iVar14 != 0) {
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
          }
          iStack_44 = 0x197800;
          uStack_48 = 0x1f4a;
          puStack_50 = (undefined4 *)export::_Znwm(0x38);
          puStack_50[1] = piVar11;
          *puStack_50 = uVar5;
          *(char *)(puStack_50 + 0xc) = (char)iVar4;
          puStack_50[0xb] = iVar14;
          puStack_50[10] = uVar13;
          puStack_50[9] = iVar6;
          puStack_50[8] = uVar12;
          puStack_50[7] = iVar15;
          puStack_50[6] = uVar7;
          *(undefined1 (*) [16])(puStack_50 + 2) = auStack_20;
          unnamed_function_3132(&piStack_58,auStack_30,&puStack_50);
          if (*(uint *)(iStack_44 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
          }
          if ((piStack_2c != (int *)0x0) &&
             (iVar15 = piStack_2c[1], piStack_2c[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar15 = piStack_2c[2];
            if ((iVar15 == 0) || (piStack_2c[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
            }
          }
          piVar1 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar15 = piStack_34[1], piStack_34[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar15 = piVar1[2];
            if ((iVar15 == 0) || (piVar1[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if ((piVar11 != (int *)0x0) &&
             (iVar15 = piVar11[1], piVar11[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
            iVar15 = piVar11[2];
            if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
            }
          }
        }
      }
    }
    else {
      piStack_54 = (int *)export::_Znwm(0x34);
      *piStack_54 = 0x1746f0;
      *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_54 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_54 + 9) = ZEXT816(0);
      piStack_58 = piStack_54 + 3;
      unnamed_function_322(&piStack_58,0);
    }
    uVar5 = puVar10[0x20];
    iVar15 = puVar10[0x21];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    auStack_20._8_4_ = 0x1f4b;
    auStack_20._12_4_ = 0x197810;
    param1_00 = (undefined4 *)export::_Znwm(8);
    auVar2 = auStack_20;
    piVar11 = piStack_58;
    param1_00[1] = iVar15;
    *param1_00 = uVar5;
    auStack_20._0_4_ = param1_00;
    auVar3 = auStack_20;
    if ((char)*piStack_58 == '\x01') {
      if (*(char *)((int)piStack_58 + 1) == '\0') {
        unnamed_function_322(param1_00,(uint)*(byte *)((int)piStack_58 + 2));
      }
    }
    else {
      if (piStack_58[5] == piStack_58[6]) {
        puVar8 = (ulonglong *)unnamed_function_180(piStack_58 + 4,auStack_20);
      }
      else {
        puVar8 = (ulonglong *)(piStack_58[4] + piStack_58[5] * 0x10);
        *puVar8 = auStack_20._0_8_;
        auStack_20._8_4_ = auVar2._8_4_;
        *(undefined4 *)(puVar8 + 1) = auStack_20._8_4_;
        auStack_20._12_4_ = auVar2._12_4_;
        *(undefined4 *)((int)puVar8 + 0xc) = auStack_20._12_4_;
        if (*(int *)(auStack_20._12_4_ + 4) != 0) {
          auStack_20._8_4_ = 0;
          auStack_20._12_4_ = 0x1743cc;
          auVar3 = auStack_20;
        }
        auStack_20 = auVar3;
        puVar8 = puVar8 + 2;
      }
      piVar11[5] = (int)puVar8 - piVar11[4] >> 4;
    }
    uVar5 = puVar10[0x20];
    iVar15 = puVar10[0x21];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    iVar4 = 0x197820;
    iStack_44 = 0x197820;
    uStack_48 = 0x1f4c;
    puVar10 = (undefined4 *)export::_Znwm(8);
    piVar11 = piStack_58;
    puVar10[1] = iVar15;
    *puVar10 = uVar5;
    puStack_50 = puVar10;
    if ((char)*piStack_58 == '\x01') {
      if (*(char *)((int)piStack_58 + 1) == '\x01') {
        if (*(char *)((int)piStack_58 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,piStack_58[1],piStack_58[2]);
        }
        else {
          iStack_8 = piStack_58[3];
          uStack_10 = *(undefined8 *)(piStack_58 + 1);
        }
        unnamed_function_193(puVar10,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (piStack_58[8] == piStack_58[9]) {
        puVar9 = (undefined8 *)unnamed_function_180(piStack_58 + 7,&puStack_50);
      }
      else {
        puVar9 = (undefined8 *)(piStack_58[7] + piStack_58[8] * 0x10);
        *(undefined4 *)((int)puVar9 + 0xc) = 0x197820;
        *puVar9 = CONCAT44(piStack_4c,puVar10);
        *(undefined4 *)(puVar9 + 1) = 0x1f4c;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar9 = puVar9 + 2;
      }
      piVar11[8] = (int)puVar9 - piVar11[7] >> 4;
      iVar4 = iStack_44;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
    }
    if (*(uint *)(auStack_20._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_20._12_4_ + 4) * 4))(auStack_20._0_4_);
    }
    piVar11 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar15 = piStack_54[1], piStack_54[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar15 = piVar11[2];
      if ((iVar15 == 0) || (piVar11[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  return;
}



/* F6610   WASM index 6610  Address 0x806d66bb */

void unnamed_function_6610(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x70);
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
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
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
  return;
}



/* F6611   WASM index 6611  Address 0x806d6982 */

uint unnamed_function_6611(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar4 = (undefined4 *)*param1;
  uStack_4 = 7;
  uStack_8 = 0x13499b;
  uStack_20 = 0x70013499b;
  uVar2 = unnamed_function_7014(puVar4 + 2,&uStack_20);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 != 0) {
    uStack_10 = *puVar4;
    piStack_c = (int *)puVar4[1];
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_14 = 7;
    uStack_18 = 0x13499b;
    uStack_28 = 0x70013499b;
    uVar2 = unnamed_function_7014(puVar4 + 2,&uStack_28);
    unnamed_function_2722(&uStack_10,uVar2);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return (uint)*(byte *)(puVar4 + 0xc);
}



/* F6612   WASM index 6612  Address 0x806d6a7e */

undefined4 * unnamed_function_6612(undefined4 *param1)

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
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param1 + 0xc);
  return puVar1;
}



/* F6613   WASM index 6613  Address 0x806d6b41 */

undefined4 * unnamed_function_6613(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x88);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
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
  *(undefined8 *)(puVar1 + 0x10) = *(undefined8 *)(param1 + 0x10);
  if (*(char *)((int)param1 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x12,param1[0x12],param1[0x13]);
  }
  else {
    puVar1[0x14] = param1[0x14];
    *(undefined8 *)(puVar1 + 0x12) = *(undefined8 *)(param1 + 0x12);
  }
  *(undefined1 *)(puVar1 + 0x15) = *(undefined1 *)(param1 + 0x15);
  puVar1[0x16] = param1[0x16];
  iVar2 = param1[0x17];
  puVar1[0x17] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x18] = param1[0x18];
  iVar2 = param1[0x19];
  puVar1[0x19] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1a] = param1[0x1a];
  iVar2 = param1[0x1b];
  puVar1[0x1b] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0x1c) = *(undefined1 *)(param1 + 0x1c);
  puVar1[0x1d] = param1[0x1d];
  iVar2 = param1[0x1e];
  puVar1[0x1e] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x20] = param1[0x20];
  iVar2 = param1[0x21];
  puVar1[0x21] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6614   WASM index 6614  Address 0x806d6d68 */

void unnamed_function_6614(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x84);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_6610(param1 + 8);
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



/* F6615   WASM index 6615  Address 0x806d6e2b */

undefined8 * unnamed_function_6615(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x70);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  puVar1[7] = param1[7];
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 8,*(undefined4 *)(param1 + 8),*(undefined4 *)((int)param1 + 0x44));
  }
  else {
    *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
    puVar1[8] = param1[8];
  }
  *(undefined1 *)((int)puVar1 + 0x4c) = *(undefined1 *)((int)param1 + 0x4c);
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  *(undefined1 *)(puVar1 + 0xd) = *(undefined1 *)(param1 + 0xd);
  return puVar1;
}



/* F6616   WASM index 6616  Address 0x806d6fc3 */

void unnamed_function_6616(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6605(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6617   WASM index 6617  Address 0x806d6fd4 */

undefined8 * unnamed_function_6617(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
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
  return puVar1;
}



/* F6618   WASM index 6618  Address 0x806d70b9 */

void unnamed_function_6618(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F6619   WASM index 6619  Address 0x806d71e1 */

/* WARNING: Removing unreachable block (ram,0x806d78cd) */
/* WARNING: Removing unreachable block (ram,0x806d78e0) */
/* WARNING: Removing unreachable block (ram,0x806d78f8) */
/* WARNING: Removing unreachable block (ram,0x806d7904) */
/* WARNING: Removing unreachable block (ram,0x806d78f6) */
/* WARNING: Removing unreachable block (ram,0x806d7907) */
/* WARNING: Removing unreachable block (ram,0x806d78de) */
/* WARNING: Removing unreachable block (ram,0x806d795b) */

undefined4 unnamed_function_6619(int *param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined2 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *param1_00;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined8 *param1_01;
  uint uVar13;
  undefined4 *puVar14;
  double dVar15;
  int *piVar16;
  int *piVar17;
  undefined1 *puVar18;
  int *piVar19;
  undefined8 **ppuVar20;
  undefined8 *puVar21;
  int *piVar22;
  int *piVar23;
  undefined4 uVar24;
  int iVar25;
  int *param1_02;
  uint uVar26;
  undefined4 *param1_03;
  double dVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int iVar32;
  int iVar33;
  int iStack_4dc;
  uint uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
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
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined4 uStack_354;
  int iStack_350;
  int iStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int *piStack_328;
  int *piStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined8 uStack_2e4;
  int iStack_2dc;
  int *piStack_2d8;
  int *piStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int aiStack_2c8 [3];
  undefined8 uStack_2bc;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined8 uStack_2ac;
  uint uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int aiStack_258 [3];
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int aiStack_23c [3];
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int aiStack_218 [3];
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int aiStack_1f4 [3];
  undefined8 uStack_1e8;
  int *piStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 uStack_1c0;
  undefined8 *puStack_1b8;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined2 uStack_110;
  undefined1 uStack_10e;
  undefined1 uStack_10d;
  undefined2 uStack_10c;
  undefined1 uStack_10a;
  undefined1 uStack_109;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  char cStack_105;
  int iStack_104;
  undefined8 uStack_100;
  double dStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined2 uStack_8e;
  undefined2 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  ulonglong uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *piStack_44;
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
  undefined8 *puStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  int *piStack_4;
  
  piVar16 = (int *)*param1;
  iVar25 = *piVar16;
  if (piVar16[1] == *(int *)(iVar25 + 0x60)) {
    uVar24 = 0;
    uStack_14 = 6;
    uStack_18 = 0x13d05c;
    uStack_360 = 0x60013d05c;
    param1_02 = piVar16 + 2;
    uVar7 = unnamed_function_7014(param1_02,&uStack_360);
    uVar7 = unnamed_function_7010(uVar7);
    *(char *)(iVar25 + 0x5d) = (char)uVar7;
    uStack_1c = 0xb;
    uStack_20 = 0x13fdd2;
    uStack_368 = 0xb0013fdd2;
    uVar7 = unnamed_function_7014(param1_02,&uStack_368);
    uVar7 = unnamed_function_7010(uVar7);
    *(char *)(iVar25 + 0x5c) = (char)uVar7;
    uStack_24 = 5;
    uStack_28 = 0x13c1a9;
    uStack_370 = 0x50013c1a9;
    uVar7 = unnamed_function_7014(piVar16 + 0xc,&uStack_370);
    uStack_2c = 5;
    uStack_30 = 0x135909;
    uStack_378 = 0x500135909;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_378);
    if (*pcVar8 == '\x04') {
      uStack_34 = 5;
      uStack_38 = 0x1341df;
      uStack_380 = 0x5001341df;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_380);
      if (*pcVar8 == '\x04') {
        uStack_3c = 5;
        uStack_40 = 0x1341df;
        uStack_388 = 0x5001341df;
        uVar9 = unnamed_function_7014(uVar7,&uStack_388);
        iVar10 = unnamed_function_7011(uVar9);
        if (iVar10 != 0) {
          unnamed_function_539(&iStack_48);
          uStack_4c = 5;
          uStack_50 = 0x144a02;
          uStack_390 = 0x500144a02;
          pcVar8 = (char *)unnamed_function_7014(param1_02,&uStack_390);
          dVar27 = *(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            dVar27 = 0.0;
          }
          if (dVar27 <= 0.0) {
            dVar27 = 1.0;
          }
          *(double *)(iStack_48 + 0x78) = dVar27;
          *(double *)(iStack_48 + 0x70) = dVar27;
          *(double *)(iStack_48 + 0x68) = -dVar27;
          if (piStack_44 != (int *)0x0) {
            piStack_44[1] = piStack_44[1] + 1;
          }
          *(int *)(iVar25 + 0xc) = iStack_48;
          piVar17 = *(int **)(iVar25 + 0x10);
          *(int **)(iVar25 + 0x10) = piStack_44;
          piVar19 = piStack_44;
          if (piVar17 != (int *)0x0) {
            iVar10 = piVar17[1];
            piVar17[1] = iVar10 + -1;
            if (iVar10 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
              iVar10 = piVar17[2];
              if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
              }
            }
            iStack_48 = *(int *)(iVar25 + 0xc);
            piVar19 = *(int **)(iVar25 + 0x10);
          }
          uVar24 = *(undefined4 *)(iVar25 + 4);
          uStack_10c = SUB42(piVar19,0);
          uStack_10a = (undefined1)((uint)piVar19 >> 0x10);
          uStack_109 = (undefined1)((uint)piVar19 >> 0x18);
          uStack_110 = (undefined2)iStack_48;
          uStack_10e = (undefined1)((uint)iStack_48 >> 0x10);
          uStack_10d = (undefined1)((uint)iStack_48 >> 0x18);
          if (piVar19 != (int *)0x0) {
            piVar19[1] = piVar19[1] + 1;
          }
          unnamed_function_6805(uVar24,&uStack_110);
          piVar19 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
          if ((piVar19 != (int *)0x0) &&
             (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
            iVar10 = piVar19[2];
            if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
          if (*(char *)(iVar25 + 0x2b) < '\0') {
            *(undefined4 *)(iVar25 + 0x24) = 0;
            puVar18 = *(undefined1 **)(iVar25 + 0x20);
          }
          else {
            *(undefined1 *)(iVar25 + 0x2b) = 0;
            puVar18 = (undefined1 *)(iVar25 + 0x20);
          }
          *puVar18 = 0;
          unnamed_function_4161(&piStack_58,uVar7);
          unnamed_function_6805(*(undefined4 *)(iVar25 + 0xc),piStack_58);
          if (piStack_54 != (int *)0x0) {
            piStack_54[1] = piStack_54[1] + 1;
          }
          *(int **)(iVar25 + 0x14) = piStack_58;
          piVar19 = *(int **)(iVar25 + 0x18);
          *(int **)(iVar25 + 0x18) = piStack_54;
          if ((piVar19 != (int *)0x0) &&
             (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
            iVar10 = piVar19[2];
            if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
            }
          }
          iVar10 = *param2;
          piVar19 = (int *)param2[1];
          if (piVar19 != (int *)0x0) {
            piVar19[1] = piVar19[1] + 1;
          }
          piVar17 = piVar19;
          if (iVar10 == 0) {
            puStack_64 = (undefined4 *)export::_Znwm(4);
            *puStack_64 = 0xffffffff;
            uStack_60 = 0x400000004;
            unnamed_function_6946(&uStack_110,&puStack_64,1,1,0x3ff,0x3f1);
            piVar17 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
            iVar10 = CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110));
            uStack_110 = 0;
            uStack_10e = 0;
            uStack_10d = 0;
            uStack_10c = 0;
            uStack_10a = 0;
            uStack_109 = 0;
            if (piVar19 != (int *)0x0) {
              iVar11 = piVar19[1];
              piVar19[1] = iVar11 + -1;
              if (iVar11 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                iVar11 = piVar19[2];
                if ((iVar11 == 0) || (piVar19[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                }
              }
              piVar19 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
              if ((piVar19 != (int *)0x0) &&
                 (iVar11 = piVar19[1], piVar19[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                iVar11 = piVar19[2];
                if ((iVar11 == 0) || (piVar19[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                }
              }
            }
            if (puStack_64 != (undefined4 *)0x0) {
              uStack_60 = uStack_60 & 0xffffffff00000000;
              unnamed_function_14769(puStack_64);
            }
            *(int *)(iVar10 + 0xfc) = *(int *)(iVar10 + 0xfc) + 1;
            iVar11 = *(int *)(iVar10 + 0x154);
            if (*(int *)(iVar10 + 0x154) == 0) {
              iVar11 = iVar10;
            }
            if (*(char *)(iVar11 + 0x174) == '\0') {
              *(int *)(iVar11 + 0x15c) = *(int *)(iVar11 + 0x15c) + 1;
            }
          }
          uStack_68 = 9;
          uStack_6c = 0x13522a;
          uStack_398 = 0x90013522a;
          uVar6 = 1;
          pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_398);
          if (*pcVar8 == '\x04') {
            uVar4 = unnamed_function_7011(pcVar8);
            uVar6 = 1;
            if (1 < uVar4) {
              uVar6 = uVar4;
            }
          }
          uVar3 = uRam0013b29f;
          uVar24 = uRam0013b29b;
          iStack_70 = 0;
          uStack_78 = 0;
          uVar4 = 0;
          do {
            auStack_c0._0_10_ = ZEXT810(0);
            uStack_98._4_4_ = 0;
            uStack_8e = 0;
            uStack_8c = 0;
            uStack_108 = 0;
            uStack_107 = 0;
            uStack_106 = 0;
            auStack_d0._8_8_ = 0x3ff0000000000000;
            auStack_d0._0_8_ = 0x3ff0000000000000;
            uStack_d8 = 0x3ff0000000000000;
            auVar2[0xf] = 0;
            auVar2._0_15_ = stack0xffffff21;
            _auStack_e0 = auVar2 << 8;
            uStack_98._0_4_ = (uint)uStack_98 & 0xffffff00;
            dStack_a0 = 1.0;
            auStack_b0._8_8_ = 0x3ff0000000000000;
            auStack_b0._0_8_ = 0x3ff0000000000000;
            uStack_88 = 0x3fe0000000000000;
            if (piVar17 != (int *)0x0) {
              piVar17[1] = piVar17[1] + 1;
            }
            auStack_f0._8_8_ = 0x3ff0000000000000;
            auStack_f0._0_8_ = 0x3ff0000000000000;
            dStack_f8 = 1.0;
            uStack_100._4_4_ = CONCAT31(uStack_100._5_3_,1);
            cStack_105 = '\x06';
            uStack_109 = 0;
            uStack_10a = 0;
            uStack_10c = uVar3;
            uStack_10d = (undefined1)((uint)uVar24 >> 0x18);
            uStack_10e = (undefined1)((uint)uVar24 >> 0x10);
            uStack_110 = (undefined2)uVar24;
            uStack_8f = 1;
            uStack_90 = *(undefined1 *)(iVar25 + 0x5d);
            iStack_104 = iVar10;
            uStack_100._0_4_ = piVar17;
            unnamed_function_1239(&uStack_12c,&uStack_110,0,0.0);
            uVar9 = unnamed_function_7012(pcVar8,uVar4);
            uStack_114 = 10;
            uStack_118 = 0x145467;
            uStack_3a0 = 0xa00145467;
            uVar9 = unnamed_function_7014(uVar9,&uStack_3a0);
            iVar11 = unnamed_function_7010(uVar9);
            if (iVar11 != 0) {
              *(undefined4 *)((int)uStack_12c + 0x18) = 2;
            }
            uVar9 = unnamed_function_7012(pcVar8,uVar4);
            uStack_11c = 4;
            uStack_120 = 0x1439bf;
            uStack_3a8 = 0x4001439bf;
            pcVar12 = (char *)unnamed_function_7014(uVar9,&uStack_3a8);
            puStack_8 = (undefined8 *)((uint)puStack_8 & 0xffffff);
            puStack_10 = (undefined8 *)((uint)puStack_10 & 0xffffff00);
            ppuVar20 = *(undefined8 ***)(pcVar12 + 0x10);
            if (*pcVar12 != '\x03') {
              ppuVar20 = &puStack_10;
            }
            if (*(char *)((int)ppuVar20 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_1c0,*ppuVar20,ppuVar20[1]);
            }
            else {
              puStack_1b8 = ppuVar20[2];
              uStack_1c0 = *(undefined8 *)ppuVar20;
            }
            iVar11 = (int)uStack_12c;
            puVar21 = (undefined8 *)((int)uStack_12c + 0xc);
            if (*(char *)((int)uStack_12c + 0x17) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)uStack_12c + 0xc));
            }
            *(undefined8 **)(iVar11 + 0x14) = puStack_1b8;
            *puVar21 = uStack_1c0;
            puStack_10 = (undefined8 *)((int)uStack_78 + uStack_78._4_4_ * 8);
            puStack_1b8 = &uStack_78;
            uStack_1c0 = CONCAT44(&uStack_12c,&puStack_10);
            if (iStack_70 == uStack_78._4_4_) {
              unnamed_function_509(&uStack_1c0);
              puVar21 = puStack_10;
            }
            else {
              *(int *)puStack_10 = (int)uStack_12c;
              *(int **)((int)puStack_10 + 4) = uStack_12c._4_4_;
              if (uStack_12c._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_12c._4_4_ + 4) = *(int *)((int)uStack_12c._4_4_ + 4) + 1;
              }
              puVar21 = puStack_10 + 1;
            }
            uStack_78 = CONCAT44((int)puVar21 - (int)uStack_78 >> 3,(int)uStack_78);
            piVar19 = uStack_12c._4_4_;
            if ((uStack_12c._4_4_ != (int *)0x0) &&
               (iVar11 = uStack_12c._4_4_[1], uStack_12c._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_12c._4_4_ + 8) * 4))(uStack_12c._4_4_);
              iVar11 = piVar19[2];
              if ((iVar11 == 0) || (piVar19[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            uVar9 = auStack_c0._4_4_;
            if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
               (iVar11 = *(int *)(auStack_c0._4_4_ + 4),
               *(int *)(auStack_c0._4_4_ + 4) = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))
                        (auStack_c0._4_4_);
              iVar11 = *(int *)(uVar9 + 8);
              if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar19 = (int *)uStack_100;
            if (((int *)uStack_100 != (int *)0x0) &&
               (iVar11 = ((int *)uStack_100)[1], ((int *)uStack_100)[1] = iVar11 + -1, iVar11 == 0))
            {
              (**(code **)((ulonglong)*(uint *)(*(int *)uStack_100 + 8) * 4))((int *)uStack_100);
              iVar11 = piVar19[2];
              if ((iVar11 == 0) || (piVar19[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
              }
            }
            if (cStack_105 < '\0') {
              unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
            }
            uVar4 = uVar4 + 1;
          } while (uVar6 != uVar4);
          iStack_124 = 0;
          uStack_12c = 0;
          if (piStack_58[0xd] != 0) {
            iVar10 = 0;
            uVar6 = 0;
            do {
              memory_copy(0,0,0x80,0x1975b8,&uStack_110);
              iVar11 = *(int *)(iVar10 + piStack_58[0xc]);
              unnamed_function_4140(&uStack_110,iVar11 + 0x30,iVar11 + 0x48,iVar11 + 0x68);
              uStack_130 = 5;
              uStack_134 = 0x135909;
              uStack_3b0 = 0x500135909;
              uVar24 = unnamed_function_7014(uVar7,&uStack_3b0);
              uVar24 = unnamed_function_7012(uVar24,uVar6);
              uStack_138 = 6;
              uStack_13c = 0x131e61;
              uStack_3b8 = 0x600131e61;
              pcVar8 = (char *)unnamed_function_7014(uVar24,&uStack_3b8);
              uVar4 = 0xffffffff;
              if ((byte)(*pcVar8 - 1U) < 2) {
                uVar4 = (int)*(double *)(pcVar8 + 8);
              }
              if (((int)uVar4 < 0) || (uVar6 <= uVar4)) {
                memory_copy(0,0,0x80,&uStack_110,&uStack_1c0);
              }
              else {
                unnamed_function_4139(&uStack_1c0,(int)uStack_12c + uVar4 * 0x80,&uStack_110);
              }
              iVar11 = (int)uStack_12c + (int)uStack_12c._4_4_ * 0x80;
              uStack_2e4 = CONCAT44(uStack_2e4._4_4_,iVar11);
              puStack_8 = &uStack_12c;
              puStack_c = &uStack_1c0;
              puStack_10 = &uStack_2e4;
              if (uStack_12c._4_4_ == (int *)iStack_124) {
                unnamed_function_565(&puStack_10);
                iVar11 = (int)(undefined4 *)uStack_2e4;
              }
              else {
                memory_copy(0,0,0x80,puStack_c,iVar11);
                iVar11 = iVar11 + 0x80;
              }
              uStack_12c = CONCAT44(iVar11 - (int)uStack_12c >> 7,(int)uStack_12c);
              iVar10 = iVar10 + 8;
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)piStack_58[0xd]);
          }
          uStack_1c4 = 5;
          uStack_1c8 = 0x1341df;
          uStack_3c0 = 0x5001341df;
          uVar24 = unnamed_function_7014(uVar7,&uStack_3c0);
          iVar10 = unnamed_function_7011(uVar24);
          if (iVar10 != 0) {
            puVar21 = (undefined8 *)(iVar25 + 0x6c);
            uVar6 = 0;
            do {
              uVar7 = unnamed_function_7012(uVar24,uVar6);
              uStack_1cc = 9;
              uStack_1d0 = 0x134d68;
              uStack_3c8 = 0x900134d68;
              pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_3c8);
              if (*pcVar8 == '\x03') {
                uStack_1d4 = 7;
                uStack_1d8 = 0x135de0;
                uStack_3d0 = 0x700135de0;
                pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_3d0);
                if (*pcVar8 == '\x03') {
                  piStack_1dc = (int *)export::_Znwm(0xf0);
                  *piStack_1dc = 0x175754;
                  piStack_1dc[1] = 0;
                  piStack_1dc[2] = 0;
                  memory_fill(0,0xa8,0,piStack_1dc + 0x12);
                  iVar10 = iRam001e4880 + 1;
                  auVar29._8_8_ = 0xfff0000000000000;
                  auVar29._0_8_ = 0xfff0000000000000;
                  iRam001e4880 = iVar10;
                  *(undefined1 (*) [16])(piStack_1dc + 0x1c) = auVar29;
                  auVar30._8_8_ = 0xfff0000000000000;
                  auVar30._0_8_ = 0x7ff0000000000000;
                  *(undefined1 (*) [16])(piStack_1dc + 0x18) = auVar30;
                  auVar31._8_8_ = 0x7ff0000000000000;
                  auVar31._0_8_ = 0x7ff0000000000000;
                  *(undefined1 (*) [16])(piStack_1dc + 0x14) = auVar31;
                  piStack_1dc[4] = iVar10;
                  *(undefined1 (*) [16])(piStack_1dc + 5) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_1dc + 9) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_1dc + 0xd) = ZEXT816(0);
                  piStack_1dc[0x20] = 0;
                  piStack_1dc[0x21] = 0;
                  *(undefined2 *)(piStack_1dc + 0x12) = 0;
                  piStack_1dc[0x11] = -1;
                  *(undefined1 (*) [16])(piStack_1dc + 0x22) = ZEXT816(0);
                  piStack_1dc[0x29] = 0x7fffffff;
                  piStack_1dc[0x2a] = -1;
                  *(undefined1 *)(piStack_1dc + 0x28) = 0;
                  piStack_1dc[0x26] = 0;
                  piStack_1dc[0x27] = -0x40100000;
                  piStack_1dc[0x2f] = 0;
                  piStack_1dc[0x30] = 0x3f800000;
                  *(undefined1 (*) [16])(piStack_1dc + 0x2b) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_1dc + 0x36) = ZEXT816(0);
                  *(undefined1 (*) [16])(piStack_1dc + 0x31) = ZEXT816(0);
                  piStack_1dc[0x35] = 0x3f800000;
                  piStack_1dc[0x3a] = 0x3f800000;
                  piVar19 = piStack_1dc + 4;
                  uStack_1fc = 0x134d68;
                  uStack_1f8 = 9;
                  uStack_108 = 0;
                  uStack_110 = 0x6f70;
                  uStack_10e = 0x73;
                  uStack_10d = 0x69;
                  uStack_10c = 0x6974;
                  uStack_10a = 0x6f;
                  uStack_109 = 0x6e;
                  cStack_105 = '\b';
                  uStack_3d8 = 0x900134d68;
                  piStack_1e0 = piVar19;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_3d8);
                  uVar9 = 0x1c0b90;
                  if (*pcVar8 == '\x03') {
                    uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                  }
                  unnamed_function_4160(aiStack_1f4,uVar9);
                  unnamed_function_6753(&uStack_1e8,aiStack_1f4,3);
                  uStack_3e0 = uStack_1e8;
                  unnamed_function_6758(piVar19,&uStack_110,&uStack_3e0);
                  if (aiStack_1f4[0] != 0) {
                    aiStack_1f4[1] = 0;
                    unnamed_function_14769(aiStack_1f4[0]);
                  }
                  if (cStack_105 < '\0') {
                    unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
                  }
                  uStack_200 = 7;
                  uStack_204 = 0x135218;
                  uStack_3e8 = 0x700135218;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_3e8);
                  piVar19 = piStack_1e0;
                  if (*pcVar8 == '\x03') {
                    uStack_21c = 7;
                    uStack_220 = 0x135218;
                    cStack_105 = '\x06';
                    uStack_3f0 = 0x700135218;
                    uStack_10a = 0;
                    uStack_110 = (undefined2)uRam0013c477;
                    uStack_10e = (undefined1)((uint)uRam0013c477 >> 0x10);
                    uStack_10d = (undefined1)((uint)uRam0013c477 >> 0x18);
                    uStack_10c = uRam0013c47b;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_3f0);
                    uVar9 = 0x1c0b90;
                    if (*pcVar8 == '\x03') {
                      uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                    }
                    unnamed_function_4160(aiStack_218,uVar9);
                    unnamed_function_6753(&uStack_20c,aiStack_218,3);
                    uStack_3f8 = uStack_20c;
                    unnamed_function_6758(piVar19,&uStack_110,&uStack_3f8);
                    if (aiStack_218[0] != 0) {
                      aiStack_218[1] = 0;
                      unnamed_function_14769(aiStack_218[0]);
                    }
                    if (cStack_105 < '\0') {
                      unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
                    }
                  }
                  uStack_224 = 2;
                  uStack_228 = 0x130164;
                  uStack_400 = 0x200130164;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_400);
                  piVar19 = piStack_1e0;
                  if (*pcVar8 == '\x03') {
                    uStack_240 = 2;
                    uStack_244 = 0x130164;
                    uStack_10e = 0;
                    uStack_110 = 0x7675;
                    cStack_105 = '\x02';
                    uStack_408 = 0x200130164;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_408);
                    uVar9 = 0x1c0b90;
                    if (*pcVar8 == '\x03') {
                      uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                    }
                    unnamed_function_4160(aiStack_23c,uVar9);
                    unnamed_function_6753(&uStack_230,aiStack_23c,2);
                    uStack_410 = uStack_230;
                    unnamed_function_6758(piVar19,&uStack_110,&uStack_410);
                    if (aiStack_23c[0] != 0) {
                      aiStack_23c[1] = 0;
                      unnamed_function_14769(aiStack_23c[0]);
                    }
                    if (cStack_105 < '\0') {
                      unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
                    }
                  }
                  piVar19 = piStack_1e0;
                  uStack_25c = 7;
                  uStack_260 = 0x135de0;
                  uStack_418 = 0x700135de0;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_418);
                  uVar9 = 0x1c0b90;
                  if (*pcVar8 == '\x03') {
                    uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                  }
                  unnamed_function_4160(aiStack_258,uVar9);
                  unnamed_function_6755(&uStack_24c,aiStack_258);
                  piVar22 = (int *)piVar19[8];
                  *(undefined8 *)(piVar19 + 7) = uStack_24c;
                  if ((piVar22 != (int *)0x0) &&
                     (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                    iVar10 = piVar22[2];
                    if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                    }
                  }
                  if (aiStack_258[0] != 0) {
                    aiStack_258[1] = 0;
                    unnamed_function_14769(aiStack_258[0]);
                  }
                  uStack_264 = 7;
                  uStack_268 = 0x135218;
                  uStack_420 = 0x700135218;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_420);
                  if (*pcVar8 != '\x03') {
                    unnamed_function_6763(piStack_1e0);
                  }
                  uStack_270 = 0x133c07;
                  uStack_26c = 3;
                  uStack_428 = 0x300133c07;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_428);
                  uVar4 = (uint)*(double *)(pcVar8 + 8);
                  if (1 < (byte)(*pcVar8 - 1U)) {
                    uVar4 = 0;
                  }
                  uVar26 = uVar4;
                  if (uStack_78._4_4_ <= uVar4) {
                    uVar26 = 0;
                  }
                  if ((int)uVar4 < 0) {
                    uVar26 = 0;
                  }
                  puVar14 = (undefined4 *)((int)uStack_78 + uVar26 * 8);
                  uVar9 = *puVar14;
                  piStack_274 = (int *)puVar14[1];
                  if (piStack_274 == (int *)0x0) {
                    piVar19 = (int *)0x0;
                  }
                  else {
                    piStack_274[1] = piStack_274[1] + 1;
                    if (piStack_274 == (int *)0x0) {
                      piVar19 = (int *)0x0;
                    }
                    else {
                      piStack_274[1] = piStack_274[1] + 1;
                      piVar19 = piStack_274;
                    }
                  }
                  uStack_278 = uVar9;
                  param1_01 = (undefined8 *)export::_Znwm(8);
                  *(int **)((int)param1_01 + 4) = piVar19;
                  *(undefined4 *)param1_01 = uVar9;
                  puStack_8 = (undefined8 *)0x1;
                  puStack_10 = param1_01;
                  if (piVar19 == (int *)0x0) {
                    puStack_c = (undefined8 *)0x1;
                  }
                  else {
                    puStack_c = (undefined8 *)0x1;
                    if (piVar19[1] == -1) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                  }
                  uStack_27c = 9;
                  uStack_280 = 0x12f547;
                  uStack_430 = 0x90012f547;
                  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_430);
                  if (*pcVar8 == '\x03') {
                    uStack_284 = 10;
                    uStack_288 = 0x132d21;
                    uStack_438 = 0xa00132d21;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_438);
                    if (*pcVar8 != '\x03') goto code_r0x806d8e37;
                    uStack_28c = 5;
                    uStack_290 = 0x135909;
                    uStack_440 = 0x500135909;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_440);
                    if (*pcVar8 != '\x04') goto code_r0x806d8e37;
                    uStack_294 = 5;
                    uStack_298 = 0x135909;
                    uStack_448 = 0x500135909;
                    uVar9 = unnamed_function_7014(uVar7,&uStack_448);
                    iVar10 = unnamed_function_7011(uVar9);
                    piVar19 = piStack_1e0;
                    if (iVar10 == 0) goto code_r0x806d8e37;
                    uStack_2b0 = 9;
                    uStack_2b4 = 0x12f547;
                    cStack_105 = '\t';
                    uStack_450 = 0x90012f547;
                    uStack_107 = 0;
                    uStack_110 = (undefined2)uRam0012f547;
                    uStack_10e = (undefined1)((ulonglong)uRam0012f547 >> 0x10);
                    uStack_10d = (undefined1)((ulonglong)uRam0012f547 >> 0x18);
                    uStack_10c = (undefined2)((ulonglong)uRam0012f547 >> 0x20);
                    uStack_10a = (undefined1)((ulonglong)uRam0012f547 >> 0x30);
                    uStack_109 = (undefined1)((ulonglong)uRam0012f547 >> 0x38);
                    uStack_108 = uRam0012f54f;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_450);
                    uVar9 = 0x1c0b90;
                    if (*pcVar8 == '\x03') {
                      uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                    }
                    unnamed_function_4159(&iStack_4dc,uVar9);
                    uVar4 = uStack_4d8;
                    uStack_2a4 = 0;
                    uStack_2ac = 0;
                    uVar26 = uStack_4d8 >> 1;
                    if (uVar26 != 0) {
                      uVar13 = uStack_4d8 & 0xfffffffe;
                      uVar9 = export::_Znwm(uVar13);
                      if (uVar13 != 0) {
                        memory_fill(0,uVar13,0,uVar9);
                      }
                      uStack_2ac = CONCAT44((int)uVar4 >> 1,uVar9);
                      uStack_2a4 = uVar26;
                      if (((int)uVar4 >> 1 != 0) && (uVar13 != 0)) {
                        memory_copy(0,0,uVar13,iStack_4dc,uVar9);
                      }
                    }
                    if (iStack_4dc != 0) {
                      unnamed_function_14769(iStack_4dc);
                    }
                    unnamed_function_6754(&uStack_2a0,&uStack_2ac,4);
                    uStack_458 = uStack_2a0;
                    unnamed_function_6758(piVar19,&uStack_110,&uStack_458);
                    iVar10 = (int)uStack_2ac;
                    if ((int)uStack_2ac != 0) {
                      uStack_2ac = uStack_2ac & 0xffffffff;
                      unnamed_function_14769(iVar10);
                    }
                    if (cStack_105 < '\0') {
                      unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
                    }
                    piVar19 = piStack_1e0;
                    uStack_2cc = 10;
                    uStack_2d0 = 0x132d21;
                    uStack_106 = 0;
                    cStack_105 = '\n';
                    uStack_110 = (undefined2)uRam00132d21;
                    uStack_10e = (undefined1)((ulonglong)uRam00132d21 >> 0x10);
                    uStack_10d = (undefined1)((ulonglong)uRam00132d21 >> 0x18);
                    uStack_10c = (undefined2)((ulonglong)uRam00132d21 >> 0x20);
                    uStack_10a = (undefined1)((ulonglong)uRam00132d21 >> 0x30);
                    uStack_109 = (undefined1)((ulonglong)uRam00132d21 >> 0x38);
                    uStack_108 = (undefined1)uRam00132d29;
                    uStack_107 = (undefined1)((ushort)uRam00132d29 >> 8);
                    uStack_460 = 0xa00132d21;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_460);
                    uVar9 = 0x1c0b90;
                    if (*pcVar8 == '\x03') {
                      uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                    }
                    unnamed_function_4160(aiStack_2c8,uVar9);
                    unnamed_function_6753(&uStack_2bc,aiStack_2c8,4);
                    uStack_468 = uStack_2bc;
                    unnamed_function_6758(piVar19,&uStack_110,&uStack_468);
                    if (aiStack_2c8[0] != 0) {
                      aiStack_2c8[1] = 0;
                      unnamed_function_14769(aiStack_2c8[0]);
                    }
                    if (cStack_105 < '\0') {
                      unnamed_function_14769(CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110)));
                    }
                    unnamed_function_7468(piStack_1e0);
                    unnamed_function_683(&piStack_2d8,&piStack_1e0,&uStack_278);
                    uStack_2f4 = 8;
                    uStack_2f8 = 0x1357f8;
                    uVar4 = 0;
                    iStack_2dc = 0;
                    uStack_2e4 = 0;
                    uStack_470 = 0x8001357f8;
                    iStack_2e8 = 0;
                    uStack_2f0 = 0;
                    param1_00 = (undefined8 *)0x0;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_470);
                    if (*pcVar8 == '\x03') {
                      uStack_2fc = 8;
                      uStack_300 = 0x1357f8;
                      uStack_478 = 0x8001357f8;
                      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_478);
                      uVar9 = 0x1c0b90;
                      if (*pcVar8 == '\x03') {
                        uVar9 = *(undefined4 *)(pcVar8 + 0x10);
                      }
                      unnamed_function_4160(&uStack_110,uVar9);
                      param1_00 = (undefined8 *)CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110))
                      ;
                      uVar4 = CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                    }
                    uStack_304 = 5;
                    uStack_308 = 0x135909;
                    uStack_480 = 0x500135909;
                    uVar9 = unnamed_function_7014(uVar7,&uStack_480);
                    iVar10 = unnamed_function_7011(uVar9);
                    uStack_30c = 5;
                    uStack_310 = 0x135909;
                    uStack_488 = 0x500135909;
                    uVar9 = unnamed_function_7014(uVar7,&uStack_488);
                    iVar11 = unnamed_function_7011(uVar9);
                    if (iVar11 != 0) {
                      uVar26 = 0;
                      puVar5 = param1_00;
                      do {
                        uStack_314 = 5;
                        uStack_318 = 0x135909;
                        uStack_490 = 0x500135909;
                        uVar9 = unnamed_function_7014(uVar7,&uStack_490);
                        pcVar8 = (char *)unnamed_function_7012(uVar9,uVar26);
                        uVar13 = 0xffffffff;
                        if ((byte)(*pcVar8 - 1U) < 2) {
                          uVar13 = (int)*(double *)(pcVar8 + 8);
                        }
                        if ((int)uVar13 < 0) {
                          bVar1 = false;
code_r0x806d8ac4:
                          iVar11 = *piStack_58;
                          iVar33 = piStack_58[1];
                          uStack_1c0 = *(undefined8 *)piStack_58;
                        }
                        else {
                          if ((uint)piStack_58[0xd] <= uVar13) {
                            bVar1 = false;
                            goto code_r0x806d8ac4;
                          }
                          piVar19 = (int *)(piStack_58[0xc] + uVar13 * 8);
                          iVar11 = *piVar19;
                          if (iVar11 == 0) {
                            bVar1 = true;
                            goto code_r0x806d8ac4;
                          }
                          iVar33 = piVar19[1];
                          uStack_1c0 = CONCAT44(iVar33,iVar11);
                          bVar1 = true;
                        }
                        if (iVar33 != 0) {
                          *(int *)(iVar33 + 4) = *(int *)(iVar33 + 4) + 1;
                        }
                        piStack_328 = (int *)((int)(undefined4 *)uStack_2e4 + uStack_2e4._4_4_ * 8);
                        uStack_108 = SUB41(&uStack_2e4,0);
                        uStack_107 = (undefined1)((uint)&uStack_2e4 >> 8);
                        uStack_106 = (undefined1)((uint)&uStack_2e4 >> 0x10);
                        cStack_105 = (char)((uint)&uStack_2e4 >> 0x18);
                        uStack_10c = SUB42(&uStack_1c0,0);
                        uStack_10a = (undefined1)((uint)&uStack_1c0 >> 0x10);
                        uStack_109 = (undefined1)((uint)&uStack_1c0 >> 0x18);
                        uStack_110 = SUB42(&piStack_328,0);
                        uStack_10e = (undefined1)((uint)&piStack_328 >> 0x10);
                        uStack_10d = (undefined1)((uint)&piStack_328 >> 0x18);
                        if (uStack_2e4._4_4_ == iStack_2dc) {
                          unnamed_function_379(&uStack_110);
                          piVar19 = piStack_328;
                        }
                        else {
                          piStack_328[1] = (int)uStack_1c0._4_4_;
                          *piStack_328 = iVar11;
                          uStack_1c0 = 0;
                          piVar19 = piStack_328 + 2;
                        }
                        uStack_2e4 = CONCAT44((int)piVar19 - (int)(undefined4 *)uStack_2e4 >> 3,
                                              (undefined4 *)uStack_2e4);
                        piVar19 = uStack_1c0._4_4_;
                        if ((uStack_1c0._4_4_ != (int *)0x0) &&
                           (iVar11 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar11 + -1,
                           iVar11 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))
                                    (uStack_1c0._4_4_);
                          iVar11 = piVar19[2];
                          if ((iVar11 == 0) || (piVar19[2] = iVar11 + -1, iVar11 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                          }
                        }
                        if (uVar4 < (uint)(iVar10 << 4)) {
                          if (bVar1) {
                            memory_copy(0,0,0x80,(int)uStack_12c + uVar13 * 0x80,&uStack_110);
                            uVar9 = unnamed_function_3199(&uStack_110);
                            memory_copy(0,0,0x80,uVar9,&uStack_1c0);
                          }
                          else {
                            memory_copy(0,0,0x80,0x1975b8,&uStack_1c0);
                          }
                          piStack_328 = (int *)((int)uStack_2f0 + uStack_2f0._4_4_ * 0x80);
                          uStack_108 = SUB41(&uStack_2f0,0);
                          uStack_107 = (undefined1)((uint)&uStack_2f0 >> 8);
                          uStack_106 = (undefined1)((uint)&uStack_2f0 >> 0x10);
                          cStack_105 = (char)((uint)&uStack_2f0 >> 0x18);
                          uStack_10c = SUB42(&uStack_1c0,0);
                          uStack_10a = (undefined1)((uint)&uStack_1c0 >> 0x10);
                          uStack_109 = (undefined1)((uint)&uStack_1c0 >> 0x18);
                          uStack_110 = SUB42(&piStack_328,0);
                          uStack_10e = (undefined1)((uint)&piStack_328 >> 0x10);
                          uStack_10d = (undefined1)((uint)&piStack_328 >> 0x18);
                          if (iStack_2e8 == uStack_2f0._4_4_) {
                            unnamed_function_565(&uStack_110);
                            piVar19 = piStack_328;
                          }
                          else {
                            memory_copy(0,0,0x80,&uStack_1c0,piStack_328);
                            piVar19 = piStack_328 + 0x20;
                          }
                          uStack_2f0 = CONCAT44((int)piVar19 - (int)uStack_2f0 >> 7,(int)uStack_2f0)
                          ;
                        }
                        else {
                          memory_copy(0,0,0x80,0x1975b8,&uStack_110);
                          dVar27 = (double)(float)*puVar5;
                          dVar15 = (double)(float)((ulonglong)*puVar5 >> 0x20);
                          uStack_110 = SUB82(dVar27,0);
                          uStack_10e = (undefined1)((ulonglong)dVar27 >> 0x10);
                          uStack_10d = (undefined1)((ulonglong)dVar27 >> 0x18);
                          uStack_10c = (undefined2)((ulonglong)dVar27 >> 0x20);
                          uStack_10a = (undefined1)((ulonglong)dVar27 >> 0x30);
                          uStack_109 = (undefined1)((ulonglong)dVar27 >> 0x38);
                          uStack_108 = SUB81(dVar15,0);
                          uStack_107 = (undefined1)((ulonglong)dVar15 >> 8);
                          uStack_106 = (undefined1)((ulonglong)dVar15 >> 0x10);
                          cStack_105 = (char)((ulonglong)dVar15 >> 0x18);
                          iStack_104 = (int)((ulonglong)dVar15 >> 0x20);
                          uStack_100 = (double)(float)puVar5[1];
                          dStack_f8 = (double)(float)((ulonglong)puVar5[1] >> 0x20);
                          auStack_f0._8_8_ = (double)(float)((ulonglong)puVar5[2] >> 0x20);
                          auStack_f0._0_8_ = (double)(float)puVar5[2];
                          uStack_d8 = (double)(float)((ulonglong)puVar5[3] >> 0x20);
                          auStack_e0 = (undefined1  [8])(double)(float)puVar5[3];
                          auStack_d0._8_8_ = (double)(float)((ulonglong)puVar5[4] >> 0x20);
                          auStack_d0._0_8_ = (double)(float)puVar5[4];
                          auStack_c0._8_8_ = (double)(float)((ulonglong)puVar5[5] >> 0x20);
                          auStack_c0._0_8_ = (double)(float)puVar5[5];
                          auStack_b0._8_8_ = (double)(float)((ulonglong)puVar5[6] >> 0x20);
                          auStack_b0._0_8_ = (double)(float)puVar5[6];
                          dStack_a0 = (double)(float)puVar5[7];
                          uStack_98 = (double)(float)((ulonglong)puVar5[7] >> 0x20);
                          piStack_328 = (int *)((int)uStack_2f0 + uStack_2f0._4_4_ * 0x80);
                          puStack_1b8 = &uStack_2f0;
                          uStack_1c0 = CONCAT44(&uStack_110,&piStack_328);
                          if (uStack_2f0._4_4_ == iStack_2e8) {
                            unnamed_function_565(&uStack_1c0);
                            piVar19 = piStack_328;
                          }
                          else {
                            memory_copy(0,0,0x80,&uStack_110,piStack_328);
                            piVar19 = piStack_328 + 0x20;
                          }
                          uStack_2f0 = CONCAT44((int)piVar19 - (int)uStack_2f0 >> 7,(int)uStack_2f0)
                          ;
                        }
                        uStack_30c = 5;
                        uStack_310 = 0x135909;
                        uStack_498 = 0x500135909;
                        puVar5 = puVar5 + 8;
                        uVar9 = unnamed_function_7014(uVar7,&uStack_498);
                        uVar13 = unnamed_function_7011(uVar9);
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < uVar13);
                    }
                    piVar19 = piStack_2d8;
                    *(undefined1 *)((int)piStack_2d8 + 499) = 0;
                    unnamed_function_599(&uStack_110);
                    unnamed_function_6805(piVar19,&uStack_110);
                    piVar19 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                    if ((piVar19 != (int *)0x0) &&
                       (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                    uVar7 = *(undefined4 *)(iVar25 + 0xc);
                    uStack_110 = SUB42(piStack_2d8,0);
                    uStack_10e = (undefined1)((uint)piStack_2d8 >> 0x10);
                    uStack_10d = (undefined1)((uint)piStack_2d8 >> 0x18);
                    uStack_10c = SUB42(piStack_2d4,0);
                    uStack_10a = (undefined1)((uint)piStack_2d4 >> 0x10);
                    uStack_109 = (undefined1)((uint)piStack_2d4 >> 0x18);
                    if (piStack_2d4 != (int *)0x0) {
                      piStack_2d4[1] = piStack_2d4[1] + 1;
                    }
                    unnamed_function_6805(uVar7,&uStack_110);
                    piVar19 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                    if ((piVar19 != (int *)0x0) &&
                       (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                    piVar19 = piStack_2d8;
                    memory_copy(0,0,0x80,0x1975b8,&uStack_110);
                    puVar14 = (undefined4 *)export::_Znwm(0x1e0);
                    *puVar14 = 0x1757c8;
                    *(undefined8 *)(puVar14 + 1) = 0;
                    param1_03 = puVar14 + 4;
                    unnamed_function_595(param1_03,&uStack_2e4,&uStack_2f0);
                    uStack_4a0 = CONCAT44(puVar14,param1_03);
                    puStack_320 = param1_03;
                    puStack_31c = puVar14;
                    unnamed_function_6823(piVar19,&uStack_4a0,&uStack_110);
                    uStack_1c0._4_4_ = piStack_2d4;
                    if (piStack_2d4 != (int *)0x0) {
                      piStack_2d4[1] = piStack_2d4[1] + 1;
                    }
                    unnamed_function_6574(iVar25,&uStack_1c0,&puStack_10);
                    if ((uStack_1c0._4_4_ != (int *)0x0) &&
                       (iVar10 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar10 + -1, iVar10 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))
                                (uStack_1c0._4_4_);
                      iVar10 = uStack_1c0._4_4_[2];
                      if ((iVar10 == 0) || (uStack_1c0._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 0x10) * 4))
                                  (uStack_1c0._4_4_);
                      }
                    }
                    piStack_328 = piStack_2d8;
                    piStack_324 = piStack_2d4;
                    if (piStack_2d4 != (int *)0x0) {
                      piStack_2d4[1] = piStack_2d4[1] + 1;
                    }
                    piStack_4 = (int *)(*(int *)(iVar25 + 0x6c) + *(int *)(iVar25 + 0x70) * 8);
                    uStack_1c0 = CONCAT44(&piStack_328,&piStack_4);
                    puStack_1b8 = puVar21;
                    if (*(int *)(iVar25 + 0x70) == *(int *)(iVar25 + 0x74)) {
                      unnamed_function_379(&uStack_1c0);
                      piVar19 = piStack_4;
                    }
                    else {
                      piStack_4[1] = (int)piStack_2d4;
                      *piStack_4 = (int)piStack_2d8;
                      piStack_324 = (int *)0x0;
                      piStack_328 = (int *)0x0;
                      piVar19 = piStack_4 + 2;
                    }
                    piVar22 = piStack_324;
                    *(int *)(iVar25 + 0x70) = (int)piVar19 - *(int *)(iVar25 + 0x6c) >> 3;
                    if ((piStack_324 != (int *)0x0) &&
                       (iVar10 = piStack_324[1], piStack_324[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                      iVar10 = piVar22[2];
                      if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    if (param1_00 != (undefined8 *)0x0) {
                      unnamed_function_14769(param1_00);
                    }
                    iVar10 = (int)uStack_2f0;
                    if ((int)uStack_2f0 != 0) {
                      uStack_2f0 = uStack_2f0 & 0xffffffff;
                      unnamed_function_14769(iVar10);
                    }
                    iVar10 = (int)(undefined4 *)uStack_2e4;
                    if ((undefined4 *)uStack_2e4 != (undefined4 *)0x0) {
                      iVar11 = (int)(undefined4 *)uStack_2e4;
                      if (uStack_2e4._4_4_ != 0) {
                        iVar33 = (int)(undefined4 *)uStack_2e4 + -4;
                        iVar11 = uStack_2e4._4_4_ << 3;
                        do {
                          piVar19 = *(int **)(iVar11 + iVar33);
                          if ((piVar19 != (int *)0x0) &&
                             (iVar32 = piVar19[1], piVar19[1] = iVar32 + -1, iVar32 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                            iVar32 = piVar19[2];
                            if ((iVar32 == 0) || (piVar19[2] = iVar32 + -1, iVar32 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                            }
                          }
                          iVar11 = iVar11 + -8;
                        } while (iVar11 != 0);
                        iVar11 = (int)(undefined4 *)uStack_2e4;
                      }
                      uStack_2e4 = CONCAT44(iVar10 - iVar11 >> 3,(undefined4 *)uStack_2e4);
                      unnamed_function_14769(iVar11);
                    }
                    piVar19 = piStack_2d4;
                    if ((piStack_2d4 != (int *)0x0) &&
                       (iVar10 = piStack_2d4[1], piStack_2d4[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                  }
                  else {
code_r0x806d8e37:
                    unnamed_function_7468(piStack_1e0);
                    piVar19 = (int *)export::_Znwm(0x3b8);
                    *piVar19 = 0x1758f8;
                    piVar19[1] = 0;
                    piVar19[2] = 0;
                    piVar22 = piVar19 + 4;
                    unnamed_function_689(piVar22,&piStack_1e0,&uStack_278);
                    uStack_1c0 = CONCAT44(piVar19,piVar22);
                    piVar23 = (int *)piVar19[6];
                    if (piVar23 == (int *)0x0) {
                      piVar19[5] = (int)piVar22;
                      piVar19[1] = piVar19[1] + 1;
                      piVar19[2] = piVar19[2] + 1;
                      piVar19[6] = (int)piVar19;
code_r0x806d8f11:
                      iVar10 = piVar19[1];
                      piVar19[1] = iVar10 + -1;
                      if (iVar10 == 0) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                        iVar10 = piVar19[2];
                        if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                        }
                      }
                    }
                    else if (piVar23[1] == -1) {
                      piVar19[5] = (int)piVar22;
                      piVar19[1] = piVar19[1] + 1;
                      piVar19[2] = piVar19[2] + 1;
                      piVar19[6] = (int)piVar19;
                      iVar10 = piVar23[2];
                      if ((iVar10 == 0) || (piVar23[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                      }
                      goto code_r0x806d8f11;
                    }
                    uStack_32c = 5;
                    uStack_330 = 0x13c60e;
                    uStack_4a8 = 0x50013c60e;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_4a8);
                    if (*pcVar8 == '\x04') {
                      iVar10 = unnamed_function_7011(pcVar8);
                      if (iVar10 == 0x10) {
                        iVar10 = 0;
                        *(undefined1 *)((int)uStack_1c0 + 0x198) = 0;
                        iVar11 = 0x98;
                        do {
                          pcVar12 = (char *)unnamed_function_7012(pcVar8,iVar10);
                          uVar28 = *(undefined8 *)(pcVar12 + 8);
                          if (1 < (byte)(*pcVar12 - 1U)) {
                            uVar28 = 0;
                          }
                          *(undefined8 *)((int)uStack_1c0 + iVar11) = uVar28;
                          iVar10 = iVar10 + 1;
                          iVar11 = iVar11 + 8;
                        } while (iVar11 != 0x118);
                      }
                    }
                    uStack_334 = 4;
                    uStack_338 = 0x14503d;
                    uStack_4b0 = 0x40014503d;
                    piVar19 = (int *)0x0;
                    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_4b0);
                    if (*pcVar8 == '\x03') {
                      uStack_33c = 4;
                      uStack_340 = 0x14503d;
                      uStack_4b8 = 0x40014503d;
                      piVar22 = piStack_58 + 2;
                      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_4b8);
                      uVar7 = 0x1c0b90;
                      if (*pcVar8 == '\x03') {
                        uVar7 = *(undefined4 *)(pcVar8 + 0x10);
                      }
                      iVar10 = unnamed_function_169(piVar22,uVar7);
                      if (iVar10 == 0) goto code_r0x806d909f;
                      iVar11 = *(int *)(iVar10 + 0x14);
                      piVar22 = *(int **)(iVar10 + 0x18);
                      if (piVar22 != (int *)0x0) {
                        piVar22[1] = piVar22[1] + 1;
                      }
                      piVar19 = piVar22;
                      if (iVar11 == 0) goto code_r0x806d909f;
                    }
                    else {
code_r0x806d909f:
                      iVar11 = *piStack_58;
                      piVar22 = (int *)piStack_58[1];
                      if (piVar22 != (int *)0x0) {
                        piVar22[1] = piVar22[1] + 1;
                      }
                      if ((piVar19 != (int *)0x0) &&
                         (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                        iVar10 = piVar19[2];
                        if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                        }
                      }
                    }
                    *(undefined1 *)((int)uStack_1c0 + 499) = 0;
                    uStack_110 = (undefined2)uStack_1c0;
                    uStack_10e = (undefined1)((ulonglong)uStack_1c0 >> 0x10);
                    uStack_10d = (undefined1)((ulonglong)uStack_1c0 >> 0x18);
                    uStack_10c = (undefined2)((ulonglong)uStack_1c0 >> 0x20);
                    uStack_10a = (undefined1)((ulonglong)uStack_1c0 >> 0x30);
                    uStack_109 = (undefined1)((ulonglong)uStack_1c0 >> 0x38);
                    if (uStack_1c0._4_4_ != (int *)0x0) {
                      *(int *)((int)uStack_1c0._4_4_ + 4) = *(int *)((int)uStack_1c0._4_4_ + 4) + 1;
                    }
                    unnamed_function_6805(iVar11,&uStack_110);
                    piVar19 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                    if ((piVar19 != (int *)0x0) &&
                       (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                    unnamed_function_6574(iVar25,&uStack_1c0,&puStack_10);
                    puVar14 = (undefined4 *)(*(int *)(iVar25 + 0x6c) + *(int *)(iVar25 + 0x70) * 8);
                    uStack_2e4 = CONCAT44(uStack_2e4._4_4_,puVar14);
                    uStack_108 = SUB41(puVar21,0);
                    uStack_107 = (undefined1)((uint)puVar21 >> 8);
                    uStack_106 = (undefined1)((uint)puVar21 >> 0x10);
                    cStack_105 = (char)((uint)puVar21 >> 0x18);
                    uStack_10c = SUB42(&uStack_1c0,0);
                    uStack_10a = (undefined1)((uint)&uStack_1c0 >> 0x10);
                    uStack_109 = (undefined1)((uint)&uStack_1c0 >> 0x18);
                    uStack_110 = SUB42(&uStack_2e4,0);
                    uStack_10e = (undefined1)((uint)&uStack_2e4 >> 0x10);
                    uStack_10d = (undefined1)((uint)&uStack_2e4 >> 0x18);
                    if (*(int *)(iVar25 + 0x70) == *(int *)(iVar25 + 0x74)) {
                      unnamed_function_509(&uStack_110);
                      puVar14 = (undefined4 *)uStack_2e4;
                    }
                    else {
                      *puVar14 = (int)uStack_1c0;
                      puVar14[1] = uStack_1c0._4_4_;
                      if (uStack_1c0._4_4_ != (int *)0x0) {
                        *(int *)((int)uStack_1c0._4_4_ + 4) =
                             *(int *)((int)uStack_1c0._4_4_ + 4) + 1;
                      }
                      puVar14 = puVar14 + 2;
                    }
                    *(int *)(iVar25 + 0x70) = (int)puVar14 - *(int *)(iVar25 + 0x6c) >> 3;
                    if ((piVar22 != (int *)0x0) &&
                       (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                      iVar10 = piVar22[2];
                      if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                      }
                    }
                    piVar19 = uStack_1c0._4_4_;
                    if ((uStack_1c0._4_4_ != (int *)0x0) &&
                       (iVar10 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar10 + -1, iVar10 == 0
                       )) {
                      (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))
                                (uStack_1c0._4_4_);
                      iVar10 = piVar19[2];
                      if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                      }
                    }
                  }
                  piVar19 = *(int **)((int)param1_01 + 4);
                  if ((piVar19 != (int *)0x0) &&
                     (iVar10 = piVar19[1], piVar19[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
                    iVar10 = piVar19[2];
                    if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                    }
                  }
                  unnamed_function_14769(param1_01);
                  piVar19 = piStack_274;
                  if ((piStack_274 != (int *)0x0) &&
                     (iVar10 = piStack_274[1], piStack_274[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
                    iVar10 = piVar19[2];
                    if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                    }
                  }
                  piVar19 = piStack_1dc;
                  if ((piStack_1dc != (int *)0x0) &&
                     (iVar10 = piStack_1dc[1], piStack_1dc[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
                    iVar10 = piVar19[2];
                    if ((iVar10 == 0) || (piVar19[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
                    }
                  }
                }
              }
              uVar4 = unnamed_function_7011(uVar24);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar4);
          }
          puVar14 = (undefined4 *)export::_Znwm(0xb0);
          memory_fill(0,0xb0,0,puVar14);
          *puVar14 = 0x197a00;
          *(undefined1 (*) [16])(puVar14 + 2) = ZEXT816(0);
          puVar14[6] = 0x3f800000;
          *(undefined1 (*) [16])(puVar14 + 7) = ZEXT816(0);
          puVar14[0xb] = 0x3f800000;
          memory_fill(0,0x41,0,puVar14 + 0xc);
          *(undefined8 *)((int)puVar14 + 0x79) = 0;
          *(undefined8 *)(puVar14 + 0x1d) = 0;
          *(undefined8 *)(puVar14 + 0x24) = 0;
          puVar14[0x21] = puVar14 + 0x22;
          *(undefined1 (*) [16])(puVar14 + 0x26) = ZEXT816(0);
          puVar14[0x2a] = 0;
          piVar19 = *(int **)(iVar25 + 0x1c);
          *(undefined4 **)(iVar25 + 0x1c) = puVar14;
          if (piVar19 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 4) * 4))(piVar19);
          }
          uStack_348 = 0x134b00;
          uStack_344 = 5;
          uStack_4c0 = 0x500134b00;
          pcVar8 = (char *)unnamed_function_7014(piVar16 + 0xc,&uStack_4c0);
          if (*pcVar8 == '\x05') {
            piVar16 = (int *)0x1c0b84;
            if (*pcVar8 == '\x05') {
              piVar16 = *(int **)(pcVar8 + 0x20);
            }
            if (piVar16[1] != 0) {
              iVar10 = piVar16[1] * 0x38;
              pcVar8 = (char *)(*piVar16 + 0x10);
              do {
                if (*pcVar8 == '\x05') {
                  unnamed_function_4163(&uStack_110,pcVar8,piStack_58);
                  iVar11 = CONCAT13(uStack_10d,CONCAT12(uStack_10e,uStack_110));
                  if ((iVar11 != 0) &&
                     ((*(int *)(iVar11 + 0xc) != 0 || (*(int *)(iVar11 + 0x18) != 0)))) {
                    iStack_34c = CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                    piVar16 = *(int **)(iVar25 + 0x1c);
                    if (iStack_34c != 0) {
                      *(int *)(iStack_34c + 4) = *(int *)(iStack_34c + 4) + 1;
                    }
                    uStack_4c8 = CONCAT44(iStack_34c,iVar11);
                    iStack_350 = iVar11;
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x24) * 4))
                              (piVar16,pcVar8 + -0x10,&uStack_4c8);
                  }
                  piVar16 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
                  if ((piVar16 != (int *)0x0) &&
                     (iVar11 = piVar16[1], piVar16[1] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                    iVar11 = piVar16[2];
                    if ((iVar11 == 0) || (piVar16[2] = iVar11 + -1, iVar11 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                    }
                  }
                }
                pcVar8 = pcVar8 + 0x38;
                iVar10 = iVar10 + -0x38;
              } while (iVar10 != 0);
            }
          }
          unnamed_function_6811(*piStack_58,1);
          uVar24 = *(undefined4 *)(iVar25 + 0xc);
          uStack_110 = (undefined2)uVar24;
          uStack_10e = (undefined1)((uint)uVar24 >> 0x10);
          uStack_10d = (undefined1)((uint)uVar24 >> 0x18);
          iVar10 = *(int *)(iVar25 + 0x10);
          uStack_10c = (undefined2)iVar10;
          uStack_10a = (undefined1)((uint)iVar10 >> 0x10);
          uStack_109 = (undefined1)((uint)iVar10 >> 0x18);
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          uStack_354 = 8;
          uStack_358 = 0x140d92;
          uStack_4d0 = 0x800140d92;
          pcVar8 = (char *)unnamed_function_7014(param1_02,&uStack_4d0);
          dVar27 = *(double *)(pcVar8 + 8);
          if (1 < (byte)(*pcVar8 - 1U)) {
            dVar27 = 0.0;
          }
          dVar27 = unnamed_function_2410(&uStack_110,dVar27);
          *(double *)(iVar25 + 0x30) = dVar27;
          piVar16 = (int *)CONCAT13(uStack_109,CONCAT12(uStack_10a,uStack_10c));
          if ((piVar16 != (int *)0x0) &&
             (iVar10 = piVar16[1], piVar16[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
            iVar10 = piVar16[2];
            if ((iVar10 == 0) || (piVar16[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
            }
          }
          if (*(int *)(iVar25 + 0xc) != 0) {
            *(undefined1 *)(*(int *)(iVar25 + 0xc) + 0x1f0) = *(undefined1 *)(iVar25 + 0x2c);
          }
          iVar25 = (int)uStack_12c;
          if ((int)uStack_12c != 0) {
            uStack_12c = uStack_12c & 0xffffffff;
            unnamed_function_14769(iVar25);
          }
          iVar25 = (int)uStack_78;
          if ((int)uStack_78 != 0) {
            iVar10 = (int)uStack_78;
            if (uStack_78._4_4_ != 0) {
              iVar11 = (int)uStack_78 + -4;
              iVar10 = uStack_78._4_4_ << 3;
              do {
                piVar16 = *(int **)(iVar10 + iVar11);
                if ((piVar16 != (int *)0x0) &&
                   (iVar33 = piVar16[1], piVar16[1] = iVar33 + -1, iVar33 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
                  iVar33 = piVar16[2];
                  if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
                  }
                }
                iVar10 = iVar10 + -8;
              } while (iVar10 != 0);
              iVar10 = (int)uStack_78;
            }
            uStack_78 = CONCAT44(iVar25 - iVar10 >> 3,(int)uStack_78);
            unnamed_function_14769(iVar10);
          }
          if ((piVar17 != (int *)0x0) &&
             (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
            iVar25 = piVar17[2];
            if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            }
          }
          if ((piStack_54 != (int *)0x0) &&
             (iVar25 = piStack_54[1], piStack_54[1] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar25 = piStack_54[2];
            if ((iVar25 == 0) || (piStack_54[2] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
            }
          }
          if ((piStack_44 != (int *)0x0) &&
             (iVar25 = piStack_44[1], piStack_44[1] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar25 = piStack_44[2];
            if ((iVar25 == 0) || (piStack_44[2] = iVar25 + -1, iVar25 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
            }
          }
          uVar24 = 1;
        }
      }
    }
  }
  else {
    uVar24 = 0;
  }
  return uVar24;
}



/* F6620   WASM index 6620  Address 0x806d9d4b */

undefined8 * unnamed_function_6620(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar2 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6621   WASM index 6621  Address 0x806d9e6b */

undefined8 * unnamed_function_6621(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  if (-1 < *(char *)((int)param1 + 0x43)) {
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
    puVar1[7] = param1[7];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 7,*(undefined4 *)(param1 + 7),*(undefined4 *)((int)param1 + 0x3c));
  return puVar1;
}



/* F6622   WASM index 6622  Address 0x806d9f6b */

void unnamed_function_6622(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6571(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6623   WASM index 6623  Address 0x806d9f7b */

void unnamed_function_6623(int param1)

{
  int iStack_4;
  
  iStack_4 = param1 + 0xc;
  unnamed_function_6624(&iStack_4,*(undefined4 *)(param1 + 0x10));
  return;
}



/* F6624   WASM index 6624  Address 0x806d9fac */

void unnamed_function_6624(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6624(param1,(undefined4 *)*param2);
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



/* F6625   WASM index 6625  Address 0x806da040 */

void unnamed_function_6625(undefined4 *param1,char *param2,int *param3,int *param4)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iStack_5c;
  double dStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  iVar11 = 0;
  uVar12 = 0;
  uVar2 = 0;
  if (*param2 == '\0') {
    unnamed_function_2483(param1,param3,param4);
    return;
  }
  if ((*param4 != 0) ||
     (piVar5 = (int *)unnamed_function_1653(*(undefined4 *)(*param3 + 0xc),*(double *)(param4 + 1)),
     piVar5 == (int *)0x0)) {
    iVar7 = *param3;
    dVar13 = *(double *)(param4 + 1);
    iVar8 = *(int *)(iVar7 + 0xc);
    piVar5 = piVar1;
    if (iVar8 != 0) {
      if (cRam001e2328 == '\0') {
        _uRam001e2314 = ZEXT816(0);
        uRam001e2324 = 0x3f800000;
        unnamed_function_14685(0x7eb);
        cRam001e2328 = '\x01';
        iVar8 = *(int *)(iVar7 + 0xc);
      }
      uVar10 = uRam001e2314._4_4_;
      if ((uRam001e2314._4_4_ != 0) && (iRam001e2320 != 0)) {
        iStack_5c = iVar8;
        uVar3 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_5c,4);
        uVar15 = uVar3 & uVar10 - 1;
        uVar17 = popcnt(uVar10);
        if ((1 < uVar17) && (uVar15 = uVar3, uVar10 <= uVar3)) {
          uVar15 = uVar3 % uVar10;
        }
        piVar9 = *(int **)((int)uRam001e2314 + uVar15 * 4);
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          do {
            uVar16 = piVar9[1];
            if (uVar3 == uVar16) {
              if (piVar9[2] == iVar8) {
                if ((piVar9[4] != 0) &&
                   (piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar9[4]),
                   piVar4 != (int *)0x0)) {
                  if ((piVar9[3] == 0) ||
                     (((iVar8 = *(int *)(piVar9[3] + 0x18), iVar8 == 0 ||
                       (uVar10 = *(uint *)(iVar8 + 0x78), uVar10 == 0)) ||
                      (*(int *)(iVar8 + 0x80) == 0)))) goto code_r0x806da2d6;
                  uVar15 = 0;
                  if (dVar13 != 0.0) {
                    dStack_58 = dVar13;
                    uVar15 = export::_ZNSt3__213__hash_memoryEPKvm(&dStack_58,8);
                  }
                  uVar3 = uVar15 & uVar10 - 1;
                  uVar17 = popcnt(uVar10);
                  if ((1 < uVar17) && (uVar3 = uVar15, uVar10 <= uVar15)) {
                    uVar3 = uVar15 % uVar10;
                  }
                  piVar5 = *(int **)(*(int *)(iVar8 + 0x74) + uVar3 * 4);
                  if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                  goto code_r0x806da2d6;
                  goto code_r0x806da280;
                }
                break;
              }
            }
            else {
              if (uVar17 < 2) {
                uVar16 = uVar16 & uVar10 - 1;
              }
              else if (uVar10 <= uVar16) {
                uVar16 = uVar16 % uVar10;
              }
              if (uVar16 != uVar15) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    goto code_r0x806da31f;
  }
  goto code_r0x806da354;
code_r0x806da280:
  do {
    uVar16 = piVar5[1];
    if (uVar15 == uVar16) {
      if (*(double *)(piVar5 + 2) == dVar13) {
        piVar1 = piVar5 + 4;
        break;
      }
    }
    else {
      if (uVar17 < 2) {
        uVar16 = uVar16 & uVar10 - 1;
      }
      else if (uVar10 <= uVar16) {
        uVar16 = uVar16 % uVar10;
      }
      if (uVar16 != uVar3) break;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
code_r0x806da2d6:
  iVar8 = piVar4[1];
  piVar4[1] = iVar8 + -1;
  piVar5 = piVar1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar8 = piVar4[2];
    if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
code_r0x806da31f:
  if ((piVar5 == (int *)0x0) &&
     (piVar5 = (int *)unnamed_function_1653(*(undefined4 *)(*param3 + 0xc),*(double *)(param4 + 1)),
     piVar5 == (int *)0x0)) {
    iVar8 = 0;
    piVar5 = (int *)0x0;
    uVar14 = 0;
    goto code_r0x806da383;
  }
code_r0x806da354:
  iVar11 = *param3;
  iVar8 = param3[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar12 = piVar5[3];
  uVar2 = 1;
  uVar14 = *(undefined8 *)piVar5;
code_r0x806da383:
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x1792e4;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0x58,0,puVar6 + 4);
  param1[1] = puVar6;
  *param1 = puVar6 + 4;
  uStack_1c = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,uVar2);
  uStack_c = 0;
  uStack_50 = CONCAT44(iVar8,iVar11);
  uStack_48 = ZEXT48(piVar5);
  auStack_38._4_8_ = 0;
  auStack_38._0_4_ = uVar12;
  auStack_38._12_4_ = uStack_4;
  uStack_40 = uVar14;
  iStack_28 = iVar11;
  iStack_24 = iVar8;
  piStack_20 = piVar5;
  uStack_18 = uVar14;
  uStack_10 = uVar12;
  unnamed_function_1796(param1,&uStack_50);
  return;
}



/* F6626   WASM index 6626  Address 0x806da42b */

void unnamed_function_6626(int *param1,int *param2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  ulonglong *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  longlong *plVar17;
  int *piVar18;
  int *piVar19;
  undefined4 uVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  longlong *plVar27;
  int iVar28;
  int iVar29;
  char *pcStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 *puStack_c4;
  undefined8 uStack_c0;
  char *pcStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  char *pcStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  char *pcStack_90;
  int *piStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  int iStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  char cStack_14;
  char cStack_10;
  undefined8 uStack_8;
  
  puVar13 = (undefined4 *)*param1;
  if ((char)param2[9] == '\0') {
    unnamed_function_192(puVar13);
  }
  else {
    unnamed_function_2465(&iStack_58,*param2 + 0xc,param2[2]);
    iVar8 = iStack_58;
    if (iStack_58 == 0) {
      unnamed_function_192(puVar13);
    }
    else {
      piVar6 = (int *)export::_Znwm(0x5c);
      *piVar6 = 0x1978d4;
      piVar6[1] = 0;
      piVar6[2] = 0;
      piVar24 = piVar6 + 3;
      memory_fill(0,0x50,0,piVar24);
      if (*(char *)(iVar8 + 0x24) == '\x04') {
        piVar7 = *(int **)(iVar8 + 0x1c);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x1786ec;
        }
        if (piVar7[1] != 0) {
          iVar8 = piVar7[1] * 0x30;
          piVar7 = (int *)*piVar7;
          do {
            piVar14 = (int *)*piVar7;
            iVar23 = (int)*(char *)((int)piVar14 + 0xb);
            iVar22 = piVar14[1];
            if (-1 < iVar23) {
              iVar22 = iVar23;
            }
            if (iVar22 == 6) {
              piVar18 = (int *)*piVar14;
              if (-1 < iVar23) {
                piVar18 = piVar14;
              }
              if (*piVar18 == 0x614e5f6d && (short)piVar18[1] == 0x656d) {
                piVar7 = piVar7 + 2;
                goto code_r0x806da543;
              }
            }
            piVar7 = piVar7 + 0xc;
            iVar8 = iVar8 + -0x30;
          } while (iVar8 != 0);
        }
      }
      piVar7 = (int *)unnamed_function_2521();
code_r0x806da543:
      puVar15 = (undefined8 *)piVar7[5];
      if (puVar15 == (undefined8 *)0x0) {
        puVar15 = (undefined8 *)0x1786f8;
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        uStack_60 = *(int *)(puVar15 + 1);
        uStack_68 = *puVar15;
      }
      iVar22 = (int)uStack_60._3_1_;
      iVar8 = uStack_68._4_4_;
      if (-1 < iVar22) {
        iVar8 = iVar22;
      }
      pbVar16 = (byte *)uStack_68;
      iVar23 = uStack_68._4_4_;
      if (iVar8 != 0) {
        if (-1 < iVar22) {
          pbVar16 = (byte *)&uStack_68;
        }
        do {
          bVar1 = *pbVar16;
          bVar21 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar21 = bVar1;
          }
          *pbVar16 = bVar21;
          pbVar16 = pbVar16 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        pbVar16 = (byte *)uStack_68;
        iVar23 = uStack_68._4_4_;
      }
      iVar8 = uStack_60;
      uStack_68 = 0;
      uStack_60 = 0;
      if (*(char *)((int)piVar6 + 0x17) < '\0') {
        unnamed_function_14769(piVar6[3]);
        piVar6[5] = iVar8;
        piVar6[4] = iVar23;
        piVar6[3] = (int)pbVar16;
        if (uStack_60 < 0) {
          unnamed_function_14769((byte *)uStack_68);
        }
      }
      else {
        piVar6[5] = iVar8;
        piVar6[4] = iVar23;
        piVar6[3] = (int)pbVar16;
      }
      if (piStack_54 != (int *)0x0) {
        piStack_54[1] = piStack_54[1] + 1;
      }
      piVar6[0x13] = iStack_58;
      piVar7 = (int *)piVar6[0x14];
      piVar6[0x14] = (int)piStack_54;
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      pcStack_90 = (char *)(puVar13 + 4);
      auStack_80._0_4_ = puVar13[2];
      unnamed_function_1250(auStack_50,auStack_80,pcStack_90,&pcStack_90);
      piVar6[1] = piVar6[1] + 1;
      *(int **)(auStack_50._0_4_ + 0x1c) = piVar24;
      piVar7 = *(int **)(auStack_50._0_4_ + 0x20);
      *(int **)(auStack_50._0_4_ + 0x20) = piVar6;
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (*(char *)(puVar13 + 7) == '\x01') {
        unnamed_function_2861(&pcStack_90,param2);
        piVar6[1] = piVar6[1] + 1;
        uVar20 = *puVar13;
        iVar8 = puVar13[1];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        auStack_50._8_4_ = 0x1f4f;
        auStack_50._12_4_ = 0x1978e8;
        puVar10 = (undefined4 *)export::_Znwm(0x10);
        auVar4 = auStack_50;
        pcVar3 = pcStack_90;
        puVar10[3] = iVar8;
        puVar10[2] = uVar20;
        puVar10[1] = piVar6;
        *puVar10 = piVar24;
        auStack_50._0_4_ = puVar10;
        auVar5 = auStack_50;
        if (*pcStack_90 == '\x01') {
          if (pcStack_90[1] == '\0') {
            unnamed_function_6627(auStack_50,pcStack_90 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_90 + 0x1c) == *(int *)(pcStack_90 + 0x20)) {
            puVar11 = (ulonglong *)unnamed_function_180(pcStack_90 + 0x18,auStack_50);
          }
          else {
            puVar11 = (ulonglong *)
                      (*(int *)(pcStack_90 + 0x18) + *(int *)(pcStack_90 + 0x1c) * 0x10);
            *puVar11 = auStack_50._0_8_;
            auStack_50._8_4_ = auVar4._8_4_;
            *(undefined4 *)(puVar11 + 1) = auStack_50._8_4_;
            auStack_50._12_4_ = auVar4._12_4_;
            *(undefined4 *)((int)puVar11 + 0xc) = auStack_50._12_4_;
            if (*(int *)(auStack_50._12_4_ + 4) != 0) {
              auStack_50._8_4_ = 0;
              auStack_50._12_4_ = 0x1743cc;
              auVar5 = auStack_50;
            }
            auStack_50 = auVar5;
            puVar11 = puVar11 + 2;
          }
          *(int *)(pcVar3 + 0x1c) = (int)puVar11 - *(int *)(pcVar3 + 0x18) >> 4;
        }
        uVar20 = *puVar13;
        iVar8 = puVar13[1];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        iVar22 = 0x1978f8;
        auStack_80._8_4_ = 0x1f50;
        auStack_80._12_4_ = 0x1978f8;
        puVar13 = (undefined4 *)export::_Znwm(8);
        pcVar3 = pcStack_90;
        puVar13[1] = iVar8;
        *puVar13 = uVar20;
        auStack_80._0_4_ = puVar13;
        if (*pcStack_90 == '\x01') {
          if (pcStack_90[1] == '\x01') {
            unnamed_function_192(puVar13);
          }
        }
        else {
          if (*(int *)(pcStack_90 + 0x28) == *(int *)(pcStack_90 + 0x2c)) {
            puVar11 = (ulonglong *)unnamed_function_180(pcStack_90 + 0x24,auStack_80);
          }
          else {
            puVar11 = (ulonglong *)
                      (*(int *)(pcStack_90 + 0x24) + *(int *)(pcStack_90 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar11 + 0xc) = 0x1978f8;
            *puVar11 = auStack_80._0_8_;
            *(undefined4 *)(puVar11 + 1) = 0x1f50;
            auStack_80._8_4_ = 0;
            auStack_80._12_4_ = 0x1743cc;
            puVar11 = puVar11 + 2;
          }
          *(int *)(pcVar3 + 0x28) = (int)puVar11 - *(int *)(pcVar3 + 0x24) >> 4;
          iVar22 = auStack_80._12_4_;
        }
        if (*(uint *)(iVar22 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar22 + 4) * 4))(auStack_80._0_4_);
        }
        if (*(uint *)(auStack_50._12_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_50._12_4_ + 4) * 4))(auStack_50._0_4_);
        }
        if ((piStack_8c != (int *)0x0) &&
           (iVar8 = piStack_8c[1], piStack_8c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar8 = piStack_8c[2];
          if ((iVar8 == 0) || (piStack_8c[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
          }
        }
      }
      else {
        iVar8 = unnamed_function_6581(iStack_58,0x1340a5,0x12f5c5);
        if (iVar8 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          if (*(char *)(iVar8 + 0x24) == '\x04') {
            piVar7 = *(int **)(iVar8 + 0x1c);
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x1786ec;
            }
            if (piVar7[1] != 0) {
              iVar8 = piVar7[1] * 0x30;
              piVar7 = (int *)*piVar7;
              do {
                plVar27 = (longlong *)*piVar7;
                iVar23 = (int)*(char *)((int)plVar27 + 0xb);
                iVar22 = *(int *)((int)plVar27 + 4);
                if (-1 < iVar23) {
                  iVar22 = iVar23;
                }
                if (iVar22 == 9) {
                  plVar17 = *(longlong **)plVar27;
                  if (-1 < iVar23) {
                    plVar17 = plVar27;
                  }
                  if (*plVar17 == 0x7275747865545f6d && (char)plVar17[1] == 'e') {
                    piVar7 = piVar7 + 2;
                    goto code_r0x806daaf3;
                  }
                }
                piVar7 = piVar7 + 0xc;
                iVar8 = iVar8 + -0x30;
              } while (iVar8 != 0);
            }
          }
          piVar7 = (int *)unnamed_function_2521();
        }
code_r0x806daaf3:
        piVar14 = piStack_54;
        piVar6[1] = piVar6[1] + 1;
        if (piStack_54 != (int *)0x0) {
          piStack_54[1] = piStack_54[1] + 1;
        }
        iVar8 = *param2;
        piVar18 = (int *)param2[1];
        if (piVar18 != (int *)0x0) {
          piVar18[1] = piVar18[1] + 1;
        }
        iStack_70 = param2[6];
        auStack_80 = *(undefined1 (*) [16])(param2 + 2);
        iVar22 = param2[7];
        piVar19 = (int *)param2[8];
        if (piVar19 != (int *)0x0) {
          piVar19[1] = piVar19[1] + 1;
        }
        cVar2 = *(char *)((int)puVar13 + 0x1d);
        iVar23 = param2[9];
        piVar9 = (int *)export::_Znwm(0x34);
        *piVar9 = 0x17439c;
        *(undefined1 (*) [16])(piVar9 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar9 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(piVar9 + 9) = ZEXT816(0);
        if (*(char *)(iStack_58 + 0x24) == '\x04') {
          piVar25 = *(int **)(iStack_58 + 0x1c);
          if (piVar25 == (int *)0x0) {
            piVar25 = (int *)0x1786ec;
          }
          if (piVar25[1] != 0) {
            iVar26 = piVar25[1] * 0x30;
            puVar10 = (undefined4 *)*piVar25;
            do {
              plVar27 = (longlong *)*puVar10;
              iVar29 = (int)*(char *)((int)plVar27 + 0xb);
              iVar28 = *(int *)((int)plVar27 + 4);
              if (-1 < iVar29) {
                iVar28 = iVar29;
              }
              if (iVar28 == 8) {
                plVar17 = *(longlong **)plVar27;
                if (-1 < iVar29) {
                  plVar17 = plVar27;
                }
                if (*plVar17 == 0x7265646168535f6d) {
                  puVar10 = puVar10 + 2;
                  goto code_r0x806dac7b;
                }
              }
              puVar10 = puVar10 + 0xc;
              iVar26 = iVar26 + -0x30;
            } while (iVar26 != 0);
          }
        }
        puVar10 = (undefined4 *)unnamed_function_2521();
code_r0x806dac7b:
        unnamed_function_6625(&pcStack_a0,(int)puVar13 + 0x1e,param2,puVar10 + 2);
        piVar6[1] = piVar6[1] + 2;
        if (piVar14 != (int *)0x0) {
          piVar14[1] = piVar14[1] + 1;
        }
        if (piVar18 != (int *)0x0) {
          piVar18[1] = piVar18[1] + 1;
        }
        if (piVar19 != (int *)0x0) {
          piVar19[1] = piVar19[1] + 1;
        }
        piVar9[1] = piVar9[1] + 1;
        iStack_84 = 0x197948;
        uStack_88 = 0x1f51;
        auStack_30 = auStack_80;
        iStack_20 = iStack_70;
        piVar25 = piVar9 + 3;
        uStack_8 = CONCAT44(piVar9,piVar25);
        iStack_38 = iVar8;
        piStack_34 = piVar18;
        iStack_1c = iVar22;
        piStack_18 = piVar19;
        cStack_14 = (char)iVar23;
        cStack_10 = cVar2;
        pcStack_90 = (char *)export::_Znwm(0x50);
        *(int **)(pcStack_90 + 0xc) = piVar6;
        *(int **)(pcStack_90 + 8) = piVar24;
        *(int **)(pcStack_90 + 4) = piVar6;
        *(int **)pcStack_90 = piVar24;
        *(int **)(pcStack_90 + 0x14) = piVar14;
        *(int *)(pcStack_90 + 0x10) = iStack_58;
        *(int **)(pcStack_90 + 0x1c) = piVar18;
        *(int *)(pcStack_90 + 0x18) = iVar8;
        auStack_50 = ZEXT816(0);
        uStack_40 = 0;
        if (piVar18 != (int *)0x0) {
          piVar18[1] = piVar18[1] + 1;
        }
        *(int *)(pcStack_90 + 0x30) = iStack_70;
        *(undefined1 (*) [16])(pcStack_90 + 0x20) = auStack_80;
        *(int **)(pcStack_90 + 0x38) = piVar19;
        *(int *)(pcStack_90 + 0x34) = iVar22;
        if (piVar19 != (int *)0x0) {
          piVar19[1] = piVar19[1] + 1;
        }
        *(int **)(pcStack_90 + 0x4c) = piVar9;
        *(int **)(pcStack_90 + 0x48) = piVar25;
        pcStack_90[0x40] = cVar2;
        pcStack_90[0x3c] = (char)iVar23;
        uStack_8 = 0;
        unnamed_function_6629(auStack_50);
        pcVar3 = pcStack_a0;
        if (*pcStack_a0 == '\x01') {
          if (pcStack_a0[1] == '\0') {
            (**(code **)((ulonglong)uStack_88 * 4))(&pcStack_90,pcStack_a0 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_a0 + 0x40) == *(int *)(pcStack_a0 + 0x44)) {
            puVar15 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x3c,&pcStack_90);
          }
          else {
            puVar15 = (undefined8 *)
                      (*(int *)(pcStack_a0 + 0x3c) + *(int *)(pcStack_a0 + 0x40) * 0x10);
            *puVar15 = CONCAT44(piStack_8c,pcStack_90);
            *(uint *)(puVar15 + 1) = uStack_88;
            *(int *)((int)puVar15 + 0xc) = iStack_84;
            if (*(int *)(iStack_84 + 4) != 0) {
              uStack_88 = 0;
              iStack_84 = 0x1743cc;
            }
            puVar15 = puVar15 + 2;
          }
          *(int *)(pcVar3 + 0x40) = (int)puVar15 - *(int *)(pcVar3 + 0x3c) >> 4;
        }
        piVar9[1] = piVar9[1] + 1;
        auStack_50._8_4_ = 0x1f52;
        auStack_50._12_4_ = 0x197958;
        puVar10 = (undefined4 *)export::_Znwm(8);
        auVar4 = auStack_50;
        puVar10[1] = piVar9;
        *puVar10 = piVar25;
        auStack_50._0_4_ = puVar10;
        auVar5 = auStack_50;
        if (*pcStack_a0 == '\x01') {
          if (pcStack_a0[1] == '\x01') {
            unnamed_function_192(puVar10);
          }
        }
        else {
          if (*(int *)(pcStack_a0 + 0x4c) == *(int *)(pcStack_a0 + 0x50)) {
            puVar11 = (ulonglong *)unnamed_function_180(pcStack_a0 + 0x48,auStack_50);
          }
          else {
            puVar11 = (ulonglong *)
                      (*(int *)(pcStack_a0 + 0x48) + *(int *)(pcStack_a0 + 0x4c) * 0x10);
            *puVar11 = auStack_50._0_8_;
            auStack_50._8_4_ = auVar4._8_4_;
            *(undefined4 *)(puVar11 + 1) = auStack_50._8_4_;
            auStack_50._12_4_ = auVar4._12_4_;
            *(undefined4 *)((int)puVar11 + 0xc) = auStack_50._12_4_;
            if (*(int *)(auStack_50._12_4_ + 4) != 0) {
              auStack_50._8_4_ = 0;
              auStack_50._12_4_ = 0x1743cc;
              auVar5 = auStack_50;
            }
            auStack_50 = auVar5;
            puVar11 = puVar11 + 2;
          }
          *(int *)(pcStack_a0 + 0x4c) = (int)puVar11 - *(int *)(pcStack_a0 + 0x48) >> 4;
        }
        if (*(uint *)(auStack_50._12_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_50._12_4_ + 4) * 4))(auStack_50._0_4_);
        }
        if (*(uint *)(iStack_84 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(pcStack_90);
        }
        piVar12 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar8 = piStack_9c[1], piStack_9c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar8 = piVar12[2];
          if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        if (((piVar7 == (int *)0x0) || ((char)piVar7[9] != '\x03')) ||
           (*(double *)(piVar7 + 3) == 0.0)) {
          uVar20 = *puVar13;
          iVar8 = puVar13[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iStack_94 = 0x197968;
          uStack_98 = 0x1f53;
          pcStack_a0 = (char *)export::_Znwm(8);
          *(int *)(pcStack_a0 + 4) = iVar8;
          *(undefined4 *)pcStack_a0 = uVar20;
          if ((char)*piVar25 == '\x01') {
            if (*(char *)((int)piVar9 + 0xd) == '\0') {
              unnamed_function_192(pcStack_a0);
            }
          }
          else {
            if (piVar9[8] == piVar9[9]) {
              puVar15 = (undefined8 *)unnamed_function_180(piVar9 + 7,&pcStack_a0);
            }
            else {
              puVar15 = (undefined8 *)(piVar9[7] + piVar9[8] * 0x10);
              *puVar15 = CONCAT44(piStack_9c,pcStack_a0);
              *(undefined4 *)(puVar15 + 1) = uStack_98;
              *(int *)((int)puVar15 + 0xc) = iStack_94;
              if (*(int *)(iStack_94 + 4) != 0) {
                uStack_98 = 0;
                iStack_94 = 0x1743cc;
              }
              puVar15 = puVar15 + 2;
            }
            piVar9[8] = (int)puVar15 - piVar9[7] >> 4;
          }
          if (*(uint *)(iStack_94 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(pcStack_a0);
          }
        }
        else {
          piVar12 = (int *)export::_Znwm(0x34);
          *piVar12 = 0x17439c;
          *(undefined1 (*) [16])(piVar12 + 1) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar12 + 5) = ZEXT816(0);
          *(undefined1 (*) [16])(piVar12 + 9) = ZEXT816(0);
          unnamed_function_4007(&pcStack_d8,param2,piVar7,(uint)*(byte *)((int)puVar13 + 0x1d),0);
          piVar6[1] = piVar6[1] + 1;
          piVar12[1] = piVar12[1] + 1;
          iStack_94 = 0x197978;
          uStack_98 = 0x1f54;
          pcStack_a0 = (char *)export::_Znwm(0x10);
          pcVar3 = pcStack_d8;
          *(int **)(pcStack_a0 + 0xc) = piVar12;
          piVar7 = piVar12 + 3;
          *(int **)(pcStack_a0 + 8) = piVar7;
          *(int **)(pcStack_a0 + 4) = piVar6;
          *(int **)pcStack_a0 = piVar24;
          if (*pcStack_d8 == '\x01') {
            if (pcStack_d8[1] == '\0') {
              unnamed_function_6630(&pcStack_a0,pcStack_d8 + 4);
            }
          }
          else {
            if (*(int *)(pcStack_d8 + 0x1c) == *(int *)(pcStack_d8 + 0x20)) {
              puVar15 = (undefined8 *)unnamed_function_180(pcStack_d8 + 0x18,&pcStack_a0);
            }
            else {
              puVar15 = (undefined8 *)
                        (*(int *)(pcStack_d8 + 0x18) + *(int *)(pcStack_d8 + 0x1c) * 0x10);
              *puVar15 = CONCAT44(piStack_9c,pcStack_a0);
              *(undefined4 *)(puVar15 + 1) = uStack_98;
              *(int *)((int)puVar15 + 0xc) = iStack_94;
              if (*(int *)(iStack_94 + 4) != 0) {
                uStack_98 = 0;
                iStack_94 = 0x1743cc;
              }
              puVar15 = puVar15 + 2;
            }
            *(int *)(pcVar3 + 0x1c) = (int)puVar15 - *(int *)(pcVar3 + 0x18) >> 4;
          }
          piVar12[1] = piVar12[1] + 1;
          iStack_a4 = 0x197988;
          uStack_a8 = 0x1f55;
          puStack_b0 = (undefined4 *)export::_Znwm(8);
          puStack_b0[1] = piVar12;
          *puStack_b0 = piVar7;
          if (*pcStack_d8 == '\x01') {
            if (pcStack_d8[1] == '\x01') {
              unnamed_function_192(puStack_b0);
            }
          }
          else {
            if (*(int *)(pcStack_d8 + 0x28) == *(int *)(pcStack_d8 + 0x2c)) {
              puVar15 = (undefined8 *)unnamed_function_180(pcStack_d8 + 0x24,&puStack_b0);
            }
            else {
              puVar15 = (undefined8 *)
                        (*(int *)(pcStack_d8 + 0x24) + *(int *)(pcStack_d8 + 0x28) * 0x10);
              *puVar15 = CONCAT44(uStack_ac,puStack_b0);
              *(undefined4 *)(puVar15 + 1) = uStack_a8;
              *(int *)((int)puVar15 + 0xc) = iStack_a4;
              if (*(int *)(iStack_a4 + 4) != 0) {
                uStack_a8 = 0;
                iStack_a4 = 0x1743cc;
              }
              puVar15 = puVar15 + 2;
            }
            *(int *)(pcStack_d8 + 0x28) = (int)puVar15 - *(int *)(pcStack_d8 + 0x24) >> 4;
          }
          if (*(uint *)(iStack_a4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(puStack_b0);
          }
          if (*(uint *)(iStack_94 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(pcStack_a0);
          }
          piVar24 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar8 = piStack_d4[1], piStack_d4[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
            iVar8 = piVar24[2];
            if ((iVar8 == 0) || (piVar24[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
            }
          }
          piVar9[1] = piVar9[1] + 1;
          piVar12[1] = piVar12[1] + 1;
          puStack_c4 = (undefined4 *)export::_Znwm(0x10);
          puStack_c4[1] = piVar9;
          *puStack_c4 = piVar25;
          puStack_c4[3] = piVar12;
          puStack_c4[2] = piVar7;
          piVar9[1] = piVar9[1] + 1;
          piVar12[1] = piVar12[1] + 1;
          uStack_c0 = 0x200000002;
          unnamed_function_6982(&pcStack_b8,&puStack_c4);
          uVar20 = *puVar13;
          iVar8 = puVar13[1];
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          iStack_cc = 0x197998;
          uStack_d0 = 0x1f56;
          pcStack_d8 = (char *)export::_Znwm(8);
          *(int *)(pcStack_d8 + 4) = iVar8;
          *(undefined4 *)pcStack_d8 = uVar20;
          if (*pcStack_b8 == '\x01') {
            if (pcStack_b8[1] == '\0') {
              unnamed_function_192(pcStack_d8);
            }
          }
          else {
            if (*(int *)(pcStack_b8 + 0x14) == *(int *)(pcStack_b8 + 0x18)) {
              puVar15 = (undefined8 *)unnamed_function_180(pcStack_b8 + 0x10,&pcStack_d8);
            }
            else {
              puVar15 = (undefined8 *)
                        (*(int *)(pcStack_b8 + 0x10) + *(int *)(pcStack_b8 + 0x14) * 0x10);
              *puVar15 = CONCAT44(piStack_d4,pcStack_d8);
              *(undefined4 *)(puVar15 + 1) = uStack_d0;
              *(int *)((int)puVar15 + 0xc) = iStack_cc;
              if (*(int *)(iStack_cc + 4) != 0) {
                uStack_d0 = 0;
                iStack_cc = 0x1743cc;
              }
              puVar15 = puVar15 + 2;
            }
            *(int *)(pcStack_b8 + 0x14) = (int)puVar15 - *(int *)(pcStack_b8 + 0x10) >> 4;
          }
          if (*(uint *)(iStack_cc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(pcStack_d8);
          }
          if ((piStack_b4 != (int *)0x0) &&
             (iVar8 = piStack_b4[1], piStack_b4[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
            iVar8 = piStack_b4[2];
            if ((iVar8 == 0) || (piStack_b4[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
            }
          }
          puVar13 = puStack_c4;
          if (puStack_c4 != (undefined4 *)0x0) {
            if ((int)uStack_c0 != 0) {
              iVar8 = (int)uStack_c0 << 3;
              do {
                piVar24 = *(int **)((int)puVar13 + iVar8 + -4);
                if ((piVar24 != (int *)0x0) &&
                   (iVar22 = piVar24[1], piVar24[1] = iVar22 + -1, iVar22 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
                  iVar22 = piVar24[2];
                  if ((iVar22 == 0) || (piVar24[2] = iVar22 + -1, iVar22 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                  }
                }
                iVar8 = iVar8 + -8;
              } while (iVar8 != 0);
            }
            uStack_c0 = CONCAT44(uStack_c0._4_4_,(int)puVar13 - (int)puStack_c4 >> 3);
            unnamed_function_14769(puStack_c4);
          }
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar8 = piVar9[1];
          piVar9[1] = iVar8 + -1;
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar8 = piVar9[2];
            if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
        iVar8 = piVar9[1];
        piVar9[1] = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar8 = piVar9[2];
          if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if ((piVar19 != (int *)0x0) && (iVar8 = piVar19[1], piVar19[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar8 = piVar19[2];
          if ((iVar8 == 0) || (piVar19[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        if ((piVar18 != (int *)0x0) && (iVar8 = piVar18[1], piVar18[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar8 = piVar18[2];
          if ((iVar8 == 0) || (piVar18[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        if ((piVar14 != (int *)0x0) && (iVar8 = piVar14[1], piVar14[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar8 = piVar14[2];
          if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar8 = piVar6[1];
        piVar6[1] = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      iVar8 = piVar6[1];
      piVar6[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar8 = piStack_54[2];
      if ((iVar8 == 0) || (piStack_54[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
  }
  return;
}



/* F6627   WASM index 6627  Address 0x806db979 */

void unnamed_function_6627(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_8;
  
  piVar1 = (int *)*param1;
  if (*param2 == 0) {
    uStack_8._0_4_ = 0;
    uStack_8._4_4_ = (int *)0;
  }
  else {
    unnamed_function_2848(&uStack_8,param2);
  }
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + 0x48) = (undefined4)uStack_8;
  piVar3 = *(int **)(iVar2 + 0x4c);
  *(int **)(iVar2 + 0x4c) = uStack_8._4_4_;
  uStack_8 = 0;
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  unnamed_function_192(piVar1 + 2);
  return;
}



/* F6628   WASM index 6628  Address 0x806dba87 */

void unnamed_function_6628(int *param1,int param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [12];
  undefined1 uStack_54;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  if (*(char *)(param2 + 0x24) == '\0') {
    unnamed_function_192(piVar4 + 0x12);
  }
  else {
    unnamed_function_2834(&uStack_10,param2);
    iVar5 = *piVar4;
    if (*(char *)(iVar5 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar5 + 0x24));
    }
    *(undefined4 *)(iVar5 + 0x2c) = uStack_8;
    *(ulonglong *)(iVar5 + 0x24) = CONCAT44(piStack_c,uStack_10);
    unnamed_function_2838(auStack_60,param2);
    uStack_10 = CONCAT31(uStack_10._1_3_,auStack_60[0]);
    piStack_c = (int *)auStack_60._4_8_;
    uStack_8 = SUB84(auStack_60._4_8_,4);
    piStack_4 = (int *)CONCAT31(piStack_4._1_3_,uStack_54);
    iVar5 = *piVar4;
    *(ulonglong *)(iVar5 + 0x35) = CONCAT17(uStack_54,SUB87(auStack_60._4_8_,1));
    *(ulonglong *)(iVar5 + 0x30) = CONCAT44(piStack_c,uStack_10);
    iVar5 = unnamed_function_7424(*piVar4 + 0x24);
    if (iVar5 == 0) {
      unnamed_function_192(piVar4 + 0x12);
    }
    else {
      unnamed_function_6632(&uStack_10,piVar4 + 2,0x138f45,0x14);
      unnamed_function_6632(&uStack_8,piVar4 + 2,0x138f26,0x1c);
      puStack_24 = (undefined4 *)export::_Znwm(0x10);
      *puStack_24 = uStack_10;
      puStack_24[1] = piStack_c;
      uStack_1c = 2;
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      puStack_24[2] = uStack_8;
      puStack_24[3] = piStack_4;
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      iStack_20 = 2;
      unnamed_function_6982(&pcStack_18,&puStack_24);
      iVar5 = piVar4[0x12];
      iVar6 = piVar4[0x13];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iStack_2c = 0x197928;
      uStack_30 = 0x1f57;
      piStack_38 = (int *)export::_Znwm(8);
      pcVar2 = pcStack_18;
      piStack_38[1] = iVar6;
      *piStack_38 = iVar5;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\0') {
          unnamed_function_192(piStack_38);
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x14) == *(int *)(pcStack_18 + 0x18)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x10,&piStack_38);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x10) + *(int *)(pcStack_18 + 0x14) * 0x10);
          *puVar3 = CONCAT44(uStack_34,piStack_38);
          *(undefined4 *)(puVar3 + 1) = uStack_30;
          *(int *)((int)puVar3 + 0xc) = iStack_2c;
          if (*(int *)(iStack_2c + 4) != 0) {
            uStack_30 = 0;
            iStack_2c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar2 + 0x14) = (int)puVar3 - *(int *)(pcVar2 + 0x10) >> 4;
      }
      iVar5 = piVar4[0x12];
      iVar6 = piVar4[0x13];
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      iStack_3c = 0x197938;
      uStack_40 = 0x1f58;
      piStack_48 = (int *)export::_Znwm(8);
      piStack_48[1] = iVar6;
      *piStack_48 = iVar5;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\x01') {
          unnamed_function_192(piStack_48);
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&piStack_48);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
          *puVar3 = CONCAT44(uStack_44,piStack_48);
          *(undefined4 *)(puVar3 + 1) = uStack_40;
          *(int *)((int)puVar3 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcStack_18 + 0x20) = (int)puVar3 - *(int *)(pcStack_18 + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(piStack_48);
      }
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piStack_14[2];
        if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      puVar1 = puStack_24;
      if (puStack_24 != (undefined4 *)0x0) {
        if (iStack_20 != 0) {
          iVar5 = iStack_20 << 3;
          do {
            piVar4 = *(int **)((int)puVar1 + iVar5 + -4);
            if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
              iVar6 = piVar4[2];
              if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            iVar5 = iVar5 + -8;
          } while (iVar5 != 0);
        }
        iStack_20 = (int)puVar1 - (int)puStack_24 >> 3;
        unnamed_function_14769(puStack_24);
      }
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
  }
  return;
}



/* F6629   WASM index 6629  Address 0x806dbfa6 */

int unnamed_function_6629(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x4c);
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



/* F6630   WASM index 6630  Address 0x806dc1ac */

void unnamed_function_6630(int *param1,undefined4 *param2)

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
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  piVar5 = *(int **)(iVar3 + 0x10);
  *(int *)(iVar3 + 0x10) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_192(piVar2 + 2);
  return;
}



/* F6631   WASM index 6631  Address 0x806dc249 */

void unnamed_function_6631(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x58);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x50);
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
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return;
}



/* F6632   WASM index 6632  Address 0x806dc42f */

void unnamed_function_6632(undefined4 *param1,int *param2,undefined4 param3,int param4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_6581(param2[2],0x1340a5,param3);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x24) == '\x04') {
      piVar3 = *(int **)(iVar2 + 0x1c);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x1786ec;
      }
      if (piVar3[1] != 0) {
        iVar2 = piVar3[1] * 0x30;
        piVar3 = (int *)*piVar3;
        do {
          plVar6 = (longlong *)*piVar3;
          iVar10 = (int)*(char *)((int)plVar6 + 0xb);
          iVar8 = *(int *)((int)plVar6 + 4);
          if (-1 < iVar10) {
            iVar8 = iVar10;
          }
          if (iVar8 == 9) {
            plVar7 = *(longlong **)plVar6;
            if (-1 < iVar10) {
              plVar7 = plVar6;
            }
            if (*plVar7 == 0x7275747865545f6d && (char)plVar7[1] == 'e') {
              piVar3 = piVar3 + 2;
              goto code_r0x806dc4f8;
            }
          }
          piVar3 = piVar3 + 0xc;
          iVar2 = iVar2 + -0x30;
        } while (iVar2 != 0);
      }
    }
    piVar3 = (int *)unnamed_function_2521();
code_r0x806dc4f8:
    if (((char)piVar3[9] == '\x03') && (*(double *)(piVar3 + 3) != 0.0)) {
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x17439c;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      param1[1] = puVar4;
      puVar11 = puVar4 + 3;
      *param1 = puVar11;
      unnamed_function_4007(&pcStack_8,param2 + 4,piVar3,(uint)*(byte *)(param2 + 0xe),0);
      iVar2 = *param2;
      iVar8 = param2[1];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar4[1] = puVar4[1] + 1;
      iStack_c = 0x197908;
      uStack_10 = 0x1f59;
      piStack_18 = (int *)export::_Znwm(0x14);
      pcVar1 = pcStack_8;
      piStack_18[4] = (int)puVar4;
      piStack_18[3] = (int)puVar11;
      piStack_18[2] = param4;
      piStack_18[1] = iVar8;
      *piStack_18 = iVar2;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          uVar9 = *(undefined4 *)(pcStack_8 + 4);
          iVar8 = *(int *)(pcStack_8 + 8);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          }
          piVar3 = piStack_18 + 3;
          puVar12 = (undefined4 *)(param4 + iVar2);
          *puVar12 = uVar9;
          piVar13 = (int *)puVar12[1];
          puVar12[1] = iVar8;
          if ((piVar13 != (int *)0x0) && (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
            iVar2 = piVar13[2];
            if ((iVar2 == 0) || (piVar13[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
            }
          }
          unnamed_function_192(piVar3);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&piStack_18);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x197908;
          *puVar5 = CONCAT44(uStack_14,piStack_18);
          *(undefined4 *)(puVar5 + 1) = 0x1f59;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar1 + 0x1c) = (int)puVar5 - *(int *)(pcVar1 + 0x18) >> 4;
      }
      puVar4[1] = puVar4[1] + 1;
      iVar2 = 0x197918;
      iStack_1c = 0x197918;
      uStack_20 = 0x1f5a;
      puStack_28 = (undefined4 *)export::_Znwm(8);
      puStack_28[1] = puVar4;
      *puStack_28 = puVar11;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          unnamed_function_192(puStack_28);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_28);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar5 + 0xc) = 0x197918;
          *puVar5 = CONCAT44(uStack_24,puStack_28);
          *(undefined4 *)(puVar5 + 1) = 0x1f5a;
          iStack_1c = 0x1743cc;
          uStack_20 = 0;
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar5 - *(int *)(pcStack_8 + 0x24) >> 4;
        iVar2 = iStack_1c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_28);
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(piStack_18);
      }
      if (piStack_4 == (int *)0x0) {
        return;
      }
      iVar2 = piStack_4[1];
      piStack_4[1] = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 != 0) && (piStack_4[2] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      return;
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = puVar4;
  *param1 = puVar4 + 3;
  unnamed_function_192(param1);
  return;
}



/* F6633   WASM index 6633  Address 0x806dc8f9 */

void unnamed_function_6633(int *param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)*param1;
  puVar2 = (undefined4 *)(*piVar1 + piVar1[2]);
  uVar3 = *param2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *puVar2 = uVar3;
  piVar5 = (int *)puVar2[1];
  puVar2[1] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  unnamed_function_192(piVar1 + 3);
  return;
}



/* F6634   WASM index 6634  Address 0x806dc99c */

undefined4 * unnamed_function_6634(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 8) = *(undefined1 (*) [16])(param1 + 8);
  *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
  iVar2 = param1[0xe];
  puVar1[0xe] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 0xf) = *(undefined1 *)(param1 + 0xf);
  *(undefined1 *)(puVar1 + 0x10) = *(undefined1 *)(param1 + 0x10);
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F6635   WASM index 6635  Address 0x806dcab9 */

void unnamed_function_6635(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_6629(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F6636   WASM index 6636  Address 0x806dcaca */

undefined4 * unnamed_function_6636(undefined4 *param1)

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
  *(undefined1 *)((int)puVar1 + 0x1e) = *(undefined1 *)((int)param1 + 0x1e);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param1 + 7);
  return puVar1;
}



/* F6637   WASM index 6637  Address 0x806dcb7a */

undefined4 * unnamed_function_6637(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar5 = param1[1];
  puVar1[1] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar1[2] = param1[2];
  iVar5 = param1[3];
  puVar1[3] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar1[6] = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  uVar3 = param1[5];
  if (uVar3 != 0) {
    if (0xfffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar4 = param1[4];
    iVar5 = uVar3 << 4;
    uVar2 = export::_Znwm(iVar5);
    puVar1[6] = uVar3;
    puVar1[4] = uVar2;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,uVar4,uVar2);
    }
    puVar1[5] = uVar3;
  }
  *(undefined1 *)((int)puVar1 + 0x1e) = *(undefined1 *)((int)param1 + 0x1e);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param1 + 7);
  return puVar1;
}



/* F6638   WASM index 6638  Address 0x806dcc4d */

void unnamed_function_6638(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(int *)(param1 + 0x10) != 0) {
      *(undefined4 *)(param1 + 0x14) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x10));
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



/* F6639   WASM index 6639  Address 0x806dcd23 */

undefined4 * unnamed_function_6639(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  *param1 = 0x197a00;
  iVar1 = param1[0x28];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0x29] != 0) {
      iVar2 = param1[0x29] * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = param1[0x28];
    }
    param1[0x29] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  unnamed_function_951(param1 + 2);
  return param1;
}



/* F6640   WASM index 6640  Address 0x806dcdb1 */

void unnamed_function_6640(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  
  *param1 = 0x197a00;
  iVar1 = param1[0x28];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[0x29] != 0) {
      iVar2 = param1[0x29] * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = param1[0x28];
    }
    param1[0x29] = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  unnamed_function_951(param1 + 2);
  unnamed_function_14769(param1);
  return;
}



/* F6641   WASM index 6641  Address 0x806dce41 */

uint unnamed_function_6641(int param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = unnamed_function_172(param1 + 8,param2);
  if (iVar1 == 0) {
    iVar1 = unnamed_function_172(param1 + 0x1c,param2);
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* F6642   WASM index 6642  Address 0x806dce67 */

void unnamed_function_6642(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_390(param1 + 8,param2,param3);
  return;
}



/* F6643   WASM index 6643  Address 0x806dce76 */

void unnamed_function_6643(int param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_394(param1 + 8,param2,param3);
  return;
}



/* F6644   WASM index 6644  Address 0x806dce85 */

undefined4 unnamed_function_6644(int param1)

{
  return *(undefined4 *)(param1 + 0x30);
}



/* F6645   WASM index 6645  Address 0x806dce8d */

uint unnamed_function_6645(int param1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param1 + 0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)(**(double **)(iVar1 + 0xc) <= *(double *)(iVar1 + 0x18));
  }
  return uVar2;
}



/* F6646   WASM index 6646  Address 0x806dceae */

void unnamed_function_6646(int param1,double param2,undefined4 param3)

{
  unnamed_function_396(param1 + 8,param2,param3);
  return;
}



/* F6647   WASM index 6647  Address 0x806dcebd */

void unnamed_function_6647(undefined4 param1,int param2,undefined4 param3)

{
  unnamed_function_391(param1,param2 + 8,param3);
  return;
}



/* F6648   WASM index 6648  Address 0x806dcecd */

void unnamed_function_6648(int param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  unnamed_function_6649(param1,param2);
  iStack_4 = param1 + 8;
  uStack_10 = param2;
  unnamed_function_176(aiStack_c,&iStack_4,param2,&uStack_10);
  piVar1 = *(int **)(aiStack_c[0] + 0x18);
  *(undefined8 *)(aiStack_c[0] + 0x14) = *param3;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6649   WASM index 6649  Address 0x806dcf75 */

void unnamed_function_6649(int param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *param2_00;
  int param3;
  undefined4 *param1_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  int iStack_8;
  
  iVar6 = 0;
  iVar2 = *(int *)(param1 + 0xa4);
  iVar3 = iVar2 * 0xc;
  iVar4 = *(int *)(param1 + 0xa0);
  if (iVar2 == 0) {
code_r0x806dd015:
    if (iVar6 != iVar3) {
      return;
    }
  }
  else {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar6) {
      param2_00 = param2;
    }
    param3 = param2[1];
    if (-1 < iVar6) {
      param3 = iVar6;
    }
    iVar6 = 0;
    do {
      puVar5 = (undefined4 *)(iVar6 + iVar4);
      iVar7 = (int)*(char *)((int)puVar5 + 0xb);
      iVar1 = puVar5[1];
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      if (param3 == iVar1) {
        param1_00 = (undefined4 *)*puVar5;
        if (-1 < iVar7) {
          param1_00 = puVar5;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar1 == 0) goto code_r0x806dd015;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar3 != iVar6);
  }
  puStack_14 = (undefined8 *)(iVar3 + iVar4);
  iStack_8 = param1 + 0xa0;
  ppuStack_10 = &puStack_14;
  piStack_c = param2;
  if (*(int *)(param1 + 0xa8) == iVar2) {
    unnamed_function_174(&ppuStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_14,*param2,param2[1]);
    }
    else {
      *(int *)(puStack_14 + 1) = param2[2];
      *puStack_14 = *(undefined8 *)param2;
    }
    puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  *(int *)(param1 + 0xa4) = ((int)puStack_14 - *(int *)(param1 + 0xa0)) / 0xc;
  return;
}



/* F6650   WASM index 6650  Address 0x806dd0c6 */

void unnamed_function_6650(int param1,undefined4 param2,undefined8 *param3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  unnamed_function_6649(param1,param2);
  iStack_4 = param1 + 0x1c;
  uStack_10 = param2;
  unnamed_function_968(aiStack_c,&iStack_4,param2,&uStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x1c) = 0;
  iVar1 = *(int *)(aiStack_c[0] + 0x20);
  *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1743cc;
  uVar2 = *(uint *)(iVar1 + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
  }
  *(undefined8 *)(aiStack_c[0] + 0x14) = *param3;
  *(undefined8 *)(aiStack_c[0] + 0x1c) = param3[1];
  *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  *(undefined4 *)(param3 + 1) = 0;
  return;
}



/* F6651   WASM index 6651  Address 0x806dd15a */

void unnamed_function_6651(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar3 = *(uint *)(param2 + 0xa4);
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = *(int *)(param2 + 0xa0);
    iVar2 = export::_Znwm(uVar3 * 0xc);
    param1[2] = uVar3;
    *param1 = iVar2;
    iVar1 = 0;
    do {
      param1_00 = (undefined8 *)(iVar1 + iVar2);
      puVar5 = (undefined8 *)(iVar1 + iVar4);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar5 + 1);
        *param1_00 = *puVar5;
      }
      iVar1 = iVar1 + 0xc;
    } while (uVar3 * 0xc != iVar1);
    param1[1] = iVar1 / 0xc;
  }
  return;
}



/* F6652   WASM index 6652  Address 0x806dd20f */

void unnamed_function_6652(int param1,undefined4 param2)

{
  unnamed_function_393(param1 + 8,param2);
  return;
}



/* F6653   WASM index 6653  Address 0x806dd21c */

int unnamed_function_6653(int param1)

{
  return param1 + 8;
}



/* F6654   WASM index 6654  Address 0x806dd224 */

void unnamed_function_6654(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4788;
  unnamed_function_6655(&uStack_4,uRam001e478c);
  return;
}



/* F6655   WASM index 6655  Address 0x806dd257 */

void unnamed_function_6655(undefined4 param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6655(param1,(undefined4 *)*param2);
    piVar1 = (int *)param2[5];
    param2[5] = 0;
    puVar2 = (undefined4 *)param2[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
    }
    unnamed_function_14769(param2);
    param2 = puVar2;
  }
  return;
}



/* F6656   WASM index 6656  Address 0x806dd29c */

void unnamed_function_6656(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e4794;
  unnamed_function_6657(&uStack_4,uRam001e4798);
  return;
}



/* F6657   WASM index 6657  Address 0x806dd2cf */

void unnamed_function_6657(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_6657(param1,(undefined4 *)*param2);
    param1_01 = param2[5];
    param2[5] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_6695(param1_01);
      unnamed_function_14769(param1_00);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F6658   WASM index 6658  Address 0x806dd310 */

void unnamed_function_6658(int *param1,int *param2)

{
  undefined8 *param1_00;
  uint uVar1;
  undefined8 *puVar2;
  int param1_01;
  int iVar3;
  
  if ((char)param1[3] == '\x01') {
    if (param1 != param2) {
      unnamed_function_674(param1,*param2,*param2 + param2[1] * 0xc,param2[1]);
      return;
    }
  }
  else {
    param1[0] = 0;
    param1[1] = 0;
    param1[2] = 0;
    uVar1 = param2[1];
    if (uVar1 != 0) {
      if (0x15555555 < uVar1) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar2 = (undefined8 *)*param2;
      param1_01 = uVar1 * 0xc;
      param1_00 = (undefined8 *)export::_Znwm(param1_01);
      param1[2] = uVar1;
      param1[1] = 0;
      *param1 = (int)param1_00;
      iVar3 = -(int)param1_00;
      do {
        if (*(char *)((int)puVar2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (param1_00,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
        }
        else {
          *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar2 + 1);
          *param1_00 = *puVar2;
        }
        iVar3 = iVar3 + -0xc;
        param1_00 = (undefined8 *)((int)param1_00 + 0xc);
        puVar2 = (undefined8 *)((int)puVar2 + 0xc);
        param1_01 = param1_01 + -0xc;
      } while (param1_01 != 0);
      param1[1] = -(*param1 + iVar3) / 0xc;
    }
    *(undefined1 *)(param1 + 3) = 1;
  }
  return;
}



/* F6659_npc_clips   WASM index 6659  Address 0x806dd414 */

void unnamed_function_6659(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_215(param1,0x1e4738);
  return;
}



/* F6660_npc_dongSignature   WASM index 6660  Address 0x806dd422 */

void unnamed_function_6660(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double param3_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uStack_10 = 1;
  uStack_14 = 0x12f853;
  uStack_28 = 0x10012f853;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uStack_18 = 1;
  uStack_1c = 0x12e198;
  uStack_30 = 0x10012e198;
  uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar3 = 0;
    uVar4 = 0;
  }
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  param3_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param3_00 = 0.0;
  }
  unnamed_function_6708(&uStack_c,(double)CONCAT44(uVar4,uVar3),param3_00);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 3) = uStack_c;
  puVar2[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar2 + 3;
  return;
}



/* F6661_npc_preloadIndex   WASM index 6661  Address 0x806dd530 */

void unnamed_function_6661(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  unnamed_function_6704(&pcStack_8);
  iStack_c = 0x197a68;
  uStack_10 = 0x200d;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_6687();
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      iVar1 = unnamed_function_180(pcStack_8 + 0x10,auStack_18);
    }
    else {
      iVar1 = *(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10;
      *(undefined4 *)(iVar1 + 0xc) = 0x197a68;
      *(undefined4 *)(iVar1 + 8) = 0x200d;
      iVar1 = iVar1 + 0x10;
    }
    *(int *)(pcStack_8 + 0x14) = iVar1 - *(int *)(pcStack_8 + 0x10) >> 4;
  }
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
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6662_npc_setIndexSource   WASM index 6662  Address 0x806dd678 */

void unnamed_function_6662(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  int iVar3;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_20 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_20);
  iVar2 = unnamed_function_7010(param1_00);
  iVar3 = iRam001e47f4;
  if (iVar2 == 0) {
    iStack_c = 0x1743cc;
    uStack_10 = 0x200b;
  }
  else {
    iStack_c = 0x197ad4;
    uStack_10 = 0x200c;
  }
  iRam001e47f4 = 0x1743cc;
  uRam001e47f0 = 0;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))((undefined4)uRam001e47e8);
  }
  piVar1 = piRam001e47dc;
  uRam001e47e8 = CONCAT44(uStack_14,uStack_18);
  uRam001e47f0 = uStack_10;
  iRam001e47f4 = iStack_c;
  uStack_10 = 0;
  iStack_c = 0x1743cc;
  uRam001e47d8 = 0;
  piRam001e47dc = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e47e4;
  uRam001e47e0 = 0;
  piRam001e47e4 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6663_npc_model_create   WASM index 6663  Address 0x806dd885 */

void unnamed_function_6663(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  double dStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar1 = uRam001de078;
  uRam001de078 = uRam001de078 + 1;
  uStack_14 = 6;
  uStack_18 = 0x131e61;
  uStack_50 = 0x600131e61;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_50);
  uVar11 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
  if (1 < (byte)(*pcVar4 - 1U)) {
    uVar11 = 0;
  }
  unnamed_function_2326(&uStack_10,uVar11);
  uVar11 = export::_Znwm(0x88);
  uStack_58 = uStack_10;
  uStack_8 = uStack_10;
  uStack_10 = 0;
  iVar5 = unnamed_function_6548(uVar11,&uStack_58);
  piVar10 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar8 = piVar10[2];
    if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  *(undefined4 *)(iVar5 + 0x40) = 0;
  iVar8 = *(int *)(iVar5 + 0x44);
  *(undefined4 *)(iVar5 + 0x44) = 0x1743cc;
  uVar9 = *(uint *)(iVar8 + 4);
  if (uVar9 != 0) {
    (**(code **)((ulonglong)uVar9 * 4))(*(undefined4 *)(iVar5 + 0x38));
  }
  *(undefined4 *)(iVar5 + 0x44) = 0x197af4;
  *(undefined4 *)(iVar5 + 0x40) = 0x2011;
  *(uint *)(iVar5 + 0x38) = uVar1;
  puVar6 = puRam001e478c;
  if (puRam001e478c == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x1e478c;
    puVar3 = (undefined8 *)0x1e478c;
  }
  else {
    do {
      while (puVar2 = puVar6, uVar1 < *(uint *)(puVar2 + 2)) {
        puVar6 = *(undefined8 **)puVar2;
        puVar3 = puVar2;
        if (*(undefined8 **)puVar2 == (undefined8 *)0x0) goto code_r0x806dda1c;
      }
      if (*(uint *)(puVar2 + 2) == uVar1) goto code_r0x806dda7f;
      puVar6 = *(undefined8 **)((int)puVar2 + 4);
    } while (*(undefined8 **)((int)puVar2 + 4) != (undefined8 *)0x0);
    puVar3 = (undefined8 *)((int)puVar2 + 4);
  }
code_r0x806dda1c:
  puVar6 = (undefined8 *)export::_Znwm(0x18);
  *puVar6 = 0;
  *(undefined8 **)puVar3 = puVar6;
  *(undefined4 *)((int)puVar6 + 0x14) = 0;
  *(uint *)(puVar6 + 2) = uVar1;
  *(undefined8 **)(puVar6 + 1) = puVar2;
  piVar10 = (int *)*piRam001e4788;
  if ((int *)*piRam001e4788 == (int *)0x0) {
    piVar10 = piRam001e4788;
  }
  piRam001e4788 = piVar10;
  unnamed_function_395(puRam001e478c,puVar6);
  iRam001e4790 = iRam001e4790 + 1;
  puVar2 = puVar6;
code_r0x806dda7f:
  piVar10 = *(int **)((int)puVar2 + 0x14);
  *(int *)((int)puVar2 + 0x14) = iVar5;
  if (piVar10 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 4) * 4))(piVar10);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x174360;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar7;
  *(undefined4 **)(param1 + 0x20) = puVar7 + 3;
  uStack_1c = 1;
  uStack_20 = 0x13daef;
  uStack_48 = 2;
  uStack_38 = 0;
  dStack_80 = (double)uVar1;
  auStack_30 = ZEXT816(0);
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_60 = 0x10013daef;
  uStack_88 = CONCAT71(uStack_47,2);
  dStack_40 = dStack_80;
  unnamed_function_7016(param1,&uStack_60,&uStack_88);
  return;
}



/* F6664_npc_model_load   WASM index 6664  Address 0x806ddb9a */

void unnamed_function_6664(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint auStack_c [2];
  char cStack_1;
  
  uStack_10 = 1;
  uStack_14 = 0x13daef;
  uStack_68 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (piRam001e478c != (int *)0x0) {
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    piVar6 = piRam001e478c;
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    do {
      while ((uint)piVar6[4] <= uVar5) {
        if (uVar5 == piVar6[4]) {
          if ((piVar6 != (int *)0x1e478c) && (iVar7 = piVar6[5], iVar7 != 0)) {
            uStack_18 = 3;
            uStack_1c = 0x1384fa;
            uStack_70 = 0x3001384fa;
            pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
            uStack_28 = 4;
            uStack_2c = 0x147e89;
            cVar1 = *pcVar2;
            dVar8 = *(double *)(pcVar2 + 8);
            uStack_78 = 0x400147e89;
            uVar3 = unnamed_function_7014(param3,&uStack_78);
            iStack_30 = 0x1743cc;
            uStack_34 = 0x12a;
            unnamed_function_6557(&pcStack_24,iVar7,uVar3,auStack_3c);
            pcVar2 = pcStack_24;
            uVar3 = (undefined4)(longlong)dVar8;
            if (1 < (byte)(cVar1 - 1U)) {
              uVar3 = 0;
            }
            uStack_50 = CONCAT44(uVar3,uVar5);
            iStack_44 = 0x197b14;
            uStack_48 = 0x2012;
            if (*pcStack_24 == '\x01') {
              if (pcStack_24[1] == '\0') {
                auStack_c[0] = auStack_c[0] & 0xffffff00;
                cStack_1 = '\0';
                unnamed_function_6692(&uStack_50,(uint)(byte)pcStack_24[2],auStack_c);
                if (cStack_1 < '\0') {
                  unnamed_function_14769(auStack_c[0]);
                }
              }
            }
            else {
              if (*(int *)(pcStack_24 + 0x14) == *(int *)(pcStack_24 + 0x18)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x10,&uStack_50);
              }
              else {
                puVar4 = (undefined8 *)
                         (*(int *)(pcStack_24 + 0x10) + *(int *)(pcStack_24 + 0x14) * 0x10);
                *puVar4 = CONCAT44(uVar3,uVar5);
                *(undefined4 *)(puVar4 + 1) = 0x2012;
                *(undefined4 *)((int)puVar4 + 0xc) = 0x197b14;
                if (iRam00197b18 != 0) {
                  uStack_48 = 0;
                  iStack_44 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcVar2 + 0x14) = (int)puVar4 - *(int *)(pcVar2 + 0x10) >> 4;
            }
            uStack_60 = CONCAT44(uVar3,uVar5);
            iStack_54 = 0x197b24;
            uStack_58 = 0x2013;
            if (*pcStack_24 == '\x01') {
              if (pcStack_24[1] == '\x01') {
                unnamed_function_6692(&uStack_60,0,pcStack_24 + 4);
              }
            }
            else {
              if (*(int *)(pcStack_24 + 0x20) == *(int *)(pcStack_24 + 0x24)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x1c,&uStack_60);
              }
              else {
                puVar4 = (undefined8 *)
                         (*(int *)(pcStack_24 + 0x1c) + *(int *)(pcStack_24 + 0x20) * 0x10);
                *puVar4 = CONCAT44(uVar3,uVar5);
                *(undefined4 *)(puVar4 + 1) = 0x2013;
                *(undefined4 *)((int)puVar4 + 0xc) = 0x197b24;
                if (iRam00197b28 != 0) {
                  uStack_58 = 0;
                  iStack_54 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcStack_24 + 0x20) = (int)puVar4 - *(int *)(pcStack_24 + 0x1c) >> 4;
            }
            if (*(uint *)(iStack_54 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined4)uStack_60);
            }
            if (*(uint *)(iStack_44 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
            }
            if ((piStack_20 != (int *)0x0) &&
               (iVar7 = piStack_20[1], piStack_20[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
              iVar7 = piStack_20[2];
              if ((iVar7 == 0) || (piStack_20[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
              }
            }
            if (*(uint *)(iStack_30 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(auStack_3c[0]);
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x806ddf5f;
          }
          goto code_r0x806ddc43;
        }
        piVar6 = (int *)piVar6[1];
        if (piVar6 == (int *)0x0) goto code_r0x806ddc43;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
code_r0x806ddc43:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x806ddf5f:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6665_npc_model_clear   WASM index 6665  Address 0x806ddf82 */

void unnamed_function_6665(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e478c) && (piVar3[5] != 0)) {
            unnamed_function_6550(piVar3[5]);
          }
          goto code_r0x806de025;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806de025;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806de025:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6666_npc_model_dispose   WASM index 6666  Address 0x806de064 */

void unnamed_function_6666(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *param2_00;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uStack_8 = 1;
  uStack_c = 0x13daef;
  uStack_18 = 0x10013daef;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_18);
  uStack_4 = (uint)(longlong)*(double *)(pcVar3 + 8);
  param2_00 = piRam001e478c;
  if (1 < (byte)(*pcVar3 - 1U)) {
    uStack_4 = 0;
  }
joined_r0x806de0c8:
  do {
    if (param2_00 == (int *)0x0) {
code_r0x806de199:
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      return;
    }
    if (uStack_4 < (uint)param2_00[4]) {
      param2_00 = (int *)*param2_00;
      goto joined_r0x806de0c8;
    }
    if (uStack_4 == param2_00[4]) {
      if (param2_00 != (int *)0x1e478c) {
        piVar4 = param2_00;
        piVar2 = (int *)param2_00[1];
        if ((int *)param2_00[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar4[2];
            bVar1 = piVar4 != (int *)*piVar5;
            piVar4 = piVar5;
          } while (bVar1);
        }
        else {
          do {
            piVar5 = piVar2;
            piVar2 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
        if (param2_00 != piRam001e4788) {
          piVar5 = piRam001e4788;
        }
        piRam001e4788 = piVar5;
        iRam001e4790 = iRam001e4790 + -1;
        unnamed_function_867(piRam001e478c,param2_00);
        piVar4 = (int *)param2_00[5];
        param2_00[5] = 0;
        if (piVar4 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
        }
        unnamed_function_14769(param2_00);
      }
      goto code_r0x806de199;
    }
    param2_00 = (int *)param2_00[1];
  } while( true );
}



/* F6667_npc_model_setVisible   WASM index 6667  Address 0x806de1d8 */

void unnamed_function_6667(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_18 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if (piRam001e478c != (int *)0x0) {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar4 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    do {
      while ((uint)piVar4[4] <= uVar3) {
        if (uVar3 == piVar4[4]) {
          if ((piVar4 != (int *)0x1e478c) && (iVar5 = piVar4[5], iVar5 != 0)) {
            uStack_c = 2;
            uStack_10 = 0x13a1d1;
            uStack_20 = 0x20013a1d1;
            uVar2 = unnamed_function_7014(param3,&uStack_20);
            uVar2 = unnamed_function_7010(uVar2);
            *(char *)(iVar5 + 0x2c) = (char)uVar2;
            if (*(int *)(iVar5 + 0xc) != 0) {
              *(char *)(*(int *)(iVar5 + 0xc) + 0x1f0) = (char)uVar2;
            }
          }
          goto code_r0x806de2b7;
        }
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x806de2b7;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x806de2b7:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6668_npc_model_setHit   WASM index 6668  Address 0x806de2f6 */

void unnamed_function_6668(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int param1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *param3_00;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_38 = 0x10013daef;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_38);
  if (piRam001e478c != (int *)0x0) {
    uVar5 = (uint)(longlong)*(double *)(pcVar3 + 8);
    piVar6 = piRam001e478c;
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar5 = 0;
    }
    do {
      while ((uint)piVar6[4] <= uVar5) {
        if (uVar5 == piVar6[4]) {
          if ((piVar6 != (int *)0x1e478c) && (param1_00 = piVar6[5], param1_00 != 0)) {
            uStack_c = 5;
            uStack_10 = 0x137288;
            uStack_40 = 0x500137288;
            pcVar3 = (char *)unnamed_function_7014(param3,&uStack_40);
            pcVar4 = (char *)unnamed_function_7012(pcVar3,0);
            uVar7 = *(undefined8 *)(pcVar4 + 8);
            cVar1 = *pcVar4;
            pcVar4 = (char *)unnamed_function_7012(pcVar3,1);
            uVar8 = *(undefined8 *)(pcVar4 + 8);
            cVar2 = *pcVar4;
            pcVar4 = (char *)unnamed_function_7012(pcVar3,2);
            uStack_2c = 6;
            uStack_30 = 0x1317eb;
            uVar9 = (undefined4)uVar7;
            uVar10 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if (1 < (byte)(cVar1 - 1U)) {
              uVar9 = 0;
              uVar10 = 0;
            }
            uStack_28 = CONCAT44(uVar10,uVar9);
            uStack_48 = 0x6001317eb;
            uVar9 = (undefined4)uVar8;
            uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
            if (1 < (byte)(cVar2 - 1U)) {
              uVar9 = 0;
              uVar10 = 0;
            }
            uStack_20 = CONCAT44(uVar10,uVar9);
            uVar9 = (undefined4)*(undefined8 *)(pcVar4 + 8);
            uVar10 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
            if (1 < (byte)(*pcVar4 - 1U)) {
              uVar9 = 0;
              uVar10 = 0;
            }
            uStack_18 = CONCAT44(uVar10,uVar9);
            pcVar4 = (char *)unnamed_function_7014(param3,&uStack_48);
            uVar9 = (undefined4)*(undefined8 *)(pcVar4 + 8);
            uVar10 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
            if (1 < (byte)(*pcVar4 - 1U)) {
              uVar9 = 0;
              uVar10 = 0;
            }
            param3_00 = &uStack_28;
            if (*pcVar3 != '\x04') {
              param3_00 = (undefined8 *)0x0;
            }
            unnamed_function_6582(param1_00,(double)CONCAT44(uVar10,uVar9),param3_00);
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x806de4f2;
          }
          goto code_r0x806de39d;
        }
        piVar6 = (int *)piVar6[1];
        if (piVar6 == (int *)0x0) goto code_r0x806de39d;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
code_r0x806de39d:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x806de4f2:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6669_npc_model_hasAnim   WASM index 6669  Address 0x806de515 */

void unnamed_function_6669(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_38 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e478c) && (piVar3 = (int *)piVar3[5], piVar3 != (int *)0x0)) {
            uStack_1c = 4;
            uStack_20 = 0x1439bf;
            uStack_40 = 0x4001439bf;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
            uStack_21 = 0;
            auStack_2c[0] = 0;
            puVar4 = *(undefined8 **)(pcVar1 + 0x10);
            if (*pcVar1 != '\x03') {
              puVar4 = (undefined8 *)auStack_2c;
            }
            if (*(char *)((int)puVar4 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_18,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
            }
            else {
              iStack_10 = *(int *)(puVar4 + 1);
              uStack_18 = *puVar4;
            }
            uVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,&uStack_18);
            *(undefined8 *)(param1 + 0x10) = 0;
            *param1 = 1;
            *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
            *(double *)(param1 + 8) = (double)uVar2;
            if (-1 < iStack_10) {
              return;
            }
            unnamed_function_14769((undefined4)uStack_18);
            return;
          }
          goto code_r0x806de68f;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806de68f;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806de68f:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6670_npc_model_playAnim   WASM index 6670  Address 0x806de6d1 */

void unnamed_function_6670(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_54 [11];
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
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
  
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_98 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_98);
  if (piRam001e478c != (int *)0x0) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar5 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    do {
      while ((uint)piVar5[4] <= uVar4) {
        if (uVar4 == piVar5[4]) {
          if ((piVar5 != (int *)0x1e478c) && (piVar5 = (int *)piVar5[5], piVar5 != (int *)0x0)) {
            uStack_44 = 4;
            uStack_48 = 0x1439bf;
            uStack_a0 = 0x4001439bf;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_a0);
            uStack_49 = 0;
            auStack_54[0] = 0;
            puVar6 = *(undefined8 **)(pcVar1 + 0x10);
            if (*pcVar1 != '\x03') {
              puVar6 = (undefined8 *)auStack_54;
            }
            if (*(char *)((int)puVar6 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_40,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
            }
            else {
              iStack_38 = *(int *)(puVar6 + 1);
              uStack_40 = *puVar6;
            }
            uStack_4 = 4;
            uStack_8 = 0x145584;
            uStack_70 = 0;
            uStack_88 = 0;
            auStack_90[0] = 0;
            auStack_68 = ZEXT816(0);
            uStack_a8 = 0x400145584;
            iVar2 = unnamed_function_7015(param3,&uStack_a8);
            if (iVar2 != 0) {
              uStack_c = 4;
              uStack_10 = 0x145584;
              auStack_90[0] = 1;
              uStack_b0 = 0x400145584;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_b0);
              uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
              uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
              if (1 < (byte)(*pcVar1 - 1U)) {
                uVar3 = 0;
                uVar7 = 0;
              }
              uStack_88 = CONCAT44(uVar7,uVar3);
            }
            uStack_14 = 4;
            uStack_18 = 0x1456aa;
            uStack_b8 = 0x4001456aa;
            uVar3 = unnamed_function_7014(param3,&uStack_b8);
            uVar3 = unnamed_function_7010(uVar3);
            uStack_1c = 7;
            uStack_20 = 0x131100;
            uStack_80 = (undefined1)uVar3;
            uStack_c0 = 0x700131100;
            uVar3 = unnamed_function_7014(param3,&uStack_c0);
            uVar3 = unnamed_function_7010(uVar3);
            uStack_24 = 6;
            uStack_28 = 0x133eeb;
            uStack_7f = (undefined1)uVar3;
            uStack_c8 = 0x600133eeb;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_c8);
            uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
            uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
            if (1 < (byte)(*pcVar1 - 1U)) {
              uVar3 = 0;
              uVar7 = 0;
            }
            uStack_78 = CONCAT44(uVar7,uVar3);
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5,&uStack_40,auStack_90);
            if (iStack_38 < 0) {
              unnamed_function_14769((undefined4)uStack_40);
            }
          }
          goto code_r0x806de98c;
        }
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x806de98c;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
code_r0x806de98c:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6671_npc_model_playAdditiveOnceAnim   WASM index 6671  Address 0x806de9cc */

void unnamed_function_6671(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_40 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e478c) && (piVar3 = (int *)piVar3[5], piVar3 != (int *)0x0)) {
            uStack_1c = 4;
            uStack_20 = 0x1439bf;
            uStack_48 = 0x4001439bf;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
            uStack_21 = 0;
            auStack_2c[0] = 0;
            puVar4 = *(undefined8 **)(pcVar1 + 0x10);
            if (*pcVar1 != '\x03') {
              puVar4 = (undefined8 *)auStack_2c;
            }
            if (*(char *)((int)puVar4 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_18,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
            }
            else {
              iStack_10 = *(int *)(puVar4 + 1);
              uStack_18 = *puVar4;
            }
            uStack_30 = 5;
            uStack_34 = 0x13782b;
            uStack_50 = 0x50013782b;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
            uVar5 = 0x68;
            if ((byte)(*pcVar1 - 1U) < 2) {
              uVar5 = (int)(longlong)*(double *)(pcVar1 + 8);
            }
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x14) * 4))(piVar3,&uStack_18,uVar5);
            if (iStack_10 < 0) {
              unnamed_function_14769((undefined4)uStack_18);
            }
          }
          goto code_r0x806deb53;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806deb53;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806deb53:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6672_npc_model_curAnim   WASM index 6672  Address 0x806deb93 */

void unnamed_function_6672(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *param3_00;
  undefined4 *puVar2;
  byte bVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  uint uStack_14;
  char *pcStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_28 = 0x10013daef;
  param3_00 = (char *)unnamed_function_7014(param3,&uStack_28);
  if (piRam001e478c != (int *)0x0) {
    cVar1 = *param3_00;
    piVar4 = piRam001e478c;
    param3_00 = (char *)(longlong)*(double *)(param3_00 + 8);
    if (1 < (byte)(cVar1 - 1U)) {
      param3_00 = (char *)0x0;
    }
    do {
      while ((char *)piVar4[4] <= param3_00) {
        if (param3_00 == (char *)piVar4[4]) {
          if ((piVar4 != (int *)0x1e478c) && (piVar4 = (int *)piVar4[5], piVar4 != (int *)0x0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0xc) * 4))(&uStack_14,piVar4);
            param3_00 = pcStack_10;
            bVar3 = uStack_c._3_1_;
            goto code_r0x806dec67;
          }
          goto code_r0x806dec56;
        }
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x806dec56;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x806dec56:
  uStack_14 = uStack_14 & 0xffffff00;
  uStack_c = uStack_c & 0xffffff;
  bVar3 = 0;
code_r0x806dec67:
  pcVar5 = param3_00;
  if (-1 < (char)bVar3) {
    pcVar5 = (char *)(uint)bVar3;
  }
  if (pcVar5 == (char *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if (-1 < (char)bVar3) {
      uStack_18 = uStack_c;
      uStack_20 = CONCAT44(pcStack_10,uStack_14);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,uStack_14,param3_00);
    }
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar2;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined8 *)(puVar2 + 3) = uStack_20;
    puVar2[5] = uStack_18;
    *(undefined4 **)param1[1] = puVar2 + 3;
    uStack_20 = 0;
    uStack_18 = 0;
  }
  if ((int)uStack_c < 0) {
    unnamed_function_14769(uStack_14);
  }
  return;
}



/* F6673_npc_model_animOverrun   WASM index 6673  Address 0x806ded7a */

void unnamed_function_6673(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e478c) && (piVar3 = (int *)piVar3[5], piVar3 != (int *)0x0)) {
            uVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3);
            dVar4 = (double)uVar2;
          }
          goto code_r0x806dee2a;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806dee2a;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806dee2a:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6674_npc_model_clips   WASM index 6674  Address 0x806dee61 */

void unnamed_function_6674(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_20;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_20 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  if (piRam001e478c != (int *)0x0) {
    uVar3 = (uint)(longlong)*(double *)(pcVar2 + 8);
    piVar4 = piRam001e478c;
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar3 = 0;
    }
    do {
      while ((uint)piVar4[4] <= uVar3) {
        if (uVar3 == piVar4[4]) {
          if (((piVar4 != (int *)0x1e478c) && (piVar4[5] != 0)) &&
             (piVar4 = *(int **)(piVar4[5] + 0x1c), piVar4 != (int *)0x0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x2c) * 4))(&uStack_14,piVar4);
            goto code_r0x806def2e;
          }
          goto code_r0x806def1f;
        }
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x806def1f;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x806def1f:
  uStack_c = 0;
  uStack_14 = 0;
code_r0x806def2e:
  unnamed_function_215(param1,&uStack_14);
  iVar1 = (int)uStack_14;
  if ((int)uStack_14 != 0) {
    iVar5 = (int)uStack_14;
    if (uStack_14._4_4_ != 0) {
      iVar5 = uStack_14._4_4_ * 0xc;
      do {
        iVar6 = iVar1 + iVar5;
        if (*(char *)(iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      iVar5 = (int)uStack_14;
    }
    uStack_14 = CONCAT44((iVar1 - iVar5) / 0xc,(int)uStack_14);
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F6675_npc_model_injectEndEvents   WASM index 6675  Address 0x806defb1 */

void unnamed_function_6675(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_28;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_28 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar4 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar4[4] <= uVar2) {
        if (uVar2 == piVar4[4]) {
          if (((piVar4 != (int *)0x1e478c) && (iVar3 = piVar4[5], iVar3 != 0)) &&
             (piVar4 = *(int **)(iVar3 + 0x1c), piVar4 != (int *)0x0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x2c) * 4))(&iStack_14,piVar4);
            if (iStack_10 != 0) {
              iVar7 = iStack_10 * 0xc;
              iVar6 = iStack_14;
              do {
                (**(code **)((ulonglong)*(uint *)(**(int **)(iVar3 + 0x1c) + 0x20) * 4))
                          (&iStack_1c,*(int **)(iVar3 + 0x1c),iVar6);
                if (iStack_1c != 0) {
                  unnamed_function_6512(iStack_1c);
                }
                piVar4 = piStack_18;
                if ((piStack_18 != (int *)0x0) &&
                   (iVar5 = piStack_18[1], piStack_18[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
                  iVar5 = piVar4[2];
                  if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                  }
                }
                iVar6 = iVar6 + 0xc;
                iVar7 = iVar7 + -0xc;
              } while (iVar7 != 0);
            }
            iVar3 = iStack_14;
            if (iStack_14 != 0) {
              if (iStack_10 != 0) {
                iVar6 = iStack_10 * 0xc;
                do {
                  iVar7 = iVar6 + iVar3;
                  if (*(char *)(iVar7 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar7 + -0xc));
                  }
                  iVar6 = iVar6 + -0xc;
                } while (iVar6 != 0);
              }
              iStack_10 = (iVar3 - iStack_14) / 0xc;
              unnamed_function_14769(iStack_14);
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x806df1ca;
          }
          goto code_r0x806df05f;
        }
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) goto code_r0x806df05f;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
code_r0x806df05f:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x806df1ca:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6676_npc_model_update   WASM index 6676  Address 0x806df1ec */

void unnamed_function_6676(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_18 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if (piRam001e478c != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e478c) && (param1_00 = piVar3[5], param1_00 != 0)) {
            uStack_10 = 0x1338f5;
            uStack_c = 2;
            uStack_20 = 0x2001338f5;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
            uVar4 = (undefined4)*(undefined8 *)(pcVar1 + 8);
            uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
            if (1 < (byte)(*pcVar1 - 1U)) {
              uVar4 = 0;
              uVar5 = 0;
            }
            unnamed_function_6589(param1_00,(double)CONCAT44(uVar5,uVar4));
          }
          goto code_r0x806df2d2;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806df2d2;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806df2d2:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6677_npc_model_info   WASM index 6677  Address 0x806df311 */

void unnamed_function_6677(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_148 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_148);
  if (piRam001e478c == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar4 = piRam001e478c;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    do {
      while (uVar3 < (uint)piVar4[4]) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) {
          iVar5 = 0;
          goto code_r0x806df3c1;
        }
      }
      if (uVar3 == piVar4[4]) {
        if (piVar4 == (int *)0x1e478c) {
          iVar5 = 0;
        }
        else {
          iVar5 = piVar4[5];
        }
        goto code_r0x806df3c1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    iVar5 = 0;
  }
code_r0x806df3c1:
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  if (iVar5 != 0) {
    uStack_38 = 1;
    uStack_c = 6;
    uStack_10 = 0x147343;
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    auStack_160 = ZEXT816(0);
    uStack_168 = 0;
    uStack_170 = 0x3ff0000000000000;
    if (*(int *)(iVar5 + 0xc) == 0) {
      uStack_170 = 0;
    }
    uStack_178 = CONCAT71(uStack_37,1);
    uStack_150 = 0x600147343;
    uStack_30 = uStack_170;
    unnamed_function_7016(param1,&uStack_150,&uStack_178);
    uStack_3c = 6;
    uStack_40 = 0x144557;
    if (*(char *)(iVar5 + 0x2b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24));
    }
    else {
      iStack_70 = *(undefined4 *)(iVar5 + 0x28);
      uStack_78 = *(undefined8 *)(iVar5 + 0x20);
    }
    uStack_60 = 0;
    uStack_68 = 3;
    puStack_54 = (undefined4 *)export::_Znwm(0x18);
    *puStack_54 = 0x174328;
    *(undefined8 *)(puStack_54 + 1) = 0;
    puStack_54[5] = iStack_70;
    *(undefined8 *)(puStack_54 + 3) = uStack_78;
    auStack_190 = ZEXT816(0);
    puStack_58 = puStack_54 + 3;
    uStack_78 = 0;
    iStack_70 = 0;
    auStack_1a8._1_7_ = uStack_67;
    auStack_1a8[0] = uStack_68;
    auStack_1a8._8_8_ = uStack_60;
    uStack_180 = CONCAT44(uStack_3c,uStack_40);
    uStack_198 = CONCAT44(puStack_54,puStack_58);
    auStack_50 = auStack_190;
    unnamed_function_7016(param1,&uStack_180,auStack_1a8);
    if (iStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    uStack_a8 = 2;
    uStack_7c = 8;
    uStack_80 = 0x152cf7;
    uStack_98 = 0;
    auStack_90 = ZEXT816(0);
    uStack_1d0 = *(undefined8 *)(iVar5 + 0x30);
    auStack_1c0 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = CONCAT71(uStack_a7,2);
    uStack_1b0 = 0x800152cf7;
    uStack_a0 = uStack_1d0;
    unnamed_function_7016(param1,&uStack_1b0,&uStack_1d8);
    auStack_c0 = ZEXT816(0);
    uStack_d8 = 1;
    uStack_ac = 7;
    uStack_b0 = 0x14467c;
    uStack_c8 = 0;
    uStack_1e8 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    dStack_200 = (double)*(byte *)(iVar5 + 0x2c);
    uStack_208 = CONCAT71(uStack_d7,1);
    uStack_1e0 = 0x70014467c;
    dStack_d0 = dStack_200;
    unnamed_function_7016(param1,&uStack_1e0,&uStack_208);
    uStack_dc = 5;
    uStack_e0 = 0x1385be;
    iVar6 = *(int *)(iVar5 + 0xc);
    if (iVar6 == 0) {
      uStack_e8 = 0;
      uStack_f8 = 0;
      uStack_f0 = 0;
      auStack_108 = ZEXT816(0);
      uStack_240 = 0x5001385be;
      uStack_268 = 0;
      auStack_260 = ZEXT816(0);
      auStack_250 = ZEXT816(0);
      unnamed_function_7016(param1,&uStack_240,&uStack_268);
    }
    else {
      piStack_10c = *(int **)(iVar5 + 0x10);
      if (piStack_10c != (int *)0x0) {
        piStack_10c[1] = piStack_10c[1] + 1;
      }
      iStack_110 = iVar6;
      uVar3 = unnamed_function_2324(&iStack_110);
      auStack_108[0] = 2;
      uStack_f8 = 0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_228 = 0;
      auStack_220 = ZEXT816(0);
      dStack_230 = (double)uVar3;
      auStack_108._8_8_ = dStack_230;
      uStack_210 = CONCAT44(uStack_dc,uStack_e0);
      uStack_238 = auStack_108._0_8_;
      unnamed_function_7016(param1,&uStack_210,&uStack_238);
      piVar4 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar6 = piStack_10c[1], piStack_10c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    uStack_140 = 2;
    uStack_114 = 9;
    uStack_118 = 0x134981;
    uStack_130 = 0;
    auStack_128 = ZEXT816(0);
    auStack_280 = ZEXT816(0);
    uStack_288 = 0;
    dStack_290 = (double)*(int *)(iVar5 + 0x54);
    uStack_298 = CONCAT71(uStack_13f,2);
    uStack_270 = 0x900134981;
    dStack_138 = dStack_290;
    unnamed_function_7016(param1,&uStack_270,&uStack_298);
  }
  return;
}



/* F6678_npc_anim_create   WASM index 6678  Address 0x806df9a0 */

void unnamed_function_6678(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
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
  
  uStack_4 = 5;
  uStack_8 = 0x13c1a9;
  uStack_58 = 0x50013c1a9;
  iVar7 = unnamed_function_7015(param3,&uStack_58);
  if (iVar7 != 0) {
    uStack_c = 5;
    uStack_10 = 0x13c1a9;
    uStack_70 = 0x50013c1a9;
    pcVar8 = (char *)unnamed_function_7014(param3,&uStack_70);
    if (piRam001e478c != (int *)0x0) {
      uVar18 = (uint)(longlong)*(double *)(pcVar8 + 8);
      piVar17 = piRam001e478c;
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar18 = 0;
      }
      do {
        while ((uint)piVar17[4] <= uVar18) {
          if (uVar18 == piVar17[4]) {
            if (piVar17 != (int *)0x1e478c) {
              iVar7 = piVar17[5];
              goto code_r0x806e0080;
            }
            goto code_r0x806e0085;
          }
          piVar17 = (int *)piVar17[1];
          if (piVar17 == (int *)0x0) goto code_r0x806e0085;
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    goto code_r0x806e0085;
  }
  uStack_14 = 7;
  uStack_18 = 0x137ff0;
  uStack_60 = 0x700137ff0;
  iVar7 = unnamed_function_7015(param3,&uStack_60);
  if (iVar7 == 0) goto code_r0x806e0085;
  uStack_1c = 7;
  uStack_20 = 0x137ff0;
  uStack_68 = 0x700137ff0;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_68);
  uVar18 = (uint)(longlong)*(double *)(pcVar8 + 8);
  if (1 < (byte)(*pcVar8 - 1U)) {
    uVar18 = 0;
  }
  uVar20 = 0;
  unnamed_function_405(&iStack_a8,uVar18);
  if (iStack_a8 == 0) {
    iVar7 = 0;
  }
  else {
    if (cRam001e2358 == '\0') {
      auRam001e2344 = ZEXT816(0);
      fRam001e2354 = 1.0;
      unnamed_function_14685(0x855);
      cRam001e2358 = '\x01';
    }
    uVar14 = auRam001e2344._4_4_;
    if (auRam001e2344._4_4_ != 0) {
      uVar13 = popcnt(auRam001e2344._4_4_);
      if (uVar13 < 2) {
        uVar20 = auRam001e2344._4_4_ - 1 & uVar18;
      }
      else {
        uVar20 = uVar18;
        if (auRam001e2344._4_4_ <= uVar18) {
          uVar20 = uVar18 % auRam001e2344._4_4_;
        }
      }
      piVar17 = *(int **)(auRam001e2344._0_4_ + uVar20 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        do {
          uVar21 = piVar17[1];
          if (uVar18 == uVar21) {
            if (piVar17[2] == uVar18) {
              piVar9 = piVar17 + 3;
              puVar12 = (undefined4 *)piVar17[3];
              if (puVar12 == (undefined4 *)0x0) goto code_r0x806dff74;
              goto code_r0x806dffb2;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar21 = uVar21 & auRam001e2344._4_4_ - 1;
            }
            else if (auRam001e2344._4_4_ <= uVar21) {
              uVar21 = uVar21 % auRam001e2344._4_4_;
            }
            if (uVar20 != uVar21) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
    piVar9 = (int *)export::_Znwm(0x10);
    piVar9[3] = 0;
    piVar9[2] = uVar18;
    piVar9[1] = uVar18;
    *piVar9 = 0;
    if (fRam001e2354 * (float)uVar14 < (float)(auRam001e2344._12_4_ + 1)) {
      uVar20 = 2;
      uVar13 = (uint)((uVar14 & uVar14 - 1) != 0 || uVar14 < 3) | uVar14 << 1;
      uVar21 = (uint)CEIL((float)(auRam001e2344._12_4_ + 1) / fRam001e2354);
      if (uVar13 <= uVar21) {
        uVar13 = uVar21;
      }
      if ((uVar13 != 1) && (uVar20 = uVar13, (uVar13 & uVar13 - 1) != 0)) {
        uVar20 = export::_ZNSt3__212__next_primeEm(uVar13);
        uVar14 = auRam001e2344._4_4_;
      }
      if (uVar14 < uVar20) {
code_r0x806dfd28:
        if (0x3fffffff < uVar20) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar10 = export::_Znwm(uVar20 << 2);
        bVar1 = false;
code_r0x806dfd40:
        iVar7 = auRam001e2344._0_4_;
        auRam001e2344._0_4_ = uVar10;
        if (iVar7 != 0) {
          unnamed_function_14769(iVar7);
        }
        auVar2 = auRam001e2344;
        iVar7 = auRam001e2344._0_4_;
        auRam001e2344._4_4_ = uVar20;
        auVar3 = auRam001e2344;
        if (!bVar1) {
          if (uVar20 << 2 != 0) {
            memory_fill(0,uVar20 << 2,0,auRam001e2344._0_4_);
          }
          auRam001e2344._8_4_ = auVar2._8_4_;
          piVar17 = auRam001e2344._8_4_;
          if (auRam001e2344._8_4_ != (int *)0x0) {
            uVar14 = auRam001e2344._8_4_[1];
            uVar13 = popcnt(uVar20);
            if (uVar13 < 2) {
              uVar14 = uVar14 & uVar20 - 1;
            }
            else if (uVar20 <= uVar14) {
              uVar14 = uVar14 % uVar20;
            }
            auRam001e2344 = auVar3;
            *(undefined4 *)(auRam001e2344._0_4_ + uVar14 * 4) = 0x1e234c;
            piVar15 = (int *)*piVar17;
            auVar3 = auRam001e2344;
            if (piVar15 != (int *)0x0) {
              do {
                uVar21 = piVar15[1];
                if (uVar13 < 2) {
                  uVar21 = uVar21 & uVar20 - 1;
                }
                else if (uVar20 <= uVar21) {
                  uVar21 = uVar21 % uVar20;
                }
                piVar5 = piVar15;
                if (uVar21 != uVar14) {
                  piVar16 = (int *)(iVar7 + uVar21 * 4);
                  if (*piVar16 == 0) {
                    *piVar16 = (int)piVar17;
                    uVar14 = uVar21;
                  }
                  else {
                    *piVar17 = *piVar15;
                    *piVar15 = *(int *)*piVar16;
                    *(int **)*piVar16 = piVar15;
                    piVar5 = piVar17;
                  }
                }
                piVar15 = (int *)*piVar5;
                piVar17 = piVar5;
                auVar3 = auRam001e2344;
              } while (piVar15 != (int *)0x0);
            }
          }
        }
      }
      else {
        auVar3 = auRam001e2344;
        if (uVar20 < uVar14) {
          uVar13 = (uint)CEIL((float)auRam001e2344._12_4_ / fRam001e2354);
          if ((uVar14 < 3) || (uVar21 = popcnt(uVar14), 1 < uVar21)) {
            uVar13 = export::_ZNSt3__212__next_primeEm(uVar13);
          }
          else {
            iVar7 = clz(uVar13 - 1);
            if (1 < uVar13) {
              uVar13 = 1 << (0x20U - iVar7 & 0x1f);
            }
          }
          if (uVar20 <= uVar13) {
            uVar20 = uVar13;
          }
          auVar3 = auRam001e2344;
          if (uVar20 < uVar14) {
            if (uVar20 != 0) goto code_r0x806dfd28;
            uVar20 = 0;
            uVar10 = 0;
            bVar1 = true;
            goto code_r0x806dfd40;
          }
        }
      }
      auRam001e2344 = auVar3;
      uVar14 = auRam001e2344._4_4_;
      if ((auRam001e2344._4_4_ & auRam001e2344._4_4_ - 1) == 0) {
        uVar20 = auRam001e2344._4_4_ - 1 & uVar18;
      }
      else {
        uVar20 = uVar18;
        if (auRam001e2344._4_4_ <= uVar18) {
          uVar20 = uVar18 % auRam001e2344._4_4_;
        }
      }
    }
    iVar7 = auRam001e2344._0_4_;
    puVar12 = (undefined4 *)(auRam001e2344._0_4_ + uVar20 * 4);
    piVar17 = (int *)*puVar12;
    if (piVar17 == (int *)0x0) {
      iVar19 = (int)auRam001e2344._8_4_;
      *piVar9 = (int)auRam001e2344._8_4_;
      auRam001e2344._8_4_ = piVar9;
      *puVar12 = 0x1e234c;
      if (iVar19 != 0) {
        uVar18 = *(uint *)(iVar19 + 4);
        if ((uVar14 & uVar14 - 1) == 0) {
          uVar18 = uVar14 - 1 & uVar18;
        }
        else if (uVar14 <= uVar18) {
          uVar18 = uVar18 % uVar14;
        }
        *(int **)(iVar7 + uVar18 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar17;
      *piVar17 = (int)piVar9;
    }
    auRam001e2344._12_4_ = auRam001e2344._12_4_ + 1;
    piVar9 = piVar9 + 3;
code_r0x806dff74:
    puVar12 = (undefined4 *)export::_Znwm(0xc);
    *(undefined8 *)(puVar12 + 1) = 0;
    *puVar12 = 0x17a9ec;
    piVar17 = (int *)*piVar9;
    *piVar9 = (int)puVar12;
    if (piVar17 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 4) * 4))(piVar17);
      puVar12 = (undefined4 *)*piVar9;
    }
code_r0x806dffb2:
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[2] = piStack_a4[2] + 1;
    }
    puVar12[1] = iStack_a8;
    piVar17 = (int *)puVar12[2];
    puVar12[2] = piStack_a4;
    if ((piVar17 != (int *)0x0) &&
       ((iVar7 = piVar17[2], iVar7 == 0 || (piVar17[2] = iVar7 + -1, iVar7 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
    iVar7 = *piVar9;
  }
  if ((piStack_a4 != (int *)0x0) &&
     (iVar19 = piStack_a4[1], piStack_a4[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar19 = piStack_a4[2];
    if ((iVar19 == 0) || (piStack_a4[2] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
code_r0x806e0080:
  uVar18 = uRam001de078;
  if (iVar7 != 0) {
    uRam001de078 = uRam001de078 + 1;
    uVar10 = export::_Znwm(0x60);
    iVar7 = unnamed_function_6514(uVar10,iVar7);
    *(undefined4 *)(iVar7 + 0x4c) = 0x2014;
    uVar10 = *(undefined4 *)(iVar7 + 0x44);
    *(uint *)(iVar7 + 0x44) = uVar18;
    iVar19 = *(int *)(iVar7 + 0x50);
    *(undefined4 *)(iVar7 + 0x50) = 0x197c14;
    uVar20 = *(uint *)(iVar19 + 4);
    if (uVar20 != 0) {
      (**(code **)((ulonglong)uVar20 * 4))(uVar10);
    }
    puVar11 = puRam001e4798;
    if (puRam001e4798 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x1e4798;
      puVar6 = (undefined8 *)0x1e4798;
    }
    else {
      do {
        while (puVar4 = puVar11, *(uint *)(puVar4 + 2) <= uVar18) {
          if (*(uint *)(puVar4 + 2) == uVar18) goto code_r0x806e01d9;
          puVar11 = *(undefined8 **)((int)puVar4 + 4);
          if (*(undefined8 **)((int)puVar4 + 4) == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)((int)puVar4 + 4);
            goto code_r0x806e0176;
          }
        }
        puVar11 = *(undefined8 **)puVar4;
        puVar6 = puVar4;
      } while (*(undefined8 **)puVar4 != (undefined8 *)0x0);
    }
code_r0x806e0176:
    puVar11 = (undefined8 *)export::_Znwm(0x18);
    *puVar11 = 0;
    *(undefined8 **)puVar6 = puVar11;
    *(undefined4 *)((int)puVar11 + 0x14) = 0;
    *(uint *)(puVar11 + 2) = uVar18;
    *(undefined8 **)(puVar11 + 1) = puVar4;
    piVar17 = (int *)*piRam001e4794;
    if ((int *)*piRam001e4794 == (int *)0x0) {
      piVar17 = piRam001e4794;
    }
    piRam001e4794 = piVar17;
    unnamed_function_395(puRam001e4798,puVar11);
    iRam001e479c = iRam001e479c + 1;
    puVar4 = puVar11;
code_r0x806e01d9:
    iVar19 = *(int *)((int)puVar4 + 0x14);
    *(int *)((int)puVar4 + 0x14) = iVar7;
    if (iVar19 != 0) {
      uVar10 = unnamed_function_6695(iVar19);
      unnamed_function_14769(uVar10);
    }
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x174360;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar12;
    *(undefined4 **)param1[2] = puVar12 + 3;
    uStack_24 = 1;
    uStack_28 = 0x13daef;
    uStack_50 = 2;
    uStack_40 = 0;
    dStack_98 = (double)uVar18;
    auStack_38 = ZEXT816(0);
    uStack_90 = 0;
    auStack_88 = ZEXT816(0);
    uStack_78 = 0x10013daef;
    uStack_a0 = CONCAT71(uStack_4f,2);
    dStack_48 = dStack_98;
    unnamed_function_7016(param1,&uStack_78,&uStack_a0);
    return;
  }
code_r0x806e0085:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6679_npc_anim_dispose   WASM index 6679  Address 0x806e02ed */

void unnamed_function_6679(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 param1_00;
  uint uVar5;
  int *param2_00;
  int param1_01;
  int *piVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e4798 != (int *)0x0) {
    uVar5 = (uint)(longlong)*(double *)(pcVar4 + 8);
    param2_00 = piRam001e4798;
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
    }
    do {
      while (uVar5 < (uint)param2_00[4]) {
        param2_00 = (int *)*param2_00;
        if (param2_00 == (int *)0x0) goto code_r0x806e040d;
      }
      if (uVar5 == param2_00[4]) {
        if (param2_00 != (int *)0x1e4798) {
          piVar3 = param2_00;
          piVar2 = (int *)param2_00[1];
          if ((int *)param2_00[1] == (int *)0x0) {
            do {
              piVar6 = (int *)piVar3[2];
              bVar1 = piVar3 != (int *)*piVar6;
              piVar3 = piVar6;
            } while (bVar1);
          }
          else {
            do {
              piVar6 = piVar2;
              piVar2 = (int *)*piVar6;
            } while ((int *)*piVar6 != (int *)0x0);
          }
          if (param2_00 != piRam001e4794) {
            piVar6 = piRam001e4794;
          }
          piRam001e4794 = piVar6;
          iRam001e479c = iRam001e479c + -1;
          unnamed_function_867(piRam001e4798,param2_00);
          param1_01 = param2_00[5];
          param2_00[5] = 0;
          if (param1_01 != 0) {
            param1_00 = unnamed_function_6695(param1_01);
            unnamed_function_14769(param1_00);
          }
          unnamed_function_14769(param2_00);
        }
        break;
      }
      param2_00 = (int *)param2_00[1];
    } while (param2_00 != (int *)0x0);
  }
code_r0x806e040d:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6680_npc_anim_call   WASM index 6680  Address 0x806e044c */

void unnamed_function_6680(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  int iVar14;
  double dVar15;
  undefined8 uVar16;
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  int iStack_118;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [11];
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 (*pauStack_40) [16];
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_98 = 0x10013daef;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_98);
  if (piRam001e4798 != (int *)0x0) {
    uVar8 = (uint)(longlong)*(double *)(pcVar4 + 8);
    piVar9 = piRam001e4798;
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar8 = 0;
    }
    do {
      while ((uint)piVar9[4] <= uVar8) {
        if (uVar8 == piVar9[4]) {
          if ((piVar9 != (int *)0x1e4798) && (iVar10 = piVar9[5], iVar10 != 0)) {
            uStack_44 = 6;
            uStack_48 = 0x145e0a;
            uStack_a0 = 0x600145e0a;
            pcVar4 = (char *)unnamed_function_7014(param3,&uStack_a0);
            uStack_49 = 0;
            auStack_54[0] = 0;
            puVar12 = *(undefined8 **)(pcVar4 + 0x10);
            if (*pcVar4 != '\x03') {
              puVar12 = (undefined8 *)auStack_54;
            }
            if (*(char *)((int)puVar12 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pauStack_40,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
            }
            else {
              uStack_38 = *(int *)(puVar12 + 1);
              _pauStack_40 = *puVar12;
            }
            uStack_58 = 4;
            uStack_5c = 0x1353f1;
            uStack_a8 = 0x4001353f1;
            uVar5 = unnamed_function_7014(param3,&uStack_a8);
            pcVar4 = (char *)unnamed_function_7012(uVar5,0);
            iVar14 = (int)uStack_38._3_1_;
            bVar1 = -1 < iVar14;
            iVar6 = iStack_3c;
            if (bVar1) {
              iVar6 = iVar14;
            }
            if (iVar6 == 5) {
              pauVar11 = pauStack_40;
              if (bVar1) {
                pauVar11 = (undefined1 (*) [16])&pauStack_40;
              }
              if (*(undefined1 (**) [16])*pauVar11 == (undefined1 (*) [16])0x72617473 &&
                  *(char *)((int)*pauVar11 + 4) == 't') {
                unnamed_function_6516(iVar10);
              }
              else {
                pauVar11 = pauStack_40;
                if (-1 < iVar14) {
                  pauVar11 = (undefined1 (*) [16])&pauStack_40;
                }
                if (*(undefined1 (**) [16])*pauVar11 != (undefined1 (*) [16])0x65736572 ||
                    *(char *)((int)*pauVar11 + 4) != 't') goto code_r0x806e06c6;
                unnamed_function_6518(iVar10);
              }
            }
            else {
              if ((((iVar6 != 6) && (iVar6 != 7)) && (iVar6 != 8)) &&
                 ((iVar6 != 9 && (iVar6 == 10)))) {
                pauVar11 = pauStack_40;
                if (bVar1) {
                  pauVar11 = (undefined1 (*) [16])&pauStack_40;
                }
                if (*(longlong *)*pauVar11 == 0x69746f4d65766f6d &&
                    *(short *)((int)*pauVar11 + 8) == 0x6e6f) {
                  uVar5 = unnamed_function_7010(pcVar4);
                  unnamed_function_6519(iVar10,uVar5);
                  goto code_r0x806e0ab4;
                }
              }
code_r0x806e06c6:
              if (iVar14 < 0) {
                if (iStack_3c == 0xb) {
                  if (*(longlong *)*pauStack_40 == 0x746f4d646e617473 &&
                      *(longlong *)((int)*pauStack_40 + 3) == 0x6e6f69746f4d646e) {
                    unnamed_function_6516(iVar10);
                  }
                  else {
                    if (*(longlong *)*pauStack_40 != 0x65526b6361747461 ||
                        *(longlong *)((int)*pauStack_40 + 3) != 0x79646165526b6361)
                    goto code_r0x806e0777;
                    unnamed_function_6521(iVar10);
                  }
                }
                else {
                  if (((iStack_3c == 0xc) || (iStack_3c == 0xd)) ||
                     ((iStack_3c == 0xe ||
                      (((iStack_3c == 0xf || (iStack_3c != 0x10)) ||
                       (auVar13._8_8_ = 0x6e6f69746f4d646e, auVar13._0_8_ = 0x6174536563726f66,
                       auVar13 = i8x16_ne(auVar13,*pauStack_40), auVar13 != (undefined1  [16])0x0)))
                      ))) goto code_r0x806e0777;
                  unnamed_function_6520(iVar10);
                }
              }
              else {
code_r0x806e0777:
                iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b60);
                if (iVar6 == 0) {
                  iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b8a);
                  if (iVar6 == 0) {
                    iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b29);
                    if (iVar6 == 0) {
                      iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b4a);
                      if (iVar6 == 0) {
                        iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b08);
                        if (iVar6 == 0) {
                          iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139b19);
                          if (iVar6 == 0) {
                            iVar6 = unnamed_function_677((undefined1 (*) [16])&pauStack_40,0x139af5)
                            ;
                            if (iVar6 == 0) {
                              iVar6 = unnamed_function_677
                                                ((undefined1 (*) [16])&pauStack_40,0x139b36);
                              if (iVar6 == 0) {
                                iVar6 = unnamed_function_677
                                                  ((undefined1 (*) [16])&pauStack_40,0x13ba28);
                                if (iVar6 == 0) {
                                  iVar6 = unnamed_function_677
                                                    ((undefined1 (*) [16])&pauStack_40,0x13d0c4);
                                  if (iVar6 == 0) {
                                    iVar6 = unnamed_function_677
                                                      ((undefined1 (*) [16])&pauStack_40,0x13b140);
                                    if (iVar6 == 0) {
                                      iVar6 = unnamed_function_677
                                                        ((undefined1 (*) [16])&pauStack_40,0x146355)
                                      ;
                                      if (iVar6 == 0) {
                                        iVar6 = unnamed_function_677
                                                          ((undefined1 (*) [16])&pauStack_40,
                                                           0x141e86);
                                        if (iVar6 == 0) {
                                          iVar6 = unnamed_function_677
                                                            ((undefined1 (*) [16])&pauStack_40,
                                                             0x14629c);
                                          if (iVar6 == 0) {
                                            iVar6 = unnamed_function_677
                                                              ((undefined1 (*) [16])&pauStack_40,
                                                               0x1477e1);
                                            if (iVar6 == 0) {
                                              auStack_30 = ZEXT816(0);
                                            }
                                            else {
                                              auStack_30[0] = 1;
                                              uVar16 = 0x3ff0000000000000;
                                              if (*(int *)(iVar10 + 4) != 8) {
                                                uVar16 = 0;
                                              }
                                              auStack_30._8_8_ = uVar16;
                                            }
                                          }
                                          else {
                                            dVar15 = *(double *)(pcVar4 + 8);
                                            if (1 < (byte)(*pcVar4 - 1U)) {
                                              dVar15 = 0.0;
                                            }
                                            uVar8 = unnamed_function_6535(iVar10,dVar15);
                                            auStack_30[0] = 1;
                                            auStack_30._8_8_ = (double)uVar8;
                                          }
                                          goto code_r0x806e0aea;
                                        }
                                        dVar15 = *(double *)(pcVar4 + 8);
                                        if (1 < (byte)(*pcVar4 - 1U)) {
                                          dVar15 = 0.0;
                                        }
                                        unnamed_function_6534(iVar10,dVar15);
                                      }
                                      else {
                                        if (*pcVar4 == '\x03') {
                                          puVar12 = *(undefined8 **)(pcVar4 + 0x10);
                                          if (*(char *)((int)puVar12 + 0xb) < '\0') {
                                            export::
                                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                                      (&uStack_120,*(undefined4 *)puVar12,
                                                       *(undefined4 *)((int)puVar12 + 4));
                                          }
                                          else {
                                            iStack_118 = *(int *)(puVar12 + 1);
                                            uStack_120 = *puVar12;
                                          }
                                        }
                                        else {
                                          iStack_118 = 0;
                                          uStack_120 = 0;
                                        }
                                        unnamed_function_6533(iVar10,&uStack_120);
                                        if (iStack_118 < 0) {
                                          unnamed_function_14769((undefined4)uStack_120);
                                        }
                                      }
                                    }
                                    else {
                                      puVar7 = (undefined4 *)
                                               unnamed_function_547(auStack_12c,0x174302);
                                      unnamed_function_2287(&uStack_120,pcVar4,puVar7);
                                      unnamed_function_6532(iVar10,&uStack_120);
                                      if (iStack_118 < 0) {
                                        unnamed_function_14769((undefined4)uStack_120);
                                      }
                                      if (*(char *)((int)puVar7 + 0xb) < '\0') {
                                        unnamed_function_14769(*puVar7);
                                      }
                                    }
                                  }
                                  else {
                                    puVar7 = (undefined4 *)
                                             unnamed_function_547(auStack_12c,0x174302);
                                    unnamed_function_2287(&uStack_120,pcVar4,puVar7);
                                    unnamed_function_6531(iVar10,&uStack_120);
                                    if (iStack_118 < 0) {
                                      unnamed_function_14769((undefined4)uStack_120);
                                    }
                                    if (*(char *)((int)puVar7 + 0xb) < '\0') {
                                      unnamed_function_14769(*puVar7);
                                    }
                                  }
                                }
                                else {
                                  uVar5 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
                                  if (1 < (byte)(*pcVar4 - 1U)) {
                                    uVar5 = 0;
                                  }
                                  unnamed_function_6530(iVar10,uVar5);
                                }
                              }
                              else {
                                unnamed_function_6529(iVar10);
                              }
                            }
                            else {
                              unnamed_function_6528(iVar10);
                            }
                          }
                          else {
                            unnamed_function_6527(iVar10);
                          }
                        }
                        else {
                          unnamed_function_6526(iVar10);
                        }
                      }
                      else {
                        unnamed_function_6525(iVar10);
                      }
                    }
                    else {
                      unnamed_function_6524(iVar10);
                    }
                  }
                  else {
                    unnamed_function_6523(iVar10);
                  }
                }
                else {
                  unnamed_function_6522(iVar10);
                }
              }
            }
code_r0x806e0ab4:
            auStack_30._8_8_ = 0x3ff0000000000000;
            auStack_30[0] = 1;
code_r0x806e0aea:
            piStack_14 = (int *)0x0;
            uStack_18 = 0;
            piStack_1c = (int *)0x0;
            uStack_20 = 0;
            piStack_c = (int *)0x0;
            uStack_10 = 0;
            if (uStack_38 < 0) {
              unnamed_function_14769(pauStack_40);
            }
            unnamed_function_6683(param1,iVar10);
            piVar3 = piStack_c;
            piVar2 = piStack_14;
            piVar9 = piStack_1c;
            uStack_60 = 6;
            uStack_64 = 0x1326c7;
            uStack_90 = auStack_30._0_8_;
            uStack_88 = auStack_30._8_8_;
            uStack_80 = uStack_20;
            piStack_7c = piStack_1c;
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            uStack_78 = uStack_18;
            piStack_74 = piStack_14;
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            uStack_70 = uStack_10;
            piStack_6c = piStack_c;
            if (piStack_c == (int *)0x0) {
              uStack_e0 = 0x6001326c7;
              uStack_108 = uStack_90;
              auStack_100._8_4_ = uStack_20;
              auStack_100._0_8_ = uStack_88;
              auStack_100._12_4_ = piStack_1c;
              auStack_f0._4_4_ = piStack_14;
              auStack_f0._0_4_ = uStack_18;
              auStack_f0._8_4_ = uStack_10;
              auStack_f0._12_4_ = 0;
              unnamed_function_7016(param1,&uStack_e0,&uStack_108);
            }
            else {
              piStack_c[1] = piStack_c[1] + 1;
              uStack_b0 = 0x6001326c7;
              uStack_d8 = uStack_90;
              auStack_d0._8_4_ = uStack_20;
              auStack_d0._0_8_ = uStack_88;
              auStack_d0._12_4_ = piStack_1c;
              auStack_c0._4_4_ = piStack_14;
              auStack_c0._0_4_ = uStack_18;
              auStack_c0._8_4_ = uStack_10;
              auStack_c0._12_4_ = piStack_c;
              unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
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
            if ((piVar2 != (int *)0x0) && (iVar10 = piVar2[1], piVar2[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
              iVar10 = piVar2[2];
              if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            if (piVar9 == (int *)0x0) {
              return;
            }
            iVar10 = piVar9[1];
            piVar9[1] = iVar10 + -1;
            if (iVar10 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar10 = piVar9[2];
            if ((iVar10 != 0) && (piVar9[2] = iVar10 + -1, iVar10 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            return;
          }
          goto code_r0x806e04f5;
        }
        piVar9 = (int *)piVar9[1];
        if (piVar9 == (int *)0x0) goto code_r0x806e04f5;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
code_r0x806e04f5:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6681_npc_anim_set   WASM index 6681  Address 0x806e0d31 */

void unnamed_function_6681(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  int iStack_58;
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
  undefined8 *puStack_24;
  undefined8 **ppuStack_20;
  undefined8 *puStack_1c;
  undefined8 *puStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e4798 != (int *)0x0) {
    uVar4 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar5 = piRam001e4798;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    do {
      while ((uint)piVar5[4] <= uVar4) {
        if (piVar5[4] == uVar4) {
          if ((piVar5 != (int *)0x1e4798) && (iVar6 = piVar5[5], iVar6 != 0)) {
            uStack_28 = 0xb;
            uStack_2c = 0x13ccfa;
            uStack_80 = 0xb0013ccfa;
            iVar2 = unnamed_function_7015(param3,&uStack_80);
            if (iVar2 != 0) {
              uStack_30 = 0xb;
              uStack_34 = 0x13ccfa;
              uStack_88 = 0xb0013ccfa;
              uVar3 = unnamed_function_7014(param3,&uStack_88);
              uVar3 = unnamed_function_7010(uVar3);
              *(char *)(iVar6 + 0x31) = (char)uVar3;
            }
            uStack_38 = 7;
            uStack_3c = 0x13ca50;
            uStack_90 = 0x70013ca50;
            iVar2 = unnamed_function_7015(param3,&uStack_90);
            if (iVar2 != 0) {
              uStack_40 = 7;
              uStack_44 = 0x13ca50;
              uStack_98 = 0x70013ca50;
              uVar3 = unnamed_function_7014(param3,&uStack_98);
              uVar3 = unnamed_function_7010(uVar3);
              *(char *)(iVar6 + 0x32) = (char)uVar3;
            }
            uStack_48 = 9;
            uStack_4c = 0x1462bb;
            uStack_a0 = 0x9001462bb;
            iVar2 = unnamed_function_7015(param3,&uStack_a0);
            if (iVar2 != 0) {
              uStack_50 = 9;
              uStack_54 = 0x1462bb;
              uStack_a8 = 0x9001462bb;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_a8);
              if (*pcVar1 == '\x04') {
                uStack_64 = 9;
                uStack_68 = 0x1462bb;
                iStack_58 = 0;
                uStack_60 = 0;
                uStack_b0 = 0x9001462bb;
                pcVar1 = (char *)unnamed_function_7014(param3,&uStack_b0);
                puVar7 = (undefined4 *)0x1c0b78;
                if (*pcVar1 == '\x04') {
                  puVar7 = *(undefined4 **)(pcVar1 + 0x18);
                }
                if (puVar7[1] != 0) {
                  iVar2 = puVar7[1] * 0x28;
                  pcVar1 = (char *)*puVar7;
                  do {
                    if (*pcVar1 == '\x03') {
                      puVar8 = *(undefined8 **)(pcVar1 + 0x10);
                      if (*(char *)((int)puVar8 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_78,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4)
                                  );
                      }
                      else {
                        iStack_70 = *(int *)(puVar8 + 1);
                        uStack_78 = *puVar8;
                      }
                    }
                    else {
                      iStack_70 = 0;
                      uStack_78 = 0;
                    }
                    puStack_24 = (undefined8 *)((int)uStack_60 + uStack_60._4_4_ * 0xc);
                    puStack_18 = &uStack_60;
                    puStack_1c = &uStack_78;
                    ppuStack_20 = &puStack_24;
                    if (uStack_60._4_4_ == iStack_58) {
                      unnamed_function_174(&ppuStack_20);
                    }
                    else {
                      if (iStack_70 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (puStack_24,(undefined4)uStack_78,uStack_78._4_4_);
                      }
                      else {
                        *(int *)(puStack_24 + 1) = iStack_70;
                        *puStack_24 = uStack_78;
                      }
                      puStack_24 = (undefined8 *)((int)puStack_24 + 0xc);
                    }
                    uStack_60 = CONCAT44(((int)puStack_24 - (int)uStack_60) / 0xc,(int)uStack_60);
                    if (iStack_70 < 0) {
                      unnamed_function_14769((undefined4)uStack_78);
                    }
                    pcVar1 = pcVar1 + 0x28;
                    iVar2 = iVar2 + -0x28;
                  } while (iVar2 != 0);
                }
                unnamed_function_6658(iVar6 + 0x34,&uStack_60);
                iVar6 = (int)uStack_60;
                if ((int)uStack_60 != 0) {
                  iVar2 = (int)uStack_60;
                  if (uStack_60._4_4_ != 0) {
                    iVar2 = uStack_60._4_4_ * 0xc;
                    do {
                      iVar9 = iVar2 + iVar6;
                      if (*(char *)(iVar9 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
                      }
                      iVar2 = iVar2 + -0xc;
                    } while (iVar2 != 0);
                    iVar2 = (int)uStack_60;
                  }
                  uStack_60 = CONCAT44((iVar6 - iVar2) / 0xc,(int)uStack_60);
                  unnamed_function_14769(iVar2);
                }
              }
              else if (*(char *)(iVar6 + 0x40) == '\x01') {
                iVar2 = *(int *)(iVar6 + 0x34);
                if (iVar2 != 0) {
                  iVar9 = iVar2;
                  if (*(int *)(iVar6 + 0x38) != 0) {
                    iVar9 = *(int *)(iVar6 + 0x38) * 0xc;
                    do {
                      if (*(char *)(iVar9 + iVar2 + -1) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar9 + iVar2 + -0xc));
                      }
                      iVar9 = iVar9 + -0xc;
                    } while (iVar9 != 0);
                    iVar9 = *(int *)(iVar6 + 0x34);
                  }
                  *(int *)(iVar6 + 0x38) = (iVar2 - iVar9) / 0xc;
                  unnamed_function_14769(iVar9);
                }
                *(undefined1 *)(iVar6 + 0x40) = 0;
              }
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x806e11be;
          }
          goto code_r0x806e0dd2;
        }
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x806e0dd2;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
code_r0x806e0dd2:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x806e11be:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F6682_npc_anim_state   WASM index 6682  Address 0x806e11e0 */

void unnamed_function_6682(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e4798 != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e4798;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e4798) && (piVar3[5] != 0)) {
            unnamed_function_6683(param1,piVar3[5]);
            return;
          }
          goto code_r0x806e1289;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806e1289;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806e1289:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F6683   WASM index 6683  Address 0x806e12cb */

void unnamed_function_6683(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  undefined8 uStack_330;
  double dStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  double dStack_178;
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
  undefined8 uStack_120;
  int iStack_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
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
  uStack_30 = 2;
  uStack_4 = 7;
  uStack_8 = 0x14513f;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_1d0 = 0;
  dStack_1d8 = (double)*(int *)(param2 + 4);
  auStack_1c8 = ZEXT816(0);
  uStack_1e0 = CONCAT71(uStack_2f,2);
  uStack_1b8 = 0x70014513f;
  dStack_28 = dStack_1d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  auStack_48 = ZEXT816(0);
  uStack_60 = 2;
  uStack_34 = 8;
  uStack_38 = 0x1451fb;
  uStack_50 = 0;
  uStack_1f0 = 0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  dStack_208 = (double)*(int *)(param2 + 8);
  uStack_210 = CONCAT71(uStack_5f,2);
  uStack_1e8 = 0x8001451fb;
  dStack_58 = dStack_208;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  uStack_64 = 6;
  uStack_68 = 0x12fe98;
  if (*(char *)(param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a0,*(undefined4 *)(param2 + 0xc),*(undefined4 *)(param2 + 0x10));
  }
  else {
    iStack_98 = *(undefined4 *)(param2 + 0x14);
    uStack_a0 = *(undefined8 *)(param2 + 0xc);
  }
  uStack_88 = 0;
  uStack_90 = 3;
  puStack_7c = (undefined4 *)export::_Znwm(0x18);
  *puStack_7c = 0x174328;
  *(undefined8 *)(puStack_7c + 1) = 0;
  puStack_7c[5] = iStack_98;
  *(undefined8 *)(puStack_7c + 3) = uStack_a0;
  auStack_228 = ZEXT816(0);
  puStack_80 = puStack_7c + 3;
  uStack_a0 = 0;
  iStack_98 = 0;
  auStack_240._1_7_ = uStack_8f;
  auStack_240[0] = uStack_90;
  auStack_240._8_8_ = uStack_88;
  uStack_218 = CONCAT44(uStack_64,uStack_68);
  uStack_230 = CONCAT44(puStack_7c,puStack_80);
  auStack_78 = auStack_228;
  unnamed_function_7016(param1,&uStack_218,auStack_240);
  if (iStack_98 < 0) {
    unnamed_function_14769((undefined4)uStack_a0);
  }
  uStack_a4 = 7;
  uStack_a8 = 0x13d7d3;
  if (*(char *)(param2 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e0,*(undefined4 *)(param2 + 0x18),*(undefined4 *)(param2 + 0x1c));
  }
  else {
    iStack_d8 = *(undefined4 *)(param2 + 0x20);
    uStack_e0 = *(undefined8 *)(param2 + 0x18);
  }
  uStack_c8 = 0;
  uStack_d0 = 3;
  puStack_bc = (undefined4 *)export::_Znwm(0x18);
  *puStack_bc = 0x174328;
  *(undefined8 *)(puStack_bc + 1) = 0;
  puStack_bc[5] = iStack_d8;
  *(undefined8 *)(puStack_bc + 3) = uStack_e0;
  auStack_258 = ZEXT816(0);
  puStack_c0 = puStack_bc + 3;
  uStack_e0 = 0;
  iStack_d8 = 0;
  auStack_270._1_7_ = uStack_cf;
  auStack_270[0] = uStack_d0;
  auStack_270._8_8_ = uStack_c8;
  uStack_248 = CONCAT44(uStack_a4,uStack_a8);
  uStack_260 = CONCAT44(puStack_bc,puStack_c0);
  auStack_b8 = auStack_258;
  unnamed_function_7016(param1,&uStack_248,auStack_270);
  if (iStack_d8 < 0) {
    unnamed_function_14769((undefined4)uStack_e0);
  }
  uStack_e4 = 8;
  uStack_e8 = 0x145fa8;
  if (*(char *)(param2 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_120,*(undefined4 *)(param2 + 0x24),*(undefined4 *)(param2 + 0x28));
  }
  else {
    iStack_118 = *(undefined4 *)(param2 + 0x2c);
    uStack_120 = *(undefined8 *)(param2 + 0x24);
  }
  uStack_108 = 0;
  uStack_110 = 3;
  puStack_fc = (undefined4 *)export::_Znwm(0x18);
  *puStack_fc = 0x174328;
  *(undefined8 *)(puStack_fc + 1) = 0;
  puStack_fc[5] = iStack_118;
  *(undefined8 *)(puStack_fc + 3) = uStack_120;
  auStack_288 = ZEXT816(0);
  puStack_100 = puStack_fc + 3;
  uStack_120 = 0;
  iStack_118 = 0;
  auStack_2a0._1_7_ = uStack_10f;
  auStack_2a0[0] = uStack_110;
  auStack_2a0._8_8_ = uStack_108;
  uStack_278 = CONCAT44(uStack_e4,uStack_e8);
  uStack_290 = CONCAT44(puStack_fc,puStack_100);
  auStack_f8 = auStack_288;
  unnamed_function_7016(param1,&uStack_278,auStack_2a0);
  if (iStack_118 < 0) {
    unnamed_function_14769((undefined4)uStack_120);
  }
  uStack_150 = 1;
  uStack_124 = 5;
  uStack_128 = 0x12ece4;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  auStack_2b8 = ZEXT816(0);
  uStack_2c0 = 0;
  dStack_2c8 = (double)*(byte *)(param2 + 0x30);
  uStack_2d0 = CONCAT71(uStack_14f,1);
  uStack_2a8 = 0x50012ece4;
  dStack_148 = dStack_2c8;
  unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  auStack_168 = ZEXT816(0);
  uStack_180 = 1;
  uStack_154 = 0xb;
  uStack_158 = 0x13ccfa;
  uStack_170 = 0;
  uStack_2e0 = 0;
  uStack_2f0 = 0;
  uStack_2e8 = 0;
  dStack_2f8 = (double)*(byte *)(param2 + 0x31);
  uStack_300 = CONCAT71(uStack_17f,1);
  uStack_2d8 = 0xb0013ccfa;
  dStack_178 = dStack_2f8;
  unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  auStack_198 = ZEXT816(0);
  uStack_1b0 = 1;
  uStack_184 = 7;
  uStack_188 = 0x13ca50;
  uStack_1a0 = 0;
  uStack_310 = 0;
  uStack_320 = 0;
  uStack_318 = 0;
  dStack_328 = (double)*(byte *)(param2 + 0x32);
  uStack_330 = CONCAT71(uStack_1af,1);
  uStack_308 = 0x70013ca50;
  dStack_1a8 = dStack_328;
  unnamed_function_7016(param1,&uStack_308,&uStack_330);
  return;
}



/* F6684_f383982f   WASM index 6684  Address 0x806e19ca */

void export::_f383982f(uint param1,double param2)

{
  int *piVar1;
  
  piVar1 = (int *)iRam001e478c;
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((uint)piVar1[4] <= param1) {
      if (param1 == piVar1[4]) {
        if (piVar1 == (int *)0x1e478c) {
          return;
        }
        if (piVar1[5] == 0) {
          return;
        }
        unnamed_function_6589(piVar1[5],param2);
        return;
      }
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}



/* F6685_868363e1   WASM index 6685  Address 0x806e1a28 */

void export::_868363e1(uint param1,double param2)

{
  int *piVar1;
  
  piVar1 = (int *)iRam001e4798;
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((uint)piVar1[4] <= param1) {
      if (param1 == piVar1[4]) {
        if (piVar1 == (int *)0x1e4798) {
          return;
        }
        if (piVar1[5] == 0) {
          return;
        }
        unnamed_function_6534(piVar1[5],param2);
        return;
      }
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}



/* F6686   WASM index 6686  Address 0x806e1a86 */

void unnamed_function_6686(undefined4 param1,undefined4 param2)

{
  unnamed_function_6687();
  return;
}



/* F6687   WASM index 6687  Address 0x806e1a8d */

void unnamed_function_6687(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe;
  uStack_8 = 0x12ecf2;
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  auStack_30[0] = 1;
  _auStack_18 = ZEXT816(0);
  uStack_38 = 0xe0012ecf2;
  unnamed_function_6993(&uStack_38,auStack_30);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F6688   WASM index 6688  Address 0x806e1bff */

void unnamed_function_6688(undefined4 *param1,undefined4 param2,int *param3)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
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
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined8 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 ***pppuStack_10;
  uint uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar13 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar13) {
    iVar3 = iVar13;
  }
  uVar9 = iVar3 + 8;
  if (uVar9 < 0x7fffffef) {
    piVar10 = (int *)*param3;
    if (uVar9 < 0xb) {
      uStack_14 = CONCAT13((char)uVar9,(undefined3)uStack_14);
      ppppuVar4 = &pppuStack_1c;
    }
    else {
      ppppuVar4 = (undefined8 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = (undefined8 ***)ppppuVar4;
      uStack_18 = uVar9;
    }
    ppppuVar4[0] = (undefined8 ***)0x6d626f6d;
    ppppuVar4[1] = (undefined8 ***)0x2e687365;
    if (iVar3 != 0) {
      if (-1 < iVar13) {
        piVar10 = param3;
      }
      memory_copy(0,0,iVar3,piVar10,ppppuVar4 + 2);
    }
    *(undefined1 *)((int)(ppppuVar4 + 2) + iVar3) = 0;
    pppuStack_10 = pppuStack_1c;
    uStack_c = uStack_18;
    if (-1 < uStack_14._3_1_) {
      pppuStack_10 = (undefined8 ***)&pppuStack_1c;
      uStack_c = (int)uStack_14._3_1_;
    }
    uStack_38 = CONCAT44(uStack_c,pppuStack_10);
    unnamed_function_6487(&pcStack_8,&uStack_38);
    puStack_20 = (uint *)0x197ac4;
    uStack_24 = 0x200e;
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    puVar1 = puStack_20;
    uVar9 = uStack_24;
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 1) = 1;
    *puVar5 = 0x197a90;
    param1[1] = puVar5;
    puVar14 = puVar5 + 3;
    *param1 = puVar14;
    uVar6 = uStack_2c;
    if (*puStack_20 != 0) {
      uVar6 = (**(code **)((ulonglong)*puStack_20 * 4))(uStack_2c);
    }
    iStack_54 = 0x197aa4;
    uStack_58 = 0x200f;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    pcVar2 = pcStack_8;
    puVar7[3] = uStack_28;
    puVar7[2] = uVar6;
    puVar7[1] = puVar5;
    *puVar7 = puVar14;
    puVar7[5] = puVar1;
    puVar7[4] = uVar9;
    uVar11 = puVar1[1];
    puStack_60 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uVar9 * 4))(&uStack_50,puVar7 + 2,pcStack_8 + 4);
        uStack_78 = uStack_50;
        unnamed_function_258(puVar7,&uStack_78);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x24) == *(int *)(pcStack_8 + 0x28)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x20,&puStack_60);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x20) + *(int *)(pcStack_8 + 0x24) * 0x10);
        *puVar8 = CONCAT44(uStack_5c,puVar7);
        *(undefined4 *)(puVar8 + 1) = uStack_58;
        *(int *)((int)puVar8 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar2 + 0x24) = (int)puVar8 - *(int *)(pcVar2 + 0x20) >> 4;
    }
    if (*(uint *)(iStack_54 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
    }
    puVar12 = (uint *)0x1743cc;
    if (uVar11 == 0) {
      puVar12 = puVar1;
    }
    if (puVar12[1] != 0) {
      (**(code **)((ulonglong)puVar12[1] * 4))(uVar6);
    }
    puVar5[1] = puVar5[1] + 1;
    iVar3 = 0x197ab4;
    iStack_64 = 0x197ab4;
    uStack_68 = 0x2010;
    puVar7 = (undefined4 *)export::_Znwm(8);
    puVar7[1] = puVar5;
    *puVar7 = puVar14;
    puStack_70 = puVar7;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0x1f] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_50,*(undefined4 *)(pcStack_8 + 0x14),*(undefined4 *)(pcStack_8 + 0x18))
          ;
        }
        else {
          iStack_48 = *(int *)(pcStack_8 + 0x1c);
          uStack_50 = *(undefined8 *)(pcStack_8 + 0x14);
        }
        unnamed_function_275(puVar7,&uStack_50);
        if (iStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x30) == *(int *)(pcStack_8 + 0x34)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x2c,&puStack_70);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_8 + 0x2c) + *(int *)(pcStack_8 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x197ab4;
        *puVar8 = CONCAT44(uStack_6c,puVar7);
        *(undefined4 *)(puVar8 + 1) = 0x2010;
        iStack_64 = 0x1743cc;
        uStack_68 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_8 + 0x30) = (int)puVar8 - *(int *)(pcStack_8 + 0x2c) >> 4;
      iVar3 = iStack_64;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_70);
    }
    if (puStack_20[1] != 0) {
      (**(code **)((ulonglong)puStack_20[1] * 4))(uStack_2c);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(pppuStack_1c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F6689   WASM index 6689  Address 0x806e20e5 */

void unnamed_function_6689(undefined8 *param1,undefined4 param2,int *param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 auStack_64 [11];
  undefined1 uStack_59;
  undefined8 uStack_58;
  int iStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 *puStack_8;
  
  iStack_18 = 0;
  uStack_20 = 0;
  if (*param3 - 200U < 100) {
    unnamed_function_6485(auStack_48,param3,&uStack_20);
    if (auStack_48[0] == '\x04') {
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x18bb7c;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
      *(undefined4 **)((int)param1 + 4) = puVar3;
      *(undefined4 **)param1 = puVar3 + 3;
      puVar4 = (undefined4 *)0x1c0b78;
      if (auStack_48[0] == '\x04') {
        puVar4 = puStack_30;
      }
      if (puVar4[1] != 0) {
        pcVar5 = (char *)*puVar4;
        pcVar6 = pcVar5 + puVar4[1] * 0x28;
        do {
          uStack_59 = 0;
          auStack_64[0] = 0;
          puVar7 = *(undefined8 **)(pcVar5 + 0x10);
          if (*pcVar5 != '\x03') {
            puVar7 = (undefined8 *)auStack_64;
          }
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_58,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
          }
          else {
            iStack_50 = *(int *)(puVar7 + 1);
            uStack_58 = *puVar7;
          }
          puStack_14 = (undefined8 *)(puVar3[3] + puVar3[4] * 0xc);
          puStack_8 = puVar3 + 3;
          puStack_c = &uStack_58;
          ppuStack_10 = &puStack_14;
          if (puVar3[4] == puVar3[5]) {
            unnamed_function_378(&ppuStack_10);
            puVar7 = puStack_14;
          }
          else {
            *(int *)(puStack_14 + 1) = iStack_50;
            *puStack_14 = uStack_58;
            uStack_58 = 0;
            iStack_50 = 0;
            puVar7 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          puVar3[4] = ((int)puVar7 - puVar3[3]) / 0xc;
          if (iStack_50 < 0) {
            unnamed_function_14769((undefined4)uStack_58);
          }
          pcVar5 = pcVar5 + 0x28;
        } while (pcVar5 != pcVar6);
      }
      goto code_r0x806e22f5;
    }
  }
  else {
    uStack_28 = 0;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
  }
  *param1 = 0;
code_r0x806e22f5:
  piVar2 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar8 = *(int *)(uVar1 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar1 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F6690   WASM index 6690  Address 0x806e2416 */

void unnamed_function_6690(uint *param1,undefined8 *param2,undefined8 *param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  int iStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_168 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_158 = 0x10013daef;
  uStack_180 = CONCAT71(uStack_57,2);
  dStack_178 = (double)*param1;
  uStack_170 = 0;
  dStack_50 = dStack_178;
  auStack_40 = auStack_168;
  unnamed_function_7016(auStack_28,&uStack_158,&uStack_180);
  uStack_5c = 2;
  uStack_60 = 0x13a748;
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  }
  else {
    iStack_90 = *(int *)(param2 + 2);
    uStack_98 = param2[1];
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = iStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_198 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_1b0._1_7_ = uStack_87;
  auStack_1b0[0] = uStack_88;
  auStack_1b0._8_8_ = uStack_80;
  uStack_188 = CONCAT44(uStack_5c,uStack_60);
  uStack_1a0 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_198;
  unnamed_function_7016(auStack_28,&uStack_188,auStack_1b0);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 4;
  uStack_a0 = 0x148198;
  if (*(char *)((int)param2 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)((int)param2 + 0x14),*(undefined4 *)(param2 + 3));
  }
  else {
    iStack_d0 = *(undefined4 *)((int)param2 + 0x1c);
    uStack_d8 = *(undefined8 *)((int)param2 + 0x14);
  }
  uStack_c0 = 0;
  uStack_c8 = 3;
  puStack_b4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_b4 = 0x174328;
  *(undefined8 *)(puStack_b4 + 1) = 0;
  puStack_b4[5] = iStack_d0;
  *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
  auStack_1c8 = ZEXT816(0);
  puStack_b8 = puStack_b4 + 3;
  uStack_d8 = 0;
  iStack_d0 = 0;
  auStack_1e0._1_7_ = uStack_c7;
  auStack_1e0[0] = uStack_c8;
  auStack_1e0._8_8_ = uStack_c0;
  uStack_1b8 = CONCAT44(uStack_9c,uStack_a0);
  uStack_1d0 = CONCAT44(puStack_b4,puStack_b8);
  auStack_b0 = auStack_1c8;
  unnamed_function_7016(auStack_28,&uStack_1b8,auStack_1e0);
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  uStack_108 = 2;
  uStack_dc = 4;
  uStack_e0 = 0x143620;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_208 = *param2;
  auStack_1f8 = ZEXT816(0);
  uStack_200 = 0;
  uStack_210 = CONCAT71(uStack_107,2);
  uStack_1e8 = 0x400143620;
  uStack_100 = uStack_208;
  unnamed_function_7016(auStack_28,&uStack_1e8,&uStack_210);
  uStack_10c = 5;
  uStack_110 = 0x141915;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_148,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_140 = *(int *)(param3 + 1);
    uStack_148 = *param3;
  }
  uStack_130 = 0;
  uStack_138 = 3;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  *puStack_124 = 0x174328;
  *(undefined8 *)(puStack_124 + 1) = 0;
  puStack_124[5] = iStack_140;
  *(undefined8 *)(puStack_124 + 3) = uStack_148;
  auStack_228 = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  uStack_148 = 0;
  iStack_140 = 0;
  auStack_240._1_7_ = uStack_137;
  auStack_240[0] = uStack_138;
  auStack_240._8_8_ = uStack_130;
  uStack_218 = CONCAT44(uStack_10c,uStack_110);
  uStack_230 = CONCAT44(puStack_124,puStack_128);
  auStack_120 = auStack_228;
  unnamed_function_7016(auStack_28,&uStack_218,auStack_240);
  if (iStack_140 < 0) {
    unnamed_function_14769((undefined4)uStack_148);
  }
  uStack_14c = 0x13;
  uStack_150 = 0x131d93;
  uStack_248 = 0x1300131d93;
  unnamed_function_6993(&uStack_248,auStack_28);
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



/* F6691   WASM index 6691  Address 0x806e2a80 */

void unnamed_function_6691(undefined4 param1,byte *param2)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_6692(param1,(uint)*param2,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F6692   WASM index 6692  Address 0x806e2ad0 */

void unnamed_function_6692(uint *param1,uint param2,undefined8 *param3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  double dStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined1 auStack_298 [16];
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  double dStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_1c0 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_1b0 = 0x10013daef;
  uStack_1d8 = CONCAT71(uStack_57,2);
  dStack_1d0 = (double)*param1;
  uStack_1c8 = 0;
  dStack_50 = dStack_1d0;
  auStack_40 = auStack_1c0;
  unnamed_function_7016(auStack_28,&uStack_1b0,&uStack_1d8);
  auStack_70 = ZEXT816(0);
  uStack_88 = 2;
  uStack_5c = 3;
  uStack_60 = 0x1384fa;
  uStack_78 = 0;
  uStack_1e8 = 0;
  uStack_1f8 = 0;
  uStack_1f0 = 0;
  dStack_200 = (double)param1[1];
  uStack_208 = CONCAT71(uStack_87,2);
  uStack_1e0 = 0x3001384fa;
  dStack_80 = dStack_200;
  unnamed_function_7016(auStack_28,&uStack_1e0,&uStack_208);
  uStack_8c = 2;
  uStack_90 = 0x13c8de;
  uStack_b8 = 1;
  dStack_230 = (double)param2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_228 = 0;
  auStack_220 = ZEXT816(0);
  uStack_210 = 0x20013c8de;
  uStack_238 = CONCAT71(uStack_b7,1);
  dStack_b0 = dStack_230;
  unnamed_function_7016(auStack_28,&uStack_210,&uStack_238);
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = *(int *)((int)param3 + 4);
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 != 0) {
    uStack_bc = 5;
    uStack_c0 = 0x137202;
    if (-1 < iVar4) {
      iStack_f0 = *(int *)(param3 + 1);
      uStack_f8 = *param3;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f8,*(undefined4 *)param3,*(int *)((int)param3 + 4));
    }
    uStack_e0 = 0;
    uStack_e8 = 3;
    puStack_d4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_d4 = 0x174328;
    *(undefined8 *)(puStack_d4 + 1) = 0;
    puStack_d4[5] = iStack_f0;
    *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
    auStack_250 = ZEXT816(0);
    puStack_d8 = puStack_d4 + 3;
    uStack_f8 = 0;
    iStack_f0 = 0;
    auStack_268._1_7_ = uStack_e7;
    auStack_268[0] = uStack_e8;
    auStack_268._8_8_ = uStack_e0;
    uStack_240 = CONCAT44(uStack_bc,uStack_c0);
    uStack_258 = CONCAT44(puStack_d4,puStack_d8);
    auStack_d0 = auStack_250;
    unnamed_function_7016(auStack_28,&uStack_240,auStack_268);
    if (iStack_f0 < 0) {
      unnamed_function_14769((undefined4)uStack_f8);
    }
  }
  if (piRam001e478c != (int *)0x0) {
    piVar3 = piRam001e478c;
    do {
      while ((uint)piVar3[4] <= *param1) {
        if (*param1 == piVar3[4]) {
          if (((piVar3 != (int *)0x1e478c) && (param2 != 0)) && (iVar5 = piVar3[5], iVar5 != 0)) {
            uStack_fc = 6;
            uStack_100 = 0x144557;
            if (*(char *)(iVar5 + 0x2b) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_138,*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24));
            }
            else {
              iStack_130 = *(int *)(iVar5 + 0x28);
              uStack_138 = *(undefined8 *)(iVar5 + 0x20);
            }
            uStack_120 = 0;
            uStack_128 = 3;
            puStack_114 = (undefined4 *)export::_Znwm(0x18);
            *puStack_114 = 0x174328;
            *(undefined8 *)(puStack_114 + 1) = 0;
            puStack_114[5] = iStack_130;
            *(undefined8 *)(puStack_114 + 3) = uStack_138;
            auStack_280 = ZEXT816(0);
            puStack_118 = puStack_114 + 3;
            uStack_138 = 0;
            iStack_130 = 0;
            auStack_298._1_7_ = uStack_127;
            auStack_298[0] = uStack_128;
            auStack_298._8_8_ = uStack_120;
            uStack_270 = CONCAT44(uStack_fc,uStack_100);
            uStack_288 = CONCAT44(puStack_114,puStack_118);
            auStack_110 = auStack_280;
            unnamed_function_7016(auStack_28,&uStack_270,auStack_298);
            if (iStack_130 < 0) {
              unnamed_function_14769((undefined4)uStack_138);
            }
            uStack_168 = 2;
            uStack_13c = 8;
            uStack_140 = 0x152cf7;
            uStack_158 = 0;
            auStack_150 = ZEXT816(0);
            uStack_2c0 = *(undefined8 *)(iVar5 + 0x30);
            auStack_2b0 = ZEXT816(0);
            uStack_2b8 = 0;
            uStack_2c8 = CONCAT71(uStack_167,2);
            uStack_2a0 = 0x800152cf7;
            uStack_160 = uStack_2c0;
            unnamed_function_7016(auStack_28,&uStack_2a0,&uStack_2c8);
            uStack_16c = 5;
            uStack_170 = 0x1385be;
            uStack_1a0 = *(undefined4 *)(iVar5 + 0xc);
            piStack_19c = *(int **)(iVar5 + 0x10);
            if (piStack_19c != (int *)0x0) {
              piStack_19c[1] = piStack_19c[1] + 1;
            }
            uVar2 = unnamed_function_2324(&uStack_1a0);
            uStack_198 = 2;
            uStack_188 = 0;
            auStack_180 = ZEXT816(0);
            uStack_2e8 = 0;
            auStack_2e0 = ZEXT816(0);
            dStack_2f0 = (double)uVar2;
            uStack_2d0 = CONCAT44(uStack_16c,uStack_170);
            uStack_2f8 = CONCAT71(uStack_197,2);
            dStack_190 = dStack_2f0;
            unnamed_function_7016(auStack_28,&uStack_2d0,&uStack_2f8);
            piVar3 = piStack_19c;
            if ((piStack_19c != (int *)0x0) &&
               (iVar5 = piStack_19c[1], piStack_19c[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
              iVar5 = piVar3[2];
              if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
          }
          goto code_r0x806e31a0;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x806e31a0;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x806e31a0:
  uStack_1a4 = 0x10;
  uStack_1a8 = 0x147258;
  uStack_300 = 0x1000147258;
  unnamed_function_6993(&uStack_300,auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F6693   WASM index 6693  Address 0x806e32d5 */

void unnamed_function_6693(undefined4 param1,undefined4 param2)

{
  unnamed_function_6692(param1,0,param2);
  return;
}



/* F6694   WASM index 6694  Address 0x806e32e2 */

void unnamed_function_6694(uint *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_78 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_68 = 0x10013daef;
  uStack_90 = CONCAT71(uStack_57,2);
  dStack_88 = (double)*param1;
  uStack_80 = 0;
  dStack_50 = dStack_88;
  auStack_40 = auStack_78;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 0xf;
  uStack_60 = 0x166220;
  uStack_98 = 0xf00166220;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F6695   WASM index 6695  Address 0x806e351b */

int unnamed_function_6695(int param1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x50) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x44));
  }
  if ((*(char *)(param1 + 0x40) == '\x01') && (iVar2 = *(int *)(param1 + 0x34), iVar2 != 0)) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x38) != 0) {
      iVar3 = *(int *)(param1 + 0x38) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  if (*(char *)(param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
  }
  return param1;
}



/* F6696   WASM index 6696  Address 0x806e3601 */

void unnamed_function_6696(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e47a4;
  if (iRam001e47a4 != 0) {
    if (iRam001e47a8 != 0) {
      iVar2 = iRam001e47a8 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e47a8 = (iVar1 - iRam001e47a4) / 0xc;
    unnamed_function_14769(iRam001e47a4);
  }
  return;
}



/* F6697   WASM index 6697  Address 0x806e3685 */

void unnamed_function_6697(undefined8 *param1,undefined8 *param2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar12 = 0;
  uVar10 = (uint)*(char *)((int)param2 + 0xb);
  uVar6 = *(uint *)((int)param2 + 4);
  if (-1 < (int)uVar10) {
    uVar6 = uVar10;
  }
  if (uVar6 != 0) {
    puVar5 = *(undefined8 **)param2;
    if (-1 < (int)uVar10) {
      puVar5 = param2;
    }
    pcVar3 = (char *)(uVar6 + (int)puVar5);
    do {
      cVar1 = pcVar3[-1];
      if ((cVar1 == '/') || (cVar1 == '^')) {
        if (uVar12 != uVar6) {
          if (uVar6 <= (uVar12 ^ 0xffffffff) + uVar6) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          if (0x7fffffee < uVar12) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar12 < 0xb) {
            uStack_8 = CONCAT13((char)uVar12,(undefined3)uStack_8);
            puVar5 = &uStack_10;
          }
          else {
            puVar5 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
            uStack_8 = (uVar12 & 0x7ffffff0) + 0x80000010;
            uStack_10 = CONCAT44(uVar12,puVar5);
          }
          if (uVar12 != 0) {
            memory_copy(0,0,uVar12,pcVar3,puVar5);
          }
          *(undefined1 *)(uVar12 + (int)puVar5) = 0;
          goto code_r0x806e37b7;
        }
        break;
      }
      uVar12 = uVar12 + 1;
      pcVar3 = pcVar3 + -1;
    } while (uVar12 != uVar6);
  }
  if ((int)uVar10 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined8 **)param2,*(uint *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
code_r0x806e37b7:
  if (uStack_8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(undefined4)uStack_10,uStack_10._4_4_);
  }
  else {
    uStack_18 = uStack_8;
    uStack_20 = uStack_10;
  }
  iVar11 = (int)uStack_18._3_1_;
  iVar13 = uStack_20._4_4_;
  if (-1 < iVar11) {
    iVar13 = iVar11;
  }
  if (iVar13 != 0) {
    pbVar7 = (byte *)uStack_20;
    if (-1 < iVar11) {
      pbVar7 = (byte *)&uStack_20;
    }
    do {
      bVar2 = *pbVar7;
      bVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        bVar9 = bVar2;
      }
      *pbVar7 = bVar9;
      pbVar7 = pbVar7 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  uVar4 = uStack_20;
  *(int *)(param1 + 1) = uStack_18;
  *param1 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uVar12 = (uint)*(char *)((int)param1 + 0xb);
  uVar6 = *(uint *)((int)param1 + 4);
  if (-1 < (int)uVar12) {
    uVar6 = uVar12;
  }
  if (3 < uVar6) {
    puVar5 = (undefined8 *)uVar4;
    puVar8 = puVar5;
    if (-1 < (int)uVar12) {
      puVar8 = param1;
    }
    iVar13 = uVar6 - 4;
    if ((((*(int *)((int)puVar8 + iVar13) == 0x7862662e) ||
         (*(int *)(iVar13 + (int)puVar8) == 0x6d666b2e)) ||
        (*(int *)(iVar13 + (int)puVar8) == 0x66696e2e)) ||
       ((6 < uVar6 &&
        (iVar13 = uVar6 - 7,
        *(int *)((int)puVar8 + iVar13) == 0x6572702e &&
        *(int *)((int)puVar8 + iVar13 + 3) == 0x62616665)))) {
      if ((int)uVar12 < 0) {
        *(int *)((int)param1 + 4) = iVar13;
      }
      else {
        *(byte *)((int)param1 + 0xb) = (byte)iVar13 & 0x7f;
        puVar5 = param1;
      }
      *(undefined1 *)((int)puVar5 + iVar13) = 0;
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6698   WASM index 6698  Address 0x806e3945 */

void unnamed_function_6698(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e47b8;
  param1_01 = iRam001e47b0;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e47b0 = param1_01;
    unnamed_function_4169(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e47b0;
  }
  iRam001e47b0 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6699   WASM index 6699  Address 0x806e3998 */

void unnamed_function_6699(undefined4 param1)

{
  int *param1_00;
  int *param1_01;
  int iVar1;
  int iVar2;
  
  param1_00 = (int *)iRam001e47cc;
  iVar2 = iRam001e47c4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    param1_01 = (int *)param1_00[7];
    iRam001e47c4 = iVar2;
    while (param1_01 != (int *)0x0) {
      iVar2 = *param1_01;
      if (*(char *)((int)param1_01 + 0x13) < '\0') {
        unnamed_function_14769(param1_01[2]);
      }
      unnamed_function_14769(param1_01);
      param1_01 = (int *)iVar2;
    }
    iVar2 = param1_00[5];
    param1_00[5] = 0;
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar2 = iRam001e47c4;
  }
  iRam001e47c4 = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return;
}


