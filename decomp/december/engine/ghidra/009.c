
/* F900   WASM index 900  Address 0x801101d1 */

void unnamed_function_900(undefined1 (*param1) [16],undefined1 (*param2) [16],undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  int iStack_60;
  undefined2 uStack_5c;
  undefined6 uStack_5a;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  char *pcStack_38;
  char cStack_31;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x140f7f;
  uStack_c8 = 0x300140f7f;
  uVar5 = unnamed_function_7014(param3,&uStack_c8);
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_30 = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  cStack_31 = '\0';
  pcStack_38 = &cStack_31;
  puStack_3c = &uStack_30;
  uStack_50._4_4_ = uStack_50._4_4_ & 0xffffff00;
  uStack_50 = CONCAT44(uStack_50._4_4_,0x776f6c67);
  uStack_48 = CONCAT13(4,(undefined3)uStack_48);
  uStack_40 = uVar5;
  unnamed_function_908(&uStack_40,&uStack_50,0);
  if (uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  bVar4 = 0x31;
  do {
    uStack_5c = 0x61;
    uStack_54 = CONCAT13(1,(undefined3)uStack_54);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
              (&uStack_5c,(int)(char)bVar4);
    uStack_48 = uStack_54;
    uStack_50 = CONCAT62(uStack_5a,uStack_5c);
    uVar5 = unnamed_function_4366(&uStack_50);
    unnamed_function_908(&uStack_40,&uStack_50,uVar5);
    if (uStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    bVar1 = bVar4 < 0x38;
    bVar4 = bVar4 + 1;
  } while (bVar1);
  if (cStack_31 == '\0') {
    *param1 = *param2;
    *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
    iVar7 = *(int *)(param2[1] + 4);
    *(int *)(param1[1] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar7 = *(int *)(param2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    iVar7 = *(int *)(param2[2] + 4);
    *(int *)(param1[2] + 4) = iVar7;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  else {
    *(undefined8 *)(param1[1] + 8) = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 5;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x174360;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[2] + 4) = puVar6;
    *(undefined4 **)param1[2] = puVar6 + 3;
    piVar9 = (int *)0x1c0b84;
    if ((*param2)[0] == '\x05') {
      piVar9 = *(int **)param2[2];
    }
    iVar7 = piVar9[1];
    if (iVar7 != 0) {
      iVar8 = *piVar9;
      iVar3 = 0;
      do {
        piVar9 = (int *)(iVar3 + iVar8);
        uStack_90 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),0);
        uStack_88 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),8);
        iStack_80 = piVar9[8];
        iStack_7c = piVar9[9];
        iVar10 = (int)*(char *)((int)piVar9 + 0xb);
        iStack_60 = piVar9[1];
        if (-1 < iVar10) {
          iStack_60 = iVar10;
        }
        iStack_64 = *piVar9;
        if (-1 < iVar10) {
          iStack_64 = (int)piVar9;
        }
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        iStack_78 = piVar9[10];
        iStack_74 = piVar9[0xb];
        uVar2 = *(undefined8 *)(piVar9 + 10);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        iStack_70 = piVar9[0xc];
        iStack_6c = piVar9[0xd];
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_d0 = CONCAT44(iStack_60,iStack_64);
        uStack_f8 = uStack_90;
        auStack_f0._8_4_ = iStack_80;
        auStack_f0._0_8_ = uStack_88;
        auStack_f0._12_4_ = iStack_7c;
        auStack_e0._8_4_ = iStack_70;
        auStack_e0._0_8_ = uVar2;
        auStack_e0._12_4_ = iStack_6c;
        unnamed_function_7016(param1,&uStack_d0,&uStack_f8);
        iVar3 = iVar3 + 0x38;
      } while (iVar7 * 0x38 != iVar3);
    }
    uStack_94 = 5;
    uStack_98 = 0x134321;
    uStack_128 = CONCAT71(uStack_2f,uStack_30);
    uStack_b8 = uStack_28;
    uStack_b0 = uStack_20;
    piStack_ac = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_a8 = (undefined4)uStack_18;
    iStack_a4 = (int)uStack_18._4_4_;
    if (uStack_18._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
    }
    piStack_a0 = piStack_10;
    piStack_9c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_100 = 0x500134321;
    auStack_120._8_4_ = uStack_20;
    auStack_120._0_8_ = uStack_28;
    auStack_120._12_4_ = piStack_1c;
    auStack_110._8_4_ = piStack_10;
    auStack_110._0_8_ = uStack_18;
    auStack_110._12_4_ = piStack_c;
    uStack_c0 = uStack_128;
    unnamed_function_7016(param1,&uStack_100,&uStack_128);
  }
  piVar9 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  piVar9 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar9[2];
    if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  return;
}



/* F901   WASM index 901  Address 0x8011079f */

/* WARNING: Removing unreachable block (ram,0x801108f7) */
/* WARNING: Removing unreachable block (ram,0x80110900) */
/* WARNING: Removing unreachable block (ram,0x8011090c) */
/* WARNING: Removing unreachable block (ram,0x801108fe) */
/* WARNING: Removing unreachable block (ram,0x8011090f) */

void unnamed_function_901(int *param1,undefined4 *param2,undefined8 *param3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  cVar1 = *(char *)((int)param3 + 0xb);
  iVar5 = *(int *)((int)param3 + 4);
  if (-1 < cVar1) {
    iVar5 = (int)cVar1;
  }
  if (iVar5 == 0) {
    param1[3] = 0x1743cc;
    param1[2] = 0x1d5;
  }
  else {
    uVar3 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 == (int *)0x0) {
      piStack_10 = (int *)0x0;
    }
    else {
      piVar4[2] = piVar4[2] + 2;
      cVar1 = *(char *)((int)param3 + 0xb);
      piStack_10 = piVar4;
    }
    if (cVar1 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_4 = *(int *)(param3 + 1);
      uStack_c = *param3;
    }
    param1[3] = 0x1759ec;
    param1[2] = 0x1d6;
    puVar2 = (undefined4 *)export::_Znwm(0x14);
    *puVar2 = uVar3;
    puVar2[1] = piStack_10;
    if (iStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2 + 2,(undefined4)uStack_c,uStack_c._4_4_);
      *param1 = (int)puVar2;
      if (iStack_4 < 0) {
        unnamed_function_14769((undefined4)uStack_c);
      }
    }
    else {
      *param1 = (int)puVar2;
      puVar2[4] = iStack_4;
      *(undefined8 *)(puVar2 + 2) = uStack_c;
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F902   WASM index 902  Address 0x80110956 */

void unnamed_function_902(int param1,undefined4 *param2,undefined4 *param3)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 *puVar12;
  uint uVar13;
  
  if (param1 != 0) {
    piVar1 = (int *)param2[1];
    puVar7 = (undefined8 *)(*piVar1 + piVar1[1] * 0x54);
    puVar12 = (undefined8 *)*param2;
    *puVar7 = *puVar12;
    *puVar12 = 0;
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar12 + 2);
    puVar7[1] = puVar12[1];
    *(undefined4 *)(puVar12 + 2) = 0;
    puVar12[1] = 0;
    uVar5 = *(undefined4 *)(puVar12 + 3);
    *(undefined4 *)(puVar12 + 3) = 0;
    *(undefined4 *)(puVar7 + 3) = uVar5;
    uVar5 = *(undefined4 *)((int)puVar12 + 0x14);
    *(undefined4 *)((int)puVar12 + 0x14) = 0;
    uVar6 = *(undefined4 *)((int)puVar12 + 0x1c);
    *(undefined4 *)((int)puVar12 + 0x1c) = 0;
    *(undefined4 *)((int)puVar7 + 0x14) = uVar5;
    *(undefined4 *)((int)puVar7 + 0x1c) = uVar6;
    uVar9 = puVar12[4];
    puVar12[4] = 0;
    puVar7[4] = uVar9;
    uVar5 = *(undefined4 *)(puVar12 + 5);
    *(undefined4 *)(puVar12 + 5) = 0;
    *(undefined4 *)(puVar7 + 5) = uVar5;
    uVar9 = *(undefined8 *)((int)puVar12 + 0x2c);
    *(undefined8 *)((int)puVar12 + 0x2c) = 0;
    *(undefined8 *)((int)puVar7 + 0x2c) = uVar9;
    uVar5 = *(undefined4 *)((int)puVar12 + 0x34);
    *(undefined4 *)((int)puVar12 + 0x34) = 0;
    *(undefined4 *)((int)puVar7 + 0x34) = uVar5;
    *(undefined2 *)(puVar7 + 7) = *(undefined2 *)(puVar12 + 7);
    uVar9 = *(undefined8 *)((int)puVar12 + 0x3c);
    *(undefined8 *)((int)puVar12 + 0x3c) = 0;
    *(undefined8 *)((int)puVar7 + 0x3c) = uVar9;
    uVar5 = *(undefined4 *)((int)puVar12 + 0x44);
    *(undefined4 *)((int)puVar12 + 0x44) = 0;
    *(undefined4 *)((int)puVar7 + 0x44) = uVar5;
    uVar9 = puVar12[9];
    puVar12[9] = 0;
    puVar7[9] = uVar9;
    uVar5 = *(undefined4 *)(puVar12 + 10);
    *(undefined4 *)(puVar12 + 10) = 0;
    *(undefined4 *)(puVar7 + 10) = uVar5;
    piVar1[1] = ((int)puVar7 + (0x54 - *piVar1)) / 0x54;
    *(int *)param2[2] = *(int *)param2[2] + 0x54;
    return;
  }
  piVar1 = (int *)param3[2];
  pauVar2 = (undefined1 (*) [16])param3[1];
  iVar8 = 0;
  iVar3 = piVar1[1];
  uVar4 = iVar3 + 1;
  if (uVar4 < 0x30c30c4) {
    uVar13 = piVar1[2] << 1;
    if (uVar13 <= uVar4) {
      uVar13 = uVar4;
    }
    uVar4 = 0x30c30c3;
    if ((uint)piVar1[2] < 0x1861861) {
      uVar4 = uVar13;
    }
    if (uVar4 != 0) {
      if (0x30c30c3 < uVar4) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar8 = export::_Znwm(uVar4 * 0x54);
    }
    auVar11 = *(undefined1 (*) [16])(*pauVar2 + 8);
    uVar9 = *(undefined8 *)*pauVar2;
    *pauVar2 = ZEXT816(0);
    *(undefined4 *)pauVar2[1] = 0;
    uVar10 = *(undefined8 *)(pauVar2[1] + 8);
    *(undefined8 *)(pauVar2[1] + 4) = 0;
    uVar5 = *(undefined4 *)pauVar2[2];
    *(undefined8 *)(pauVar2[1] + 0xc) = 0;
    uVar6 = *(undefined4 *)(pauVar2[2] + 4);
    *(undefined4 *)(pauVar2[2] + 4) = 0;
    puVar7 = (undefined8 *)(iVar8 + iVar3 * 0x54);
    *puVar7 = uVar9;
    *(undefined1 (*) [16])(puVar7 + 1) = auVar11;
    puVar7[3] = uVar10;
    *(undefined4 *)(puVar7 + 4) = uVar5;
    *(undefined4 *)((int)puVar7 + 0x24) = uVar6;
    uVar5 = *(undefined4 *)(pauVar2[2] + 8);
    *(undefined4 *)(pauVar2[2] + 8) = 0;
    *(undefined4 *)(puVar7 + 5) = uVar5;
    uVar5 = *(undefined4 *)(pauVar2[2] + 0xc);
    *(undefined4 *)(pauVar2[2] + 0xc) = 0;
    *(undefined4 *)((int)puVar7 + 0x2c) = uVar5;
    uVar5 = *(undefined4 *)pauVar2[3];
    *(undefined4 *)pauVar2[3] = 0;
    *(undefined4 *)(puVar7 + 6) = uVar5;
    uVar5 = *(undefined4 *)(pauVar2[3] + 4);
    *(undefined4 *)(pauVar2[3] + 4) = 0;
    *(undefined4 *)((int)puVar7 + 0x34) = uVar5;
    *(undefined2 *)(puVar7 + 7) = *(undefined2 *)(pauVar2[3] + 8);
    uVar5 = *(undefined4 *)(pauVar2[3] + 0xc);
    *(undefined4 *)(pauVar2[3] + 0xc) = 0;
    *(undefined4 *)((int)puVar7 + 0x3c) = uVar5;
    uVar5 = *(undefined4 *)pauVar2[4];
    *(undefined4 *)pauVar2[4] = 0;
    *(undefined4 *)(puVar7 + 8) = uVar5;
    uVar5 = *(undefined4 *)(pauVar2[4] + 4);
    *(undefined4 *)(pauVar2[4] + 4) = 0;
    *(undefined4 *)((int)puVar7 + 0x44) = uVar5;
    uVar5 = *(undefined4 *)(pauVar2[4] + 8);
    *(undefined4 *)(pauVar2[4] + 8) = 0;
    *(undefined4 *)(puVar7 + 9) = uVar5;
    uVar5 = *(undefined4 *)(pauVar2[4] + 0xc);
    *(undefined4 *)(pauVar2[4] + 0xc) = 0;
    *(undefined4 *)((int)puVar7 + 0x4c) = uVar5;
    uVar5 = *(undefined4 *)pauVar2[5];
    *(undefined4 *)pauVar2[5] = 0;
    *(undefined4 *)(puVar7 + 10) = uVar5;
    iVar3 = (int)puVar7 + piVar1[1] * -0x54;
    unnamed_function_916(*piVar1,*piVar1 + piVar1[1] * 0x54,iVar3);
    iVar8 = *piVar1;
    *piVar1 = iVar3;
    piVar1[2] = uVar4;
    piVar1[1] = ((int)puVar7 + (0x54 - iVar3)) / 0x54;
    if (iVar8 != 0) {
      unnamed_function_14769(iVar8);
    }
    *(int *)*param3 = (int)puVar7 + 0x54;
    return;
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F903   WASM index 903  Address 0x80110d65 */

int unnamed_function_903(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x48) != 0) {
    *(undefined4 *)(param1 + 0x4c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x48));
  }
  if (*(int *)(param1 + 0x3c) != 0) {
    *(undefined4 *)(param1 + 0x40) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x3c));
  }
  if (*(int *)(param1 + 0x2c) != 0) {
    *(undefined4 *)(param1 + 0x30) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2c));
  }
  if (*(int *)(param1 + 0x20) != 0) {
    *(undefined4 *)(param1 + 0x24) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x20));
  }
  if (*(int *)(param1 + 0x14) != 0) {
    *(undefined4 *)(param1 + 0x18) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x14));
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



/* F904   WASM index 904  Address 0x80110e67 */

void unnamed_function_904(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  int iStack_8;
  uint uStack_4;
  
  if (param1[1] == param1[2]) {
    iVar3 = param1[1];
    uVar4 = iVar3 + 1;
    if (0x4444444 < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar9 = param1[2] << 1;
    if (uVar9 <= uVar4) {
      uVar9 = uVar4;
    }
    uVar4 = 0x4444444;
    if ((uint)param1[2] < 0x2222222) {
      uVar4 = uVar9;
    }
    if (0x4444444 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iStack_10 = export::_Znwm(uVar4 * 0x3c);
    auVar8 = *param2;
    *param2 = ZEXT816(0);
    pauVar5 = (undefined1 (*) [16])(iStack_10 + iVar3 * 0x3c);
    *pauVar5 = auVar8;
    uVar6 = *(undefined4 *)param2[1];
    *(undefined4 *)param2[1] = 0;
    *(undefined4 *)pauVar5[1] = uVar6;
    pauVar5[1][4] = param2[1][4];
    uVar7 = *(undefined8 *)(param2[1] + 8);
    *(undefined8 *)(param2[1] + 8) = 0;
    *(undefined8 *)(pauVar5[1] + 8) = uVar7;
    *(undefined4 *)pauVar5[2] = *(undefined4 *)param2[2];
    uVar6 = *(undefined4 *)(param2[2] + 4);
    *(undefined8 *)param2[2] = 0;
    *(undefined4 *)(pauVar5[2] + 4) = uVar6;
    uVar6 = *(undefined4 *)(param2[2] + 8);
    *(undefined4 *)(param2[2] + 8) = 0;
    *(undefined4 *)(pauVar5[2] + 8) = uVar6;
    uVar6 = *(undefined4 *)(param2[2] + 0xc);
    *(undefined4 *)(param2[2] + 0xc) = 0;
    *(undefined4 *)(pauVar5[2] + 0xc) = uVar6;
    uVar6 = *(undefined4 *)param2[3];
    *(undefined4 *)param2[3] = 0;
    *(undefined4 *)pauVar5[3] = uVar6;
    uVar6 = *(undefined4 *)(param2[3] + 4);
    *(undefined4 *)(param2[3] + 4) = 0;
    *(undefined4 *)(pauVar5[3] + 4) = uVar6;
    uVar6 = *(undefined4 *)(param2[3] + 8);
    *(undefined4 *)(param2[3] + 8) = 0;
    *(undefined4 *)(pauVar5[3] + 8) = uVar6;
    iStack_8 = 1;
    pauStack_c = pauVar5;
    uStack_4 = uVar4;
    unnamed_function_917(&iStack_10,param1,param1 + 1,param1 + 2);
    pauVar1 = pauStack_c;
    if (iStack_8 != 0) {
      iVar3 = iStack_8 * 0x3c + (int)pauStack_c;
      do {
        iVar3 = iVar3 + -0x3c;
        pauVar2 = (undefined1 (*) [16])unnamed_function_913(iVar3);
      } while (pauVar1 != pauVar2);
    }
    iStack_8 = ((int)pauVar1 - (int)pauStack_c) / 0x3c;
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
  }
  else {
    pauVar5 = (undefined1 (*) [16])(*param1 + param1[1] * 0x3c);
    *(undefined8 *)*pauVar5 = *(undefined8 *)*param2;
    *(undefined8 *)*param2 = 0;
    *(undefined4 *)pauVar5[1] = *(undefined4 *)param2[1];
    *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)(*param2 + 8);
    *(undefined4 *)param2[1] = 0;
    *(undefined8 *)(*param2 + 8) = 0;
    uVar7 = *(undefined8 *)(param2[1] + 8);
    *(undefined8 *)(param2[1] + 8) = 0;
    *(undefined8 *)(pauVar5[1] + 8) = uVar7;
    uVar6 = *(undefined4 *)param2[2];
    *(undefined4 *)param2[2] = 0;
    pauVar5[1][4] = param2[1][4];
    *(undefined4 *)pauVar5[2] = uVar6;
    uVar7 = *(undefined8 *)(param2[2] + 4);
    *(undefined8 *)(param2[2] + 4) = 0;
    *(undefined8 *)(pauVar5[2] + 4) = uVar7;
    uVar6 = *(undefined4 *)(param2[2] + 0xc);
    *(undefined4 *)(param2[2] + 0xc) = 0;
    *(undefined4 *)(pauVar5[2] + 0xc) = uVar6;
    uVar7 = *(undefined8 *)param2[3];
    *(undefined8 *)param2[3] = 0;
    *(undefined8 *)pauVar5[3] = uVar7;
    uVar6 = *(undefined4 *)(param2[3] + 8);
    *(undefined4 *)(param2[3] + 8) = 0;
    *(undefined4 *)(pauVar5[3] + 8) = uVar6;
  }
  param1[1] = ((int)pauVar5 + (0x3c - *param1)) / 0x3c;
  return;
}



/* F905   WASM index 905  Address 0x80111143 */

undefined4 unnamed_function_905(undefined4 param1)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F906   WASM index 906  Address 0x8011114b */

/* WARNING: Removing unreachable block (ram,0x80111411) */
/* WARNING: Removing unreachable block (ram,0x8011141d) */
/* WARNING: Removing unreachable block (ram,0x8011142f) */
/* WARNING: Removing unreachable block (ram,0x80111442) */
/* WARNING: Removing unreachable block (ram,0x8011145a) */
/* WARNING: Removing unreachable block (ram,0x80111466) */
/* WARNING: Removing unreachable block (ram,0x80111458) */
/* WARNING: Removing unreachable block (ram,0x80111469) */
/* WARNING: Removing unreachable block (ram,0x80111440) */
/* WARNING: Removing unreachable block (ram,0x8011142d) */
/* WARNING: Removing unreachable block (ram,0x8011147a) */
/* WARNING: Removing unreachable block (ram,0x80111488) */
/* WARNING: Removing unreachable block (ram,0x8011149b) */
/* WARNING: Removing unreachable block (ram,0x801114b3) */
/* WARNING: Removing unreachable block (ram,0x801114bf) */
/* WARNING: Removing unreachable block (ram,0x801114b1) */
/* WARNING: Removing unreachable block (ram,0x801114c2) */
/* WARNING: Removing unreachable block (ram,0x80111499) */
/* WARNING: Removing unreachable block (ram,0x80111486) */
/* WARNING: Removing unreachable block (ram,0x801114d1) */
/* WARNING: Removing unreachable block (ram,0x801114dc) */
/* WARNING: Removing unreachable block (ram,0x801114d9) */

void unnamed_function_906(undefined4 *param1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  iVar13 = 0;
  piVar3 = (int *)param1[2];
  iVar4 = piVar3[1];
  uVar5 = iVar4 + 1;
  if (0x1c71c71 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  puVar6 = (undefined8 *)param1[1];
  uVar11 = piVar3[2] << 1;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar5 = 0x1c71c71;
  if ((uint)piVar3[2] < 0xe38e38) {
    uVar5 = uVar11;
  }
  if (uVar5 != 0) {
    if (0x1c71c71 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar13 = export::_Znwm(uVar5 * 0x90);
  }
  puVar7 = (undefined8 *)(iVar13 + iVar4 * 0x90);
  *puVar7 = *puVar6;
  *puVar6 = 0;
  memory_copy(0,0,0x80,puVar6 + 1,puVar7 + 1);
  puVar7[0x11] = puVar6[0x11];
  *(undefined4 *)((int)puVar6 + 0x8c) = 0;
  *(undefined4 *)(puVar6 + 0x11) = 0;
  piVar12 = piVar3 + 1;
  iVar13 = *piVar12;
  puVar6 = puVar7 + iVar13 * -0x12;
  if (iVar13 != 0) {
    puVar8 = (undefined8 *)*piVar3;
    iVar4 = iVar13 * 0x90;
    puVar1 = puVar8;
    puVar2 = puVar6;
    do {
      *puVar2 = *puVar1;
      *puVar1 = 0;
      memory_copy(0,0,0x80,puVar1 + 1,puVar2 + 1);
      puVar2[0x11] = puVar1[0x11];
      *(undefined4 *)((int)puVar1 + 0x8c) = 0;
      *(undefined4 *)(puVar1 + 0x11) = 0;
      puVar2 = puVar2 + 0x12;
      puVar1 = puVar1 + 0x12;
    } while (puVar1 != puVar8 + iVar13 * 0x12);
    piVar9 = (int *)((int)puVar8 + 0x8c);
    do {
      piVar10 = (int *)*piVar9;
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = (int *)piVar9[-0x22];
      if ((piVar10 != (int *)0x0) && (iVar13 = piVar10[1], piVar10[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar9 = piVar9 + 0x24;
      iVar4 = iVar4 + -0x90;
    } while (iVar4 != 0);
  }
  *piVar12 = 0;
  iVar13 = *piVar3;
  *piVar12 = ((int)puVar7 + (0x90 - (int)puVar6)) / 0x90;
  *piVar3 = (int)puVar6;
  piVar3[2] = uVar5;
  if (iVar13 != 0) {
    unnamed_function_14769(iVar13);
  }
  *(undefined8 **)*param1 = puVar7 + 0x12;
  return;
}



/* F907   WASM index 907  Address 0x80111525 */

void unnamed_function_907(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar5 = iVar2;
    if (piVar1[1] != 0) {
      iVar3 = piVar1[1] * 0x90;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar3 + iVar2 + -0x8c);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -0x90;
      } while (iVar3 != 0);
      iVar3 = *piVar1;
      iVar5 = *(int *)*param1;
    }
    piVar1[1] = (iVar2 - iVar3) / 0x90;
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F908   WASM index 908  Address 0x80111643 */

void unnamed_function_908(undefined4 *param1,int *param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_4365(auStack_30,*param1,param3);
  iVar6 = unnamed_function_7010(auStack_30);
  if (iVar6 != 0) {
    uStack_54 = 3;
    uStack_58 = 0x14809b;
    uStack_108 = 0x30014809b;
    uVar7 = unnamed_function_7014(auStack_30,&uStack_108);
    pcVar8 = (char *)unnamed_function_7012(uVar7,0);
    dVar10 = *(double *)(pcVar8 + 8);
    cVar1 = *pcVar8;
    pcVar8 = (char *)unnamed_function_7012(uVar7,1);
    dVar11 = *(double *)(pcVar8 + 8);
    cVar2 = *pcVar8;
    pcVar8 = (char *)unnamed_function_7012(uVar7,2);
    uStack_4 = 9;
    uStack_8 = 0x12e291;
    dVar12 = *(double *)(pcVar8 + 8);
    cVar3 = *pcVar8;
    uStack_110 = 0x90012e291;
    pcVar8 = (char *)unnamed_function_7014(auStack_30,&uStack_110);
    dVar13 = *(double *)(pcVar8 + 8);
    cVar4 = *pcVar8;
    _auStack_40 = ZEXT816(0);
    uStack_50 = 0;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_58 = CONCAT31(uStack_58._1_3_,4);
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x1743b8;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_80 = 2;
    auStack_3c._0_4_ = puVar9;
    uStack_70 = 0;
    if (1 < (byte)(cVar1 - 1U)) {
      dVar10 = NAN;
    }
    if (1 < (byte)(cVar4 - 1U)) {
      dVar13 = NAN;
    }
    dStack_130 = dVar10 * dVar13;
    auStack_68 = ZEXT816(0);
    uStack_128 = 0;
    auStack_120 = ZEXT816(0);
    auStack_40 = (undefined1  [4])(puVar9 + 3);
    uStack_138 = CONCAT71(uStack_7f,2);
    dStack_78 = dStack_130;
    unnamed_function_7013(&uStack_58,&uStack_138);
    uStack_a8 = 2;
    if (1 < (byte)(cVar2 - 1U)) {
      dVar11 = NAN;
    }
    dStack_158 = dVar11 * dVar13;
    uStack_98 = 0;
    auStack_90 = ZEXT816(0);
    uStack_150 = 0;
    auStack_148 = ZEXT816(0);
    uStack_160 = CONCAT71(uStack_a7,2);
    dStack_a0 = dStack_158;
    unnamed_function_7013(&uStack_58,&uStack_160);
    uStack_d0 = 2;
    if (1 < (byte)(cVar3 - 1U)) {
      dVar12 = NAN;
    }
    dStack_180 = dVar12 * dVar13;
    uStack_c0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_188 = CONCAT71(uStack_cf,2);
    dStack_c8 = dStack_180;
    unnamed_function_7013(&uStack_58,&uStack_188);
    uStack_1b8 = CONCAT44(uStack_54,uStack_58);
    uStack_f8 = uStack_50;
    uStack_f0 = uStack_48;
    piStack_ec = piStack_44;
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iStack_d4 = param2[1];
    if (-1 < iVar6) {
      iStack_d4 = iVar6;
    }
    iStack_d8 = *param2;
    if (-1 < iVar6) {
      iStack_d8 = (int)param2;
    }
    uVar7 = param1[1];
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_e8 = auStack_40;
    iStack_e4 = auStack_3c._0_4_;
    if (auStack_3c._0_4_ != 0) {
      *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
    }
    uStack_e0 = auStack_3c._4_4_;
    iStack_dc = auStack_3c._8_4_;
    if (auStack_3c._8_4_ != 0) {
      *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
    }
    uStack_190 = CONCAT44(iStack_d4,iStack_d8);
    auStack_1b0._8_4_ = uStack_48;
    auStack_1b0._0_8_ = uStack_50;
    auStack_1b0._12_4_ = piStack_44;
    auStack_1a0 = _auStack_40;
    uStack_100 = uStack_1b8;
    unnamed_function_7016(uVar7,&uStack_190,&uStack_1b8);
    *(undefined1 *)param1[2] = 1;
    uVar7 = auStack_3c._8_4_;
    if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    uVar7 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
      iVar6 = *(int *)(uVar7 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar7 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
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



/* F909   WASM index 909  Address 0x80111c5b */

void unnamed_function_909(int *param1,undefined4 param2)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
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
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar5 = (int *)*param1;
  if (piVar5[1] == 0) {
    return;
  }
  piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar5[1]);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar6 = *piVar5;
  if (iVar6 == 0) goto code_r0x80111ec0;
  uStack_18 = 6;
  uStack_1c = 0x1348bd;
  uStack_60 = 0x6001348bd;
  pcVar2 = (char *)unnamed_function_7014(param2,&uStack_60);
  piVar7 = (int *)0x1c0b78;
  if (*pcVar2 == '\x04') {
    piVar7 = *(int **)(pcVar2 + 0x18);
  }
  if (piVar7[1] == 0) {
    uVar10 = 0;
  }
  else {
    iVar8 = piVar7[1] * 0x28;
    iVar9 = *piVar7;
    uStack_20 = 5;
    uStack_24 = 0x1461f5;
    uVar10 = 0;
    do {
      uStack_68 = CONCAT44(uStack_20,uStack_24);
      pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_68);
      if (*pcVar2 == '\x02') {
        uStack_28 = 5;
        uStack_2c = 0x1461f5;
        uStack_70 = 0x5001461f5;
        pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_70);
        if ((1 < (byte)(*pcVar2 - 1U)) || ((int)*(double *)(pcVar2 + 8) != 3))
        goto code_r0x80111d66;
      }
      else {
code_r0x80111d66:
        uStack_34 = 0x12f4d9;
        uStack_30 = 3;
        uStack_78 = 0x30012f4d9;
        pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_78);
        if (*pcVar2 == '\x03') {
          uStack_38 = 3;
          uStack_3c = 0x12f4d9;
          uStack_80 = 0x30012f4d9;
          pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_80);
          uVar4 = 0x1c0b90;
          if (*pcVar2 == '\x03') {
            uVar4 = *(undefined4 *)(pcVar2 + 0x10);
          }
          uVar3 = unnamed_function_4366(uVar4);
          uVar11 = 1 << (uVar3 & 0x1f);
          if ((int)uVar3 < 0) {
            uVar11 = 0;
          }
          uVar10 = uVar10 | uVar11;
        }
      }
      iVar9 = iVar9 + 0x28;
      iVar8 = iVar8 + -0x28;
    } while (iVar8 != 0);
  }
  uStack_40 = 4;
  uStack_44 = 0x12f9bc;
  uStack_88 = 0x40012f9bc;
  uVar4 = unnamed_function_7014(param2,&uStack_88);
  iVar9 = unnamed_function_7010(uVar4);
  if (iVar9 == 0) {
code_r0x80111e7a:
    if (uVar10 == 0) goto code_r0x80111ec0;
  }
  else {
    uStack_48 = 4;
    uStack_4c = 0x12f9bc;
    uStack_90 = 0x40012f9bc;
    uVar4 = unnamed_function_7014(param2,&uStack_90);
    uStack_50 = 5;
    uStack_54 = 0x13509f;
    uStack_98 = 0x50013509f;
    uVar4 = unnamed_function_7014(uVar4,&uStack_98);
    iVar9 = unnamed_function_7011(uVar4);
    if (iVar9 == 0) goto code_r0x80111e7a;
    uVar10 = uVar10 | 1;
  }
  piStack_10 = piVar5 + 2;
  iStack_4 = iVar6;
  unnamed_function_167(aiStack_c,&iStack_4,piStack_10,&piStack_10);
  *(uint *)(aiStack_c[0] + 0x14) = *(uint *)(aiStack_c[0] + 0x14) | uVar10;
code_r0x80111ec0:
  iVar6 = piVar1[1];
  piVar1[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F910   WASM index 910  Address 0x80111f13 */

undefined1 (*) [16] unnamed_function_910(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x1c);
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F911   WASM index 911  Address 0x80111f3f */

undefined4 * unnamed_function_911(undefined4 *param1)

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
  if (-1 < *(char *)((int)param1 + 0x13)) {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 2,param1[2],param1[3]);
  return puVar1;
}



/* F912   WASM index 912  Address 0x80111fb0 */

void unnamed_function_912(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F913   WASM index 913  Address 0x8011200b */

int unnamed_function_913(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x30) != 0) {
    *(undefined4 *)(param1 + 0x34) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x30));
  }
  if (*(int *)(param1 + 0x24) != 0) {
    *(undefined4 *)(param1 + 0x28) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x24));
  }
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined4 *)(param1 + 0x1c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x18));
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



/* F914   WASM index 914  Address 0x801120d5 */

void unnamed_function_914(int param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = param1 + 0x3c;
  unnamed_function_915(&iStack_4);
  iVar2 = *(int *)(param1 + 0x30);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar3 = *(int *)(param1 + 0x34) * 0x3c + iVar2;
      do {
        iVar3 = iVar3 + -0x3c;
        iVar1 = unnamed_function_913(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (iVar2 - iVar3) / 0x3c;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x24);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x28) != 0) {
      iVar3 = *(int *)(param1 + 0x28) * 0x3c + iVar2;
      do {
        iVar3 = iVar3 + -0x3c;
        iVar1 = unnamed_function_913(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = (iVar2 - iVar3) / 0x3c;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) * 0x54 + iVar2;
      do {
        iVar3 = iVar3 + -0x54;
        iVar1 = unnamed_function_903(iVar3);
      } while (iVar1 != iVar2);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar2 - iVar3) / 0x54;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F915   WASM index 915  Address 0x80112208 */

void unnamed_function_915(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x20;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x20;
        iVar1 = iVar1 + 0x20;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = iVar3 - iVar1 >> 5;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F916   WASM index 916  Address 0x801122ca */

void unnamed_function_916(undefined8 *param1,undefined8 *param2,undefined8 *param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = param1;
  if (param1 != param2) {
    do {
      *param3 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(param3 + 2) = *(undefined4 *)(puVar3 + 2);
      param3[1] = puVar3[1];
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 2) = 0;
      uVar4 = *(undefined8 *)((int)puVar3 + 0x14);
      *(undefined8 *)((int)puVar3 + 0x14) = 0;
      *(undefined8 *)((int)param3 + 0x14) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x1c);
      *(undefined4 *)((int)puVar3 + 0x1c) = 0;
      *(undefined4 *)((int)param3 + 0x1c) = uVar2;
      uVar4 = puVar3[4];
      puVar3[4] = 0;
      param3[4] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 5);
      *(undefined4 *)(puVar3 + 5) = 0;
      *(undefined4 *)(param3 + 5) = uVar2;
      uVar4 = *(undefined8 *)((int)puVar3 + 0x2c);
      *(undefined8 *)((int)puVar3 + 0x2c) = 0;
      *(undefined8 *)((int)param3 + 0x2c) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x34);
      *(undefined4 *)((int)puVar3 + 0x34) = 0;
      *(undefined4 *)((int)param3 + 0x34) = uVar2;
      *(undefined2 *)(param3 + 7) = *(undefined2 *)(puVar3 + 7);
      uVar4 = *(undefined8 *)((int)puVar3 + 0x3c);
      *(undefined8 *)((int)puVar3 + 0x3c) = 0;
      *(undefined8 *)((int)param3 + 0x3c) = uVar4;
      uVar2 = *(undefined4 *)((int)puVar3 + 0x44);
      *(undefined4 *)((int)puVar3 + 0x44) = 0;
      *(undefined4 *)((int)param3 + 0x44) = uVar2;
      uVar4 = puVar3[9];
      puVar3[9] = 0;
      param3[9] = uVar4;
      uVar2 = *(undefined4 *)(puVar3 + 10);
      *(undefined4 *)(puVar3 + 10) = 0;
      *(undefined4 *)(param3 + 10) = uVar2;
      param3 = (undefined8 *)((int)param3 + 0x54);
      puVar3 = (undefined8 *)((int)puVar3 + 0x54);
    } while (puVar3 != param2);
    do {
      iVar1 = unnamed_function_903(param1);
      param1 = (undefined8 *)((int)param1 + 0x54);
    } while ((undefined8 *)(iVar1 + 0x54) != param2);
  }
  return;
}



/* F917   WASM index 917  Address 0x8011248a */

void unnamed_function_917(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *param1_00;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  
  iVar1 = param1[1];
  iVar8 = *param3;
  puVar2 = (undefined8 *)(iVar1 + iVar8 * -0x3c);
  if (iVar8 != 0) {
    param1_00 = (undefined8 *)*param2;
    puVar3 = (undefined8 *)((int)param1_00 + iVar8 * 0x3c);
    puVar5 = param1_00;
    puVar4 = puVar2;
    do {
      *puVar4 = *puVar5;
      *puVar5 = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
      puVar4[1] = puVar5[1];
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[1] = 0;
      uVar7 = puVar5[3];
      puVar5[3] = 0;
      puVar4[3] = uVar7;
      uVar6 = *(undefined4 *)(puVar5 + 4);
      *(undefined4 *)(puVar5 + 4) = 0;
      *(undefined1 *)((int)puVar4 + 0x14) = *(undefined1 *)((int)puVar5 + 0x14);
      *(undefined4 *)(puVar4 + 4) = uVar6;
      uVar7 = *(undefined8 *)((int)puVar5 + 0x24);
      *(undefined8 *)((int)puVar5 + 0x24) = 0;
      *(undefined8 *)((int)puVar4 + 0x24) = uVar7;
      uVar6 = *(undefined4 *)((int)puVar5 + 0x2c);
      *(undefined4 *)((int)puVar5 + 0x2c) = 0;
      *(undefined4 *)((int)puVar4 + 0x2c) = uVar6;
      uVar7 = puVar5[6];
      puVar5[6] = 0;
      puVar4[6] = uVar7;
      uVar6 = *(undefined4 *)(puVar5 + 7);
      *(undefined4 *)(puVar5 + 7) = 0;
      *(undefined4 *)(puVar4 + 7) = uVar6;
      puVar4 = (undefined8 *)((int)puVar4 + 0x3c);
      puVar5 = (undefined8 *)((int)puVar5 + 0x3c);
    } while (puVar5 != puVar3);
    do {
      iVar1 = unnamed_function_913(param1_00);
      param1_00 = (undefined8 *)((int)param1_00 + 0x3c);
    } while ((undefined8 *)(iVar1 + 0x3c) != puVar3);
    iVar1 = param1[1];
  }
  param1[2] = ((iVar1 + param1[2] * 0x3c) - (int)puVar2) / 0x3c;
  *param3 = 0;
  param1[1] = puVar2;
  iVar1 = param1[2];
  param1[2] = 0;
  param1[1] = *param2;
  *param3 = iVar1;
  *param2 = (int)puVar2;
  uVar6 = param1[3];
  param1[3] = *param4;
  *param1 = param1[1];
  *param4 = uVar6;
  return;
}



/* F918   WASM index 918  Address 0x80112663 */

undefined4 * unnamed_function_918(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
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
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x5b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 0x14,param1[0x14],param1[0x15]);
  }
  else {
    puVar1[0x16] = param1[0x16];
    *(undefined8 *)(puVar1 + 0x14) = *(undefined8 *)(param1 + 0x14);
  }
  *(undefined1 (*) [16])(puVar1 + 0x18) = *(undefined1 (*) [16])(param1 + 0x18);
  puVar1[0x1c] = param1[0x1c];
  iVar2 = param1[0x1d];
  puVar1[0x1d] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x1e] = param1[0x1e];
  iVar2 = param1[0x1f];
  puVar1[0x1f] = iVar2;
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



/* F919   WASM index 919  Address 0x80112885 */

void unnamed_function_919(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_893(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F920   WASM index 920  Address 0x80112896 */

undefined4 * unnamed_function_920(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x60);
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
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,param1[6],param1[7]);
  }
  else {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  }
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x5b)) {
    puVar1[0x16] = param1[0x16];
    *(undefined8 *)(puVar1 + 0x14) = *(undefined8 *)(param1 + 0x14);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0x14,param1[0x14],param1[0x15]);
  return puVar1;
}



/* F921   WASM index 921  Address 0x80112a1d */

void unnamed_function_921(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_696(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F922   WASM index 922  Address 0x80112a2e */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_922(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  int *******pppppppiVar7;
  undefined4 uVar8;
  char *pcVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  int *****pppppiVar13;
  int *piVar14;
  int ******ppppppiVar15;
  int ******ppppppiVar16;
  int ******ppppppiVar17;
  int ******ppppppiVar18;
  int *piVar19;
  longlong *plVar20;
  longlong *plVar21;
  int *piVar22;
  uint uVar23;
  undefined4 *puVar24;
  int ****ppppiVar25;
  int ****ppppiVar26;
  undefined8 uVar27;
  int iVar28;
  undefined1 (*param2) [16];
  int **param2_00;
  uint uVar29;
  int ***pppiVar30;
  undefined1 auVar31 [16];
  int *******pppppppiVar32;
  int *param3;
  int iVar33;
  int iVar34;
  int iVar35;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  undefined8 uStack_1a0;
  undefined1 auStack_194 [11];
  undefined1 uStack_189;
  undefined4 uStack_188;
  undefined4 uStack_184;
  char *pcStack_180;
  int *piStack_17c;
  undefined8 uStack_178;
  int iStack_170;
  int iStack_16c;
  undefined5 uStack_168;
  undefined1 auStack_160 [12];
  int ****ppppiStack_154;
  int ****ppppiStack_150;
  byte bStack_141;
  int *******apppppppiStack_140 [4];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int *****pppppiStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *******pppppppiStack_f0;
  int ****ppppiStack_ec;
  int ***pppiStack_e8;
  int ****ppppiStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int ******ppppppiStack_d0;
  uint uStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int **ppiStack_b8;
  int **ppiStack_b4;
  int **ppiStack_b0;
  int **ppiStack_ac;
  int **ppiStack_a8;
  int **ppiStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined8 uStack_80;
  int ****ppppiStack_78;
  int ****ppppiStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  char *pcStack_5c;
  int *piStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int ******ppppppiStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int ****ppppiStack_20;
  int ****ppppiStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar14 = (int *)*param1;
  iVar28 = piVar14[2];
  if (*piVar14 == *(int *)(iVar28 + 0x18)) {
    puStack_18 = *(undefined4 **)piVar14[6];
    piStack_14 = (int *)((undefined4 *)piVar14[6])[1];
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
      iVar28 = piVar14[2];
    }
    ppppppiVar15 = *(int *******)piVar14[0x12];
    ppppppiVar16 = (int ******)((undefined4 *)piVar14[0x12])[1];
    if (ppppppiVar16 != (int ******)0x0) {
      ppppppiVar16[1] = (int *****)((int)ppppppiVar16[1] + 1);
    }
    ppppppiVar17 = *(int *******)piVar14[0x14];
    ppppppiVar18 = (int ******)((undefined4 *)piVar14[0x14])[1];
    if (ppppppiVar18 != (int ******)0x0) {
      ppppppiVar18[1] = (int *****)((int)ppppppiVar18[1] + 1);
    }
    pppppppiVar7 = (int *******)export::_Znwm(0x10);
    pppppppiVar7[1] = ppppppiVar16;
    *pppppppiVar7 = ppppppiVar15;
    pppiStack_e8 = (int ***)0x2;
    if (ppppppiVar16 != (int ******)0x0) {
      ppppppiVar16[1] = (int *****)((int)ppppppiVar16[1] + 1);
    }
    pppppppiVar7[3] = ppppppiVar18;
    pppppppiVar7[2] = ppppppiVar17;
    if (ppppppiVar18 != (int ******)0x0) {
      ppppppiVar18[1] = (int *****)((int)ppppppiVar18[1] + 1);
    }
    ppppiStack_ec = (int ****)0x2;
    param2 = (undefined1 (*) [16])(piVar14 + 8);
    pppppppiStack_f0 = pppppppiVar7;
    unnamed_function_550(iVar28,param2,&puStack_18,&pppppppiStack_f0);
    ppppppiVar15 = pppppppiVar7[3];
    if ((ppppppiVar15 != (int ******)0x0) &&
       (pppppiVar13 = ppppppiVar15[1], ppppppiVar15[1] = (int *****)((int)pppppiVar13 + -1),
       pppppiVar13 == (int *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar15)[2]) * 4))(ppppppiVar15);
      pppppiVar13 = ppppppiVar15[2];
      if ((pppppiVar13 == (int *****)0x0) ||
         (ppppppiVar15[2] = (int *****)((int)pppppiVar13 + -1), pppppiVar13 == (int *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppiVar15)[4]) * 4))(ppppppiVar15);
      }
    }
    ppppppiVar15 = pppppppiVar7[1];
    if ((ppppppiVar15 != (int ******)0x0) &&
       (pppppiVar13 = ppppppiVar15[1], ppppppiVar15[1] = (int *****)((int)pppppiVar13 + -1),
       pppppiVar13 == (int *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar15)[2]) * 4))(ppppppiVar15);
      pppppiVar13 = ppppppiVar15[2];
      if ((pppppiVar13 == (int *****)0x0) ||
         (ppppppiVar15[2] = (int *****)((int)pppppiVar13 + -1), pppppiVar13 == (int *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppiVar15)[4]) * 4))(ppppppiVar15);
      }
    }
    unnamed_function_14769(pppppppiVar7);
    if ((ppppppiVar18 != (int ******)0x0) &&
       (pppppiVar13 = ppppppiVar18[1], ppppppiVar18[1] = (int *****)((int)pppppiVar13 + -1),
       pppppiVar13 == (int *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar18)[2]) * 4))(ppppppiVar18);
      pppppiVar13 = ppppppiVar18[2];
      if ((pppppiVar13 == (int *****)0x0) ||
         (ppppppiVar18[2] = (int *****)((int)pppppiVar13 + -1), pppppiVar13 == (int *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppiVar18)[4]) * 4))(ppppppiVar18);
      }
    }
    if ((ppppppiVar16 != (int ******)0x0) &&
       (pppppiVar13 = ppppppiVar16[1], ppppppiVar16[1] = (int *****)((int)pppppiVar13 + -1),
       pppppiVar13 == (int *****)0x0)) {
      (**(code **)(ZEXT48((*ppppppiVar16)[2]) * 4))(ppppppiVar16);
      pppppiVar13 = ppppppiVar16[2];
      if ((pppppiVar13 == (int *****)0x0) ||
         (ppppppiVar16[2] = (int *****)((int)pppppiVar13 + -1), pppppiVar13 == (int *****)0x0)) {
        (**(code **)(ZEXT48((*ppppppiVar16)[4]) * 4))(ppppppiVar16);
      }
    }
    if (puStack_18 == (undefined4 *)0x0) {
      uStack_fc = 4;
      pppppiStack_100 = (int *****)0x13d5b4;
      uStack_128 = 0x40013d5b4;
      uVar8 = unnamed_function_7014(param2,&uStack_128);
      uStack_10 = 0x30012eab4;
      uStack_130 = 0x30012eab4;
      pcVar9 = (char *)unnamed_function_7014(uVar8,&uStack_130);
      uStack_70 = uStack_70 & 0xffffff;
      ppppiStack_78 = (int ****)((uint)ppppiStack_78 & 0xffffff00);
      ppppiVar25 = *(int *****)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        ppppiVar25 = (int ****)&ppppiStack_78;
      }
      if (*(char *)((int)ppppiVar25 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppppiStack_f0,*ppppiVar25,ppppiVar25[1]);
      }
      else {
        pppiStack_e8 = ppppiVar25[2];
        pppppppiStack_f0 = (int *******)*(undefined8 *)ppppiVar25;
        ppppiStack_ec = (int ****)((ulonglong)*(undefined8 *)ppppiVar25 >> 0x20);
      }
      apppppppiStack_140[0] = pppppppiStack_f0;
      if (-1 < (int)pppiStack_e8) {
        apppppppiStack_140[0] = (int *******)&pppppppiStack_f0;
      }
      unnamed_function_7048(2,0x136829,apppppppiStack_140);
      if ((int)pppiStack_e8 < 0) {
        unnamed_function_14769(pppppppiStack_f0);
      }
      unnamed_function_192(piVar14 + 4);
    }
    else {
      uStack_24 = 3;
      uStack_28 = 0x132917;
      iVar28 = *piVar14;
      uStack_108 = 0x300132917;
      uVar8 = unnamed_function_7014(param2,&uStack_108);
      pppiStack_e8 = (int ***)0x0;
      pppppppiStack_f0 = (int *******)0x0;
      ppppiStack_ec = (int ****)0x0;
      unnamed_function_673(&ppppiStack_20,param2,iVar28,uVar8,&pppppppiStack_f0);
      if (ppppiStack_20 == (int ****)0x0) {
        unnamed_function_192(piVar14 + 4);
      }
      else {
        uStack_3c = 5;
        uStack_40 = 0x13c24a;
        uStack_110 = 0x50013c24a;
        pcVar9 = (char *)unnamed_function_7014(param2,&uStack_110);
        pppiStack_e8 = (int ***)((uint)pppiStack_e8 & 0xffffff);
        pppppppiStack_f0 = (int *******)((uint)pppppppiStack_f0 & 0xffffff00);
        pppppppiVar7 = *(int ********)(pcVar9 + 0x10);
        if (*pcVar9 != '\x03') {
          pppppppiVar7 = (int *******)&pppppppiStack_f0;
        }
        if (*(char *)((int)pppppppiVar7 + 0xb) < '\0') {
          pppppppiVar32 = *(int ********)(pcVar9 + 0x10);
          if (*pcVar9 != '\x03') {
            pppppppiVar32 = (int *******)&pppppppiStack_f0;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_38,*pppppppiVar7,pppppppiVar32[1]);
        }
        else {
          ppppppiStack_30 = pppppppiVar7[2];
          uStack_38 = *(undefined8 *)pppppppiVar7;
        }
        ppiVar10 = (int **)unnamed_function_681(piVar14[2] + 0x84,&uStack_38);
        ppppiStack_78 = ppppiStack_20;
        ppppiStack_74 = ppppiStack_1c;
        if (ppppiStack_1c != (int ****)0x0) {
          ppppiStack_1c[1] = (int ***)((int)ppppiStack_1c[1] + 1);
        }
        pppppiStack_100 = (int *****)(*ppiVar10 + (int)ppiVar10[1] * 2);
        ppppiStack_ec = (int ****)&ppppiStack_78;
        pppppppiStack_f0 = (int *******)&pppppiStack_100;
        pppiStack_e8 = (int ***)ppiVar10;
        if (ppiVar10[1] == ppiVar10[2]) {
          unnamed_function_379(&pppppppiStack_f0);
          pppppiVar13 = pppppiStack_100;
        }
        else {
          pppppiStack_100[1] = ppppiStack_1c;
          *pppppiStack_100 = ppppiStack_20;
          ppppiStack_74 = (int ****)0x0;
          ppppiStack_78 = (int ****)0x0;
          pppppiVar13 = pppppiStack_100 + 2;
        }
        ppppiVar25 = ppppiStack_74;
        ppiVar10[1] = (int *)((int)pppppiVar13 - (int)*ppiVar10 >> 3);
        if ((ppppiStack_74 != (int ****)0x0) &&
           (pppiVar30 = ppppiStack_74[1], ppppiStack_74[1] = (int ***)((int)pppiVar30 + -1),
           pppiVar30 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiStack_74)[2]) * 4))(ppppiStack_74);
          pppiVar30 = ppppiVar25[2];
          if ((pppiVar30 == (int ***)0x0) ||
             (ppppiVar25[2] = (int ***)((int)pppiVar30 + -1), pppiVar30 == (int ***)0x0)) {
            (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
          }
        }
        uVar27 = *(undefined8 *)(puStack_18 + 4);
        piVar19 = (int *)*puStack_18;
        ppppiStack_78 = ppppiStack_20;
        ppppiStack_74 = ppppiStack_1c;
        if (ppppiStack_1c != (int ****)0x0) {
          ppppiStack_1c[1] = (int ***)((int)ppppiStack_1c[1] + 1);
        }
        uStack_44 = 7;
        uStack_48 = 0x132c09;
        uStack_118 = 0x700132c09;
        uVar8 = unnamed_function_7014(param2,&uStack_118);
        uVar8 = unnamed_function_7010(uVar8);
        bStack_141 = (byte)uVar8 ^ 1;
        pppppppiStack_f0 = (int *******)0x0;
        ppppiStack_ec = (int ****)0x0;
        pppiStack_e8 = (int ***)0x0;
        ppppiStack_e4 = (int ****)0x0;
        iStack_e0 = 0;
        iStack_dc = 0;
        uStack_d8 = 0;
        iStack_d4 = 0;
        ppppppiStack_d0 = (int ******)0x0;
        uStack_cc = 0;
        iStack_c8 = 0;
        iStack_c4 = 0;
        iStack_c0 = 0x3f800000;
        iStack_bc = 0;
        ppiStack_b8 = (int **)0x0;
        ppiStack_b4 = (int **)0x0;
        ppiStack_b0 = (int **)0x0;
        ppiStack_ac = (int **)0x3f800000;
        ppiStack_a8 = (int **)0x0;
        ppiStack_a4 = (int **)0x0;
        piStack_a0 = (int *)0x0;
        piStack_9c = (int *)0x0;
        puStack_98 = (undefined4 *)0x0;
        piStack_94 = (int *)0x0;
        iStack_90 = 0;
        iStack_8c = 0;
        uVar6 = uVar27;
        iVar28 = (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19,uVar27);
        ppppiVar25 = ppppiStack_ec;
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if (iVar28 != 0) {
          if (*(int *)(iVar28 + 8) == 0x2b) {
            uStack_168 = 0;
            iStack_170 = 0;
            iStack_16c = 0;
            if (ppppiStack_74 != (int ****)0x0) {
              ppppiStack_74[1] = (int ***)((int)ppppiStack_74[1] + 1);
            }
            ppppiStack_150 = ppppiStack_74;
            auStack_160 = SUB1612(ZEXT816(0),0);
            ppppiStack_154 = ppppiStack_78;
            uStack_178 = uVar27;
            if (ppppiStack_ec == (int ****)pppiStack_e8) {
              uVar29 = (int)ppppiStack_ec + 1;
              if (0x5555555 < uVar29) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iStack_1b0 = 0;
              uVar23 = (int)pppiStack_e8 << 1;
              if ((uint)((int)pppiStack_e8 << 1) <= uVar29) {
                uVar23 = uVar29;
              }
              uVar29 = 0x5555555;
              if (pppiStack_e8 < (int ***)0x2aaaaaa) {
                uVar29 = uVar23;
              }
              if (0x5555555 < uVar29) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iStack_1b0 = export::_Znwm(uVar29 * 0x30);
              iStack_1ac = iStack_1b0 + (int)ppppiVar25 * 0x30;
              uStack_1a4 = uVar29;
              iVar28 = unnamed_function_1354(iStack_1ac,&uStack_178);
              iStack_1a8 = 1;
              uVar6 = CONCAT44(uVar8,&pppppppiStack_f0);
              unnamed_function_1358(&iStack_1b0,&pppppppiStack_f0,&ppppiStack_ec,&pppiStack_e8);
              iVar33 = iStack_1ac;
              if (iStack_1a8 != 0) {
                iVar35 = iStack_1ac + -0x30;
                iVar34 = iStack_1a8 * 0x30;
                do {
                  unnamed_function_925(iVar34 + iVar35);
                  iVar34 = iVar34 + -0x30;
                } while (iVar34 != 0);
              }
              iStack_1a8 = (iVar33 - iStack_1ac) / 0x30;
              if (iStack_1b0 != 0) {
                unnamed_function_14769(iStack_1b0);
              }
            }
            else {
              uVar6 = CONCAT44(uVar8,&uStack_178);
              iVar28 = unnamed_function_1354
                                 (pppppppiStack_f0 + (int)ppppiStack_ec * 0xc,&uStack_178);
            }
            ppppiVar25 = ppppiStack_150;
            ppppiStack_ec = (int ****)(((iVar28 + 0x30) - (int)pppppppiStack_f0) / 0x30);
            if ((ppppiStack_150 != (int ****)0x0) &&
               (pppiVar30 = ppppiStack_150[1], ppppiStack_150[1] = (int ***)((int)pppiVar30 + -1),
               pppiVar30 == (int ***)0x0)) {
              (**(code **)(ZEXT48((*ppppiStack_150)[2]) * 4))(ppppiStack_150);
              pppiVar30 = ppppiVar25[2];
              if ((pppiVar30 == (int ***)0x0) ||
                 (ppppiVar25[2] = (int ***)((int)pppiVar30 + -1), pppiVar30 == (int ***)0x0)) {
                (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
              }
            }
            uVar8 = auStack_160._0_4_;
            if (auStack_160._0_4_ != 0) {
              iVar28 = auStack_160._0_4_;
              if (auStack_160._4_4_ != 0) {
                iVar28 = auStack_160._4_4_ * 0xc;
                do {
                  iVar33 = iVar28 + uVar8;
                  if (*(char *)(iVar33 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar33 + -0xc));
                  }
                  iVar28 = iVar28 + -0xc;
                } while (iVar28 != 0);
                iVar28 = auStack_160._0_4_;
              }
              auStack_160._4_4_ = (uVar8 - iVar28) / 0xc;
              unnamed_function_14769(iVar28);
            }
            if (iStack_170 != 0) {
              iStack_16c = 0;
              unnamed_function_14769(iStack_170);
            }
          }
          else {
            uVar6 = CONCAT44(uVar8,piVar19);
            unnamed_function_1376(&pcStack_180,piVar19,uVar27);
            if (((pcStack_180 != (char *)0x0) && (*pcStack_180 == '\x03')) &&
               (*(int *)(pcStack_180 + 0x20) != 0)) {
              iVar28 = *(int *)(pcStack_180 + 0x20) * 0x48;
              plVar20 = *(longlong **)(pcStack_180 + 0x1c);
              do {
                iVar34 = (int)*(char *)((int)plVar20 + 0xb);
                iVar33 = *(int *)((int)plVar20 + 4);
                if (-1 < iVar34) {
                  iVar33 = iVar34;
                }
                if (iVar33 == 0xb) {
                  plVar21 = *(longlong **)plVar20;
                  if (-1 < iVar34) {
                    plVar21 = plVar20;
                  }
                  if (*plVar21 == 0x6e6f706d6f435f6d &&
                      *(longlong *)((int)plVar21 + 3) == 0x746e656e6f706d6f) {
                    uStack_184 = 6;
                    uStack_188 = 0x143d0b;
                    uStack_1a0 = 0x600143d0b;
                    uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
                    pcVar9 = (char *)unnamed_function_788(pcStack_180,&uStack_1a0);
                    ppiVar10 = (int **)0x1751a4;
                    if (*pcVar9 == '\x02') {
                      ppiVar10 = (int **)(pcVar9 + 0x10);
                    }
                    if (&piStack_9c != ppiVar10) {
                      piVar22 = (int *)(int)*(char *)((int)ppiVar10 + 0xb);
                      if ((int)piStack_94 < 0) {
                        param2_00 = (int **)*ppiVar10;
                        if (-1 < (int)piVar22) {
                          param2_00 = ppiVar10;
                        }
                        param3 = ppiVar10[1];
                        if (-1 < (int)piVar22) {
                          param3 = piVar22;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&piStack_9c,param2_00,param3);
                      }
                      else if ((int)piVar22 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (&piStack_9c,*ppiVar10,ppiVar10[1]);
                      }
                      else {
                        piStack_94 = ppiVar10[2];
                        piStack_9c = (int *)*(undefined8 *)ppiVar10;
                        puStack_98 = (undefined4 *)((ulonglong)*(undefined8 *)ppiVar10 >> 0x20);
                      }
                    }
                    iStack_16c = 0x177434;
                    iStack_170 = 0x49f;
                    puVar24 = (undefined4 *)export::_Znwm(0x10);
                    puVar24[2] = &pppppppiStack_f0;
                    *puVar24 = piVar19;
                    puVar24[3] = &uStack_178;
                    puVar24[1] = &bStack_141;
                    uStack_178 = CONCAT44(uStack_178._4_4_,puVar24);
                    auStack_194[0] = 0;
                    uStack_189 = 0;
                    uVar6 = CONCAT44(uVar8,pcStack_180);
                    unnamed_function_1355(&uStack_178,pcStack_180,&ppppiStack_78,auStack_194,1);
                    if (*(uint *)(iStack_16c + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iStack_16c + 4) * 4))
                                ((undefined4)uStack_178);
                    }
                    break;
                  }
                }
                plVar20 = plVar20 + 9;
                iVar28 = iVar28 + -0x48;
              } while (iVar28 != 0);
            }
            if ((piStack_17c != (int *)0x0) &&
               (iVar28 = piStack_17c[1], piStack_17c[1] = iVar28 + -1, iVar28 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
              iVar28 = piStack_17c[2];
              if ((iVar28 == 0) || (piStack_17c[2] = iVar28 + -1, iVar28 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
              }
            }
          }
        }
        piVar19 = (int *)export::_Znwm(0x74);
        ppiVar10 = ppiStack_b8;
        iVar28 = iStack_bc;
        uVar29 = uStack_cc;
        ppppppiVar15 = ppppppiStack_d0;
        *piVar19 = 0x175a60;
        piVar19[1] = 0;
        piVar19[2] = 0;
        piVar19[3] = (int)pppppppiStack_f0;
        auVar31._4_4_ = pppiStack_e8;
        auVar31._0_4_ = ppppiStack_ec;
        auVar31._8_4_ = ppppiStack_e4;
        auVar31._12_4_ = iStack_e0;
        *(undefined1 (*) [16])(piVar19 + 4) = auVar31;
        *(ulonglong *)(piVar19 + 8) = CONCAT44(uStack_d8,iStack_dc);
        piVar19[10] = iStack_d4;
        pppppppiStack_f0 = (int *******)0x0;
        ppppiStack_ec = (int ****)0x0;
        pppiStack_e8 = (int ***)0x0;
        ppppiStack_e4 = (int ****)0x0;
        iStack_e0 = 0;
        iStack_dc = 0;
        uStack_d8 = 0;
        iStack_d4 = 0;
        ppppppiStack_d0 = (int ******)0x0;
        piVar19[0xb] = (int)ppppppiVar15;
        uStack_cc = 0;
        piVar19[0xc] = uVar29;
        piVar19[0xd] = iStack_c8;
        piVar19[0xe] = iStack_c4;
        piVar19[0xf] = iStack_c0;
        if (iStack_c4 != 0) {
          uVar23 = *(uint *)(iStack_c8 + 4);
          if ((uVar29 & uVar29 - 1) == 0) {
            uVar23 = uVar23 & uVar29 - 1;
          }
          else if (uVar29 <= uVar23) {
            uVar23 = uVar23 % uVar29;
          }
          *(int **)((int)ppppppiVar15 + uVar23 * 4) = piVar19 + 0xd;
          iStack_c4 = 0;
          iStack_c8 = 0;
        }
        piVar19[0x10] = iStack_bc;
        piVar19[0x11] = (int)ppiStack_b8;
        piVar19[0x12] = (int)ppiStack_b4;
        piVar19[0x13] = (int)ppiStack_b0;
        piVar19[0x14] = (int)ppiStack_ac;
        iStack_bc = 0;
        ppiStack_b8 = (int **)0x0;
        if (ppiStack_b0 != (int **)0x0) {
          uVar29 = *(uint *)((int)ppiStack_b4 + 4);
          if (((uint)ppiVar10 & (int)ppiVar10 - 1U) == 0) {
            uVar29 = uVar29 & (int)ppiVar10 - 1U;
          }
          else if (ppiVar10 <= uVar29) {
            uVar29 = uVar29 % (uint)ppiVar10;
          }
          *(int **)(iVar28 + uVar29 * 4) = piVar19 + 0x12;
          ppiStack_b0 = (int **)0x0;
          ppiStack_b4 = (int **)0x0;
        }
        piVar19[0x15] = (int)ppiStack_a8;
        *(ulonglong *)(piVar19 + 0x16) = CONCAT44(piStack_a0,ppiStack_a4);
        auVar4._4_4_ = puStack_98;
        auVar4._0_4_ = piStack_9c;
        auVar4._8_4_ = piStack_94;
        auVar4._12_4_ = iStack_90;
        *(undefined1 (*) [16])(piVar19 + 0x18) = auVar4;
        piVar19[0x1c] = iStack_8c;
        ppiStack_a8 = (int **)0x0;
        ppiStack_a4 = (int **)0x0;
        piStack_a0 = (int *)0x0;
        piStack_9c = (int *)0x0;
        puStack_98 = (undefined4 *)0x0;
        piStack_94 = (int *)0x0;
        iStack_90 = 0;
        iStack_8c = 0;
        unnamed_function_923(&uStack_d8);
        pppppiStack_100 = &ppppiStack_e4;
        unnamed_function_924(&pppppiStack_100);
        pppppppiVar7 = pppppppiStack_f0;
        if (pppppppiStack_f0 != (int *******)0x0) {
          if (ppppiStack_ec != (int ****)0x0) {
            iVar28 = (int)ppppiStack_ec * 0x30;
            do {
              unnamed_function_925((int)pppppppiVar7 + iVar28 + -0x30);
              iVar28 = iVar28 + -0x30;
            } while (iVar28 != 0);
          }
          ppppiStack_ec = (int ****)(((int)pppppppiVar7 - (int)pppppppiStack_f0) / 0x30);
          unnamed_function_14769(pppppppiStack_f0);
        }
        ppppiVar25 = ppppiStack_74;
        if ((ppppiStack_74 != (int ****)0x0) &&
           (pppiVar30 = ppppiStack_74[1], ppppiStack_74[1] = (int ***)((int)pppiVar30 + -1),
           pppiVar30 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiStack_74)[2]) * 4))(ppppiStack_74);
          pppiVar30 = ppppiVar25[2];
          if ((pppiVar30 == (int ***)0x0) ||
             (ppppiVar25[2] = (int ***)((int)pppiVar30 + -1), pppiVar30 == (int ***)0x0)) {
            (**(code **)(ZEXT48((*ppppiVar25)[4]) * 4))(ppppiVar25);
          }
        }
        uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iStack_4c = 0;
        uStack_54 = 0;
        if (piVar19[4] != 0) {
          iVar34 = piVar19[4] * 0x30;
          puVar24 = (undefined4 *)(piVar19[3] + 8);
          iVar33 = 0;
          iVar28 = 0;
          do {
            if (iStack_4c == iVar33) {
              uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),puVar24);
              iVar28 = unnamed_function_854(&uStack_54,puVar24);
            }
            else {
              puVar12 = (undefined8 *)(iVar28 + iVar33 * 0xc);
              *puVar12 = 0;
              *(undefined4 *)(puVar12 + 1) = 0;
              uVar29 = puVar24[1];
              if (uVar29 != 0) {
                if (0xfffffff < uVar29) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar11 = *puVar24;
                iVar28 = uVar29 << 4;
                uVar8 = export::_Znwm(iVar28);
                *(uint *)(puVar12 + 1) = uVar29;
                *(undefined4 *)((int)puVar12 + 4) = 0;
                *(undefined4 *)puVar12 = uVar8;
                if (iVar28 != 0) {
                  memory_copy(0,0,iVar28,uVar11,uVar8);
                }
                *(uint *)((int)puVar12 + 4) = uVar29;
              }
              iVar28 = (int)puVar12 + 0xc;
            }
            uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
            iVar33 = (iVar28 - (int)uStack_54) / 0xc;
            uStack_54 = CONCAT44(iVar33,(int)uStack_54);
            puVar24 = puVar24 + 0xc;
            iVar34 = iVar34 + -0x30;
            iVar28 = (int)uStack_54;
          } while (iVar34 != 0);
        }
        uStack_60 = 0xb;
        uStack_64 = 0x13584b;
        uStack_120 = 0xb0013584b;
        puVar24 = puStack_18 + 6;
        uVar11 = unnamed_function_7014(param2,&uStack_120);
        uVar11 = unnamed_function_7010(uVar11);
        unnamed_function_1288(&pcStack_5c,puVar24,&uStack_54,uVar11);
        pppppppiStack_f0 = (int *******)*piVar14;
        ppppiStack_ec = (int ****)piVar14[1];
        if (ppppiStack_ec != (int ****)0x0) {
          ((int ***)ppppiStack_ec)[1] = (int **)((int)((int ***)ppppiStack_ec)[1] + 1);
        }
        pppiStack_e8 = (int ***)piVar14[2];
        ppppiStack_e4 = (int ****)piVar14[3];
        if (ppppiStack_e4 != (int ****)0x0) {
          ppppiStack_e4[1] = (int ***)((int)ppppiStack_e4[1] + 1);
        }
        iStack_e0 = piVar14[4];
        iStack_dc = piVar14[5];
        if (iStack_dc != 0) {
          *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
        }
        if ((int)ppppppiStack_30 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_d8,(undefined4)uStack_38,uStack_38._4_4_);
        }
        else {
          ppppppiStack_d0 = ppppppiStack_30;
          uStack_d8 = (undefined4)uStack_38;
          iStack_d4 = uStack_38._4_4_;
        }
        auVar31 = *param2;
        iStack_c8 = auVar31._0_4_;
        iStack_c4 = auVar31._4_4_;
        iStack_c0 = auVar31._8_4_;
        iStack_bc = auVar31._12_4_;
        ppiStack_b8 = (int **)piVar14[0xc];
        ppiStack_b4 = (int **)piVar14[0xd];
        if (ppiStack_b4 != (int **)0x0) {
          ppiStack_b4[1] = (int *)((int)ppiStack_b4[1] + 1);
        }
        ppiStack_b0 = (int **)piVar14[0xe];
        ppiStack_ac = (int **)piVar14[0xf];
        if (ppiStack_ac != (int **)0x0) {
          ppiStack_ac[1] = (int *)((int)ppiStack_ac[1] + 1);
        }
        ppiStack_a8 = (int **)piVar14[0x10];
        ppiStack_a4 = (int **)piVar14[0x11];
        if (ppiStack_a4 != (int **)0x0) {
          ppiStack_a4[1] = (int *)((int)ppiStack_a4[1] + 1);
        }
        piVar19[1] = piVar19[1] + 1;
        piStack_a0 = piVar19 + 3;
        puStack_98 = puStack_18;
        piStack_94 = piStack_14;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        iStack_90 = piVar14[0x12];
        iStack_8c = piVar14[0x13];
        if (iStack_8c != 0) {
          *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
        }
        iStack_88 = piVar14[0x14];
        iStack_84 = piVar14[0x15];
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_80 = CONCAT44(ppppiStack_1c,ppppiStack_20);
        if (ppppiStack_1c != (int ****)0x0) {
          ppppiStack_1c[1] = (int ***)((int)ppppiStack_1c[1] + 1);
        }
        iStack_6c = 0x175a74;
        uStack_70 = 0x1d7;
        piStack_9c = piVar19;
        ppppiStack_78 = (int ****)export::_Znwm(0x78);
        pcVar9 = pcStack_5c;
        ppppppiVar15 = ppppppiStack_d0;
        *ppppiStack_78 = (int ***)pppppppiStack_f0;
        ((int ***)ppppiStack_78)[1] = (int **)ppppiStack_ec;
        if (ppppiStack_ec != (int ****)0x0) {
          ppppiStack_ec[1] = (int ***)((int)ppppiStack_ec[1] + 1);
        }
        auVar1._4_4_ = ppppiStack_e4;
        auVar1._0_4_ = pppiStack_e8;
        auVar1._8_4_ = iStack_e0;
        auVar1._12_4_ = iStack_dc;
        *(undefined1 (*) [16])((int ***)ppppiStack_78 + 2) = auVar1;
        ((int ***)ppppiStack_78)[0xe] = ppiStack_b8;
        ((int ***)ppppiStack_78)[0xf] = ppiStack_b4;
        uVar27 = CONCAT44(iStack_d4,uStack_d8);
        uStack_d8 = 0;
        iStack_d4 = 0;
        *(undefined8 *)((int ***)ppppiStack_78 + 6) = uVar27;
        ppppppiStack_d0 = (int ******)0x0;
        ((int ***)ppppiStack_78)[8] = (int **)ppppppiVar15;
        auVar2._4_4_ = iStack_c4;
        auVar2._0_4_ = iStack_c8;
        auVar2._8_4_ = iStack_c0;
        auVar2._12_4_ = iStack_bc;
        *(undefined1 (*) [16])((int ***)ppppiStack_78 + 10) = auVar2;
        pppiStack_e8 = (int ***)0x0;
        ppppiStack_e4 = (int ****)0x0;
        iStack_e0 = 0;
        iStack_dc = 0;
        if (ppiStack_b4 != (int **)0x0) {
          ppiStack_b4[1] = (int *)((int)ppiStack_b4[1] + 1);
        }
        ((int ***)ppppiStack_78)[0x10] = ppiStack_b0;
        ((int ***)ppppiStack_78)[0x11] = ppiStack_ac;
        if (ppiStack_ac != (int **)0x0) {
          ppiStack_ac[1] = (int *)((int)ppiStack_ac[1] + 1);
        }
        ((int ***)ppppiStack_78)[0x12] = ppiStack_a8;
        ((int ***)ppppiStack_78)[0x13] = ppiStack_a4;
        if (ppiStack_a4 != (int **)0x0) {
          ppiStack_a4[1] = (int *)((int)ppiStack_a4[1] + 1);
        }
        auVar3._4_4_ = piStack_9c;
        auVar3._0_4_ = piStack_a0;
        auVar3._8_4_ = puStack_98;
        auVar3._12_4_ = piStack_94;
        *(undefined1 (*) [16])((int ***)ppppiStack_78 + 0x14) = auVar3;
        auVar5._4_4_ = iStack_8c;
        auVar5._0_4_ = iStack_90;
        auVar5._8_4_ = iStack_88;
        auVar5._12_4_ = iStack_84;
        *(undefined1 (*) [16])((int ***)ppppiStack_78 + 0x18) = auVar5;
        *(undefined8 *)((int ***)ppppiStack_78 + 0x1c) = uStack_80;
        piStack_a0 = (int *)0x0;
        piStack_9c = (int *)0x0;
        puStack_98 = (undefined4 *)0x0;
        piStack_94 = (int *)0x0;
        iStack_90 = 0;
        iStack_8c = 0;
        iStack_88 = 0;
        iStack_84 = 0;
        uStack_80 = 0;
        if (*pcStack_5c == '\x01') {
          if (pcStack_5c[1] == '\0') {
            (**(code **)((ulonglong)uStack_70 * 4))(&ppppiStack_78,CONCAT44(uVar8,pcStack_5c + 4));
          }
        }
        else {
          if (*(int *)(pcStack_5c + 0x1c) == *(int *)(pcStack_5c + 0x20)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_5c + 0x18,&ppppiStack_78);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_5c + 0x18) + *(int *)(pcStack_5c + 0x1c) * 0x10);
            *puVar12 = CONCAT44(ppppiStack_74,ppppiStack_78);
            *(uint *)(puVar12 + 1) = uStack_70;
            *(int *)((int)puVar12 + 0xc) = iStack_6c;
            if (*(int *)(iStack_6c + 4) != 0) {
              uStack_70 = 0;
              iStack_6c = 0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcVar9 + 0x1c) = (int)puVar12 - *(int *)(pcVar9 + 0x18) >> 4;
        }
        ppppiVar25 = (int ****)piVar14[4];
        ppppiVar26 = (int ****)piVar14[5];
        if (ppppiVar26 != (int ****)0x0) {
          ppppiVar26[1] = (int ***)((int)ppppiVar26[1] + 1);
        }
        iStack_f4 = 0x175a84;
        uStack_f8 = 0x1d8;
        pppppiVar13 = (int *****)export::_Znwm(8);
        pppppiVar13[1] = ppppiVar26;
        *pppppiVar13 = ppppiVar25;
        pppppiStack_100 = pppppiVar13;
        if (*pcStack_5c == '\x01') {
          if (pcStack_5c[1] == '\x01') {
            if (pcStack_5c[0x17] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,*(undefined4 *)(pcStack_5c + 0xc),
                         *(undefined4 *)(pcStack_5c + 0x10));
            }
            else {
              iStack_8 = *(int *)(pcStack_5c + 0x14);
              uStack_10 = *(undefined8 *)(pcStack_5c + 0xc);
            }
            unnamed_function_193(pppppiVar13,&uStack_10);
            if (iStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
        }
        else {
          if (*(int *)(pcStack_5c + 0x28) == *(int *)(pcStack_5c + 0x2c)) {
            puVar12 = (undefined8 *)unnamed_function_180(pcStack_5c + 0x24,&pppppiStack_100);
          }
          else {
            puVar12 = (undefined8 *)
                      (*(int *)(pcStack_5c + 0x24) + *(int *)(pcStack_5c + 0x28) * 0x10);
            *puVar12 = CONCAT44(uStack_fc,pppppiVar13);
            *(undefined4 *)(puVar12 + 1) = uStack_f8;
            *(int *)((int)puVar12 + 0xc) = iStack_f4;
            if (*(int *)(iStack_f4 + 4) != 0) {
              uStack_f8 = 0;
              iStack_f4 = 0x1743cc;
            }
            puVar12 = puVar12 + 2;
          }
          *(int *)(pcStack_5c + 0x28) = (int)puVar12 - *(int *)(pcStack_5c + 0x24) >> 4;
        }
        if (*(uint *)(iStack_f4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(pppppiStack_100);
        }
        if (*(uint *)(iStack_6c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(ppppiStack_78);
        }
        unnamed_function_927(&pppppppiStack_f0);
        if ((piStack_58 != (int *)0x0) &&
           (iVar28 = piStack_58[1], piStack_58[1] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
          iVar28 = piStack_58[2];
          if ((iVar28 == 0) || (piStack_58[2] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_58 + 0x10) * 4))(piStack_58);
          }
        }
        iVar28 = (int)uStack_54;
        if ((int)uStack_54 != 0) {
          iVar33 = (int)uStack_54;
          if (uStack_54._4_4_ != 0) {
            iVar33 = uStack_54._4_4_ * 0xc;
            do {
              iVar34 = iVar33 + iVar28;
              iVar35 = *(int *)(iVar34 + -0xc);
              if (iVar35 != 0) {
                *(undefined4 *)(iVar34 + -8) = 0;
                unnamed_function_14769(iVar35);
              }
              iVar33 = iVar33 + -0xc;
            } while (iVar33 != 0);
            iVar33 = (int)uStack_54;
          }
          uStack_54 = CONCAT44((iVar28 - iVar33) / 0xc,(int)uStack_54);
          unnamed_function_14769(iVar33);
        }
        iVar28 = piVar19[1];
        piVar19[1] = iVar28 + -1;
        if (iVar28 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(piVar19);
          iVar28 = piVar19[2];
          if ((iVar28 == 0) || (piVar19[2] = iVar28 + -1, iVar28 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
        if ((int)ppppppiStack_30 < 0) {
          unnamed_function_14769((undefined4)uStack_38);
        }
      }
      if ((ppppiStack_1c != (int ****)0x0) &&
         (pppiVar30 = ppppiStack_1c[1], ppppiStack_1c[1] = (int ***)((int)pppiVar30 + -1),
         pppiVar30 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiStack_1c)[2]) * 4))(ppppiStack_1c);
        pppiVar30 = ppppiStack_1c[2];
        if ((pppiVar30 == (int ***)0x0) ||
           (ppppiStack_1c[2] = (int ***)((int)pppiVar30 + -1), pppiVar30 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiStack_1c)[4]) * 4))(ppppiStack_1c);
        }
      }
    }
    piVar14 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar28 = piStack_14[1], piStack_14[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar28 = piVar14[2];
      if ((iVar28 == 0) || (piVar14[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  else {
    unnamed_function_192(piVar14 + 4);
  }
  return;
}



/* F923   WASM index 923  Address 0x8011415c */

void unnamed_function_923(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x47) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x3c));
  }
  iVar2 = *(int *)(param1 + 0x30);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar3 = *(int *)(param1 + 0x34) << 3;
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
      iVar3 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_154(param1 + 0x1c);
  unnamed_function_154(param1 + 8);
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F924   WASM index 924  Address 0x801142da */

void unnamed_function_924(undefined4 *param1)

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
      iVar3 = piVar1[1] * 0x14;
      do {
        iVar4 = iVar3 + iVar2;
        if (*(char *)(iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
        }
        piVar5 = *(int **)(iVar4 + -0x10);
        if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar4 = piVar5[2];
          if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = *(int *)*param1;
      iVar4 = *piVar1;
    }
    piVar1[1] = (iVar2 - iVar4) / 0x14;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F925   WASM index 925  Address 0x801143be */

void unnamed_function_925(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x18);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x1c) != 0) {
      iVar3 = *(int *)(param1 + 0x1c) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x18);
    }
    *(int *)(param1 + 0x1c) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 8) != 0) {
    *(undefined4 *)(param1 + 0xc) = 0;
    unnamed_function_14769(*(int *)(param1 + 8));
  }
  return;
}



/* F926   WASM index 926  Address 0x801144a5 */

/* WARNING: Removing unreachable block (ram,0x80116dd0) */
/* WARNING: Removing unreachable block (ram,0x80116dde) */
/* WARNING: Removing unreachable block (ram,0x80116df0) */
/* WARNING: Removing unreachable block (ram,0x80116e02) */
/* WARNING: Removing unreachable block (ram,0x80116e0f) */
/* WARNING: Removing unreachable block (ram,0x80116e22) */
/* WARNING: Removing unreachable block (ram,0x80116e3a) */
/* WARNING: Removing unreachable block (ram,0x80116e46) */
/* WARNING: Removing unreachable block (ram,0x80116e38) */
/* WARNING: Removing unreachable block (ram,0x80116e49) */
/* WARNING: Removing unreachable block (ram,0x80116e20) */
/* WARNING: Removing unreachable block (ram,0x80116e0d) */
/* WARNING: Removing unreachable block (ram,0x80116e58) */
/* WARNING: Removing unreachable block (ram,0x80116e62) */
/* WARNING: Removing unreachable block (ram,0x80116e5f) */
/* WARNING: Removing unreachable block (ram,0x80116dee) */
/* WARNING: Removing unreachable block (ram,0x80116e6a) */
/* WARNING: Removing unreachable block (ram,0x80116ddc) */
/* WARNING: Removing unreachable block (ram,0x80116e86) */
/* WARNING: Removing unreachable block (ram,0x80116e97) */
/* WARNING: Removing unreachable block (ram,0x80116e94) */
/* WARNING: Removing unreachable block (ram,0x801156f2) */
/* WARNING: Removing unreachable block (ram,0x80115705) */
/* WARNING: Removing unreachable block (ram,0x8011571d) */
/* WARNING: Removing unreachable block (ram,0x80115729) */
/* WARNING: Removing unreachable block (ram,0x8011571b) */
/* WARNING: Removing unreachable block (ram,0x8011572c) */
/* WARNING: Removing unreachable block (ram,0x80115703) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_926(int *param1,undefined4 *param2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  byte bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  int *****pppppiVar35;
  uint uVar36;
  undefined8 uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 param1_00 [4];
  int ***pppiVar40;
  int *****pppppiVar41;
  undefined1 (*pauVar42) [16];
  undefined8 uVar43;
  longlong lVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 in_register_20000004;
  undefined8 uVar47;
  ulonglong uVar48;
  int *piVar49;
  char *pcVar50;
  undefined4 uVar51;
  int iVar52;
  short *psVar53;
  undefined8 *puVar54;
  undefined4 *puVar55;
  undefined4 uVar56;
  uint uVar57;
  char *pcVar58;
  undefined8 *puVar59;
  undefined1 (*param1_01) [16];
  undefined1 (*pauVar60) [16];
  undefined4 uVar61;
  undefined4 *puVar62;
  uint uVar63;
  longlong lVar64;
  longlong lVar65;
  longlong lVar66;
  int *piVar67;
  int *param1_02;
  int iVar68;
  int *piVar69;
  ulonglong *puVar70;
  ulonglong *puVar71;
  short *psVar72;
  int *piVar73;
  int ***pppiVar74;
  int **ppiVar75;
  uint uVar76;
  float *pfVar77;
  float fVar78;
  int iVar79;
  uint uVar80;
  undefined8 *puVar81;
  uint *puVar82;
  uint *puVar83;
  uint uVar84;
  int ****ppppiVar85;
  undefined8 uVar86;
  undefined1 unaff_s0o [16];
  undefined1 auVar94 [16];
  undefined1 auVar102 [12];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined8 uVar87;
  undefined1 auVar99 [16];
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  longlong lVar92;
  undefined1 auVar100 [16];
  double dVar93;
  double dVar103;
  undefined1 auVar101 [16];
  undefined1 uVar116;
  undefined1 uVar117;
  int ****param2_00;
  undefined1 auVar104 [4];
  int **ppiVar105;
  int ****ppppiVar106;
  undefined8 *puVar107;
  int **ppiVar108;
  float fVar109;
  undefined8 *puVar110;
  undefined1 uVar118;
  int iVar111;
  uint uVar112;
  int iVar113;
  uint *puVar114;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  double dVar115;
  int ****param1_03;
  int iVar123;
  int iVar124;
  double dVar125;
  double dVar126;
  int iVar127;
  double dVar128;
  undefined1 *puVar129;
  double dVar130;
  double dVar131;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  int iStack_6a8;
  ulonglong uStack_6a4;
  undefined8 uStack_69c;
  int iStack_694;
  ulonglong uStack_690;
  undefined8 uStack_688;
  int iStack_680;
  ulonglong uStack_67c;
  undefined8 uStack_674;
  int iStack_66c;
  ulonglong uStack_668;
  undefined8 uStack_660;
  double dStack_658;
  double dStack_650;
  double dStack_648;
  undefined8 *puStack_640;
  undefined8 uStack_63c;
  undefined8 uStack_634;
  uint uStack_62c;
  undefined8 uStack_628;
  int iStack_620;
  undefined8 *puStack_61c;
  undefined8 uStack_618;
  undefined1 auStack_610 [8];
  ulonglong uStack_608;
  double dStack_600;
  undefined8 uStack_5f0;
  double dStack_5e8;
  double dStack_5e0;
  undefined8 *puStack_5cc;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  int iStack_5b8;
  int iStack_5b4;
  undefined8 uStack_5b0;
  int iStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  int iStack_59c;
  int iStack_598;
  int iStack_594;
  undefined8 uStack_58c;
  undefined4 uStack_584;
  undefined8 uStack_580;
  double dStack_578;
  double dStack_570;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [16];
  byte bStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined8 *puStack_51c;
  undefined8 uStack_518;
  undefined8 uStack_510;
  int *piStack_508;
  undefined4 uStack_504;
  undefined8 uStack_500;
  int iStack_4f8;
  uint uStack_4f4;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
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
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 auStack_460 [2];
  undefined4 uStack_458;
  int iStack_454;
  undefined1 auStack_450 [4];
  int *piStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 auStack_440 [4];
  int *piStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  int ****ppppiStack_428;
  int *****pppppiStack_424;
  undefined1 uStack_420;
  undefined1 uStack_41f;
  undefined1 uStack_41e;
  char cStack_41d;
  undefined1 uStack_41c;
  undefined1 uStack_41b;
  byte bStack_41a;
  undefined1 uStack_419;
  int *piStack_418;
  int *piStack_414;
  uint uStack_410;
  uint uStack_40c;
  undefined8 uStack_408;
  uint uStack_400;
  undefined4 uStack_3fc;
  uint uStack_3f8;
  uint uStack_3f4;
  undefined8 uStack_3f0;
  uint uStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  undefined8 uStack_3d8;
  uint uStack_3d0;
  int iStack_3cc;
  uint uStack_3c8;
  uint uStack_3c4;
  undefined8 uStack_3c0;
  ulonglong uStack_3b8;
  undefined1 auStack_3b0 [4];
  undefined8 uStack_3ac;
  undefined2 uStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_330;
  uint uStack_328;
  undefined8 uStack_320;
  undefined4 uStack_318;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  undefined4 *puStack_288;
  undefined8 uStack_284;
  int iStack_27c;
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  undefined8 uStack_270;
  int ****ppppiStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int ****ppppiStack_1e8;
  int ***pppiStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  int ****ppppiStack_1d8;
  int *piStack_1d4;
  int ****ppppiStack_1d0;
  int *****pppppiStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined1 *puStack_1b4;
  int **ppiStack_1b0;
  int ***pppiStack_1a8;
  int ***pppiStack_1a4;
  undefined1 auStack_1a0 [11];
  char cStack_195;
  byte bStack_194;
  byte bStack_191;
  undefined1 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 *puStack_138;
  uint uStack_134;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [8];
  undefined8 auStack_110 [24];
  undefined1 auStack_50 [8];
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  uint uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  int ****ppppiStack_8;
  int ****ppppiStack_4;
  
  piVar67 = (int *)*param1;
  if (*piVar67 != *(int *)(piVar67[2] + 0x18)) {
    unnamed_function_192(piVar67 + 4);
    return;
  }
  param2_00 = (int ****)(piVar67 + 6);
  piVar49 = (int *)unnamed_function_681(piVar67[2] + 0x84,param2_00);
  iStack_10 = 0;
  uStack_18 = 0;
  uStack_34 = 7;
  uStack_38 = 0x1339ed;
  iStack_1c = 0;
  uStack_24 = 0;
  uStack_480 = 0x7001339ed;
  uStack_28 = 0;
  uStack_30 = 0;
  param1_02 = piVar67 + 10;
  pcVar50 = (char *)unnamed_function_7014(param1_02,&uStack_480);
  auVar94._8_8_ = unaff_s0o._8_8_;
  auVar94._0_8_ = *(double *)(pcVar50 + 8);
  cVar1 = *pcVar50;
  _auStack_50 = ZEXT816(0);
  uStack_40 = 0x3f800000;
  unnamed_function_554(piVar67[2],param2_00);
  uStack_11c = 3;
  uStack_120 = 0x140f7f;
  uStack_488 = 0x300140f7f;
  uVar51 = unnamed_function_7014(param1_02,&uStack_488);
  unnamed_function_862(auStack_118,uVar51);
  uStack_124 = 3;
  uStack_128 = 0x140f7f;
  uStack_490 = 0x300140f7f;
  auVar102 = auVar94._4_12_;
  iVar68 = (int)auVar94._0_8_;
  uVar51 = unnamed_function_7014(param1_02,&uStack_490);
  uVar43 = CONCAT44(in_register_20000004,uVar51);
  iVar52 = unnamed_function_7010(uVar51);
  if (iVar52 != 0) {
    uStack_320 = CONCAT44(uStack_320._4_4_,param2_00);
    auStack_278 = (undefined1  [4])(piVar67[2] + 0x31c);
    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),&ppppiStack_428);
    unnamed_function_167(&ppppiStack_428,auStack_278,param2_00,&uStack_320);
    ppppiStack_428[5] = (int ***)0x0;
    iVar52 = ((int *)piVar67[0x14])[1];
    if (iVar52 != 0) {
      puVar110 = *(undefined8 **)piVar67[0x14];
      puVar59 = puVar110 + iVar52 * 6;
      do {
        piStack_418 = (int *)((uint)piStack_418 & 0xffffff00);
        ppppiStack_428 = (int ****)0x0;
        pppppiStack_424 = (int *****)0x0;
        uStack_420 = 0;
        uStack_41f = 0;
        uStack_41e = 0;
        cStack_41d = '\0';
        uStack_41c = 0;
        uStack_41b = 0;
        bStack_41a = 0;
        uStack_419 = 0;
        memory_fill(0,0x60,0,&piStack_414);
        uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),*(int **)piVar67[0x16]);
        iVar52 = (**(code **)((ulonglong)*(uint *)(**(int **)piVar67[0x16] + 0x2c) * 4))
                           (uVar43,*puVar110,&ppppiStack_428);
        uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
        if (((iVar52 != 0) && ((bStack_41a & 1) != 0)) && (((uint)piStack_418 & 1) != 0)) {
          uVar43 = CONCAT44(uVar51,auStack_278);
          unnamed_function_1405(auStack_278,*(undefined4 *)piVar67[0x16],puVar110 + 1);
          uVar63 = 1;
          if (1 < uStack_3c8) {
            uVar63 = uStack_3c8;
          }
          uVar57 = 0;
          do {
            uVar76 = 0;
            if ((uStack_3c8 != 0) &&
               (uVar76 = *(uint *)(iStack_3cc + uVar57 * 0xc + 8), (int)uVar76 < 1)) {
              uVar76 = 0;
            }
            if (uVar76 < *(uint *)((int)puVar110 + 0xc)) {
              uVar56 = *param2;
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
              unnamed_function_1287(&uStack_320,*(int *)(puVar110 + 1) + uVar76 * 0x10);
              uVar43 = CONCAT44(uVar51,uVar56);
              iVar52 = unnamed_function_169(uVar56,&uStack_320);
              if ((int)uStack_318 < 0) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),(int ****)uStack_320);
                unnamed_function_14769((int ****)uStack_320);
              }
              if ((iVar52 == 0) ||
                 (puVar70 = *(ulonglong **)(iVar52 + 0x14), puVar70 == (ulonglong *)0x0))
              goto code_r0x8011477e;
              bVar4 = false;
              iVar124 = (int)*(char *)((int)puVar70 + 0xb);
              iVar52 = *(int *)((int)puVar70 + 4);
              if (-1 < iVar124) {
                iVar52 = iVar124;
              }
              if (iVar52 == 0) goto code_r0x801147d7;
              if (iVar124 < 0) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),&uStack_320);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_320,(int)*puVar70,*(int *)((int)puVar70 + 4));
                bVar4 = false;
              }
              else {
                uStack_318 = *(int ***)(puVar70 + 1);
                uStack_320 = *puVar70;
              }
            }
            else {
code_r0x8011477e:
              puVar70 = (ulonglong *)0x0;
              bVar4 = true;
code_r0x801147d7:
              if (uVar76 < (uint)auStack_274) {
                pppiVar74 = (int ***)((int)auStack_278 + uVar76 * 3 * 4);
                if (*(char *)((int)pppiVar74 + 0xb) < '\0') {
                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),&uStack_320);
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_320,*pppiVar74,pppiVar74[1]);
                }
                else {
                  uStack_318 = pppiVar74[2];
                  uStack_320 = *(ulonglong *)pppiVar74;
                }
              }
              else {
                uStack_320 = uStack_320 & 0xffffffffffffff00;
                uStack_318 = (int **)((uint)uStack_318 & 0xffffff);
              }
            }
            ppppiVar85 = *(int *****)piVar67[0x18];
            piVar69 = (int *)((undefined4 *)piVar67[0x18])[1];
            if (piVar69 != (int *)0x0) {
              piVar69[1] = piVar69[1] + 1;
            }
            iVar124 = (int)uStack_318._3_1_;
            iVar52 = (int)uStack_320._4_4_;
            if (-1 < iVar124) {
              iVar52 = iVar124;
            }
            if (2 < iVar52) {
              ppppiVar106 = (int ****)uStack_320;
              if (-1 < iVar124) {
                ppppiVar106 = (int ****)&uStack_320;
              }
              psVar72 = (short *)((int)ppppiVar106 + iVar52);
              param1_03 = ppppiVar106;
              while( true ) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),param1_03);
                psVar53 = (short *)unnamed_function_14742(param1_03,0x73,iVar52 + -2);
                uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                if (psVar53 == (short *)0x0) break;
                if (*psVar53 == 0x7573 && (char)psVar53[1] == 'b') {
                  if ((psVar53 != psVar72) && ((int)psVar53 - (int)ppppiVar106 != -1)) {
                    ppppiVar106 = *(int *****)piVar67[0x1a];
                    if (ppppiVar106 != (int ****)0x0) {
                      piVar73 = (int *)((undefined4 *)piVar67[0x1a])[1];
                      if (piVar73 != (int *)0x0) {
                        piVar73[1] = piVar73[1] + 1;
                      }
                      goto code_r0x80114941;
                    }
                  }
                  break;
                }
                param1_03 = (int ****)((int)psVar53 + 1);
                iVar52 = (int)psVar72 - (int)param1_03;
                if (iVar52 < 3) break;
              }
            }
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            if (ppppiVar85 == (int ****)0x0 && !bVar4) {
              ppppiVar106 = *(int *****)(puVar70 + 6);
              if (ppppiVar106 != (int ****)0x0) {
                piVar73 = *(int **)((int)puVar70 + 0x34);
                if (piVar73 != (int *)0x0) {
                  piVar73[1] = piVar73[1] + 1;
                }
code_r0x80114941:
                if ((piVar69 != (int *)0x0) &&
                   (iVar52 = piVar69[1], piVar69[1] = iVar52 + -1, iVar52 == 0)) {
                  uVar43 = CONCAT44(uVar51,piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                  uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  iVar52 = piVar69[2];
                  if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                    uVar43 = CONCAT44(uVar51,piVar69);
                    (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  }
                }
                goto code_r0x8011499d;
              }
            }
            else {
              ppppiVar106 = ppppiVar85;
              piVar73 = piVar69;
              if (ppppiVar85 != (int ****)0x0) {
code_r0x8011499d:
                ppppiStack_1f4 = (int ****)ppppiVar106[0x55];
                if ((int ****)ppppiVar106[0x55] == (int ****)0x0) {
                  ppppiStack_1f4 = ppppiVar106;
                }
                uStack_1c8 = CONCAT44(uStack_1c8._4_4_,&ppppiStack_1f4);
                puStack_1b4 = auStack_50;
                unnamed_function_897(auStack_1a0,&puStack_1b4,&ppppiStack_1f4,&uStack_1c8);
                pppiVar74 = (int ***)(auStack_1a0._0_4_ + 0xc);
                piVar69 = piVar73;
                if (uStack_3c8 == 0) {
                  uVar43 = CONCAT44(uVar51,pppiVar74);
                  unnamed_function_1113
                            (pppiVar74,uStack_3fc,uStack_3f8 >> 1,(undefined4)uStack_3d8,0,
                             uStack_3d8._4_4_);
                }
                else {
                  puVar62 = (undefined4 *)(iStack_3cc + uVar57 * 0xc);
                  uVar43 = CONCAT44(uVar51,pppiVar74);
                  unnamed_function_1113
                            (pppiVar74,uStack_3fc,uStack_3f8 >> 1,(undefined4)uStack_3d8,*puVar62,
                             puVar62[1]);
                }
              }
            }
            if ((piVar69 != (int *)0x0) &&
               (iVar52 = piVar69[1], piVar69[1] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
              (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
              iVar52 = piVar69[2];
              if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              }
            }
            if ((int)uStack_318 < 0) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),(int ****)uStack_320);
              unnamed_function_14769((int ****)uStack_320);
            }
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            uVar57 = uVar57 + 1;
          } while (uVar63 != uVar57);
          auVar104 = auStack_278;
          if (auStack_278 != (undefined1  [4])0x0) {
            param1_00 = auStack_278;
            if (auStack_274 != (undefined1  [4])0x0) {
              iVar52 = (int)auStack_274 * 0xc;
              do {
                if (*(char *)((int)auVar104 + iVar52 + -1) < '\0') {
                  uVar51 = *(undefined4 *)((int)auVar104 + iVar52 + -0xc);
                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),uVar51);
                  unnamed_function_14769(uVar51);
                }
                uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                iVar52 = iVar52 + -0xc;
              } while (iVar52 != 0);
              param1_00 = auStack_278;
            }
            auStack_274 = (undefined1  [4])(((int)auVar104 - (int)param1_00) / 0xc);
            unnamed_function_14769(param1_00);
          }
        }
        uVar43 = CONCAT44(uVar51,&ppppiStack_428);
        unnamed_function_852(&ppppiStack_428);
        puVar110 = puVar110 + 6;
      } while (puVar110 != puVar59);
    }
  }
  if (1 < (byte)(cVar1 - 1U)) {
    iVar68 = 0;
  }
  piVar69 = (int *)piVar67[0x14];
  if (piVar69[1] != 0) {
    puVar110 = (undefined8 *)*piVar69;
    puVar59 = puVar110 + piVar69[1] * 6;
    do {
      uStack_190 = 0;
      _auStack_1a0 = ZEXT816(0);
      memory_fill(0,0x60,0,&uStack_18c);
      uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),*(int **)piVar67[0x16]);
      iVar52 = (**(code **)((ulonglong)*(uint *)(**(int **)piVar67[0x16] + 0x2c) * 4))
                         (uVar43,*puVar110,auStack_1a0);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
      if (((iVar52 != 0) && ((bStack_194 & 1) != 0)) && (uStack_188 != 0)) {
        unnamed_function_591(&pppiStack_1a8,auStack_1a0);
        pppiVar74 = pppiStack_1a8;
        unnamed_function_7468(pppiStack_1a8);
        unnamed_function_1405(&puStack_1b4,*(undefined4 *)piVar67[0x16],puVar110 + 1);
        uStack_1b8 = 3;
        uStack_1bc = 0x140f7f;
        uStack_498 = 0x300140f7f;
        uVar43 = CONCAT44(uVar51,param1_02);
        uVar51 = unnamed_function_7014(param1_02,&uStack_498);
        ppiVar75 = (int **)0x0;
        iStack_1c0 = 0;
        uStack_1c8 = 0;
        ppiVar108 = (int **)0x1;
        if ((int **)0x1 < pppiVar74[10]) {
          ppiVar108 = pppiVar74[10];
        }
        do {
          uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (ppiVar75 < *(int ***)((int)puVar110 + 0xc)) {
            uVar61 = *param2;
            unnamed_function_1287(&ppppiStack_428,*(int *)(puVar110 + 1) + (int)ppiVar75 * 0x10);
            iVar52 = unnamed_function_169(uVar61,&ppppiStack_428);
            if (cStack_41d < '\0') {
              unnamed_function_14769(ppppiStack_428);
            }
            if ((iVar52 == 0) ||
               (puVar70 = *(ulonglong **)(iVar52 + 0x14), puVar70 == (ulonglong *)0x0))
            goto code_r0x80114d0e;
            iVar124 = (int)*(char *)((int)puVar70 + 0xb);
            iVar52 = *(int *)((int)puVar70 + 4);
            if (-1 < iVar124) {
              iVar52 = iVar124;
            }
            if (iVar52 == 0) {
              if (ppiVar75 < ppiStack_1b0) {
                puVar71 = (ulonglong *)(puStack_1b4 + (int)ppiVar75 * 0xc);
                if (*(char *)((int)puVar71 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_320,(int)*puVar71,*(undefined4 *)((int)puVar71 + 4));
                }
                else {
                  uStack_318 = *(int ***)(puVar71 + 1);
                  uStack_320 = *puVar71;
                }
              }
              else {
                uStack_320 = uStack_320 & 0xffffffffffffff00;
                uStack_318 = (int **)((uint)uStack_318 & 0xffffff);
              }
            }
            else if (-1 < iVar124) {
              uStack_318 = *(int ***)(puVar70 + 1);
              uStack_320 = *puVar70;
            }
            else {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_320,(int)*puVar70,*(int *)((int)puVar70 + 4));
            }
            iVar52 = *(int *)((int)puVar70 + 0x34);
            _auStack_278 = puVar70[6];
            bVar4 = false;
            if (iVar52 != 0) {
              *(int *)(iVar52 + 4) = *(int *)(iVar52 + 4) + 1;
            }
          }
          else {
code_r0x80114d0e:
            if (ppiVar75 < ppiStack_1b0) {
              puVar70 = (ulonglong *)(puStack_1b4 + (int)ppiVar75 * 0xc);
              if (*(char *)((int)puVar70 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_320,(int)*puVar70,*(undefined4 *)((int)puVar70 + 4));
              }
              else {
                uStack_318 = *(int ***)(puVar70 + 1);
                uStack_320 = *puVar70;
              }
            }
            else {
              uStack_320 = uStack_320 & 0xffffffffffffff00;
              uStack_318 = (int **)((uint)uStack_318 & 0xffffff);
            }
            auVar30._8_8_ = 0;
            auVar30._0_8_ = uStack_270;
            _auStack_278 = auVar30 << 0x40;
            bVar4 = true;
            puVar70 = (ulonglong *)0x0;
          }
          unnamed_function_1291(&ppppiStack_428,&uStack_320,auStack_278,piVar67[0x18],piVar67[0x1a])
          ;
          uVar43 = CONCAT44(uVar56,&ppppiStack_1d0);
          unnamed_function_1292(&ppppiStack_1d0,puVar70,&ppppiStack_428);
          pppppiVar41 = pppppiStack_424;
          if ((pppppiStack_424 != (int *****)0x0) &&
             (ppppiVar85 = pppppiStack_424[1], pppppiStack_424[1] = (int ****)((int)ppppiVar85 + -1)
             , ppppiVar85 == (int ****)0x0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiStack_424);
            (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(uVar43);
            ppppiVar85 = pppppiVar41[2];
            if ((ppppiVar85 == (int ****)0x0) ||
               (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiVar41);
              (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar43);
            }
          }
          auVar104 = auStack_274;
          if ((auStack_274 != (undefined1  [4])0x0) &&
             (iVar52 = *(int *)((int)auStack_274 + 4), *(int *)((int)auStack_274 + 4) = iVar52 + -1,
             iVar52 == 0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auStack_274);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274 + 8) * 4))(uVar43);
            iVar52 = *(int *)((int)auVar104 + 8);
            if ((iVar52 == 0) || (*(int *)((int)auVar104 + 8) = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auVar104);
              (**(code **)((ulonglong)*(uint *)(*(int *)auVar104 + 0x10) * 4))(uVar43);
            }
          }
          uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (ppppiStack_1d0 == (int ****)0x0) {
            ppppiStack_1d8 = *(int *****)piVar67[0x18];
            piStack_1d4 = (int *)((undefined4 *)piVar67[0x18])[1];
            if (piStack_1d4 != (int *)0x0) {
              piStack_1d4[1] = piStack_1d4[1] + 1;
            }
            iVar124 = (int)uStack_318._3_1_;
            iVar52 = (int)uStack_320._4_4_;
            if (-1 < iVar124) {
              iVar52 = iVar124;
            }
            piVar69 = piStack_1d4;
            if (2 < iVar52) {
              ppppiVar85 = (int ****)uStack_320;
              if (-1 < iVar124) {
                ppppiVar85 = (int ****)&uStack_320;
              }
              psVar72 = (short *)((int)ppppiVar85 + iVar52);
              ppppiVar106 = ppppiVar85;
              while( true ) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),ppppiVar106);
                psVar53 = (short *)unnamed_function_14742(ppppiVar106,0x73,iVar52 + -2);
                piVar73 = piStack_1d4;
                uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                piVar69 = piStack_1d4;
                if (psVar53 == (short *)0x0) break;
                if (*psVar53 == 0x7573 && (char)psVar53[1] == 'b') {
                  if ((psVar53 != psVar72) && ((int)psVar53 - (int)ppppiVar85 != -1)) {
                    ppppiVar85 = *(int *****)piVar67[0x1a];
                    if (ppppiVar85 != (int ****)0x0) {
                      piVar69 = (int *)((undefined4 *)piVar67[0x1a])[1];
                      if (piVar69 != (int *)0x0) {
                        piVar69[1] = piVar69[1] + 1;
                      }
                      ppppiStack_1d8 = ppppiVar85;
                      if ((piStack_1d4 != (int *)0x0) &&
                         (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
                        iVar52 = *piStack_1d4;
                        uVar43 = CONCAT44(uVar56,piStack_1d4);
                        piStack_1d4 = piVar69;
                        (**(code **)((ulonglong)*(uint *)(iVar52 + 8) * 4))(uVar43);
                        uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                        iVar52 = piVar73[2];
                        if ((iVar52 == 0) ||
                           (piVar73[2] = iVar52 + -1, piVar69 = piStack_1d4, iVar52 == 0)) {
                          uVar43 = CONCAT44(uVar56,piVar73);
                          (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(uVar43);
                          uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                          piVar69 = piStack_1d4;
                        }
                      }
                    }
                  }
                  break;
                }
                ppppiVar106 = (int ****)((int)psVar53 + 1);
                iVar52 = (int)psVar72 - (int)ppppiVar106;
                if (iVar52 < 3) break;
              }
            }
            piStack_1d4 = piVar69;
            piVar69 = piStack_1d4;
            piVar73 = piStack_1d4;
            if ((!bVar4 && ppppiStack_1d8 == (int ****)0x0) &&
               (ppppiVar85 = *(int *****)(puVar70 + 6), ppppiVar85 != (int ****)0x0)) {
              piVar73 = *(int **)((int)puVar70 + 0x34);
              if (piVar73 != (int *)0x0) {
                piVar73[1] = piVar73[1] + 1;
              }
              ppppiStack_1d8 = ppppiVar85;
              if ((piStack_1d4 != (int *)0x0) &&
                 (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
                iVar52 = *piStack_1d4;
                uVar43 = CONCAT44(uVar56,piStack_1d4);
                piStack_1d4 = piVar73;
                (**(code **)((ulonglong)*(uint *)(iVar52 + 8) * 4))(uVar43);
                uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                iVar52 = piVar69[2];
                if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, piVar73 = piStack_1d4, iVar52 == 0))
                {
                  uVar43 = CONCAT44(uVar56,piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                  uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  piVar73 = piStack_1d4;
                }
              }
            }
            piStack_1d4 = piVar73;
            iVar52 = unnamed_function_7010(uVar51);
            auVar95._8_8_ = auVar102._4_8_;
            if (iVar52 == 0) {
              bVar4 = false;
              uVar87 = 0x3ff0000000000000;
              uVar43 = 0x3ff0000000000000;
              auVar95._0_8_ = 0x3ff0000000000000;
              auVar102 = auVar95._4_12_;
              uVar86 = 0x3ff0000000000000;
            }
            else {
              _auStack_278 = ZEXT816(0);
              iVar52 = unnamed_function_1124(uVar51,auStack_278);
              if (ppppiStack_1d8 == (int ****)0x0) {
                ppppiVar85 = (int ****)0x0;
              }
              else {
                ppppiStack_1e8 = (int ****)ppppiStack_1d8[0x55];
                if ((int ****)ppppiStack_1d8[0x55] == (int ****)0x0) {
                  ppppiStack_1e8 = ppppiStack_1d8;
                }
                uStack_284 = CONCAT44(uStack_284._4_4_,&ppppiStack_1e8);
                ppppiStack_1f4 = (int ****)auStack_50;
                unnamed_function_897(&ppppiStack_428,&ppppiStack_1f4,&ppppiStack_1e8,&uStack_284);
                ppppiVar85 = ppppiStack_428 + 3;
              }
              puVar129 = auStack_278;
              if (iVar52 == 0) {
                puVar129 = (undefined1 *)0x0;
              }
              unnamed_function_1126(&ppppiStack_428,&ppppiStack_1d8,ppppiVar85,puVar129);
              ppppiStack_1e8 = param2_00;
              uStack_284._0_4_ = (int *)(piVar67[2] + 0x31c);
              unnamed_function_167(&ppppiStack_1f4,&uStack_284,param2_00,&ppppiStack_1e8);
              pppiVar74 = ppppiStack_1f4[5];
              pppiVar40 = (int ***)uStack_408;
              uStack_284 = CONCAT44(uStack_284._4_4_,piVar67[2] + 0x31c);
              ppppiStack_1e8 = param2_00;
              unnamed_function_167(&ppppiStack_1f4,&uStack_284,param2_00,&ppppiStack_1e8);
              if ((int)pppiVar74 <= (int)pppiVar40) {
                pppiVar74 = pppiVar40;
              }
              ppppiStack_1f4[5] = pppiVar74;
              unnamed_function_553
                        (&ppppiStack_1f4,piVar67[2],param2_00,&ppppiStack_1d8,&ppppiStack_428,
                         auStack_118);
              piVar69 = piStack_1d4;
              if (ppppiStack_1f4 == (int ****)0x0) {
                auVar98._8_8_ = auVar95._8_8_;
                auVar98._0_8_ = 0x3ff0000000000000;
                uVar87 = 0x3ff0000000000000;
                auVar97._4_12_ = auVar98._4_12_;
                auVar97._0_4_ = CONCAT31(0,ppppiStack_428 == (int ****)0x0);
                if ((auVar97._0_4_ == 0) &&
                   (auVar97._0_4_ =
                         CONCAT31(0,CONCAT13(cStack_41d,
                                             CONCAT12(uStack_41e,CONCAT11(uStack_41f,uStack_420)))
                                    == 0), auVar97._0_4_ == 0)) {
                  auVar97._0_4_ = CONCAT31(0,0 < (int)(int ***)uStack_408);
                  if (auVar97._0_4_ != 0) goto code_r0x80115446;
                }
                bVar4 = false;
                auVar99._8_8_ = auVar97._8_8_;
                uVar86 = 0x3ff0000000000000;
                iVar52 = unnamed_function_1127(auStack_118);
                if (iVar52 < 0) {
                  auVar99._0_8_ = 0x3ff0000000000000;
                }
                else {
                  iVar52 = unnamed_function_1127(auStack_118);
                  if (iVar52 < 1) {
                    iVar52 = 0;
                  }
                  uVar86 = auStack_110[iVar52 * 3 + 2];
                  uVar87 = auStack_110[iVar52 * 3];
                  bVar4 = true;
                  auVar99._0_8_ = auStack_110[iVar52 * 3 + 1];
                }
              }
              else {
                if (piStack_1f0 != (int *)0x0) {
                  piStack_1f0[1] = piStack_1f0[1] + 1;
                }
                ppppiStack_1d8 = ppppiStack_1f4;
                piStack_1d4 = piStack_1f0;
                auVar96._8_8_ = auVar95._8_8_;
                auVar96._0_8_ = 0x3ff0000000000000;
                auVar97._4_12_ = auVar96._4_12_;
                auVar97._0_4_ = CONCAT31(0,piVar69 == (int *)0x0);
                if (auVar97._0_4_ == 0) {
                  iVar52 = piVar69[1];
                  piVar69[1] = iVar52 + -1;
                  auVar97._0_4_ = iVar52;
                  if (iVar52 == 0) {
                    uVar43 = CONCAT44(uVar56,piVar69);
                    (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                    uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                    iVar52 = piVar69[2];
                    if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                      uVar43 = CONCAT44(uVar56,piVar69);
                      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                      uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
                    }
                    auVar31._12_4_ = 0;
                    auVar31._0_12_ = auVar97._4_12_;
                    auVar97 = auVar31 << 0x20;
                  }
                }
code_r0x80115446:
                bVar4 = false;
                uVar87 = 0x3ff0000000000000;
                auVar99._8_8_ = auVar97._8_8_;
                uVar86 = 0x3ff0000000000000;
                auVar99._0_8_ = 0x3ff0000000000000;
              }
              piVar69 = piStack_1f0;
              uVar43 = auVar99._0_8_;
              auVar102 = auVar99._4_12_;
              if ((piStack_1f0 != (int *)0x0) &&
                 (iVar52 = piStack_1f0[1], piStack_1f0[1] = iVar52 + -1, iVar52 == 0)) {
                uVar47 = CONCAT44(uVar56,piStack_1f0);
                (**(code **)((ulonglong)*(uint *)(*piStack_1f0 + 8) * 4))(uVar47);
                uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                iVar52 = piVar69[2];
                if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                  uVar47 = CONCAT44(uVar56,piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar47);
                  uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                }
              }
              piVar69 = piStack_414;
              if ((piStack_414 != (int *)0x0) &&
                 (iVar52 = piStack_414[1], piStack_414[1] = iVar52 + -1, iVar52 == 0)) {
                uVar47 = CONCAT44(uVar56,piStack_414);
                (**(code **)((ulonglong)*(uint *)(*piStack_414 + 8) * 4))(uVar47);
                uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                iVar52 = piVar69[2];
                if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                  uVar47 = CONCAT44(uVar56,piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar47);
                  uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                }
              }
              piVar69 = (int *)CONCAT13(uStack_419,
                                        CONCAT12(bStack_41a,CONCAT11(uStack_41b,uStack_41c)));
              if ((piVar69 != (int *)0x0) &&
                 (iVar52 = piVar69[1], piVar69[1] = iVar52 + -1, iVar52 == 0)) {
                uVar47 = CONCAT44(uVar56,piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar47);
                uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                iVar52 = piVar69[2];
                if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                  uVar47 = CONCAT44(uVar56,piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar47);
                  uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                }
              }
              pppppiVar41 = pppppiStack_424;
              if ((pppppiStack_424 != (int *****)0x0) &&
                 (ppppiVar85 = pppppiStack_424[1],
                 pppppiStack_424[1] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)
                 ) {
                uVar47 = CONCAT44(uVar56,pppppiStack_424);
                (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(uVar47);
                uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                ppppiVar85 = pppppiVar41[2];
                if ((ppppiVar85 == (int ****)0x0) ||
                   (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0))
                {
                  uVar47 = CONCAT44(uVar56,pppppiVar41);
                  (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar47);
                  uVar56 = (undefined4)((ulonglong)uVar47 >> 0x20);
                }
              }
            }
            uStack_3d8 = 0;
            uStack_3d0 = uStack_3d0 & 0xffff0000;
            uStack_3ac = 0;
            uStack_3a4 = 0;
            ppppiStack_428 = (int ****)0x0;
            pppppiStack_424 = (int *****)0x0;
            uStack_420 = 0;
            uStack_41f = 0;
            uStack_41e = 0;
            cStack_41d = '\0';
            iStack_3e0 = 0;
            iStack_3dc = 0x3ff00000;
            uStack_3e8 = 0;
            uStack_3e4 = 0x3ff00000;
            uStack_3f0 = 0x3ff0000000000000;
            uStack_3f8 = uStack_3f8 & 0xffffff00;
            auStack_3b0[0] = 0;
            uStack_3b8 = 0x3ff0000000000000;
            uStack_3c0 = 0x3ff0000000000000;
            uStack_3c8 = 0;
            uStack_3c4 = 0x3ff00000;
            uStack_3a0 = 0x3fe0000000000000;
            uStack_41c = SUB41(ppppiStack_1d8,0);
            uStack_41b = (undefined1)((uint)ppppiStack_1d8 >> 8);
            bStack_41a = (byte)((uint)ppppiStack_1d8 >> 0x10);
            uStack_419 = (undefined1)((uint)ppppiStack_1d8 >> 0x18);
            if (piStack_1d4 != (int *)0x0) {
              piStack_1d4[1] = piStack_1d4[1] + 1;
            }
            piStack_418 = piStack_1d4;
            uStack_400 = (uint)uVar86;
            uStack_3fc = (undefined4)((ulonglong)uVar86 >> 0x20);
            uStack_410 = (uint)uVar87;
            uStack_40c = (uint)((ulonglong)uVar87 >> 0x20);
            piStack_414 = (int *)CONCAT31(piStack_414._1_3_,1);
            if ((*(char *)(piVar67[2] + 0x2a1) == '\x01') && (ppppiStack_1d8 != (int ****)0x0)) {
              uStack_3ac = 0x10000000000;
            }
            if (*(char *)(piVar67[2] + 0x199) == '\x01') {
              uStack_3ac = CONCAT35(uStack_3ac._5_3_,0x100000000);
            }
            uStack_1dc = 7;
            uStack_1e0 = 0x1339ed;
            uStack_4a0 = 0x7001339ed;
            uStack_408 = uVar43;
            uVar61 = unnamed_function_7014(param1_02,&uStack_4a0);
            iVar52 = unnamed_function_7010(uVar61);
            if ((iVar52 != 0) && (ppppiStack_1d8 != (int ****)0x0)) {
              uStack_3ac = CONCAT44(uStack_3ac._4_4_,iVar68);
            }
            uVar43 = CONCAT44(uVar56,&ppppiStack_1e8);
            unnamed_function_1239(&ppppiStack_1e8,&ppppiStack_428,0,0.0);
            uVar56 = (undefined4)((ulonglong)uVar43 >> 0x20);
            if (bVar4) {
              iVar124 = (int)*(char *)((int)piVar67 + 0x23);
              iVar52 = piVar67[7];
              if (-1 < iVar124) {
                iVar52 = iVar124;
              }
              uVar63 = iVar52 + 4;
              if (0x7fffffee < uVar63) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              ppppiVar85 = (int ****)piVar67[6];
              if (uVar63 < 0xb) {
                uStack_270._3_1_ = (char)uVar63;
                puVar62 = (undefined4 *)auStack_278;
              }
              else {
                puVar62 = (undefined4 *)export::_Znwm((uVar63 & 0x7ffffff0) + 0x10);
                uStack_270._0_4_ = (uVar63 & 0x7ffffff0) + 0x80000010;
                auStack_274 = (undefined1  [4])uVar63;
                auStack_278 = (undefined1  [4])puVar62;
              }
              *puVar62 = 0x3a657964;
              if (iVar52 != 0) {
                if (-1 < iVar124) {
                  ppppiVar85 = param2_00;
                }
                memory_copy(0,0,iVar52,ppppiVar85,puVar62 + 1);
              }
              *(undefined1 *)((int)(puVar62 + 1) + iVar52) = 0;
              ppppiVar85 = ppppiStack_1e8;
              ppppiStack_1f4 = (int ****)export::_Znwm(0x10);
              *(undefined1 *)((int)ppppiStack_1f4 + 0xb) = 0;
              *(ulonglong *)ppppiStack_1f4 = CONCAT17((undefined1)uRam00143fa5,uRam00143f9e);
              *(undefined4 *)((int)ppppiStack_1f4 + 7) = uRam00143fa5;
              piStack_1f0 = (int *)0xb;
              piStack_1ec = (int *)&_type_ram_80000008.type_0.return_count;
              ppppiStack_8 = (int ****)&ppppiStack_1f4;
              ppppiStack_4 = ppppiVar85 + 0x3a;
              uVar43 = CONCAT44(uVar56,&uStack_284);
              unnamed_function_684(&uStack_284,&ppppiStack_4,ppppiStack_8,&ppppiStack_8);
              piVar69 = (int *)uStack_284;
              piVar73 = (int *)uStack_284 + 5;
              if (*(char *)((int)(int *)uStack_284 + 0x1f) < '\0') {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),((int *)uStack_284)[5]);
                unnamed_function_14769(((int *)uStack_284)[5]);
              }
              piVar69[7] = (int)uStack_270;
              *(undefined8 *)piVar73 = _auStack_278;
              if ((int)piStack_1ec < 0) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),ppppiStack_1f4);
                unnamed_function_14769(ppppiStack_1f4);
              }
            }
            ppppiStack_1f4 = (int ****)((int ***)uStack_1c8 + uStack_1c8._4_4_ * 2);
            uStack_270._0_4_ = (int)&uStack_1c8;
            auStack_274 = (undefined1  [4])&ppppiStack_1e8;
            auStack_278 = (undefined1  [4])&ppppiStack_1f4;
            if (iStack_1c0 == uStack_1c8._4_4_) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auStack_278);
              unnamed_function_509(auStack_278);
              ppppiVar85 = ppppiStack_1f4;
            }
            else {
              *ppppiStack_1f4 = (int ***)ppppiStack_1e8;
              ppppiStack_1f4[1] = pppiStack_1e4;
              if (pppiStack_1e4 != (int ***)0x0) {
                pppiStack_1e4[1] = (int **)((int)pppiStack_1e4[1] + 1);
              }
              ppppiVar85 = ppppiStack_1f4 + 2;
            }
            pppiVar74 = pppiStack_1e4;
            uStack_1c8 = CONCAT44((int)ppppiVar85 - (int)(int ***)uStack_1c8 >> 3,
                                  (int ***)uStack_1c8);
            if ((pppiStack_1e4 != (int ***)0x0) &&
               (ppiVar105 = pppiStack_1e4[1], pppiStack_1e4[1] = (int **)((int)ppiVar105 + -1),
               ppiVar105 == (int **)0x0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppiStack_1e4);
              (**(code **)(ZEXT48((*pppiStack_1e4)[2]) * 4))(uVar43);
              ppiVar105 = pppiVar74[2];
              if ((ppiVar105 == (int **)0x0) ||
                 (pppiVar74[2] = (int **)((int)ppiVar105 + -1), ppiVar105 == (int **)0x0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppiVar74);
                (**(code **)(ZEXT48((*pppiVar74)[4]) * 4))(uVar43);
              }
            }
            piVar69 = uStack_3d8._4_4_;
            if ((uStack_3d8._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_3d8._4_4_[1], uStack_3d8._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),uStack_3d8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_3d8._4_4_ + 8) * 4))(uVar43);
              iVar52 = piVar69[2];
              if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              }
            }
            piVar69 = piStack_418;
            if ((piStack_418 != (int *)0x0) &&
               (iVar52 = piStack_418[1], piStack_418[1] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piStack_418);
              (**(code **)((ulonglong)*(uint *)(*piStack_418 + 8) * 4))(uVar43);
              iVar52 = piVar69[2];
              if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              }
            }
            if (cStack_41d < '\0') {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),ppppiStack_428);
              unnamed_function_14769(ppppiStack_428);
            }
            piVar69 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piStack_1d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar43);
              iVar52 = piVar69[2];
              if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              }
            }
          }
          else {
            pppiVar74 = (int ***)uStack_1c8 + uStack_1c8._4_4_ * 2;
            auStack_278 = (undefined1  [4])pppiVar74;
            uStack_420 = SUB41(&uStack_1c8,0);
            uStack_41f = (undefined1)((uint)&uStack_1c8 >> 8);
            uStack_41e = (undefined1)((uint)&uStack_1c8 >> 0x10);
            cStack_41d = (char)((uint)&uStack_1c8 >> 0x18);
            pppppiStack_424 = &ppppiStack_1d0;
            ppppiStack_428 = (int ****)auStack_278;
            if (iStack_1c0 == uStack_1c8._4_4_) {
              uVar43 = CONCAT44(uVar56,&ppppiStack_428);
              unnamed_function_509(&ppppiStack_428);
              auVar104 = auStack_278;
            }
            else {
              *pppiVar74 = (int **)ppppiStack_1d0;
              pppiVar74[1] = (int **)pppppiStack_1cc;
              if (pppppiStack_1cc != (int *****)0x0) {
                pppppiStack_1cc[1] = (int ****)((int)pppppiStack_1cc[1] + 1);
              }
              auVar104 = (undefined1  [4])(pppiVar74 + 2);
            }
            uStack_1c8 = CONCAT44((int)auVar104 - (int)(int ***)uStack_1c8 >> 3,(int ***)uStack_1c8)
            ;
          }
          pppppiVar41 = pppppiStack_1cc;
          if ((pppppiStack_1cc != (int *****)0x0) &&
             (ppppiVar85 = pppppiStack_1cc[1], pppppiStack_1cc[1] = (int ****)((int)ppppiVar85 + -1)
             , ppppiVar85 == (int ****)0x0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiStack_1cc);
            (**(code **)(ZEXT48((*pppppiStack_1cc)[2]) * 4))(uVar43);
            ppppiVar85 = pppppiVar41[2];
            if ((ppppiVar85 == (int ****)0x0) ||
               (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiVar41);
              (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar43);
            }
          }
          if ((int)uStack_318 < 0) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),(int ****)uStack_320);
            unnamed_function_14769((int ****)uStack_320);
          }
          ppiVar75 = (int **)((int)ppiVar75 + 1);
        } while (ppiVar75 != ppiVar108);
        memory_copy(0,0,0x80,0x1750c0,auStack_278);
        uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
        if (((*(char *)((int)puVar110 + 0x14) == '\0') || (*(int *)((int)puVar110 + 0x1c) == 0)) ||
           ((bStack_191 & 1) == 0)) {
          unnamed_function_929(&ppppiStack_428);
          pppppiVar41 = pppppiStack_424;
          ppppiVar85 = ppppiStack_428;
          if (pppiStack_1a4 != (int ***)0x0) {
            pppiStack_1a4[1] = (int **)((int)pppiStack_1a4[1] + 1);
          }
          ppppiStack_428[0xe0] = pppiStack_1a8;
          pppiVar74 = ppppiStack_428[0xe1];
          ppppiStack_428[0xe1] = pppiStack_1a4;
          if ((pppiVar74 != (int ***)0x0) &&
             (ppiVar108 = pppiVar74[1], pppiVar74[1] = (int **)((int)ppiVar108 + -1),
             ppiVar108 == (int **)0x0)) {
            uVar43 = CONCAT44(uVar51,pppiVar74);
            (**(code **)(ZEXT48((*pppiVar74)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppiVar108 = pppiVar74[2];
            if ((ppiVar108 == (int **)0x0) ||
               (pppiVar74[2] = (int **)((int)ppiVar108 + -1), ppiVar108 == (int **)0x0)) {
              uVar43 = CONCAT44(uVar51,pppiVar74);
              (**(code **)(ZEXT48((*pppiVar74)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          if (ppppiVar85 + 0xe2 != (int ****)&uStack_1c8) {
            unnamed_function_594
                      (ppppiVar85 + 0xe2,(int ***)uStack_1c8,
                       (int ***)uStack_1c8 + uStack_1c8._4_4_ * 2,uStack_1c8._4_4_);
          }
          *(undefined1 *)((int)ppppiVar85 + 499) = 0;
          uVar56 = *(undefined4 *)((int)puVar110 + 0x24);
          if (pppppiVar41 != (int *****)0x0) {
            pppppiVar41[1] = (int ****)((int)pppppiVar41[1] + 1);
          }
          ppppiStack_428 = ppppiVar85;
          pppppiStack_424 = pppppiVar41;
          unnamed_function_6805(uVar56,&ppppiStack_428);
          pppppiVar35 = pppppiStack_424;
          if ((pppppiStack_424 != (int *****)0x0) &&
             (ppppiVar106 = pppppiStack_424[1],
             pppppiStack_424[1] = (int ****)((int)ppppiVar106 + -1), ppppiVar106 == (int ****)0x0))
          {
            uVar43 = CONCAT44(uVar51,pppppiStack_424);
            (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppppiVar106 = pppppiVar35[2];
            if ((ppppiVar106 == (int ****)0x0) ||
               (pppppiVar35[2] = (int ****)((int)ppppiVar106 + -1), ppppiVar106 == (int ****)0x0)) {
              uVar43 = CONCAT44(uVar51,pppppiVar35);
              (**(code **)(ZEXT48((*pppppiVar35)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          uStack_320 = CONCAT44(pppppiVar41,ppppiVar85);
          if (pppppiVar41 != (int *****)0x0) {
            pppppiVar41[1] = (int ****)((int)pppppiVar41[1] + 1);
          }
          ppppiStack_1f4 = (int ****)((int)uStack_18 + uStack_18._4_4_ * 8);
          uStack_420 = SUB41(&uStack_18,0);
          uStack_41f = (undefined1)((uint)&uStack_18 >> 8);
          uStack_41e = (undefined1)((uint)&uStack_18 >> 0x10);
          cStack_41d = (char)((uint)&uStack_18 >> 0x18);
          pppppiStack_424 = (int *****)&uStack_320;
          ppppiStack_428 = (int ****)&ppppiStack_1f4;
          if (iStack_10 == uStack_18._4_4_) {
            unnamed_function_379(&ppppiStack_428);
            ppppiVar106 = ppppiStack_1f4;
          }
          else {
            ppppiStack_1f4[1] = (int ***)pppppiVar41;
            *ppppiStack_1f4 = (int ***)ppppiVar85;
            uStack_320 = 0;
            ppppiVar106 = ppppiStack_1f4 + 2;
          }
          uStack_18 = CONCAT44((int)ppppiVar106 - (int)uStack_18 >> 3,(int)uStack_18);
          piVar69 = uStack_320._4_4_;
          if ((uStack_320._4_4_ != (int *)0x0) &&
             (iVar52 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
            uVar43 = CONCAT44(uVar51,uStack_320._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            iVar52 = piVar69[2];
            if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44(uVar51,piVar69);
              (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          uStack_290 = 5;
          uStack_294 = 0x1459f7;
          uStack_4a8 = 0x5001459f7;
          pcVar50 = (char *)unnamed_function_7014(param1_02,&uStack_4a8);
          if (*pcVar50 == '\x04') {
            uStack_298 = 5;
            uStack_29c = 0x1459f7;
            uStack_4b0 = 0x5001459f7;
            uVar56 = unnamed_function_7014(param1_02,&uStack_4b0);
            uVar43 = CONCAT44(uVar51,uVar56);
            iVar52 = unnamed_function_1158(uVar56);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            if (iVar52 == 0) {
              memory_copy(0,0,0x80,0x1750c0,&uStack_320);
              for (iVar52 = *(int *)((int)puVar110 + 0x24);
                  (uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20), iVar52 != 0 &&
                  (iVar52 != piVar67[0x1c])); iVar52 = *(int *)(iVar52 + 0x20)) {
                unnamed_function_6810(iVar52);
                uVar43 = CONCAT44(uVar51,&ppppiStack_428);
                unnamed_function_4139(&ppppiStack_428,iVar52 + 0x98,&uStack_320);
                memory_copy(0,0,0x80,&ppppiStack_428,&uStack_320);
              }
              if (cStack_195 < '\0') {
                uVar43 = CONCAT44(uVar51,&ppppiStack_428);
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&ppppiStack_428,auStack_1a0._0_4_,auStack_1a0._4_4_);
              }
              else {
                uStack_420 = auStack_1a0[8];
                uStack_41f = auStack_1a0[9];
                uStack_41e = auStack_1a0[10];
                ppppiStack_428 = (int ****)auStack_1a0._0_4_;
                pppppiStack_424 = (int *****)auStack_1a0._4_4_;
                cStack_41d = cStack_195;
              }
              uVar63 = uStack_188;
              uVar51 = uStack_18c;
              uStack_410 = 0;
              uStack_40c = 0;
              piStack_418 = (int *)CONCAT31(piStack_418._1_3_,uStack_190);
              uStack_41c = auStack_1a0[0xc];
              uStack_41b = auStack_1a0[0xd];
              bStack_41a = auStack_1a0[0xe];
              uStack_419 = auStack_1a0[0xf];
              piStack_414 = (int *)0x0;
              if (uStack_188 != 0) {
                if (0x3fffffff < uStack_188) goto code_r0x80116855;
                iVar52 = uStack_188 << 2;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                piStack_414 = (int *)export::_Znwm(iVar52);
                uStack_40c = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,piStack_414);
                }
              }
              uVar63 = uStack_17c;
              uVar51 = uStack_180;
              uStack_408 = 0;
              uStack_400 = 0;
              uStack_410 = uStack_40c;
              if (uStack_17c != 0) {
                if (0x3fffffff < uStack_17c) goto code_r0x80116855;
                iVar52 = uStack_17c << 2;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                uVar56 = export::_Znwm(iVar52);
                uStack_400 = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,uVar56);
                }
                uStack_408 = CONCAT44(uVar63,uVar56);
              }
              uVar63 = uStack_170;
              uVar51 = uStack_174;
              uStack_3fc = 0;
              uStack_3f8 = 0;
              uStack_3f4 = 0;
              if (uStack_170 != 0) {
                if (0x3fffffff < uStack_170) goto code_r0x80116855;
                iVar52 = uStack_170 << 2;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                uStack_3fc = export::_Znwm(iVar52);
                uStack_3f4 = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,uStack_3fc);
                }
              }
              uVar63 = uStack_164;
              uVar51 = uStack_168;
              uStack_3f0 = 0;
              uStack_3e8 = 0;
              uStack_3f8 = uStack_3f4;
              if (uStack_164 != 0) {
                if (0x3fffffff < uStack_164) goto code_r0x80116855;
                iVar52 = uStack_164 << 2;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                uVar56 = export::_Znwm(iVar52);
                uStack_3e8 = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,uVar56);
                }
                uStack_3f0 = CONCAT44(uVar63,uVar56);
              }
              iVar52 = iStack_158;
              uVar51 = uStack_15c;
              uStack_3e4 = 0;
              iStack_3e0 = 0;
              iStack_3dc = 0;
              if (iStack_158 != 0) {
                if (iStack_158 < 0) goto code_r0x80116855;
                iVar124 = iStack_158 << 1;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar124);
                uStack_3e4 = export::_Znwm(iVar124);
                iStack_3dc = iVar52;
                if (iVar124 != 0) {
                  memory_copy(0,0,iVar124,uVar51,uStack_3e4);
                }
              }
              uVar63 = uStack_14c;
              uVar51 = uStack_150;
              uStack_3d8 = 0;
              uStack_3d0 = 0;
              iStack_3e0 = iStack_3dc;
              if (uStack_14c != 0) {
                if (0x3fffffff < uStack_14c) goto code_r0x80116855;
                iVar52 = uStack_14c << 2;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                uVar56 = export::_Znwm(iVar52);
                uStack_3d0 = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,uVar56);
                }
                uStack_3d8 = CONCAT44(uVar63,uVar56);
              }
              uVar63 = uStack_140;
              uVar51 = uStack_144;
              iStack_3cc = 0;
              uStack_3c8 = 0;
              uStack_3c4 = 0;
              if (uStack_140 != 0) {
                if (0x15555555 < uStack_140) goto code_r0x80116855;
                iVar52 = uStack_140 * 0xc;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                iStack_3cc = export::_Znwm(iVar52);
                uStack_3c4 = uVar63;
                if (iVar52 != 0) {
                  memory_copy(0,0,iVar52,uVar51,iStack_3cc);
                }
              }
              uVar63 = uStack_134;
              puVar62 = puStack_138;
              uStack_3c0 = 0;
              uStack_3b8 = uStack_3b8 & 0xffffffff00000000;
              puVar55 = puStack_138 + uStack_134 * 3;
              uStack_3c8 = uStack_3c4;
              if (uStack_134 != 0) {
                if (0x15555555 < uStack_134) {
code_r0x80116855:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),uStack_134 * 0xc);
                puVar54 = (undefined8 *)export::_Znwm(uStack_134 * 0xc);
                uStack_3b8 = CONCAT44(uStack_3b8._4_4_,uVar63);
                uStack_3c0 = ZEXT48(puVar54);
                puVar81 = puVar54;
                for (; puVar62 != puVar55; puVar62 = puVar62 + 3) {
                  *puVar81 = 0;
                  *(uint *)(puVar81 + 1) = 0;
                  uVar63 = puVar62[1];
                  if (uVar63 != 0) {
                    if (0x1fffffff < uVar63) goto code_r0x80116855;
                    uVar56 = *puVar62;
                    iVar52 = uVar63 << 3;
                    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                    uVar51 = export::_Znwm(iVar52);
                    *(uint *)(puVar81 + 1) = uVar63;
                    *(uint *)((int)puVar81 + 4) = 0;
                    *(undefined4 *)puVar81 = uVar51;
                    if (iVar52 != 0) {
                      memory_copy(0,0,iVar52,uVar56,uVar51);
                    }
                    *(uint *)((int)puVar81 + 4) = uVar63;
                  }
                  puVar81 = (undefined8 *)((int)puVar81 + 0xc);
                }
                uStack_3c0 = CONCAT44(((int)puVar81 - (int)puVar54) / 0xc,(undefined4)uStack_3c0);
              }
              memory_copy(0,0,0x80,&uStack_320,auStack_3b0);
              uStack_328 = 0;
              uStack_330 = 0;
              uVar63 = uStack_1c8._4_4_;
              if (uStack_1c8._4_4_ != 0) {
                if (0x1fffffff < uStack_1c8._4_4_) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                pppiVar74 = (int ***)uStack_1c8;
                iVar52 = uStack_1c8._4_4_ * 8;
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),iVar52);
                puVar55 = (undefined4 *)export::_Znwm(iVar52);
                uStack_328 = uVar63;
                puVar62 = puVar55;
                pppiVar40 = pppiVar74;
                if ((iVar52 - 8U & 8) == 0) {
                  *puVar55 = *pppiVar74;
                  ppiVar108 = pppiVar74[1];
                  puVar55[1] = ppiVar108;
                  if (ppiVar108 != (int **)0x0) {
                    ppiVar108[1] = (int *)((int)ppiVar108[1] + 1);
                  }
                  puVar62 = puVar55 + 2;
                  pppiVar40 = pppiVar74 + 2;
                }
                if (iVar52 - 8U != 0) {
                  do {
                    *puVar62 = *pppiVar40;
                    ppiVar108 = pppiVar40[1];
                    puVar62[1] = ppiVar108;
                    if (ppiVar108 != (int **)0x0) {
                      ppiVar108[1] = (int *)((int)ppiVar108[1] + 1);
                    }
                    puVar62[2] = pppiVar40[2];
                    ppiVar108 = pppiVar40[3];
                    puVar62[3] = ppiVar108;
                    if (ppiVar108 != (int **)0x0) {
                      ppiVar108[1] = (int *)((int)ppiVar108[1] + 1);
                    }
                    puVar62 = puVar62 + 4;
                    pppiVar40 = pppiVar40 + 4;
                  } while (pppiVar40 != pppiVar74 + uVar63 * 2);
                }
                uStack_330 = CONCAT44((int)puVar62 - (int)puVar55 >> 3,puVar55);
              }
              uVar38 = uStack_328;
              uVar37 = uStack_330;
              uVar48 = uStack_3c0;
              uVar36 = uStack_3c4;
              uVar112 = uStack_3d0;
              uVar47 = uStack_3d8;
              iVar52 = iStack_3dc;
              uVar84 = uStack_3e8;
              uVar86 = uStack_3f0;
              uVar80 = uStack_3f4;
              uVar76 = uStack_400;
              uVar87 = uStack_408;
              uVar57 = uStack_40c;
              uVar63 = uStack_410;
              piVar69 = piStack_414;
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
              uVar39 = uStack_30._4_4_;
              if (uStack_30._4_4_ == uStack_28) {
                uVar63 = uStack_30._4_4_ + 1;
                if (0xf83e0f < uVar63) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uStack_500._0_4_ = 0;
                uVar57 = uStack_28 << 1;
                if (uStack_28 << 1 <= uVar63) {
                  uVar57 = uVar63;
                }
                uVar63 = 0xf83e0f;
                if (uStack_28 < 0x7c1f07) {
                  uVar63 = uVar57;
                }
                if (uVar63 != 0) {
                  if (0xf83e0f < uVar63) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uStack_500._0_4_ = export::_Znwm(uVar63 * 0x108);
                }
                puVar81 = (undefined8 *)((int)uStack_500 + uVar39 * 0x108);
                uVar43 = CONCAT44(uVar51,puVar81);
                uStack_500._4_4_ = puVar81;
                uStack_4f4 = uVar63;
                unnamed_function_930(puVar81,&ppppiStack_428);
                iStack_4f8 = 1;
                iVar52 = (int)uStack_30;
                iVar127 = (int)uStack_30 + uStack_30._4_4_ * 0x108;
                puVar107 = puVar81 + uStack_30._4_4_ * -0x21;
                iVar124 = (int)uStack_30;
                puVar54 = puVar107;
                if ((int)uStack_30 != iVar127) {
                  do {
                    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),puVar54);
                    unnamed_function_930(puVar54,iVar124);
                    puVar54 = puVar54 + 0x21;
                    iVar124 = iVar124 + 0x108;
                  } while (iVar124 != iVar127);
                  do {
                    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                    iVar124 = *(int *)(iVar52 + 0xf8);
                    if (iVar124 != 0) {
                      iVar123 = iVar124;
                      if (*(int *)(iVar52 + 0xfc) != 0) {
                        iVar123 = *(int *)(iVar52 + 0xfc) << 3;
                        do {
                          piVar69 = *(int **)(iVar124 + -4 + iVar123);
                          if ((piVar69 != (int *)0x0) &&
                             (iVar79 = piVar69[1], piVar69[1] = iVar79 + -1, iVar79 == 0)) {
                            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                            (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                            iVar79 = piVar69[2];
                            if ((iVar79 == 0) || (piVar69[2] = iVar79 + -1, iVar79 == 0)) {
                              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                              (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                            }
                          }
                          uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                          iVar123 = iVar123 + -8;
                        } while (iVar123 != 0);
                        iVar123 = *(int *)(iVar52 + 0xf8);
                      }
                      *(int *)(iVar52 + 0xfc) = iVar124 - iVar123 >> 3;
                      unnamed_function_14769(iVar123);
                    }
                    uVar43 = CONCAT44(uVar51,iVar52);
                    iVar52 = unnamed_function_852(iVar52);
                    iVar52 = iVar52 + 0x108;
                  } while (iVar52 != iVar127);
                }
                uVar63 = uStack_28;
                uStack_500._0_4_ = (int)uStack_30;
                uStack_30 = CONCAT44(((int)uStack_500._4_4_ + (iStack_4f8 * 0x108 - (int)puVar107))
                                     / 0x108,puVar107);
                uStack_28 = uStack_4f4;
                uStack_4f4 = uVar63;
                uStack_500._4_4_ = (undefined8 *)(int)uStack_500;
                iStack_4f8 = 0;
                if ((int)uStack_500 != 0) {
                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),(int)uStack_500);
                  unnamed_function_14769((int)uStack_500);
                }
              }
              else {
                puVar81 = (undefined8 *)((int)uStack_30 + uStack_30._4_4_ * 0x108);
                *(uint *)(puVar81 + 1) =
                     CONCAT13(cStack_41d,CONCAT12(uStack_41e,CONCAT11(uStack_41f,uStack_420)));
                *puVar81 = CONCAT44(pppppiStack_424,ppppiStack_428);
                ppppiStack_428 = (int ****)0x0;
                pppppiStack_424 = (int *****)0x0;
                uStack_420 = 0;
                uStack_41f = 0;
                uStack_41e = 0;
                cStack_41d = '\0';
                *(undefined1 *)(puVar81 + 2) = piStack_418._0_1_;
                *(uint *)((int)puVar81 + 0xc) =
                     CONCAT13(uStack_419,CONCAT12(bStack_41a,CONCAT11(uStack_41b,uStack_41c)));
                piStack_414 = (int *)0x0;
                uStack_410 = 0;
                *(uint *)(puVar81 + 3) = uVar63;
                *(int **)((int)puVar81 + 0x14) = piVar69;
                uStack_40c = 0;
                *(uint *)((int)puVar81 + 0x1c) = uVar57;
                uStack_408 = 0;
                puVar81[4] = uVar87;
                uStack_400 = 0;
                *(uint *)(puVar81 + 5) = uVar76;
                uVar87 = CONCAT44(uStack_3f8,uStack_3fc);
                uStack_3fc = 0;
                uStack_3f8 = 0;
                *(undefined8 *)((int)puVar81 + 0x2c) = uVar87;
                uStack_3f4 = 0;
                *(uint *)((int)puVar81 + 0x34) = uVar80;
                uStack_3f0 = 0;
                puVar81[7] = uVar86;
                uStack_3e8 = 0;
                *(uint *)(puVar81 + 8) = uVar84;
                uVar87 = CONCAT44(iStack_3e0,uStack_3e4);
                uStack_3e4 = 0;
                iStack_3e0 = 0;
                *(undefined8 *)((int)puVar81 + 0x44) = uVar87;
                iStack_3dc = 0;
                *(int *)((int)puVar81 + 0x4c) = iVar52;
                uStack_3d8 = 0;
                puVar81[10] = uVar47;
                uStack_3d0 = 0;
                *(uint *)(puVar81 + 0xb) = uVar112;
                uVar87 = CONCAT44(uStack_3c8,iStack_3cc);
                iStack_3cc = 0;
                uStack_3c8 = 0;
                *(undefined8 *)((int)puVar81 + 0x5c) = uVar87;
                uStack_3c4 = 0;
                *(uint *)((int)puVar81 + 100) = uVar36;
                uStack_3c0 = 0;
                puVar81[0xd] = uVar48;
                uVar51 = (undefined4)uStack_3b8;
                uStack_3b8 = uStack_3b8 & 0xffffffff00000000;
                *(undefined4 *)(puVar81 + 0xe) = uVar51;
                memory_copy(0,0,0x80,auStack_3b0,puVar81 + 0xf);
                uStack_330 = 0;
                puVar81[0x1f] = uVar37;
                uStack_328 = 0;
                *(uint *)(puVar81 + 0x20) = uVar38;
              }
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
              uStack_30 = CONCAT44(((int)puVar81 + (0x108 - (int)uStack_30)) / 0x108,(int)uStack_30)
              ;
              iVar52 = (int)uStack_330;
              if ((int)uStack_330 != 0) {
                iVar124 = (int)uStack_330;
                if (uStack_330._4_4_ != 0) {
                  iVar127 = (int)uStack_330 + -4;
                  iVar124 = uStack_330._4_4_ << 3;
                  do {
                    piVar69 = *(int **)(iVar124 + iVar127);
                    if ((piVar69 != (int *)0x0) &&
                       (iVar123 = piVar69[1], piVar69[1] = iVar123 + -1, iVar123 == 0)) {
                      uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                      (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                      iVar123 = piVar69[2];
                      if ((iVar123 == 0) || (piVar69[2] = iVar123 + -1, iVar123 == 0)) {
                        uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                        (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                      }
                    }
                    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                    iVar124 = iVar124 + -8;
                  } while (iVar124 != 0);
                  iVar124 = (int)uStack_330;
                }
                uStack_330 = CONCAT44(iVar52 - iVar124 >> 3,(int)uStack_330);
                unnamed_function_14769(iVar124);
              }
              unnamed_function_852(&ppppiStack_428);
            }
          }
        }
        else {
          unnamed_function_593(&ppppiStack_1d0);
          if (pppiStack_1a4 != (int ***)0x0) {
            pppiStack_1a4[1] = (int **)((int)pppiStack_1a4[1] + 1);
          }
          ppppiStack_1d0[0xe0] = pppiStack_1a8;
          pppiVar74 = ppppiStack_1d0[0xe1];
          ppppiStack_1d0[0xe1] = pppiStack_1a4;
          if ((pppiVar74 != (int ***)0x0) &&
             (ppiVar108 = pppiVar74[1], pppiVar74[1] = (int **)((int)ppiVar108 + -1),
             ppiVar108 == (int **)0x0)) {
            uVar43 = CONCAT44(uVar51,pppiVar74);
            (**(code **)(ZEXT48((*pppiVar74)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppiVar108 = pppiVar74[2];
            if ((ppiVar108 == (int **)0x0) ||
               (pppiVar74[2] = (int **)((int)ppiVar108 + -1), ppiVar108 == (int **)0x0)) {
              uVar43 = CONCAT44(uVar51,pppiVar74);
              (**(code **)(ZEXT48((*pppiVar74)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          if (ppppiStack_1d0 + 0xe2 != (int ****)&uStack_1c8) {
            unnamed_function_594
                      (ppppiStack_1d0 + 0xe2,(int ***)uStack_1c8,
                       (int ***)uStack_1c8 + uStack_1c8._4_4_ * 2,uStack_1c8._4_4_);
          }
          *(undefined1 *)((int)ppppiStack_1d0 + 499) = 0;
          uVar48 = CONCAT44(uVar51,ppppiStack_1d0 + 0x81);
          unnamed_function_570(ppppiStack_1d0 + 0x81,0x13da51,1);
          uVar51 = (undefined4)(uVar48 >> 0x20);
          piStack_1ec = (int *)0x0;
          ppppiStack_1f4 = (int ****)0x0;
          piStack_1f0 = (int *)0x0;
          iStack_27c = 0;
          uStack_284 = 0;
          uVar63 = *(uint *)((int)puVar110 + 0x1c);
          if (*(uint *)((int)puVar110 + 0x1c) <= uStack_134) {
            uVar63 = uStack_134;
          }
          if (uVar63 != 0) {
            iVar52 = 0;
            uVar57 = 0;
            do {
              uVar51 = (undefined4)(uVar48 >> 0x20);
              if (uVar57 < *(uint *)((int)puVar110 + 0x1c)) {
                iVar124 = piVar67[0x14] + 0x20;
                uVar48 = CONCAT44(uVar51,iVar124);
                iVar124 = unnamed_function_172(iVar124,*(int *)(puVar110 + 3) + iVar52);
                if (iVar124 == 0) {
                  piVar69 = (int *)0x0;
                }
                else {
                  ppppiVar85 = *(int *****)(iVar124 + 0x14);
                  piVar69 = *(int **)(iVar124 + 0x18);
                  if (piVar69 == (int *)0x0) {
                    piVar69 = (int *)0x0;
                    if (ppppiVar85 != (int ****)0x0) goto code_r0x80115e7b;
                  }
                  else {
                    piVar69[1] = piVar69[1] + 1;
                    if (ppppiVar85 != (int ****)0x0) goto code_r0x80115e4f;
                  }
                }
code_r0x80115e6a:
                ppppiVar85 = (int ****)piVar67[0x1c];
                if (piVar67[0x1d] != 0) goto code_r0x80115e94;
code_r0x80115e7b:
                bVar4 = true;
              }
              else {
                cStack_41d = '\t';
                uStack_41f = 0;
                ppppiStack_428 = (int ****)uRam00146b98;
                pppppiStack_424 = (int *****)((ulonglong)uRam00146b98 >> 0x20);
                uStack_420 = uRam00146ba0;
                iVar124 = piVar67[0x14] + 0x20;
                uVar48 = CONCAT44(uVar51,iVar124);
                iVar124 = unnamed_function_172(iVar124,&ppppiStack_428);
                if (iVar124 == 0) {
                  piVar69 = (int *)0x0;
                  ppppiVar85 = (int ****)0x0;
                }
                else {
                  ppppiVar85 = *(int *****)(iVar124 + 0x14);
                  piVar69 = *(int **)(iVar124 + 0x18);
                  if (piVar69 == (int *)0x0) {
                    piVar69 = (int *)0x0;
                  }
                  else {
                    piVar69[1] = piVar69[1] + 1;
                  }
                }
                if (cStack_41d < '\0') {
                  uVar48 = CONCAT44((int)(uVar48 >> 0x20),ppppiStack_428);
                  unnamed_function_14769(ppppiStack_428);
                }
                if (ppppiVar85 == (int ****)0x0) goto code_r0x80115e6a;
code_r0x80115e4f:
                if (piVar69 == (int *)0x0) {
                  piVar69 = (int *)0x0;
                  goto code_r0x80115e7b;
                }
code_r0x80115e94:
                iRam00000004 = iRam00000004 + 2;
                bVar4 = false;
              }
              uStack_320._4_4_ = (int *)0x0;
              ppppiStack_1d8 = ppppiStack_1f4 + (int)piStack_1f0 * 2;
              uStack_420 = SUB41(&ppppiStack_1f4,0);
              uStack_41f = (undefined1)((uint)&ppppiStack_1f4 >> 8);
              uStack_41e = (undefined1)((uint)&ppppiStack_1f4 >> 0x10);
              cStack_41d = (char)((uint)&ppppiStack_1f4 >> 0x18);
              pppppiStack_424 = (int *****)&uStack_320;
              ppppiStack_428 = (int ****)&ppppiStack_1d8;
              if (piStack_1ec == piStack_1f0) {
                uVar48 = CONCAT44((int)(uVar48 >> 0x20),&ppppiStack_428);
                uStack_320._0_4_ = ppppiVar85;
                unnamed_function_379(&ppppiStack_428);
                ppppiVar85 = ppppiStack_1d8;
              }
              else {
                ppppiStack_1d8[1] = (int ***)0x0;
                *ppppiStack_1d8 = (int ***)ppppiVar85;
                uStack_320._4_4_ = (int *)0x0;
                uStack_320._0_4_ = (int ****)0x0;
                ppppiVar85 = ppppiStack_1d8 + 2;
              }
              piVar73 = uStack_320._4_4_;
              piStack_1f0 = (int *)((int)ppppiVar85 - (int)ppppiStack_1f4 >> 3);
              if ((uStack_320._4_4_ != (int *)0x0) &&
                 (iVar124 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar124 + -1, iVar124 == 0))
              {
                uVar48 = CONCAT44((int)(uVar48 >> 0x20),uStack_320._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar48);
                iVar124 = piVar73[2];
                if ((iVar124 == 0) || (piVar73[2] = iVar124 + -1, iVar124 == 0)) {
                  uVar48 = CONCAT44((int)(uVar48 >> 0x20),piVar73);
                  (**(code **)((ulonglong)*(uint *)(*piVar73 + 0x10) * 4))(uVar48);
                }
              }
              if ((!bVar4) &&
                 (iVar124 = iRam00000004 + -1, bVar4 = iRam00000004 == 0, iRam00000004 = iVar124,
                 bVar4)) {
                uVar48 = uVar48 & 0xffffffff00000000;
                (**(code **)((ulonglong)*(uint *)(iRam00000000 + 8) * 4))(uVar48);
                if ((iRam00000008 == 0) ||
                   (iVar124 = iRam00000008 + -1, bVar4 = iRam00000008 == 0, iRam00000008 = iVar124,
                   bVar4)) {
                  uVar48 = uVar48 & 0xffffffff00000000;
                  (**(code **)((ulonglong)*(uint *)(iRam00000000 + 0x10) * 4))(uVar48);
                }
              }
              memory_copy(0,0,0x80,0x1750c0,&ppppiStack_428);
              if ((uVar57 < uStack_134) && (*(int *)((int)puStack_138 + iVar52 + 4) != 0)) {
                uVar48 = CONCAT44((int)(uVar48 >> 0x20),&ppppiStack_428);
                unnamed_function_598(&ppppiStack_428,(int)puStack_138 + iVar52);
              }
              ppppiStack_1d8 = (int ****)((int *)uStack_284 + uStack_284._4_4_ * 0x20);
              uStack_318 = (int **)&uStack_284;
              uStack_320 = CONCAT44(&ppppiStack_428,&ppppiStack_1d8);
              if (iStack_27c == uStack_284._4_4_) {
                uVar48 = CONCAT44((int)(uVar48 >> 0x20),&uStack_320);
                unnamed_function_565(&uStack_320);
                ppppiVar85 = ppppiStack_1d8;
              }
              else {
                memory_copy(0,0,0x80,&ppppiStack_428,ppppiStack_1d8);
                ppppiVar85 = ppppiStack_1d8 + 0x20;
              }
              uStack_284 = CONCAT44((int)ppppiVar85 - (int)(int *)uStack_284 >> 7,(int *)uStack_284)
              ;
              if ((piVar69 != (int *)0x0) &&
                 (iVar124 = piVar69[1], piVar69[1] = iVar124 + -1, iVar124 == 0)) {
                uVar48 = CONCAT44((int)(uVar48 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar48);
                iVar124 = piVar69[2];
                if ((iVar124 == 0) || (piVar69[2] = iVar124 + -1, iVar124 == 0)) {
                  uVar48 = CONCAT44((int)(uVar48 >> 0x20),piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar48);
                }
              }
              uVar51 = (undefined4)(uVar48 >> 0x20);
              iVar52 = iVar52 + 0xc;
              uVar57 = uVar57 + 1;
            } while (uVar63 != uVar57);
          }
          ppppiVar85 = ppppiStack_1d0;
          unnamed_function_599(&ppppiStack_428);
          unnamed_function_6805(ppppiVar85,&ppppiStack_428);
          pppppiVar41 = pppppiStack_424;
          if ((pppppiStack_424 != (int *****)0x0) &&
             (ppppiVar85 = pppppiStack_424[1], pppppiStack_424[1] = (int ****)((int)ppppiVar85 + -1)
             , ppppiVar85 == (int ****)0x0)) {
            uVar43 = CONCAT44(uVar51,pppppiStack_424);
            (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppppiVar85 = pppppiVar41[2];
            if ((ppppiVar85 == (int ****)0x0) ||
               (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
              uVar43 = CONCAT44(uVar51,pppppiVar41);
              (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          uVar56 = *(undefined4 *)(piVar67[2] + 0x10);
          ppppiStack_428 = ppppiStack_1d0;
          pppppiStack_424 = pppppiStack_1cc;
          if (pppppiStack_1cc != (int *****)0x0) {
            pppppiStack_1cc[1] = (int ****)((int)pppppiStack_1cc[1] + 1);
          }
          unnamed_function_6805(uVar56,&ppppiStack_428);
          pppppiVar41 = pppppiStack_424;
          if ((pppppiStack_424 != (int *****)0x0) &&
             (ppppiVar85 = pppppiStack_424[1], pppppiStack_424[1] = (int ****)((int)ppppiVar85 + -1)
             , ppppiVar85 == (int ****)0x0)) {
            uVar43 = CONCAT44(uVar51,pppppiStack_424);
            (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppppiVar85 = pppppiVar41[2];
            if ((ppppiVar85 == (int ****)0x0) ||
               (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
              uVar43 = CONCAT44(uVar51,pppppiVar41);
              (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          uStack_320 = CONCAT44(pppppiStack_1cc,ppppiStack_1d0);
          if (pppppiStack_1cc != (int *****)0x0) {
            pppppiStack_1cc[1] = (int ****)((int)pppppiStack_1cc[1] + 1);
          }
          ppppiStack_1d8 = (int ****)(*piVar49 + piVar49[1] * 8);
          uStack_420 = SUB41(piVar49,0);
          uStack_41f = (undefined1)((uint)piVar49 >> 8);
          uStack_41e = (undefined1)((uint)piVar49 >> 0x10);
          cStack_41d = (char)((uint)piVar49 >> 0x18);
          pppppiStack_424 = (int *****)&uStack_320;
          ppppiStack_428 = (int ****)&ppppiStack_1d8;
          if (piVar49[2] == piVar49[1]) {
            unnamed_function_379(&ppppiStack_428);
            ppppiVar85 = ppppiStack_1d8;
          }
          else {
            ppppiStack_1d8[1] = (int ***)pppppiStack_1cc;
            *ppppiStack_1d8 = (int ***)ppppiStack_1d0;
            uStack_320 = 0;
            ppppiVar85 = ppppiStack_1d8 + 2;
          }
          piVar49[1] = (int)ppppiVar85 - *piVar49 >> 3;
          piVar69 = uStack_320._4_4_;
          if ((uStack_320._4_4_ != (int *)0x0) &&
             (iVar52 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
            uVar43 = CONCAT44(uVar51,uStack_320._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            iVar52 = piVar69[2];
            if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44(uVar51,piVar69);
              (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
          unnamed_function_6811(*(undefined4 *)(piVar67[2] + 0x10),1);
          ppppiVar85 = ppppiStack_1d0;
          puVar62 = (undefined4 *)export::_Znwm(0x1e0);
          *puVar62 = 0x1757c8;
          *(undefined8 *)(puVar62 + 1) = 0;
          puVar55 = puVar62 + 4;
          unnamed_function_595(puVar55,&ppppiStack_1f4,&uStack_284);
          uStack_4b8 = CONCAT44(puVar62,puVar55);
          uVar43 = CONCAT44(uVar51,ppppiVar85);
          puStack_28c = puVar55;
          puStack_288 = puVar62;
          unnamed_function_6823(ppppiVar85,&uStack_4b8,auStack_278);
          pppppiVar41 = pppppiStack_1cc;
          ppppiVar85 = ppppiStack_1d0;
          if (pppppiStack_1cc != (int *****)0x0) {
            pppppiStack_1cc[1] = (int ****)((int)pppppiStack_1cc[1] + 1);
          }
          piVar69 = (int *)uStack_284;
          if ((int *)uStack_284 != (int *)0x0) {
            uStack_284 = uStack_284 & 0xffffffff;
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
            unnamed_function_14769(piVar69);
          }
          ppppiVar106 = ppppiStack_1f4;
          uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (ppppiStack_1f4 != (int ****)0x0) {
            if (piStack_1f0 != (int *)0x0) {
              iVar52 = (int)piStack_1f0 << 3;
              do {
                piVar69 = *(int **)((int)ppppiVar106 + iVar52 + -4);
                if ((piVar69 != (int *)0x0) &&
                   (iVar124 = piVar69[1], piVar69[1] = iVar124 + -1, iVar124 == 0)) {
                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                  iVar124 = piVar69[2];
                  if ((iVar124 == 0) || (piVar69[2] = iVar124 + -1, iVar124 == 0)) {
                    uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                    (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                  }
                }
                uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                iVar52 = iVar52 + -8;
              } while (iVar52 != 0);
            }
            piStack_1f0 = (int *)((int)ppppiVar106 - (int)ppppiStack_1f4 >> 3);
            unnamed_function_14769(ppppiStack_1f4);
          }
          pppppiVar35 = pppppiStack_1cc;
          if ((pppppiStack_1cc != (int *****)0x0) &&
             (ppppiVar106 = pppppiStack_1cc[1],
             pppppiStack_1cc[1] = (int ****)((int)ppppiVar106 + -1), ppppiVar106 == (int ****)0x0))
          {
            uVar43 = CONCAT44(uVar51,pppppiStack_1cc);
            (**(code **)(ZEXT48((*pppppiStack_1cc)[2]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            ppppiVar106 = pppppiVar35[2];
            if ((ppppiVar106 == (int ****)0x0) ||
               (pppppiVar35[2] = (int ****)((int)ppppiVar106 + -1), ppppiVar106 == (int ****)0x0)) {
              uVar43 = CONCAT44(uVar51,pppppiVar35);
              (**(code **)(ZEXT48((*pppppiVar35)[4]) * 4))(uVar43);
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
            }
          }
        }
        unnamed_function_602(piVar67[2],ppppiVar85,&uStack_1c8);
        uStack_42c = 7;
        uStack_430 = 0x1339ed;
        uStack_4c0 = 0x7001339ed;
        uVar56 = unnamed_function_7014(param1_02,&uStack_4c0);
        uVar43 = CONCAT44(uVar51,uVar56);
        iVar52 = unnamed_function_7010(uVar56);
        if (iVar52 != 0) {
          uStack_320 = CONCAT44(pppppiVar41,ppppiVar85);
          if (pppppiVar41 != (int *****)0x0) {
            pppppiVar41[1] = (int ****)((int)pppppiVar41[1] + 1);
          }
          ppppiStack_1f4 = (int ****)((int)uStack_24 + uStack_24._4_4_ * 8);
          uStack_420 = SUB41(&uStack_24,0);
          uStack_41f = (undefined1)((uint)&uStack_24 >> 8);
          uStack_41e = (undefined1)((uint)&uStack_24 >> 0x10);
          cStack_41d = (char)((uint)&uStack_24 >> 0x18);
          pppppiStack_424 = (int *****)&uStack_320;
          ppppiStack_428 = (int ****)&ppppiStack_1f4;
          if (iStack_1c == uStack_24._4_4_) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),&ppppiStack_428);
            unnamed_function_379(&ppppiStack_428);
            ppppiVar85 = ppppiStack_1f4;
          }
          else {
            ppppiStack_1f4[1] = (int ***)pppppiVar41;
            *ppppiStack_1f4 = (int ***)ppppiVar85;
            uStack_320 = 0;
            ppppiVar85 = ppppiStack_1f4 + 2;
          }
          uStack_24 = CONCAT44((int)ppppiVar85 - (int)uStack_24 >> 3,(int)uStack_24);
          piVar69 = uStack_320._4_4_;
          if ((uStack_320._4_4_ != (int *)0x0) &&
             (iVar52 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),uStack_320._4_4_);
            (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar43);
            iVar52 = piVar69[2];
            if ((iVar52 == 0) || (piVar69[2] = iVar52 + -1, iVar52 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
              (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
            }
          }
        }
        if ((pppppiVar41 != (int *****)0x0) &&
           (ppppiVar85 = pppppiVar41[1], pppppiVar41[1] = (int ****)((int)ppppiVar85 + -1),
           ppppiVar85 == (int ****)0x0)) {
          uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiVar41);
          (**(code **)(ZEXT48((*pppppiVar41)[2]) * 4))(uVar43);
          ppppiVar85 = pppppiVar41[2];
          if ((ppppiVar85 == (int ****)0x0) ||
             (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),pppppiVar41);
            (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(uVar43);
          }
        }
        uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
        pppiVar74 = (int ***)uStack_1c8;
        if ((int ***)uStack_1c8 != (int ***)0x0) {
          pppiVar40 = (int ***)uStack_1c8;
          if (uStack_1c8._4_4_ != 0) {
            iVar52 = uStack_1c8._4_4_ << 3;
            do {
              piVar69 = *(int **)((int)pppiVar74 + iVar52 + -4);
              if ((piVar69 != (int *)0x0) &&
                 (iVar124 = piVar69[1], piVar69[1] = iVar124 + -1, iVar124 == 0)) {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
                iVar124 = piVar69[2];
                if ((iVar124 == 0) || (piVar69[2] = iVar124 + -1, iVar124 == 0)) {
                  uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
                  (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
                }
              }
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
              iVar52 = iVar52 + -8;
            } while (iVar52 != 0);
            pppiVar40 = (int ***)uStack_1c8;
          }
          uStack_1c8 = CONCAT44((int)pppiVar74 - (int)pppiVar40 >> 3,(int ***)uStack_1c8);
          uVar43 = CONCAT44(uVar51,pppiVar40);
          unnamed_function_14769(pppiVar40);
        }
        puVar129 = puStack_1b4;
        uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
        if (puStack_1b4 != (undefined1 *)0x0) {
          if (ppiStack_1b0 != (int **)0x0) {
            iVar52 = (int)ppiStack_1b0 * 0xc;
            do {
              if ((char)puVar129[iVar52 + -1] < '\0') {
                uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),
                                  *(undefined4 *)(puVar129 + iVar52 + -0xc));
                unnamed_function_14769(*(undefined4 *)(puVar129 + iVar52 + -0xc));
              }
              uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
              iVar52 = iVar52 + -0xc;
            } while (iVar52 != 0);
          }
          ppiStack_1b0 = (int **)(((int)puVar129 - (int)puStack_1b4) / 0xc);
          unnamed_function_14769(puStack_1b4);
        }
        pppiVar74 = pppiStack_1a4;
        if ((pppiStack_1a4 != (int ***)0x0) &&
           (ppiVar108 = pppiStack_1a4[1], pppiStack_1a4[1] = (int **)((int)ppiVar108 + -1),
           ppiVar108 == (int **)0x0)) {
          uVar43 = CONCAT44(uVar51,pppiStack_1a4);
          (**(code **)(ZEXT48((*pppiStack_1a4)[2]) * 4))(uVar43);
          uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
          ppiVar108 = pppiVar74[2];
          if ((ppiVar108 == (int **)0x0) ||
             (pppiVar74[2] = (int **)((int)ppiVar108 + -1), ppiVar108 == (int **)0x0)) {
            uVar43 = CONCAT44(uVar51,pppiVar74);
            (**(code **)(ZEXT48((*pppiVar74)[4]) * 4))(uVar43);
            uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
          }
        }
      }
      uVar43 = CONCAT44(uVar51,auStack_1a0);
      unnamed_function_852(auStack_1a0);
      puVar110 = puVar110 + 6;
    } while (puVar110 != puVar59);
    piVar69 = (int *)piVar67[0x14];
  }
  uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
  if (piVar69[4] != 0) {
    iVar52 = piVar69[4] * 0x14;
    puVar62 = (undefined4 *)piVar69[3];
    do {
      uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auStack_278);
      unnamed_function_999(auStack_278,*puVar62,piVar67[0x14] + 0x18);
      auVar104 = auStack_278;
      if ((auStack_278 != (undefined1  [4])0x0) &&
         ((*(int ***)((int)auStack_278 + 0xc) != (int **)0x0 ||
          (*(int ***)((int)auStack_278 + 0x18) != (int **)0x0)))) {
        uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),0x70);
        puVar55 = (undefined4 *)export::_Znwm(0x70);
        *puVar55 = 0x1748f8;
        *(undefined8 *)(puVar55 + 1) = 0;
        memory_fill(0,0x60,0,puVar55 + 4);
        uStack_320 = CONCAT44(puVar55,puVar55 + 4);
        if (auStack_274 == (undefined1  [4])0x0) {
          puVar55[8] = 0;
          puVar55[7] = auVar104;
        }
        else {
          *(int *)((int)auStack_274 + 4) = *(int *)((int)auStack_274 + 4) + 1;
          puVar55[7] = auVar104;
          piVar69 = (int *)puVar55[8];
          puVar55[8] = auStack_274;
          if ((piVar69 != (int *)0x0) &&
             (iVar124 = piVar69[1], piVar69[1] = iVar124 + -1, iVar124 == 0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
            (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
            iVar124 = piVar69[2];
            if ((iVar124 == 0) || (piVar69[2] = iVar124 + -1, iVar124 == 0)) {
              uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
              (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
            }
          }
        }
        *(undefined1 *)((int ****)uStack_320 + 8) = 0;
        ((int ****)uStack_320)[6] = (int ***)0x0;
        ((int ****)uStack_320)[7] = (int ***)0x0;
        ppppiVar85 = (int ****)uStack_320 + 0x15;
        if (ppppiVar85 != param2_00) {
          iVar124 = (int)*(char *)((int)piVar67 + 0x23);
          uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (*(char *)((int)(int ****)uStack_320 + 0x5f) < '\0') {
            ppppiVar106 = (int ****)piVar67[6];
            if (-1 < iVar124) {
              ppppiVar106 = param2_00;
            }
            iVar127 = piVar67[7];
            if (-1 < iVar124) {
              iVar127 = iVar124;
            }
            uVar43 = CONCAT44(uVar51,ppppiVar85);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (ppppiVar85,ppppiVar106,iVar127);
          }
          else if (iVar124 < 0) {
            uVar43 = CONCAT44(uVar51,ppppiVar85);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (ppppiVar85,piVar67[6],piVar67[7]);
          }
          else {
            ((int ****)uStack_320)[0x17] = (int ***)piVar67[8];
            *(undefined8 *)ppppiVar85 = *(undefined8 *)param2_00;
          }
        }
        ppppiVar85 = (int ****)(puVar62 + 2);
        if (ppppiVar85 != (int ****)uStack_320) {
          iVar124 = (int)*(char *)((int)puVar62 + 0x13);
          uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
          if (*(char *)((int)(int ****)uStack_320 + 0xb) < '\0') {
            ppppiVar106 = (int ****)*ppppiVar85;
            if (-1 < iVar124) {
              ppppiVar106 = ppppiVar85;
            }
            iVar127 = puVar62[3];
            if (-1 < iVar124) {
              iVar127 = iVar124;
            }
            uVar43 = CONCAT44(uVar51,(int ****)uStack_320);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      ((int ****)uStack_320,ppppiVar106,iVar127);
          }
          else if (iVar124 < 0) {
            uVar43 = CONCAT44(uVar51,(int ****)uStack_320);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      ((int ****)uStack_320,*ppppiVar85,puVar62[3]);
          }
          else {
            ((int ****)uStack_320)[2] = (int ***)puVar62[4];
            *(undefined8 *)(int ****)uStack_320 = *(undefined8 *)ppppiVar85;
          }
        }
        iVar124 = piVar67[2];
        puVar55 = (undefined4 *)(*(int *)(iVar124 + 0x78) + *(int *)(iVar124 + 0x7c) * 8);
        auStack_1a0._0_4_ = puVar55;
        iVar127 = iVar124 + 0x78;
        uStack_420 = (undefined1)iVar127;
        uStack_41f = (undefined1)((uint)iVar127 >> 8);
        uStack_41e = (undefined1)((uint)iVar127 >> 0x10);
        cStack_41d = (char)((uint)iVar127 >> 0x18);
        pppppiStack_424 = (int *****)&uStack_320;
        ppppiStack_428 = (int ****)auStack_1a0;
        if (*(int *)(iVar124 + 0x80) == *(int *)(iVar124 + 0x7c)) {
          uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),&ppppiStack_428);
          unnamed_function_509(&ppppiStack_428);
          pppiVar74 = (int ***)auStack_1a0._0_4_;
        }
        else {
          *puVar55 = (int ****)uStack_320;
          puVar55[1] = uStack_320._4_4_;
          if (uStack_320._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_320._4_4_ + 4) = *(int *)((int)uStack_320._4_4_ + 4) + 1;
          }
          pppiVar74 = (int ***)(puVar55 + 2);
        }
        *(int *)(iVar124 + 0x7c) = (int)pppiVar74 - *(int *)(iVar124 + 0x78) >> 3;
        piVar69 = uStack_320._4_4_;
        if ((uStack_320._4_4_ != (int *)0x0) &&
           (iVar124 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar124 + -1, iVar124 == 0)) {
          uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),uStack_320._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar43);
          iVar124 = piVar69[2];
          if ((iVar124 == 0) || (piVar69[2] = iVar124 + -1, iVar124 == 0)) {
            uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),piVar69);
            (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
          }
        }
      }
      auVar104 = auStack_274;
      if ((auStack_274 != (undefined1  [4])0x0) &&
         (iVar124 = *(int *)((int)auStack_274 + 4), *(int *)((int)auStack_274 + 4) = iVar124 + -1,
         iVar124 == 0)) {
        uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auStack_274);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274 + 8) * 4))(uVar43);
        iVar124 = *(int *)((int)auVar104 + 8);
        if ((iVar124 == 0) || (*(int *)((int)auVar104 + 8) = iVar124 + -1, iVar124 == 0)) {
          uVar43 = CONCAT44((int)((ulonglong)uVar43 >> 0x20),auVar104);
          (**(code **)((ulonglong)*(uint *)(*(int *)auVar104 + 0x10) * 4))(uVar43);
        }
      }
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
      puVar62 = puVar62 + 5;
      iVar52 = iVar52 + -0x14;
    } while (iVar52 != 0);
  }
  uStack_434 = 7;
  uStack_438 = 0x1339ed;
  uStack_4c8 = 0x7001339ed;
  uVar56 = unnamed_function_7014(param1_02,&uStack_4c8);
  iVar52 = unnamed_function_7010(uVar56);
  if ((((iVar52 != 0) && (uStack_24._4_4_ != 0)) &&
      (unnamed_function_1067(auStack_440,&uStack_24,iVar68), piStack_43c != (int *)0x0)) &&
     (iVar52 = piStack_43c[1], piStack_43c[1] = iVar52 + -1, iVar52 == 0)) {
    uVar43 = CONCAT44(uVar51,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar43);
    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    iVar52 = piStack_43c[2];
    if ((iVar52 == 0) || (piStack_43c[2] = iVar52 + -1, iVar52 == 0)) {
      uVar43 = CONCAT44(uVar51,piStack_43c);
      (**(code **)((ulonglong)*(uint *)(*piStack_43c + 0x10) * 4))(uVar43);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    }
  }
  uStack_444 = 7;
  uStack_448 = 0x1339ed;
  uStack_4d0 = 0x7001339ed;
  uVar56 = unnamed_function_7014(param1_02,&uStack_4d0);
  iVar52 = unnamed_function_7010(uVar56);
  if ((iVar52 != 0) && (uStack_18._4_4_ != 0)) {
    iStack_454 = 0x1743cc;
    uStack_458 = 0x1d4;
    unnamed_function_1043(auStack_450,&uStack_18,iVar68,auStack_460);
    if ((piStack_44c != (int *)0x0) &&
       (iVar52 = piStack_44c[1], piStack_44c[1] = iVar52 + -1, iVar52 == 0)) {
      uVar43 = CONCAT44(uVar51,piStack_44c);
      (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar43);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
      iVar52 = piStack_44c[2];
      if ((iVar52 == 0) || (piStack_44c[2] = iVar52 + -1, iVar52 == 0)) {
        uVar43 = CONCAT44(uVar51,piStack_44c);
        (**(code **)((ulonglong)*(uint *)(*piStack_44c + 0x10) * 4))(uVar43);
        uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
      }
    }
    if (*(uint *)(iStack_454 + 4) != 0) {
      uVar43 = CONCAT44(uVar51,auStack_460[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_454 + 4) * 4))(uVar43);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    }
  }
  dVar103 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580);
  dVar91 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580);
  dVar90 = (double)CONCAT44(uStack_500._4_4_,(int)uStack_500);
  dVar89 = (double)CONCAT44(uStack_500._4_4_,(int)uStack_500);
  dVar88 = (double)CONCAT44(uStack_5f0._4_4_,(uint *)uStack_5f0);
  dVar126 = (double)CONCAT44(uStack_5f0._4_4_,(uint *)uStack_5f0);
  if ((uStack_30._4_4_ == 0) ||
     (iVar52 = piVar67[0x1c], dVar126 = (double)CONCAT44(uStack_5f0._4_4_,(uint *)uStack_5f0),
     dVar89 = (double)CONCAT44(uStack_500._4_4_,(int)uStack_500),
     dVar91 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580),
     *(int *)(iVar52 + 0x20) == 0)) goto code_r0x80119f0b;
  iVar124 = piVar49[1];
  iVar68 = *piVar49;
  piVar69 = (int *)piVar67[0x1d];
  if (piVar69 != (int *)0x0) {
    piVar69[1] = piVar69[1] + 1;
  }
  if (iVar124 == 0) {
    iVar127 = 0;
  }
  else {
    iVar124 = iVar124 << 3;
    iVar123 = 0;
    do {
      iVar127 = iVar123;
      if (*(int *)(iVar127 + iVar68) == iVar52) break;
      iVar123 = iVar127 + 8;
      iVar127 = iVar124;
    } while (iVar124 != iVar123);
  }
  iVar52 = *piVar49;
  iVar124 = piVar49[1];
  if ((piVar69 != (int *)0x0) && (iVar123 = piVar69[1], piVar69[1] = iVar123 + -1, iVar123 == 0)) {
    uVar43 = CONCAT44(uVar51,piVar69);
    (**(code **)((ulonglong)*(uint *)(*piVar69 + 8) * 4))(uVar43);
    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    iVar123 = piVar69[2];
    if ((iVar123 == 0) || (piVar69[2] = iVar123 + -1, iVar123 == 0)) {
      uVar43 = CONCAT44(uVar51,piVar69);
      (**(code **)((ulonglong)*(uint *)(*piVar69 + 0x10) * 4))(uVar43);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    }
    dVar103 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580);
    dVar90 = (double)CONCAT44(uStack_500._4_4_,(int)uStack_500);
    dVar88 = (double)CONCAT44(uStack_5f0._4_4_,(uint *)uStack_5f0);
  }
  dVar126 = dVar88;
  dVar89 = dVar90;
  dVar91 = dVar103;
  if (iVar52 + iVar124 * 8 == iVar127 + iVar68) goto code_r0x80119f0b;
  uStack_464 = 5;
  uStack_468 = 0x1459f7;
  uStack_4d8 = 0x5001459f7;
  pcVar50 = (char *)unnamed_function_7014(param1_02,&uStack_4d8);
  iVar52 = 0;
  iVar68 = 0;
  uVar63 = 0;
  if ((*pcVar50 == '\x04') && (uVar57 = unnamed_function_7011(pcVar50), 5 < uVar57)) {
    pcVar58 = (char *)unnamed_function_7012(pcVar50,0);
    if ((((*pcVar58 == '\x02') &&
         (pcVar58 = (char *)unnamed_function_7012(pcVar50,1), *pcVar58 == '\x02')) &&
        (pcVar58 = (char *)unnamed_function_7012(pcVar50,2), *pcVar58 == '\x02')) &&
       (((pcVar58 = (char *)unnamed_function_7012(pcVar50,3), *pcVar58 == '\x02' &&
         (pcVar58 = (char *)unnamed_function_7012(pcVar50,4), *pcVar58 == '\x02')) &&
        (pcVar58 = (char *)unnamed_function_7012(pcVar50,5), *pcVar58 == '\x02')))) {
      pcVar58 = (char *)unnamed_function_7012(pcVar50,3);
      dVar126 = *(double *)(pcVar58 + 8);
      if (1 < (byte)(*pcVar58 - 1U)) {
        dVar126 = 0.0;
      }
      if (dVar126 <= 0.0) {
        ppppiStack_428 = (int ****)0x0;
        pppppiStack_424 = (int *****)0x0;
      }
      else {
        pcVar58 = (char *)unnamed_function_7012(pcVar50,0);
        cVar1 = *pcVar58;
        dVar88 = *(double *)(pcVar58 + 8);
        pcVar58 = (char *)unnamed_function_7012(pcVar50,1);
        cVar2 = *pcVar58;
        dVar89 = *(double *)(pcVar58 + 8);
        pcVar58 = (char *)unnamed_function_7012(pcVar50,2);
        if (uStack_30._4_4_ != 0) {
          if (1 < (byte)(cVar1 - 1U)) {
            dVar88 = 0.0;
          }
          if (1 < (byte)(cVar2 - 1U)) {
            dVar89 = 0.0;
          }
          dVar90 = *(double *)(pcVar58 + 8);
          if (1 < (byte)(*pcVar58 - 1U)) {
            dVar90 = 0.0;
          }
          iVar127 = (int)uStack_30 + uStack_30._4_4_ * 0x108;
          dVar91 = 1e+30;
          iVar124 = (int)uStack_30;
          do {
            if (((*(char *)(iVar124 + 0xe) == '\x01') && ((*(byte *)(iVar124 + 0x10) & 1) != 0)) &&
               ((*(int *)(iVar124 + 0xfc) != 0 &&
                ((uVar57 = *(uint *)(iVar124 + 0x18) / 3, uVar57 <= *(uint *)(iVar124 + 0x30) >> 1
                 && (*(int *)(iVar124 + 0x54) != 0)))))) {
              iVar79 = *(int *)(iVar124 + 0x54) << 2;
              puVar83 = *(uint **)(iVar124 + 0x50);
              iVar123 = iVar52;
              uVar76 = uVar63;
              dVar103 = dVar91;
              do {
                uVar80 = *puVar83;
                iVar52 = iVar123;
                uVar63 = uVar76;
                dVar91 = dVar103;
                if (uVar80 < uVar57) {
                  puVar110 = (undefined8 *)(*(int *)(iVar124 + 0x14) + uVar80 * 0xc);
                  dStack_570 = (double)*(float *)(puVar110 + 1);
                  uVar43 = *puVar110;
                  uStack_580 = (double)(float)uVar43;
                  dVar91 = (double)(float)((ulonglong)uVar43 >> 0x20);
                  auVar23[8] = SUB81(dVar91,0);
                  auVar23._0_8_ = uStack_580;
                  auVar23[9] = (char)((ulonglong)dVar91 >> 8);
                  auVar23[10] = (char)((ulonglong)dVar91 >> 0x10);
                  auVar23[0xb] = (char)((ulonglong)dVar91 >> 0x18);
                  auVar23[0xc] = (char)((ulonglong)dVar91 >> 0x20);
                  auVar23[0xd] = (char)((ulonglong)dVar91 >> 0x28);
                  auVar23[0xe] = (char)((ulonglong)dVar91 >> 0x30);
                  auVar23[0xf] = (char)((ulonglong)dVar91 >> 0x38);
                  dStack_578 = auVar23._8_8_;
                  unnamed_function_644(&uStack_580,iVar124 + 0x78);
                  dVar91 = (dStack_570 - dVar90) * (dStack_570 - dVar90) +
                           (uStack_580 - dVar88) * (uStack_580 - dVar88) +
                           (dStack_578 - dVar89) * (dStack_578 - dVar89);
                  iVar52 = iVar124;
                  uVar63 = uVar80;
                  if (dVar103 <= dVar91) {
                    iVar52 = iVar123;
                    uVar63 = uVar76;
                    dVar91 = dVar103;
                  }
                }
                puVar83 = puVar83 + 1;
                iVar79 = iVar79 + -4;
                iVar123 = iVar52;
                uVar76 = uVar63;
                dVar103 = dVar91;
              } while (iVar79 != 0);
            }
            iVar124 = iVar124 + 0x108;
          } while (iVar124 != iVar127);
          if (iVar52 != 0) {
            uVar57 = *(uint *)(iVar52 + 0x18);
            uVar76 = uVar57 / 3;
            if (uVar57 < 3) {
              uStack_518 = 0;
              puStack_51c = &uStack_518;
              param1_01 = (undefined1 (*) [16])0x0;
            }
            else {
              if (0xbfffffff < uVar57) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar57 = 0;
              iVar124 = uVar76 << 2;
              iVar68 = export::_Znwm(iVar124);
              if (iVar124 != 0) {
                memory_fill(0,iVar124,0,iVar68);
              }
              uStack_518 = 0;
              puStack_51c = &uStack_518;
              do {
                pfVar77 = (float *)(*(int *)(iVar52 + 0x14) + uVar57 * 0xc);
                fVar78 = *pfVar77;
                fVar109 = pfVar77[1];
                puVar59 = (undefined8 *)uStack_518;
                lVar64 = unnamed_function_14703((double)pfVar77[2] * 10000.0);
                lVar65 = unnamed_function_14703((double)fVar109 * 10000.0);
                dVar88 = (double)fVar78 * 10000.0;
                lVar66 = unnamed_function_14703(dVar88);
                uVar51 = (undefined4)((ulonglong)dVar88 >> 0x20);
                puVar110 = &uStack_518;
                while (puVar81 = puVar110, puVar59 != (undefined8 *)0x0) {
                  while( true ) {
                    puVar110 = puVar59;
                    lVar92 = puVar110[2];
                    lVar44 = lVar66;
                    if (((lVar92 == lVar66) &&
                        (lVar92 = puVar110[3], lVar44 = lVar65, lVar92 == lVar65)) &&
                       (lVar92 = puVar110[4], lVar44 = lVar64, lVar92 == lVar64))
                    goto code_r0x801180af;
                    if (lVar44 < lVar92) break;
                    puVar59 = *(undefined8 **)((int)puVar110 + 4);
                    if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                      puVar81 = (undefined8 *)((int)puVar110 + 4);
                      goto code_r0x80118048;
                    }
                  }
                  puVar59 = *(undefined8 **)puVar110;
                }
code_r0x80118048:
                puVar59 = (undefined8 *)export::_Znwm(0x30);
                puVar59[4] = lVar64;
                puVar59[3] = lVar65;
                puVar59[2] = lVar66;
                *puVar59 = 0;
                *(undefined8 **)puVar81 = puVar59;
                *(uint *)(puVar59 + 5) = uVar57;
                *(undefined8 **)(puVar59 + 1) = puVar110;
                puVar110 = *(undefined8 **)puStack_51c;
                if (*(undefined8 **)puStack_51c == (undefined8 *)0x0) {
                  puVar110 = puStack_51c;
                }
                puStack_51c = puVar110;
                unnamed_function_395((undefined8 *)uStack_518,puVar59);
                uStack_518 = CONCAT44(uStack_518._4_4_ + 1,(undefined8 *)uStack_518);
                puVar110 = puVar59;
code_r0x801180af:
                *(undefined4 *)(iVar68 + uVar57 * 4) = *(undefined4 *)(puVar110 + 5);
                uVar57 = uVar57 + 1;
              } while (uVar76 != uVar57);
              uVar57 = 0;
              iVar124 = uVar76 * 4;
              param1_01 = (undefined1 (*) [16])export::_Znwm(iVar124);
              if (iVar124 != 0) {
                memory_fill(0,iVar124,0,param1_01);
              }
              pauVar60 = param1_01;
              if (0xb < iVar124 - 4U) {
                uVar84 = (iVar124 - 4U >> 2) + 1;
                uVar57 = uVar84 & 0x7ffffffc;
                auVar45._8_8_ = 0x300000002;
                auVar45._0_8_ = 0x100000000;
                uVar80 = uVar57;
                do {
                  *pauVar60 = auVar45;
                  pauVar60 = pauVar60 + 1;
                  auVar100._0_4_ = auVar45._0_4_ + 4;
                  auVar100._4_4_ = auVar45._4_4_ + 4;
                  auVar100._8_4_ = auVar45._8_4_ + 4;
                  auVar100._12_4_ = auVar45._12_4_ + 4;
                  uVar80 = uVar80 - 4;
                  auVar45 = auVar100;
                } while (uVar80 != 0);
                pauVar60 = (undefined1 (*) [16])(*param1_01 + uVar57 * 4);
                if (uVar57 == uVar84) goto code_r0x801181b0;
              }
              do {
                *(uint *)*pauVar60 = uVar57;
                uVar57 = uVar57 + 1;
                pauVar60 = (undefined1 (*) [16])(*pauVar60 + 4);
              } while (pauVar60 != (undefined1 (*) [16])(*param1_01 + iVar124));
            }
code_r0x801181b0:
            uVar57 = *(uint *)(iVar52 + 0x54);
            if (2 < uVar57) {
              iVar127 = *(int *)(iVar52 + 0x50);
              iVar124 = 0;
              do {
                puVar83 = (uint *)(iVar127 + iVar124 * 4);
                if (((uVar76 <= *puVar83) || (uVar76 <= puVar83[1])) ||
                   (uVar80 = puVar83[2], uVar76 <= uVar80)) {
                  ppppiStack_428 = (int ****)0x0;
                  pppppiStack_424 = (int *****)0x0;
                  dVar126 = uStack_580;
                  goto code_r0x80119d93;
                }
                iVar123 = *(int *)(iVar68 + *puVar83 * 4);
                iVar79 = *(int *)(iVar68 + puVar83[1] * 4);
                piVar49 = (int *)(*param1_01 + iVar79 * 4);
                iVar113 = *piVar49;
                if (iVar113 != iVar79) {
                  do {
                    iVar79 = *(int *)(*param1_01 + iVar113 * 4);
                    *piVar49 = iVar79;
                    piVar49 = (int *)(*param1_01 + iVar79 * 4);
                    iVar113 = *piVar49;
                  } while (iVar79 != iVar113);
                }
                piVar69 = (int *)(*param1_01 + iVar123 * 4);
                iVar111 = *piVar69;
                iVar113 = iVar123;
                piVar49 = piVar69;
                if (iVar123 != iVar111) {
                  do {
                    iVar113 = *(int *)(*param1_01 + iVar111 * 4);
                    *piVar49 = iVar113;
                    piVar49 = (int *)(*param1_01 + iVar113 * 4);
                    iVar111 = *piVar49;
                  } while (iVar113 != iVar111);
                }
                *(int *)(*param1_01 + iVar113 * 4) = iVar79;
                iVar79 = *(int *)(iVar68 + uVar80 * 4);
                piVar49 = (int *)(*param1_01 + iVar79 * 4);
                iVar113 = *piVar49;
                if (iVar113 != iVar79) {
                  do {
                    iVar79 = *(int *)(*param1_01 + iVar113 * 4);
                    *piVar49 = iVar79;
                    piVar49 = (int *)(*param1_01 + iVar79 * 4);
                    iVar113 = *piVar49;
                  } while (iVar79 != iVar113);
                }
                iVar113 = *piVar69;
                if (iVar123 != iVar113) {
                  do {
                    iVar123 = *(int *)(*param1_01 + iVar113 * 4);
                    *piVar69 = iVar123;
                    piVar69 = (int *)(*param1_01 + iVar123 * 4);
                    iVar113 = *piVar69;
                  } while (iVar123 != iVar113);
                }
                *(int *)(*param1_01 + iVar123 * 4) = iVar79;
                uVar80 = iVar124 + 5;
                iVar124 = iVar124 + 3;
              } while (uVar80 < uVar57);
            }
            iVar127 = *(int *)(iVar68 + uVar63 * 4);
            piVar49 = (int *)(*param1_01 + iVar127 * 4);
            iVar124 = *piVar49;
            if (iVar124 != iVar127) {
              do {
                iVar127 = *(int *)(*param1_01 + iVar124 * 4);
                *piVar49 = iVar127;
                piVar49 = (int *)(*param1_01 + iVar127 * 4);
                iVar124 = *piVar49;
              } while (iVar127 != iVar124);
            }
            uStack_580._0_4_ = (undefined8 **)0x0;
            uStack_580._4_4_ = 0;
            uStack_540 = 0;
            dStack_578 = 0.0;
            dStack_570 = 0.0;
            auStack_568 = ZEXT816(0);
            auStack_558 = ZEXT816(0);
            bStack_548 = 0;
            uStack_538 = 0xbff0000000000000;
            auStack_530 = ZEXT816(0);
            if (*pcVar50 == '\x04') {
              uVar57 = unnamed_function_7011(pcVar50);
              if (uVar57 < 8) {
                iVar124 = 0;
              }
              else {
                uVar56 = unnamed_function_7012(pcVar50,7);
                iVar124 = unnamed_function_1162(uVar56,&uStack_580);
              }
            }
            else {
              iVar124 = 0;
            }
            uStack_584 = 0;
            uStack_58c = 0;
            uVar57 = *(uint *)(iVar52 + 0x54);
            if (uVar57 < 3) {
code_r0x8011856e:
              ppppiStack_428 = (int ****)0x0;
              pppppiStack_424 = (int *****)0x0;
            }
            else {
              iVar123 = 0;
              bVar24 = bStack_548 & 1;
              do {
                piVar49 = (int *)(*(int *)(iVar52 + 0x50) + iVar123 * 4);
                iVar79 = *piVar49;
                if (bVar24 == 0) {
                  iVar113 = *(int *)(iVar68 + iVar79 * 4);
                  piVar69 = (int *)(*param1_01 + iVar113 * 4);
                  iVar111 = *piVar69;
                  if (iVar111 != iVar113) {
                    do {
                      iVar113 = *(int *)(*param1_01 + iVar111 * 4);
                      *piVar69 = iVar113;
                      piVar69 = (int *)(*param1_01 + iVar113 * 4);
                      iVar111 = *piVar69;
                    } while (iVar113 != iVar111);
                  }
                  if (iVar113 == iVar127) goto code_r0x801184fa;
                }
                else {
code_r0x801184fa:
                  uStack_5c0._4_4_ = piVar49[1];
                  iStack_5b8 = piVar49[2];
                  uStack_5c0._0_4_ = iVar79;
                  unnamed_function_1163
                            (&uStack_58c,(int)(uint *)uStack_58c + uStack_58c._4_4_ * 4,&uStack_5c0,
                             &iStack_5b4,3);
                  uVar57 = *(uint *)(iVar52 + 0x54);
                }
                uVar80 = iVar123 + 5;
                iVar123 = iVar123 + 3;
              } while (uVar80 < uVar57);
              if (uStack_58c._4_4_ == 0) goto code_r0x8011856e;
              iVar127 = uStack_58c._4_4_ << 2;
              dVar88 = -1e+30;
              dVar103 = 1e+30;
              dVar115 = 1e+30;
              dVar89 = 1e+30;
              dVar90 = -1e+30;
              dVar91 = -1e+30;
              piVar49 = (int *)(uint *)uStack_58c;
              do {
                puVar110 = (undefined8 *)(*(int *)(iVar52 + 0x14) + *piVar49 * 0xc);
                uStack_5b0 = (double)*(float *)(puVar110 + 1);
                uVar43 = *puVar110;
                uStack_5c0 = (double)(float)uVar43;
                dVar93 = (double)(float)((ulonglong)uVar43 >> 0x20);
                auVar102[8] = SUB81(dVar93,0);
                auVar102._0_8_ = uStack_5c0;
                auVar102[9] = (char)((ulonglong)dVar93 >> 8);
                auVar102[10] = (char)((ulonglong)dVar93 >> 0x10);
                auVar102[0xb] = (char)((ulonglong)dVar93 >> 0x18);
                auVar5[0xc] = (char)((ulonglong)dVar93 >> 0x20);
                auVar5._0_12_ = auVar102;
                auVar5[0xd] = (char)((ulonglong)dVar93 >> 0x28);
                auVar5[0xe] = (char)((ulonglong)dVar93 >> 0x30);
                auVar5[0xf] = (char)((ulonglong)dVar93 >> 0x38);
                iStack_5b8 = auVar102._8_4_;
                iStack_5b4 = auVar5._12_4_;
                unnamed_function_644(&uStack_5c0,iVar52 + 0x78);
                dVar93 = uStack_5b0;
                if (uStack_5b0 <= dVar91) {
                  dVar93 = dVar91;
                }
                dVar91 = dVar93;
                dVar93 = (double)CONCAT44(iStack_5b4,iStack_5b8);
                dVar131 = dVar93;
                if (dVar93 <= dVar90) {
                  dVar131 = dVar90;
                }
                dVar90 = dVar131;
                dVar131 = uStack_5c0;
                if (uStack_5c0 <= dVar88) {
                  dVar131 = dVar88;
                }
                dVar88 = dVar131;
                if (dVar89 <= uStack_5b0) {
                  uStack_5b0 = dVar89;
                }
                dVar89 = uStack_5b0;
                if (dVar115 <= dVar93) {
                  dVar93 = dVar115;
                }
                dVar115 = dVar93;
                if (dVar103 <= uStack_5c0) {
                  uStack_5c0 = dVar103;
                }
                dVar103 = uStack_5c0;
                piVar49 = piVar49 + 1;
                iVar127 = iVar127 + -4;
              } while (iVar127 != 0);
              uStack_5a0 = 0;
              iStack_59c = 0;
              iStack_598 = 0;
              iStack_594 = 0;
              uStack_5b0._0_4_ = 0;
              uStack_5b0._4_4_ = 0;
              iStack_5a8 = 0;
              uStack_5a4 = 0;
              uStack_5c0._0_4_ = 0;
              uStack_5c0._4_4_ = 0;
              iStack_5b8 = 0;
              iStack_5b4 = 0;
              uStack_5c8 = 0;
              bVar4 = false;
              if (*(char *)(iVar52 + 0xd) != '\0') {
                bVar4 = uVar76 <= *(uint *)(iVar52 + 0x24) / 3;
              }
              dVar93 = (dVar91 + dVar89) * 0.5;
              dVar103 = (dVar88 + dVar103) * 0.5;
              dVar88 = (dVar90 + dVar115) * 0.5;
              dVar90 = (dVar91 + dVar89) * 0.5;
              uVar116 = (undefined1)((ulonglong)dVar88 >> 8);
              uVar117 = (undefined1)((ulonglong)dVar88 >> 0x10);
              uVar118 = (undefined1)((ulonglong)dVar88 >> 0x18);
              uVar119 = (undefined1)((ulonglong)dVar88 >> 0x20);
              uVar120 = (undefined1)((ulonglong)dVar88 >> 0x28);
              uVar121 = (undefined1)((ulonglong)dVar88 >> 0x30);
              uVar122 = (undefined1)((ulonglong)dVar88 >> 0x38);
              puStack_5cc = &uStack_5c8;
              if (uStack_58c._4_4_ == 0) {
                uStack_618 = 0;
                puStack_61c = &uStack_618;
              }
              else {
                puVar114 = (uint *)uStack_58c + uStack_58c._4_4_;
                auVar6[8] = SUB81(dVar88,0);
                auVar6._0_8_ = dVar103;
                auVar6[9] = uVar116;
                auVar6[10] = uVar117;
                auVar6[0xb] = uVar118;
                auVar6[0xc] = uVar119;
                auVar6[0xd] = uVar120;
                auVar6[0xe] = uVar121;
                auVar6[0xf] = uVar122;
                puVar83 = (uint *)uStack_58c;
                do {
                  uVar57 = *puVar83;
                  for (puVar110 = (undefined8 *)uStack_5c8; puVar110 != (undefined8 *)0x0;
                      puVar110 = *(undefined8 **)puVar110) {
                    while (*(uint *)(puVar110 + 2) <= uVar57) {
                      if (*(uint *)(puVar110 + 2) == uVar57) {
                        if (puVar110 == &uStack_5c8) goto code_r0x80118806;
                        goto code_r0x801189a8;
                      }
                      puVar110 = *(undefined8 **)((int)puVar110 + 4);
                      if (puVar110 == (undefined8 *)0x0) goto code_r0x80118806;
                    }
                  }
code_r0x80118806:
                  dStack_5e0 = 0.0;
                  uStack_5f0 = 0.0;
                  dStack_5e8 = 0.0;
                  if (bVar4) {
                    puVar110 = (undefined8 *)(*(int *)(iVar52 + 0x20) + uVar57 * 0xc);
                    uVar43 = *puVar110;
                    uStack_5f0 = (double)(float)uVar43;
                    dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                    auVar22[8] = SUB81(dVar115,0);
                    auVar22._0_8_ = uStack_5f0;
                    auVar22[9] = (char)((ulonglong)dVar115 >> 8);
                    auVar22[10] = (char)((ulonglong)dVar115 >> 0x10);
                    auVar22[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                    auVar22[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                    auVar22[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                    auVar22[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                    auVar22[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                    dStack_5e8 = auVar22._8_8_;
                    dStack_5e0 = (double)*(float *)(puVar110 + 1);
                    unnamed_function_645(&uStack_5f0,iVar52 + 0x78);
                  }
                  puVar110 = (undefined8 *)(*(int *)(iVar52 + 0x14) + uVar57 * 0xc);
                  uStack_500 = (double)*(float *)(puVar110 + 1);
                  uVar43 = *puVar110;
                  uStack_510 = (double)(float)uVar43;
                  dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                  auVar8[8] = SUB81(dVar115,0);
                  auVar8._0_8_ = uStack_510;
                  auVar8[9] = (char)((ulonglong)dVar115 >> 8);
                  auVar8[10] = (char)((ulonglong)dVar115 >> 0x10);
                  auVar8[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                  auVar7[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                  auVar7._0_12_ = auVar8;
                  auVar7[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                  auVar7[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                  auVar7[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                  piStack_508 = auVar8._8_4_;
                  uStack_504 = auVar7._12_4_;
                  unnamed_function_644(&uStack_510,iVar52 + 0x78);
                  dStack_600 = dVar126 * (uStack_500 - dVar90);
                  auVar25._8_4_ = piStack_508;
                  auVar25._0_8_ = uStack_510;
                  auVar25._12_4_ = uStack_504;
                  auStack_610 = dVar126 * (uStack_510 - dVar103);
                  uStack_608 = (ulonglong)(dVar126 * (auVar25._8_8_ - auVar6._8_8_));
                  pfVar77 = (float *)(*(int *)(iVar52 + 0x2c) + uVar57 * 8);
                  uVar56 = unnamed_function_1164
                                     (&uStack_5c0,auStack_610,&uStack_5f0,(double)*pfVar77,
                                      (double)pfVar77[1]);
                  puVar59 = &uStack_5c8;
                  puVar81 = (undefined8 *)uStack_5c8;
                  while (puVar54 = puVar59, puVar81 != (undefined8 *)0x0) {
                    while (puVar110 = puVar81, puVar59 = puVar110, *(uint *)(puVar110 + 2) <= uVar57
                          ) {
                      if (*(uint *)(puVar110 + 2) == uVar57) goto code_r0x801189a8;
                      puVar81 = *(undefined8 **)((int)puVar110 + 4);
                      if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                        puVar54 = (undefined8 *)((int)puVar110 + 4);
                        goto code_r0x8011893e;
                      }
                    }
                    puVar81 = *(undefined8 **)puVar110;
                  }
code_r0x8011893e:
                  puVar110 = (undefined8 *)export::_Znwm(0x18);
                  *puVar110 = 0;
                  *(undefined8 **)puVar54 = puVar110;
                  *(undefined4 *)((int)puVar110 + 0x14) = uVar56;
                  *(uint *)(puVar110 + 2) = uVar57;
                  *(undefined8 **)(puVar110 + 1) = puVar59;
                  puVar59 = *(undefined8 **)puStack_5cc;
                  if (*(undefined8 **)puStack_5cc == (undefined8 *)0x0) {
                    puVar59 = puStack_5cc;
                  }
                  puStack_5cc = puVar59;
                  unnamed_function_395((undefined8 *)uStack_5c8,puVar110);
                  uStack_5c8 = CONCAT44(uStack_5c8._4_4_ + 1,(undefined8 *)uStack_5c8);
code_r0x801189a8:
                  uStack_5f0._0_4_ = (uint *)(iStack_59c + iStack_598 * 4);
                  uStack_510._4_4_ = (uint *)((int)puVar110 + 0x14);
                  uStack_510._0_4_ = (undefined8 **)&uStack_5f0;
                  piStack_508 = &iStack_59c;
                  if (iStack_594 == iStack_598) {
                    unnamed_function_350(&uStack_510);
                    puVar82 = (uint *)uStack_5f0;
                  }
                  else {
                    *(uint *)uStack_5f0 = *uStack_510._4_4_;
                    puVar82 = (uint *)uStack_5f0 + 1;
                  }
                  iStack_598 = (int)puVar82 - iStack_59c >> 2;
                  puVar83 = puVar83 + 1;
                } while (puVar83 != puVar114);
                uStack_618 = 0;
                puStack_61c = &uStack_618;
                if (uStack_58c._4_4_ != 0) {
                  uVar57 = 0;
                  iVar127 = (int)(uint *)uStack_58c;
                  do {
                    iVar123 = 0;
                    do {
                      iVar113 = iVar123 * 4;
                      iVar111 = iVar127 + uVar57 * 4;
                      iVar123 = iVar123 + 1;
                      iVar79 = 0;
                      if (iVar123 != 3) {
                        iVar79 = iVar123;
                      }
                      uVar84 = *(uint *)(iVar68 + *(int *)(iVar111 + iVar79 * 4) * 4);
                      uVar112 = *(uint *)(iVar68 + *(int *)(iVar111 + iVar113) * 4);
                      uVar80 = uVar84;
                      if (uVar84 <= uVar112) {
                        uVar80 = uVar112;
                      }
                      if (uVar112 <= uVar84) {
                        uVar84 = uVar112;
                      }
                      puVar110 = &uStack_618;
                      puVar59 = (undefined8 *)uStack_618;
                      while (puVar81 = puVar110, puVar59 != (undefined8 *)0x0) {
                        while( true ) {
                          puVar110 = puVar59;
                          uVar112 = *(uint *)(puVar110 + 2);
                          if (uVar112 == uVar84) {
                            iVar79 = (uint)(*(uint *)((int)puVar110 + 0x14) < uVar80) -
                                     (uint)(uVar80 < *(uint *)((int)puVar110 + 0x14));
                          }
                          else {
                            iVar79 = (uint)(uVar112 < uVar84) - (uint)(uVar84 < uVar112);
                          }
                          if (iVar79 < 0) break;
                          if (iVar79 == 0) goto code_r0x80118b98;
                          puVar59 = *(undefined8 **)((int)puVar110 + 4);
                          if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                            puVar81 = (undefined8 *)((int)puVar110 + 4);
                            goto code_r0x80118b2f;
                          }
                        }
                        puVar59 = *(undefined8 **)puVar110;
                      }
code_r0x80118b2f:
                      puVar59 = (undefined8 *)export::_Znwm(0x1c);
                      *puVar59 = 0;
                      puVar59[2] = CONCAT44(uVar80,uVar84);
                      *(undefined8 **)puVar81 = puVar59;
                      *(undefined4 *)(puVar59 + 3) = 0;
                      *(undefined8 **)(puVar59 + 1) = puVar110;
                      puVar110 = *(undefined8 **)puStack_61c;
                      if (*(undefined8 **)puStack_61c == (undefined8 *)0x0) {
                        puVar110 = puStack_61c;
                      }
                      puStack_61c = puVar110;
                      unnamed_function_395((undefined8 *)uStack_618,puVar59);
                      uStack_618 = CONCAT44(uStack_618._4_4_ + 1,(undefined8 *)uStack_618);
                      puVar110 = puVar59;
                      iVar127 = (int)(uint *)uStack_58c;
code_r0x80118b98:
                      *(int *)(puVar110 + 3) = *(int *)(puVar110 + 3) + 1;
                    } while (iVar123 != 3);
                    uVar57 = uVar57 + 3;
                  } while (uVar57 < uStack_58c._4_4_);
                }
              }
              iStack_620 = 0;
              uStack_628 = 0;
              uStack_62c = 0;
              uStack_634 = 0;
              if (uVar76 != 0) {
                if (0x3fffffff < uVar76) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar127 = uVar76 * 4;
                pauVar60 = (undefined1 (*) [16])export::_Znwm(iVar127);
                uVar57 = 0;
                if (iVar127 != 0) {
                  memory_fill(0,iVar127,0,pauVar60);
                }
                uStack_634 = CONCAT44(iVar127 >> 2,pauVar60);
                pauVar42 = pauVar60;
                uStack_62c = uVar76;
                if (0xb < iVar127 - 4U) {
                  uVar80 = (iVar127 - 4U >> 2) + 1;
                  uVar57 = uVar80 & 0x7ffffffc;
                  auVar46._8_8_ = 0x300000002;
                  auVar46._0_8_ = 0x100000000;
                  uVar76 = uVar57;
                  do {
                    *pauVar42 = auVar46;
                    pauVar42 = pauVar42 + 1;
                    auVar101._0_4_ = auVar46._0_4_ + 4;
                    auVar101._4_4_ = auVar46._4_4_ + 4;
                    auVar101._8_4_ = auVar46._8_4_ + 4;
                    auVar101._12_4_ = auVar46._12_4_ + 4;
                    uVar76 = uVar76 - 4;
                    auVar46 = auVar101;
                  } while (uVar76 != 0);
                  pauVar42 = (undefined1 (*) [16])(*pauVar60 + uVar57 * 4);
                  if (uVar57 == uVar80) goto code_r0x80118cd5;
                }
                do {
                  *(uint *)*pauVar42 = uVar57;
                  uVar57 = uVar57 + 1;
                  pauVar42 = (undefined1 (*) [16])(*pauVar42 + 4);
                } while (pauVar42 != (undefined1 (*) [16])(*pauVar60 + iVar127));
              }
code_r0x80118cd5:
              if (uStack_58c._4_4_ != 0) {
                uVar57 = 0;
                do {
                  iVar127 = (int)uStack_634;
                  iVar123 = 0;
                  do {
                    iVar113 = (int)(uint *)uStack_58c + uVar57 * 4;
                    puVar83 = (uint *)(iVar68 + *(int *)(iVar113 + iVar123 * 4) * 4);
                    uVar76 = *puVar83;
                    iVar123 = iVar123 + 1;
                    iVar79 = 0;
                    if (iVar123 != 3) {
                      iVar79 = iVar123;
                    }
                    puVar114 = (uint *)(iVar68 + *(int *)(iVar113 + iVar79 * 4) * 4);
                    uVar80 = *puVar114;
                    if (uVar76 != uVar80) {
                      uVar84 = uVar80;
                      if (uVar80 <= uVar76) {
                        uVar84 = uVar76;
                      }
                      if (uVar76 <= uVar80) {
                        uVar80 = uVar76;
                      }
                      puVar110 = &uStack_618;
                      puVar59 = (undefined8 *)uStack_618;
                      while (puVar81 = puVar110, puVar59 != (undefined8 *)0x0) {
                        while( true ) {
                          puVar110 = puVar59;
                          uVar76 = *(uint *)(puVar110 + 2);
                          if (uVar76 == uVar80) {
                            iVar79 = (uint)(*(uint *)((int)puVar110 + 0x14) < uVar84) -
                                     (uint)(uVar84 < *(uint *)((int)puVar110 + 0x14));
                          }
                          else {
                            iVar79 = (uint)(uVar76 < uVar80) - (uint)(uVar80 < uVar76);
                          }
                          if (iVar79 < 0) break;
                          if (iVar79 == 0) goto code_r0x80118e40;
                          puVar59 = *(undefined8 **)((int)puVar110 + 4);
                          if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                            puVar81 = (undefined8 *)((int)puVar110 + 4);
                            goto code_r0x80118ddf;
                          }
                        }
                        puVar59 = *(undefined8 **)puVar110;
                      }
code_r0x80118ddf:
                      puVar59 = (undefined8 *)export::_Znwm(0x1c);
                      *puVar59 = 0;
                      puVar59[2] = CONCAT44(uVar84,uVar80);
                      *(undefined8 **)puVar81 = puVar59;
                      *(undefined4 *)(puVar59 + 3) = 0;
                      *(undefined8 **)(puVar59 + 1) = puVar110;
                      puVar110 = *(undefined8 **)puStack_61c;
                      if (*(undefined8 **)puStack_61c == (undefined8 *)0x0) {
                        puVar110 = puStack_61c;
                      }
                      puStack_61c = puVar110;
                      unnamed_function_395((undefined8 *)uStack_618,puVar59);
                      uStack_618 = CONCAT44(uStack_618._4_4_ + 1,(undefined8 *)uStack_618);
                      puVar110 = puVar59;
code_r0x80118e40:
                      if (*(int *)(puVar110 + 3) == 1) {
                        uStack_5f0._0_4_ = (uint *)*puVar83;
                        uStack_5f0._4_4_ = *puVar114;
                        puVar110 = (undefined8 *)((int)(uint *)uStack_628 + uStack_628._4_4_ * 8);
                        auStack_610._0_4_ = puVar110;
                        piStack_508 = (int *)&uStack_628;
                        uStack_510._4_4_ = (uint *)&uStack_5f0;
                        uStack_510._0_4_ = (undefined8 **)auStack_610;
                        if (iStack_620 == uStack_628._4_4_) {
                          unnamed_function_853(&uStack_510);
                          puVar110 = (undefined8 *)auStack_610._0_4_;
                        }
                        else {
                          *puVar110 = CONCAT44(uStack_5f0._4_4_,(uint *)uStack_5f0);
                          puVar110 = puVar110 + 1;
                        }
                        uStack_628 = CONCAT44((int)puVar110 - (int)(uint *)uStack_628 >> 3,
                                              (uint *)uStack_628);
                        uVar76 = *puVar83;
                        uVar80 = *puVar114;
                        puVar83 = (uint *)(iVar127 + uVar80 * 4);
                        uVar84 = *puVar83;
                        if (uVar84 != uVar80) {
                          do {
                            uVar80 = *(uint *)(iVar127 + uVar84 * 4);
                            *puVar83 = uVar80;
                            puVar83 = (uint *)(iVar127 + uVar80 * 4);
                            uVar84 = *puVar83;
                          } while (uVar80 != uVar84);
                        }
                        puVar83 = (uint *)(iVar127 + uVar76 * 4);
                        uVar84 = *puVar83;
                        if (uVar76 != uVar84) {
                          do {
                            uVar76 = *(uint *)(iVar127 + uVar84 * 4);
                            *puVar83 = uVar76;
                            puVar83 = (uint *)(iVar127 + uVar76 * 4);
                            uVar84 = *puVar83;
                          } while (uVar76 != uVar84);
                        }
                        *(uint *)(iVar127 + uVar76 * 4) = uVar80;
                      }
                    }
                  } while (iVar123 != 3);
                  uVar57 = uVar57 + 3;
                } while (uVar57 < uStack_58c._4_4_);
              }
              uStack_63c = 0;
              puStack_640 = &uStack_63c;
              if (uStack_628._4_4_ != 0) {
                puVar114 = (uint *)uStack_628 + uStack_628._4_4_ * 2;
                iVar127 = (int)uStack_634;
                puVar83 = (uint *)uStack_628;
                do {
                  uVar57 = *puVar83;
                  puVar82 = (uint *)(iVar127 + uVar57 * 4);
                  uVar76 = *puVar82;
                  if (uVar76 != uVar57) {
                    do {
                      uVar57 = *(uint *)(iVar127 + uVar76 * 4);
                      *puVar82 = uVar57;
                      puVar82 = (uint *)(iVar127 + uVar57 * 4);
                      uVar76 = *puVar82;
                    } while (uVar57 != uVar76);
                  }
                  puVar110 = &uStack_63c;
                  puVar59 = (undefined8 *)uStack_63c;
                  while (puVar81 = puVar110, puVar59 != (undefined8 *)0x0) {
                    while (puVar110 = puVar59, *(uint *)(puVar110 + 2) <= uVar57) {
                      if (uVar57 == *(uint *)(puVar110 + 2)) goto code_r0x801190bd;
                      puVar59 = *(undefined8 **)((int)puVar110 + 4);
                      if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                        puVar81 = (undefined8 *)((int)puVar110 + 4);
                        goto code_r0x8011905d;
                      }
                    }
                    puVar59 = *(undefined8 **)puVar110;
                  }
code_r0x8011905d:
                  puVar59 = (undefined8 *)export::_Znwm(0x20);
                  *puVar59 = 0;
                  *(undefined8 *)((int)puVar59 + 0x14) = 0;
                  *(undefined8 **)puVar81 = puVar59;
                  *(undefined4 *)((int)puVar59 + 0x1c) = 0;
                  *(uint *)(puVar59 + 2) = uVar57;
                  *(undefined8 **)(puVar59 + 1) = puVar110;
                  puVar110 = *(undefined8 **)puStack_640;
                  if (*(undefined8 **)puStack_640 == (undefined8 *)0x0) {
                    puVar110 = puStack_640;
                  }
                  puStack_640 = puVar110;
                  unnamed_function_395((undefined8 *)uStack_63c,puVar59);
                  uStack_63c = CONCAT44(uStack_63c._4_4_ + 1,(undefined8 *)uStack_63c);
                  puVar110 = puVar59;
code_r0x801190bd:
                  uStack_5f0._0_4_ =
                       (uint *)(*(int *)((int)puVar110 + 0x14) + *(int *)(puVar110 + 3) * 8);
                  piStack_508 = (int *)((int)puVar110 + 0x14);
                  uStack_510._0_4_ = (undefined8 **)&uStack_5f0;
                  uStack_510._4_4_ = puVar83;
                  if (*(int *)((int)puVar110 + 0x1c) == *(int *)(puVar110 + 3)) {
                    unnamed_function_853(&uStack_510);
                    puVar82 = (uint *)uStack_5f0;
                  }
                  else {
                    *(undefined8 *)(uint *)uStack_5f0 = *(undefined8 *)puVar83;
                    puVar82 = (uint *)uStack_5f0 + 2;
                  }
                  *(int *)(puVar110 + 3) = (int)puVar82 - *(int *)((int)puVar110 + 0x14) >> 3;
                  puVar83 = puVar83 + 2;
                } while (puVar83 != puVar114);
                if (puStack_640 != &uStack_63c) {
                  auVar9[8] = SUB81(dVar88,0);
                  auVar9._0_8_ = dVar103;
                  auVar9[9] = uVar116;
                  auVar9[10] = uVar117;
                  auVar9[0xb] = uVar118;
                  auVar9[0xc] = uVar119;
                  auVar9[0xd] = uVar120;
                  auVar9[0xe] = uVar121;
                  auVar9[0xf] = uVar122;
                  iVar127 = iVar52 + 0x78;
                  puVar110 = puStack_640;
                  do {
                    if (2 < *(uint *)(puVar110 + 3)) {
                      dStack_5e0 = 0.0;
                      uStack_5f0 = 0.0;
                      dStack_5e8 = 0.0;
                      piVar49 = *(int **)((int)puVar110 + 0x14);
                      piVar69 = piVar49 + *(uint *)(puVar110 + 3) * 2;
                      do {
                        puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + *piVar49 * 0xc);
                        uStack_500 = (double)*(float *)(puVar59 + 1);
                        uVar43 = *puVar59;
                        uStack_510 = (double)(float)uVar43;
                        dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                        auVar11[8] = SUB81(dVar115,0);
                        auVar11._0_8_ = uStack_510;
                        auVar11[9] = (char)((ulonglong)dVar115 >> 8);
                        auVar11[10] = (char)((ulonglong)dVar115 >> 0x10);
                        auVar11[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                        auVar10[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                        auVar10._0_12_ = auVar11;
                        auVar10[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                        auVar10[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                        auVar10[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                        piStack_508 = auVar11._8_4_;
                        uStack_504 = auVar10._12_4_;
                        unnamed_function_644(&uStack_510,iVar127);
                        dVar128 = uStack_500;
                        dVar131 = uStack_510;
                        auVar26._8_4_ = piStack_508;
                        auVar26._0_8_ = uStack_510;
                        auVar26._12_4_ = uStack_504;
                        puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + piVar49[1] * 0xc);
                        uStack_500 = (double)*(float *)(puVar59 + 1);
                        uVar43 = *puVar59;
                        uStack_510 = (double)(float)uVar43;
                        dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                        auVar13[8] = SUB81(dVar115,0);
                        auVar13._0_8_ = uStack_510;
                        auVar13[9] = (char)((ulonglong)dVar115 >> 8);
                        auVar13[10] = (char)((ulonglong)dVar115 >> 0x10);
                        auVar13[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                        auVar12[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                        auVar12._0_12_ = auVar13;
                        auVar12[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                        auVar12[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                        auVar12[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                        piStack_508 = auVar13._8_4_;
                        uStack_504 = auVar12._12_4_;
                        unnamed_function_644(&uStack_510,iVar127);
                        auVar27._8_4_ = piStack_508;
                        auVar27._0_8_ = uStack_510;
                        auVar27._12_4_ = uStack_504;
                        uStack_5f0 = dVar126 * (dVar131 - dVar103) +
                                     dVar126 * (uStack_510 - dVar103) + uStack_5f0;
                        dStack_5e8 = dVar126 * (auVar26._8_8_ - auVar9._8_8_) +
                                     dVar126 * (auVar27._8_8_ - auVar9._8_8_) + dStack_5e8;
                        dStack_5e0 = dVar126 * (dVar128 - dVar90) + dVar126 * (uStack_500 - dVar90)
                                     + dStack_5e0;
                        piVar49 = piVar49 + 2;
                      } while (piVar49 != piVar69);
                      uVar57 = *(uint *)(puVar110 + 3);
                      dVar115 = 0.5 / (double)uVar57;
                      dStack_5e0 = dVar115 * dStack_5e0;
                      uStack_5f0 = uStack_5f0 * dVar115;
                      dStack_5e8 = dStack_5e8 * dVar115;
                      dStack_600 = 0.0;
                      _auStack_610 = ZEXT816(0);
                      if (uVar57 != 0) {
                        iVar123 = uVar57 << 3;
                        piVar49 = *(int **)((int)puVar110 + 0x14);
                        do {
                          puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + piVar49[1] * 0xc);
                          uStack_500 = (double)*(float *)(puVar59 + 1);
                          uVar43 = *puVar59;
                          uStack_510 = (double)(float)uVar43;
                          dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                          auVar19[8] = SUB81(dVar115,0);
                          auVar19._0_8_ = uStack_510;
                          auVar19[9] = (char)((ulonglong)dVar115 >> 8);
                          auVar19[10] = (char)((ulonglong)dVar115 >> 0x10);
                          auVar19[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                          auVar18[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                          auVar18._0_12_ = auVar19;
                          auVar18[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                          auVar18[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                          auVar18[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                          piStack_508 = auVar19._8_4_;
                          uStack_504 = auVar18._12_4_;
                          unnamed_function_644(&uStack_510,iVar127);
                          dVar130 = uStack_510;
                          dVar34 = dStack_5e0;
                          dVar125 = dStack_5e8;
                          dVar128 = uStack_5f0;
                          dVar131 = (double)CONCAT44(uStack_504,piStack_508);
                          auVar28._8_4_ = (int)uStack_500;
                          auVar28._0_8_ = dVar131;
                          auVar28._12_4_ = uStack_500._4_4_;
                          puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + *piVar49 * 0xc);
                          uStack_500 = (double)*(float *)(puVar59 + 1);
                          uVar43 = *puVar59;
                          uStack_510 = (double)(float)uVar43;
                          dVar115 = (double)(float)((ulonglong)uVar43 >> 0x20);
                          auVar21[8] = SUB81(dVar115,0);
                          auVar21._0_8_ = uStack_510;
                          auVar21[9] = (char)((ulonglong)dVar115 >> 8);
                          auVar21[10] = (char)((ulonglong)dVar115 >> 0x10);
                          auVar21[0xb] = (char)((ulonglong)dVar115 >> 0x18);
                          auVar20[0xc] = (char)((ulonglong)dVar115 >> 0x20);
                          auVar20._0_12_ = auVar21;
                          auVar20[0xd] = (char)((ulonglong)dVar115 >> 0x28);
                          auVar20[0xe] = (char)((ulonglong)dVar115 >> 0x30);
                          auVar20[0xf] = (char)((ulonglong)dVar115 >> 0x38);
                          piStack_508 = auVar21._8_4_;
                          uStack_504 = auVar20._12_4_;
                          unnamed_function_644(&uStack_510,iVar127);
                          dVar125 = dVar126 * (dVar131 - dVar88) - dVar125;
                          auVar29._8_4_ = (int)uStack_500;
                          auVar29._0_8_ = CONCAT44(uStack_504,piStack_508);
                          auVar29._12_4_ = uStack_500._4_4_;
                          dVar131 = dVar126 * (uStack_510 - dVar103) - uStack_5f0;
                          dVar128 = dVar126 * (dVar130 - dVar103) - dVar128;
                          dVar130 = dVar126 * ((double)CONCAT44(uStack_504,piStack_508) - dVar88) -
                                    dStack_5e8;
                          dVar115 = auStack_610._8_8_;
                          auStack_610 = auStack_610 +
                                        (dVar125 * (dVar126 * (auVar29._8_8_ - dVar93) - dStack_5e0)
                                        - (dVar126 * (auVar28._8_8_ - dVar93) - dVar34) * dVar130);
                          uStack_608 = (ulonglong)
                                       (dVar115 +
                                       ((dVar126 * (auVar28._8_8_ - dVar90) - dVar34) * dVar131 -
                                       dVar128 * (dVar126 * (auVar29._8_8_ - dVar90) - dStack_5e0)))
                          ;
                          dStack_600 = (dVar128 * dVar130 - dVar125 * dVar131) + dStack_600;
                          piVar49 = piVar49 + 2;
                          iVar123 = iVar123 + -8;
                        } while (iVar123 != 0);
                      }
                      dVar131 = auStack_610;
                      dVar128 = auStack_610._8_8_;
                      dVar115 = dStack_600 * dStack_600 + dVar131 * dVar131 + dVar128 * dVar128;
                      if (1e-12 <= dVar115) {
                        dVar115 = 1.0 / SQRT(dVar115);
                        dStack_600 = dStack_600 * dVar115;
                        auStack_610 = dVar131 * dVar115;
                        uStack_608 = (ulonglong)(dVar128 * dVar115);
                        pcVar58 = (char *)unnamed_function_7012(pcVar50,4);
                        dVar115 = *(double *)(pcVar58 + 8);
                        if (1 < (byte)(*pcVar58 - 1U)) {
                          dVar115 = 0.0;
                        }
                        pcVar58 = (char *)unnamed_function_7012(pcVar50,5);
                        dVar131 = *(double *)(pcVar58 + 8);
                        if (1 < (byte)(*pcVar58 - 1U)) {
                          dVar131 = 0.0;
                        }
                        uVar56 = unnamed_function_1164
                                           (&uStack_5c0,&uStack_5f0,auStack_610,dVar115,dVar131);
                        if (*(int *)(puVar110 + 3) != 0) {
                          iVar123 = *(int *)(puVar110 + 3) << 3;
                          piVar49 = *(int **)((int)puVar110 + 0x14);
                          do {
                            puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + piVar49[1] * 0xc);
                            uStack_500 = (double)*(float *)(puVar59 + 1);
                            uVar43 = *puVar59;
                            uStack_510 = (double)(float)uVar43;
                            dVar128 = (double)(float)((ulonglong)uVar43 >> 0x20);
                            auVar15[8] = SUB81(dVar128,0);
                            auVar15._0_8_ = uStack_510;
                            auVar15[9] = (char)((ulonglong)dVar128 >> 8);
                            auVar15[10] = (char)((ulonglong)dVar128 >> 0x10);
                            auVar15[0xb] = (char)((ulonglong)dVar128 >> 0x18);
                            auVar14[0xc] = (char)((ulonglong)dVar128 >> 0x20);
                            auVar14._0_12_ = auVar15;
                            auVar14[0xd] = (char)((ulonglong)dVar128 >> 0x28);
                            auVar14[0xe] = (char)((ulonglong)dVar128 >> 0x30);
                            auVar14[0xf] = (char)((ulonglong)dVar128 >> 0x38);
                            piStack_508 = auVar15._8_4_;
                            uStack_504 = auVar14._12_4_;
                            unnamed_function_644(&uStack_510,iVar127);
                            dStack_648 = dVar126 * (uStack_500 - dVar90);
                            dStack_650 = dVar126 * ((double)CONCAT44(uStack_504,piStack_508) -
                                                   dVar88);
                            dStack_658 = dVar126 * (uStack_510 - dVar103);
                            uVar61 = unnamed_function_1164
                                               (&uStack_5c0,&dStack_658,auStack_610,dVar115,dVar131)
                            ;
                            puVar59 = (undefined8 *)(*(int *)(iVar52 + 0x14) + *piVar49 * 0xc);
                            uStack_500 = (double)*(float *)(puVar59 + 1);
                            uVar43 = *puVar59;
                            uStack_510 = (double)(float)uVar43;
                            dVar128 = (double)(float)((ulonglong)uVar43 >> 0x20);
                            auVar17[8] = SUB81(dVar128,0);
                            auVar17._0_8_ = uStack_510;
                            auVar17[9] = (char)((ulonglong)dVar128 >> 8);
                            auVar17[10] = (char)((ulonglong)dVar128 >> 0x10);
                            auVar17[0xb] = (char)((ulonglong)dVar128 >> 0x18);
                            auVar16[0xc] = (char)((ulonglong)dVar128 >> 0x20);
                            auVar16._0_12_ = auVar17;
                            auVar16[0xd] = (char)((ulonglong)dVar128 >> 0x28);
                            auVar16[0xe] = (char)((ulonglong)dVar128 >> 0x30);
                            auVar16[0xf] = (char)((ulonglong)dVar128 >> 0x38);
                            piStack_508 = auVar17._8_4_;
                            uStack_504 = auVar16._12_4_;
                            unnamed_function_644(&uStack_510,iVar127);
                            dStack_648 = dVar126 * (uStack_500 - dVar90);
                            dStack_650 = dVar126 * ((double)CONCAT44(uStack_504,piStack_508) -
                                                   dVar88);
                            dStack_658 = dVar126 * (uStack_510 - dVar103);
                            piStack_508 = (int *)unnamed_function_1164
                                                           (&uStack_5c0,&dStack_658,auStack_610,
                                                            dVar115,dVar131);
                            uStack_510._0_4_ = (undefined8 **)uVar56;
                            uStack_510._4_4_ = (uint *)uVar61;
                            unnamed_function_1163
                                      (&iStack_59c,iStack_59c + iStack_598 * 4,&uStack_510,
                                       &uStack_504,3);
                            piVar49 = piVar49 + 2;
                            iVar123 = iVar123 + -8;
                          } while (iVar123 != 0);
                        }
                      }
                    }
                    puVar59 = *(undefined8 **)((int)puVar110 + 4);
                    puVar81 = puVar110;
                    if (*(undefined8 **)((int)puVar110 + 4) == (undefined8 *)0x0) {
                      do {
                        puVar110 = *(undefined8 **)(puVar81 + 1);
                        bVar3 = puVar81 != *(undefined8 **)puVar110;
                        puVar81 = puVar110;
                      } while (bVar3);
                    }
                    else {
                      do {
                        puVar110 = puVar59;
                        puVar59 = *(undefined8 **)puVar110;
                      } while (*(undefined8 **)puVar110 != (undefined8 *)0x0);
                    }
                  } while (puVar110 != &uStack_63c);
                }
              }
              unnamed_function_1165(&uStack_5f0);
              puVar110 = (undefined8 *)(uint *)uStack_5f0;
              puVar62 = (undefined4 *)unnamed_function_547(&uStack_510,0x139b95);
              iStack_66c = (int)uStack_5c0;
              uStack_668 = CONCAT44(iStack_5b8,uStack_5c0._4_4_);
              uStack_5c0._0_4_ = 0;
              uStack_5c0._4_4_ = 0;
              iStack_5b8 = 0;
              unnamed_function_6753(&uStack_660,&iStack_66c,3);
              uStack_6b0 = uStack_660;
              unnamed_function_6758(puVar110,puVar62,&uStack_6b0);
              if (iStack_66c != 0) {
                uStack_668 = uStack_668 & 0xffffffff00000000;
                unnamed_function_14769(iStack_66c);
              }
              if (*(char *)((int)puVar62 + 0xb) < '\0') {
                unnamed_function_14769(*puVar62);
              }
              puVar110 = (undefined8 *)(uint *)uStack_5f0;
              puVar62 = (undefined4 *)unnamed_function_547(&uStack_510,0x13c477);
              iStack_680 = iStack_5b4;
              uStack_67c = CONCAT44(uStack_5b0._4_4_,(undefined4)uStack_5b0);
              iStack_5b4 = 0;
              uStack_5b0._0_4_ = 0;
              uStack_5b0._4_4_ = 0;
              unnamed_function_6753(&uStack_674,&iStack_680,3);
              uStack_6b8 = uStack_674;
              unnamed_function_6758(puVar110,puVar62,&uStack_6b8);
              if (iStack_680 != 0) {
                uStack_67c = uStack_67c & 0xffffffff00000000;
                unnamed_function_14769(iStack_680);
              }
              if (*(char *)((int)puVar62 + 0xb) < '\0') {
                unnamed_function_14769(*puVar62);
              }
              puVar110 = (undefined8 *)(uint *)uStack_5f0;
              puVar62 = (undefined4 *)unnamed_function_547(&uStack_510,0x130164);
              iStack_694 = iStack_5a8;
              uStack_690 = CONCAT44(uStack_5a0,uStack_5a4);
              iStack_5a8 = 0;
              uStack_5a4 = 0;
              uStack_5a0 = 0;
              unnamed_function_6753(&uStack_688,&iStack_694,2);
              uStack_6c0 = uStack_688;
              unnamed_function_6758(puVar110,puVar62,&uStack_6c0);
              if (iStack_694 != 0) {
                uStack_690 = uStack_690 & 0xffffffff00000000;
                unnamed_function_14769(iStack_694);
              }
              if (*(char *)((int)puVar62 + 0xb) < '\0') {
                unnamed_function_14769(*puVar62);
              }
              iStack_6a8 = iStack_59c;
              puVar110 = (undefined8 *)(uint *)uStack_5f0;
              iStack_59c = 0;
              uStack_6a4 = CONCAT44(iStack_594,iStack_598);
              iStack_598 = 0;
              iStack_594 = 0;
              unnamed_function_6755(&uStack_69c,&iStack_6a8);
              piVar49 = *(int **)(puVar110 + 4);
              *(undefined8 *)((int)puVar110 + 0x1c) = uStack_69c;
              if ((piVar49 != (int *)0x0) &&
                 (iVar127 = piVar49[1], piVar49[1] = iVar127 + -1, iVar127 == 0)) {
                uVar43 = CONCAT44(uVar51,piVar49);
                (**(code **)((ulonglong)*(uint *)(*piVar49 + 8) * 4))(uVar43);
                uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                iVar127 = piVar49[2];
                if ((iVar127 == 0) || (piVar49[2] = iVar127 + -1, iVar127 == 0)) {
                  uVar43 = CONCAT44(uVar51,piVar49);
                  (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(uVar43);
                  uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
                }
              }
              if (iStack_6a8 != 0) {
                uStack_6a4 = uStack_6a4 & 0xffffffff00000000;
                unnamed_function_14769(iStack_6a8);
              }
              if (!bVar4) {
                unnamed_function_6763((uint *)uStack_5f0);
              }
              unnamed_function_7468((uint *)uStack_5f0);
              uVar57 = 0;
              if (*(int *)(iVar52 + 0x60) != 0) {
                puVar83 = *(uint **)(iVar52 + 0x5c);
                puVar114 = puVar83 + *(int *)(iVar52 + 0x60) * 3;
                do {
                  uVar80 = *puVar83;
                  uVar76 = puVar83[1];
                  if (uVar80 < uVar80 + uVar76) {
                    uVar84 = *(uint *)(iVar52 + 0x54) - uVar80;
                    if (*(uint *)(iVar52 + 0x54) < uVar84) {
                      uVar84 = 0;
                    }
                    iVar127 = uVar80 << 2;
                    do {
                      if (uVar84 == 0) break;
                      if ((uVar63 == *(uint *)(*(int *)(iVar52 + 0x50) + iVar127)) &&
                         (uVar57 = puVar83[2], (int)uVar57 < 1)) {
                        uVar57 = 0;
                      }
                      uVar84 = uVar84 - 1;
                      iVar127 = iVar127 + 4;
                      uVar76 = uVar76 - 1;
                    } while (uVar76 != 0);
                  }
                  puVar83 = puVar83 + 3;
                } while (puVar83 != puVar114);
              }
              puVar62 = (undefined4 *)export::_Znwm(0xe8);
              *puVar62 = 0x176a98;
              *(undefined8 *)(puVar62 + 1) = 0;
              ppppiVar85 = (int ****)(puVar62 + 4);
              memory_fill(0,0x68,0,ppppiVar85);
              *(undefined8 *)(puVar62 + 0x1e) = 0xbff0000000000000;
              memory_fill(0,0x68,0,puVar62 + 0x20);
              auStack_610._4_4_ = puVar62;
              auStack_610._0_4_ = ppppiVar85;
              uVar63 = unnamed_function_7011(pcVar50);
              if (6 < uVar63) {
                uVar56 = unnamed_function_7012(pcVar50,6);
                unnamed_function_1159(&uStack_510,uVar56);
                unnamed_function_1161(puVar62 + 0x27,&uStack_510);
                if ((undefined8 **)uStack_510 != (undefined8 **)0x0) {
                  uStack_510._4_4_ = (uint *)0x0;
                  unnamed_function_14769((undefined8 **)uStack_510);
                }
              }
              *(char *)(puVar62 + 0xb) = (char)iVar124;
              memory_copy(0,0,0x60,&uStack_580,puVar62 + 0xc);
              unnamed_function_1166(&uStack_510,pcVar50,&uStack_580);
              unnamed_function_1161(puVar62 + 0x24,&uStack_510);
              if ((undefined8 **)uStack_510 != (undefined8 **)0x0) {
                uStack_510._4_4_ = (uint *)0x0;
                unnamed_function_14769((undefined8 **)uStack_510);
              }
              dVar126 = dVar126 * (dVar91 - dVar89) * 0.5;
              dVar88 = 0.0;
              if ((double)auStack_568._0_8_ == 0.0) {
                dVar88 = dVar126;
              }
              if (iVar124 == 0) {
                dVar88 = dVar126;
              }
              *(double *)(puVar62 + 0x2a) = dVar88;
              uVar63 = *(int *)(iVar52 + 0xfc) - 1;
              if (uVar57 <= uVar63) {
                uVar63 = uVar57;
              }
              unnamed_function_1167(&uStack_510,&uStack_5f0,*(int *)(iVar52 + 0xf8) + uVar63 * 8);
              unnamed_function_536(ppppiVar85,&uStack_510);
              unnamed_function_523(&uStack_510);
              unnamed_function_7484(&uStack_510,puVar62[4],0.0);
              if ((undefined8 **)uStack_510 != (undefined8 **)0x0) {
                dStack_658 = uStack_510;
                if (uStack_510._4_4_ != (uint *)0x0) {
                  *(int *)((int)uStack_510._4_4_ + 4) = *(int *)((int)uStack_510._4_4_ + 4) + 1;
                }
                unnamed_function_536(puVar62 + 6,&dStack_658);
                unnamed_function_523(&dStack_658);
              }
              unnamed_function_523(&uStack_510);
              auVar32._8_8_ = 0;
              auVar32._0_8_ = uStack_608;
              _auStack_610 = auVar32 << 0x40;
              ppppiStack_428 = ppppiVar85;
              pppppiStack_424 = (int *****)puVar62;
              unnamed_function_523(auStack_610);
              unnamed_function_523(&uStack_5f0);
              uStack_510._0_4_ = &puStack_640;
              unnamed_function_1168(&uStack_510,(undefined8 *)uStack_63c);
              if ((int)uStack_634 != 0) {
                unnamed_function_14769((int)uStack_634);
              }
              iVar52 = (int)(uint *)uStack_628;
              if ((uint *)uStack_628 != (uint *)0x0) {
                uStack_628 = uStack_628 & 0xffffffff;
                unnamed_function_14769(iVar52);
              }
              uStack_510._0_4_ = &puStack_61c;
              unnamed_function_1169(&uStack_510,(undefined8 *)uStack_618);
              uStack_510._0_4_ = &puStack_5cc;
              unnamed_function_1170(&uStack_510,(undefined8 *)uStack_5c8);
              if (iStack_59c != 0) {
                iStack_598 = 0;
                unnamed_function_14769(iStack_59c);
              }
              if (iStack_5a8 != 0) {
                uStack_5a4 = 0;
                unnamed_function_14769(iStack_5a8);
              }
              if (iStack_5b4 != 0) {
                uStack_5b0._0_4_ = 0;
                unnamed_function_14769(iStack_5b4);
              }
              if ((int)uStack_5c0 != 0) {
                uStack_5c0._4_4_ = 0;
                unnamed_function_14769((int)uStack_5c0);
              }
            }
            dVar126 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580);
            iVar52 = (int)(uint *)uStack_58c;
            if ((uint *)uStack_58c != (uint *)0x0) {
              uStack_58c = uStack_58c & 0xffffffff;
              unnamed_function_14769(iVar52);
              dVar126 = (double)CONCAT44(uStack_580._4_4_,(undefined8 **)uStack_580);
            }
code_r0x80119d93:
            uStack_580._4_4_ = (undefined4)((ulonglong)dVar126 >> 0x20);
            if (param1_01 != (undefined1 (*) [16])0x0) {
              uStack_580 = dVar126;
              unnamed_function_14769(param1_01);
            }
            uStack_580._0_4_ = &puStack_51c;
            unnamed_function_1171(&uStack_580,(undefined8 *)uStack_518);
            if (iVar68 != 0) {
              unnamed_function_14769(iVar68);
            }
            goto code_r0x80119dc7;
          }
        }
        ppppiStack_428 = (int ****)0x0;
        pppppiStack_424 = (int *****)0x0;
      }
    }
    else {
      ppppiStack_428 = (int ****)0x0;
      pppppiStack_424 = (int *****)0x0;
    }
  }
  else {
    ppppiStack_428 = (int ****)0x0;
    pppppiStack_424 = (int *****)0x0;
  }
code_r0x80119dc7:
  piVar49 = *(int **)(piVar67[2] + 0x348);
  *(ulonglong *)(piVar67[2] + 0x344) = CONCAT44(pppppiStack_424,ppppiStack_428);
  ppppiStack_428 = (int ****)0x0;
  pppppiStack_424 = (int *****)0x0;
  if ((piVar49 != (int *)0x0) && (iVar52 = piVar49[1], piVar49[1] = iVar52 + -1, iVar52 == 0)) {
    uVar43 = CONCAT44(uVar51,piVar49);
    (**(code **)((ulonglong)*(uint *)(*piVar49 + 8) * 4))(uVar43);
    uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    iVar52 = piVar49[2];
    if ((iVar52 == 0) || (piVar49[2] = iVar52 + -1, iVar52 == 0)) {
      uVar43 = CONCAT44(uVar51,piVar49);
      (**(code **)((ulonglong)*(uint *)(*piVar49 + 0x10) * 4))(uVar43);
      uVar51 = (undefined4)((ulonglong)uVar43 >> 0x20);
    }
  }
  pppppiVar41 = pppppiStack_424;
  if ((pppppiStack_424 != (int *****)0x0) &&
     (ppppiVar85 = pppppiStack_424[1], pppppiStack_424[1] = (int ****)((int)ppppiVar85 + -1),
     ppppiVar85 == (int ****)0x0)) {
    (**(code **)(ZEXT48((*pppppiStack_424)[2]) * 4))(CONCAT44(uVar51,pppppiStack_424));
    ppppiVar85 = pppppiVar41[2];
    if ((ppppiVar85 == (int ****)0x0) ||
       (pppppiVar41[2] = (int ****)((int)ppppiVar85 + -1), ppppiVar85 == (int ****)0x0)) {
      (**(code **)(ZEXT48((*pppppiVar41)[4]) * 4))(pppppiVar41);
    }
  }
  iVar52 = piVar67[2];
  ppppiVar85 = (int ****)(iVar52 + 0x34c);
  dVar126 = uStack_5f0;
  dVar89 = uStack_500;
  dVar91 = uStack_580;
  if (ppppiVar85 != param2_00) {
    iVar68 = (int)*(char *)((int)piVar67 + 0x23);
    if (*(char *)(iVar52 + 0x357) < '\0') {
      ppppiVar106 = (int ****)piVar67[6];
      if (-1 < iVar68) {
        ppppiVar106 = param2_00;
      }
      iVar52 = piVar67[7];
      if (-1 < iVar68) {
        iVar52 = iVar68;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (ppppiVar85,ppppiVar106,iVar52);
      dVar126 = uStack_5f0;
      dVar89 = uStack_500;
      dVar91 = uStack_580;
    }
    else if (iVar68 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (ppppiVar85,piVar67[6],piVar67[7]);
      dVar126 = uStack_5f0;
      dVar89 = uStack_500;
      dVar91 = uStack_580;
    }
    else {
      *(int *)(iVar52 + 0x354) = piVar67[8];
      *(undefined8 *)ppppiVar85 = *(undefined8 *)param2_00;
    }
  }
code_r0x80119f0b:
  uStack_46c = 5;
  uStack_470 = 0x134ba4;
  uStack_4e0 = 0x500134ba4;
  uStack_5f0 = dVar126;
  uStack_500 = dVar89;
  uStack_580 = dVar91;
  uVar51 = unnamed_function_7014(param1_02,&uStack_4e0);
  iVar52 = unnamed_function_7010(uVar51);
  if (iVar52 == 0) {
    unnamed_function_192(piVar67 + 4);
  }
  else {
    unnamed_function_2086(&ppppiStack_428);
    iVar52 = piVar67[0x1d];
    uStack_320 = *(ulonglong *)(piVar67 + 0x1c);
    if (iVar52 != 0) {
      *(int *)(iVar52 + 4) = *(int *)(iVar52 + 4) + 1;
    }
    uStack_474 = 5;
    uStack_478 = 0x134ba4;
    uStack_4e8 = 0x500134ba4;
    uVar51 = unnamed_function_7014(param1_02,&uStack_4e8);
    unnamed_function_2156(auStack_278,&ppppiStack_428,&uStack_320,uVar51);
    unnamed_function_837(auStack_278,piVar67 + 4);
    auVar104 = auStack_274;
    if ((auStack_274 != (undefined1  [4])0x0) &&
       (iVar52 = *(int *)((int)auStack_274 + 4), *(int *)((int)auStack_274 + 4) = iVar52 + -1,
       iVar52 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_274 + 8) * 4))(auStack_274);
      iVar52 = *(int *)((int)auVar104 + 8);
      if ((iVar52 == 0) || (*(int *)((int)auVar104 + 8) = iVar52 + -1, iVar52 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auVar104 + 0x10) * 4))(auVar104);
      }
    }
    piVar67 = uStack_320._4_4_;
    if ((uStack_320._4_4_ != (int *)0x0) &&
       (iVar52 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
      iVar52 = piVar67[2];
      if ((iVar52 == 0) || (piVar67[2] = iVar52 + -1, iVar52 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar67 + 0x10) * 4))(piVar67);
      }
    }
    if (cStack_41d < '\0') {
      unnamed_function_14769(ppppiStack_428);
    }
  }
  piVar67 = (int *)iStack_48;
  while (piVar67 != (int *)0x0) {
    iVar52 = *piVar67;
    if (piVar67[3] != 0) {
      piVar67[4] = 0;
      unnamed_function_14769(piVar67[3]);
    }
    unnamed_function_14769(piVar67);
    piVar67 = (int *)iVar52;
  }
  uVar51 = auStack_50._0_4_;
  auVar33._12_4_ = 0;
  auVar33._0_12_ = stack0xffffffb4;
  _auStack_50 = auVar33 << 0x20;
  if ((int **)uVar51 != (int **)0x0) {
    unnamed_function_14769(uVar51);
  }
  iVar52 = (int)uStack_30;
  if ((int)uStack_30 != 0) {
    iVar68 = (int)uStack_30 + uStack_30._4_4_ * 0x108;
    if (iVar68 != (int)uStack_30) {
      do {
        iVar124 = *(int *)(iVar68 + -0x10);
        if (iVar124 != 0) {
          iVar123 = *(int *)(iVar68 + -0xc);
          iVar127 = iVar124;
          if (iVar123 != 0) {
            iVar123 = iVar123 << 3;
            do {
              piVar67 = *(int **)(iVar123 + iVar124 + -4);
              if ((piVar67 != (int *)0x0) &&
                 (iVar127 = piVar67[1], piVar67[1] = iVar127 + -1, iVar127 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar67 + 8) * 4))(piVar67);
                iVar127 = piVar67[2];
                if ((iVar127 == 0) || (piVar67[2] = iVar127 + -1, iVar127 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar67 + 0x10) * 4))(piVar67);
                }
              }
              iVar123 = iVar123 + -8;
            } while (iVar123 != 0);
            iVar127 = *(int *)(iVar68 + -0x10);
          }
          *(int *)(iVar68 + -0xc) = iVar124 - iVar127 >> 3;
          unnamed_function_14769(iVar127);
        }
        iVar68 = unnamed_function_852(iVar68 + -0x108);
      } while (iVar52 != iVar68);
    }
    iVar52 = iVar52 - (int)uStack_30;
    uStack_30 = CONCAT44(iVar52 / 0x108,(int)uStack_30);
    unnamed_function_14769((int)uStack_30);
  }
  iVar52 = (int)uStack_24;
  if ((int)uStack_24 != 0) {
    iVar68 = (int)uStack_24;
    if (uStack_24._4_4_ != 0) {
      iVar124 = (int)uStack_24 + -4;
      iVar68 = uStack_24._4_4_ << 3;
      do {
        piVar67 = *(int **)(iVar68 + iVar124);
        if ((piVar67 != (int *)0x0) &&
           (iVar127 = piVar67[1], piVar67[1] = iVar127 + -1, iVar127 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar67 + 8) * 4))(piVar67);
          iVar127 = piVar67[2];
          if ((iVar127 == 0) || (piVar67[2] = iVar127 + -1, iVar127 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar67 + 0x10) * 4))(piVar67);
          }
        }
        iVar68 = iVar68 + -8;
      } while (iVar68 != 0);
      iVar68 = (int)uStack_24;
    }
    uStack_24 = CONCAT44(iVar52 - iVar68 >> 3,(int)uStack_24);
    unnamed_function_14769(iVar68);
  }
  iVar52 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    iVar68 = (int)uStack_18;
    if (uStack_18._4_4_ != 0) {
      iVar124 = (int)uStack_18 + -4;
      iVar68 = uStack_18._4_4_ << 3;
      do {
        piVar67 = *(int **)(iVar68 + iVar124);
        if ((piVar67 != (int *)0x0) &&
           (iVar127 = piVar67[1], piVar67[1] = iVar127 + -1, iVar127 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar67 + 8) * 4))(piVar67);
          iVar127 = piVar67[2];
          if ((iVar127 == 0) || (piVar67[2] = iVar127 + -1, iVar127 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar67 + 0x10) * 4))(piVar67);
          }
        }
        iVar68 = iVar68 + -8;
      } while (iVar68 != 0);
      iVar68 = (int)uStack_18;
    }
    uStack_18 = CONCAT44(iVar52 - iVar68 >> 3,(int)uStack_18);
    unnamed_function_14769(iVar68);
  }
  return;
}



/* F927   WASM index 927  Address 0x8011a356 */

int unnamed_function_927(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x74);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  piVar1 = *(int **)(param1 + 0x3c);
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



/* F928   WASM index 928  Address 0x8011a71e */

void unnamed_function_928(int param1)

{
  int iVar1;
  int iVar2;
  int iStack_4;
  
  unnamed_function_923(param1 + 0x24);
  iStack_4 = param1 + 0x18;
  unnamed_function_924(&iStack_4);
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x30;
      do {
        unnamed_function_925(iVar2 + iVar1 + -0x30);
        iVar2 = iVar2 + -0x30;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x30;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F929   WASM index 929  Address 0x8011a7a3 */

void unnamed_function_929(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = (int *)export::_Znwm(0x3b8);
  piVar3[5] = 0;
  piVar3[6] = 0;
  *piVar3 = 0x1758f8;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar3[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar3 + 9);
  *(undefined1 (*) [16])(piVar3 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x20) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar3 + 0x1c) = auVar2;
  piVar3[0x28] = 0;
  piVar3[0x29] = 0;
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x2a);
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x4a);
  piVar3[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar3 + 0x6c);
  piVar3[0x84] = 1;
  piVar3[0x82] = 0;
  piVar3[0x83] = 0;
  piVar3[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar3 + 0x85) = ZEXT816(0);
  piVar3[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8a) = ZEXT816(0);
  piVar3[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar3 + 0x8f) = ZEXT816(0);
  piVar3[0x9b] = 0x1743cc;
  piVar3[0x9a] = 0x173;
  piVar3[0x97] = 0x1743cc;
  piVar3[0x96] = 0x173;
  piVar3[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1750c0,piVar3 + 0x9c);
  memory_copy(0,0,0x48,0x175300,piVar3 + 0xbc);
  piVar3[0xd3] = 0;
  *(undefined1 (*) [16])(piVar3 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar3 + 0xd2) = 0;
  piVar3[0xd6] = 0;
  piVar3[0xd7] = 0;
  piVar3[0xd4] = 0;
  piVar3[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar3 + 0xd8) = ZEXT816(0);
  piVar3[0xe3] = 0x1743cc;
  piVar3[0xe2] = 0x174;
  piVar3[0xde] = 0;
  piVar3[0xdf] = 0;
  piVar3[0xdc] = 0;
  piVar3[0xdd] = 0x3ff00000;
  piVar3[4] = 0x17579c;
  *(undefined1 (*) [16])(piVar3 + 0xe4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0xe8) = ZEXT816(0);
  *(undefined1 *)(piVar3 + 0xec) = 0;
  *(undefined1 *)(piVar3 + 8) = 3;
  piVar6 = piVar3 + 4;
  *param1 = piVar6;
  param1[1] = piVar3;
  piVar4 = (int *)piVar3[6];
  if (piVar4 == (int *)0x0) {
    piVar3[5] = (int)piVar6;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
  }
  else {
    if (piVar4[1] != -1) {
      return;
    }
    piVar3[5] = (int)piVar6;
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
  return;
}



/* F930   WASM index 930  Address 0x8011ab1e */

void unnamed_function_930(undefined8 *param1,undefined8 *param2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  *(undefined1 *)(param1 + 2) = *(undefined1 *)(param2 + 2);
  *(undefined4 *)((int)param1 + 0xc) = *(undefined4 *)((int)param2 + 0xc);
  uVar1 = *(undefined4 *)((int)param2 + 0x14);
  *(undefined8 *)((int)param2 + 0x14) = 0;
  *(undefined4 *)(param1 + 3) = *(undefined4 *)(param2 + 3);
  uVar2 = *(undefined4 *)((int)param2 + 0x1c);
  *(undefined4 *)((int)param2 + 0x1c) = 0;
  *(undefined4 *)((int)param1 + 0x14) = uVar1;
  *(undefined4 *)((int)param1 + 0x1c) = uVar2;
  uVar3 = param2[4];
  param2[4] = 0;
  param1[4] = uVar3;
  uVar1 = *(undefined4 *)(param2 + 5);
  *(undefined4 *)(param2 + 5) = 0;
  *(undefined4 *)(param1 + 5) = uVar1;
  uVar3 = *(undefined8 *)((int)param2 + 0x2c);
  *(undefined8 *)((int)param2 + 0x2c) = 0;
  *(undefined8 *)((int)param1 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)((int)param2 + 0x34);
  *(undefined4 *)((int)param2 + 0x34) = 0;
  *(undefined4 *)((int)param1 + 0x34) = uVar1;
  uVar3 = param2[7];
  param2[7] = 0;
  param1[7] = uVar3;
  uVar1 = *(undefined4 *)(param2 + 8);
  *(undefined4 *)(param2 + 8) = 0;
  *(undefined4 *)(param1 + 8) = uVar1;
  uVar3 = *(undefined8 *)((int)param2 + 0x44);
  *(undefined8 *)((int)param2 + 0x44) = 0;
  *(undefined8 *)((int)param1 + 0x44) = uVar3;
  uVar1 = *(undefined4 *)((int)param2 + 0x4c);
  *(undefined4 *)((int)param2 + 0x4c) = 0;
  *(undefined4 *)((int)param1 + 0x4c) = uVar1;
  uVar3 = param2[10];
  param2[10] = 0;
  param1[10] = uVar3;
  uVar1 = *(undefined4 *)(param2 + 0xb);
  *(undefined4 *)(param2 + 0xb) = 0;
  *(undefined4 *)(param1 + 0xb) = uVar1;
  uVar3 = *(undefined8 *)((int)param2 + 0x5c);
  *(undefined8 *)((int)param2 + 0x5c) = 0;
  *(undefined8 *)((int)param1 + 0x5c) = uVar3;
  uVar1 = *(undefined4 *)((int)param2 + 100);
  *(undefined4 *)((int)param2 + 100) = 0;
  *(undefined4 *)((int)param1 + 100) = uVar1;
  uVar3 = param2[0xd];
  param2[0xd] = 0;
  param1[0xd] = uVar3;
  uVar1 = *(undefined4 *)(param2 + 0xe);
  *(undefined4 *)(param2 + 0xe) = 0;
  *(undefined4 *)(param1 + 0xe) = uVar1;
  memory_copy(0,0,0x80,param2 + 0xf,param1 + 0xf);
  uVar3 = param2[0x1f];
  param2[0x1f] = 0;
  param1[0x1f] = uVar3;
  uVar1 = *(undefined4 *)(param2 + 0x20);
  *(undefined4 *)(param2 + 0x20) = 0;
  *(undefined4 *)(param1 + 0x20) = uVar1;
  return;
}



/* F931   WASM index 931  Address 0x8011acfd */

undefined4 * unnamed_function_931(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x78);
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
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,param1[6],param1[7]);
  }
  else {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  }
  *(undefined1 (*) [16])(puVar1 + 10) = *(undefined1 (*) [16])(param1 + 10);
  puVar1[0xe] = param1[0xe];
  iVar2 = param1[0xf];
  puVar1[0xf] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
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
  puVar1[0x1c] = param1[0x1c];
  iVar2 = param1[0x1d];
  puVar1[0x1d] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F932   WASM index 932  Address 0x8011af0d */

void unnamed_function_932(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_927(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F933   WASM index 933  Address 0x8011af1e */

undefined4 * unnamed_function_933(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x58);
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
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x14] = param1[0x14];
  iVar2 = param1[0x15];
  puVar1[0x15] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F934   WASM index 934  Address 0x8011b09f */

void unnamed_function_934(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_699(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F935   WASM index 935  Address 0x8011b0b0 */

undefined4 * unnamed_function_935(undefined4 *param1)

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
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F936   WASM index 936  Address 0x8011b14c */

void unnamed_function_936(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x18);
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F937   WASM index 937  Address 0x8011b21f */

undefined4 * unnamed_function_937(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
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
  puVar1[0x10] = param1[0x10];
  iVar2 = param1[0x11];
  puVar1[0x11] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0x12] = param1[0x12];
  iVar2 = param1[0x13];
  puVar1[0x13] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F938   WASM index 938  Address 0x8011b367 */

void unnamed_function_938(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_707(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F939   WASM index 939  Address 0x8011b378 */

undefined4 * unnamed_function_939(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  puVar3 = (undefined4 *)export::_Znwm(0x14);
  *puVar3 = *param1;
  iVar8 = param1[1];
  puVar3[1] = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  puVar3[4] = 0;
  *(undefined8 *)(puVar3 + 2) = 0;
  uVar5 = param1[3];
  if (uVar5 != 0) {
    if (0x1fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = (undefined4 *)param1[2];
    puVar4 = (undefined4 *)export::_Znwm(uVar5 * 8);
    puVar3[4] = uVar5;
    puVar3[2] = puVar4;
    uVar7 = uVar5 * 8 - 8;
    puVar1 = puVar4;
    puVar2 = puVar6;
    if ((uVar7 & 8) == 0) {
      *puVar4 = *puVar6;
      iVar8 = puVar6[1];
      puVar4[1] = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar1 = puVar4 + 2;
      puVar2 = puVar6 + 2;
    }
    if (uVar7 != 0) {
      do {
        *puVar1 = *puVar2;
        iVar8 = puVar2[1];
        puVar1[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar1[2] = puVar2[2];
        iVar8 = puVar2[3];
        puVar1[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar6 + uVar5 * 2);
    }
    puVar3[3] = (int)puVar1 - (int)puVar4 >> 3;
  }
  return puVar3;
}



/* F940   WASM index 940  Address 0x8011b4d6 */

void unnamed_function_940(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 8);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0xc) != 0) {
        iVar3 = *(int *)(param1 + 0xc) << 3;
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
        iVar3 = *(int *)(param1 + 8);
      }
      *(int *)(param1 + 0xc) = iVar1 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    piVar2 = *(int **)(param1 + 4);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F941   WASM index 941  Address 0x8011b5df */

undefined4 * unnamed_function_941(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[2] = param1[2];
  return puVar1;
}



/* F942   WASM index 942  Address 0x8011b61d */

void unnamed_function_942(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F943   WASM index 943  Address 0x8011b65f */

int * unnamed_function_943(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param2 == (undefined4 *)0x0) {
    return (int *)0;
  }
  piVar1 = (int *)export::_Znwm(0x24);
  *piVar1 = 0;
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar1 + 4,param2[4],param2[5]);
  }
  else {
    piVar1[6] = param2[6];
    *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(param2 + 4);
  }
  piVar1[7] = param2[7];
  iVar3 = param2[8];
  piVar1[8] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar3 = unnamed_function_943(param1,(undefined4 *)*param2,param3);
  iVar2 = unnamed_function_943(param1,(undefined4 *)param2[1],param3);
  piVar1[1] = iVar2;
  *piVar1 = iVar3;
  *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(param2 + 3);
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar1;
  }
  return piVar1;
}



/* F944   WASM index 944  Address 0x8011b72d */

int * unnamed_function_944(undefined4 param1,int *param2,int *param3,undefined4 param4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *param2_00;
  undefined4 uStack_4;
  
  if (param3 == (int *)0x0) {
    uStack_4 = param1;
    unnamed_function_947(&uStack_4,param2);
    param2 = (int *)0x0;
  }
  else {
    piVar3 = param2 + 4;
    piVar4 = param3 + 4;
    if (piVar3 != piVar4) {
      iVar1 = (int)*(char *)((int)param3 + 0x1b);
      if (*(char *)((int)param2 + 0x1b) < '\0') {
        param2_00 = (int *)*piVar4;
        if (-1 < iVar1) {
          param2_00 = piVar4;
        }
        iVar2 = param3[5];
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (piVar3,param2_00,iVar2);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar3,*piVar4,param3[5]);
      }
      else {
        param2[6] = param3[6];
        *(undefined8 *)piVar3 = *(undefined8 *)piVar4;
      }
    }
    iVar1 = param3[7];
    iVar2 = param3[8];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    param2[7] = iVar1;
    piVar3 = (int *)param2[8];
    param2[8] = iVar2;
    if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(char *)(param2 + 3) = (char)param3[3];
    iVar1 = *param3;
    if (*param2 == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_943(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        *param2 = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_944(param1,(int *)*param2,(int *)iVar1,param4);
      *param2 = iVar1;
    }
    iVar1 = param3[1];
    if (param2[1] == 0) {
      if (iVar1 != 0) {
        iVar1 = unnamed_function_943(param4,iVar1,param4);
        *(int **)(iVar1 + 8) = param2;
        param2[1] = iVar1;
      }
    }
    else {
      iVar1 = unnamed_function_944(param1,(int *)param2[1],(int *)iVar1,param4);
      param2[1] = iVar1;
    }
  }
  return param2;
}



/* F945   WASM index 945  Address 0x8011b8e8 */

void unnamed_function_945(undefined4 *param1,int *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *param1_00;
  uint uVar8;
  uint uVar9;
  
  puVar4 = (undefined8 *)*param3;
  piVar6 = (int *)param2[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = param2 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar8 = (uint)*(char *)((int)puVar4 + 0xb);
    uVar7 = *(uint *)((int)puVar4 + 4);
    if (-1 < (int)uVar8) {
      uVar7 = uVar8;
    }
    param1_00 = *(undefined8 **)puVar4;
    if (-1 < (int)uVar8) {
      param1_00 = puVar4;
    }
    do {
      while( true ) {
        piVar1 = piVar6;
        uVar8 = (uint)*(char *)((int)piVar1 + 0x1b);
        piVar6 = (int *)piVar1[4];
        if (-1 < (int)uVar8) {
          piVar6 = piVar1 + 4;
        }
        uVar9 = piVar1[5];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
        if (uVar7 <= uVar9) {
          uVar8 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar8);
        if (iVar3 != 0) break;
        if (uVar9 == uVar7) {
          uVar5 = 0;
          goto code_r0x8011ba24;
        }
        if (uVar9 <= uVar7) goto code_r0x8011b991;
code_r0x8011b9a4:
        piVar6 = (int *)*piVar1;
        piVar2 = piVar1;
        if ((int *)*piVar1 == (int *)0x0) goto code_r0x8011b9b3;
      }
      if (iVar3 < 0) goto code_r0x8011b9a4;
code_r0x8011b991:
      piVar6 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
    piVar2 = piVar1 + 1;
  }
code_r0x8011b9b3:
  piVar6 = (int *)export::_Znwm(0x24);
  piVar6[6] = *(int *)(puVar4 + 1);
  *(undefined8 *)(piVar6 + 4) = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  piVar6[0] = 0;
  piVar6[1] = 0;
  *piVar2 = (int)piVar6;
  piVar6[7] = 0;
  piVar6[8] = 0;
  piVar6[2] = (int)piVar1;
  if (*(int *)*param2 != 0) {
    *param2 = *(int *)*param2;
  }
  unnamed_function_395(param2[1],piVar6);
  param2[2] = param2[2] + 1;
  uVar5 = 1;
  piVar1 = piVar6;
code_r0x8011ba24:
  *(undefined1 *)(param1 + 1) = uVar5;
  *param1 = piVar1;
  return;
}



/* F946   WASM index 946  Address 0x8011ba31 */

void unnamed_function_946(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iStack_4;
  
  uVar9 = 0;
  param1_00 = (int *)*param2;
  iVar4 = *param3;
  iStack_4 = iVar4;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar10 = piVar2[1];
        if (uVar1 == uVar10) {
          if (piVar2[2] == iVar4) {
            uVar3 = 0;
            goto code_r0x8011bce8;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x14);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[2] = *(int *)*param4;
  piVar2[3] = 0;
  piVar2[4] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x8011bc4b;
  uVar9 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar9) {
code_r0x8011bc0f:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar10 = popcnt(uVar5), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar4 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar5) goto code_r0x8011bc0f;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x8011bc4b:
  iVar4 = *param1_00;
  puVar7 = (undefined4 *)(iVar4 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar5 - 1 & uVar9;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar4 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8011bce8:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F947   WASM index 947  Address 0x8011bcfc */

void unnamed_function_947(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_947(param1,(undefined4 *)*param2);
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



/* F948   WASM index 948  Address 0x8011bd90 */

void unnamed_function_948(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0xbc);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0xc0) != 0) {
      iVar3 = *(int *)(param1 + 0xc0) << 3;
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
      iVar3 = *(int *)(param1 + 0xbc);
    }
    *(int *)(param1 + 0xc0) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(int *)(param1 + 0xb0) != 0) {
    *(undefined4 *)(param1 + 0xb4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xb0));
  }
  if (*(int *)(param1 + 0xa4) != 0) {
    *(undefined4 *)(param1 + 0xa8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xa4));
  }
  piVar2 = *(int **)(param1 + 0xa0);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F949   WASM index 949  Address 0x8011bed9 */

void unnamed_function_949(int *param1,int param2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_4;
  
  if ((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar2 = *param1;
    piVar3 = *(int **)(param2 + 0x388);
    piVar4 = piVar3 + *(int *)(param2 + 0x38c) * 2;
    do {
      iVar5 = *piVar3;
      if (((iVar5 != 0) && (uVar6 = *(uint *)(iVar2 + 0x3f8), uVar6 != 0)) &&
         (*(int *)(iVar2 + 0x400) != 0)) {
        iStack_4 = iVar5;
        uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
        uVar9 = uVar1 & uVar6 - 1;
        uVar11 = popcnt(uVar6);
        if ((1 < uVar11) && (uVar9 = uVar1, uVar6 <= uVar1)) {
          uVar9 = uVar1 % uVar6;
        }
        piVar7 = *(int **)(*(int *)(iVar2 + 0x3f4) + uVar9 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          do {
            uVar10 = piVar7[1];
            if (uVar1 == uVar10) {
              if (piVar7[2] == iVar5) {
                iVar5 = piVar7[3];
                iVar8 = piVar7[4];
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                }
                *piVar3 = iVar5;
                piVar7 = (int *)piVar3[1];
                piVar3[1] = iVar8;
                if ((piVar7 != (int *)0x0) &&
                   (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar5 = piVar7[2];
                  if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                break;
              }
            }
            else {
              if (1 < uVar11) {
                if (uVar6 <= uVar10) {
                  uVar10 = uVar10 % uVar6;
                }
              }
              else {
                uVar10 = uVar10 & uVar6 - 1;
              }
              if (uVar10 != uVar9) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar4);
  }
  return;
}



/* F950   WASM index 950  Address 0x8011c087 */

void unnamed_function_950(int param1)

{
  unnamed_function_951(param1 + 0x10);
  return;
}



/* F951   WASM index 951  Address 0x8011c093 */

void unnamed_function_951(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = param1 + 0x7c;
  unnamed_function_952(&iStack_4,*(undefined4 *)(param1 + 0x80));
  iVar1 = *(int *)(param1 + 0x6c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x70) != 0) {
      iVar3 = *(int *)(param1 + 0x70) * 0x18;
      do {
        if (*(char *)(iVar3 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x18));
        }
        iVar3 = iVar3 + -0x18;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x6c);
    }
    *(int *)(param1 + 0x70) = (iVar1 - iVar3) / 0x18;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x54);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x44);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x34);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x2c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)*(int *)(param1 + 0x1c);
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(uint *)(piVar2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(piVar2[8] + 4) * 4))(piVar2[5]);
    }
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x14);
  *(undefined4 *)(param1 + 0x14) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  unnamed_function_154(param1);
  return;
}



/* F952   WASM index 952  Address 0x8011c3a0 */

void unnamed_function_952(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_952(param1,(undefined4 *)*param2);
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



/* F953   WASM index 953  Address 0x8011c41f */

void unnamed_function_953(undefined8 *param1,int *param2,int param3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  longlong *plVar5;
  int *piVar6;
  int *piVar7;
  longlong *plVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  
  bVar1 = false;
  uVar16 = (uint)*(char *)((int)param2 + 0xb);
  piVar7 = (int *)*param2;
  if (-1 < (int)uVar16) {
    piVar7 = param2;
  }
  uVar10 = param2[1];
  if (-1 < (int)uVar16) {
    uVar10 = uVar16;
  }
  plVar8 = (longlong *)((int)piVar7 + uVar10);
  uVar16 = uVar10;
  piVar6 = piVar7;
  if (4 < (int)uVar10) {
    while (plVar5 = (longlong *)unnamed_function_14742(piVar6,0x77,uVar16 - 4),
          plVar5 != (longlong *)0x0) {
      if ((int)*plVar5 == 0x6e756f77 && *(char *)((int)plVar5 + 4) == 'd') {
        if ((plVar5 != plVar8) && ((int)plVar5 - (int)piVar7 != -1)) goto code_r0x8011c52d;
        break;
      }
      piVar6 = (int *)((int)plVar5 + 1);
      uVar16 = (int)plVar8 - (int)piVar6;
      if ((int)uVar16 < 5) break;
    }
    uVar16 = uVar10;
    piVar6 = piVar7;
    if (9 < (int)uVar10) {
      while (plVar5 = (longlong *)unnamed_function_14742(piVar6,100,uVar16 - 9),
            plVar5 != (longlong *)0x0) {
        if (*plVar5 == 0x7070756567646f64 && (short)plVar5[1] == 0x7265) {
          if ((plVar5 != plVar8) && ((int)plVar5 - (int)piVar7 != -1)) {
code_r0x8011c52d:
            *(undefined1 *)param1 = 0;
            *(undefined1 *)((int)param1 + 0xb) = 0;
            return;
          }
          break;
        }
        piVar6 = (int *)((int)plVar5 + 1);
        uVar16 = (int)plVar8 - (int)piVar6;
        if ((int)uVar16 < 10) break;
      }
    }
  }
  plVar5 = (longlong *)export::_Znwm(0x10);
  *(undefined1 *)((int)plVar5 + 0xb) = 0;
  *(undefined4 *)((int)plVar5 + 7) = uRam0013974d;
  *plVar5 = CONCAT17((undefined1)uRam0013974d,uRam00139746);
  if (uVar10 < 0xb) {
    unnamed_function_14769(plVar5);
  }
  else {
    lVar12 = *(longlong *)((int)plVar8 + -0xb);
    lVar13 = *(longlong *)((int)plVar5 + 3);
    lVar14 = plVar8[-1];
    lVar15 = *plVar5;
    unnamed_function_14769(plVar5);
    if (lVar12 == lVar15 && lVar13 == lVar14) {
      *(undefined1 *)param1 = 0;
      *(undefined1 *)((int)param1 + 0xb) = 0;
      return;
    }
  }
  cVar4 = *(char *)((int)param2 + 0xb);
  iVar17 = (int)cVar4;
  piVar7 = (int *)*param2;
  if (-1 < iVar17) {
    piVar7 = param2;
  }
  iVar11 = param2[1];
  if (-1 < iVar17) {
    iVar11 = iVar17;
  }
  piVar9 = (int *)((int)piVar7 + iVar11);
  piVar6 = piVar7;
  iVar17 = iVar11;
  while ((piVar2 = piVar7, iVar3 = iVar11, 2 < iVar17 &&
         (piVar6 = (int *)unnamed_function_14742(piVar6,0x72,iVar17 + -2), piVar6 != (int *)0x0))) {
    if ((short)*piVar6 == 0x7572 && *(char *)((int)piVar6 + 2) == 'n') {
      uVar16 = 0xffffffff;
      if (piVar6 != piVar9) {
        uVar16 = (int)piVar6 - (int)piVar7;
      }
      goto joined_r0x8011c653;
    }
    piVar6 = (int *)((int)piVar6 + 1);
    iVar17 = (int)piVar9 - (int)piVar6;
  }
  uVar16 = 0xffffffff;
joined_r0x8011c653:
  do {
    if ((iVar3 < 5) ||
       (piVar6 = (int *)unnamed_function_14742(piVar2,0x73,iVar3 + -4), piVar6 == (int *)0x0))
    goto code_r0x8011c6b0;
    if (*piVar6 == 0x6e617473 && (char)piVar6[1] == 'd') break;
    piVar2 = (int *)((int)piVar6 + 1);
    iVar3 = (int)piVar9 - ((int)piVar6 + 1);
  } while( true );
  if (piVar6 != piVar9) {
    uVar10 = (int)piVar6 - (int)piVar7;
    goto code_r0x8011c6b3;
  }
code_r0x8011c6b0:
  uVar10 = 0xffffffff;
code_r0x8011c6b3:
  iVar17 = iVar11;
  piVar6 = piVar7;
  if (4 < iVar11) {
    while (piVar6 = (int *)unnamed_function_14742(piVar6,0x75,iVar17 + -4), piVar6 != (int *)0x0) {
      if (*piVar6 == 0x65707075 && (char)piVar6[1] == 'r') {
        if ((piVar6 != piVar9) && ((int)piVar6 - (int)piVar7 != -1)) {
          piVar6 = piVar7;
          bVar1 = true;
          if (iVar11 != 5) goto code_r0x8011c72e;
          goto code_r0x8011c77e;
        }
        break;
      }
      piVar6 = (int *)((int)piVar6 + 1);
      iVar17 = (int)piVar9 - (int)piVar6;
      if (iVar17 < 5) break;
    }
  }
  goto code_r0x8011c78e;
  while( true ) {
    if (*piVar6 == 0x61747461 && (short)piVar6[1] == 0x6b63) {
      bVar1 = piVar6 == piVar9;
      piVar9 = piVar6;
      break;
    }
    piVar6 = (int *)((int)piVar6 + 1);
    iVar11 = (int)piVar9 - (int)piVar6;
    bVar1 = true;
    if (iVar11 < 6) break;
code_r0x8011c72e:
    piVar6 = (int *)unnamed_function_14742(piVar6,0x61,iVar11 + -5);
    bVar1 = true;
    if (piVar6 == (int *)0x0) break;
  }
code_r0x8011c77e:
  bVar1 = (bool)(bVar1 | (int)piVar9 - (int)piVar7 == -1);
code_r0x8011c78e:
  if (((uVar10 & uVar16) != 0xffffffff) || (bVar1)) {
    if ((param3 != 2) && (uVar10 != 0xffffffff)) {
      iVar17 = unnamed_function_959(param2,0x13b89e);
      if (iVar17 != 0) {
        unnamed_function_547(param1,0x174302);
        return;
      }
      cVar4 = *(char *)((int)param2 + 0xb);
    }
    if (((cVar4 < '\0') && (param2[1] == 0xb)) &&
       (*(longlong *)*param2 == 0x6174736b63697473 &&
        *(longlong *)(*param2 + 3) == 0x31646e6174736b63)) {
      unnamed_function_547(param1,0x166bd4);
    }
    else {
      iVar17 = unnamed_function_677(param2,0x1667ac);
      if (iVar17 == 0) {
        iVar17 = unnamed_function_677(param2,0x1663b6);
        if (iVar17 == 0) {
          iVar17 = unnamed_function_677(param2,0x166229);
          if (iVar17 == 0) {
            if (*(char *)((int)param2 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (param1,*param2,param2[1]);
            }
            else {
              *(int *)(param1 + 1) = param2[2];
              *param1 = *(undefined8 *)param2;
            }
          }
          else {
            unnamed_function_547(param1,0x1667b1);
          }
        }
        else {
          unnamed_function_547(param1,0x1663bb);
        }
      }
      else {
        unnamed_function_547(param1,0x1667b1);
      }
    }
  }
  else {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  return;
}



/* F954   WASM index 954  Address 0x8011c8bb */

void unnamed_function_954(int *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  int param4;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  uint param5;
  undefined1 auStack_30 [7];
  undefined1 uStack_29;
  undefined8 uStack_28;
  undefined1 auStack_20 [4];
  undefined8 uStack_1c;
  undefined4 uStack_14;
  short sStack_c;
  char cStack_a;
  
  if (*param1 == 0) {
    return;
  }
  cVar1 = param2[0xb];
  pcVar8 = *(char **)param2;
  if (-1 < cVar1) {
    pcVar8 = param2;
  }
  uVar9 = *(uint *)(param2 + 4);
  if (-1 < cVar1) {
    uVar9 = CONCAT22(cVar1 >> 7,(short)cVar1);
  }
  if (uVar9 < 6) {
code_r0x8011ca08:
    if (uVar9 < 3) {
      return;
    }
  }
  else {
    pcVar11 = pcVar8;
    do {
      for (; pcVar10 = pcVar11 + 5, *pcVar10 == '_'; pcVar11 = pcVar11 + -1) {
        if ((((pcVar11[4] == 'd') && (pcVar11[3] == 'r')) && (pcVar11[2] == 'a')) &&
           ((pcVar11[1] == 'o' && (*pcVar11 == 'b')))) {
          if ((pcVar11 != pcVar8 + 6) && (pcVar11 == pcVar8)) {
            return;
          }
          goto code_r0x8011c99f;
        }
        if (pcVar10 == pcVar8 + 5) goto code_r0x8011c99f;
      }
      pcVar11 = pcVar11 + -1;
    } while (pcVar10 != pcVar8 + 5);
code_r0x8011c99f:
    auStack_30._4_3_ = uRam00175c94;
    auStack_30._0_4_ = iRam00175c90;
    if (uVar9 == 6) goto code_r0x8011ca08;
    if (*(int *)(pcVar8 + (uVar9 - 7)) == iRam00175c90 &&
        *(int *)(pcVar8 + (uVar9 - 4)) == auStack_30._3_4_) {
      iVar12 = 0x175c80;
      goto code_r0x8011ca54;
    }
  }
  cStack_a = cRam0013975a;
  sStack_c = sRam00139758;
  if (*(short *)(pcVar8 + (uVar9 - 3)) != sRam00139758 || pcVar8[uVar9 - 1] != cRam0013975a) {
    return;
  }
  iVar12 = 0x175c70;
code_r0x8011ca54:
  iVar6 = 0;
  bVar5 = true;
  do {
    bVar2 = bVar5;
    _auStack_20 = ZEXT216(0);
    uStack_28 = 0;
    _auStack_30 = FLOOR(*(double *)*param1 * *(double *)(iVar12 + iVar6 * 8) * 30.0 + 0.5) / 30.0;
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_28,0x131d82);
    auVar3 = _auStack_20;
    if (uStack_14._3_1_ < '\0') {
      uStack_1c._4_4_ = 8;
      auVar4 = _auStack_20;
      uStack_1c._0_4_ = auVar3._4_4_;
      puVar7 = (undefined8 *)uStack_1c;
      _auStack_20 = auVar4;
    }
    else {
      uStack_14._3_1_ = 8;
      puVar7 = (undefined8 *)(auStack_20 + 4);
    }
    *(undefined1 *)(puVar7 + 1) = 0;
    *puVar7 = 0x70657473746f6f66;
    iVar6 = *param1;
    if (*(int *)(iVar6 + 0x30) == *(int *)(iVar6 + 0x34)) {
      puVar7 = (undefined8 *)unnamed_function_960(iVar6 + 0x2c,auStack_30);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x30) * 0x20);
      *puVar7 = _auStack_30;
      if (auStack_20[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar7 + 1,(undefined4)uStack_28,uStack_28._4_4_);
      }
      else {
        *(undefined1 (*) [4])(puVar7 + 2) = auStack_20;
        puVar7[1] = uStack_28;
      }
      if (uStack_14._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar7 + 0x14),(undefined8 *)uStack_1c,uStack_1c._4_4_);
        puVar7 = puVar7 + 4;
      }
      else {
        *(undefined4 *)((int)puVar7 + 0x1c) = uStack_14;
        *(undefined8 *)((int)puVar7 + 0x14) = uStack_1c;
        puVar7 = puVar7 + 4;
      }
    }
    *(int *)(iVar6 + 0x30) = (int)puVar7 - *(int *)(iVar6 + 0x2c) >> 5;
    if (uStack_14._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_1c);
    }
    if (auStack_20[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_28);
    }
    iVar6 = 1;
    bVar5 = false;
  } while (bVar2);
  iVar12 = *(int *)(*param1 + 0x2c);
  uVar9 = *(uint *)(*param1 + 0x30);
  iVar6 = iVar12 + uVar9 * 0x20;
  param5 = uVar9;
  if (0 < (int)uVar9) {
    do {
      param4 = export::_ZnwmRKSt9nothrow_t(param5 << 5,0x1d7f6e);
      if (param4 != 0) {
        unnamed_function_961(iVar12,iVar6,uVar9,param4,param5);
        unnamed_function_14769(param4);
        return;
      }
      param5 = param5 >> 1;
    } while (param5 != 0);
  }
  unnamed_function_961(iVar12,iVar6,uVar9,0,0);
  return;
}



/* F955   WASM index 955  Address 0x8011cc93 */

void unnamed_function_955(undefined4 *param1)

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
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined4 *)((int)puVar6 + 0x14) = *(undefined4 *)((int)puVar4 + 0x14);
  *(undefined8 *)((int)puVar6 + 0xc) = *(undefined8 *)((int)puVar4 + 0xc);
  *(undefined8 *)((int)puVar4 + 0xc) = 0;
  *(undefined4 *)((int)puVar4 + 0x14) = 0;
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



/* F956   WASM index 956  Address 0x8011cdb3 */

void unnamed_function_956(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *param2_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_38;
  int *piStack_34;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  piVar4 = (int *)piVar2[1];
  iVar5 = iVar3;
  if (piVar4 != (int *)0x0) {
    piVar4[2] = piVar4[2] + 1;
    iVar5 = *piVar2;
  }
  param1_00 = unnamed_function_984(piVar2[7],*(undefined8 *)(iVar5 + 0x60));
  iVar5 = *(int *)piVar2[5];
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = unnamed_function_984(iVar5,*(undefined8 *)(iVar5 + 8));
  }
  if (piVar2[3] != 0) {
    param2_00 = (int *)piVar2[2];
    piVar6 = param2_00 + piVar2[3] * 3;
    do {
      if (*(int *)(*piVar2 + 0x2c) == 0) break;
      uStack_18 = 0;
      uStack_20 = 0;
      iVar7 = piVar2[0xc];
      if (iVar7 != 0) {
        iVar8 = piVar2[0xb];
        iVar11 = 0;
        do {
          piVar9 = (int *)(iVar11 + iVar8);
          iVar13 = (int)*(char *)((int)piVar9 + 0xb);
          iVar1 = piVar9[1];
          if (-1 < iVar13) {
            iVar1 = iVar13;
          }
          iVar16 = (int)*(char *)((int)param2_00 + 0xb);
          iVar14 = param2_00[1];
          if (-1 < iVar16) {
            iVar14 = iVar16;
          }
          if (iVar1 == iVar14) {
            piVar10 = (int *)*piVar9;
            if (-1 < iVar13) {
              piVar10 = piVar9;
            }
            piVar15 = (int *)*param2_00;
            if (-1 < iVar16) {
              piVar15 = param2_00;
            }
            iVar1 = unnamed_function_14743(piVar10,piVar15,iVar1);
            if (iVar1 == 0) {
              piVar10 = piVar9 + 3;
              if (piVar10 != (int *)&uStack_20) {
                iVar1 = (int)*(char *)((int)piVar9 + 0x17);
                if (uStack_18 < 0) {
                  piVar15 = (int *)*piVar10;
                  if (-1 < iVar1) {
                    piVar15 = piVar10;
                  }
                  iVar13 = piVar9[4];
                  if (-1 < iVar1) {
                    iVar13 = iVar1;
                  }
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                            (&uStack_20,piVar15,iVar13);
                }
                else if (iVar1 < 0) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                            (&uStack_20,*piVar10,piVar9[4]);
                }
                else {
                  uStack_18 = piVar9[5];
                  uStack_20 = *(undefined8 *)piVar10;
                }
              }
            }
          }
          iVar11 = iVar11 + 0x18;
        } while (iVar7 * 0x18 != iVar11);
      }
      if (iVar5 == 0) {
code_r0x8011cf7c:
        iVar7 = unnamed_function_172(param1_00,param2_00);
        if (iVar7 != 0) goto code_r0x8011cf87;
      }
      else {
        iVar7 = uStack_20._4_4_;
        if (-1 < uStack_18._3_1_) {
          iVar7 = (int)uStack_18._3_1_;
        }
        if ((iVar7 == 0) || (iVar7 = unnamed_function_172(iVar5,&uStack_20), iVar7 == 0))
        goto code_r0x8011cf7c;
code_r0x8011cf87:
        if (piVar4 != (int *)0x0) {
          piVar4[2] = piVar4[2] + 1;
        }
        iStack_38 = iVar3;
        piStack_34 = piVar4;
        if (*(char *)((int)param2_00 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,*param2_00,param2_00[1]);
        }
        else {
          iStack_40 = param2_00[2];
          uStack_48 = *(undefined8 *)param2_00;
        }
        iStack_50 = piVar2[5];
        iStack_4c = piVar2[6];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        iStack_58 = piVar2[7];
        iStack_54 = piVar2[8];
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        if (uStack_18 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,(int)uStack_20,uStack_20._4_4_);
        }
        else {
          iStack_60 = uStack_18;
          uStack_68 = uStack_20;
        }
        uStack_70 = CONCAT44(piStack_34,iStack_38);
        uStack_78 = CONCAT44(iStack_4c,iStack_50);
        uStack_80 = CONCAT44(iStack_54,iStack_58);
        unnamed_function_967(auStack_30,&uStack_70,&uStack_48,&uStack_78,&uStack_80,&uStack_68);
        iStack_4 = *(int *)(*piVar2 + 0x2c) + 0x14;
        piStack_10 = param2_00;
        unnamed_function_968(aiStack_c,&iStack_4,param2_00,&piStack_10);
        iVar7 = aiStack_c[0];
        *(undefined4 *)(aiStack_c[0] + 0x1c) = 0;
        iVar11 = *(int *)(aiStack_c[0] + 0x20);
        *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1743cc;
        uVar12 = *(uint *)(iVar11 + 4);
        if (uVar12 != 0) {
          (**(code **)((ulonglong)uVar12 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
        }
        *(undefined1 (*) [16])(iVar7 + 0x14) = auStack_30;
        if (iStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        if (iStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
      }
      if (uStack_18 < 0) {
        unnamed_function_14769((int)uStack_20);
      }
      param2_00 = param2_00 + 3;
    } while (param2_00 != piVar6);
  }
  unnamed_function_192(piVar2 + 9);
  if ((piVar4 != (int *)0x0) &&
     ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return;
}



/* F957   WASM index 957  Address 0x8011d1a4 */

int unnamed_function_957(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar3 = *(int *)(param1 + 0x3c) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  iStack_4 = param1 + 0x2c;
  unnamed_function_958(&iStack_4);
  piVar2 = *(int **)(param1 + 0x28);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x20);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x18);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar1 = *(int *)(param1 + 8);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0xc) != 0) {
      iVar3 = *(int *)(param1 + 0xc) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 8);
    }
    *(int *)(param1 + 0xc) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F958   WASM index 958  Address 0x8011d400 */

void unnamed_function_958(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    iVar6 = iVar3;
    iVar1 = iVar3;
    if (piVar2[1] != 0) {
      iVar4 = piVar2[1] * 0x18;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
        }
        if (*(char *)(iVar5 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x18));
        }
        iVar6 = iVar6 + -0x18;
        iVar1 = iVar1 + 0x18;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x18;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F959   WASM index 959  Address 0x8011d4c2 */

int unnamed_function_959(undefined4 *param1,int param2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  
  uVar9 = (uint)*(char *)((int)param1 + 0xb);
  puVar5 = (undefined4 *)*param1;
  if (-1 < (int)uVar9) {
    puVar5 = param1;
  }
  uVar7 = param1[1];
  if (-1 < (int)uVar9) {
    uVar7 = uVar9;
  }
  uVar4 = unnamed_function_14745(param2);
  uVar9 = uVar4;
  if (uVar7 <= uVar4) {
    uVar9 = uVar7;
  }
  pcVar6 = (char *)((int)puVar5 + uVar9);
  pcVar2 = pcVar6;
  if (((uVar4 != 0) && ((int)uVar4 <= (int)uVar9)) && (uVar7 = uVar4 - 1, uVar7 != uVar9)) {
    pcVar3 = pcVar6;
    do {
      while (pcVar8 = pcVar3 + -1, *(char *)(param2 + uVar7) == *pcVar8) {
        if (uVar7 == 0) {
code_r0x8011d5a6:
          pcVar2 = pcVar3 + -uVar4;
          goto code_r0x8011d5bd;
        }
        iVar1 = 0;
        while (pcVar3[iVar1 + -2] == *(char *)(iVar1 + param2 + uVar4 + -2)) {
          iVar1 = iVar1 + -1;
          if (1 - uVar4 == iVar1) goto code_r0x8011d5a6;
        }
        pcVar3 = pcVar8;
        if (pcVar8 == (char *)(uVar7 + (int)puVar5)) goto code_r0x8011d5bd;
      }
      pcVar3 = pcVar8;
    } while (pcVar8 != (char *)(uVar7 + (int)puVar5));
  }
code_r0x8011d5bd:
  iVar1 = -1;
  if (pcVar2 != pcVar6) {
    iVar1 = (int)pcVar2 - (int)puVar5;
  }
  if (uVar4 == 0) {
    iVar1 = (int)pcVar2 - (int)puVar5;
  }
  return iVar1;
}



/* F960   WASM index 960  Address 0x8011d5d4 */

undefined8 * unnamed_function_960(int param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  int iStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar4 = *(int *)(param1 + 4);
  uVar5 = iVar4 + 1;
  if (0x7ffffff < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = *(uint *)(param1 + 8) << 1;
  if (uVar7 <= uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = 0x7ffffff;
  if (*(uint *)(param1 + 8) < 0x3ffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 < 0x8000000) {
    iStack_10 = export::_Znwm(uVar5 << 5);
    puVar6 = (undefined8 *)(iStack_10 + iVar4 * 0x20);
    *puVar6 = *param2;
    puStack_c = puVar6;
    uStack_4 = uVar5;
    if (*(char *)((int)param2 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar6 + 1,*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
    }
    else {
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(param2 + 2);
      puVar6[1] = param2[1];
    }
    if (*(char *)((int)param2 + 0x1f) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar6 + 0x14),*(undefined4 *)((int)param2 + 0x14),
                 *(undefined4 *)(param2 + 3));
    }
    else {
      *(undefined4 *)((int)puVar6 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
      *(undefined8 *)((int)puVar6 + 0x14) = *(undefined8 *)((int)param2 + 0x14);
    }
    iStack_8 = 1;
    unnamed_function_962(&iStack_10,param1,param1 + 4,param1 + 8);
    iVar4 = iStack_8;
    puVar1 = puStack_c;
    if (iStack_8 != 0) {
      iVar8 = iStack_8 * 0x20;
      iVar3 = 0;
      puVar2 = puStack_c;
      do {
        if (*(char *)((int)puVar2 + iVar8 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar8 + -0xc));
        }
        if (*(char *)((int)puVar2 + iVar8 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(puVar2 + iVar4 * 4 + -3));
        }
        puVar2 = puVar2 + -4;
        iVar3 = iVar3 + 0x20;
      } while (iVar8 != iVar3);
    }
    iStack_8 = (int)puVar1 - (int)puStack_c >> 5;
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return puVar6 + 4;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F961   WASM index 961  Address 0x8011d7ac */

void unnamed_function_961(double *param1,double *param2,uint param3,double *param4,int param5)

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
                if (iVar2 == 0) goto code_r0x8011d95d;
                pdVar15 = (double *)(iVar2 + -0x20 + (int)param1);
                dVar18 = *pdVar15;
                iVar1 = iVar2 + -0x20;
              } while (dVar14 < dVar18);
              pdVar15 = pdVar15 + 4;
code_r0x8011d95d:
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
          unnamed_function_961(param1,pdVar15,param3_00,param4,param5);
          unnamed_function_961(pdVar15,param2,iVar10,param4,param5);
          unnamed_function_965(param1,pdVar15,param2,param3_00,iVar10,param4,param5);
        }
        else {
          unnamed_function_964(param1,pdVar15,param3_00,param4);
          param4_00 = param4 + param3_00 * 4;
          unnamed_function_964(pdVar15,param2,iVar10,param4_00);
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
              goto code_r0x8011ddfd;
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
code_r0x8011ddfd:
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



/* F962   WASM index 962  Address 0x8011de68 */

void unnamed_function_962(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = param1[1];
  iVar8 = *param3;
  puVar4 = (undefined8 *)(iVar3 + iVar8 * -0x20);
  if (iVar8 != 0) {
    puVar5 = (undefined8 *)*param2;
    uVar6 = iVar8 * 0x20 - 0x20;
    puVar1 = puVar4;
    puVar2 = puVar5;
    if ((uVar6 & 0x20) == 0) {
      *puVar4 = *puVar5;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
      puVar4[1] = puVar5[1];
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[1] = 0;
      *(undefined4 *)((int)puVar4 + 0x1c) = *(undefined4 *)((int)puVar5 + 0x1c);
      *(undefined8 *)((int)puVar4 + 0x14) = *(undefined8 *)((int)puVar5 + 0x14);
      *(undefined8 *)((int)puVar5 + 0x14) = 0;
      *(undefined4 *)((int)puVar5 + 0x1c) = 0;
      puVar1 = puVar4 + 4;
      puVar2 = puVar5 + 4;
    }
    if (uVar6 != 0) {
      do {
        *puVar1 = *puVar2;
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar2 + 2);
        puVar1[1] = puVar2[1];
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)puVar2 + 0x1c);
        *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)puVar2 + 0x14);
        *(undefined4 *)((int)puVar2 + 0x1c) = 0;
        *(undefined8 *)((int)puVar2 + 0x14) = 0;
        puVar1[4] = puVar2[4];
        *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(puVar2 + 6);
        puVar1[5] = puVar2[5];
        puVar2[5] = 0;
        *(undefined4 *)(puVar2 + 6) = 0;
        *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)puVar2 + 0x3c);
        *(undefined8 *)((int)puVar1 + 0x34) = *(undefined8 *)((int)puVar2 + 0x34);
        *(undefined8 *)((int)puVar2 + 0x34) = 0;
        *(undefined4 *)((int)puVar2 + 0x3c) = 0;
        puVar1 = puVar1 + 8;
        puVar2 = puVar2 + 8;
      } while (puVar2 != puVar5 + iVar8 * 4);
    }
    iVar3 = 0;
    do {
      if (*(char *)((int)puVar5 + iVar3 + 0x1f) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar3 + 0x14));
      }
      if (*(char *)((int)puVar5 + iVar3 + 0x13) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar3 + 8));
      }
      iVar3 = iVar3 + 0x20;
    } while (iVar8 * 0x20 != iVar3);
    iVar3 = param1[1];
  }
  param1[2] = (iVar3 + param1[2] * 0x20) - (int)puVar4 >> 5;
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



/* F963   WASM index 963  Address 0x8011e0d3 */

void unnamed_function_963(int *param1,int *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  puVar1 = (undefined8 *)*param1;
  uVar2 = *(undefined4 *)((int)puVar1 + 0xc);
  uVar3 = *(undefined4 *)(puVar1 + 1);
  puVar4 = (undefined8 *)*param2;
  puVar1[1] = 0;
  uVar5 = *(undefined4 *)(puVar1 + 2);
  *(undefined4 *)(puVar1 + 2) = 0;
  uVar6 = *(undefined4 *)((int)puVar1 + 0x14);
  uVar7 = *(undefined4 *)(puVar1 + 3);
  *(undefined8 *)((int)puVar1 + 0x14) = 0;
  uVar8 = *(undefined4 *)((int)puVar1 + 0x1c);
  *(undefined4 *)((int)puVar1 + 0x1c) = 0;
  uVar9 = *puVar1;
  *puVar1 = *puVar4;
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar4 + 2);
  puVar1[1] = puVar4[1];
  *(undefined1 *)((int)puVar4 + 0x13) = 0;
  *(undefined1 *)(puVar4 + 1) = 0;
  if (*(char *)((int)puVar1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)puVar1 + 0x14));
    *(undefined4 *)((int)puVar1 + 0x1c) = 0;
    *(undefined8 *)((int)puVar1 + 0x14) = 0;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)puVar4 + 0x1c);
  *(undefined8 *)((int)puVar1 + 0x14) = *(undefined8 *)((int)puVar4 + 0x14);
  *(undefined1 *)((int)puVar4 + 0x1f) = 0;
  *(undefined1 *)((int)puVar4 + 0x14) = 0;
  *puVar4 = uVar9;
  if (*(char *)((int)puVar4 + 0x13) < '\0') {
    unnamed_function_14769(*(undefined4 *)(puVar4 + 1));
    *(undefined4 *)(puVar4 + 2) = uVar5;
    *(undefined4 *)((int)puVar4 + 0xc) = uVar2;
    *(undefined4 *)(puVar4 + 1) = uVar3;
    if (*(char *)((int)puVar4 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)((int)puVar4 + 0x14));
    }
  }
  else {
    *(undefined4 *)(puVar4 + 2) = uVar5;
    *(undefined4 *)((int)puVar4 + 0xc) = uVar2;
    *(undefined4 *)(puVar4 + 1) = uVar3;
  }
  *(undefined4 *)((int)puVar4 + 0x1c) = uVar8;
  *(undefined4 *)(puVar4 + 3) = uVar7;
  *(undefined4 *)((int)puVar4 + 0x14) = uVar6;
  return;
}



/* F964   WASM index 964  Address 0x8011e22c */

void unnamed_function_964(double *param1,double *param2,uint param3,double *param4)

{
  double *pdVar1;
  undefined4 uVar2;
  double *pdVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
      param4[1] = param1[1];
      *(undefined4 *)(param1 + 2) = 0;
      param1[1] = 0.0;
      *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
      *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
      puVar5 = (undefined8 *)((int)param1 + 0x14);
    }
    else {
      if (param3 != 2) {
        if (8 < (int)param3) {
          param3_00 = param3 >> 1;
          pdVar9 = param1 + param3_00 * 4;
          unnamed_function_961(param1,pdVar9,param3_00,param4,param3_00);
          unnamed_function_961
                    (pdVar9,param2,param3 - param3_00,param4 + param3_00 * 4,param3 - param3_00);
          pdVar1 = pdVar9;
          do {
            if (param2 == pdVar1) {
              if (param1 == pdVar9) {
                return;
              }
              iVar6 = 0;
              do {
                puVar5 = (undefined8 *)((int)param4 + iVar6);
                puVar10 = (undefined8 *)((int)param1 + iVar6);
                *puVar5 = *puVar10;
                *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
                puVar5[1] = puVar10[1];
                puVar10[1] = 0;
                *(undefined4 *)(puVar10 + 2) = 0;
                *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
                *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
                *(undefined8 *)((int)puVar10 + 0x14) = 0;
                *(undefined4 *)((int)puVar10 + 0x1c) = 0;
                iVar6 = iVar6 + 0x20;
              } while ((double *)(puVar10 + 4) != pdVar9);
              return;
            }
            if (*pdVar1 < *param1) {
              *param4 = *pdVar1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(pdVar1 + 2);
              param4[1] = pdVar1[1];
              *(undefined4 *)(pdVar1 + 2) = 0;
              pdVar1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)pdVar1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)pdVar1 + 0x14);
              *(undefined8 *)((int)pdVar1 + 0x14) = 0;
              *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
              pdVar1 = pdVar1 + 4;
            }
            else {
              *param4 = *param1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
              param4[1] = param1[1];
              *(undefined4 *)(param1 + 2) = 0;
              param1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
              *(undefined8 *)((int)param1 + 0x14) = 0;
              *(undefined4 *)((int)param1 + 0x1c) = 0;
              param1 = param1 + 4;
            }
            param4 = param4 + 4;
          } while (param1 != pdVar9);
          if (param2 == pdVar1) {
            return;
          }
          iVar6 = 0;
          do {
            puVar5 = (undefined8 *)((int)param4 + iVar6);
            puVar10 = (undefined8 *)((int)pdVar1 + iVar6);
            *puVar5 = *puVar10;
            *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
            puVar5[1] = puVar10[1];
            puVar10[1] = 0;
            *(undefined4 *)(puVar10 + 2) = 0;
            *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
            *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
            *(undefined8 *)((int)puVar10 + 0x14) = 0;
            *(undefined4 *)((int)puVar10 + 0x1c) = 0;
            iVar6 = iVar6 + 0x20;
          } while ((double *)(puVar10 + 4) != param2);
          return;
        }
        if (param1 == param2) {
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        param1[1] = 0.0;
        *(undefined4 *)(param1 + 2) = 0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        pdVar1 = param4;
        do {
          pdVar9 = param1 + 4;
          if (pdVar9 == param2) {
            return;
          }
          if (param1[4] < *pdVar1) {
            pdVar1[4] = *pdVar1;
            dVar7 = pdVar1[1];
            pdVar1[1] = 0.0;
            pdVar1[5] = dVar7;
            uVar2 = *(undefined4 *)(pdVar1 + 2);
            *(undefined4 *)(pdVar1 + 2) = 0;
            *(undefined4 *)(pdVar1 + 6) = uVar2;
            uVar8 = *(undefined8 *)((int)pdVar1 + 0x14);
            *(undefined8 *)((int)pdVar1 + 0x14) = 0;
            *(undefined8 *)((int)pdVar1 + 0x34) = uVar8;
            uVar2 = *(undefined4 *)((int)pdVar1 + 0x1c);
            *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = uVar2;
            pdVar3 = param4;
            iVar4 = iVar6;
            if (pdVar1 != param4) {
              do {
                pdVar3 = (double *)((int)param4 + iVar4);
                if (pdVar3[-4] <= *pdVar9) break;
                *pdVar3 = pdVar3[-4];
                if (*(char *)((int)pdVar3 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
                }
                *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(pdVar3 + -2);
                pdVar3[1] = pdVar3[-3];
                *(undefined1 *)(pdVar3 + -3) = 0;
                *(undefined1 *)((int)param4 + iVar4 + -0xd) = 0;
                puVar5 = (undefined8 *)((int)param4 + iVar4 + 0x14);
                if (*(char *)((int)param4 + iVar4 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar5);
                }
                puVar10 = (undefined8 *)((int)param4 + iVar4 + -0xc);
                *(undefined4 *)((int)param4 + iVar4 + 0x1c) =
                     *(undefined4 *)((int)param4 + iVar4 + -4);
                *puVar5 = *puVar10;
                *(undefined1 *)((int)param4 + iVar4 + -1) = 0;
                *(undefined1 *)puVar10 = 0;
                iVar4 = iVar4 + -0x20;
                pdVar3 = param4;
              } while (iVar4 != 0);
            }
            *pdVar3 = *pdVar9;
            if (*(char *)((int)pdVar3 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
              *(undefined4 *)(pdVar3 + 2) = 0;
              pdVar3[1] = 0.0;
            }
            *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(param1 + 6);
            pdVar3[1] = param1[5];
            *(undefined1 *)((int)param1 + 0x33) = 0;
            *(undefined1 *)(param1 + 5) = 0;
            if (*(char *)((int)pdVar3 + 0x1f) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)pdVar3 + 0x14));
              *(undefined4 *)((int)pdVar3 + 0x1c) = 0;
              *(undefined8 *)((int)pdVar3 + 0x14) = 0;
            }
            *(undefined4 *)((int)pdVar3 + 0x1c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar3 + 0x14) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined1 *)((int)param1 + 0x3f) = 0;
            *(undefined1 *)((int)param1 + 0x34) = 0;
          }
          else {
            pdVar1[4] = param1[4];
            *(undefined4 *)(pdVar1 + 6) = *(undefined4 *)(param1 + 6);
            pdVar1[5] = param1[5];
            *(undefined4 *)(param1 + 6) = 0;
            param1[5] = 0.0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar1 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined8 *)((int)param1 + 0x34) = 0;
            *(undefined4 *)((int)param1 + 0x3c) = 0;
          }
          iVar6 = iVar6 + 0x20;
          param1 = pdVar9;
          pdVar1 = pdVar1 + 4;
        } while( true );
      }
      dVar7 = param2[-4];
      if (dVar7 < *param1) {
        *param4 = dVar7;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param2 + -2);
        param4[1] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param2 + -4) = 0;
        *(undefined8 *)((int)param2 + -0xc) = 0;
        param4[4] = *param1;
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param1 + 2);
        param4[5] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x34) = *(undefined8 *)((int)param1 + 0x14);
        puVar5 = (undefined8 *)((int)param1 + 0x14);
      }
      else {
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        param4[4] = param2[-4];
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param2 + -2);
        param4[5] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        puVar5 = (undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x34) = *puVar5;
      }
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
  }
  return;
}



/* F965   WASM index 965  Address 0x8011e94c */

void unnamed_function_965
               (double *param1,double *param2,double *param3,int param4,int param5,double *param6,
               int param7)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  double dVar11;
  double *pdVar12;
  double *pdVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  double dVar18;
  double *pdStack_8;
  double *pdStack_4;
  
  pdStack_4 = param1;
  pdStack_8 = param2;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar9 = 0;
    iVar8 = -param4;
    while (pdVar12 = (double *)((int)param1 + iVar9), *pdVar12 <= *param2) {
      iVar9 = iVar9 + 0x20;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    pdStack_4 = pdVar12;
    if (-iVar8 < param5) {
      iVar4 = param5 / 2;
      pdVar10 = param2 + iVar4 * 4;
      pdVar5 = pdVar12;
      if (param2 != pdVar12) {
        uVar6 = (int)param2 + (-iVar9 - (int)param1) >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = pdVar5[uVar15 * 4] <= *pdVar10;
          if (bVar2) {
            pdVar5 = pdVar5 + uVar15 * 4 + 4;
          }
          uVar14 = uVar6 + (uVar15 ^ 0xffffffff);
          uVar6 = uVar15;
          if (bVar2) {
            uVar6 = uVar14;
          }
        } while (uVar6 != 0);
      }
      param4 = (int)pdVar5 + (-iVar9 - (int)param1) >> 5;
    }
    else {
      if (iVar8 == -1) {
        pdStack_8 = param2;
        unnamed_function_963(&pdStack_4,&pdStack_8);
        return;
      }
      param4 = -iVar8 / 2;
      pdVar5 = (double *)((int)param1 + iVar9 + param4 * 0x20);
      pdVar10 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = *pdVar5 <= pdVar10[uVar15 * 4];
          pdVar13 = pdVar10 + uVar15 * 4 + 4;
          if (bVar2) {
            pdVar13 = pdVar10;
          }
          pdVar10 = pdVar13;
          uVar6 = uVar6 + (uVar15 ^ 0xffffffff);
          if (bVar2) {
            uVar6 = uVar15;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pdVar10 - (int)param2 >> 5;
    }
    pdVar13 = pdVar10;
    if ((param2 != pdVar5) && (pdVar13 = pdVar5, param2 != pdVar10)) {
      pdVar13 = (double *)unnamed_function_966(pdVar5,param2,pdVar10);
    }
    if (param4 + iVar4 < (param5 - (param4 + iVar4)) - iVar8) {
      unnamed_function_965(pdVar12,pdVar5,pdVar13,param4,iVar4,param6,param7);
      param1 = pdVar13;
      pdStack_4 = pdVar13;
      param2 = pdVar10;
      param4 = -(param4 + iVar8);
      param5 = param5 - iVar4;
    }
    else {
      unnamed_function_965(pdVar13,pdVar10,param3,-(param4 + iVar8),param5 - iVar4,param6,param7);
      param1 = pdVar12;
      param2 = pdVar5;
      param3 = pdVar13;
      param5 = iVar4;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param2 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param3);
    pdVar10 = (double *)((int)param6 + iVar8);
    pdVar12 = param3;
    pdStack_8 = param2;
    do {
      pdVar5 = pdVar12 + -4;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar7 = (undefined8 *)(iVar8 + (int)pdVar5);
          *puVar7 = *(undefined8 *)((int)pdVar10 + iVar8 + -0x20);
          puVar16 = puVar7 + 1;
          if (*(char *)((int)puVar7 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)(puVar7 + 2) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0x18);
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)((int)pdVar10 + iVar8 + -0x10);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -0xd) = 0;
          *(undefined1 *)puVar17 = 0;
          puVar16 = (undefined8 *)((int)puVar7 + 0x14);
          if (*(char *)((int)puVar7 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)((int)puVar7 + 0x1c) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0xc);
          *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)pdVar10 + iVar8 + -4);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -1) = 0;
          *(undefined1 *)puVar17 = 0;
          iVar8 = iVar8 + -0x20;
        } while (param6 != (double *)((int)pdVar10 + iVar8));
        break;
      }
      pdVar13 = pdVar12 + -3;
      dVar11 = pdVar10[-4];
      dVar18 = param2[-4];
      if (dVar11 < dVar18) {
        *pdVar5 = dVar18;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(param2 + -2);
        *pdVar13 = param2[-3];
        *(undefined1 *)((int)param2 + -0xd) = 0;
        *(undefined1 *)(param2 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2 + -4;
        pdVar13 = param2;
      }
      else {
        *pdVar5 = dVar11;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(pdVar10 + -2);
        *pdVar13 = pdVar10[-3];
        *(undefined1 *)((int)pdVar10 + -0xd) = 0;
        *(undefined1 *)(pdVar10 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2;
        pdVar13 = pdVar10;
        pdVar10 = pdVar10 + -4;
        pdVar12 = param3;
      }
      param2 = pdVar3;
      puVar7 = (undefined8 *)((int)pdVar12 + -0xc);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar7);
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
      }
      param3 = param3 + -4;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)pdVar13 + -4);
      *puVar7 = *(undefined8 *)((int)pdVar13 + -0xc);
      *(undefined1 *)((int)pdVar13 + -1) = 0;
      *(undefined1 *)((int)pdVar13 + -0xc) = 0;
      pdVar12 = pdVar5;
    } while (param6 != pdVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param1 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param2);
    pdVar12 = param6;
    pdStack_8 = param2;
    do {
      if (param2 == param3) {
        iVar4 = 0;
        do {
          pdVar10 = (double *)((int)param1 + iVar4);
          pdVar13 = (double *)(iVar4 + (int)pdVar12);
          *pdVar10 = *pdVar13;
          pdVar5 = pdVar10 + 1;
          if (*(char *)((int)pdVar10 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar5);
            *(undefined4 *)(pdVar10 + 2) = 0;
            *pdVar5 = 0.0;
          }
          *(undefined4 *)(pdVar10 + 2) = *(undefined4 *)(pdVar13 + 2);
          *pdVar5 = pdVar13[1];
          *(undefined1 *)((int)pdVar13 + 0x13) = 0;
          *(undefined1 *)(pdVar13 + 1) = 0;
          puVar7 = (undefined8 *)((int)pdVar10 + 0x14);
          if (*(char *)((int)pdVar10 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
            *(undefined4 *)((int)pdVar10 + 0x1c) = 0;
            *puVar7 = 0;
          }
          *(undefined4 *)((int)pdVar10 + 0x1c) = *(undefined4 *)((int)pdVar13 + 0x1c);
          *puVar7 = *(undefined8 *)((int)pdVar13 + 0x14);
          *(undefined1 *)((int)pdVar13 + 0x1f) = 0;
          *(undefined1 *)((int)pdVar13 + 0x14) = 0;
          iVar4 = iVar4 + 0x20;
        } while ((double *)((int)param6 + iVar8) + -4 != pdVar13);
        break;
      }
      pdVar10 = param1 + 1;
      if (*param2 < *pdVar12) {
        *param1 = *param2;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        *pdVar10 = param2[1];
        *(undefined1 *)((int)param2 + 0x13) = 0;
        *(undefined1 *)(param2 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
        *puVar7 = *(undefined8 *)((int)param2 + 0x14);
        *(undefined1 *)((int)param2 + 0x1f) = 0;
        *(undefined1 *)((int)param2 + 0x14) = 0;
        param2 = param2 + 4;
      }
      else {
        *param1 = *pdVar12;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar12 + 2);
        *pdVar10 = pdVar12[1];
        *(undefined1 *)((int)pdVar12 + 0x13) = 0;
        *(undefined1 *)(pdVar12 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar12 + 0x1c);
        *puVar7 = *(undefined8 *)((int)pdVar12 + 0x14);
        *(undefined1 *)((int)pdVar12 + 0x1f) = 0;
        *(undefined1 *)((int)pdVar12 + 0x14) = 0;
        pdVar12 = pdVar12 + 4;
      }
      param1 = param1 + 4;
    } while ((double *)((int)param6 + iVar8) != pdVar12);
  }
  if (param6 != (double *)0x0) {
    pdVar12 = param6 + 2;
    do {
      if (*(char *)((int)pdVar12 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)pdVar12 + 4));
      }
      if (*(char *)((int)pdVar12 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar12 + -1));
      }
      pdVar12 = pdVar12 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F966   WASM index 966  Address 0x8011f28d */

int unnamed_function_966(int param1,int param2,int param3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = param2;
  iStack_4 = param1;
  unnamed_function_963(&iStack_4,&iStack_8);
  while( true ) {
    iVar2 = param2;
    param2 = iStack_8 + 0x20;
    iVar1 = iStack_4 + 0x20;
    iStack_4 = iVar1;
    if (param3 == param2) break;
    iStack_8 = param2;
    unnamed_function_963(&iStack_4,&iStack_8);
    if (iVar2 != iVar1) {
      param2 = iVar2;
    }
  }
  iStack_8 = iVar2;
  if (iVar1 != iVar2) {
    do {
      while( true ) {
        iVar3 = iVar2;
        unnamed_function_963(&iStack_4,&iStack_8);
        iStack_4 = iStack_4 + 0x20;
        iStack_8 = iStack_8 + 0x20;
        if (param3 == iStack_8) break;
        iVar2 = iStack_8;
        if (iVar3 != iStack_4) {
          iVar2 = iVar3;
        }
      }
      iVar2 = iVar3;
      iStack_8 = iVar3;
    } while (iVar3 != iStack_4);
  }
  return iVar1;
}



/* F967   WASM index 967  Address 0x8011f392 */

void unnamed_function_967
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               undefined4 *param5,undefined8 *param6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined1 auStack_1c [16];
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  piVar6 = *(int **)((int)param2 + 4);
  uVar1 = *param2;
  if (piVar6 != (int *)0x0) {
    piVar6[2] = piVar6[2] + 1;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_20 = *(undefined4 *)(param3 + 1);
    uStack_28 = *param3;
  }
  piVar7 = *(int **)((int)param4 + 4);
  auStack_1c._0_8_ = *param4;
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  auStack_1c._8_4_ = *param5;
  piVar8 = (int *)param5[1];
  auStack_1c._12_4_ = piVar8;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  if (*(char *)((int)param6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c,*(undefined4 *)param6,*(undefined4 *)((int)param6 + 4));
  }
  else {
    uStack_4 = *(undefined4 *)(param6 + 1);
    uStack_c = *param6;
  }
  param1[3] = 0x175ca8;
  param1[2] = 0x1d9;
  puVar4 = (undefined8 *)export::_Znwm(0x30);
  uVar3 = uStack_20;
  uVar2 = uStack_28;
  *param1 = puVar4;
  *puVar4 = uVar1;
  uStack_28 = 0;
  puVar4[1] = uVar2;
  uStack_20 = 0;
  *(undefined4 *)(puVar4 + 2) = uVar3;
  *(undefined1 (*) [16])((int)puVar4 + 0x14) = auStack_1c;
  *(undefined8 *)((int)puVar4 + 0x24) = uStack_c;
  *(undefined4 *)((int)puVar4 + 0x2c) = uStack_4;
  uStack_4 = 0;
  uStack_c = 0;
  auStack_1c = ZEXT816(0);
  if ((piVar8 != (int *)0x0) && (iVar5 = piVar8[1], piVar8[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar5 = piVar8[2];
    if ((iVar5 == 0) || (piVar8[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar6 != (int *)0x0) &&
     ((iVar5 = piVar6[2], iVar5 == 0 || (piVar6[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
  }
  return;
}



/* F968   WASM index 968  Address 0x8011f602 */

void unnamed_function_968(undefined4 *param1,int *param2,int *param3,int *param4)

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
              goto code_r0x8011f916;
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
  piVar2 = (int *)export::_Znwm(0x24);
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
  piVar2[8] = 0x1743cc;
  piVar2[7] = 0x1da;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x8011f879;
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
code_r0x8011f83d:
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
    if (uVar9 < uVar4) goto code_r0x8011f83d;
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
code_r0x8011f879:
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
code_r0x8011f916:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F969   WASM index 969  Address 0x8011f923 */

void unnamed_function_969(undefined8 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined4 in_register_20000014;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *param2_00;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int *param2_01;
  int iVar9;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 auStack_74 [8];
  int iStack_6c;
  int *piStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int aiStack_44 [3];
  char *pcStack_38;
  int *piStack_34;
  int aiStack_30 [3];
  undefined8 *puStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int *piStack_8;
  int *piStack_4;
  
  bVar1 = false;
  piVar5 = (int *)*param2;
  piVar4 = (int *)0x0;
  if (((((piVar5[1] == 0) ||
        (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar5[1]),
        piVar2 == (int *)0x0)) || (iVar9 = *piVar5, piVar4 = piVar2, iVar9 == 0)) ||
      ((*(int *)piVar5[7] == 0 || (*(int *)(iVar9 + 0x2c) == 0)))) || (*(int *)(iVar9 + 0x18) == 0))
  {
    piVar2 = piVar4;
    *param1 = 0;
  }
  else {
    piVar4 = piVar5 + 7;
    param2_00 = piVar5 + 9;
    iVar6 = piVar5[10];
    if (-1 < *(char *)((int)piVar5 + 0x2f)) {
      iVar6 = (int)*(char *)((int)piVar5 + 0x2f);
    }
    if ((iVar6 != 0) && (iVar6 = *(int *)piVar5[5], iVar6 != 0)) {
      uVar8 = *(undefined8 *)(iVar6 + 8);
      uVar3 = unnamed_function_984(iVar6,uVar8);
      in_register_20000014 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar6 = unnamed_function_172(uVar3,param2_00);
      if (iVar6 != 0) {
        piVar4 = (int *)piVar5[5];
        bVar1 = true;
      }
    }
    param2_01 = *(int **)*piVar4;
    piStack_4 = (int *)((undefined4 *)*piVar4)[1];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    if (bVar1) {
      puVar7 = (undefined8 *)(*(int *)piVar5[5] + 8);
    }
    else {
      puVar7 = (undefined8 *)(iVar9 + 0x60);
    }
    uVar8 = *puVar7;
    piVar4 = param2_00;
    if (!bVar1) {
      piVar4 = piVar5 + 2;
    }
    piStack_8 = param2_01;
    if (*(char *)((int)piVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*piVar4,piVar4[1]);
    }
    else {
      iStack_10 = piVar4[2];
      uStack_18 = *(undefined8 *)piVar4;
    }
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      uStack_80 = CONCAT44(uStack_80._4_4_,iStack_10);
      uStack_88 = uStack_18;
    }
    puVar7 = (undefined8 *)export::_Znwm(0xc);
    uStack_20 = 0x100000000;
    puStack_24 = puVar7;
    if (uStack_80._3_1_ < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7,(int)uStack_88,uStack_88._4_4_);
      uStack_20 = CONCAT44(uStack_20._4_4_,((int)puVar7 + (0xc - (int)puStack_24)) / 0xc);
      if (uStack_80._3_1_ < '\0') {
        unnamed_function_14769((int)uStack_88);
      }
    }
    else {
      *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_80;
      *puVar7 = uStack_88;
      uStack_20 = 0x100000001;
    }
    unnamed_function_980(aiStack_30,param2_01,uVar8,&puStack_24);
    piVar4 = (int *)unnamed_function_978(aiStack_30,&uStack_18);
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0 && piVar4[2] == 0)) {
      unnamed_function_981(aiStack_44,param2_01,uVar8,&puStack_24);
      (**(code **)((ulonglong)*(uint *)(*param2_01 + 0x34) * 4))
                (&pcStack_38,CONCAT44(in_register_20000014,param2_01),aiStack_44);
      iVar9 = piVar5[1];
      uStack_88 = *(undefined8 *)piVar5;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
      }
      if (*(char *)((int)piVar5 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,piVar5[2],piVar5[3]);
      }
      else {
        iStack_78 = piVar5[4];
        uStack_80 = *(undefined8 *)(piVar5 + 2);
      }
      iVar9 = piVar5[6];
      auStack_74 = *(undefined1 (*) [8])(piVar5 + 5);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_6c = piVar5[7];
      piStack_68 = (int *)piVar5[8];
      if (piStack_68 != (int *)0x0) {
        *(int *)((int)piStack_68 + 4) = *(int *)((int)piStack_68 + 4) + 1;
      }
      if (*(char *)((int)piVar5 + 0x2f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,piVar5[9],piVar5[10]);
      }
      else {
        iStack_5c = piVar5[0xb];
        uStack_64 = *(undefined8 *)param2_00;
      }
      iStack_4c = 0x175c98;
      uStack_50 = 0x1db;
      puStack_58 = (undefined8 *)export::_Znwm(0x30);
      iVar9 = iStack_78;
      uVar8 = uStack_80;
      *puStack_58 = uStack_88;
      uStack_80 = 0;
      puStack_58[1] = uVar8;
      iStack_78 = 0;
      *(int *)(puStack_58 + 2) = iVar9;
      *(undefined1 (*) [16])((int)puStack_58 + 0x14) = _auStack_74;
      *(undefined8 *)((int)puStack_58 + 0x24) = uStack_64;
      *(int *)((int)puStack_58 + 0x2c) = iStack_5c;
      iStack_5c = 0;
      uStack_64 = 0;
      uStack_88 = 0;
      _auStack_74 = ZEXT816(0);
      if (*pcStack_38 == '\x01') {
        if (pcStack_38[1] == '\0') {
          unnamed_function_971(puStack_58);
        }
      }
      else {
        if (*(int *)(pcStack_38 + 0x14) == *(int *)(pcStack_38 + 0x18)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x10,&puStack_58);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_38 + 0x10) + *(int *)(pcStack_38 + 0x14) * 0x10);
          *puVar7 = CONCAT44(uStack_54,puStack_58);
          *(undefined4 *)(puVar7 + 1) = uStack_50;
          *(int *)((int)puVar7 + 0xc) = iStack_4c;
          if (*(int *)(iStack_4c + 4) != 0) {
            uStack_50 = 0;
            iStack_4c = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcStack_38 + 0x14) = (int)puVar7 - *(int *)(pcStack_38 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
      }
      if (iStack_5c < 0) {
        unnamed_function_14769((undefined4)uStack_64);
      }
      piVar4 = piStack_68;
      if ((piStack_68 != (int *)0x0) &&
         (iVar9 = piStack_68[1], piStack_68[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(piStack_68);
        iVar9 = piVar4[2];
        if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar3 = auStack_74._4_4_;
      if (((int *)auStack_74._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_74._4_4_ + 4), *(int *)(auStack_74._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_74._4_4_ + 8) * 4))(auStack_74._4_4_);
        iVar9 = *(int *)(uVar3 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      if (iStack_78 < 0) {
        unnamed_function_14769((undefined4)uStack_80);
      }
      if ((uStack_88._4_4_ != (int *)0x0) &&
         ((iVar9 = uStack_88._4_4_[2], iVar9 == 0 || (uStack_88._4_4_[2] = iVar9 + -1, iVar9 == 0)))
         ) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 0x10) * 4))(uStack_88._4_4_);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar9 = piStack_34[2];
        if ((iVar9 == 0) || (piStack_34[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if (aiStack_44[0] != 0) {
        aiStack_44[1] = 0;
        unnamed_function_14769(aiStack_44[0]);
      }
      *param1 = 0;
    }
    else {
      unnamed_function_998(&uStack_88,piVar4,*(undefined4 *)(iVar9 + 0x18));
      if ((int)uStack_88 == 0) {
        *param1 = 0;
      }
      else {
        unnamed_function_1016(&piStack_8,uVar8,&uStack_18,*(undefined4 *)(iVar9 + 0x18),&uStack_88);
        if (bVar1) {
          unnamed_function_954(&uStack_88,param2_00);
        }
        *param1 = uStack_88;
        uStack_88 = 0;
      }
      unnamed_function_523(&uStack_88);
    }
    if (aiStack_30[0] != 0) {
      unnamed_function_760(aiStack_30,aiStack_30[0]);
      unnamed_function_14769(aiStack_30[0]);
    }
    puVar7 = puStack_24;
    if (puStack_24 != (undefined8 *)0x0) {
      if ((int)uStack_20 != 0) {
        iVar9 = (int)uStack_20 * 0xc;
        do {
          if (*(char *)((int)puVar7 + iVar9 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar7 + iVar9 + -0xc));
          }
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
      }
      uStack_20 = CONCAT44(uStack_20._4_4_,((int)puVar7 - (int)puStack_24) / 0xc);
      unnamed_function_14769(puStack_24);
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    piVar4 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar9 = piVar4[2];
      if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (iVar9 = piVar2[1], piVar2[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F970   WASM index 970  Address 0x80120110 */

void unnamed_function_970(undefined4 *param1,undefined4 param2)

{
  unnamed_function_971(*param1);
  return;
}



/* F971   WASM index 971  Address 0x8012011c */

void unnamed_function_971(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *param2;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  if ((param1[1] != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]), piVar1 != (int *)0x0
     )) {
    iVar3 = *param1;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x2c) != 0)) {
      param2 = param1 + 2;
      iVar2 = unnamed_function_172(*(int *)(iVar3 + 0x2c),param2);
      if (iVar2 == 0) {
        iStack_30 = *param1;
        iStack_2c = param1[1];
        if (iStack_2c != 0) {
          *(int *)(iStack_2c + 8) = *(int *)(iStack_2c + 8) + 1;
        }
        if (*(char *)((int)param1 + 0x13) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,param1[2],param1[3]);
        }
        else {
          iStack_38 = param1[4];
          uStack_40 = *(undefined8 *)param2;
        }
        iStack_48 = param1[5];
        iStack_44 = param1[6];
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        iStack_50 = param1[7];
        iStack_4c = param1[8];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        if (*(char *)((int)param1 + 0x2f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_60,param1[9],param1[10]);
        }
        else {
          iStack_58 = param1[0xb];
          uStack_60 = *(undefined8 *)(param1 + 9);
        }
        uStack_68 = CONCAT44(iStack_2c,iStack_30);
        uStack_70 = CONCAT44(iStack_44,iStack_48);
        uStack_78 = CONCAT44(iStack_4c,iStack_50);
        unnamed_function_967(auStack_28,&uStack_68,&uStack_40,&uStack_70,&uStack_78,&uStack_60);
        iStack_4 = *(int *)(iVar3 + 0x2c) + 0x14;
        piStack_10 = param2;
        unnamed_function_968(aiStack_c,&iStack_4,param2,&piStack_10);
        *(undefined4 *)(aiStack_c[0] + 0x1c) = 0;
        iVar3 = *(int *)(aiStack_c[0] + 0x20);
        *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1743cc;
        uVar4 = *(uint *)(iVar3 + 4);
        if (uVar4 != 0) {
          (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
        }
        *(undefined1 (*) [16])(aiStack_c[0] + 0x14) = auStack_28;
        if (iStack_58 < 0) {
          unnamed_function_14769((undefined4)uStack_60);
        }
        if (iStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F972   WASM index 972  Address 0x8012037a */

undefined4 * unnamed_function_972(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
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
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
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



/* F973   WASM index 973  Address 0x8012047b */

void unnamed_function_973(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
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
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F974   WASM index 974  Address 0x80120599 */

undefined4 * unnamed_function_974(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)export::_Znwm(0x44);
  *puVar1 = *param1;
  iVar9 = param1[1];
  puVar1[1] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  uVar4 = param1[3];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) goto code_r0x801208e3;
    iVar6 = param1[2];
    iVar5 = export::_Znwm(uVar4 * 0xc);
    puVar1[4] = uVar4;
    puVar1[2] = iVar5;
    iVar9 = 0;
    do {
      puVar3 = (undefined8 *)(iVar9 + iVar5);
      puVar8 = (undefined8 *)(iVar9 + iVar6);
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar3,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar8 + 1);
        *puVar3 = *puVar8;
      }
      iVar9 = iVar9 + 0xc;
    } while (uVar4 * 0xc != iVar9);
    puVar1[3] = iVar9 / 0xc;
  }
  puVar1[5] = param1[5];
  iVar9 = param1[6];
  puVar1[6] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar9 = param1[8];
  puVar1[8] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  puVar1[9] = param1[9];
  iVar9 = param1[10];
  puVar1[10] = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  puVar1[0xd] = 0;
  *(undefined8 *)(puVar1 + 0xb) = 0;
  iVar5 = param1[0xb];
  uVar4 = param1[0xc];
  iVar6 = iVar5 + uVar4 * 0x18;
  iVar9 = 0;
  if (uVar4 != 0) {
    if (0xaaaaaaa < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar2 = export::_Znwm(uVar4 * 0x18);
    puVar1[0xd] = uVar4;
    puVar1[0xc] = 0;
    puVar1[0xb] = iVar2;
    iVar7 = iVar2;
    if (iVar5 != iVar6) {
      do {
        puVar3 = (undefined8 *)(iVar2 + iVar9);
        puVar8 = (undefined8 *)(iVar9 + iVar5);
        if (*(char *)((int)puVar8 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar3,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
        }
        else {
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar8 + 1);
          *puVar3 = *puVar8;
        }
        if (*(char *)((int)puVar8 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar3 + 0xc),*(undefined4 *)((int)puVar8 + 0xc),
                     *(undefined4 *)(puVar8 + 2));
        }
        else {
          *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)((int)puVar8 + 0x14);
          *(undefined8 *)((int)puVar3 + 0xc) = *(undefined8 *)((int)puVar8 + 0xc);
        }
        iVar9 = iVar9 + 0x18;
      } while (iVar5 + iVar9 != iVar6);
      iVar7 = iVar2 + iVar9;
      iVar2 = puVar1[0xb];
    }
    puVar1[0xc] = (iVar7 - iVar2) / 0x18;
  }
  puVar1[0x10] = 0;
  *(undefined8 *)(puVar1 + 0xe) = 0;
  uVar4 = param1[0xf];
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
code_r0x801208e3:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar8 = (undefined8 *)param1[0xe];
    iVar5 = uVar4 * 0xc;
    puVar3 = (undefined8 *)export::_Znwm(iVar5);
    puVar1[0x10] = uVar4;
    puVar1[0xf] = 0;
    puVar1[0xe] = puVar3;
    iVar9 = -(int)puVar3;
    do {
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar3,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar8 + 1);
        *puVar3 = *puVar8;
      }
      iVar9 = iVar9 + -0xc;
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      iVar5 = iVar5 + -0xc;
    } while (iVar5 != 0);
    puVar1[0xf] = -(puVar1[0xe] + iVar9) / 0xc;
  }
  return puVar1;
}



/* F975   WASM index 975  Address 0x801208e9 */

void unnamed_function_975(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_957(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F976   WASM index 976  Address 0x801208fa */

undefined4 * unnamed_function_976(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *param1_00;
  undefined8 *puVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  iVar6 = param1[1];
  puVar1[1] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[4] = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  uVar3 = param1[3];
  if (uVar3 != 0) {
    if (0x15555555 < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar4 = param1[2];
    iVar2 = export::_Znwm(uVar3 * 0xc);
    puVar1[4] = uVar3;
    puVar1[2] = iVar2;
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
    puVar1[3] = iVar6 / 0xc;
  }
  puVar1[5] = param1[5];
  iVar6 = param1[6];
  puVar1[6] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar6 = param1[8];
  puVar1[8] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar1[9] = param1[9];
  iVar6 = param1[10];
  puVar1[10] = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  return puVar1;
}



/* F977   WASM index 977  Address 0x80120a54 */

void unnamed_function_977(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_727(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F978   WASM index 978  Address 0x80120a65 */

undefined4 unnamed_function_978(undefined4 *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *param2_00;
  int param3;
  int *param1_00;
  int iVar3;
  int iVar4;
  
  if (param1[1] == 0) {
    return 0;
  }
  iVar1 = param1[1] * 0x1c;
  piVar2 = (int *)*param1;
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  param2_00 = (int *)*param2;
  if (-1 < iVar3) {
    param2_00 = param2;
  }
  param3 = param2[1];
  if (-1 < iVar3) {
    param3 = iVar3;
  }
  do {
    iVar4 = (int)*(char *)((int)piVar2 + 0xb);
    iVar3 = piVar2[1];
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    if (param3 == iVar3) {
      param1_00 = (int *)*piVar2;
      if (-1 < iVar4) {
        param1_00 = piVar2;
      }
      iVar3 = unnamed_function_14743(param1_00,param2_00,param3);
      if (iVar3 == 0) {
        return piVar2 + 3;
      }
    }
    piVar2 = piVar2 + 7;
    iVar1 = iVar1 + -0x1c;
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}



/* F979   WASM index 979  Address 0x80120afb */

/* WARNING: Removing unreachable block (ram,0x80120fc8) */
/* WARNING: Removing unreachable block (ram,0x80120fd3) */
/* WARNING: Removing unreachable block (ram,0x80120fe0) */
/* WARNING: Removing unreachable block (ram,0x80120ff3) */
/* WARNING: Removing unreachable block (ram,0x8012100b) */
/* WARNING: Removing unreachable block (ram,0x80121017) */
/* WARNING: Removing unreachable block (ram,0x80121009) */
/* WARNING: Removing unreachable block (ram,0x8012101a) */
/* WARNING: Removing unreachable block (ram,0x80120ff1) */
/* WARNING: Removing unreachable block (ram,0x80120fde) */
/* WARNING: Removing unreachable block (ram,0x8012102b) */
/* WARNING: Removing unreachable block (ram,0x80121038) */
/* WARNING: Removing unreachable block (ram,0x8012104b) */
/* WARNING: Removing unreachable block (ram,0x80121063) */
/* WARNING: Removing unreachable block (ram,0x8012106f) */
/* WARNING: Removing unreachable block (ram,0x80121061) */
/* WARNING: Removing unreachable block (ram,0x80121072) */
/* WARNING: Removing unreachable block (ram,0x80121049) */
/* WARNING: Removing unreachable block (ram,0x80121036) */
/* WARNING: Removing unreachable block (ram,0x80121081) */
/* WARNING: Removing unreachable block (ram,0x8012108e) */
/* WARNING: Removing unreachable block (ram,0x8012108c) */
/* WARNING: Removing unreachable block (ram,0x801210a0) */
/* WARNING: Removing unreachable block (ram,0x801210af) */
/* WARNING: Removing unreachable block (ram,0x801210ac) */

void unnamed_function_979(int *param1,int *param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int param3_00;
  int *piVar7;
  int *param1_00;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  uint uVar18;
  undefined8 uStack_20;
  int iStack_18;
  undefined1 auStack_14 [12];
  int *piStack_8;
  
  iVar9 = 0;
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iVar5 = *param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    piVar17 = (int *)*param2;
    if (-1 < iVar4) {
      piVar17 = param2;
    }
    param3_00 = param2[1];
    if (-1 < iVar4) {
      param3_00 = iVar4;
    }
    do {
      piVar7 = (int *)(iVar5 + iVar9);
      iVar8 = (int)*(char *)((int)piVar7 + 0xb);
      iVar3 = piVar7[1];
      if (-1 < iVar8) {
        iVar3 = iVar8;
      }
      if (iVar3 == param3_00) {
        param1_00 = (int *)*piVar7;
        if (-1 < iVar8) {
          param1_00 = piVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar17,param3_00);
        if (iVar3 == 0) {
          piVar17 = (int *)piVar7[4];
          *(undefined8 *)(piVar7 + 3) = *(undefined8 *)*param3;
          if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
            iVar6 = piVar17[2];
            if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            }
          }
          piVar17 = (int *)piVar7[6];
          *(undefined8 *)(piVar7 + 5) = *(undefined8 *)(*param3 + 8);
          if (piVar17 == (int *)0x0) {
            return;
          }
          iVar6 = piVar17[1];
          piVar17[1] = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar6 = piVar17[2];
          if ((iVar6 != 0) && (piVar17[2] = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          return;
        }
      }
      iVar9 = iVar9 + 0x1c;
    } while (iVar6 * 0x1c != iVar9);
  }
  if (iVar4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*param2,param2[1]);
    iVar6 = param1[1];
    iVar5 = *param1;
  }
  else {
    iStack_18 = param2[2];
    uStack_20 = *(undefined8 *)param2;
  }
  _auStack_14 = *param3;
  if (param1[2] == iVar6) {
    iVar6 = 0;
    iVar5 = param1[1];
    uVar10 = iVar5 + 1;
    if (0x9249249 < uVar10) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar18 = param1[2] << 1;
    if (uVar18 <= uVar10) {
      uVar18 = uVar10;
    }
    uVar10 = 0x9249249;
    if ((uint)param1[2] < 0x4924924) {
      uVar10 = uVar18;
    }
    if (uVar10 != 0) {
      if (0x9249249 < uVar10) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar6 = export::_Znwm(uVar10 * 0x1c);
    }
    iVar9 = iStack_18;
    uVar1 = uStack_20;
    iStack_18 = 0;
    uStack_20 = 0;
    puVar11 = (undefined8 *)(iVar6 + iVar5 * 0x1c);
    *puVar11 = uVar1;
    *(int *)(puVar11 + 1) = iVar9;
    *(undefined1 (*) [16])((int)puVar11 + 0xc) = _auStack_14;
    puVar12 = (undefined8 *)*param1;
    puVar13 = (undefined8 *)((int)puVar12 + param1[1] * 0x1c);
    puVar14 = (undefined8 *)((int)puVar11 + param1[1] * -0x1c);
    puVar16 = puVar12;
    puVar15 = puVar14;
    _auStack_14 = ZEXT816(0);
    if (puVar12 != puVar13) {
      do {
        *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar16 + 1);
        *puVar15 = *puVar16;
        *puVar16 = 0;
        *(undefined4 *)(puVar16 + 1) = 0;
        *(undefined1 (*) [16])((int)puVar15 + 0xc) = *(undefined1 (*) [16])((int)puVar16 + 0xc);
        *(undefined1 (*) [16])((int)puVar16 + 0xc) = ZEXT816(0);
        puVar15 = (undefined8 *)((int)puVar15 + 0x1c);
        puVar16 = (undefined8 *)((int)puVar16 + 0x1c);
      } while (puVar16 != puVar13);
      do {
        piVar17 = *(int **)(puVar12 + 3);
        if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar6 = piVar17[2];
          if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar17 = *(int **)(puVar12 + 2);
        if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar6 = piVar17[2];
          if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        if (*(char *)((int)puVar12 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar12);
        }
        puVar12 = (undefined8 *)((int)puVar12 + 0x1c);
      } while (puVar12 != puVar13);
    }
    iVar6 = *param1;
    *param1 = (int)puVar14;
    param1[2] = uVar10;
    param1[1] = ((int)puVar11 + (0x1c - (int)puVar14)) / 0x1c;
    if (iVar6 != 0) {
      unnamed_function_14769(iVar6);
    }
  }
  else {
    puVar11 = (undefined8 *)(iVar5 + iVar6 * 0x1c);
    *(int *)(puVar11 + 1) = iStack_18;
    *puVar11 = uStack_20;
    uStack_20 = 0;
    iStack_18 = 0;
    *(undefined1 (*) [16])((int)puVar11 + 0xc) = _auStack_14;
    _auStack_14 = ZEXT816(0);
  }
  param1[1] = ((int)puVar11 + (0x1c - *param1)) / 0x1c;
  piVar17 = piStack_8;
  if ((piStack_8 != (int *)0x0) && (iVar6 = piStack_8[1], piStack_8[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar6 = piVar17[2];
    if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar2 = auStack_14._4_4_;
  if (((int *)auStack_14._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_14._4_4_ + 4), *(int *)(auStack_14._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._4_4_ + 8) * 4))(auStack_14._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F980   WASM index 980  Address 0x801211c7 */

void unnamed_function_980(undefined8 *param1,int *param2,undefined8 param3,int *param4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  uint uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uVar17 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  unnamed_function_1376(&iStack_8,param2,param3);
  if (iStack_8 != 0) {
    uStack_c = 0xb;
    uStack_10 = 0x131e85;
    uStack_78 = 0xb00131e85;
    pbVar6 = (byte *)unnamed_function_788(iStack_8,&uStack_78);
    if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
      iVar21 = *(int *)(pbVar6 + 0x20) * 0x48;
      piVar11 = *(int **)(pbVar6 + 0x1c);
      do {
        iVar2 = (int)*(char *)((int)piVar11 + 0xb);
        iVar12 = piVar11[1];
        if (-1 < iVar2) {
          iVar12 = iVar2;
        }
        if (iVar12 == 5) {
          piVar13 = (int *)*piVar11;
          if (-1 < iVar2) {
            piVar13 = piVar11;
          }
          if (*piVar13 == 0x61727241 && (char)piVar13[1] == 'y') {
            pbVar6 = (byte *)(piVar11 + 4);
            break;
          }
        }
        piVar11 = piVar11 + 0x12;
        iVar21 = iVar21 + -0x48;
      } while (iVar21 != 0);
    }
    while( true ) {
      bVar1 = *pbVar6;
      if (bVar1 == 4) {
        uVar3 = *(uint *)(pbVar6 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar3 = 0;
      }
      else {
        if (*(int *)(pbVar6 + 0x34) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar14 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
        }
        else {
          uVar14 = 2;
        }
        uVar3 = uVar3 >> (uVar14 & 0x1f);
      }
      if (uVar3 <= uVar17) break;
      if ((bVar1 == 4) && (uVar17 < *(uint *)(pbVar6 + 0x2c))) {
        iVar21 = *(int *)(pbVar6 + 0x28) + uVar17 * 0x38;
      }
      else {
        iVar21 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
        }
      }
      uStack_14 = 6;
      uStack_18 = 0x14607a;
      uStack_80 = 0x60014607a;
      uVar7 = unnamed_function_788(iVar21,&uStack_80);
      uStack_1c = 6;
      uStack_20 = 0x147968;
      uStack_88 = 0x600147968;
      pcVar8 = (char *)unnamed_function_788(uVar7,&uStack_88);
      lVar22 = (longlong)*(double *)(pcVar8 + 8);
      if (*pcVar8 != '\x01') {
        lVar22 = 0;
      }
      puVar9 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lVar22);
      if ((puVar9 != (undefined8 *)0x0) && (*(int *)(puVar9 + 1) == 0x6f)) {
        uVar25 = *puVar9;
        unnamed_function_1376(&iStack_28,param2,uVar25);
        if (iStack_28 != 0) {
          uStack_2c = 0xc;
          uStack_30 = 0x134db8;
          uStack_90 = 0xc00134db8;
          pbVar10 = (byte *)unnamed_function_788(iStack_28,&uStack_90);
          if ((*pbVar10 == 3) && (*(int *)(pbVar10 + 0x20) != 0)) {
            iVar21 = *(int *)(pbVar10 + 0x20) * 0x48;
            piVar11 = *(int **)(pbVar10 + 0x1c);
            do {
              iVar2 = (int)*(char *)((int)piVar11 + 0xb);
              iVar12 = piVar11[1];
              if (-1 < iVar2) {
                iVar12 = iVar2;
              }
              if (iVar12 == 5) {
                piVar13 = (int *)*piVar11;
                if (-1 < iVar2) {
                  piVar13 = piVar11;
                }
                if (*piVar13 == 0x61727241 && (char)piVar13[1] == 'y') {
                  pbVar10 = (byte *)(piVar11 + 4);
                  break;
                }
              }
              piVar11 = piVar11 + 0x12;
              iVar21 = iVar21 + -0x48;
            } while (iVar21 != 0);
          }
          uVar3 = 0;
          while( true ) {
            bVar1 = *pbVar10;
            if (bVar1 == 4) {
              uVar14 = *(uint *)(pbVar10 + 0x2c);
            }
            else if (bVar1 < 5) {
              uVar14 = 0;
            }
            else {
              if (*(int *)(pbVar10 + 0x34) == 0) {
                uVar14 = 0;
              }
              else {
                uVar14 = *(uint *)(*(int *)(pbVar10 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar1 - 5) < 8) {
                uVar18 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
              }
              else {
                uVar18 = 2;
              }
              uVar14 = uVar14 >> (uVar18 & 0x1f);
            }
            if (uVar14 <= uVar3) break;
            if ((bVar1 == 4) && (uVar3 < *(uint *)(pbVar10 + 0x2c))) {
              iVar21 = *(int *)(pbVar10 + 0x28) + uVar3 * 0x38;
            }
            else {
              iVar21 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_34 = 6;
            uStack_38 = 0x147968;
            uStack_98 = 0x600147968;
            pcVar8 = (char *)unnamed_function_788(iVar21,&uStack_98);
            lVar22 = (longlong)*(double *)(pcVar8 + 8);
            if (*pcVar8 != '\x01') {
              lVar22 = 0;
            }
            piVar11 = (int *)(**(code **)((ulonglong)*(uint *)(*param2 + 0x28) * 4))(param2,lVar22);
            uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
            if (piVar11 == (int *)0x0) {
              iVar21 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lVar22);
              if (iVar21 != 0) {
                uVar4 = CONCAT44((int)((ulonglong)lVar22 >> 0x20),iVar21);
                iVar12 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))(param2,uVar4);
                if (iVar12 != 0) {
                  uStack_50 = 0;
                  uStack_58 = 0;
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),iVar21);
                  uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),&uStack_58);
                  iVar12 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x1c) * 4))
                                     (param2,uVar4,uVar25);
                  uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                  if (iVar12 == 0) {
                    if (uStack_50 < 0) {
                      uStack_58 = CONCAT44(4,(undefined8 *)uStack_58);
                      puVar9 = (undefined8 *)uStack_58;
                    }
                    else {
                      uStack_50 = CONCAT13(4,(undefined3)uStack_50);
                      puVar9 = &uStack_58;
                    }
                    *(undefined1 *)((int)puVar9 + 4) = 0;
                    *(undefined4 *)puVar9 = 0x6c6c756e;
                  }
                  if (param4 == (int *)0x0) {
code_r0x80121775:
                    uVar25 = CONCAT44(uVar5,iVar21);
                    (**(code **)((ulonglong)*(uint *)(*param2 + 0x18) * 4))
                              (&uStack_60,CONCAT44(uVar7,param2),uVar25);
                    piVar11 = piStack_5c;
                    piStack_6c = piStack_5c;
                    uStack_70 = uStack_60;
                    uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
                    if (piStack_5c == (int *)0x0) {
                      uStack_68 = 0;
                      auStack_c8 = ZEXT416(uStack_60);
                      uVar25 = CONCAT44(uVar7,auStack_c8);
                      unnamed_function_979(param1,&uStack_58,auStack_c8);
                    }
                    else {
                      piStack_5c[1] = piStack_5c[1] + 1;
                      uStack_68 = 0;
                      auStack_b8._4_4_ = piStack_5c;
                      auStack_b8._0_4_ = uStack_60;
                      auStack_b8._8_8_ = 0;
                      uVar25 = CONCAT44(uVar7,auStack_b8);
                      unnamed_function_979(param1,&uStack_58,auStack_b8);
                      iVar21 = piVar11[1];
                      piVar11[1] = iVar21 + -1;
                      if (iVar21 == 0) {
                        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
                        iVar21 = piVar11[2];
                        if ((iVar21 == 0) || (piVar11[2] = iVar21 + -1, iVar21 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
                        }
                      }
                    }
                  }
                  else {
                    iVar12 = param4[1] * 0xc;
                    if (param4[1] == 0) {
                      iVar2 = 0;
code_r0x8012176d:
                      uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
                      if (iVar2 != iVar12) goto code_r0x80121775;
                    }
                    else {
                      iVar15 = *param4;
                      iVar2 = 0;
                      iVar19 = (int)uStack_50._3_1_;
                      iVar23 = uStack_58._4_4_;
                      if (-1 < iVar19) {
                        iVar23 = iVar19;
                      }
                      puVar9 = (undefined8 *)uStack_58;
                      if (-1 < iVar19) {
                        puVar9 = &uStack_58;
                      }
                      do {
                        puVar20 = (undefined4 *)(iVar2 + iVar15);
                        iVar24 = (int)*(char *)((int)puVar20 + 0xb);
                        iVar19 = puVar20[1];
                        if (-1 < iVar24) {
                          iVar19 = iVar24;
                        }
                        if (iVar23 == iVar19) {
                          puVar16 = (undefined4 *)*puVar20;
                          if (-1 < iVar24) {
                            puVar16 = puVar20;
                          }
                          uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),puVar9);
                          uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),iVar23);
                          iVar19 = unnamed_function_14743(puVar16,puVar9,iVar23);
                          uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
                          if (iVar19 == 0) goto code_r0x8012176d;
                        }
                        iVar2 = iVar2 + 0xc;
                      } while (iVar12 != iVar2);
                    }
                  }
                  if (uStack_50 < 0) {
                    unnamed_function_14769((undefined8 *)uStack_58);
                  }
                }
              }
code_r0x80121963:
              uVar3 = uVar3 + 1;
            }
            else {
              if (param4 != (int *)0x0) {
                iVar21 = param4[1] * 0xc;
                if (param4[1] == 0) {
                  iVar12 = 0;
code_r0x80121861:
                  uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  if (iVar12 != iVar21) goto code_r0x80121869;
                }
                else {
                  iVar2 = *param4;
                  iVar12 = 0;
                  iVar23 = (int)*(char *)((int)piVar11 + 0xb);
                  piVar13 = (int *)*piVar11;
                  if (-1 < iVar23) {
                    piVar13 = piVar11;
                  }
                  iVar15 = piVar11[1];
                  if (-1 < iVar23) {
                    iVar15 = iVar23;
                  }
                  do {
                    puVar20 = (undefined4 *)(iVar12 + iVar2);
                    iVar19 = (int)*(char *)((int)puVar20 + 0xb);
                    iVar23 = puVar20[1];
                    if (-1 < iVar19) {
                      iVar23 = iVar19;
                    }
                    if (iVar15 == iVar23) {
                      puVar16 = (undefined4 *)*puVar20;
                      if (-1 < iVar19) {
                        puVar16 = puVar20;
                      }
                      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),iVar15);
                      iVar23 = unnamed_function_14743(puVar16,piVar13,iVar15);
                      if (iVar23 == 0) goto code_r0x80121861;
                    }
                    iVar12 = iVar12 + 0xc;
                  } while (iVar21 != iVar12);
                }
                goto code_r0x80121963;
              }
code_r0x80121869:
              piVar13 = (int *)export::_Znwm(0x18);
              piVar13[4] = 0;
              piVar13[5] = 0;
              piVar13[3] = 0;
              *piVar13 = 0x175d64;
              piVar13[1] = 0;
              piVar13[2] = 0;
              iVar21 = piVar11[4];
              if (iVar21 != 0) {
                if (iVar21 < 0) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar2 = piVar11[3];
                iVar12 = export::_Znwm(iVar21);
                piVar13[5] = iVar21;
                piVar13[3] = iVar12;
                if (iVar21 != 0) {
                  memory_copy(0,0,iVar21,iVar2,iVar12);
                }
                piVar13[4] = iVar21;
              }
              piVar13[1] = piVar13[1] + 1;
              piStack_40 = piVar13 + 3;
              uStack_48 = 0;
              auStack_a8._4_4_ = piVar13;
              auStack_a8._0_4_ = piStack_40;
              auStack_a8._8_8_ = 0;
              auStack_a8 = auStack_a8 << 0x40;
              uVar25 = CONCAT44(uVar7,auStack_a8);
              piStack_3c = piVar13;
              unnamed_function_979(param1,piVar11,auStack_a8);
              iVar21 = piVar13[1];
              piVar13[1] = iVar21 + -1;
              if (iVar21 != 0) goto code_r0x80121963;
              (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
              iVar21 = piVar13[2];
              if ((iVar21 == 0) || (piVar13[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
              }
              uVar3 = uVar3 + 1;
            }
          }
        }
        piVar11 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar21 = piVar11[2];
          if ((iVar21 == 0) || (piVar11[2] = iVar21 + -1, iVar21 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
      }
      uVar17 = uVar17 + 1;
    }
  }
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



/* F981   WASM index 981  Address 0x80121a34 */

void unnamed_function_981(int *param1,int *param2,undefined8 param3,int *param4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 param1_00;
  char *pcVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *param1_01;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  longlong *plVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong lStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  longlong *plStack_14;
  longlong **pplStack_10;
  longlong *plStack_c;
  int *piStack_8;
  
  uVar12 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  unnamed_function_1376(&iStack_1c,param2,param3);
  if (iStack_1c != 0) {
    uStack_20 = 0xb;
    uStack_24 = 0x131e85;
    uStack_70 = 0xb00131e85;
    pbVar3 = (byte *)unnamed_function_788(iStack_1c,&uStack_70);
    if ((*pbVar3 == 3) && (*(int *)(pbVar3 + 0x20) != 0)) {
      iVar18 = *(int *)(pbVar3 + 0x20) * 0x48;
      piVar8 = *(int **)(pbVar3 + 0x1c);
      do {
        iVar13 = (int)*(char *)((int)piVar8 + 0xb);
        iVar7 = piVar8[1];
        if (-1 < iVar13) {
          iVar7 = iVar13;
        }
        if (iVar7 == 5) {
          piVar9 = (int *)*piVar8;
          if (-1 < iVar13) {
            piVar9 = piVar8;
          }
          if (*piVar9 == 0x61727241 && (char)piVar9[1] == 'y') {
            pbVar3 = (byte *)(piVar8 + 4);
            break;
          }
        }
        piVar8 = piVar8 + 0x12;
        iVar18 = iVar18 + -0x48;
      } while (iVar18 != 0);
    }
    while( true ) {
      bVar1 = *pbVar3;
      if (bVar1 == 4) {
        uVar2 = *(uint *)(pbVar3 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar2 = 0;
      }
      else {
        if (*(int *)(pbVar3 + 0x34) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(*(int *)(pbVar3 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar10 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
        }
        else {
          uVar10 = 2;
        }
        uVar2 = uVar2 >> (uVar10 & 0x1f);
      }
      if (uVar2 <= uVar12) break;
      if ((bVar1 == 4) && (uVar12 < *(uint *)(pbVar3 + 0x2c))) {
        iVar18 = *(int *)(pbVar3 + 0x28) + uVar12 * 0x38;
      }
      else {
        iVar18 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
        }
      }
      uStack_28 = 6;
      uStack_2c = 0x14607a;
      uStack_78 = 0x60014607a;
      param1_00 = unnamed_function_788(iVar18,&uStack_78);
      uStack_30 = 6;
      uStack_34 = 0x147968;
      uStack_80 = 0x600147968;
      pcVar4 = (char *)unnamed_function_788(param1_00,&uStack_80);
      lVar19 = (longlong)*(double *)(pcVar4 + 8);
      if (*pcVar4 != '\x01') {
        lVar19 = 0;
      }
      puVar5 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lVar19);
      if ((puVar5 != (undefined8 *)0x0) && (*(int *)(puVar5 + 1) == 0x6f)) {
        unnamed_function_1376(&iStack_3c,param2,*puVar5);
        if (iStack_3c != 0) {
          uStack_40 = 0xc;
          uStack_44 = 0x134db8;
          uStack_88 = 0xc00134db8;
          pbVar6 = (byte *)unnamed_function_788(iStack_3c,&uStack_88);
          if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
            iVar18 = *(int *)(pbVar6 + 0x20) * 0x48;
            piVar8 = *(int **)(pbVar6 + 0x1c);
            do {
              iVar13 = (int)*(char *)((int)piVar8 + 0xb);
              iVar7 = piVar8[1];
              if (-1 < iVar13) {
                iVar7 = iVar13;
              }
              if (iVar7 == 5) {
                piVar9 = (int *)*piVar8;
                if (-1 < iVar13) {
                  piVar9 = piVar8;
                }
                if (*piVar9 == 0x61727241 && (char)piVar9[1] == 'y') {
                  pbVar6 = (byte *)(piVar8 + 4);
                  break;
                }
              }
              piVar8 = piVar8 + 0x12;
              iVar18 = iVar18 + -0x48;
            } while (iVar18 != 0);
          }
          uVar2 = 0;
          while( true ) {
            bVar1 = *pbVar6;
            if (bVar1 == 4) {
              uVar10 = *(uint *)(pbVar6 + 0x2c);
            }
            else if (bVar1 < 5) {
              uVar10 = 0;
            }
            else {
              if (*(int *)(pbVar6 + 0x34) == 0) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar1 - 5) < 8) {
                uVar14 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
              }
              else {
                uVar14 = 2;
              }
              uVar10 = uVar10 >> (uVar14 & 0x1f);
            }
            if (uVar10 <= uVar2) break;
            if ((bVar1 == 4) && (uVar2 < *(uint *)(pbVar6 + 0x2c))) {
              iVar18 = *(int *)(pbVar6 + 0x28) + uVar2 * 0x38;
            }
            else {
              iVar18 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_54 = 6;
            uStack_58 = 0x147968;
            uStack_90 = 0x600147968;
            pcVar4 = (char *)unnamed_function_788(iVar18,&uStack_90);
            lStack_50 = (longlong)*(double *)(pcVar4 + 8);
            if (*pcVar4 != '\x01') {
              lStack_50 = 0;
            }
            iVar18 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x28) * 4))(param2,lStack_50);
            if ((iVar18 == 0) &&
               (iVar18 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lStack_50),
               iVar18 != 0)) {
              iVar7 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))(param2,iVar18);
              if (iVar7 != 0) {
                uStack_60 = 0;
                uStack_68 = 0;
                iVar18 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x1c) * 4))
                                   (param2,iVar18,&uStack_68);
                if (iVar18 == 0) {
                  if (uStack_60 < 0) {
                    uStack_68 = CONCAT44(4,(undefined8 *)uStack_68);
                    puVar5 = (undefined8 *)uStack_68;
                  }
                  else {
                    uStack_60 = CONCAT13(4,(undefined3)uStack_60);
                    puVar5 = &uStack_68;
                  }
                  *(undefined1 *)((int)puVar5 + 4) = 0;
                  *(undefined4 *)puVar5 = 0x6c6c756e;
                }
                if (param4 == (int *)0x0) {
code_r0x80121f31:
                  plStack_14 = (longlong *)(*param1 + param1[1] * 8);
                  plStack_c = &lStack_50;
                  pplStack_10 = &plStack_14;
                  piStack_8 = param1;
                  if (param1[1] == param1[2]) {
                    unnamed_function_339(&pplStack_10);
                    plVar17 = plStack_14;
                  }
                  else {
                    *plStack_14 = lStack_50;
                    plVar17 = plStack_14 + 1;
                  }
                  param1[1] = (int)plVar17 - *param1 >> 3;
                }
                else {
                  iVar18 = param4[1] * 0xc;
                  if (param4[1] == 0) {
                    iVar7 = 0;
code_r0x80121f29:
                    if (iVar7 != iVar18) goto code_r0x80121f31;
                  }
                  else {
                    iVar11 = *param4;
                    iVar7 = 0;
                    iVar15 = (int)uStack_60._3_1_;
                    iVar13 = uStack_68._4_4_;
                    if (-1 < iVar15) {
                      iVar13 = iVar15;
                    }
                    puVar5 = (undefined8 *)uStack_68;
                    if (-1 < iVar15) {
                      puVar5 = &uStack_68;
                    }
                    do {
                      puVar16 = (undefined4 *)(iVar7 + iVar11);
                      iVar20 = (int)*(char *)((int)puVar16 + 0xb);
                      iVar15 = puVar16[1];
                      if (-1 < iVar20) {
                        iVar15 = iVar20;
                      }
                      if (iVar13 == iVar15) {
                        param1_01 = (undefined4 *)*puVar16;
                        if (-1 < iVar20) {
                          param1_01 = puVar16;
                        }
                        iVar15 = unnamed_function_14743(param1_01,puVar5,iVar13);
                        if (iVar15 == 0) goto code_r0x80121f29;
                      }
                      iVar7 = iVar7 + 0xc;
                    } while (iVar18 != iVar7);
                  }
                }
                if (uStack_60 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_68);
                }
              }
            }
            uVar2 = uVar2 + 1;
          }
        }
        piVar8 = piStack_38;
        if ((piStack_38 != (int *)0x0) &&
           (iVar18 = piStack_38[1], piStack_38[1] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
          iVar18 = piVar8[2];
          if ((iVar18 == 0) || (piVar8[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
      uVar12 = uVar12 + 1;
    }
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



/* F982   WASM index 982  Address 0x8012208b */

void unnamed_function_982(undefined8 *param1,int *param2,undefined8 param3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 param1_00;
  char *pcVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uVar12 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  unnamed_function_1376(&iStack_8,param2,param3);
  if (iStack_8 != 0) {
    uStack_c = 0xb;
    uStack_10 = 0x131e85;
    uStack_50 = 0xb00131e85;
    pbVar4 = (byte *)unnamed_function_788(iStack_8,&uStack_50);
    puStack_14 = param1;
    if ((*pbVar4 == 3) && (*(int *)(pbVar4 + 0x20) != 0)) {
      iVar14 = *(int *)(pbVar4 + 0x20) * 0x48;
      piVar9 = *(int **)(pbVar4 + 0x1c);
      do {
        iVar8 = (int)*(char *)((int)piVar9 + 0xb);
        iVar2 = piVar9[1];
        if (-1 < iVar8) {
          iVar2 = iVar8;
        }
        if (iVar2 == 5) {
          piVar10 = (int *)*piVar9;
          if (-1 < iVar8) {
            piVar10 = piVar9;
          }
          if (*piVar10 == 0x61727241 && (char)piVar10[1] == 'y') {
            pbVar4 = (byte *)(piVar9 + 4);
            break;
          }
        }
        piVar9 = piVar9 + 0x12;
        iVar14 = iVar14 + -0x48;
      } while (iVar14 != 0);
    }
    while( true ) {
      bVar1 = *pbVar4;
      if (bVar1 == 4) {
        uVar3 = *(uint *)(pbVar4 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar3 = 0;
      }
      else {
        if (*(int *)(pbVar4 + 0x34) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)(*(int *)(pbVar4 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar11 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
        }
        else {
          uVar11 = 2;
        }
        uVar3 = uVar3 >> (uVar11 & 0x1f);
      }
      if (uVar3 <= uVar12) break;
      if ((bVar1 == 4) && (uVar12 < *(uint *)(pbVar4 + 0x2c))) {
        iVar14 = *(int *)(pbVar4 + 0x28) + uVar12 * 0x38;
      }
      else {
        iVar14 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
        }
      }
      uStack_18 = 6;
      uStack_1c = 0x14607a;
      uStack_58 = 0x60014607a;
      param1_00 = unnamed_function_788(iVar14,&uStack_58);
      uStack_20 = 6;
      uStack_24 = 0x147968;
      uStack_60 = 0x600147968;
      pcVar5 = (char *)unnamed_function_788(param1_00,&uStack_60);
      lVar15 = (longlong)*(double *)(pcVar5 + 8);
      if (*pcVar5 != '\x01') {
        lVar15 = 0;
      }
      puVar6 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lVar15);
      if ((puVar6 != (undefined8 *)0x0) && (*(int *)(puVar6 + 1) == 0x6f)) {
        unnamed_function_1376(&iStack_2c,param2,*puVar6);
        if (iStack_2c != 0) {
          uStack_30 = 0xc;
          uStack_34 = 0x134db8;
          uStack_68 = 0xc00134db8;
          pbVar7 = (byte *)unnamed_function_788(iStack_2c,&uStack_68);
          if ((*pbVar7 == 3) && (*(int *)(pbVar7 + 0x20) != 0)) {
            iVar14 = *(int *)(pbVar7 + 0x20) * 0x48;
            piVar9 = *(int **)(pbVar7 + 0x1c);
            do {
              iVar8 = (int)*(char *)((int)piVar9 + 0xb);
              iVar2 = piVar9[1];
              if (-1 < iVar8) {
                iVar2 = iVar8;
              }
              if (iVar2 == 5) {
                piVar10 = (int *)*piVar9;
                if (-1 < iVar8) {
                  piVar10 = piVar9;
                }
                if (*piVar10 == 0x61727241 && (char)piVar10[1] == 'y') {
                  pbVar7 = (byte *)(piVar9 + 4);
                  break;
                }
              }
              piVar9 = piVar9 + 0x12;
              iVar14 = iVar14 + -0x48;
            } while (iVar14 != 0);
          }
          iVar14 = 0;
          uVar3 = 0;
          while( true ) {
            bVar1 = *pbVar7;
            if (bVar1 == 4) {
              uVar11 = *(uint *)(pbVar7 + 0x2c);
            }
            else if (bVar1 < 5) {
              uVar11 = 0;
            }
            else {
              if (*(int *)(pbVar7 + 0x34) == 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = *(uint *)(*(int *)(pbVar7 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar1 - 5) < 8) {
                uVar13 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
              }
              else {
                uVar13 = 2;
              }
              uVar11 = uVar11 >> (uVar13 & 0x1f);
            }
            if (uVar11 <= uVar3) break;
            if ((bVar1 == 4) && (uVar3 < *(uint *)(pbVar7 + 0x2c))) {
              iVar2 = *(int *)(pbVar7 + 0x28) + iVar14;
            }
            else {
              iVar2 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_38 = 6;
            uStack_3c = 0x147968;
            uStack_70 = 0x600147968;
            pcVar5 = (char *)unnamed_function_788(iVar2,&uStack_70);
            lVar15 = (longlong)*(double *)(pcVar5 + 8);
            if (*pcVar5 != '\x01') {
              lVar15 = 0;
            }
            iVar2 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x28) * 4))(param2,lVar15);
            if (iVar2 == 0) {
              iVar2 = (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(param2,lVar15);
              if (iVar2 != 0) {
                iVar8 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x14) * 4))(param2,iVar2);
                if (iVar8 != 0) {
                  iStack_40 = 0;
                  uStack_48 = 0;
                  iVar2 = (**(code **)((ulonglong)*(uint *)(*param2 + 0x1c) * 4))
                                    (param2,iVar2,&uStack_48);
                  if (iVar2 != 0) {
                    unnamed_function_983(&puStack_14,&uStack_48);
                  }
                  if (iStack_40 < 0) {
                    unnamed_function_14769((undefined4)uStack_48);
                  }
                }
              }
            }
            else {
              unnamed_function_983(&puStack_14,iVar2);
            }
            iVar14 = iVar14 + 0x38;
            uVar3 = uVar3 + 1;
          }
        }
        piVar9 = piStack_28;
        if ((piStack_28 != (int *)0x0) &&
           (iVar14 = piStack_28[1], piStack_28[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
          iVar14 = piVar9[2];
          if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      uVar12 = uVar12 + 1;
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piStack_4[2];
    if ((iVar14 == 0) || (piStack_4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F983   WASM index 983  Address 0x801225b0 */

void unnamed_function_983(int *param1,int *param2)

{
  int iVar1;
  int param3;
  int param3_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *param2_00;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int iStack_c;
  int *piStack_8;
  
  iVar7 = 0;
  param3 = param2[1];
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  param3_00 = param3;
  if (-1 < iVar5) {
    param3_00 = iVar5;
  }
  if (param3_00 != 0) {
    piVar2 = (int *)*param1;
    iVar3 = piVar2[1];
    iVar4 = *piVar2;
    if (iVar3 == 0) {
code_r0x80122651:
      if (iVar7 != iVar3 * 0xc) {
        return;
      }
    }
    else {
      param2_00 = (int *)*param2;
      if (-1 < iVar5) {
        param2_00 = param2;
      }
      do {
        puVar6 = (undefined4 *)(iVar7 + iVar4);
        iVar8 = (int)*(char *)((int)puVar6 + 0xb);
        iVar1 = puVar6[1];
        if (-1 < iVar8) {
          iVar1 = iVar8;
        }
        if (param3_00 == iVar1) {
          param1_00 = (undefined4 *)*puVar6;
          if (-1 < iVar8) {
            param1_00 = puVar6;
          }
          iVar1 = unnamed_function_14743(param1_00,param2_00,param3_00);
          if (iVar1 == 0) goto code_r0x80122651;
        }
        iVar7 = iVar7 + 0xc;
      } while (iVar3 * 0xc != iVar7);
    }
    puStack_14 = (undefined8 *)(iVar4 + iVar3 * 0xc);
    ppuStack_10 = &puStack_14;
    iStack_c = (int)param2;
    piStack_8 = piVar2;
    if (piVar2[2] == iVar3) {
      unnamed_function_174(&ppuStack_10);
    }
    else {
      if (iVar5 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_14,*param2,param3);
      }
      else {
        *(int *)(puStack_14 + 1) = param2[2];
        *puStack_14 = *(undefined8 *)param2;
      }
      puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    piVar2[1] = ((int)puStack_14 - *piVar2) / 0xc;
  }
  return;
}



/* F984   WASM index 984  Address 0x801226f8 */

/* WARNING: Type propagation algorithm not settling */

int * unnamed_function_984(uint *param1,undefined8 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 *******param8;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *param1_00;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *******pppppppuStack_2c;
  uint uStack_28;
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined1 *puStack_4;
  
  if (cRam001df668 == '\0') {
    auRam001df654 = ZEXT816(0);
    fRam001df664 = 1.0;
    unnamed_function_14685(0x315);
    cRam001df668 = '\x01';
  }
  if (cRam001df680 == '\0') {
    auRam001df66c = ZEXT816(0);
    uRam001df67c = 0x3f800000;
    unnamed_function_14685(0x316);
    cRam001df680 = '\x01';
  }
  if (*param1 == 0) {
    return (int *)0x1df66c;
  }
  export::_ZNSt3__29to_stringEm(&uStack_20,*param1);
  iVar11 = (uStack_18 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_18._3_1_;
  if (bVar1) {
    iVar11 = 10;
  }
  iVar12 = uStack_20._4_4_;
  if (bVar1) {
    iVar12 = (int)uStack_18._3_1_;
  }
  if (iVar11 == iVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar11,1,iVar11,iVar11,0,1,0x12d51f);
  }
  else {
    puVar13 = (undefined8 *)uStack_20;
    if (bVar1) {
      puVar13 = &uStack_20;
    }
    *(undefined1 *)((int)puVar13 + iVar12) = 0x7c;
    iVar12 = iVar12 + 1;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar12,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar12,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar13) = 0;
  }
  auStack_40._0_4_ = uStack_18;
  uStack_48 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  export::_ZNSt3__29to_stringEx(&pppppppuStack_2c,param2);
  param8 = pppppppuStack_2c;
  if (-1 < cStack_21) {
    uStack_28 = (int)cStack_21;
    param8 = &pppppppuStack_2c;
  }
  uVar20 = (auStack_40._0_4_ & 0x7fffffff) - 1;
  iVar11 = (int)auStack_40[3];
  if (-1 < iVar11) {
    uVar20 = 10;
  }
  iVar12 = (int)uStack_48._4_4_;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  if (uVar20 - iVar12 < uStack_28) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,uVar20,(uStack_28 + iVar12) - uVar20,iVar12,iVar12,0,uStack_28,param8);
  }
  else if (uStack_28 != 0) {
    puVar13 = (undefined8 *)uStack_48;
    if (-1 < iVar11) {
      puVar13 = &uStack_48;
    }
    if (uStack_28 != 0) {
      memory_copy(0,0,uStack_28,param8,iVar12 + (int)puVar13);
    }
    iVar12 = uStack_28 + iVar12;
    if (auStack_40[3] < '\0') {
      uStack_48 = CONCAT44(iVar12,(undefined8 *)uStack_48);
    }
    else {
      auStack_40._0_4_ = CONCAT13((char)iVar12,auStack_40._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar13) = 0;
  }
  uStack_8 = auStack_40._0_4_;
  uStack_10 = uStack_48;
  uStack_48 = 0;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = stack0xffffffc4;
  _auStack_40 = auVar4 << 0x20;
  if (cStack_21 < '\0') {
    unnamed_function_14769(pppppppuStack_2c);
    if (auStack_40[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uVar22 = auRam001df654._4_4_;
  if ((auRam001df654._4_4_ != 0) && (auRam001df654._12_4_ != 0)) {
    cVar6 = uStack_8._3_1_;
    uVar23 = (uint)uStack_8._3_1_;
    puVar13 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar23) {
      puVar13 = &uStack_10;
    }
    uVar20 = uStack_10._4_4_;
    if (-1 < (int)uVar23) {
      uVar20 = uVar23;
    }
    uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(puVar13,uVar20);
    uVar14 = popcnt(uVar22);
    if (uVar14 < 2) {
      uVar16 = uVar23 & uVar22 - 1;
    }
    else {
      uVar16 = uVar23;
      if (uVar22 <= uVar23) {
        uVar16 = uVar23 % uVar22;
      }
    }
    piVar19 = *(int **)(auRam001df654._0_4_ + uVar16 * 4);
    if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
      do {
        uVar24 = piVar19[1];
        if (uVar23 == uVar24) {
          uVar21 = (uint)*(char *)((int)piVar19 + 0x13);
          uVar24 = piVar19[3];
          if (-1 < (int)uVar21) {
            uVar24 = uVar21;
          }
          if (uVar24 == uVar20) {
            piVar9 = (int *)piVar19[2];
            if (-1 < (int)uVar21) {
              piVar9 = piVar19 + 2;
            }
            iVar11 = unnamed_function_14743(piVar9,puVar13,uVar20);
            if (iVar11 == 0) {
              if ((piVar19[6] == 0) ||
                 (piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar19[6]),
                 piVar9 == (int *)0x0)) {
                if (*param1 != 0) break;
              }
              else {
                uVar22 = *param1;
                uVar20 = piVar19[5];
                iVar11 = piVar9[1];
                piVar9[1] = iVar11 + -1;
                if (iVar11 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                  iVar11 = piVar9[2];
                  if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
                if (uVar20 != uVar22) break;
              }
              piVar19 = piVar19 + 7;
              goto code_r0x801233a4;
            }
          }
        }
        else {
          if (uVar14 < 2) {
            uVar24 = uVar24 & uVar22 - 1;
          }
          else if (uVar22 <= uVar24) {
            uVar24 = uVar24 % uVar22;
          }
          if (uVar24 != uVar16) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
  }
  if (0x100 < auRam001df654._12_4_) {
    piVar19 = auRam001df654._8_4_;
    uVar3 = auRam001df654._0_8_;
    while (piVar19 != (int *)0x0) {
      iVar11 = *piVar19;
      unnamed_function_987(piVar19 + 2);
      unnamed_function_14769(piVar19);
      piVar19 = (int *)iVar11;
      uVar3 = auRam001df654._0_8_;
    }
    auRam001df654._4_4_ = (uint)(uVar3 >> 0x20);
    if ((auRam001df654._4_4_ != 0) && (auRam001df654._4_4_ << 2 != 0)) {
      auRam001df654._0_4_ = (int)uVar3;
      memory_fill(0,auRam001df654._4_4_ << 2,0,auRam001df654._0_4_);
    }
    auRam001df654._8_8_ = 0;
    auRam001df654._0_8_ = uVar3;
  }
  uVar22 = *param1;
  uVar23 = param1[1];
  uStack_48 = *(undefined8 *)param1;
  if (uVar23 != 0) {
    *(int *)(uVar23 + 8) = *(int *)(uVar23 + 8) + 1;
    uVar22 = *param1;
  }
  _auStack_40 = ZEXT816(0);
  iStack_30 = 0x3f800000;
  unnamed_function_982(&uStack_20,uVar22,param2);
  iVar11 = (int)(undefined8 *)uStack_20;
  if (uStack_20._4_4_ != 0) {
    iVar12 = uStack_20._4_4_ * 0xc;
    do {
      puStack_4 = auStack_40;
      unnamed_function_228(&pppppppuStack_2c,&puStack_4,iVar11,iVar11);
      iVar11 = iVar11 + 0xc;
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
    iVar11 = (int)(undefined8 *)uStack_20;
  }
  if (iVar11 != 0) {
    iVar12 = iVar11;
    if (uStack_20._4_4_ != 0) {
      iVar12 = uStack_20._4_4_ * 0xc;
      do {
        if (*(char *)(iVar11 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
      iVar12 = (int)(undefined8 *)uStack_20;
    }
    uStack_20 = CONCAT44((iVar11 - iVar12) / 0xc,(undefined8 *)uStack_20);
    unnamed_function_14769(iVar12);
  }
  puVar13 = (undefined8 *)uStack_10;
  bVar1 = -1 < uStack_8._3_1_;
  param1_00 = (undefined8 *)uStack_10;
  if (bVar1) {
    param1_00 = &uStack_10;
  }
  iVar11 = uStack_10._4_4_;
  iVar12 = uStack_10._4_4_;
  if (bVar1) {
    iVar12 = (int)uStack_8._3_1_;
  }
  uVar23 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,iVar12);
  uVar22 = auRam001df654._4_4_;
  if (auRam001df654._4_4_ != 0) {
    uVar14 = popcnt(auRam001df654._4_4_);
    if (uVar14 < 2) {
      uVar20 = auRam001df654._4_4_ - 1 & uVar23;
    }
    else {
      uVar20 = uVar23;
      if (auRam001df654._4_4_ <= uVar23) {
        uVar20 = uVar23 % auRam001df654._4_4_;
      }
    }
    puVar18 = *(undefined4 **)(auRam001df654._0_4_ + uVar20 * 4);
    if ((puVar18 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar18, piVar9 != (int *)0x0)) {
      uVar16 = auRam001df654._4_4_ - 1;
      do {
        uVar24 = piVar9[1];
        if (uVar23 == uVar24) {
          iVar25 = (int)*(char *)((int)piVar9 + 0x13);
          iVar8 = piVar9[3];
          if (-1 < iVar25) {
            iVar8 = iVar25;
          }
          if (iVar8 == iVar12) {
            piVar19 = (int *)piVar9[2];
            if (-1 < iVar25) {
              piVar19 = piVar9 + 2;
            }
            iVar8 = unnamed_function_14743(piVar19,param1_00,iVar12);
            if (iVar8 == 0) goto code_r0x801231a2;
          }
        }
        else {
          if (uVar14 < 2) {
            uVar24 = uVar24 & uVar16;
          }
          else if (uVar22 <= uVar24) {
            uVar24 = uVar24 % uVar22;
          }
          if (uVar24 != uVar20) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  piVar9 = (int *)export::_Znwm(0x30);
  piVar9[1] = uVar23;
  *piVar9 = 0;
  if (bVar1) {
    piVar9[4] = uStack_8;
    *(undefined8 *)(piVar9 + 2) = uStack_10;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar9 + 2,puVar13,iVar11);
  }
  piVar9[9] = 0;
  piVar9[10] = 0;
  *(undefined1 (*) [16])(piVar9 + 5) = ZEXT816(0);
  piVar9[0xb] = 0x3f800000;
  if ((float)(auRam001df654._12_4_ + 1) <= fRam001df664 * (float)uVar22) goto code_r0x801230f8;
  uVar20 = (uint)((uVar22 & uVar22 - 1) != 0 || uVar22 < 3) | uVar22 << 1;
  uVar22 = (uint)CEIL((float)(auRam001df654._12_4_ + 1) / fRam001df664);
  if (uVar20 <= uVar22) {
    uVar20 = uVar22;
  }
  if (uVar20 == 1) {
    uVar20 = 2;
  }
  else if ((uVar20 & uVar20 - 1) != 0) {
    uVar20 = export::_ZNSt3__212__next_primeEm(uVar20);
  }
  uVar22 = auRam001df654._4_4_;
  if (auRam001df654._4_4_ < uVar20) {
code_r0x80122f69:
    if (0x3fffffff < uVar20) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar1 = false;
    uVar10 = export::_Znwm(uVar20 << 2);
code_r0x80122f81:
    iVar11 = auRam001df654._0_4_;
    auRam001df654._0_4_ = uVar10;
    if (iVar11 != 0) {
      unnamed_function_14769(iVar11);
    }
    auVar5 = auRam001df654;
    iVar11 = auRam001df654._0_4_;
    auRam001df654._4_4_ = uVar20;
    auVar4 = auRam001df654;
    if (!bVar1) {
      if (uVar20 << 2 != 0) {
        memory_fill(0,uVar20 << 2,0,auRam001df654._0_4_);
      }
      auRam001df654._8_4_ = auVar5._8_4_;
      piVar19 = auRam001df654._8_4_;
      if (auRam001df654._8_4_ != (int *)0x0) {
        uVar22 = auRam001df654._8_4_[1];
        uVar14 = popcnt(uVar20);
        if (uVar14 < 2) {
          uVar22 = uVar22 & uVar20 - 1;
        }
        else if (uVar20 <= uVar22) {
          uVar22 = uVar22 % uVar20;
        }
        auRam001df654 = auVar4;
        *(undefined4 *)(auRam001df654._0_4_ + uVar22 * 4) = 0x1df65c;
        piVar15 = (int *)*piVar19;
        auVar4 = auRam001df654;
        if (piVar15 != (int *)0x0) {
          do {
            uVar16 = piVar15[1];
            if (uVar14 < 2) {
              uVar16 = uVar16 & uVar20 - 1;
            }
            else if (uVar20 <= uVar16) {
              uVar16 = uVar16 % uVar20;
            }
            piVar7 = piVar15;
            if (uVar16 != uVar22) {
              piVar17 = (int *)(iVar11 + uVar16 * 4);
              if (*piVar17 == 0) {
                *piVar17 = (int)piVar19;
                uVar22 = uVar16;
              }
              else {
                *piVar19 = *piVar15;
                *piVar15 = *(int *)*piVar17;
                *(int **)*piVar17 = piVar15;
                piVar7 = piVar19;
              }
            }
            piVar15 = (int *)*piVar7;
            piVar19 = piVar7;
            auVar4 = auRam001df654;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
  }
  else {
    auVar4 = auRam001df654;
    if (uVar20 < auRam001df654._4_4_) {
      uVar14 = (uint)CEIL((float)auRam001df654._12_4_ / fRam001df664);
      if ((auRam001df654._4_4_ < 3) || (uVar16 = popcnt(auRam001df654._4_4_), 1 < uVar16)) {
        uVar14 = export::_ZNSt3__212__next_primeEm(uVar14);
      }
      else {
        iVar11 = clz(uVar14 - 1);
        if (1 < uVar14) {
          uVar14 = 1 << (0x20U - iVar11 & 0x1f);
        }
      }
      if (uVar20 <= uVar14) {
        uVar20 = uVar14;
      }
      auVar4 = auRam001df654;
      if (uVar20 < uVar22) {
        if (uVar20 != 0) goto code_r0x80122f69;
        uVar20 = 0;
        bVar1 = true;
        uVar10 = 0;
        goto code_r0x80122f81;
      }
    }
  }
  auRam001df654 = auVar4;
  uVar22 = auRam001df654._4_4_;
  if ((auRam001df654._4_4_ & auRam001df654._4_4_ - 1) == 0) {
    uVar20 = auRam001df654._4_4_ - 1 & uVar23;
  }
  else {
    uVar20 = uVar23;
    if (auRam001df654._4_4_ <= uVar23) {
      uVar20 = uVar23 % auRam001df654._4_4_;
    }
  }
code_r0x801230f8:
  iVar11 = auRam001df654._0_4_;
  puVar18 = (undefined4 *)(auRam001df654._0_4_ + uVar20 * 4);
  piVar19 = (int *)*puVar18;
  if (piVar19 == (int *)0x0) {
    *piVar9 = (int)auRam001df654._8_4_;
    auRam001df654._8_4_ = piVar9;
    *puVar18 = 0x1df65c;
    if (*piVar9 != 0) {
      uVar20 = *(uint *)(*piVar9 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar20 = uVar20 & uVar22 - 1;
      }
      else if (uVar22 <= uVar20) {
        uVar20 = uVar20 % uVar22;
      }
      *(int **)(iVar11 + uVar20 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar19;
    *piVar19 = (int)piVar9;
  }
  auRam001df654._12_4_ = auRam001df654._12_4_ + 1;
code_r0x801231a2:
  piVar19 = (int *)piVar9[6];
  *(undefined8 *)(piVar9 + 5) = uStack_48;
  uStack_48 = 0;
  if ((piVar19 != (int *)0x0) &&
     ((iVar11 = piVar19[2], iVar11 == 0 || (piVar19[2] = iVar11 + -1, iVar11 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
  }
  piVar19 = piVar9 + 7;
  if (piVar9[10] != 0) {
    piVar15 = (int *)piVar9[9];
    while (piVar15 != (int *)0x0) {
      iVar11 = *piVar15;
      if (*(char *)((int)piVar15 + 0x13) < '\0') {
        unnamed_function_14769(piVar15[2]);
      }
      unnamed_function_14769(piVar15);
      piVar15 = (int *)iVar11;
    }
    piVar9[9] = 0;
    if ((piVar9[8] != 0) && (iVar11 = piVar9[8] << 2, iVar11 != 0)) {
      memory_fill(0,iVar11,0,*piVar19);
    }
    piVar9[10] = 0;
  }
  uVar10 = auStack_40._0_4_;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = stack0xffffffc4;
  _auStack_40 = auVar5 << 0x20;
  iVar11 = *piVar19;
  *piVar19 = uVar10;
  if (iVar11 != 0) {
    unnamed_function_14769(iVar11);
  }
  auVar4 = _auStack_40;
  piVar9[8] = auStack_40._4_4_;
  auStack_40._4_4_ = 0;
  auVar5 = _auStack_40;
  piVar9[0xb] = iStack_30;
  iStack_38 = auVar4._8_4_;
  piVar9[9] = iStack_38;
  iStack_34 = auVar4._12_4_;
  piVar9[10] = iStack_34;
  if (iStack_34 != 0) {
    uVar20 = *(uint *)(iStack_38 + 4);
    uVar22 = piVar9[8];
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar20 = uVar20 & uVar22 - 1;
    }
    else if (uVar22 <= uVar20) {
      uVar20 = uVar20 % uVar22;
    }
    *(int **)(*piVar19 + uVar20 * 4) = piVar9 + 9;
    _iStack_38 = 0;
    auVar5 = _auStack_40;
  }
  _auStack_40 = auVar5;
  piVar9 = (int *)iStack_38;
  while (piVar9 != (int *)0x0) {
    iVar11 = *piVar9;
    if (*(char *)((int)piVar9 + 0x13) < '\0') {
      unnamed_function_14769(piVar9[2]);
    }
    unnamed_function_14769(piVar9);
    piVar9 = (int *)iVar11;
  }
  uVar10 = auStack_40._0_4_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffc4;
  _auStack_40 = auVar2 << 0x20;
  if (uVar10 != 0) {
    unnamed_function_14769(uVar10);
  }
  if ((uStack_48._4_4_ != (int *)0x0) &&
     ((iVar11 = uStack_48._4_4_[2], iVar11 == 0 || (uStack_48._4_4_[2] = iVar11 + -1, iVar11 == 0)))
     ) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 0x10) * 4))(uStack_48._4_4_);
  }
  cVar6 = uStack_8._3_1_;
code_r0x801233a4:
  if (cVar6 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return piVar19;
}



/* F985   WASM index 985  Address 0x801233cd */

void unnamed_function_985(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df65c;
  param1_01 = iRam001df654;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df654 = param1_01;
    unnamed_function_987(param1_00 + 2);
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df654;
  }
  iRam001df654 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F986   WASM index 986  Address 0x8012341f */

void unnamed_function_986(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df674;
  param1_01 = iRam001df66c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df66c = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df66c;
  }
  iRam001df66c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F987   WASM index 987  Address 0x80123483 */

void unnamed_function_987(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param1[7];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar1;
  }
  iVar1 = param1[5];
  param1[5] = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  piVar2 = (int *)param1[4];
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F988   WASM index 988  Address 0x80123526 */

double unnamed_function_988(undefined4 param1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 param1_00;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  uint uVar14;
  int iVar15;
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
  
  iVar7 = 0;
  dVar12 = 0.0;
  do {
    uStack_8 = *(undefined4 *)(iVar7 * 4 + 0x175d50);
    uStack_4 = unnamed_function_14745(uStack_8);
    uStack_28 = CONCAT44(uStack_4,uStack_8);
    pbVar2 = (byte *)unnamed_function_788(param1,&uStack_28);
    if ((*pbVar2 == 3) && (*(int *)(pbVar2 + 0x20) != 0)) {
      iVar10 = *(int *)(pbVar2 + 0x20) * 0x48;
      piVar8 = *(int **)(pbVar2 + 0x1c);
      do {
        iVar15 = (int)*(char *)((int)piVar8 + 0xb);
        iVar5 = piVar8[1];
        if (-1 < iVar15) {
          iVar5 = iVar15;
        }
        if (iVar5 == 5) {
          piVar6 = (int *)*piVar8;
          if (-1 < iVar15) {
            piVar6 = piVar8;
          }
          if (*piVar6 == 0x61727241 && (char)piVar6[1] == 'y') {
            pbVar2 = (byte *)(piVar8 + 4);
            break;
          }
        }
        piVar8 = piVar8 + 0x12;
        iVar10 = iVar10 + -0x48;
      } while (iVar10 != 0);
    }
    uVar11 = 0;
    while( true ) {
      bVar1 = *pbVar2;
      if (bVar1 == 4) {
        uVar9 = *(uint *)(pbVar2 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar9 = 0;
      }
      else {
        if (*(int *)(pbVar2 + 0x34) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(*(int *)(pbVar2 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar14 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
        }
        else {
          uVar14 = 2;
        }
        uVar9 = uVar9 >> (uVar14 & 0x1f);
      }
      if (uVar9 <= uVar11) break;
      if ((bVar1 == 4) && (uVar11 < *(uint *)(pbVar2 + 0x2c))) {
        iVar10 = *(int *)(pbVar2 + 0x28) + uVar11 * 0x38;
      }
      else {
        iVar10 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
        }
      }
      uStack_c = 5;
      uStack_10 = 0x140fc2;
      uStack_30 = 0x500140fc2;
      param1_00 = unnamed_function_788(iVar10,&uStack_30);
      uStack_14 = 7;
      uStack_18 = 0x140fea;
      uStack_38 = 0x700140fea;
      pbVar3 = (byte *)unnamed_function_788(param1_00,&uStack_38);
      bVar1 = *pbVar3;
      dVar13 = dVar12;
      if (bVar1 == 3) {
        if (*(int *)(pbVar3 + 0x20) != 0) {
          iVar10 = 0;
          do {
            piVar8 = (int *)(iVar10 + *(int *)(pbVar3 + 0x1c));
            iVar15 = (int)*(char *)((int)piVar8 + 0xb);
            iVar5 = piVar8[1];
            if (-1 < iVar15) {
              iVar5 = iVar15;
            }
            if (iVar5 == 5) {
              piVar6 = (int *)*piVar8;
              if (-1 < iVar15) {
                piVar6 = piVar8;
              }
              if (*piVar6 == 0x61727241 && (char)piVar6[1] == 'y') {
                pbVar3 = (byte *)(piVar8 + 4);
                bVar1 = *pbVar3;
                goto code_r0x801237c0;
              }
            }
            iVar10 = iVar10 + 0x48;
          } while (*(int *)(pbVar3 + 0x20) * 0x48 != iVar10);
        }
      }
      else {
code_r0x801237c0:
        if (bVar1 == 4) {
          if (*(int *)(pbVar3 + 0x2c) != 0) {
            iVar10 = *(int *)(pbVar3 + 0x28) + *(int *)(pbVar3 + 0x2c) * 0x38 + -0x38;
code_r0x80123852:
            uStack_1c = 4;
            uStack_20 = 0x143620;
            uStack_40 = 0x400143620;
            pcVar4 = (char *)unnamed_function_788(iVar10,&uStack_40);
            dVar13 = *(double *)(pcVar4 + 8);
            if (*pcVar4 != '\x01') {
              dVar13 = NAN;
            }
            if (dVar13 <= dVar12) {
              dVar13 = dVar12;
            }
          }
        }
        else if (4 < bVar1) {
          if (*(int *)(pbVar3 + 0x34) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(uint *)(*(int *)(pbVar3 + 0x34) + 8) & 0x7fffffff;
          }
          if ((byte)(bVar1 - 5) < 8) {
            uVar14 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
          }
          else {
            uVar14 = 2;
          }
          if (uVar9 >> (uVar14 & 0x1f) != 0) {
            iVar10 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x314);
              bRam001df638 = 1;
            }
            goto code_r0x80123852;
          }
        }
      }
      uVar11 = uVar11 + 1;
      dVar12 = dVar13;
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 3) {
      if (0.0 <= dVar12 && dVar12 <= 0.0) {
        dVar12 = 1.0;
      }
      return dVar12;
    }
  } while( true );
}



/* F989   WASM index 989  Address 0x801238a7 */

int unnamed_function_989(int param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_c [2];
  char cStack_1;
  
  piVar3 = (int *)0x0;
  iVar1 = unnamed_function_172(param1 + 0x1c,param2);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    piVar3 = *(int **)(iVar1 + 0x18);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    if (iVar2 != 0) goto code_r0x80123928;
  }
  unnamed_function_992(auStack_c,param2);
  iVar1 = unnamed_function_172(param1 + 8,auStack_c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
code_r0x80123928:
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return iVar2;
}



/* F990   WASM index 990  Address 0x80123982 */

void unnamed_function_990(int *param1,undefined4 param2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 param1_00;
  undefined4 param1_01;
  undefined4 param1_02;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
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
  int aiStack_18 [2];
  int *piStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_44 = 7;
  uStack_48 = 0x140fea;
  uStack_a0 = 0x700140fea;
  pbVar2 = (byte *)unnamed_function_788(param2,&uStack_a0);
  if ((*pbVar2 == 3) && (*(int *)(pbVar2 + 0x20) != 0)) {
    iVar7 = *(int *)(pbVar2 + 0x20) * 0x48;
    piVar4 = *(int **)(pbVar2 + 0x1c);
    do {
      iVar9 = (int)*(char *)((int)piVar4 + 0xb);
      iVar11 = piVar4[1];
      if (-1 < iVar9) {
        iVar11 = iVar9;
      }
      if (iVar11 == 5) {
        piVar5 = (int *)*piVar4;
        if (-1 < iVar9) {
          piVar5 = piVar4;
        }
        if (*piVar5 == 0x61727241 && (char)piVar5[1] == 'y') {
          pbVar2 = (byte *)(piVar4 + 4);
          break;
        }
      }
      piVar4 = piVar4 + 0x12;
      iVar7 = iVar7 + -0x48;
    } while (iVar7 != 0);
  }
  iVar7 = 0;
  uVar8 = 0;
  while( true ) {
    bVar1 = *pbVar2;
    if (bVar1 == 4) {
      uVar6 = *(uint *)(pbVar2 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar6 = 0;
    }
    else {
      if (*(int *)(pbVar2 + 0x34) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(*(int *)(pbVar2 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar10 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
      }
      else {
        uVar10 = 2;
      }
      uVar6 = uVar6 >> (uVar10 & 0x1f);
    }
    if (uVar6 <= uVar8) break;
    if ((bVar1 == 4) && (uVar8 < *(uint *)(pbVar2 + 0x2c))) {
      iVar11 = *(int *)(pbVar2 + 0x28) + iVar7;
    }
    else {
      iVar11 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x314);
        bRam001df638 = 1;
      }
    }
    puStack_c = (undefined8 *)0x4;
    piStack_10 = (int *)0x143620;
    uStack_a8 = 0x400143620;
    pcVar3 = (char *)unnamed_function_788(iVar11,&uStack_a8);
    aiStack_18[1] = 5;
    aiStack_18[0] = 0x14147f;
    uStack_98 = *(undefined8 *)(pcVar3 + 8);
    uStack_b0 = 0x50014147f;
    if (*pcVar3 != '\x01') {
      uStack_98 = 0x7ff8000000000000;
    }
    param1_00 = unnamed_function_788(iVar11,&uStack_b0);
    uStack_1c = 7;
    uStack_20 = 0x142f03;
    uStack_b8 = 0x700142f03;
    param1_01 = unnamed_function_788(iVar11,&uStack_b8);
    uStack_24 = 8;
    uStack_28 = 0x142efa;
    uStack_c0 = 0x800142efa;
    param1_02 = unnamed_function_788(iVar11,&uStack_c0);
    uStack_2c = 1;
    uStack_30 = 0x12f853;
    uStack_c8 = 0x10012f853;
    pcVar3 = (char *)unnamed_function_788(param1_00,&uStack_c8);
    uStack_34 = 1;
    uStack_38 = 0x12f853;
    uStack_90 = *(undefined8 *)(pcVar3 + 8);
    uStack_d0 = 0x10012f853;
    if (*pcVar3 != '\x01') {
      uStack_90 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_01,&uStack_d0);
    uStack_3c = 1;
    uStack_40 = 0x12f853;
    uStack_78 = *(undefined8 *)(pcVar3 + 8);
    uStack_d8 = 0x10012f853;
    if (*pcVar3 != '\x01') {
      uStack_78 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_02,&uStack_d8);
    uStack_2c = 1;
    uStack_30 = 0x12f06b;
    uStack_60 = *(undefined8 *)(pcVar3 + 8);
    uStack_e0 = 0x10012f06b;
    if (*pcVar3 != '\x01') {
      uStack_60 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_00,&uStack_e0);
    uStack_34 = 1;
    uStack_38 = 0x12f06b;
    uStack_88 = *(undefined8 *)(pcVar3 + 8);
    uStack_e8 = 0x10012f06b;
    if (*pcVar3 != '\x01') {
      uStack_88 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_01,&uStack_e8);
    uStack_3c = 1;
    uStack_40 = 0x12f06b;
    uStack_70 = *(undefined8 *)(pcVar3 + 8);
    uStack_f0 = 0x10012f06b;
    if (*pcVar3 != '\x01') {
      uStack_70 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_02,&uStack_f0);
    uStack_2c = 1;
    uStack_30 = 0x12e198;
    uStack_58 = *(undefined8 *)(pcVar3 + 8);
    uStack_f8 = 0x10012e198;
    if (*pcVar3 != '\x01') {
      uStack_58 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_00,&uStack_f8);
    uStack_34 = 1;
    uStack_38 = 0x12e198;
    uStack_80 = *(undefined8 *)(pcVar3 + 8);
    uStack_100 = 0x10012e198;
    if (*pcVar3 != '\x01') {
      uStack_80 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_01,&uStack_100);
    uStack_3c = 1;
    uStack_40 = 0x12e198;
    uStack_68 = *(undefined8 *)(pcVar3 + 8);
    uStack_108 = 0x10012e198;
    if (*pcVar3 != '\x01') {
      uStack_68 = 0x7ff8000000000000;
    }
    pcVar3 = (char *)unnamed_function_788(param1_02,&uStack_108);
    uStack_50 = *(undefined8 *)(pcVar3 + 8);
    if (*pcVar3 != '\x01') {
      uStack_50 = 0x7ff8000000000000;
    }
    aiStack_18[0] = *param1 + param1[1] * 0x50;
    puStack_c = &uStack_98;
    piStack_10 = aiStack_18;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_1002(&piStack_10);
      iVar11 = aiStack_18[0];
    }
    else {
      memory_copy(0,0,0x50,puStack_c,aiStack_18[0]);
      iVar11 = aiStack_18[0] + 0x50;
    }
    param1[1] = (iVar11 - *param1) / 0x50;
    iVar7 = iVar7 + 0x38;
    uVar8 = uVar8 + 1;
  }
  return;
}



/* F991   WASM index 991  Address 0x80123f2e */

uint unnamed_function_991(int *param1,double param2,double *param3)

{
  bool bVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar5 = param1[1];
  if (iVar5 != 0) {
    pdVar6 = (double *)*param1;
    dVar7 = *pdVar6;
    if (param2 <= dVar7) {
      *param3 = pdVar6[1];
      param3[1] = pdVar6[2];
      dVar7 = pdVar6[3];
    }
    else {
      pdVar4 = pdVar6;
      iVar3 = iVar5;
      if (param2 < pdVar6[iVar5 * 10 + -10]) {
        do {
          pdVar2 = pdVar4;
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *param3 = pdVar6[iVar5 * 10 + -9];
            param3[1] = pdVar6[iVar5 * 10 + -8];
            dVar7 = pdVar6[iVar5 * 10 + -7];
            goto code_r0x801241e3;
          }
          bVar1 = param2 < dVar7;
          dVar7 = pdVar2[10];
          pdVar4 = pdVar2 + 10;
        } while (bVar1 || dVar7 < param2);
        dVar8 = pdVar2[0xb];
        dVar7 = dVar7 - *pdVar2;
        if (0.0 < dVar7) {
          dVar9 = (param2 - *pdVar2) / dVar7;
          dVar11 = dVar9 * dVar9;
          dVar10 = dVar9 * dVar11;
          dVar8 = dVar7 * (dVar10 - dVar11) * pdVar2[0xe] +
                  (dVar11 * 3.0 - (dVar10 + dVar10)) * dVar8 +
                  (((dVar10 + dVar10) - dVar11 * 3.0) + 1.0) * pdVar2[1] +
                  dVar7 * (dVar9 + (dVar10 - (dVar11 + dVar11))) * pdVar2[7];
        }
        *param3 = dVar8;
        dVar7 = pdVar2[0xc];
        dVar8 = pdVar2[10] - *pdVar2;
        if (0.0 < dVar8) {
          dVar9 = (param2 - *pdVar2) / dVar8;
          dVar11 = dVar9 * dVar9;
          dVar10 = dVar9 * dVar11;
          dVar7 = dVar8 * (dVar10 - dVar11) * pdVar2[0xf] +
                  (dVar11 * 3.0 - (dVar10 + dVar10)) * dVar7 +
                  (((dVar10 + dVar10) - dVar11 * 3.0) + 1.0) * pdVar2[2] +
                  dVar8 * (dVar9 + (dVar10 - (dVar11 + dVar11))) * pdVar2[8];
        }
        param3[1] = dVar7;
        dVar7 = pdVar2[0xd];
        dVar8 = pdVar2[10] - *pdVar2;
        if (0.0 < dVar8) {
          dVar9 = (param2 - *pdVar2) / dVar8;
          dVar11 = dVar9 * dVar9;
          dVar10 = dVar9 * dVar11;
          dVar7 = dVar8 * (dVar10 - dVar11) * pdVar2[0x10] +
                  (dVar11 * 3.0 - (dVar10 + dVar10)) * dVar7 +
                  (((dVar10 + dVar10) - dVar11 * 3.0) + 1.0) * pdVar2[3] +
                  dVar8 * (dVar9 + (dVar10 - (dVar11 + dVar11))) * pdVar2[9];
        }
      }
      else {
        *param3 = pdVar6[iVar5 * 10 + -9];
        param3[1] = pdVar6[iVar5 * 10 + -8];
        dVar7 = pdVar6[iVar5 * 10 + -7];
      }
    }
code_r0x801241e3:
    param3[2] = dVar7;
  }
  return (uint)(iVar5 != 0);
}



/* F992   WASM index 992  Address 0x801241ef */

void unnamed_function_992(int *param1,undefined8 *param2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  
  uVar4 = 0;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar3 = *(uint *)((int)param2 + 4);
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  if (uVar3 != 0) {
    puVar6 = *(undefined8 **)param2;
    if (-1 < (int)uVar5) {
      puVar6 = param2;
    }
    pcVar1 = (char *)(uVar3 + (int)puVar6);
    do {
      if (pcVar1[-1] == '/') {
        if (uVar4 != uVar3) {
          if (uVar3 <= (uVar4 ^ 0xffffffff) + uVar3) {
            unnamed_function_655();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar4 < 0x7fffffef) {
            if (uVar4 < 0xb) {
              *(char *)((int)param1 + 0xb) = (char)uVar4;
            }
            else {
              iVar2 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
              param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
              param1[1] = uVar4;
              *param1 = iVar2;
              param1 = (int *)iVar2;
            }
            if (uVar4 != 0) {
              memory_copy(0,0,uVar4,pcVar1,param1);
            }
            *(undefined1 *)((int)param1 + uVar4) = 0;
            return;
          }
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        break;
      }
      uVar4 = uVar4 + 1;
      pcVar1 = pcVar1 + -1;
    } while (uVar4 != uVar3);
  }
  if (-1 < (int)uVar5) {
    param1[2] = *(int *)(param2 + 1);
    *(undefined8 *)param1 = *param2;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined8 **)param2,*(uint *)((int)param2 + 4));
  return;
}



/* F993   WASM index 993  Address 0x80124305 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

double unnamed_function_993(undefined4 param1,int *param2)

{
  char cVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte bVar9;
  byte bVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  longlong *plVar14;
  undefined4 uVar15;
  byte *pbVar16;
  double dVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  longlong *plVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  ulonglong *puVar31;
  ulonglong *puVar32;
  ulonglong *param1_00;
  int iVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar50 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  double dVar51;
  int iVar52;
  int iVar53;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulonglong uStack_c0;
  int iStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong **ppuStack_80;
  ulonglong *puStack_7c;
  undefined8 *puStack_78;
  undefined4 uStack_74;
  double dStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  int iStack_50;
  undefined4 uStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  uint uStack_1c;
  undefined8 uStack_18;
  undefined8 *puStack_10;
  ulonglong *puStack_4;
  
  uStack_1c = 0;
  uStack_24 = 0;
  _auStack_38 = ZEXT816(0);
  uStack_28 = 0x3f800000;
  iStack_3c = 0;
  uStack_44 = 0;
  _auStack_58 = ZEXT816(0);
  auVar36._4_12_ = auStack_58._4_12_;
  uStack_48 = 0x3f800000;
  if (param2[1] != 0) {
    piVar18 = (int *)*param2;
    piVar19 = piVar18 + param2[1] * 6;
    auVar36._0_4_ = 0x60;
    do {
      auVar50 = auVar36._4_12_;
      iVar33 = *piVar18;
      if (iVar33 != 0) {
        dVar30 = *(double *)(piVar18 + 2);
        dVar17 = unnamed_function_988(iVar33);
        auVar37._8_8_ = auVar36._8_8_;
        if (1.0 <= dVar30) {
          dVar30 = 1.0;
        }
        auVar37._0_8_ = dVar30;
        if (dVar30 <= 0.0) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar37._8_8_;
          auVar37 = auVar3 << 0x40;
        }
        dVar17 = dVar17 * auVar37._0_8_;
        auVar50 = auVar37._4_12_;
        if ((char)piVar18[4] == '\x01') {
          uStack_5c = 0xd;
          uStack_60 = 0x1355fe;
          auVar38._8_8_ = auVar37._8_8_;
          uStack_e0 = 0xd001355fe;
          auVar38._0_8_ = 0xd001355fe;
          auVar50 = auVar38._4_12_;
          pbVar12 = (byte *)unnamed_function_788(iVar33,&uStack_e0);
          if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
            iVar52 = *(int *)(pbVar12 + 0x20) * 0x48;
            piVar22 = *(int **)(pbVar12 + 0x1c);
            do {
              iVar25 = (int)*(char *)((int)piVar22 + 0xb);
              iVar53 = piVar22[1];
              if (-1 < iVar25) {
                iVar53 = iVar25;
              }
              if (iVar53 == 5) {
                piVar20 = (int *)*piVar22;
                if (-1 < iVar25) {
                  piVar20 = piVar22;
                }
                if (*piVar20 == 0x61727241 && (char)piVar20[1] == 'y') {
                  pbVar12 = (byte *)(piVar22 + 4);
                  break;
                }
              }
              piVar22 = piVar22 + 0x12;
              iVar52 = iVar52 + -0x48;
            } while (iVar52 != 0);
          }
          iVar52 = 0;
          uVar26 = 0;
          while( true ) {
            bVar10 = *pbVar12;
            if (bVar10 == 4) {
              uVar23 = *(uint *)(pbVar12 + 0x2c);
            }
            else if (bVar10 < 5) {
              uVar23 = 0;
            }
            else {
              if (*(int *)(pbVar12 + 0x34) == 0) {
                uVar23 = 0;
              }
              else {
                uVar23 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar10 - 5) < 8) {
                auVar47._0_4_ = (uint)*(byte *)((byte)(bVar10 - 5) + 0x175d80);
              }
              else {
                auVar47._0_4_ = 2;
              }
              uVar23 = uVar23 >> (auVar47._0_4_ & 0x1f);
            }
            if (uVar23 <= uVar26) break;
            if ((bVar10 == 4) && (uVar26 < *(uint *)(pbVar12 + 0x2c))) {
              iVar53 = *(int *)(pbVar12 + 0x28) + iVar52;
            }
            else {
              iVar53 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_84 = 5;
            uStack_88 = 0x140fc2;
            auVar39._8_8_ = auVar50._4_8_;
            uStack_100 = 0x500140fc2;
            uVar15 = unnamed_function_788(iVar53,&uStack_100);
            unnamed_function_990(&uStack_c0,uVar15);
            auVar39._0_8_ = dVar17;
            iVar11 = unnamed_function_991(&uStack_c0,dVar17,&ppuStack_80);
            auVar50 = auVar39._4_12_;
            iVar25 = (int)uStack_c0;
            if ((int)uStack_c0 != 0) {
              uStack_c0 = uStack_c0 & 0xffffffff;
              unnamed_function_14769(iVar25);
            }
            if (iVar11 != 0) {
              uStack_8c = 4;
              uStack_90 = 0x13d444;
              uStack_108 = 0x40013d444;
              pcVar13 = (char *)unnamed_function_788(iVar53,&uStack_108);
              puVar31 = (ulonglong *)0x1751a4;
              if (*pcVar13 == '\x02') {
                puVar31 = (ulonglong *)(pcVar13 + 0x10);
              }
              iVar53 = unnamed_function_169(auStack_38,puVar31);
              if (iVar53 == 0) {
                uVar15 = uStack_24._4_4_;
                uStack_18 = (double)CONCAT44(uStack_18._4_4_,auStack_38);
                puStack_4 = puVar31;
                unnamed_function_167(&uStack_c0,&uStack_18,puVar31,&puStack_4);
                *(undefined4 *)((int)uStack_c0 + 0x14) = uVar15;
                if (*(char *)((int)puVar31 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_c0,(int)*puVar31,*(undefined4 *)((int)puVar31 + 4));
                }
                else {
                  iStack_b8 = (int)puVar31[1];
                  uStack_c0 = *puVar31;
                }
                auStack_a0 = ZEXT816(0);
                auStack_b0 = ZEXT816(0);
                uVar23 = uStack_24._4_4_;
                puStack_4 = (ulonglong *)((int)(ulonglong *)uStack_24 + uStack_24._4_4_ * 0x30);
                puStack_10 = &uStack_24;
                uStack_18 = (double)CONCAT44(&uStack_c0,&puStack_4);
                if (uStack_24._4_4_ == uStack_1c) {
                  auVar47._0_4_ = uStack_24._4_4_ + 1;
                  if (0x5555555 < auVar47._0_4_) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar24 = uStack_1c << 1;
                  if (uStack_1c << 1 <= auVar47._0_4_) {
                    uVar24 = auVar47._0_4_;
                  }
                  auVar47._0_4_ = 0x5555555;
                  if (uStack_1c < 0x2aaaaaa) {
                    auVar47._0_4_ = uVar24;
                  }
                  if (auVar47._0_4_ == 0) {
                    iVar53 = 0;
                  }
                  else {
                    if (0x5555555 < auVar47._0_4_) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar53 = export::_Znwm(auVar47._0_4_ * 0x30);
                  }
                  puVar32 = (ulonglong *)(iVar53 + uVar23 * 0x30);
                  *(int *)(puVar32 + 1) = iStack_b8;
                  *puVar32 = uStack_c0;
                  *(undefined1 (*) [16])(puVar32 + 4) = auStack_a0;
                  *(undefined1 (*) [16])(puVar32 + 2) = auStack_b0;
                  iVar53 = uStack_24._4_4_ * -6;
                  iVar25 = (int)(ulonglong *)uStack_24;
                  if (uStack_24._4_4_ * 0x30 != 0) {
                    memory_copy(0,0,uStack_24._4_4_ * 0x30,(ulonglong *)uStack_24,puVar32 + iVar53);
                  }
                    /* WARNING: Ignoring partial resolution of indirect */
                  uStack_24._4_4_ = (int)(uStack_24._4_4_ * 0x30 + 0x30) / 0x30;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uStack_24._0_4_ = puVar32 + iVar53;
                  uStack_1c = auVar47._0_4_;
                  if (iVar25 != 0) {
                    unnamed_function_14769(iVar25);
                  }
                  *(int *)uStack_18 = (int)(puVar32 + 6);
                  puVar32 = puStack_4;
                }
                else {
                  *(int *)(puStack_4 + 1) = iStack_b8;
                  *puStack_4 = uStack_c0;
                  uStack_c0 = 0;
                  iStack_b8 = 0;
                  *(undefined1 (*) [16])(puStack_4 + 4) = auStack_a0;
                  *(undefined1 (*) [16])(puStack_4 + 2) = auStack_b0;
                  puVar32 = puStack_4 + 6;
                }
                uStack_24 = CONCAT44(((int)puVar32 - (int)(ulonglong *)uStack_24) / 0x30,
                                     (ulonglong *)uStack_24);
                if (iStack_b8 < 0) {
                  unnamed_function_14769((int)uStack_c0);
                }
                iVar53 = unnamed_function_169(auStack_38,puVar31);
              }
              iVar53 = (int)(ulonglong *)uStack_24 + *(int *)(iVar53 + 0x14) * 0x30;
              auVar5._8_4_ = puStack_78;
              auVar5._0_8_ = CONCAT44(puStack_7c,ppuStack_80);
              auVar5._12_4_ = uStack_74;
              auVar40._0_8_ =
                   (double)CONCAT44(puStack_7c,ppuStack_80) +
                   SUB168(*(undefined1 (*) [16])(iVar53 + 0x10),0);
              auVar40._8_8_ = auVar5._8_8_ + SUB168(*(undefined1 (*) [16])(iVar53 + 0x10),8);
              *(undefined1 (*) [16])(iVar53 + 0x10) = auVar40;
              auVar41._0_8_ = dStack_70 + *(double *)(iVar53 + 0x20);
              auVar41._8_8_ = auVar40._8_8_;
              *(double *)(iVar53 + 0x20) = auVar41._0_8_;
              auVar50 = auVar41._4_12_;
              *(int *)(iVar53 + 0x28) = *(int *)(iVar53 + 0x28) + 1;
            }
            iVar52 = iVar52 + 0x38;
            uVar26 = uVar26 + 1;
          }
        }
        if (*(char *)((int)piVar18 + 0x11) == '\x01') {
          uStack_c4 = 0xd;
          uStack_c8 = 0x1355b3;
          auVar42._8_8_ = auVar50._4_8_;
          uStack_e8 = 0xd001355b3;
          auVar42._0_8_ = 0xd001355b3;
          auVar50 = auVar42._4_12_;
          pbVar12 = (byte *)unnamed_function_788(iVar33,&uStack_e8);
          if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
            iVar33 = *(int *)(pbVar12 + 0x20) * 0x48;
            piVar22 = *(int **)(pbVar12 + 0x1c);
            do {
              iVar53 = (int)*(char *)((int)piVar22 + 0xb);
              iVar52 = piVar22[1];
              if (-1 < iVar53) {
                iVar52 = iVar53;
              }
              if (iVar52 == 5) {
                piVar20 = (int *)*piVar22;
                if (-1 < iVar53) {
                  piVar20 = piVar22;
                }
                if (*piVar20 == 0x61727241 && (char)piVar20[1] == 'y') {
                  pbVar12 = (byte *)(piVar22 + 4);
                  break;
                }
              }
              piVar22 = piVar22 + 0x12;
              iVar33 = iVar33 + -0x48;
            } while (iVar33 != 0);
          }
          uVar26 = 0;
code_r0x801249a7:
          bVar10 = *pbVar12;
          if (bVar10 == 4) {
            uVar23 = *(uint *)(pbVar12 + 0x2c);
          }
          else if (bVar10 < 5) {
            uVar23 = 0;
          }
          else {
            if (*(int *)(pbVar12 + 0x34) == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
            }
            if ((byte)(bVar10 - 5) < 8) {
              auVar47._0_4_ = (uint)*(byte *)((byte)(bVar10 - 5) + 0x175d80);
            }
            else {
              auVar47._0_4_ = 2;
            }
            uVar23 = uVar23 >> (auVar47._0_4_ & 0x1f);
          }
          if (uVar26 < uVar23) {
            if ((bVar10 == 4) && (uVar26 < *(uint *)(pbVar12 + 0x2c))) {
              iVar33 = *(int *)(pbVar12 + 0x28) + uVar26 * 0x38;
            }
            else {
              iVar33 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_cc = 9;
            uStack_d0 = 0x141589;
            auVar43._8_8_ = auVar50._4_8_;
            uStack_f0 = 0x900141589;
            auVar43._0_8_ = 0x900141589;
            auVar50 = auVar43._4_12_;
            pcVar13 = (char *)unnamed_function_788(iVar33,&uStack_f0);
            puVar31 = (ulonglong *)0x1751a4;
            if (*pcVar13 == '\x02') {
              puVar31 = (ulonglong *)(pcVar13 + 0x10);
            }
            iVar53 = (int)*(char *)((int)puVar31 + 0xb);
            iVar52 = *(int *)((int)puVar31 + 4);
            if (-1 < iVar53) {
              iVar52 = iVar53;
            }
            if (9 < iVar52) {
              puVar32 = *(ulonglong **)puVar31;
              if (-1 < iVar53) {
                puVar32 = puVar31;
              }
              plVar21 = (longlong *)((int)puVar32 + iVar52);
              param1_00 = puVar32;
              while (plVar14 = (longlong *)unnamed_function_14742(param1_00,0x5f,iVar52 + -9),
                    plVar14 != (longlong *)0x0) {
                auVar44._8_8_ = auVar50._4_8_;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = auVar44._8_8_;
                auVar50 = SUB1612(auVar4 << 0x40,4);
                if (*plVar14 == 0x746361467461465f && (short)plVar14[1] == 0x726f) {
                  if ((plVar14 != plVar21) && ((int)plVar14 - (int)puVar32 != -1)) {
                    uStack_d4 = 5;
                    uStack_d8 = 0x140fc2;
                    uStack_f8 = 0x500140fc2;
                    uVar15 = unnamed_function_788(iVar33,&uStack_f8);
                    uStack_114 = 7;
                    uStack_118 = 0x140fea;
                    uStack_178 = 0x700140fea;
                    auVar44._0_8_ = 0x700140fea;
                    auVar50 = auVar44._4_12_;
                    pbVar16 = (byte *)unnamed_function_788(uVar15,&uStack_178);
                    bVar10 = *pbVar16;
                    if (bVar10 != 3) goto code_r0x80124c11;
                    if (*(int *)(pbVar16 + 0x20) == 0) {
                      bVar6 = false;
                      goto code_r0x8012517c;
                    }
                    iVar33 = 0;
                    goto code_r0x80124ba6;
                  }
                  break;
                }
                param1_00 = (ulonglong *)((int)plVar14 + 1);
                iVar52 = (int)plVar21 - (int)param1_00;
                if (iVar52 < 10) break;
              }
            }
            goto code_r0x8012531b;
          }
        }
      }
      piVar18 = piVar18 + 6;
      auVar36._4_12_ = auVar50;
      auVar36._0_4_ = piVar19;
    } while (piVar18 != piVar19);
    if (uStack_24._4_4_ != 0) {
      iVar52 = uStack_24._4_4_ * 0x30;
      iVar33 = (int)(ulonglong *)uStack_24;
      do {
        iVar53 = unnamed_function_989(param1,iVar33);
        if (iVar53 != 0) {
          dVar30 = (double)*(int *)(iVar33 + 0x28);
          *(double *)(iVar53 + 0x78) = *(double *)(iVar33 + 0x20) / dVar30;
          *(double *)(iVar53 + 0x70) = *(double *)(iVar33 + 0x18) / dVar30;
          *(double *)(iVar53 + 0x68) = *(double *)(iVar33 + 0x10) / dVar30;
        }
        iVar33 = iVar33 + 0x30;
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
    }
  }
  if (uStack_44._4_4_ == 0) {
    dVar30 = 0.0;
  }
  else {
    iVar33 = uStack_44._4_4_ * 0x20;
    if ((iVar33 - 0x20U & 0x20) == 0) {
      dVar30 = *(double *)((int)uStack_44 + 0x10) / (double)*(int *)((int)uStack_44 + 0x18) + 0.0;
      iVar52 = (int)uStack_44 + 0x20;
    }
    else {
      dVar30 = 0.0;
      iVar52 = (int)uStack_44;
    }
    if (iVar33 - 0x20U != 0) {
      do {
        dVar30 = dVar30 + *(double *)(iVar52 + 0x10) / (double)*(int *)(iVar52 + 0x18) +
                 *(double *)(iVar52 + 0x30) / (double)*(int *)(iVar52 + 0x38);
        iVar52 = iVar52 + 0x40;
      } while (iVar52 != (int)uStack_44 + iVar33);
    }
    dVar30 = dVar30 / (double)((iVar33 - 0x20U >> 5) + 1);
  }
  piVar18 = (int *)iStack_50;
  while (piVar18 != (int *)0x0) {
    iVar33 = *piVar18;
    if (*(char *)((int)piVar18 + 0x13) < '\0') {
      unnamed_function_14769(piVar18[2]);
    }
    unnamed_function_14769(piVar18);
    piVar18 = (int *)iVar33;
  }
  uVar15 = auStack_58._0_4_;
  auVar7._12_4_ = 0;
  auVar7._0_12_ = stack0xffffffac;
  _auStack_58 = auVar7 << 0x20;
  if ((ulonglong *)uVar15 != (ulonglong *)0x0) {
    unnamed_function_14769(uVar15);
  }
  iVar33 = (int)uStack_44;
  if ((int)uStack_44 != 0) {
    iVar52 = (int)uStack_44;
    if (uStack_44._4_4_ != 0) {
      iVar52 = uStack_44._4_4_ << 5;
      do {
        iVar53 = iVar33 + iVar52;
        if (*(char *)(iVar53 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar53 + -0x20));
        }
        iVar52 = iVar52 + -0x20;
      } while (iVar52 != 0);
      iVar52 = (int)uStack_44;
    }
    uStack_44 = CONCAT44(iVar33 - iVar52 >> 5,(int)uStack_44);
    unnamed_function_14769(iVar52);
  }
  piVar18 = (int *)iStack_30;
  while (piVar18 != (int *)0x0) {
    iVar33 = *piVar18;
    if (*(char *)((int)piVar18 + 0x13) < '\0') {
      unnamed_function_14769(piVar18[2]);
    }
    unnamed_function_14769(piVar18);
    piVar18 = (int *)iVar33;
  }
  uVar15 = auStack_38._0_4_;
  auVar8._12_4_ = 0;
  auVar8._0_12_ = stack0xffffffcc;
  _auStack_38 = auVar8 << 0x20;
  if (uVar15 != 0) {
    unnamed_function_14769(uVar15);
  }
  iVar33 = (int)(ulonglong *)uStack_24;
  if ((ulonglong *)uStack_24 != (ulonglong *)0x0) {
    iVar52 = (int)(ulonglong *)uStack_24;
    if (uStack_24._4_4_ != 0) {
      iVar52 = uStack_24._4_4_ * 0x30;
      do {
        iVar53 = iVar33 + iVar52;
        if (*(char *)(iVar53 + -0x25) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar53 + -0x30));
        }
        iVar52 = iVar52 + -0x30;
      } while (iVar52 != 0);
      iVar52 = (int)(ulonglong *)uStack_24;
    }
    uStack_24 = CONCAT44((iVar33 - iVar52) / 0x30,(ulonglong *)uStack_24);
    unnamed_function_14769(iVar52);
  }
  return dVar30;
code_r0x80124ba6:
  piVar22 = (int *)(iVar33 + *(int *)(pbVar16 + 0x1c));
  iVar53 = (int)*(char *)((int)piVar22 + 0xb);
  iVar52 = piVar22[1];
  if (-1 < iVar53) {
    iVar52 = iVar53;
  }
  if (iVar52 != 5) goto code_r0x80124bf1;
  piVar20 = (int *)*piVar22;
  if (-1 < iVar53) {
    piVar20 = piVar22;
  }
  if (*piVar20 != 0x61727241 || (char)piVar20[1] != 'y') goto code_r0x80124bf1;
  pbVar16 = (byte *)(piVar22 + 4);
  bVar10 = *pbVar16;
code_r0x80124c11:
  bVar9 = 4;
  if (bVar10 == 4) {
    uVar23 = *(uint *)(pbVar16 + 0x2c);
code_r0x80124c74:
    if (uVar23 == 0) {
      bVar6 = false;
    }
    else {
      auVar47._0_4_ = *(uint *)(pbVar16 + 0x2c);
      if ((bVar10 == 4) && (auVar47._0_4_ != 0)) {
        uVar15 = *(undefined4 *)(pbVar16 + 0x28);
        bVar9 = 4;
      }
      else {
        uVar15 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
          auVar47._0_4_ = *(uint *)(pbVar16 + 0x2c);
          bVar9 = *pbVar16;
        }
      }
      uVar24 = uVar23 - 1;
      if ((bVar9 == 4) && (uVar24 < auVar47._0_4_)) {
        iVar33 = *(int *)(pbVar16 + 0x28) + uVar24 * 0x38;
      }
      else {
        iVar33 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x314);
          bRam001df638 = 1;
        }
      }
      uStack_11c = 4;
      uStack_120 = 0x143620;
      uStack_180 = 0x400143620;
      pcVar13 = (char *)unnamed_function_788(uVar15,&uStack_180);
      dVar30 = *(double *)(pcVar13 + 8);
      if (*pcVar13 != '\x01') {
        dVar30 = NAN;
      }
      if (dVar17 <= dVar30) {
        uStack_124 = 5;
        uStack_128 = 0x14147f;
        uStack_188 = 0x50014147f;
        pcVar13 = (char *)unnamed_function_788(uVar15,&uStack_188);
        dVar30 = *(double *)(pcVar13 + 8);
        if (*pcVar13 != '\x01') {
          dVar30 = NAN;
        }
      }
      else {
        uStack_12c = 4;
        uStack_130 = 0x143620;
        uStack_190 = 0x400143620;
        pcVar13 = (char *)unnamed_function_788(iVar33,&uStack_190);
        dVar30 = *(double *)(pcVar13 + 8);
        if (*pcVar13 != '\x01') {
          dVar30 = NAN;
        }
        auVar45._8_8_ = auVar44._8_8_;
        auVar45._0_8_ = dVar30;
        if (dVar17 < dVar30) {
          if (uVar24 != 0) {
            iVar52 = 0;
            auVar47._0_4_ = 1;
            do {
              uVar24 = *(uint *)(pbVar16 + 0x2c);
              bVar10 = *pbVar16;
              if ((bVar10 == 4) && (auVar47._0_4_ - 1 < uVar24)) {
                iVar53 = *(int *)(pbVar16 + 0x28) + iVar52;
                bVar10 = 4;
              }
              else {
                iVar53 = 0x1df600;
                if ((bRam001df638 & 1) == 0) {
                  unnamed_function_14685(0x314);
                  bRam001df638 = 1;
                  uVar24 = *(uint *)(pbVar16 + 0x2c);
                  bVar10 = *pbVar16;
                }
              }
              if ((bVar10 == 4) && (auVar47._0_4_ < uVar24)) {
                iVar25 = *(int *)(pbVar16 + 0x28) + iVar52 + 0x38;
              }
              else {
                iVar25 = 0x1df600;
                if ((bRam001df638 & 1) == 0) {
                  unnamed_function_14685(0x314);
                  bRam001df638 = 1;
                }
              }
              uStack_13c = 4;
              uStack_140 = 0x143620;
              auVar46._8_8_ = auVar45._8_8_;
              uStack_1a0 = 0x400143620;
              pcVar13 = (char *)unnamed_function_788(iVar53,&uStack_1a0);
              uStack_144 = 4;
              uStack_148 = 0x143620;
              dVar27 = *(double *)(pcVar13 + 8);
              cVar1 = *pcVar13;
              uStack_1a8 = 0x400143620;
              pcVar13 = (char *)unnamed_function_788(iVar25,&uStack_1a8);
              if (cVar1 != '\x01') {
                dVar27 = NAN;
              }
              dVar34 = dVar17;
              if (dVar27 <= dVar17) {
                dVar34 = *(double *)(pcVar13 + 8);
                if (*pcVar13 != '\x01') {
                  dVar34 = NAN;
                }
                if (dVar17 <= dVar34) {
                  uStack_14c = 5;
                  uStack_150 = 0x14147f;
                  uStack_1b0 = 0x50014147f;
                  pcVar13 = (char *)unnamed_function_788(iVar53,&uStack_1b0);
                  uStack_154 = 8;
                  uStack_158 = 0x142efa;
                  dVar28 = *(double *)(pcVar13 + 8);
                  cVar1 = *pcVar13;
                  uStack_1b8 = 0x800142efa;
                  pcVar13 = (char *)unnamed_function_788(iVar53,&uStack_1b8);
                  uStack_15c = 5;
                  uStack_160 = 0x14147f;
                  dVar29 = *(double *)(pcVar13 + 8);
                  cVar2 = *pcVar13;
                  uStack_1c0 = 0x50014147f;
                  pcVar13 = (char *)unnamed_function_788(iVar25,&uStack_1c0);
                  uStack_164 = 7;
                  uStack_168 = 0x142f03;
                  dVar30 = *(double *)(pcVar13 + 8);
                  uStack_1c8 = 0x700142f03;
                  if (*pcVar13 != '\x01') {
                    dVar30 = NAN;
                  }
                  pcVar13 = (char *)unnamed_function_788(iVar25,&uStack_1c8);
                  dVar34 = dVar34 - dVar27;
                  auVar44._8_8_ = auVar46._8_8_;
                  if (0.0 < dVar34) {
                    dVar27 = (dVar17 - dVar27) / dVar34;
                    dVar51 = dVar27 * dVar27;
                    dVar35 = dVar27 * dVar51;
                    if (cVar2 != '\x01') {
                      dVar29 = NAN;
                    }
                    dVar30 = dVar34 * (dVar35 - dVar51) * *(double *)(pcVar13 + 8) +
                             (dVar51 * 3.0 - (dVar35 + dVar35)) * dVar30 +
                             (((dVar35 + dVar35) - dVar51 * 3.0) + 1.0) * dVar28 +
                             dVar34 * (dVar27 + (dVar35 - (dVar51 + dVar51))) * dVar29;
                    if (cVar1 != '\x01') {
                      dVar30 = NAN;
                    }
                    if (*pcVar13 != '\x01') {
                      dVar30 = NAN;
                    }
                  }
                  goto code_r0x80125172;
                }
              }
              auVar46._0_8_ = dVar34;
              auVar47._4_12_ = auVar46._4_12_;
              iVar52 = iVar52 + 0x38;
              auVar47._0_4_ = auVar47._0_4_ + 1;
              auVar45 = auVar47;
            } while (uVar23 != auVar47._0_4_);
          }
          uStack_16c = 5;
          uStack_170 = 0x14147f;
          auVar44._8_8_ = auVar45._8_8_;
          uStack_1d0 = 0x50014147f;
          pcVar13 = (char *)unnamed_function_788(iVar33,&uStack_1d0);
          dVar30 = *(double *)(pcVar13 + 8);
          if (*pcVar13 != '\x01') {
            dVar30 = NAN;
          }
        }
        else {
          uStack_134 = 5;
          uStack_138 = 0x14147f;
          uStack_198 = 0x50014147f;
          pcVar13 = (char *)unnamed_function_788(iVar33,&uStack_198);
          dVar30 = *(double *)(pcVar13 + 8);
          if (*pcVar13 != '\x01') {
            dVar30 = NAN;
          }
        }
      }
code_r0x80125172:
      auVar48._8_8_ = auVar44._8_8_;
      auVar48._0_8_ = dVar30;
      auVar50 = auVar48._4_12_;
      bVar6 = true;
      uStack_18 = dVar30;
    }
  }
  else {
    if (4 < bVar10) {
      if (*(int *)(pbVar16 + 0x34) == 0) {
        uVar23 = 0;
      }
      else {
        uVar23 = *(uint *)(*(int *)(pbVar16 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar10 - 5) < 8) {
        auVar47._0_4_ = (uint)*(byte *)((byte)(bVar10 - 5) + 0x175d80);
      }
      else {
        auVar47._0_4_ = 2;
      }
      uVar23 = uVar23 >> (auVar47._0_4_ & 0x1f);
      bVar9 = bVar10;
      goto code_r0x80124c74;
    }
    bVar6 = false;
  }
  goto code_r0x8012517c;
code_r0x80124bf1:
  iVar33 = iVar33 + 0x48;
  if (*(int *)(pbVar16 + 0x20) * 0x48 == iVar33) goto code_r0x80124bff;
  goto code_r0x80124ba6;
code_r0x80124bff:
  bVar6 = false;
code_r0x8012517c:
  if (bVar6) {
    iVar33 = unnamed_function_169(auStack_58,puVar31);
    if (iVar33 == 0) {
      uVar15 = uStack_44._4_4_;
      ppuStack_80 = (ulonglong **)auStack_58;
      puStack_4 = puVar31;
      unnamed_function_167(&uStack_c0,&ppuStack_80,puVar31,&puStack_4);
      *(undefined4 *)((int)uStack_c0 + 0x14) = uVar15;
      if (*(char *)((int)puVar31 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_c0,(int)*puVar31,*(undefined4 *)((int)puVar31 + 4));
      }
      else {
        iStack_b8 = (int)puVar31[1];
        uStack_c0 = *puVar31;
      }
      auStack_b0 = ZEXT816(0);
      puStack_4 = (ulonglong *)((int)uStack_44 + uStack_44._4_4_ * 0x20);
      puStack_78 = &uStack_44;
      puStack_7c = &uStack_c0;
      ppuStack_80 = &puStack_4;
      auVar50 = ZEXT412(0);
      if (iStack_3c == uStack_44._4_4_) {
        unnamed_function_994(&ppuStack_80);
        puVar32 = puStack_4;
      }
      else {
        *(int *)(puStack_4 + 1) = iStack_b8;
        *puStack_4 = uStack_c0;
        uStack_c0 = 0;
        iStack_b8 = 0;
        *(undefined1 (*) [16])(puStack_4 + 2) = auStack_b0;
        puVar32 = puStack_4 + 4;
      }
      uStack_44 = CONCAT44((int)puVar32 - (int)uStack_44 >> 5,(int)uStack_44);
      if (iStack_b8 < 0) {
        unnamed_function_14769((int)uStack_c0);
      }
      iVar33 = unnamed_function_169(auStack_58,puVar31);
    }
    iVar33 = (int)uStack_44 + *(int *)(iVar33 + 0x14) * 0x20;
    auVar49._8_8_ = auVar50._4_8_;
    auVar49._0_8_ = uStack_18 + *(double *)(iVar33 + 0x10);
    *(double *)(iVar33 + 0x10) = auVar49._0_8_;
    auVar50 = auVar49._4_12_;
    *(int *)(iVar33 + 0x18) = *(int *)(iVar33 + 0x18) + 1;
  }
code_r0x8012531b:
  uVar26 = uVar26 + 1;
  goto code_r0x801249a7;
}



/* F994   WASM index 994  Address 0x801255fa */

void unnamed_function_994(undefined4 *param1)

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
  if (0x7ffffff < uVar3) {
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
  uVar3 = 0x7ffffff;
  if ((uint)piVar1[2] < 0x3ffffff) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x7ffffff < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 << 5);
  }
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0x20);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(puVar4 + 2);
  iVar5 = piVar1[1];
  iVar8 = iVar5 * 0x20;
  iVar2 = *piVar1;
  if (iVar8 != 0) {
    memory_copy(0,0,iVar8,iVar2,puVar6 + iVar5 * -4);
  }
  piVar1[1] = iVar8 + 0x20 >> 5;
  *piVar1 = (int)(puVar6 + iVar5 * -4);
  piVar1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  *(undefined8 **)*param1 = puVar6 + 4;
  return;
}



/* F995   WASM index 995  Address 0x801256fc */

void unnamed_function_995(undefined4 param1,int *param2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  double dVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined1 (*param2_00) [16];
  int iVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong *param2_01;
  ulonglong *puVar19;
  undefined1 auVar26 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int *piVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  int iStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  double dStack_70;
  undefined1 auStack_60 [16];
  double dStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  ulonglong *puStack_14;
  ulonglong **ppuStack_10;
  ulonglong *puStack_c;
  undefined8 *puStack_8;
  
  iStack_1c = 0;
  uStack_24 = 0;
  _auStack_38 = ZEXT816(0);
  uStack_28 = 0x3f800000;
  if (param2[1] != 0) {
    piVar12 = (int *)*param2;
    piVar13 = piVar12 + param2[1] * 6;
    auVar26 = ZEXT412(0);
    do {
      iVar15 = *piVar12;
      if (iVar15 != 0) {
        dVar16 = *(double *)(piVar12 + 2);
        dVar11 = unnamed_function_988(iVar15);
        uStack_3c = 0x10;
        uStack_40 = 0x1355c1;
        uStack_c8 = 0x10001355c1;
        auVar18._8_8_ = auVar26._4_8_;
        if (1.0 <= dVar16) {
          dVar16 = 1.0;
        }
        auVar18._0_8_ = dVar16;
        if (dVar16 <= 0.0) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auVar18._8_8_;
          auVar18 = auVar4 << 0x40;
        }
        pbVar6 = (byte *)unnamed_function_788(iVar15,&uStack_c8);
        if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
          iVar15 = *(int *)(pbVar6 + 0x20) * 0x48;
          piVar27 = *(int **)(pbVar6 + 0x1c);
          do {
            iVar30 = (int)*(char *)((int)piVar27 + 0xb);
            iVar29 = piVar27[1];
            if (-1 < iVar30) {
              iVar29 = iVar30;
            }
            if (iVar29 == 5) {
              piVar28 = (int *)*piVar27;
              if (-1 < iVar30) {
                piVar28 = piVar27;
              }
              if (*piVar28 == 0x61727241 && (char)piVar28[1] == 'y') {
                pbVar6 = (byte *)(piVar27 + 4);
                break;
              }
            }
            piVar27 = piVar27 + 0x12;
            iVar15 = iVar15 + -0x48;
          } while (iVar15 != 0);
        }
        dVar11 = dVar11 * auVar18._0_8_;
        iVar15 = 0;
        uVar14 = 0;
        while( true ) {
          bVar1 = *pbVar6;
          auVar26 = auVar18._4_12_;
          if (bVar1 == 4) {
            uVar8 = *(uint *)(pbVar6 + 0x2c);
          }
          else {
            uVar8 = 0;
            if (4 < bVar1) {
              if (*(int *)(pbVar6 + 0x34) == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
              }
              if ((byte)(bVar1 - 5) < 8) {
                uVar9 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x175d80);
              }
              else {
                uVar9 = 2;
              }
              uVar8 = uVar8 >> (uVar9 & 0x1f);
            }
          }
          if (uVar8 <= uVar14) break;
          if ((bVar1 == 4) && (uVar14 < *(uint *)(pbVar6 + 0x2c))) {
            iVar29 = *(int *)(pbVar6 + 0x28) + iVar15;
          }
          else {
            iVar29 = 0x1df600;
            if ((bRam001df638 & 1) == 0) {
              unnamed_function_14685(0x314);
              bRam001df638 = 1;
              iVar29 = 0x1df600;
            }
          }
          uStack_84 = 5;
          uStack_88 = 0x140fc2;
          auVar20._8_8_ = auVar18._8_8_;
          uStack_d0 = 0x500140fc2;
          uVar7 = unnamed_function_788(iVar29,&uStack_d0);
          unnamed_function_990(&uStack_c0,uVar7);
          auVar20._0_8_ = dVar11;
          uVar8 = unnamed_function_991(&uStack_c0,dVar11,auStack_60);
          iVar30 = (int)uStack_c0;
          if ((int)uStack_c0 != 0) {
            auVar2._12_4_ = 0;
            auVar2._0_12_ = auVar20._4_12_;
            auVar20 = auVar2 << 0x20;
            uStack_c0 = uStack_c0 & 0xffffffff;
            unnamed_function_14769(iVar30);
          }
          uStack_8c = 5;
          uStack_90 = 0x140fc2;
          uStack_d8 = 0x500140fc2;
          uVar7 = unnamed_function_788(iVar29,&uStack_d8);
          unnamed_function_990(&uStack_c0,uVar7);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = auVar20._8_8_;
          auVar26 = SUB1612(auVar3 << 0x40,4);
          uVar9 = unnamed_function_991(&uStack_c0,0.0,auStack_80);
          iVar30 = (int)uStack_c0;
          if ((int)uStack_c0 != 0) {
            uStack_c0 = uStack_c0 & 0xffffffff;
            unnamed_function_14769(iVar30);
          }
          if ((uVar8 & uVar9) == 1) {
            dVar16 = dStack_50 - dStack_70;
            auVar17._0_8_ = auStack_60._0_8_ - auStack_80._0_8_;
            auVar17._8_8_ = auStack_60._8_8_ - auStack_80._8_8_;
            auVar18 = f64x2_abs(auVar17);
            auVar21._8_8_ = 0x3f1a36e2eb1c432d;
            auVar21._0_8_ = 0x3f1a36e2eb1c432d;
            auVar18 = f64x2_lt(auVar21,auVar18);
            if ((((auVar18._0_4_ & 1) == 0) || ((auVar18._8_4_ & 1) == 0)) ||
               (auVar22._8_8_ = 0x3f1a36e2eb1c432d, auVar22._0_8_ = 0x3f1a36e2eb1c432d,
               auVar26 = auVar22._4_12_, 0.0001 <= ABS(dVar16))) {
              uStack_94 = 4;
              uStack_98 = 0x13d444;
              uStack_e0 = 0x40013d444;
              pcVar10 = (char *)unnamed_function_788(iVar29,&uStack_e0);
              param2_01 = (ulonglong *)0x1751a4;
              if (*pcVar10 == '\x02') {
                param2_01 = (ulonglong *)(pcVar10 + 0x10);
              }
              iVar29 = unnamed_function_169(auStack_38,param2_01);
              if (iVar29 == 0) {
                uVar7 = uStack_24._4_4_;
                puStack_14 = param2_01;
                ppuStack_10 = (ulonglong **)auStack_38;
                unnamed_function_167(&uStack_c0,&ppuStack_10,param2_01,&puStack_14);
                *(undefined4 *)((int)uStack_c0 + 0x14) = uVar7;
                if (*(char *)((int)param2_01 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&uStack_c0,(int)*param2_01,*(undefined4 *)((int)param2_01 + 4));
                }
                else {
                  iStack_b8 = (int)param2_01[1];
                  uStack_c0 = *param2_01;
                }
                uStack_a0 = 0;
                auStack_b0 = ZEXT816(0);
                puStack_14 = (ulonglong *)((int)uStack_24 + uStack_24._4_4_ * 0x28);
                puStack_8 = &uStack_24;
                puStack_c = &uStack_c0;
                ppuStack_10 = &puStack_14;
                if (uStack_24._4_4_ == iStack_1c) {
                  unnamed_function_548(&ppuStack_10);
                  puVar19 = puStack_14;
                }
                else {
                  *(int *)(puStack_14 + 1) = iStack_b8;
                  *puStack_14 = uStack_c0;
                  uStack_c0 = 0;
                  iStack_b8 = 0;
                  puStack_14[4] = 0;
                  *(undefined1 (*) [16])(puStack_14 + 2) = auStack_b0;
                  puVar19 = puStack_14 + 5;
                }
                uStack_24 = CONCAT44(((int)puVar19 - (int)uStack_24) / 0x28,(int)uStack_24);
                if (iStack_b8 < 0) {
                  unnamed_function_14769((int)uStack_c0);
                }
                iVar29 = unnamed_function_169(auStack_38,param2_01);
              }
              iVar29 = (int)uStack_24 + *(int *)(iVar29 + 0x14) * 0x28;
              auVar23._0_8_ = auVar17._0_8_ + SUB168(*(undefined1 (*) [16])(iVar29 + 0x10),0);
              auVar23._8_8_ = auVar17._8_8_ + SUB168(*(undefined1 (*) [16])(iVar29 + 0x10),8);
              *(undefined1 (*) [16])(iVar29 + 0x10) = auVar23;
              auVar24._0_8_ = dVar16 + *(double *)(iVar29 + 0x20);
              auVar24._8_8_ = auVar23._8_8_;
              auVar26 = auVar24._4_12_;
              *(double *)(iVar29 + 0x20) = auVar24._0_8_;
            }
          }
          iVar15 = iVar15 + 0x38;
          auVar18._4_12_ = auVar26;
          auVar18._0_4_ = 1;
          uVar14 = uVar14 + 1;
        }
      }
      piVar12 = piVar12 + 6;
    } while (piVar12 != piVar13);
    if (uStack_24._4_4_ != 0) {
      iVar15 = uStack_24._4_4_ * 0x28;
      param2_00 = (undefined1 (*) [16])((int)uStack_24 + 0x10);
      do {
        iVar29 = unnamed_function_989(param1,param2_00 + -1);
        if (iVar29 != 0) {
          auVar25._0_8_ = SUB168(*param2_00,0) + SUB168(*(undefined1 (*) [16])(iVar29 + 0x30),0);
          auVar25._8_8_ = SUB168(*param2_00,8) + SUB168(*(undefined1 (*) [16])(iVar29 + 0x30),8);
          *(undefined1 (*) [16])(iVar29 + 0x30) = auVar25;
          *(double *)(iVar29 + 0x40) = *(double *)param2_00[1] + *(double *)(iVar29 + 0x40);
          unnamed_function_1351(iVar29,param2_00);
        }
        param2_00 = (undefined1 (*) [16])(param2_00[2] + 8);
        iVar15 = iVar15 + -0x28;
      } while (iVar15 != 0);
    }
  }
  piVar12 = (int *)iStack_30;
  while (piVar12 != (int *)0x0) {
    iVar15 = *piVar12;
    if (*(char *)((int)piVar12 + 0x13) < '\0') {
      unnamed_function_14769(piVar12[2]);
    }
    unnamed_function_14769(piVar12);
    piVar12 = (int *)iVar15;
  }
  uVar7 = auStack_38._0_4_;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = stack0xffffffcc;
  _auStack_38 = auVar5 << 0x20;
  if (uVar7 != 0) {
    unnamed_function_14769(uVar7);
  }
  iVar15 = (int)uStack_24;
  if ((int)uStack_24 != 0) {
    iVar29 = (int)uStack_24;
    if (uStack_24._4_4_ != 0) {
      iVar29 = uStack_24._4_4_ * 0x28;
      do {
        iVar30 = iVar15 + iVar29;
        if (*(char *)(iVar30 + -0x1d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar30 + -0x28));
        }
        iVar29 = iVar29 + -0x28;
      } while (iVar29 != 0);
      iVar29 = (int)uStack_24;
    }
    uStack_24 = CONCAT44((iVar15 - iVar29) / 0x28,(int)uStack_24);
    unnamed_function_14769(iVar29);
  }
  return;
}



/* F996   WASM index 996  Address 0x80125d73 */

void unnamed_function_996(int *param1,uint param2)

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
      iVar1 = (param2 - uVar2) * 2;
      if (iVar1 != 0) {
        memory_fill(0,iVar1,0,*param1 + uVar2 * 2);
      }
      param1[1] = (int)(param2 << 1) >> 1;
      return;
    }
    if ((int)param2 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0x7fffffff;
    if (uVar3 < 0x3fffffff) {
      uVar4 = uVar7;
    }
    if ((int)uVar4 < 0) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uVar2 * 2;
    iVar1 = export::_Znwm(uVar4 << 1);
    iVar6 = (param2 - uVar2) * 2;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar5 + iVar1);
    }
    iVar6 = *param1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,iVar6,iVar1);
    }
    param1[2] = uVar4;
    param1[1] = (int)(param2 << 1) >> 1;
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



/* F997   WASM index 997  Address 0x80125e73 */

void unnamed_function_997(int *param1,int param2,int *param3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint param7;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar5 = (int)*(char *)(param2 + 0x47);
  iVar6 = *(int *)(param2 + 0x40);
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  uVar2 = iVar6 + 1;
  if (uVar2 < 0x7fffffef) {
    iVar3 = *(int *)(param2 + 0x3c);
    if (uVar2 < 0xb) {
      uStack_18 = CONCAT13((char)uVar2,(undefined3)uStack_18);
      puVar1 = &uStack_20;
    }
    else {
      puVar1 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar2 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar2,puVar1);
    }
    if (iVar6 != 0) {
      if (-1 < iVar5) {
        iVar3 = param2 + 0x3c;
      }
      memory_copy(0,0,iVar6,iVar3,puVar1);
    }
    *(undefined2 *)((int)puVar1 + iVar6) = 0x2f;
    uVar2 = (uint)*(char *)((int)param3 + 0xb);
    piVar4 = (int *)*param3;
    if (-1 < (int)uVar2) {
      piVar4 = param3;
    }
    param7 = param3[1];
    if (-1 < (int)uVar2) {
      param7 = uVar2;
    }
    iVar6 = (uStack_18 & 0x7fffffff) - 1;
    iVar5 = (int)uStack_18._3_1_;
    if (-1 < iVar5) {
      iVar6 = 10;
    }
    iVar3 = uStack_20._4_4_;
    if (-1 < iVar5) {
      iVar3 = iVar5;
    }
    if ((uint)(iVar6 - iVar3) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar6,(param7 + iVar3) - iVar6,iVar3,iVar3,0,param7,piVar4);
    }
    else if (param7 != 0) {
      puVar1 = (undefined8 *)uStack_20;
      if (-1 < iVar5) {
        puVar1 = &uStack_20;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar4,(int)puVar1 + iVar3);
      }
      iVar3 = param7 + iVar3;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar1 + iVar3) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    iVar6 = unnamed_function_172(param2 + 0x1c,&uStack_10);
    if (iVar6 == 0) {
      piVar4 = (int *)0x0;
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar6 + 0x14);
      piVar4 = *(int **)(iVar6 + 0x18);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = piVar4[1] + 1;
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if (iVar5 == 0) {
      unnamed_function_992(&uStack_10,param3);
      iVar6 = unnamed_function_172(param2 + 8,&uStack_10);
      if (iVar6 == 0) {
        param1[0] = 0;
        param1[1] = 0;
      }
      else {
        *param1 = *(int *)(iVar6 + 0x14);
        iVar6 = *(int *)(iVar6 + 0x18);
        param1[1] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
    }
    else {
      param1[1] = (int)piVar4;
      *param1 = iVar5;
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F998   WASM index 998  Address 0x80126154 */

void unnamed_function_998(undefined8 *param1,int *param2,undefined4 param3)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  undefined4 uVar4;
  double *pdVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined1 auVar10 [16];
  undefined2 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined8 *puVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  int *piVar21;
  undefined4 uVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined2 uVar31;
  int iVar32;
  double dVar33;
  undefined8 uStack_a0;
  int *piStack_98;
  ulonglong uStack_90;
  byte *pbStack_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined4 uStack_70;
  float *pfStack_6c;
  float *pfStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined2 *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined8 uStack_44;
  undefined1 auStack_3c [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  byte *pbStack_1c;
  undefined1 *puStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar24 = 0;
  piVar16 = (int *)param2[2];
  if (piVar16 == (int *)0x0) {
    if (*param2 == 0) {
      *param1 = 0;
      return;
    }
    unnamed_function_999(param1,*param2,param3);
    return;
  }
  piVar17 = (int *)*piVar16;
  uVar18 = piVar16[1];
  if ((uVar18 < 0x11) || (*piVar17 != 0x314c4346)) {
    *param1 = 0;
  }
  else {
    piVar16 = (int *)export::_Znwm(0x50);
    *piVar16 = 0x175a04;
    piVar16[1] = 0;
    piVar16[2] = 0;
    *(undefined1 (*) [16])(piVar16 + 4) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar16 + 8) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar16 + 0xc) = ZEXT216(0);
    *(undefined1 (*) [16])(piVar16 + 0x10) = ZEXT216(0);
    uVar9 = *(ushort *)((int)piVar17 + 0xf);
    uVar8 = *(ushort *)((int)piVar17 + 0xf);
    uVar7 = *(ushort *)((int)piVar17 + 0xd);
    uVar19 = *(undefined4 *)param1;
    fVar20 = *(float *)((int)piVar17 + 5);
    uVar1 = *(ushort *)((int)piVar17 + 10);
    if (uVar1 == 0) {
      uVar28 = 0x11;
    }
    else {
      piVar21 = piVar16 + 6;
      uVar22 = *(undefined4 *)((int)param1 + 4);
      uVar28 = 0x11;
      do {
        uVar12 = uVar28 + 2;
        uVar26 = uVar12;
        if (uVar18 < uVar12) {
code_r0x8012633b:
          uStack_20 = (byte *)0x0;
          uStack_28 = 0;
        }
        else {
          uVar6 = *(ushort *)(uVar28 + (int)piVar17);
          uVar27 = (uint)uVar6;
          uVar26 = uVar27 + uVar12;
          if (uVar18 < uVar26) goto code_r0x8012633b;
          if (uVar27 < 0xb) {
            uStack_20 = (byte *)CONCAT13((char)*(ushort *)(uVar28 + (int)piVar17),
                                         (undefined3)uStack_20);
            puVar15 = &uStack_28;
          }
          else {
            puVar15 = (undefined8 *)export::_Znwm((uVar6 & 0xfff0) + 0x10);
            uStack_20 = _type_ram_80000008.type_0.param_types + (uVar6 & 0xfff0) + 1;
            uStack_28 = (ulonglong)CONCAT24(uVar6,puVar15);
          }
          if (uVar27 != 0) {
            memory_copy(0,0,uVar27,uVar12 + (int)piVar17,puVar15);
          }
          *(undefined1 *)((int)puVar15 + uVar27) = 0;
        }
        uVar12 = 0;
        uVar28 = uVar26 + 2;
        if (uVar28 <= uVar18) {
          uVar12 = (uint)*(ushort *)(uVar26 + (int)piVar17);
        }
        bVar2 = uVar18 < uVar12 * 10 + uVar28;
        if (bVar2) {
          uVar22 = 0;
          uVar19 = 0;
        }
        else {
          uStack_44 = 0;
          auStack_3c = ZEXT216(0);
          uStack_48 = uStack_48 & 0xffff0000;
          iStack_50 = 0;
          uStack_4c = 0;
          uStack_60 = 0;
          puStack_5c = (undefined4 *)0x0;
          uStack_58 = 0;
          puStack_54 = (undefined2 *)0x0;
          uStack_70 = (byte *)0x0;
          pfStack_6c = (float *)0x0;
          pfStack_68 = (float *)0x0;
          uStack_64 = (byte *)0x0;
          _auStack_80 = ZEXT216(0);
          unnamed_function_404(&pfStack_6c,uVar12);
          unnamed_function_996(&puStack_54,uVar12 << 2);
          if (uVar12 != 0) {
            iVar23 = 0;
            puVar11 = puStack_54;
            pfVar14 = pfStack_6c;
            do {
              iVar32 = uVar26 + iVar23;
              if (uVar18 < iVar32 + 4U) {
                uVar29 = 0;
                uVar30 = 0;
                uVar31 = 0;
              }
              else {
                fVar3 = (float)*(ushort *)((int)piVar17 + iVar23 + uVar26 + 2);
                uVar29 = SUB41(fVar3,0);
                uVar30 = (undefined1)((uint)fVar3 >> 8);
                uVar31 = (undefined2)((uint)fVar3 >> 0x10);
              }
              *pfVar14 = (float)CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) / 1000.0;
              if (uVar18 < iVar32 + 6U) {
                uVar29 = 0;
                uVar30 = 0;
              }
              else {
                uVar31 = *(undefined2 *)((int)piVar17 + iVar23 + uVar26 + 4);
                uVar29 = (undefined1)uVar31;
                uVar30 = (undefined1)((ushort)uVar31 >> 8);
              }
              *puVar11 = CONCAT11(uVar30,uVar29);
              if (uVar18 < iVar32 + 8U) {
                uVar29 = 0;
                uVar30 = 0;
              }
              else {
                uVar31 = *(undefined2 *)((int)piVar17 + iVar23 + uVar26 + 6);
                uVar29 = (undefined1)uVar31;
                uVar30 = (undefined1)((ushort)uVar31 >> 8);
              }
              puVar11[1] = CONCAT11(uVar30,uVar29);
              if (uVar18 < iVar32 + 10U) {
                uVar29 = 0;
                uVar30 = 0;
              }
              else {
                uVar31 = *(undefined2 *)((int)piVar17 + iVar23 + uVar26 + 8);
                uVar29 = (undefined1)uVar31;
                uVar30 = (undefined1)((ushort)uVar31 >> 8);
              }
              puVar11[2] = CONCAT11(uVar30,uVar29);
              if (uVar18 < iVar32 + 0xcU) {
                uVar29 = 0;
                uVar30 = 0;
              }
              else {
                uVar31 = *(undefined2 *)((int)piVar17 + iVar23 + uVar26 + 10);
                uVar29 = (undefined1)uVar31;
                uVar30 = (undefined1)((ushort)uVar31 >> 8);
              }
              puVar11[3] = CONCAT11(uVar30,uVar29);
              puVar11 = puVar11 + 4;
              pfVar14 = pfVar14 + 1;
              iVar23 = iVar23 + 10;
            } while (uVar12 * 10 != iVar23);
            uVar28 = uVar26 + iVar23 + 2;
          }
          uStack_48 = CONCAT31(uStack_48._1_3_,1);
          unnamed_function_997(&uStack_10,param3,&uStack_28);
          uVar4 = auStack_80._4_4_;
          auStack_80 = (undefined1  [8])uStack_10;
          if (((int *)uVar4 != (int *)0x0) &&
             (iVar23 = *(int *)(uVar4 + 4), *(int *)(uVar4 + 4) = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 8) * 4))(uVar4);
            iVar23 = *(int *)(uVar4 + 8);
            if ((iVar23 == 0) || (*(int *)(uVar4 + 8) = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          iVar23 = (int)uStack_20._3_1_;
          if ((int)uStack_70 < 0) {
            uVar29 = (undefined1)uStack_28;
            uVar30 = (undefined1)(uStack_28 >> 8);
            uVar31 = (undefined2)(uStack_28 >> 0x10);
            iVar32 = uStack_28._4_4_;
            if (-1 < iVar23) {
              uVar29 = SUB41(&uStack_28,0);
              uVar30 = (undefined1)((uint)&uStack_28 >> 8);
              uVar31 = (undefined2)((uint)&uStack_28 >> 0x10);
              iVar32 = iVar23;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (auStack_80 + 8,CONCAT22(uVar31,CONCAT11(uVar30,uVar29)),iVar32);
          }
          else if (iVar23 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (auStack_80 + 8,(undefined4)uStack_28,uStack_28._4_4_);
          }
          else {
            uStack_70 = uStack_20;
            uStack_78 = (double)uStack_28;
          }
          if (auStack_80._0_4_ != 0) {
            puStack_18 = auStack_80;
            pbStack_88 = (byte *)&iStack_4;
            uStack_a0 = CONCAT44(puStack_18,pbStack_88);
            uStack_10 = CONCAT44(piVar21,puStack_18);
            uStack_90 = uStack_10;
            iStack_4 = piVar16[6] + piVar16[7] * 0x54;
            piStack_98 = piVar21;
            pbStack_1c = pbStack_88;
            piStack_14 = piVar21;
            uStack_8 = pbStack_88;
            unnamed_function_902((uint)(piVar16[7] != piVar16[8]),&uStack_90,&uStack_a0);
            piVar16[7] = (iStack_4 - piVar16[6]) / 0x54;
          }
          unnamed_function_903(auStack_80);
        }
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        if (bVar2) goto code_r0x80126e6d;
        uVar24 = uVar24 + 1;
      } while (uVar24 != uVar1);
      *(undefined4 *)((int)param1 + 4) = uVar22;
    }
    *(undefined4 *)param1 = uVar19;
    if (uVar7 != 0) {
      uVar22 = *(undefined4 *)((int)param1 + 4);
      uVar24 = 0;
      do {
        uVar12 = uVar28 + 2;
        uVar26 = uVar12;
        if (uVar18 < uVar12) {
code_r0x801267ba:
          uStack_8 = (byte *)0x0;
          uStack_10 = 0;
        }
        else {
          uVar1 = *(ushort *)(uVar28 + (int)piVar17);
          uVar27 = (uint)uVar1;
          uVar26 = uVar27 + uVar12;
          if (uVar18 < uVar26) goto code_r0x801267ba;
          if (uVar27 < 0xb) {
            uStack_8 = (byte *)CONCAT13((char)*(ushort *)(uVar28 + (int)piVar17),
                                        (undefined3)uStack_8);
            puVar15 = &uStack_10;
          }
          else {
            puVar15 = (undefined8 *)export::_Znwm((uVar1 & 0xfff0) + 0x10);
            uStack_8 = _type_ram_80000008.type_0.param_types + (uVar1 & 0xfff0) + 1;
            uStack_10 = (ulonglong)CONCAT24(uVar1,puVar15);
          }
          if (uVar27 != 0) {
            memory_copy(0,0,uVar27,uVar12 + (int)piVar17,puVar15);
          }
          *(undefined1 *)((int)puVar15 + uVar27) = 0;
        }
        uVar12 = 0;
        uVar28 = uVar26 + 2;
        if (uVar28 <= uVar18) {
          uVar12 = (uint)*(ushort *)(uVar26 + (int)piVar17);
        }
        uVar27 = uVar12 * 0xe + uVar28;
        if (uVar18 < uVar27) {
          uVar22 = 0;
          uVar19 = 0;
        }
        else {
          pfStack_68 = (float *)0x0;
          uStack_64 = (byte *)0x0;
          uStack_60 = 0;
          puStack_5c = (undefined4 *)0x0;
          uStack_58 = 0;
          puStack_54 = (undefined2 *)0x0;
          iStack_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_70 = (byte *)0x0;
          _auStack_80 = ZEXT216(0);
          pfStack_6c = (float *)CONCAT31(pfStack_6c._1_3_,1);
          unnamed_function_404(&pfStack_68,uVar12);
          unnamed_function_404(&puStack_5c,uVar12 * 3);
          if (uVar12 != 0) {
            iVar23 = 0;
            puVar13 = puStack_5c;
            pfVar14 = pfStack_68;
            do {
              iVar32 = iVar23 + uVar26;
              if (uVar18 < iVar32 + 4U) {
                uVar29 = 0;
                uVar30 = 0;
                uVar31 = 0;
              }
              else {
                fVar3 = (float)*(ushort *)((int)piVar17 + iVar23 + uVar26 + 2);
                uVar29 = SUB41(fVar3,0);
                uVar30 = (undefined1)((uint)fVar3 >> 8);
                uVar31 = (undefined2)((uint)fVar3 >> 0x10);
              }
              *pfVar14 = (float)CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) / 1000.0;
              if (uVar18 < iVar32 + 8U) {
                uVar29 = 0;
                uVar30 = 0;
                uVar31 = 0;
              }
              else {
                uVar4 = *(undefined4 *)((int)piVar17 + iVar23 + uVar26 + 4);
                uVar29 = (undefined1)uVar4;
                uVar30 = (undefined1)((uint)uVar4 >> 8);
                uVar31 = (undefined2)((uint)uVar4 >> 0x10);
              }
              *puVar13 = CONCAT22(uVar31,CONCAT11(uVar30,uVar29));
              if (uVar18 < iVar32 + 0xcU) {
                uVar29 = 0;
                uVar30 = 0;
                uVar31 = 0;
              }
              else {
                uVar4 = *(undefined4 *)((int)piVar17 + iVar23 + uVar26 + 8);
                uVar29 = (undefined1)uVar4;
                uVar30 = (undefined1)((uint)uVar4 >> 8);
                uVar31 = (undefined2)((uint)uVar4 >> 0x10);
              }
              puVar13[1] = CONCAT22(uVar31,CONCAT11(uVar30,uVar29));
              if (uVar18 < iVar32 + 0x10U) {
                uVar29 = 0;
                uVar30 = 0;
                uVar31 = 0;
              }
              else {
                uVar4 = *(undefined4 *)((int)piVar17 + iVar23 + uVar26 + 0xc);
                uVar29 = (undefined1)uVar4;
                uVar30 = (undefined1)((uint)uVar4 >> 8);
                uVar31 = (undefined2)((uint)uVar4 >> 0x10);
              }
              puVar13[2] = CONCAT22(uVar31,CONCAT11(uVar30,uVar29));
              puVar13 = puVar13 + 3;
              pfVar14 = pfVar14 + 1;
              iVar23 = iVar23 + 0xe;
            } while (uVar12 * 0xe != iVar23);
            uVar28 = iVar23 + uVar26 + 2;
          }
          unnamed_function_997(&pbStack_1c,param3,&uStack_10);
          auVar10 = _auStack_80;
          uVar4 = auStack_80._4_4_;
          auStack_80._4_4_ = puStack_18;
          auStack_80._0_4_ = pbStack_1c;
          uStack_78 = auVar10._8_8_;
          if (((int *)uVar4 != (int *)0x0) &&
             (iVar23 = *(int *)(uVar4 + 4), *(int *)(uVar4 + 4) = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 8) * 4))(uVar4);
            iVar23 = *(int *)(uVar4 + 8);
            if ((iVar23 == 0) || (*(int *)(uVar4 + 8) = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
          iVar23 = (int)uStack_8._3_1_;
          if ((int)uStack_70 < 0) {
            uVar29 = (undefined1)uStack_10;
            uVar30 = (undefined1)(uStack_10 >> 8);
            uVar31 = (undefined2)(uStack_10 >> 0x10);
            iVar32 = uStack_10._4_4_;
            if (-1 < iVar23) {
              uVar29 = SUB41(&uStack_10,0);
              uVar30 = (undefined1)((uint)&uStack_10 >> 8);
              uVar31 = (undefined2)((uint)&uStack_10 >> 0x10);
              iVar32 = iVar23;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (auStack_80 + 8,CONCAT22(uVar31,CONCAT11(uVar30,uVar29)),iVar32);
          }
          else if (iVar23 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (auStack_80 + 8,(undefined4)uStack_10,uStack_10._4_4_);
          }
          else {
            uStack_70 = uStack_8;
            uStack_78 = (double)uStack_10;
          }
          if (auStack_80._0_4_ != 0) {
            unnamed_function_904(piVar16 + 9,auStack_80);
          }
          if (iStack_50 != 0) {
            uStack_4c = 0;
            unnamed_function_14769(iStack_50);
          }
          if (puStack_5c != (undefined4 *)0x0) {
            uStack_58 = 0;
            unnamed_function_14769(puStack_5c);
          }
          if (pfStack_68 != (float *)0x0) {
            uStack_64 = (byte *)0x0;
            unnamed_function_14769(pfStack_68);
          }
          if ((int)uStack_70 < 0) {
            unnamed_function_14769((undefined4)uStack_78);
          }
          uVar4 = auStack_80._4_4_;
          if (((int *)auStack_80._4_4_ != (int *)0x0) &&
             (iVar23 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar23 + -1,
             iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
            iVar23 = *(int *)(uVar4 + 8);
            if ((iVar23 == 0) || (*(int *)(uVar4 + 8) = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
            }
          }
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (uVar18 < uVar27) {
code_r0x80126e6d:
          *(undefined4 *)((int)param1 + 4) = uVar22;
          *(undefined4 *)param1 = uVar19;
          iVar23 = piVar16[1];
          piVar16[1] = iVar23 + -1;
          if (iVar23 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
          iVar23 = piVar16[2];
          if ((iVar23 != 0) && (piVar16[2] = iVar23 + -1, iVar23 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          return;
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 != uVar7);
    }
    if (uVar8 != 0) {
      uVar24 = (uint)uVar9;
      do {
        uStack_70 = (byte *)0x0;
        pfStack_6c = (float *)0x0;
        pfStack_68 = (float *)0x0;
        uStack_64 = (byte *)0x0;
        dVar33 = 0.0;
        if (uVar28 + 4 <= uVar18) {
          dVar33 = (double)*(float *)(uVar28 + (int)piVar17);
        }
        auStack_80 = (undefined1  [8])dVar33;
        uVar12 = uVar28 + 6;
        uVar26 = uVar12;
        if (uVar18 < uVar12) {
code_r0x80126c4f:
          uStack_8 = (byte *)0x0;
          uStack_10 = 0;
        }
        else {
          puVar25 = (ushort *)(uVar28 + 4 + (int)piVar17);
          uVar1 = *puVar25;
          uVar28 = (uint)uVar1;
          uVar26 = uVar28 + uVar12;
          if (uVar18 < uVar26) goto code_r0x80126c4f;
          if (uVar28 < 0xb) {
            uStack_8 = (byte *)CONCAT13((char)*puVar25,(undefined3)uStack_8);
            puVar15 = &uStack_10;
          }
          else {
            puVar15 = (undefined8 *)export::_Znwm((uVar1 & 0xfff0) + 0x10);
            uStack_8 = (byte *)((uVar1 & 0xfff0) + 0x80000010);
            uStack_10 = (ulonglong)CONCAT24(uVar1,puVar15);
          }
          if (uVar28 != 0) {
            memory_copy(0,0,uVar28,uVar12 + (int)piVar17,puVar15);
          }
          *(undefined1 *)((int)puVar15 + uVar28) = 0;
        }
        uStack_70 = uStack_8;
        uStack_78 = (double)uStack_10;
        uVar12 = uVar26 + 2;
        uVar28 = uVar12;
        if (uVar18 < uVar12) {
code_r0x80126d1b:
          uStack_8 = (byte *)0x0;
          uStack_10 = 0;
        }
        else {
          uVar1 = *(ushort *)(uVar26 + (int)piVar17);
          uVar27 = (uint)uVar1;
          uVar28 = uVar27 + uVar12;
          if (uVar18 < uVar28) goto code_r0x80126d1b;
          if (uVar27 < 0xb) {
            uStack_8 = (byte *)CONCAT13((char)*(ushort *)(uVar26 + (int)piVar17),
                                        (undefined3)uStack_8);
            puVar15 = &uStack_10;
          }
          else {
            puVar15 = (undefined8 *)export::_Znwm((uVar1 & 0xfff0) + 0x10);
            uStack_8 = _type_ram_80000008.type_0.param_types + (uVar1 & 0xfff0) + 1;
            uStack_10 = (ulonglong)CONCAT24(uVar1,puVar15);
          }
          if (uVar27 != 0) {
            memory_copy(0,0,uVar27,uVar12 + (int)piVar17,puVar15);
          }
          *(undefined1 *)((int)puVar15 + uVar27) = 0;
        }
        pfStack_6c = (float *)uStack_10;
        pfStack_68 = (float *)(uStack_10 >> 0x20);
        uStack_64 = uStack_8;
        if (piVar16[0x10] == piVar16[0x11]) {
          uVar19 = unnamed_function_960(piVar16 + 0xf,auStack_80);
          uVar29 = (undefined1)uVar19;
          uVar30 = (undefined1)((uint)uVar19 >> 8);
          uVar31 = (undefined2)((uint)uVar19 >> 0x10);
        }
        else {
          pdVar5 = (double *)(piVar16[0xf] + piVar16[0x10] * 0x20);
          *pdVar5 = dVar33;
          if ((short)(uStack_70._3_1_ >> 7) < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (pdVar5 + 1,(undefined4)uStack_78,uStack_78._4_4_);
          }
          else {
            *(byte **)(pdVar5 + 2) = uStack_70;
            pdVar5[1] = uStack_78;
          }
          if ((short)(uStack_64._3_1_ >> 7) < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      ((undefined8 *)((int)pdVar5 + 0x14),pfStack_6c,pfStack_68);
            pdVar5 = pdVar5 + 4;
            uVar29 = SUB41(pdVar5,0);
            uVar30 = (undefined1)((uint)pdVar5 >> 8);
            uVar31 = (undefined2)((uint)pdVar5 >> 0x10);
          }
          else {
            *(byte **)((int)pdVar5 + 0x1c) = uStack_64;
            *(undefined8 *)((int)pdVar5 + 0x14) = CONCAT44(pfStack_68,pfStack_6c);
            pdVar5 = pdVar5 + 4;
            uVar29 = SUB41(pdVar5,0);
            uVar30 = (undefined1)((uint)pdVar5 >> 8);
            uVar31 = (undefined2)((uint)pdVar5 >> 0x10);
          }
        }
        piVar16[0x10] = CONCAT22(uVar31,CONCAT11(uVar30,uVar29)) - piVar16[0xf] >> 5;
        if ((int)uStack_64 < 0) {
          unnamed_function_14769(pfStack_6c);
        }
        if ((int)uStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    *(int **)((int)param1 + 4) = piVar16;
    *(int **)param1 = piVar16 + 4;
    uVar29 = 0x11;
    uVar30 = 0x11;
    uVar31 = 0x1111;
    uVar19 = 0x3fa11111;
    dVar33 = (double)fVar20;
    if (0.03333333333333333 <= dVar33) {
      uVar29 = SUB81(dVar33,0);
      uVar30 = (undefined1)((ulonglong)dVar33 >> 8);
      uVar31 = (undefined2)((ulonglong)dVar33 >> 0x10);
      uVar19 = (undefined4)((ulonglong)dVar33 >> 0x20);
    }
    *(ulonglong *)(piVar16 + 4) = CONCAT44(uVar19,CONCAT22(uVar31,CONCAT11(uVar30,uVar29)));
  }
  return;
}



/* F999   WASM index 999  Address 0x80126eed */

/* WARNING: Removing unreachable block (ram,0x80127f3c) */
/* WARNING: Removing unreachable block (ram,0x80127f4f) */
/* WARNING: Removing unreachable block (ram,0x80127f67) */
/* WARNING: Removing unreachable block (ram,0x80127f73) */
/* WARNING: Removing unreachable block (ram,0x80127f65) */
/* WARNING: Removing unreachable block (ram,0x80127f76) */
/* WARNING: Removing unreachable block (ram,0x80127f4d) */
/* WARNING: Removing unreachable block (ram,0x801279a7) */
/* WARNING: Removing unreachable block (ram,0x801279ba) */
/* WARNING: Removing unreachable block (ram,0x801279d2) */
/* WARNING: Removing unreachable block (ram,0x801279de) */
/* WARNING: Removing unreachable block (ram,0x801279d0) */
/* WARNING: Removing unreachable block (ram,0x801279e1) */
/* WARNING: Removing unreachable block (ram,0x801279b8) */
/* WARNING: Removing unreachable block (ram,0x80127f9a) */
/* WARNING: Removing unreachable block (ram,0x80127faf) */
/* WARNING: Removing unreachable block (ram,0x80127fbb) */
/* WARNING: Removing unreachable block (ram,0x80127a05) */
/* WARNING: Removing unreachable block (ram,0x80127a1a) */
/* WARNING: Removing unreachable block (ram,0x80127a26) */
/* WARNING: Removing unreachable block (ram,0x80128559) */
/* WARNING: Removing unreachable block (ram,0x8012856c) */
/* WARNING: Removing unreachable block (ram,0x80128584) */
/* WARNING: Removing unreachable block (ram,0x80128590) */
/* WARNING: Removing unreachable block (ram,0x80128582) */
/* WARNING: Removing unreachable block (ram,0x80128593) */
/* WARNING: Removing unreachable block (ram,0x8012856a) */
/* WARNING: Removing unreachable block (ram,0x801285b7) */
/* WARNING: Removing unreachable block (ram,0x801285cc) */
/* WARNING: Removing unreachable block (ram,0x801285d8) */

void unnamed_function_999(undefined4 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined4 param1_00;
  longlong lVar6;
  double dVar7;
  bool bVar8;
  float fVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 param1_01;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *pcVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  float *pfVar32;
  float *pfVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  undefined8 uVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  byte bVar41;
  undefined1 uVar42;
  byte bVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined2 uVar47;
  undefined2 uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  undefined8 uStack_2c8;
  undefined4 *puStack_2c0;
  undefined8 uStack_2b8;
  int *piStack_2b0;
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
  undefined4 *puStack_228;
  undefined8 uStack_220;
  int *piStack_218;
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
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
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
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined1 auStack_7c [16];
  int iStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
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
  int aiStack_24 [2];
  int *piStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  uVar36 = 0;
  dVar39 = 0.0;
  puVar11 = (undefined4 *)export::_Znwm(0x50);
  *puVar11 = 0x175a04;
  *(undefined8 *)(puVar11 + 1) = 0;
  *(undefined1 (*) [16])(puVar11 + 4) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 8) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 0xc) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar11 + 0x10) = ZEXT216(0);
  param1[1] = puVar11;
  *param1 = puVar11 + 4;
  uStack_48 = 0x1a;
  uStack_4c = 0x1355d2;
  uStack_180 = 0x1a001355d2;
  pbVar12 = (byte *)unnamed_function_788(param2,&uStack_180);
  if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
    iVar35 = *(int *)(pbVar12 + 0x20) * 0x48;
    piVar21 = *(int **)(pbVar12 + 0x1c);
    do {
      if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb)) == 5)
         && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
        pbVar12 = (byte *)(piVar21 + 4);
        break;
      }
      piVar21 = piVar21 + 0x12;
      iVar35 = iVar35 + -0x48;
    } while (iVar35 != 0);
  }
  puVar19 = puVar11 + 6;
  while( true ) {
    bVar43 = *pbVar12;
    if (bVar43 == 4) {
      uVar22 = *(uint *)(pbVar12 + 0x2c);
    }
    else if (bVar43 < 5) {
      uVar22 = 0;
    }
    else {
      if (*(int *)(pbVar12 + 0x34) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
      }
      uVar28 = bVar43 - 5 & 0xff;
      if (uVar28 < 8) {
        bVar41 = *(byte *)(uVar28 + 0x175d80);
      }
      else {
        bVar41 = 2;
      }
      uVar22 = uVar22 >> (bVar41 & 0x1f);
    }
    if (uVar22 <= uVar36) break;
    if ((bVar43 == 4) && (uVar36 < *(uint *)(pbVar12 + 0x2c))) {
      iVar35 = *(int *)(pbVar12 + 0x28) + uVar36 * 0x38;
    }
    else {
      iVar35 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x314);
        bRam001df638 = 1;
      }
    }
    uStack_5c = 6;
    uStack_60 = 0x13d4ca;
    uStack_238 = 0x60013d4ca;
    pcVar14 = (char *)unnamed_function_788(iVar35,&uStack_238);
    pcVar17 = (char *)0x1751a4;
    if (*pcVar14 == '\x02') {
      pcVar17 = pcVar14 + 0x10;
    }
    if (pcVar17[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)pcVar17,*(undefined4 *)(pcVar17 + 4));
    }
    else {
      piStack_50 = *(int **)(pcVar17 + 8);
      uStack_58 = *(undefined8 *)pcVar17;
    }
    unnamed_function_997(&iStack_68,param3,&uStack_58);
    piVar21 = piStack_64;
    if (iStack_68 != 0) {
      uStack_84 = 0;
      auStack_7c = ZEXT216(0);
      uStack_88 = (undefined4 *)((uint)uStack_88 & 0xffff0000);
      piStack_90 = (int *)0x0;
      piStack_8c = (int *)0x0;
      iStack_a0 = 0;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_b0 = (int *)0x0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      piStack_bc = piStack_64;
      iStack_c0 = iStack_68;
      if ((int)piStack_50 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_b8,(int)uStack_58,uStack_58._4_4_);
      }
      else {
        uStack_b0 = piStack_50;
        uStack_b8 = (int)uStack_58;
        uStack_b4 = uStack_58._4_4_;
      }
      uStack_c4 = 7;
      uStack_c8 = 0x135998;
      uStack_240 = 0x700135998;
      uVar15 = unnamed_function_788(iVar35,&uStack_240);
      piStack_18 = (int *)0x6;
      piStack_1c = (int *)0x1482b5;
      uStack_248 = 0x6001482b5;
      uVar16 = unnamed_function_788(uVar15,&uStack_248);
      unnamed_function_1001(&uStack_10,uVar16);
      uStack_dc = 0xa00134fa6;
      uStack_250 = 0xa00134fa6;
      pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_250);
      aiStack_24[1] = 9;
      aiStack_24[0] = 0x140dde;
      dVar38 = *(double *)(pcVar17 + 8);
      cVar1 = *pcVar17;
      uStack_258 = 0x900140dde;
      pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_258);
      uVar22 = (uint)(longlong)dVar38;
      if (cVar1 != '\x01') {
        uVar22 = 0;
      }
      if ((int)uVar22 < 1) {
        uVar30 = 0;
        uVar22 = 0;
        uVar28 = 0;
      }
      else {
        if (0x3fffffff < uVar22) goto code_r0x801292a9;
        cVar1 = *pcVar17;
        iVar34 = (int)(longlong)*(double *)(pcVar17 + 8);
        uVar28 = 0;
        iVar27 = uVar22 << 2;
        uVar30 = export::_Znwm(iVar27);
        if (iVar27 != 0) {
          memory_fill(0,iVar27,0,uVar30);
        }
        if (cVar1 != '\x01') {
          iVar34 = 0;
        }
        uVar10 = 0;
        dVar38 = 0.0;
        do {
          if (iVar34 < 1) {
            dVar40 = 0.0;
          }
          else {
            uVar54 = 0;
            uVar53 = 0;
            do {
              uVar24 = (uint)uVar10 & 7;
              uVar51 = 8 - uVar24;
              if ((int)(iVar34 - uVar53) <= (int)uVar51) {
                uVar51 = iVar34 - uVar53;
              }
              uVar49 = (uint)(uVar10 >> 3);
              if (uVar49 < uStack_10._4_4_) {
                uVar49 = (uint)*(byte *)((int)uStack_10 + uVar49);
              }
              else {
                uVar49 = 0;
              }
              uVar54 = uVar54 | ((-1 << (uVar51 & 0x1f) ^ 0xffffffffU) & uVar49 >> uVar24) <<
                                (uVar53 & 0x1f);
              uVar10 = uVar10 + (longlong)(int)uVar51;
              uVar53 = uVar53 + uVar51;
            } while ((int)uVar53 < iVar34);
            dVar40 = (double)uVar54;
          }
          dVar38 = dVar38 + dVar40;
          *(float *)(uVar30 + uVar28 * 4) = (float)(dVar38 * 0.01);
          uVar28 = uVar28 + 1;
        } while (uVar28 != uVar22);
        uVar28 = iVar27 >> 2;
      }
      if ((int)uStack_10 != 0) {
        unnamed_function_14769((int)uStack_10);
      }
      if (uStack_ac != 0) {
        uStack_a8 = 0;
        unnamed_function_14769(uStack_ac);
      }
      dVar38 = dVar39;
      if ((uVar28 != 0) && (dVar38 = (double)*(float *)(uVar30 + uVar28 * 4 + -4), dVar38 <= dVar39)
         ) {
        dVar38 = dVar39;
      }
      uStack_cc = 8;
      uStack_d0 = 0x13563b;
      uStack_260 = 0x80013563b;
      uStack_ac = uVar30;
      uStack_a8 = uVar28;
      uStack_a4 = uVar22;
      uVar15 = unnamed_function_788(iVar35,&uStack_260);
      piStack_18 = (int *)0x6;
      piStack_1c = (int *)0x1482b5;
      uStack_268 = 0x6001482b5;
      uVar16 = unnamed_function_788(uVar15,&uStack_268);
      unnamed_function_1001(&uStack_10,uVar16);
      uStack_dc = 0xa00134fa6;
      uStack_270 = 0xa00134fa6;
      iVar34 = 0;
      pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_270);
      iVar27 = (int)(longlong)*(double *)(pcVar17 + 8);
      if (*pcVar17 != '\x01') {
        iVar27 = 0;
      }
      iVar25 = iVar27;
      if (iVar27 < 1) {
        iVar25 = 0;
      }
      uVar22 = iVar25 << 2;
      if (uVar22 == 0) {
        uVar28 = 0;
      }
      else {
        if (0x3fffffff < uVar22) {
code_r0x801292a9:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar25 = iVar25 << 4;
        iVar34 = export::_Znwm(iVar25);
        if (iVar25 != 0) {
          memory_fill(0,iVar25,0,iVar34);
        }
        uVar28 = iVar25 >> 2;
      }
      if (0 < iVar27) {
        uVar10 = 0;
        iVar25 = 0;
        do {
          uVar53 = 0;
          uVar30 = 0;
          do {
            uVar51 = (uint)uVar10 & 7;
            uVar54 = 8 - uVar51;
            if ((uVar30 ^ 3) <= uVar54) {
              uVar54 = uVar30 ^ 3;
            }
            uVar24 = (uint)(uVar10 >> 3);
            if (uVar24 < uStack_10._4_4_) {
              uVar24 = (uint)*(byte *)((int)uStack_10 + uVar24);
            }
            else {
              uVar24 = 0;
            }
            uVar53 = uVar53 | ((-1 << (uVar54 & 0x1f) ^ 0xffffffffU) & uVar24 >> uVar51) <<
                              (uVar30 & 0x1f);
            uVar10 = uVar10 + uVar54;
            uVar30 = uVar30 + uVar54;
          } while (uVar30 < 3);
          iVar23 = iVar34 + iVar25 * 0x10;
          dVar39 = 0.0;
          uVar30 = 0;
          do {
            if (uVar30 != (uVar53 & 3)) {
              uVar54 = 9;
              if (uVar30 != (uVar53 + 1 & 3)) {
                uVar54 = 10;
              }
              uVar24 = 0;
              uVar51 = 0;
              do {
                uVar52 = (uint)uVar10 & 7;
                uVar49 = 8 - uVar52;
                if ((int)(uVar54 - uVar51) <= (int)uVar49) {
                  uVar49 = uVar54 - uVar51;
                }
                uVar50 = (uint)(uVar10 >> 3);
                if (uVar50 < uStack_10._4_4_) {
                  uVar50 = (uint)*(byte *)((int)uStack_10 + uVar50);
                }
                else {
                  uVar50 = 0;
                }
                uVar24 = uVar24 | ((-1 << (uVar49 & 0x1f) ^ 0xffffffffU) & uVar50 >> uVar52) <<
                                  (uVar51 & 0x1f);
                uVar10 = uVar10 + uVar49;
                uVar51 = uVar51 + uVar49;
              } while (uVar51 < uVar54);
              dVar40 = (double)uVar24 / ((double)(-1 << uVar54 ^ 0xffffffff) * 0.5) + -1.0;
              *(float *)(iVar23 + uVar30 * 4) = (float)dVar40;
              dVar39 = dVar40 * dVar40 + dVar39;
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 != 4);
          dVar39 = 1.0 - dVar39;
          uVar42 = SUB81(dVar39,0);
          uVar44 = (undefined1)((ulonglong)dVar39 >> 8);
          uVar47 = (undefined2)((ulonglong)dVar39 >> 0x10);
          uVar15 = (undefined4)((ulonglong)dVar39 >> 0x20);
          if (dVar39 <= 0.0) {
            uVar42 = 0;
            uVar44 = 0;
            uVar47 = 0;
            uVar15 = 0;
          }
          dVar39 = SQRT((double)CONCAT44(uVar15,CONCAT22(uVar47,CONCAT11(uVar44,uVar42))));
          dVar40 = -dVar39;
          uVar42 = SUB81(dVar40,0);
          uVar44 = (undefined1)((ulonglong)dVar40 >> 8);
          uVar47 = (undefined2)((ulonglong)dVar40 >> 0x10);
          uVar15 = (undefined4)((ulonglong)dVar40 >> 0x20);
          if ((uVar53 & 4) == 0) {
            uVar42 = SUB81(dVar39,0);
            uVar44 = (undefined1)((ulonglong)dVar39 >> 8);
            uVar47 = (undefined2)((ulonglong)dVar39 >> 0x10);
            uVar15 = (undefined4)((ulonglong)dVar39 >> 0x20);
          }
          *(float *)(iVar23 + (uVar53 & 3) * 4) =
               (float)(double)CONCAT44(uVar15,CONCAT22(uVar47,CONCAT11(uVar44,uVar42)));
          iVar25 = iVar25 + 1;
        } while (iVar25 != iVar27);
      }
      if ((int)uStack_10 != 0) {
        unnamed_function_14769((int)uStack_10);
      }
      if (iStack_a0 != 0) {
        uStack_9c = 0;
        unnamed_function_14769(iStack_a0);
      }
      uStack_e0 = 8;
      uStack_e4 = 0x13589a;
      uStack_d4 = 0;
      uStack_dc = 0;
      uStack_278 = 0x80013589a;
      iStack_a0 = iVar34;
      uStack_9c = uVar28;
      uStack_98 = uVar22;
      uVar15 = unnamed_function_788(iVar35,&uStack_278);
      piStack_18 = (int *)0x6;
      piStack_1c = (int *)0x1482b5;
      uStack_280 = 0x6001482b5;
      piVar18 = (int *)unnamed_function_788(uVar15,&uStack_280);
      if (((char)*piVar18 == '\x03') && (piVar18[8] != 0)) {
        iVar35 = piVar18[8] * 0x48;
        piVar26 = (int *)piVar18[7];
        do {
          if ((CONCAT22(*(char *)((int)piVar26 + 0xb) >> 7,(short)*(char *)((int)piVar26 + 0xb)) ==
               5) && (*piVar26 == 0x61727241 && (char)piVar26[1] == 'y')) {
            piVar18 = piVar26 + 4;
            break;
          }
          piVar26 = piVar26 + 0x12;
          iVar35 = iVar35 + -0x48;
        } while (iVar35 != 0);
      }
      aiStack_24[1] = 10;
      aiStack_24[0] = 0x134fa6;
      uStack_288 = 0xa00134fa6;
      pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_288);
      uStack_28 = 9;
      uStack_2c = 0x140dde;
      dVar39 = *(double *)(pcVar17 + 8);
      cVar1 = *pcVar17;
      uStack_290 = 0x900140dde;
      pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_290);
      iVar35 = (int)(longlong)dVar39;
      if (cVar1 != '\x01') {
        iVar35 = 0;
      }
      bVar3 = (char)*piVar18 != '\0';
      lVar6 = (longlong)*(double *)(pcVar17 + 8);
      bVar43 = (byte)lVar6;
      uVar42 = (undefined1)((ulonglong)lVar6 >> 8);
      uVar47 = (undefined2)((ulonglong)lVar6 >> 0x10);
      if (*pcVar17 != '\x01') {
        bVar43 = 0;
        uVar42 = 0;
        uVar47 = 0;
      }
      iVar34 = CONCAT22(uVar47,CONCAT11(uVar42,bVar43));
      bVar4 = CONCAT22(uVar47,CONCAT11(uVar42,bVar43)) != 0;
      bVar8 = (iVar35 != 0 && bVar3) && bVar4;
      if (bVar8) {
        uStack_30 = 6;
        uStack_34 = 0x1482b5;
        uStack_298 = 0x6001482b5;
        uVar16 = unnamed_function_788(uVar15,&uStack_298);
        unnamed_function_1001(&uStack_10,uVar16);
        uStack_44 = 0;
        uVar44 = (undefined1)iVar35;
        uVar46 = (undefined1)((uint)iVar35 >> 8);
        uVar48 = (undefined2)((uint)iVar35 >> 0x10);
        if (0 >= iVar35) {
          uVar44 = 0;
          uVar46 = 0;
          uVar48 = 0;
        }
        unnamed_function_510(&uStack_dc,CONCAT22(uVar48,CONCAT11(uVar46,uVar44)),&uStack_44);
        uStack_38 = 7;
        uStack_3c = 0x144db8;
        uStack_2a0 = 0x700144db8;
        pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_2a0);
        uStack_40 = 7;
        uStack_44 = 0x13126c;
        dVar39 = *(double *)(pcVar17 + 8);
        cVar1 = *pcVar17;
        uStack_2a8 = 0x70013126c;
        pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_2a8);
        if (0 < iVar35) {
          dVar40 = *(double *)(pcVar17 + 8);
          cVar2 = *pcVar17;
          uVar10 = 0;
          iVar27 = 0;
          do {
            if (CONCAT22(uVar47,CONCAT11(uVar42,bVar43)) < 1) {
              uVar44 = 0;
              uVar46 = 0;
              uVar48 = 0;
              uVar15 = 0;
            }
            else {
              uVar22 = 0;
              uVar28 = 0;
              do {
                uVar53 = (uint)uVar10 & 7;
                uVar30 = 8 - uVar53;
                uVar54 = iVar34 - uVar28;
                if ((int)uVar54 <= (int)uVar30) {
                  uVar30 = uVar54;
                }
                uVar54 = (uint)(uVar10 >> 3);
                if (uVar54 < uStack_10._4_4_) {
                  uVar54 = (uint)*(byte *)((int)uStack_10 + uVar54);
                }
                else {
                  uVar54 = 0;
                }
                uVar22 = uVar22 | ((-1 << (uVar30 & 0x1f) ^ 0xffffffffU) & uVar54 >> uVar53) <<
                                  (uVar28 & 0x1f);
                uVar10 = uVar10 + (longlong)(int)uVar30;
                uVar28 = uVar28 + uVar30;
              } while ((int)uVar28 < iVar34);
              dVar7 = (double)uVar22;
              uVar44 = SUB81(dVar7,0);
              uVar46 = (undefined1)((ulonglong)dVar7 >> 8);
              uVar48 = (undefined2)((ulonglong)dVar7 >> 0x10);
              uVar15 = (undefined4)((ulonglong)dVar7 >> 0x20);
            }
            fVar31 = (float)(((double)CONCAT44(uVar15,CONCAT22(uVar48,CONCAT11(uVar46,uVar44))) /
                             ((double)(1 << (bVar43 & 0x1f)) + -1.0)) * dVar39 + dVar40);
            uVar44 = SUB41(fVar31,0);
            uVar46 = (undefined1)((uint)fVar31 >> 8);
            uVar48 = (undefined2)((uint)fVar31 >> 0x10);
            if (cVar1 != '\x01' || cVar2 != '\x01') {
              uVar44 = 0;
              uVar46 = 0;
              uVar48 = 0x7fc0;
            }
            *(uint *)((int)uStack_dc + iVar27 * 4) = CONCAT22(uVar48,CONCAT11(uVar46,uVar44));
            iVar27 = iVar27 + 1;
          } while (iVar27 != iVar35);
        }
        if ((int)uStack_10 != 0) {
          unnamed_function_14769((int)uStack_10);
        }
      }
      if (1 < uStack_a8) {
        iVar27 = uStack_a8 - 1;
        uVar22 = 7;
        iVar34 = 0;
        do {
          fVar9 = NAN;
          fVar31 = NAN;
          if (uVar22 - 7 < uStack_9c) {
            fVar31 = *(float *)(iVar34 + iStack_a0);
          }
          if (uVar22 - 3 < uStack_9c) {
            fVar9 = fVar31 * *(float *)(iVar34 + iStack_a0 + 0x10) + 0.0;
          }
          fVar31 = NAN;
          fVar29 = NAN;
          if (uVar22 - 6 < uStack_9c) {
            fVar29 = *(float *)(iVar34 + iStack_a0 + 4);
          }
          uVar28 = uVar22 - 2;
          if (uVar28 < uStack_9c) {
            fVar31 = fVar29 * *(float *)(iVar34 + iStack_a0 + 0x14) + fVar9;
          }
          fVar9 = NAN;
          fVar29 = NAN;
          if (uVar22 - 5 < uStack_9c) {
            fVar29 = *(float *)(iVar34 + iStack_a0 + 8);
          }
          uVar30 = uVar22 - 1;
          if (uVar30 < uStack_9c) {
            fVar9 = fVar29 * *(float *)(iVar34 + iStack_a0 + 0x18) + fVar31;
          }
          fVar31 = NAN;
          if (uVar22 - 4 < uStack_9c) {
            fVar31 = *(float *)(iVar34 + iStack_a0 + 0xc);
          }
          if (uVar22 < uStack_9c) {
            iVar25 = iVar34 + iStack_a0;
            pfVar33 = (float *)(iVar25 + 0x1c);
            if (fVar31 * *pfVar33 + fVar9 < 0.0) {
              *(float *)(iVar25 + 0x10) = -*(float *)(iVar25 + 0x10);
              if (uVar22 - 3 < uStack_dc._4_4_ && bVar8) {
                pfVar32 = (float *)(iVar34 + (int)uStack_dc + 0x10);
                *pfVar32 = -*pfVar32;
              }
              if (uVar28 < uStack_9c) {
                *(float *)(iVar25 + 0x14) = -*(float *)(iVar25 + 0x14);
              }
              if (uVar28 < uStack_dc._4_4_ && bVar8) {
                pfVar32 = (float *)(iVar34 + (int)uStack_dc + 0x14);
                *pfVar32 = -*pfVar32;
              }
              if (uVar30 < uStack_9c) {
                *(float *)(iVar25 + 0x18) = -*(float *)(iVar25 + 0x18);
              }
              if (uVar30 < uStack_dc._4_4_ && bVar8) {
                pfVar32 = (float *)(iVar34 + (int)uStack_dc + 0x18);
                *pfVar32 = -*pfVar32;
              }
              *pfVar33 = -*pfVar33;
              if (((iVar35 != 0 && bVar3) && bVar4) && uVar22 < uStack_dc._4_4_) {
                pfVar33 = (float *)(iVar34 + (int)uStack_dc + 0x1c);
                *pfVar33 = -*pfVar33;
              }
            }
          }
          iVar34 = iVar34 + 0x10;
          uVar22 = uVar22 + 4;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
      }
      uStack_88._0_2_ = CONCAT11(bVar8,(undefined1)uStack_88);
      if (bVar8) {
        unnamed_function_642
                  (&uStack_84,(int)uStack_dc,(int)uStack_dc + (int)uStack_dc._4_4_ * 4,
                   uStack_dc._4_4_);
        unnamed_function_642
                  (auStack_7c + 4,(int)uStack_dc,(int)uStack_dc + (int)uStack_dc._4_4_ * 4,
                   uStack_dc._4_4_);
      }
      piStack_18 = &iStack_c0;
      piStack_2b0 = aiStack_24;
      uStack_2c8 = CONCAT44(piStack_18,piStack_2b0);
      uStack_10 = CONCAT44(puVar19,piStack_18);
      uStack_2b8 = uStack_10;
      aiStack_24[0] = puVar11[6] + puVar11[7] * 0x54;
      puStack_2c0 = puVar19;
      piStack_1c = piStack_2b0;
      puStack_14 = puVar19;
      piStack_8 = piStack_2b0;
      unnamed_function_902((uint)(puVar11[7] != puVar11[8]),&uStack_2b8,&uStack_2c8);
      puVar11[7] = (aiStack_24[0] - puVar11[6]) / 0x54;
      iVar35 = (int)uStack_dc;
      if ((int)uStack_dc != 0) {
        uStack_dc = uStack_dc & 0xffffffff;
        unnamed_function_14769(iVar35);
      }
      unnamed_function_903(&iStack_c0);
      dVar39 = dVar38;
    }
    if ((piVar21 != (int *)0x0) && (iVar35 = piVar21[1], piVar21[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
      iVar35 = piVar21[2];
      if ((iVar35 == 0) || (piVar21[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if ((int)piStack_50 < 0) {
      unnamed_function_14769((int)uStack_58);
    }
    uVar36 = uVar36 + 1;
  }
  uStack_e8 = 0x10;
  uStack_ec = 0x1355ed;
  uStack_188 = 0x10001355ed;
  pbVar12 = (byte *)unnamed_function_788(param2,&uStack_188);
  if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
    iVar35 = *(int *)(pbVar12 + 0x20) * 0x48;
    piVar21 = *(int **)(pbVar12 + 0x1c);
    do {
      if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb)) == 5)
         && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
        pbVar12 = (byte *)(piVar21 + 4);
        break;
      }
      piVar21 = piVar21 + 0x12;
      iVar35 = iVar35 + -0x48;
    } while (iVar35 != 0);
  }
  puVar19 = puVar11 + 6;
  uVar36 = 0;
  while( true ) {
    bVar43 = *pbVar12;
    if (bVar43 == 4) {
      uVar22 = *(uint *)(pbVar12 + 0x2c);
    }
    else if (bVar43 < 5) {
      uVar22 = 0;
    }
    else {
      if (*(int *)(pbVar12 + 0x34) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
      }
      uVar28 = bVar43 - 5 & 0xff;
      if (uVar28 < 8) {
        bVar41 = *(byte *)(uVar28 + 0x175d80);
      }
      else {
        bVar41 = 2;
      }
      uVar22 = uVar22 >> (bVar41 & 0x1f);
    }
    if (uVar22 <= uVar36) break;
    if ((bVar43 == 4) && (uVar36 < *(uint *)(pbVar12 + 0x2c))) {
      iVar35 = *(int *)(pbVar12 + 0x28) + uVar36 * 0x38;
    }
    else {
      iVar35 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x314);
        bRam001df638 = 1;
      }
    }
    uStack_f0 = 4;
    uStack_f4 = 0x13d444;
    uStack_1c8 = 0x40013d444;
    pcVar14 = (char *)unnamed_function_788(iVar35,&uStack_1c8);
    pcVar17 = (char *)0x1751a4;
    if (*pcVar14 == '\x02') {
      pcVar17 = pcVar14 + 0x10;
    }
    if (pcVar17[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,*(undefined4 *)pcVar17,*(undefined4 *)(pcVar17 + 4));
    }
    else {
      piStack_50 = *(int **)(pcVar17 + 8);
      uStack_58 = *(undefined8 *)pcVar17;
    }
    unnamed_function_997(&uStack_dc,param3,&uStack_58);
    iVar34 = (int)uStack_dc;
    if ((int)uStack_dc != 0) {
      uStack_f8 = 5;
      uStack_fc = 0x140fc2;
      uStack_1d0 = 0x500140fc2;
      uVar15 = unnamed_function_788(iVar35,&uStack_1d0);
      uStack_100 = 7;
      uStack_104 = 0x140fea;
      uStack_1d8 = 0x700140fea;
      pbVar13 = (byte *)unnamed_function_788(uVar15,&uStack_1d8);
      bVar43 = *pbVar13;
      if (bVar43 == 3) {
        if (*(int *)(pbVar13 + 0x20) != 0) {
          iVar35 = 0;
          do {
            piVar21 = (int *)(iVar35 + *(int *)(pbVar13 + 0x1c));
            if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb))
                 == 5) && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
              pbVar13 = (byte *)(piVar21 + 4);
              bVar43 = *pbVar13;
              goto code_r0x80127e21;
            }
            iVar35 = iVar35 + 0x48;
          } while (*(int *)(pbVar13 + 0x20) * 0x48 != iVar35);
        }
      }
      else {
code_r0x80127e21:
        if (bVar43 == 4) {
          uVar22 = *(uint *)(pbVar13 + 0x2c);
        }
        else {
          if (bVar43 < 5) goto code_r0x8012833d;
          if (*(int *)(pbVar13 + 0x34) == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = *(uint *)(*(int *)(pbVar13 + 0x34) + 8) & 0x7fffffff;
          }
          if ((byte)(bVar43 - 5) < 8) {
            bVar43 = *(byte *)((byte)(bVar43 - 5) + 0x175d80);
          }
          else {
            bVar43 = 2;
          }
          uVar22 = uVar22 >> (bVar43 & 0x1f);
        }
        if (uVar22 != 0) {
          uStack_84 = 0;
          auStack_7c = ZEXT216(0);
          uStack_88 = (undefined4 *)((uint)uStack_88 & 0xffff0000);
          piStack_90 = (int *)0x0;
          piStack_8c = (int *)0x0;
          iStack_a0 = 0;
          uStack_9c = 0;
          uStack_98 = 0;
          uStack_94 = 0;
          uStack_b0 = (int *)0x0;
          uStack_ac = 0;
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          if (uStack_dc._4_4_ != (int *)0x0) {
            uStack_dc._4_4_[1] = uStack_dc._4_4_[1] + 1;
          }
          piStack_bc = uStack_dc._4_4_;
          iStack_c0 = iVar34;
          if ((int)piStack_50 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_b8,(int)uStack_58,uStack_58._4_4_);
          }
          else {
            uStack_b0 = piStack_50;
            uStack_b8 = (int)uStack_58;
            uStack_b4 = uStack_58._4_4_;
          }
          unnamed_function_404(&uStack_ac,uVar22);
          iVar35 = uVar22 * 4;
          unnamed_function_404(&iStack_a0,iVar35);
          unnamed_function_404(&uStack_84,iVar35);
          unnamed_function_404(auStack_7c + 4,iVar35);
          iVar34 = 0;
          uVar28 = 0;
          do {
            if ((*pbVar13 == 4) && (uVar28 < *(uint *)(pbVar13 + 0x2c))) {
              iVar27 = *(int *)(pbVar13 + 0x28) + uVar28 * 0x38;
            }
            else {
              iVar27 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x314);
                bRam001df638 = 1;
              }
            }
            uStack_108 = 4;
            uStack_10c = 0x143620;
            uStack_1e0 = 0x400143620;
            pcVar17 = (char *)unnamed_function_788(iVar27,&uStack_1e0);
            fVar31 = (float)*(double *)(pcVar17 + 8);
            uVar42 = SUB41(fVar31,0);
            uVar44 = (undefined1)((uint)fVar31 >> 8);
            uVar47 = (undefined2)((uint)fVar31 >> 0x10);
            if (*pcVar17 != '\x01') {
              uVar42 = 0;
              uVar44 = 0;
              uVar47 = 0x7fc0;
            }
            *(uint *)(uStack_ac + uVar28 * 4) = CONCAT22(uVar47,CONCAT11(uVar44,uVar42));
            uStack_110 = 5;
            uStack_114 = 0x14147f;
            uStack_1e8 = 0x50014147f;
            uVar15 = unnamed_function_788(iVar27,&uStack_1e8);
            uStack_118 = 7;
            uStack_11c = 0x142f03;
            uStack_1f0 = 0x700142f03;
            uVar16 = unnamed_function_788(iVar27,&uStack_1f0);
            uStack_120 = 8;
            uStack_124 = 0x142efa;
            uStack_1f8 = 0x800142efa;
            iVar25 = 0;
            param1_01 = unnamed_function_788(iVar27,&uStack_1f8);
            do {
              param1_00 = *(undefined4 *)(iVar25 + 0x175d40);
              uStack_12c = param1_00;
              uStack_128 = unnamed_function_14745(param1_00);
              uStack_200 = CONCAT44(uStack_128,uStack_12c);
              pcVar17 = (char *)unnamed_function_788(uVar15,&uStack_200);
              fVar31 = (float)*(double *)(pcVar17 + 8);
              uVar42 = SUB41(fVar31,0);
              uVar44 = (undefined1)((uint)fVar31 >> 8);
              uVar47 = (undefined2)((uint)fVar31 >> 0x10);
              if (*pcVar17 != '\x01') {
                uVar42 = 0;
                uVar44 = 0;
                uVar47 = 0x7fc0;
              }
              *(uint *)(iStack_a0 + iVar34 + iVar25) = CONCAT22(uVar47,CONCAT11(uVar44,uVar42));
              uStack_134 = param1_00;
              uStack_130 = unnamed_function_14745(param1_00);
              uStack_208 = CONCAT44(uStack_130,uStack_134);
              pcVar17 = (char *)unnamed_function_788(uVar16,&uStack_208);
              fVar31 = (float)*(double *)(pcVar17 + 8);
              uVar42 = SUB41(fVar31,0);
              uVar44 = (undefined1)((uint)fVar31 >> 8);
              uVar47 = (undefined2)((uint)fVar31 >> 0x10);
              if (*pcVar17 != '\x01') {
                uVar42 = 0;
                uVar44 = 0;
                uVar47 = 0x7fc0;
              }
              *(uint *)((int)uStack_84 + iVar34 + iVar25) = CONCAT22(uVar47,CONCAT11(uVar44,uVar42))
              ;
              uStack_13c = param1_00;
              uStack_138 = unnamed_function_14745(param1_00);
              uStack_210 = CONCAT44(uStack_138,uStack_13c);
              pcVar17 = (char *)unnamed_function_788(param1_01,&uStack_210);
              fVar31 = (float)*(double *)(pcVar17 + 8);
              uVar42 = SUB41(fVar31,0);
              uVar44 = (undefined1)((uint)fVar31 >> 8);
              uVar47 = (undefined2)((uint)fVar31 >> 0x10);
              if (*pcVar17 != '\x01') {
                uVar42 = 0;
                uVar44 = 0;
                uVar47 = 0x7fc0;
              }
              *(uint *)(auStack_7c._4_4_ + iVar34 + iVar25) =
                   CONCAT22(uVar47,CONCAT11(uVar44,uVar42));
              iVar25 = iVar25 + 4;
            } while (iVar25 != 0x10);
            iVar34 = iVar34 + 0x10;
            uVar28 = uVar28 + 1;
          } while (uVar28 != uVar22);
          uStack_88._0_2_ = CONCAT11(1,(undefined1)uStack_88);
          fVar31 = *(float *)(uStack_ac + iVar35 + -4);
          piStack_218 = aiStack_24;
          uStack_230 = CONCAT44(&iStack_c0,piStack_218);
          uStack_10 = CONCAT44(puVar19,&iStack_c0);
          uStack_220 = uStack_10;
          aiStack_24[0] = puVar11[6] + puVar11[7] * 0x54;
          puStack_228 = puVar19;
          piStack_1c = piStack_218;
          piStack_18 = &iStack_c0;
          puStack_14 = puVar19;
          piStack_8 = piStack_218;
          unnamed_function_902((uint)(puVar11[7] != puVar11[8]),&uStack_220,&uStack_230);
          puVar11[7] = (aiStack_24[0] - puVar11[6]) / 0x54;
          dVar38 = (double)fVar31;
          if (dVar38 <= dVar39) {
            dVar38 = dVar39;
          }
          dVar39 = dVar38;
          unnamed_function_903(&iStack_c0);
        }
      }
    }
code_r0x8012833d:
    piVar21 = uStack_dc._4_4_;
    if ((uStack_dc._4_4_ != (int *)0x0) &&
       (iVar35 = uStack_dc._4_4_[1], uStack_dc._4_4_[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_dc._4_4_ + 8) * 4))(uStack_dc._4_4_);
      iVar35 = piVar21[2];
      if ((iVar35 == 0) || (piVar21[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if ((int)piStack_50 < 0) {
      unnamed_function_14769((int)uStack_58);
    }
    uVar36 = uVar36 + 1;
  }
  uStack_140 = 0x10;
  uStack_144 = 0x1355c1;
  uStack_190 = 0x10001355c1;
  pbVar12 = (byte *)unnamed_function_788(param2,&uStack_190);
  if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
    iVar35 = *(int *)(pbVar12 + 0x20) * 0x48;
    piVar21 = *(int **)(pbVar12 + 0x1c);
    do {
      if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb)) == 5)
         && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
        pbVar12 = (byte *)(piVar21 + 4);
        break;
      }
      piVar21 = piVar21 + 0x12;
      iVar35 = iVar35 + -0x48;
    } while (iVar35 != 0);
  }
  iVar35 = 0;
  uVar36 = 0;
  while( true ) {
    bVar43 = *pbVar12;
    if (bVar43 == 4) {
      uVar22 = *(uint *)(pbVar12 + 0x2c);
    }
    else if (bVar43 < 5) {
      uVar22 = 0;
    }
    else {
      if (*(int *)(pbVar12 + 0x34) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
      }
      uVar28 = bVar43 - 5 & 0xff;
      if (uVar28 < 8) {
        bVar41 = *(byte *)(uVar28 + 0x175d80);
      }
      else {
        bVar41 = 2;
      }
      uVar22 = uVar22 >> (bVar41 & 0x1f);
    }
    if (uVar22 <= uVar36) break;
    if ((bVar43 == 4) && (uVar36 < *(uint *)(pbVar12 + 0x2c))) {
      iVar34 = *(int *)(pbVar12 + 0x28) + iVar35;
    }
    else {
      iVar34 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x314);
        bRam001df638 = 1;
      }
    }
    uStack_148 = 4;
    uStack_14c = 0x13d444;
    uStack_1b8 = 0x40013d444;
    pcVar14 = (char *)unnamed_function_788(iVar34,&uStack_1b8);
    pcVar17 = (char *)0x1751a4;
    if (*pcVar14 == '\x02') {
      pcVar17 = pcVar14 + 0x10;
    }
    if (pcVar17[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)pcVar17,*(undefined4 *)(pcVar17 + 4));
    }
    else {
      piStack_8 = *(int **)(pcVar17 + 8);
      uStack_10 = *(undefined8 *)pcVar17;
    }
    unnamed_function_997(&uStack_58,param3,&uStack_10);
    if ((int)uStack_58 != 0) {
      uStack_a8 = 0;
      uStack_a4 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      piStack_90 = (int *)0x0;
      piStack_8c = (int *)0x0;
      uStack_88 = (undefined4 *)0x0;
      uStack_b0 = (int *)0x0;
      uStack_ac = uStack_ac & 0xffffff00;
      uStack_b8 = 0;
      uStack_b4 = 0;
      if (uStack_58._4_4_ != (int *)0x0) {
        uStack_58._4_4_[1] = uStack_58._4_4_[1] + 1;
      }
      piStack_bc = uStack_58._4_4_;
      iStack_c0 = (int)uStack_58;
      if ((int)piStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_b8,(int)uStack_10,uStack_10._4_4_);
      }
      else {
        uStack_b0 = piStack_8;
        uStack_b8 = (int)uStack_10;
        uStack_b4 = uStack_10._4_4_;
      }
      uStack_150 = 5;
      uStack_154 = 0x140fc2;
      uStack_1c0 = 0x500140fc2;
      uVar15 = unnamed_function_788(iVar34,&uStack_1c0);
      unnamed_function_990(&piStack_1c,uVar15);
      if (piStack_90 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        unnamed_function_14769(piStack_90);
      }
      piStack_90 = piStack_1c;
      piStack_8c = piStack_18;
      uStack_88 = puStack_14;
      dVar38 = dVar39;
      if ((piStack_18 != (int *)0x0) &&
         (dVar38 = *(double *)(piStack_1c + (int)piStack_18 * 0x14 + -0x14),
         *(double *)(piStack_1c + (int)piStack_18 * 0x14 + -0x14) <= dVar39)) {
        dVar38 = dVar39;
      }
      unnamed_function_904(puVar11 + 9,&iStack_c0);
      if (piStack_90 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        unnamed_function_14769(piStack_90);
      }
      if (uStack_9c != 0) {
        uStack_98 = 0;
        unnamed_function_14769(uStack_9c);
      }
      if (uStack_a8 != 0) {
        uStack_a4 = 0;
        unnamed_function_14769(uStack_a8);
      }
      if ((int)uStack_b0 < 0) {
        unnamed_function_14769(uStack_b8);
      }
      piVar21 = piStack_bc;
      dVar39 = dVar38;
      if ((piStack_bc != (int *)0x0) &&
         (iVar34 = piStack_bc[1], piStack_bc[1] = iVar34 + -1, iVar34 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar34 = piVar21[2];
        if ((iVar34 == 0) || (piVar21[2] = iVar34 + -1, iVar34 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
    }
    piVar21 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar34 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar34 = piVar21[2];
      if ((iVar34 == 0) || (piVar21[2] = iVar34 + -1, iVar34 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
    if ((int)piStack_8 < 0) {
      unnamed_function_14769((int)uStack_10);
    }
    iVar35 = iVar35 + 0x38;
    uVar36 = uVar36 + 1;
  }
  uStack_158 = 8;
  uStack_15c = 0x13438c;
  uStack_198 = 0x80013438c;
  pbVar12 = (byte *)unnamed_function_788(param2,&uStack_198);
  if ((*pbVar12 == 3) && (*(int *)(pbVar12 + 0x20) != 0)) {
    iVar35 = *(int *)(pbVar12 + 0x20) * 0x48;
    piVar21 = *(int **)(pbVar12 + 0x1c);
    do {
      if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb)) == 5)
         && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
        pbVar12 = (byte *)(piVar21 + 4);
        break;
      }
      piVar21 = piVar21 + 0x12;
      iVar35 = iVar35 + -0x48;
    } while (iVar35 != 0);
  }
  puVar20 = (undefined8 *)*param1;
  iVar35 = 0;
  uVar36 = 0;
  while( true ) {
    bVar43 = *pbVar12;
    if (bVar43 == 4) {
      uVar22 = *(uint *)(pbVar12 + 0x2c);
    }
    else if (bVar43 < 5) {
      uVar22 = 0;
    }
    else {
      if (*(int *)(pbVar12 + 0x34) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(uint *)(*(int *)(pbVar12 + 0x34) + 8) & 0x7fffffff;
      }
      uVar28 = bVar43 - 5 & 0xff;
      if (uVar28 < 8) {
        bVar41 = *(byte *)(uVar28 + 0x175d80);
      }
      else {
        bVar41 = 2;
      }
      uVar22 = uVar22 >> (bVar41 & 0x1f);
    }
    if (uVar22 <= uVar36) break;
    if ((bVar43 == 4) && (uVar36 < *(uint *)(pbVar12 + 0x2c))) {
      iVar34 = *(int *)(pbVar12 + 0x28) + iVar35;
    }
    else {
      iVar34 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x314);
        bRam001df638 = 1;
      }
    }
    uStack_160 = 4;
    uStack_164 = 0x143620;
    uStack_b0 = (int *)0x0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    iStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_1a0 = 0x400143620;
    pcVar17 = (char *)unnamed_function_788(iVar34,&uStack_1a0);
    uStack_168 = 0xc;
    uStack_16c = 0x143b75;
    uVar37 = *(undefined8 *)(pcVar17 + 8);
    uStack_1a8 = 0xc00143b75;
    uVar42 = (undefined1)uVar37;
    uVar44 = (undefined1)((ulonglong)uVar37 >> 8);
    uVar47 = (undefined2)((ulonglong)uVar37 >> 0x10);
    piStack_bc = (int *)((ulonglong)uVar37 >> 0x20);
    if (*pcVar17 != '\x01') {
      uVar42 = 0;
      uVar44 = 0;
      uVar47 = 0;
      piStack_bc = (int *)0x7ff80000;
    }
    iStack_c0 = CONCAT22(uVar47,CONCAT11(uVar44,uVar42));
    uVar42 = 0xa4;
    uVar44 = 0x51;
    uVar47 = 0x17;
    pcVar17 = (char *)unnamed_function_788(iVar34,&uStack_1a8);
    pcVar14 = pcVar17 + 0x10;
    if (*pcVar17 == '\x02') {
      uVar42 = SUB41(pcVar14,0);
      uVar44 = (undefined1)((uint)pcVar14 >> 8);
      uVar47 = (undefined2)((uint)pcVar14 >> 0x10);
    }
    uVar48 = CONCAT11(uVar44,uVar42);
    iVar27 = CONCAT22(uVar47,uVar48);
    if (&uStack_b8 != (undefined4 *)CONCAT22(uVar47,CONCAT11(uVar44,uVar42))) {
      iVar25 = (int)*(char *)(iVar27 + 0xb);
      if ((int)uStack_b0 < 0) {
        uVar15 = *(undefined4 *)CONCAT22(uVar47,uVar48);
        uVar46 = (char)uVar15;
        uVar45 = (char)((uint)uVar15 >> 8);
        uVar48 = (short)((uint)uVar15 >> 0x10);
        if (-1 < iVar25) {
          uVar46 = uVar42;
          uVar45 = uVar44;
          uVar48 = uVar47;
        }
        iVar27 = *(int *)(iVar27 + 4);
        if (-1 < iVar25) {
          iVar27 = iVar25;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&uStack_b8,CONCAT22(uVar48,CONCAT11(uVar45,uVar46)),iVar27);
      }
      else if (iVar25 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_b8,*(undefined4 *)CONCAT22(uVar47,uVar48),*(undefined4 *)(iVar27 + 4));
      }
      else {
        uStack_b0 = *(int **)(CONCAT22(uVar47,uVar48) + 8);
        uStack_b8 = (undefined4)*(undefined8 *)CONCAT22(uVar47,uVar48);
        uStack_b4 = (undefined4)((ulonglong)*(undefined8 *)CONCAT22(uVar47,uVar48) >> 0x20);
      }
    }
    uStack_170 = 4;
    uStack_174 = 0x148198;
    uStack_1b0 = 0x400148198;
    uVar42 = 0xa4;
    uVar44 = 0x51;
    uVar47 = 0x17;
    pcVar17 = (char *)unnamed_function_788(iVar34,&uStack_1b0);
    pcVar14 = pcVar17 + 0x10;
    if (*pcVar17 == '\x02') {
      uVar42 = SUB41(pcVar14,0);
      uVar44 = (undefined1)((uint)pcVar14 >> 8);
      uVar47 = (undefined2)((uint)pcVar14 >> 0x10);
    }
    uVar48 = CONCAT11(uVar44,uVar42);
    iVar34 = CONCAT22(uVar47,uVar48);
    if (&uStack_ac != (uint *)CONCAT22(uVar47,CONCAT11(uVar44,uVar42))) {
      iVar27 = (int)*(char *)(iVar34 + 0xb);
      if ((int)uStack_a4 < 0) {
        uVar15 = *(undefined4 *)CONCAT22(uVar47,uVar48);
        uVar46 = (char)uVar15;
        uVar45 = (char)((uint)uVar15 >> 8);
        uVar48 = (short)((uint)uVar15 >> 0x10);
        if (-1 < iVar27) {
          uVar46 = uVar42;
          uVar45 = uVar44;
          uVar48 = uVar47;
        }
        iVar34 = *(int *)(iVar34 + 4);
        if (-1 < iVar27) {
          iVar34 = iVar27;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&uStack_ac,CONCAT22(uVar48,CONCAT11(uVar45,uVar46)),iVar34);
      }
      else if (iVar27 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_ac,*(undefined4 *)CONCAT22(uVar47,uVar48),*(undefined4 *)(iVar34 + 4));
      }
      else {
        uStack_a4 = *(uint *)(CONCAT22(uVar47,uVar48) + 8);
        uStack_ac = (uint)*(undefined8 *)CONCAT22(uVar47,uVar48);
        uStack_a8 = (uint)((ulonglong)*(undefined8 *)CONCAT22(uVar47,uVar48) >> 0x20);
      }
    }
    if (*(int *)(puVar20 + 6) == *(int *)((int)puVar20 + 0x34)) {
      uVar15 = unnamed_function_960((int)puVar20 + 0x2c,&iStack_c0);
      uVar42 = (undefined1)uVar15;
      uVar44 = (undefined1)((uint)uVar15 >> 8);
      uVar47 = (undefined2)((uint)uVar15 >> 0x10);
    }
    else {
      puVar5 = (undefined8 *)(*(int *)((int)puVar20 + 0x2c) + *(int *)(puVar20 + 6) * 0x20);
      *puVar5 = CONCAT44(piStack_bc,iStack_c0);
      if ((short)(uStack_b0._3_1_ >> 7) < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar5 + 1,uStack_b8,uStack_b4);
      }
      else {
        *(int **)(puVar5 + 2) = uStack_b0;
        puVar5[1] = CONCAT44(uStack_b4,uStack_b8);
      }
      if ((short)(uStack_a4._3_1_ >> 7) < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar5 + 0x14),uStack_ac,uStack_a8);
        puVar5 = puVar5 + 4;
        uVar42 = SUB41(puVar5,0);
        uVar44 = (undefined1)((uint)puVar5 >> 8);
        uVar47 = (undefined2)((uint)puVar5 >> 0x10);
      }
      else {
        *(uint *)((int)puVar5 + 0x1c) = uStack_a4;
        *(undefined8 *)((int)puVar5 + 0x14) = CONCAT44(uStack_a8,uStack_ac);
        puVar5 = puVar5 + 4;
        uVar42 = SUB41(puVar5,0);
        uVar44 = (undefined1)((uint)puVar5 >> 8);
        uVar47 = (undefined2)((uint)puVar5 >> 0x10);
      }
    }
    *(int *)(puVar20 + 6) =
         CONCAT22(uVar47,CONCAT11(uVar44,uVar42)) - *(int *)((int)puVar20 + 0x2c) >> 5;
    if ((int)uStack_a4 < 0) {
      unnamed_function_14769(uStack_ac);
    }
    if ((int)uStack_b0 < 0) {
      unnamed_function_14769(uStack_b8);
    }
    iVar35 = iVar35 + 0x38;
    uVar36 = uVar36 + 1;
  }
  iVar35 = *(int *)((int)puVar20 + 0x2c);
  uVar36 = *(uint *)(puVar20 + 6);
  iVar34 = iVar35 + uVar36 * 0x20;
  uVar22 = uVar36;
  if (0 < (int)uVar36) {
    do {
      iVar27 = export::_ZnwmRKSt9nothrow_t(uVar22 << 5,0x1d7f6e);
      if (iVar27 != 0) {
        unnamed_function_1000(iVar35,iVar34,uVar36,iVar27,uVar22);
        unnamed_function_14769(iVar27);
        goto code_r0x801274dd;
      }
      uVar22 = uVar22 >> 1;
    } while (uVar22 != 0);
  }
  unnamed_function_1000(iVar35,iVar34,uVar36,0,0);
code_r0x801274dd:
  uVar42 = 0x11;
  uVar44 = 0x11;
  uVar47 = 0x1111;
  uVar15 = 0x3fa11111;
  if (0.03333333333333333 <= dVar39) {
    uVar42 = SUB81(dVar39,0);
    uVar44 = (char)((ulonglong)dVar39 >> 8);
    uVar47 = (short)((ulonglong)dVar39 >> 0x10);
    uVar15 = (int)((ulonglong)dVar39 >> 0x20);
  }
  *puVar20 = CONCAT44(uVar15,CONCAT22(uVar47,CONCAT11(uVar44,uVar42)));
  return;
}


