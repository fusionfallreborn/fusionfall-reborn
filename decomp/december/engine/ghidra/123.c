
/* F12300   WASM index 12300  Address 0x80dfeb66 */

void unnamed_function_12300(int param1)

{
  undefined4 param2;
  int iVar1;
  int iVar2;
  uint auStack_c [2];
  char cStack_1;
  
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_6985(*(int *)(param1 + 0x2c));
    *(undefined4 *)(param1 + 0x2c) = 0;
  }
  if (*(char *)(param1 + 0x14) == '\x01') {
    iVar1 = *(int *)(param1 + 0x30);
    iVar2 = *(int *)(param1 + 0x28);
    param2 = unnamed_function_12465();
    unnamed_function_12405(iVar1 + iVar2 * 0x20,param2);
    *(undefined1 *)(param1 + 0x14) = 0;
  }
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_12400(*(undefined4 *)(param1 + 0x60),auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F12301   WASM index 12301  Address 0x80dfebeb */

void unnamed_function_12301(int *param1)

{
  undefined4 param2;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param1[0x10] != 0) {
    iVar3 = param1[0x10] << 3;
    puVar1 = (undefined4 *)param1[0xf];
    do {
      unnamed_function_12408(*puVar1);
      puVar1 = puVar1 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  if (param1[0xd] != 0) {
    iVar2 = param1[0xd] << 5;
    iVar3 = param1[0xc];
    do {
      param2 = unnamed_function_12465();
      unnamed_function_12405(iVar3,param2);
      iVar3 = iVar3 + 0x20;
      iVar2 = iVar2 + -0x20;
    } while (iVar2 != 0);
  }
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
  return;
}



/* F12302   WASM index 12302  Address 0x80dfec63 */

uint unnamed_function_12302(int param1)

{
  return (uint)*(byte *)(param1 + 0x14);
}



/* F12303   WASM index 12303  Address 0x80dfec6c */

void unnamed_function_12303(int param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_118;
  undefined8 uStack_110;
  int iStack_108;
  undefined8 uStack_100;
  int iStack_f8;
  undefined8 *puStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined1 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 **ppuStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  char cStack_65;
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined2 uStack_40;
  short sStack_3e;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (*(char *)(param1 + 0x14) == '\x01') {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar4 = param2[1];
    if (-1 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 == 6) {
      piVar5 = (int *)*param2;
      if (-1 < iVar6) {
        piVar5 = param2;
      }
      if (*piVar5 == 0x61637345 && (short)piVar5[1] == 0x6570) {
        unnamed_function_12300(param1);
        return;
      }
    }
    if (*(char *)(param1 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)(param1 + 0x18),*(undefined4 *)(param1 + 0x1c));
    }
    else {
      iStack_8 = *(int *)(param1 + 0x20);
      uStack_10 = *(undefined8 *)(param1 + 0x18);
    }
    iVar4 = *(int *)(param1 + 0x28);
    iVar6 = *(int *)(param1 + 0x24);
    sStack_3e = 0xa00;
    uStack_48 = uRam0013fd4e;
    uStack_40 = uRam0013fd56;
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_100,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_f8 = iStack_8;
      uStack_100 = uStack_10;
    }
    iStack_e8 = 0;
    uStack_e4 = 0;
    puStack_f0 = (undefined8 *)CONCAT31(puStack_f0._1_3_,3);
    piStack_dc = (int *)export::_Znwm(0x18);
    *piStack_dc = 0x174328;
    piStack_dc[1] = 0;
    piStack_dc[2] = 0;
    *(undefined8 *)(piStack_dc + 3) = uStack_100;
    piStack_dc[5] = iStack_f8;
    _auStack_d8 = ZEXT816(0);
    uStack_b8 = 0;
    dStack_c0 = (double)iVar6;
    uStack_c8 = 2;
    _auStack_b0 = ZEXT816(0);
    uStack_100 = 0;
    piStack_e0 = piStack_dc + 3;
    iStack_f8 = 0;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_110,*param2,param2[1]);
    }
    else {
      iStack_108 = param2[2];
      uStack_110 = *(undefined8 *)param2;
    }
    uStack_98 = 0;
    uStack_a0 = 3;
    piStack_8c = (int *)export::_Znwm(0x18);
    *piStack_8c = 0x174328;
    piStack_8c[1] = 0;
    piStack_8c[2] = 0;
    piStack_8c[5] = iStack_108;
    *(undefined8 *)(piStack_8c + 3) = uStack_110;
    uStack_74 = 3;
    _auStack_88 = ZEXT816(0);
    uStack_110 = 0;
    iStack_108 = 0;
    piStack_90 = piStack_8c + 3;
    ppuStack_78 = &puStack_f0;
    uStack_118 = CONCAT44(3,ppuStack_78);
    unnamed_function_5755(auStack_70,&uStack_118);
    unnamed_function_12434(auStack_38,&uStack_48,auStack_70);
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar3 = piStack_4c[2];
      if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar3 = piStack_54[1], piStack_54[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar3 = piStack_54[2];
      if ((iVar3 == 0) || (piStack_54[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piStack_5c[2];
      if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    piVar5 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_d8._4_4_;
    if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_108 < 0) {
      unnamed_function_14769((undefined4)uStack_110);
    }
    if (iStack_f8 < 0) {
      unnamed_function_14769((undefined4)uStack_100);
    }
    if (sStack_3e < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    unnamed_function_12300(param1);
    iVar3 = unnamed_function_7010(auStack_38);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param1 + 0x30);
      unnamed_function_11897(auStack_70,&uStack_10,iVar6);
      unnamed_function_11895(&puStack_f0,auStack_70);
      unnamed_function_12404(iVar3 + iVar4 * 0x20,&puStack_f0);
      if (iStack_e8 < 0) {
        unnamed_function_14769(puStack_f0);
      }
      if (cStack_65 < '\0') {
        unnamed_function_14769(auStack_70[0]);
      }
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0xc) + 8) * 4))(*(int **)(param1 + 0xc))
      ;
    }
    else {
      piVar5 = *(int **)(param1 + 0xc);
      puStack_f0 = (undefined8 *)export::_Znwm(0x20);
      *(undefined4 *)((int)puStack_f0 + 0x17) = uRam00169761;
      auVar1[0xf] = (undefined1)uRam00169761;
      auVar1._0_15_ = auRam00169752;
      *(undefined1 (*) [16])(puStack_f0 + 1) = auVar1;
      *puStack_f0 = uRam0016974a;
      *(undefined1 *)((int)puStack_f0 + 0x1b) = 0;
      uStack_ec = 0x1b;
      iStack_e8 = -0x7fffffe0;
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5,&puStack_f0);
      if (iStack_e8 < 0) {
        unnamed_function_14769(puStack_f0);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F12304   WASM index 12304  Address 0x80dff585 */

undefined4 * unnamed_function_12304(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1d1c2c;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F12305   WASM index 12305  Address 0x80dff5eb */

void unnamed_function_12305(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1d1c2c;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F12306   WASM index 12306  Address 0x80dff654 */

void unnamed_function_12306(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    unnamed_function_12300(iVar1);
  }
  return;
}



/* F12307   WASM index 12307  Address 0x80dff687 */

undefined4 * unnamed_function_12307(undefined4 *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param1 + 1);
  *puVar1 = *param1;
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
  *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  return puVar1;
}



/* F12308   WASM index 12308  Address 0x80dff72f */

void unnamed_function_12308(int param1)

{
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F12309   WASM index 12309  Address 0x80dff76f */

void unnamed_function_12309(int *param1,uint param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar2 = *(int *)*param1;
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = uRam0012ef47;
  uStack_8 = uRam0012ef4b;
  uStack_28 = 0;
  dStack_30 = (double)param2;
  auStack_38[0] = 1;
  _auStack_20 = ZEXT816(0);
  unnamed_function_12432(&uStack_c,(int *)*param1 + 1,auStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  piVar3 = *(int **)(iVar2 + 0xc);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  return;
}



/* F12310   WASM index 12310  Address 0x80dff91f */

void unnamed_function_12310
               (undefined4 *param1,int param2,uint param3,undefined4 param4,undefined8 *param5,
               undefined4 param6)

{
  uint uVar1;
  undefined4 param2_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char cStack_4d;
  undefined4 uStack_4c;
  char cStack_41;
  undefined8 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  iVar2 = *(int *)(param2 + 4);
  uStack_8 = 0x4035000000000000;
  uStack_10 = 0x4036000000000000;
  uStack_20 = 0x4073600000000000;
  dStack_38 = (double)param3 * 26.0 + 95.0;
  uStack_28 = 0x4035000000000000;
  uStack_30 = 0x4036000000000000;
  uStack_40 = 0x4077200000000000;
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x6e4f);
  cStack_41 = '\x02';
  cStack_4d = '\x03';
  uStack_58 = (uint)CONCAT12(uRam00140b95,uRam00140b93);
  uStack_68 = *param5;
  uStack_60 = *(undefined4 *)(param5 + 1);
  iStack_5c = *(int *)((int)param5 + 0xc);
  if (*(int *)(iStack_5c + 4) != 0) {
    *(undefined4 *)(param5 + 1) = 0;
    *(undefined4 *)((int)param5 + 0xc) = 0x1743cc;
  }
  dStack_18 = dStack_38;
  unnamed_function_12420
            (param1,param2_00,iVar2 + 4,&uStack_20,&uStack_40,param4,&uStack_4c,&uStack_58,
             &uStack_68,param6);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))((undefined4)uStack_68);
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769(uStack_58);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  puVar3 = (undefined4 *)(*(int *)(param2 + 0x18) + *(int *)(param2 + 0x1c) * 8);
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar3);
  dStack_18 = (double)CONCAT44(dStack_18._4_4_,param2 + 0x18);
  uStack_20 = CONCAT44(param1,&uStack_40);
  if (*(int *)(param2 + 0x1c) == *(int *)(param2 + 0x20)) {
    unnamed_function_509(&uStack_20);
  }
  else {
    *puVar3 = *param1;
    iVar2 = param1[1];
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_40._0_4_ = puVar3 + 2;
  }
  *(int *)(param2 + 0x1c) = (int)(undefined4 *)uStack_40 - *(int *)(param2 + 0x18) >> 3;
  return;
}



/* F12311   WASM index 12311  Address 0x80dffb46 */

void unnamed_function_12311(undefined4 param1,int param2,undefined4 param3,uint param4,int *param5)

{
  undefined4 ****ppppuVar1;
  undefined4 param6;
  undefined4 param2_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  uStack_8 = 0x4014000000000000;
  uStack_10 = 0x4072c00000000000;
  uStack_20 = 0;
  dStack_18 = (double)param4 * 26.0 + 95.0 + 5.0;
  iVar5 = (int)*(char *)((int)param5 + 0xb);
  iVar2 = param5[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  uVar3 = iVar2 + 1;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param5;
    if (uVar3 < 0xb) {
      uStack_24 = CONCAT13((char)uVar3,(undefined3)uStack_24);
      ppppuVar1 = &pppuStack_2c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_2c = ppppuVar1;
      uStack_28 = uVar3;
    }
    if (iVar2 != 0) {
      if (-1 < iVar5) {
        piVar4 = param5;
      }
      memory_copy(0,0,iVar2,piVar4,ppppuVar1);
    }
    *(undefined2 *)((int)ppppuVar1 + iVar2) = 0x3a;
    param6 = unnamed_function_12481();
    unnamed_function_12414(param1,param2_00,param3,&uStack_20,&pppuStack_2c,param6);
    if (uStack_24 < 0) {
      unnamed_function_14769(pppuStack_2c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12312   WASM index 12312  Address 0x80dffc79 */

void unnamed_function_12312
               (undefined4 *param1,int param2,uint param3,undefined4 param4,undefined8 *param5)

{
  uint uVar1;
  undefined4 param2_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char cStack_4d;
  undefined4 uStack_4c;
  char cStack_41;
  undefined8 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  iVar2 = *(int *)(param2 + 4);
  uStack_8 = 0x4035000000000000;
  uStack_10 = 0x4036000000000000;
  uStack_20 = 0x4087c00000000000;
  dStack_38 = (double)param3 * 26.0 + 95.0 + -20.0;
  uStack_28 = 0x4035000000000000;
  uStack_30 = 0x4036000000000000;
  uStack_40 = 0x4089a00000000000;
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x6e4f);
  cStack_41 = '\x02';
  cStack_4d = '\x03';
  uStack_58 = (uint)CONCAT12(uRam00140b95,uRam00140b93);
  uStack_68 = *param5;
  uStack_60 = *(undefined4 *)(param5 + 1);
  iStack_5c = *(int *)((int)param5 + 0xc);
  if (*(int *)(iStack_5c + 4) != 0) {
    *(undefined4 *)(param5 + 1) = 0;
    *(undefined4 *)((int)param5 + 0xc) = 0x1743cc;
  }
  dStack_18 = dStack_38;
  unnamed_function_12420
            (param1,param2_00,iVar2 + 4,&uStack_20,&uStack_40,param4,&uStack_4c,&uStack_58,
             &uStack_68,0);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))((undefined4)uStack_68);
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769(uStack_58);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  puVar3 = (undefined4 *)(*(int *)(param2 + 0x18) + *(int *)(param2 + 0x1c) * 8);
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar3);
  dStack_18 = (double)CONCAT44(dStack_18._4_4_,param2 + 0x18);
  uStack_20 = CONCAT44(param1,&uStack_40);
  if (*(int *)(param2 + 0x1c) == *(int *)(param2 + 0x20)) {
    unnamed_function_509(&uStack_20);
  }
  else {
    *puVar3 = *param1;
    iVar2 = param1[1];
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_40._0_4_ = puVar3 + 2;
  }
  *(int *)(param2 + 0x1c) = (int)(undefined4 *)uStack_40 - *(int *)(param2 + 0x18) >> 3;
  return;
}



/* F12313   WASM index 12313  Address 0x80dffeaa */

void unnamed_function_12313(undefined4 param1,int param2,undefined4 param3,int param4,int *param5)

{
  undefined4 ****ppppuVar1;
  undefined4 param6;
  undefined4 param2_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  uStack_8 = 0x4014000000000000;
  uStack_10 = 0x4072c00000000000;
  uStack_20 = 0x407c200000000000;
  dStack_18 = (double)(param4 - 6) * 26.0 + 75.0 + 5.0;
  iVar5 = (int)*(char *)((int)param5 + 0xb);
  iVar2 = param5[1];
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  uVar3 = iVar2 + 1;
  if (uVar3 < 0x7fffffef) {
    piVar4 = (int *)*param5;
    if (uVar3 < 0xb) {
      uStack_24 = CONCAT13((char)uVar3,(undefined3)uStack_24);
      ppppuVar1 = &pppuStack_2c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_24 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_2c = ppppuVar1;
      uStack_28 = uVar3;
    }
    if (iVar2 != 0) {
      if (-1 < iVar5) {
        piVar4 = param5;
      }
      memory_copy(0,0,iVar2,piVar4,ppppuVar1);
    }
    *(undefined2 *)((int)ppppuVar1 + iVar2) = 0x3a;
    param6 = unnamed_function_12481();
    unnamed_function_12414(param1,param2_00,param3,&uStack_20,&pppuStack_2c,param6);
    if (uStack_24 < 0) {
      unnamed_function_14769(pppuStack_2c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12314   WASM index 12314  Address 0x80dfffe9 */

void unnamed_function_12314(int *param1,double param2)

{
  undefined4 uVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  undefined1 uStack_68;
  undefined2 uStack_67;
  undefined4 uStack_65;
  undefined1 uStack_61;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  char cStack_35;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  char cStack_29;
  char acStack_28 [8];
  double dStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar3 = *param1;
  uStack_60._0_4_ = CONCAT13(7,(undefined3)uStack_60);
  uStack_68 = (undefined1)uRam0012ef47;
  uStack_67 = (undefined2)((uint)uRam0012ef47 >> 8);
  uStack_65 = CONCAT31(uRam0012ef4b,uRam0012ef47._3_1_);
  uStack_61 = 0;
  cStack_29 = '\x06';
  uStack_34 = uRam00140e92;
  uStack_30 = uRam00140e96;
  uStack_2e = 0;
  unnamed_function_12429(acStack_28,&uStack_68,&uStack_34);
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  if (uStack_60._3_1_ < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_65,CONCAT21(uStack_67,uStack_68)));
  }
  dVar6 = FLOOR(param2 + 0.5);
  if ((acStack_28[0] != '\x02') || (dStack_20 != dVar6)) {
    cStack_29 = '\a';
    uStack_2d = 0;
    uStack_34 = uRam0012ef47;
    uStack_30 = (undefined2)uRam0012ef4b;
    uStack_2e = (undefined1)((uint3)uRam0012ef4b >> 0x10);
    cStack_35 = '\x06';
    uStack_40 = uRam00140e92;
    uStack_3c = uRam00140e96;
    uStack_3a = 0;
    uStack_58 = 0;
    uStack_68 = 2;
    _auStack_50 = ZEXT216(0);
    uStack_60 = dVar6;
    unnamed_function_12432(&uStack_34,&uStack_40,&uStack_68);
    piVar5 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (cStack_35 < '\0') {
      unnamed_function_14769(uStack_40);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    uStack_60 = 4.048869824966089e-308;
    pdVar2 = (double *)export::_Znwm(8);
    *pdVar2 = dVar6;
    uStack_68 = SUB41(pdVar2,0);
    uStack_67 = (undefined2)((uint)pdVar2 >> 8);
    uStack_65._0_1_ = (undefined1)((uint)pdVar2 >> 0x18);
    unnamed_function_10567(&uStack_68);
    if (*(uint *)(uStack_60._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_60._4_4_ + 4) * 4))
                (CONCAT13((undefined1)uStack_65,CONCAT21(uStack_67,uStack_68)));
    }
    unnamed_function_12315(iVar3);
    piVar5 = *(int **)(iVar3 + 0xc);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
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



/* F12315   WASM index 12315  Address 0x80e003df */

void unnamed_function_12315(int param1)

{
  bool bVar1;
  undefined4 param1_00;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  double param2;
  double dVar5;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  char cStack_39;
  undefined8 uStack_38;
  undefined4 uStack_30;
  ulonglong uStack_28;
  uint uStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38 = (ulonglong)CONCAT43(CONCAT31(uRam0012ef4b,uRam0012ef47._3_1_),(int3)uRam0012ef47);
  cStack_39 = '\x06';
  uStack_44 = uRam00140e92;
  uStack_40 = uRam00140e96;
  uStack_3e = 0;
  unnamed_function_12429(&uStack_28,&uStack_38,&uStack_44);
  dVar5 = (double)CONCAT44(uStack_1c,uStack_20);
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
  if (cStack_39 < '\0') {
    unnamed_function_14769(uStack_44);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  param1_00 = *(undefined4 *)(param1 + 0xb8);
  if (1 < (byte)((char)uStack_28 - 1U)) {
    dVar5 = 0.0;
  }
  param2 = 0.0;
  if (1.0 < dVar5) {
    param2 = FLOOR((dVar5 / 12.0) * 100.0 + 0.5);
  }
  unnamed_function_5760(&uStack_38,param2);
  iVar2 = (uStack_30 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_30._3_1_;
  if (bVar1) {
    iVar2 = 10;
  }
  iVar4 = uStack_38._4_4_;
  if (bVar1) {
    iVar4 = (int)uStack_30._3_1_;
  }
  if (iVar2 == iVar4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar2,1,iVar2,iVar2,0,1,0x16d54f);
  }
  else {
    puVar3 = (undefined8 *)uStack_38;
    if (bVar1) {
      puVar3 = &uStack_38;
    }
    *(undefined1 *)((int)puVar3 + iVar4) = 0x25;
    iVar4 = iVar4 + 1;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar4,(undefined8 *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar4,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar4 + (int)puVar3) = 0;
  }
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  unnamed_function_12400(param1_00,&uStack_28);
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  return;
}



/* F12316   WASM index 12316  Address 0x80e006ea */

void unnamed_function_12316(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xe) = 0;
  *puStack_34 = CONCAT26(uRam0012ef62,uRam0012ef5c);
  *(ulonglong *)((int)puStack_34 + 6) = CONCAT62(uRam0012ef64,uRam0012ef62);
  lStack_30 = -0x7fffffeffffffff2;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12433(auStack_28,&puStack_34,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12317   WASM index 12317  Address 0x80e00a03 */

void unnamed_function_12317(int *param1)

{
  int param1_00;
  
  param1_00 = *param1;
  *(byte *)(param1_00 + 0x14) = *(byte *)(param1_00 + 0x14) ^ 1;
  unnamed_function_11889();
  unnamed_function_12324(param1_00);
  return;
}



/* F12318   WASM index 12318  Address 0x80e00a21 */

void unnamed_function_12318(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xb) = 0;
  *puStack_34 = CONCAT17((undefined1)uRam0013077f,uRam00130778);
  *(undefined4 *)((int)puStack_34 + 7) = uRam0013077f;
  lStack_30 = -0x7fffffeffffffff5;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12433(auStack_28,&puStack_34,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12319   WASM index 12319  Address 0x80e00d3b */

void unnamed_function_12319(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int param1_00;
  int iVar3;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  if (*(char *)(param2 + 0x18) == '\0') {
    piVar2 = (int *)*param1;
    param1_00 = *piVar2;
    uStack_8 = 0;
    uStack_c = 0x74786574;
    cStack_1 = '\x04';
    auStack_38[0] = 2;
    uStack_28 = 0;
    _auStack_20 = ZEXT816(0);
    dStack_30 = (double)piVar2[4];
    unnamed_function_12432(&uStack_c,piVar2 + 1,auStack_38);
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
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
    piVar2 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    unnamed_function_12320(param1_00);
    piVar2 = *(int **)(param1_00 + 0xc);
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
  }
  return;
}



/* F12320   WASM index 12320  Address 0x80e00ef5 */

void unnamed_function_12320(int param1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iStack_144;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined1 uStack_108;
  double dStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x40) != 0) {
    piVar5 = *(int **)(param1 + 0x3c);
    piVar6 = piVar5 + *(int *)(param1 + 0x40) * 8;
    do {
      uStack_5c = 0;
      uStack_60 = 0x74786574;
      auStack_58[3] = 4;
      unnamed_function_12429(auStack_130,&uStack_60,piVar5 + 4);
      iVar3 = unnamed_function_5749(auStack_130);
      if (iVar3 == 0) {
        param1_00 = unnamed_function_5753(auStack_130);
      }
      else {
        lVar4 = unnamed_function_5751(auStack_130);
        param1_00 = (double)lVar4;
      }
      iVar3 = unnamed_function_5280(param1_00);
      uVar7 = (undefined4)((ulonglong)param1_00 >> 0x20);
      piVar8 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(uVar7,piStack_10c);
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar2);
        uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar7,piVar8);
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
          uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar1 = auStack_118._4_4_;
      if (((int *)auStack_118._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_118._4_4_ + 4), *(int *)(auStack_118._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar2 = CONCAT44(uVar7,auStack_118._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))(uVar2);
        uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar9 = *(int *)(uVar1 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar1 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(uVar7,uVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar2);
          uVar7 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar8 = uStack_120._4_4_;
      if ((uStack_120._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_120._4_4_[1], uStack_120._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_120._4_4_ + 8) * 4))
                  (CONCAT44(uVar7,uStack_120._4_4_));
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (auStack_58[3] < '\0') {
        unnamed_function_14769(uStack_60);
      }
      uVar7 = **(undefined4 **)(param1 + 0x10);
      iVar9 = *piVar5;
      uStack_120 = 0;
      _auStack_118 = ZEXT816(0);
      uStack_f8 = 0;
      auStack_f0 = ZEXT816(0);
      uStack_d0 = 0;
      auStack_c8 = ZEXT816(0);
      auStack_a8 = ZEXT816(0);
      uStack_98 = 0;
      auStack_130[0] = 2;
      uStack_108 = 2;
      uStack_d8 = 0x4038000000000000;
      uStack_e0 = 2;
      uStack_b0 = 0x4038000000000000;
      uStack_b8 = 2;
      dStack_128 = *(double *)(piVar5 + 2) + (double)(iVar3 % 6) * 30.0 + -2.0;
      dStack_100 = (double)(iVar3 / 6) * 30.0 + 390.0 + -2.0;
      puStack_90 = auStack_130;
      uStack_8c = 4;
      uStack_138 = CONCAT44(4,puStack_90);
      unnamed_function_5755(auStack_88,&uStack_138);
      uStack_38 = uStack_68;
      auStack_58 = auStack_88;
      uStack_2c = 1;
      uStack_60 = 0x13393e;
      _auStack_48 = _auStack_78;
      uStack_68 = 0;
      puStack_30 = &uStack_60;
      uStack_140 = CONCAT44(1,puStack_30);
      _auStack_78 = ZEXT816(0);
      unnamed_function_5756(auStack_28,&uStack_140);
      unnamed_function_12909(uVar7,iVar9 + 4,auStack_28);
      piVar8 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_38._4_4_;
      if ((uStack_38._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar7 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar3 = *(int *)(uVar7 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      piVar8 = uStack_68._4_4_;
      if ((uStack_68._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar3 = piVar8[2];
        if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar7 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar3 = *(int *)(uVar7 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
      iVar3 = 0xa0;
      do {
        piVar8 = *(int **)(auStack_130 + iVar3 + -4);
        if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar9 = piVar8[2];
          if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = *(int **)((int)&uStack_140 + iVar3 + 4);
        if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar9 = piVar8[2];
          if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        piVar8 = *(int **)((int)&iStack_144 + iVar3);
        if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar9 = piVar8[2];
          if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
        iVar3 = iVar3 + -0x28;
      } while (iVar3 != 0);
      piVar5 = piVar5 + 8;
    } while (piVar5 != piVar6);
  }
  return;
}



/* F12321   WASM index 12321  Address 0x80e016e9 */

undefined4 * unnamed_function_12321(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param1 = 0x1d1d20;
  piVar1 = (int *)param1[0x37];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x35];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x33];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x31];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x25];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x23];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x21];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x19];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x17];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x15];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0xf];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x10] != 0) {
      iVar3 = param1[0x10] << 5;
      do {
        iVar4 = iVar3 + iVar2;
        if (*(char *)(iVar4 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x10));
        }
        piVar1 = *(int **)(iVar4 + -0x1c);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0xf];
    }
    param1[0x10] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0xc];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0xd] != 0) {
      iVar3 = param1[0xd] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[0xc];
    }
    param1[0xd] = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[9];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[10] != 0) {
      iVar3 = param1[10] << 3;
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
      iVar3 = param1[9];
    }
    param1[10] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[6];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[7] != 0) {
      iVar3 = param1[7] << 3;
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
      iVar3 = param1[6];
    }
    param1[7] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  *param1 = 0x1d1c2c;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F12322   WASM index 12322  Address 0x80e02034 */

void unnamed_function_12322(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12321(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12323   WASM index 12323  Address 0x80e02040 */

void unnamed_function_12323(int param1)

{
  undefined4 uVar1;
  int iVar2;
  double param2;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  char cStack_39;
  char cStack_38;
  undefined2 uStack_37;
  undefined4 uStack_35;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined1 (*pauStack_10) [16];
  uint uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  iVar2 = *(int *)(param1 + 0x48);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  cStack_5 = '\a';
  pauStack_10 = pauRam00143a38;
  uStack_c = (uint)uRam00143a3c;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x50);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_31 = 0;
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00143b1d;
  uStack_c = (uint)((ulonglong)uRam00143b1d >> 0x20);
  uStack_8 = (undefined1)uRam00143b25;
  uStack_7 = (undefined1)((ushort)uRam00143b25 >> 8);
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x58);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  uStack_8 = 0;
  pauStack_10 = (undefined1 (*) [16])0x63704e62;
  uStack_c = 0x656d614e;
  cStack_5 = '\b';
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x60);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam00143ad8;
  *(undefined4 *)(*pauStack_10 + 8) = uRam00143ae0;
  uStack_c = 0xc;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x68);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xc] = 0;
  *(undefined8 *)*pauStack_10 = uRam001380b7;
  *(undefined4 *)(*pauStack_10 + 8) = uRam001380bf;
  uStack_c = 0xc;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x70);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_31 = 0;
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_6 = 0;
  cStack_5 = '\n';
  pauStack_10 = (undefined1 (*) [16])uRam00144756;
  uStack_c = (uint)((ulonglong)uRam00144756 >> 0x20);
  uStack_8 = (undefined1)uRam0014475e;
  uStack_7 = (undefined1)((ushort)uRam0014475e >> 8);
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x78);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xb] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT17((undefined1)uRam00133cfb,uRam00133cf4);
  *(undefined4 *)(*pauStack_10 + 7) = uRam00133cfb;
  uStack_c = 0xb;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x80);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_10[1][1] = 0;
  *pauStack_10 = auRam00141132;
  pauStack_10[1][0] = uRam00141142;
  uStack_c = 0x11;
  uStack_8 = 0x20;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x88);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam00131afa;
  uStack_c = (uint)((ulonglong)uRam00131afa >> 0x20);
  uStack_8 = uRam00131b02;
  uStack_7 = 0;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x90);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  cStack_5 = '\t';
  pauStack_10 = (undefined1 (*) [16])uRam00131cd0;
  uStack_c = (uint)((ulonglong)uRam00131cd0 >> 0x20);
  uStack_8 = uRam00131cd8;
  uStack_7 = 0;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0x98);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xe] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT26(uRam00166b7e,uRam00166b78);
  *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00166b80,uRam00166b7e);
  uStack_c = 0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  iVar2 = *(int *)(param1 + 0xa0);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  cStack_38 = (char)pauRam0012ef47;
  uStack_37 = (undefined2)((uint)pauRam0012ef47 >> 8);
  uStack_35 = CONCAT31(uRam0012ef4b,pauRam0012ef47._3_1_);
  uStack_31 = 0;
  pauStack_10 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_10)[0xe] = 0;
  *(ulonglong *)*pauStack_10 = CONCAT26(uRam0016678e,uRam00166788);
  *(ulonglong *)(*pauStack_10 + 6) = CONCAT62(uRam00166790,uRam0016678e);
  uStack_c = 0xe;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  cStack_5 = -0x80;
  uVar1 = unnamed_function_12431(&cStack_38,&pauStack_10);
  *(char *)(iVar2 + 4) = (char)uVar1;
  unnamed_function_12408(iVar2);
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  if (uStack_30 < 0) {
    unnamed_function_14769(CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,cStack_38)));
  }
  uVar1 = *(undefined4 *)(param1 + 0xd8);
  cStack_5 = '\a';
  pauStack_10 = pauRam0012ef47;
  uStack_c = (uint)uRam0012ef4b;
  cStack_39 = '\x06';
  uStack_44 = uRam00140e92;
  uStack_40 = uRam00140e96;
  uStack_3e = 0;
  unnamed_function_12429(&cStack_38,&pauStack_10,&uStack_44);
  param2 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)(cStack_38 - 1U)) {
    param2 = 0.0;
  }
  unnamed_function_12409(uVar1,param2);
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar2 = piStack_24[2];
    if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if (cStack_39 < '\0') {
    unnamed_function_14769(uStack_44);
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769(pauStack_10);
  }
  unnamed_function_12315(param1);
  unnamed_function_12320(param1);
  unnamed_function_12324(param1);
  return;
}



/* F12324   WASM index 12324  Address 0x80e02a10 */

void unnamed_function_12324(int param1)

{
  int iVar1;
  undefined4 ****ppppuVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint param2;
  undefined4 uVar6;
  undefined4 ***pppuStack_c;
  undefined1 auStack_8 [7];
  char cStack_1;
  
  param2 = (uint)*(byte *)(param1 + 0x14);
  unnamed_function_12399(*(undefined4 *)(param1 + 0xa8),param2);
  unnamed_function_12399(*(undefined4 *)(param1 + 0xb0),param2 ^ 1);
  if (*(int *)(param1 + 0x28) != 0) {
    iVar1 = *(int *)(param1 + 0x28) << 3;
    puVar3 = *(undefined4 **)(param1 + 0x24);
    do {
      unnamed_function_12407(*puVar3,param2);
      puVar3 = puVar3 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  unnamed_function_12407(*(undefined4 *)(param1 + 0x70),param2 ^ 1);
  iVar1 = 5;
  iVar4 = 5;
  if (param2 == 0) {
    iVar4 = 0x10;
  }
  uVar5 = *(undefined4 *)(param1 + 0xc0);
  if (param2 == 0) {
    ppppuVar2 = (undefined4 ****)export::_Znwm(0x20);
    auStack_8 = (undefined1  [7])0x2000000010;
    cStack_1 = -0x80;
    iVar1 = 0x10;
    pppuStack_c = ppppuVar2;
  }
  else {
    cStack_1 = '\x05';
    ppppuVar2 = &pppuStack_c;
  }
  if (iVar4 != 0) {
    uVar6 = 0x151399;
    if (param2 == 0) {
      uVar6 = 0x150228;
    }
    memory_copy(0,0,iVar4,uVar6,ppppuVar2);
  }
  *(undefined1 *)((int)ppppuVar2 + iVar1) = 0;
  unnamed_function_12400(uVar5,&pppuStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  iVar1 = 8;
  if (param2 == 0) {
    iVar1 = 5;
  }
  cStack_1 = (char)iVar1;
  if (iVar1 != 0) {
    uVar5 = 0x15307b;
    if (param2 == 0) {
      uVar5 = 0x151399;
    }
    memory_copy(0,0,iVar1,uVar5,&pppuStack_c);
  }
  *(undefined1 *)(iVar1 + (int)&pppuStack_c) = 0;
  unnamed_function_12404(param1 + 200,&pppuStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F12325   WASM index 12325  Address 0x80e02b74 */

void unnamed_function_12325(int *param1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param1[7] != 0) {
    iVar1 = param1[7] << 3;
    puVar2 = (undefined4 *)param1[6];
    do {
      unnamed_function_12408(*puVar2);
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
  return;
}



/* F12326   WASM index 12326  Address 0x80e02bba */

void unnamed_function_12326(undefined4 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined2 uStack_97;
  undefined4 uStack_95;
  undefined1 uStack_91;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined1 uStack_39;
  char cStack_35;
  undefined8 *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  char acStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = CONCAT13(7,(undefined3)uStack_2c);
  puStack_34 = puRam00144c4d;
  uStack_30 = (uint)uRam00144c51;
  cStack_35 = '\a';
  uStack_40 = uRam00140df0;
  uStack_3c = uRam00140df4;
  uStack_39 = 0;
  uStack_98 = 2;
  uStack_90 = *(undefined8 *)*param1;
  uStack_88 = 0;
  _auStack_80 = ZEXT816(0);
  uStack_6c = 1;
  puStack_70 = &uStack_98;
  uStack_a0 = CONCAT44(1,puStack_70);
  unnamed_function_5755(auStack_68,&uStack_a0);
  unnamed_function_12533(acStack_28,&puStack_34,&uStack_40,auStack_68,0);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_4c._8_4_;
  if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
    iVar4 = *(int *)(auStack_4c._0_4_ + 8);
    if ((iVar4 == 0) || (*(int *)(auStack_4c._0_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 0x10) * 4))(auStack_4c._0_4_);
    }
  }
  if (((int *)auStack_60._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
    iVar4 = *(int *)(auStack_60._12_4_ + 8);
    if ((iVar4 == 0) || (*(int *)(auStack_60._12_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 0x10) * 4))(auStack_60._12_4_);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(uStack_40);
  }
  if (uStack_2c < 0) {
    unnamed_function_14769(puStack_34);
  }
  if (acStack_28[0] == '\0') {
    uStack_90._0_4_ = CONCAT13(7,(undefined3)uStack_90);
    uStack_91 = 0;
    uStack_98 = (undefined1)uRam00134d4b;
    uStack_97 = (undefined2)((uint)uRam00134d4b >> 8);
    uStack_95 = CONCAT31(uRam00134d4f,uRam00134d4b._3_1_);
    puStack_34 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_34 + 0xc) = 0;
    *puStack_34 = uRam0012ef4f;
    *(undefined4 *)(puStack_34 + 1) = uRam0012ef57;
    uStack_30 = 0xc;
    uStack_2c = -0x7ffffff0;
    _auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    auStack_68[0] = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_4c._0_4_ = puVar3;
    auStack_50 = (undefined1  [4])(puVar3 + 3);
    unnamed_function_12533(acStack_28,&uStack_98,&puStack_34,auStack_68,1);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    uVar2 = auStack_4c._8_4_;
    if (((int *)auStack_4c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_4c._8_4_ + 4), *(int *)(auStack_4c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._8_4_ + 8) * 4))(auStack_4c._8_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_4c._0_4_;
    if (((int *)auStack_4c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_4c._0_4_ + 4), *(int *)(auStack_4c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4c._0_4_ + 8) * 4))(auStack_4c._0_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(puStack_34);
    }
    if (uStack_90._3_1_ < '\0') {
      unnamed_function_14769(CONCAT13((undefined1)uStack_95,CONCAT21(uStack_97,uStack_98)));
    }
  }
  return;
}



/* F12328   WASM index 12328  Address 0x80e0dbd4 */

void unnamed_function_12328(undefined4 *param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 param1_00;
  int iVar4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xb;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  *(undefined4 *)((int)puVar3 + 7) = uRam0012e423;
  *puVar3 = CONCAT17((undefined1)uRam0012e423,uRam0012e41c);
  uStack_64 = 2;
  piStack_a8 = piVar2 + 3;
  _auStack_a0 = ZEXT216(0);
  uStack_80 = 0;
  uStack_90 = 2;
  _auStack_78 = ZEXT216(0);
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  piStack_a4 = piVar2;
  dStack_88 = param2;
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  unnamed_function_12359(param1_00);
  return;
}



/* F12329   WASM index 12329  Address 0x80e0e127 */

void unnamed_function_12329(undefined4 *param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 param1_00;
  int iVar4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xf;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xf) = 0;
  *(ulonglong *)((int)puVar3 + 7) = CONCAT71(uRam00133b0b,uRam00133b0a);
  *puVar3 = CONCAT17(uRam00133b0a,uRam00133b03);
  uStack_64 = 2;
  piStack_a8 = piVar2 + 3;
  _auStack_a0 = ZEXT216(0);
  uStack_80 = 0;
  dStack_88 = FLOOR(param2 + 0.5);
  uStack_90 = 2;
  _auStack_78 = ZEXT216(0);
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  piStack_a4 = piVar2;
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  unnamed_function_12359(param1_00);
  return;
}



/* F12330   WASM index 12330  Address 0x80e0e685 */

void unnamed_function_12330
               (undefined4 *param1,int param2,double param3,undefined4 param4,undefined8 *param5)

{
  uint uVar1;
  undefined4 param2_00;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_74;
  int iStack_6c;
  int *apiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char cStack_4d;
  undefined4 uStack_4c;
  char cStack_41;
  undefined8 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  iVar2 = *(int *)(param2 + 4);
  uStack_8 = 0x4035000000000000;
  uStack_10 = 0x4036000000000000;
  uStack_20 = 0x4069000000000000;
  uStack_28 = 0x4035000000000000;
  uStack_30 = 0x4036000000000000;
  uStack_40 = 0x4070400000000000;
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x6e4f);
  cStack_41 = '\x02';
  cStack_4d = '\x03';
  uStack_58 = (uint)CONCAT12(uRam00140b95,uRam00140b93);
  dStack_38 = param3;
  dStack_18 = param3;
  if (*(char *)((int)param5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_74,*(undefined4 *)param5,*(undefined4 *)((int)param5 + 4));
  }
  else {
    iStack_6c = *(int *)(param5 + 1);
    uStack_74 = *param5;
  }
  iStack_5c = 0x1d20a8;
  uStack_60 = 0x3290;
  apiStack_68[0] = (int *)export::_Znwm(0x10);
  *apiStack_68[0] = param2;
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_68[0] + 1,(undefined4)uStack_74,uStack_74._4_4_);
  }
  else {
    apiStack_68[0][3] = iStack_6c;
    *(undefined8 *)(apiStack_68[0] + 1) = uStack_74;
  }
  unnamed_function_12420
            (param1,param2_00,iVar2 + 4,&uStack_20,&uStack_40,param4,&uStack_4c,&uStack_58,
             apiStack_68,0);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apiStack_68[0]);
  }
  if (iStack_6c < 0) {
    unnamed_function_14769((undefined4)uStack_74);
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769(uStack_58);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  puVar3 = (undefined4 *)(*(int *)(param2 + 0x18) + *(int *)(param2 + 0x1c) * 8);
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar3);
  dStack_18 = (double)CONCAT44(dStack_18._4_4_,param2 + 0x18);
  uStack_20 = CONCAT44(param1,&uStack_40);
  if (*(int *)(param2 + 0x1c) == *(int *)(param2 + 0x20)) {
    unnamed_function_509(&uStack_20);
  }
  else {
    *puVar3 = *param1;
    iVar2 = param1[1];
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_40._0_4_ = puVar3 + 2;
  }
  *(int *)(param2 + 0x1c) = (int)(undefined4 *)uStack_40 - *(int *)(param2 + 0x18) >> 3;
  return;
}



/* F12331   WASM index 12331  Address 0x80e0e91d */

void unnamed_function_12331(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xe) = 0;
  *puStack_34 = CONCAT26(uRam00147e33,uRam00147e2d);
  *(ulonglong *)((int)puStack_34 + 6) = CONCAT62(uRam00147e35,uRam00147e33);
  lStack_30 = -0x7fffffeffffffff2;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12433(auStack_28,&puStack_34,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12332   WASM index 12332  Address 0x80e0ec36 */

void unnamed_function_12332(int *param1)

{
  int param1_00;
  
  param1_00 = *param1;
  *(uint *)(param1_00 + 0x14) = (uint)(*(int *)(param1_00 + 0x14) != 1);
  unnamed_function_11889();
  unnamed_function_12351(param1_00);
  return;
}



/* F12333   WASM index 12333  Address 0x80e0ec53 */

void unnamed_function_12333(int *param1)

{
  int param1_00;
  undefined4 uVar1;
  
  param1_00 = *param1;
  uVar1 = 2;
  if (*(int *)(param1_00 + 0x14) == 2) {
    uVar1 = 0;
  }
  *(undefined4 *)(param1_00 + 0x14) = uVar1;
  unnamed_function_11889();
  unnamed_function_12351(param1_00);
  return;
}



/* F12334   WASM index 12334  Address 0x80e0ec76 */

void unnamed_function_12334(int *param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xc) = 0;
  *puStack_34 = uRam00145fce;
  *(undefined4 *)(puStack_34 + 1) = uRam00145fd6;
  lStack_30 = -0x7fffffeffffffff4;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12433(auStack_28,&puStack_34,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  unnamed_function_11889();
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12335   WASM index 12335  Address 0x80e0ef90 */

void unnamed_function_12335
               (undefined4 *param1,int param2,undefined4 param3,double param4,undefined4 param5,
               undefined8 *param6)

{
  uint uVar1;
  undefined4 param2_00;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_74;
  int iStack_6c;
  int *apiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  char cStack_4d;
  undefined4 uStack_4c;
  char cStack_41;
  undefined8 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param2_00 = *(undefined4 *)(param2 + 0x10);
  uStack_8 = 0x4035000000000000;
  uStack_10 = 0x4036000000000000;
  uStack_20 = 0x4085e00000000000;
  uStack_28 = 0x4035000000000000;
  uStack_30 = 0x4036000000000000;
  uStack_40 = 0x4087c00000000000;
  uVar1 = (uint)uStack_4c >> 0x10;
  uStack_4c = CONCAT22((ushort)uVar1 & 0xff00,0x6e4f);
  cStack_41 = '\x02';
  cStack_4d = '\x03';
  uStack_58 = (uint)CONCAT12(uRam00140b95,uRam00140b93);
  dStack_38 = param4;
  dStack_18 = param4;
  if (*(char *)((int)param6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_74,*(undefined4 *)param6,*(undefined4 *)((int)param6 + 4));
  }
  else {
    iStack_6c = *(int *)(param6 + 1);
    uStack_74 = *param6;
  }
  iStack_5c = 0x1d20f8;
  uStack_60 = 0x3291;
  apiStack_68[0] = (int *)export::_Znwm(0x10);
  *apiStack_68[0] = param2;
  if (iStack_6c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_68[0] + 1,(undefined4)uStack_74,uStack_74._4_4_);
  }
  else {
    apiStack_68[0][3] = iStack_6c;
    *(undefined8 *)(apiStack_68[0] + 1) = uStack_74;
  }
  unnamed_function_12420
            (param1,param2_00,param3,&uStack_20,&uStack_40,param5,&uStack_4c,&uStack_58,apiStack_68,
             0);
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apiStack_68[0]);
  }
  if (iStack_6c < 0) {
    unnamed_function_14769((undefined4)uStack_74);
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769(uStack_58);
  }
  if (cStack_41 < '\0') {
    unnamed_function_14769(uStack_4c);
  }
  puVar2 = (undefined4 *)(*(int *)(param2 + 0x18) + *(int *)(param2 + 0x1c) * 8);
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar2);
  dStack_18 = (double)CONCAT44(dStack_18._4_4_,param2 + 0x18);
  uStack_20 = CONCAT44(param1,&uStack_40);
  if (*(int *)(param2 + 0x1c) == *(int *)(param2 + 0x20)) {
    unnamed_function_509(&uStack_20);
  }
  else {
    *puVar2 = *param1;
    iVar3 = param1[1];
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_40._0_4_ = puVar2 + 2;
  }
  *(int *)(param2 + 0x1c) = (int)(undefined4 *)uStack_40 - *(int *)(param2 + 0x18) >> 3;
  return;
}



/* F12336   WASM index 12336  Address 0x80e0f21e */

void unnamed_function_12336
               (undefined4 param1,int param2,undefined4 param3,double param4,double param5,
               double param6,double param7,undefined8 *param8)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  int *apiStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uVar3 = *(undefined4 *)(param2 + 0x10);
  uStack_10 = 0x4044000000000000;
  uStack_18 = 0x4044000000000000;
  uStack_28 = 0x4085b80000000000;
  uStack_40._0_4_ = CONCAT13(3,(undefined3)uStack_40);
  uVar1 = uStack_48 >> 0x18;
  uStack_48._0_3_ = CONCAT12(uRam0012fef7,uRam0012fef5);
  uStack_48 = CONCAT53((int5)uVar1,(undefined3)uStack_48) & 0xffffffff00ffffff;
  dStack_20 = param4;
  uVar2 = unnamed_function_12469();
  unnamed_function_12414(auStack_8,uVar3,param3,&uStack_28,&uStack_48,uVar2);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (uStack_40._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_48);
  }
  uVar2 = *(undefined4 *)(param2 + 0x10);
  uStack_10 = 0x4030000000000000;
  uStack_18 = 0x4065400000000000;
  uStack_28 = 0x4086980000000000;
  uStack_30 = 0x4030000000000000;
  uStack_38 = 0x4065400000000000;
  uStack_48 = 0x4086980000000000;
  iStack_68 = param2;
  uStack_40 = param6;
  dStack_20 = param5;
  if (*(char *)((int)param8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_64,*(undefined4 *)param8,*(undefined4 *)((int)param8 + 4));
  }
  else {
    iStack_5c = *(int *)(param8 + 1);
    uStack_64 = *param8;
  }
  iVar4 = iStack_68;
  iStack_4c = 0x1d2108;
  uStack_50 = 0x3292;
  apiStack_58[0] = (int *)export::_Znwm(0x10);
  *apiStack_58[0] = iVar4;
  if (iStack_5c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_58[0] + 1,(undefined4)uStack_64,uStack_64._4_4_);
  }
  else {
    apiStack_58[0][3] = iStack_5c;
    *(undefined8 *)(apiStack_58[0] + 1) = uStack_64;
  }
  unnamed_function_12424(param1,uVar2,param3,&uStack_28,&uStack_48,param7,0.0,1.0,apiStack_58);
  if (*(uint *)(iStack_4c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(apiStack_58[0]);
  }
  if (iStack_5c < 0) {
    unnamed_function_14769((undefined4)uStack_64);
  }
  uVar3 = *(undefined4 *)(param2 + 0x10);
  uStack_10 = 0x4044000000000000;
  uStack_18 = 0x4044000000000000;
  uStack_28 = 0x408c200000000000;
  uVar1 = uStack_48 >> 0x20;
  uStack_48 = CONCAT44((uint)uVar1 & 0xffffff00,0x68676948);
  uStack_40._0_4_ = CONCAT13(4,(undefined3)uStack_40);
  dStack_20 = param4;
  uVar2 = unnamed_function_12469();
  unnamed_function_12414(auStack_70,uVar3,param3,&uStack_28,&uStack_48,uVar2);
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piStack_6c[2];
    if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if (uStack_40._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_48);
  }
  return;
}



/* F12337   WASM index 12337  Address 0x80e0f57d */

int unnamed_function_12337(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_8;
  int iStack_4;
  
  if (*(char *)(param1 + 0x18b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x180));
  }
  iStack_8 = param1 + 0x170;
  unnamed_function_526(&iStack_8);
  piVar1 = *(int **)(param1 + 0x15c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 300);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x124);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0x110;
  unnamed_function_526(&iStack_4);
  piVar1 = *(int **)(param1 + 0xfc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xcc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xc4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xbc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xb4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xac);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0xa4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x9c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  piVar1 = *(int **)(param1 + 0x7c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  iVar2 = *(int *)(param1 + 0x34);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x38) != 0) {
      iVar3 = *(int *)(param1 + 0x38) << 3;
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
      iVar3 = *(int *)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  return param1;
}



/* F12338   WASM index 12338  Address 0x80e0fdf1 */

void unnamed_function_12338(undefined4 param1,undefined8 *param2,undefined1 (*param3) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  auStack_78[0] = 0x13c24a;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  uStack_68 = 0;
  uStack_70 = 3;
  piStack_5c = (int *)export::_Znwm(0x18);
  *piStack_5c = 0x174328;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  *(undefined8 *)(piStack_5c + 3) = uStack_10;
  piStack_5c[5] = iStack_8;
  _auStack_58 = ZEXT816(0);
  piStack_60 = piStack_5c + 3;
  uStack_48 = 0x14147f;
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
  uStack_14 = 2;
  puStack_18 = auStack_78;
  uStack_80 = CONCAT44(2,puStack_18);
  unnamed_function_5756(param1,&uStack_80);
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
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
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12339   WASM index 12339  Address 0x80e10158 */

void unnamed_function_12339(int *param1,undefined4 param2)

{
  (**(code **)((ulonglong)*(uint *)(**(int **)(*param1 + 0xc) + 8) * 4))(*(int **)(*param1 + 0xc));
  return;
}



/* F12340   WASM index 12340  Address 0x80e10171 */

void unnamed_function_12340(int *param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = 0x174302;
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_00);
  if (uVar2 < 6) {
    param1_01 = *(undefined4 *)(uVar2 * 4 + 0x1d2150);
  }
  uVar2 = unnamed_function_14745(param1_01);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      iVar1 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_01,param1);
    }
    *(undefined1 *)((int)param1 + uVar2) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12341   WASM index 12341  Address 0x80e10223 */

void unnamed_function_12341(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar2 = (int *)*param1;
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xe) = 0;
  *puStack_34 = CONCAT26(uRam0013c0bd,uRam0013c0b7);
  *(ulonglong *)((int)puStack_34 + 6) = CONCAT62(uRam0013c0bf,uRam0013c0bd);
  lStack_30 = -0x7fffffeffffffff2;
  auStack_90 = *param2;
  uStack_80 = *(undefined4 *)param2[1];
  piStack_7c = *(int **)(param2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(param2[1] + 8);
  piStack_74 = *(int **)(param2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)param2[2];
  piStack_6c = *(int **)(param2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_64 = 1;
  puStack_68 = auStack_90;
  uStack_98 = CONCAT44(1,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_98);
  unnamed_function_12433(auStack_28,&puStack_34,auStack_60);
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
  if (lStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar2[3] + 8) * 4))((int *)piVar2[3]);
  return;
}



/* F12342   WASM index 12342  Address 0x80e10676 */

void unnamed_function_12342(int *param1,undefined4 param2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = 0x174302;
  iVar1 = unnamed_function_5749(param2);
  if (iVar1 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar3 = unnamed_function_5751(param2);
    param1_00 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_00);
  if (uVar2 < 2) {
    param1_01 = *(undefined4 *)(uVar2 * 4 + 0x1d2178);
  }
  uVar2 = unnamed_function_14745(param1_01);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar2;
    }
    else {
      iVar1 = export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar2 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar2;
      *param1 = iVar1;
      param1 = (int *)iVar1;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param1_01,param1);
    }
    *(undefined1 *)((int)param1 + uVar2) = 0;
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12343   WASM index 12343  Address 0x80e10728 */

void unnamed_function_12343(int *param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xd;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *puVar3 = CONCAT35(uRam0013bd7c,uRam0013bd77);
  *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam0013bd7f,uRam0013bd7c);
  piStack_a8 = piVar2 + 3;
  _auStack_a0 = ZEXT816(0);
  auStack_90 = *param2;
  uStack_80 = *(undefined4 *)param2[1];
  piStack_7c = *(int **)(param2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(param2[1] + 8);
  piStack_74 = *(int **)(param2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)param2[2];
  piStack_6c = *(int **)(param2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_64 = 2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  piStack_a4 = piVar2;
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piStack_44[2];
    if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar4[3] + 8) * 4))((int *)piVar4[3]);
  return;
}



/* F12344   WASM index 12344  Address 0x80e10cf0 */

/* WARNING: Removing unreachable block (ram,0x80e10e53) */

void unnamed_function_12344(undefined1 *param1)

{
  bool bVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 ****ppppuVar4;
  double dVar5;
  uint uVar6;
  uint param1_00;
  uint uVar7;
  int iVar8;
  double param2;
  uint uVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 ***pppuStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  dVar5 = unnamed_function_12350(4.0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar3;
  *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
  iVar8 = -0x20;
  do {
    param2 = *(double *)(iVar8 + 0x1d21b0);
    if (param2 <= dVar5 || param2 == 0.0) {
      if (1.0 < param2) {
        unnamed_function_5760(&pppuStack_60,param2);
        uVar6 = ((uint)uStack_58 & 0x7fffffff) - 1;
        uVar11 = (uint)uStack_58._3_1_;
        bVar1 = -1 < (int)uVar11;
        uVar7 = uStack_5c;
        if (bVar1) {
          uVar6 = 10;
          uVar7 = uVar11;
        }
        if (uVar6 == uVar7) {
          if (0x7fffffed < (int)uVar6) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          uVar9 = uVar6 + 1;
          uVar7 = uVar9;
          if (uVar9 <= uVar6 << 1) {
            uVar7 = uVar6 << 1;
          }
          param1_00 = 0x7ffffff0;
          if (uVar6 < 0x3fffffe8) {
            param1_00 = (uVar7 & 0x7ffffff0) + 0x10;
          }
          ppppuVar4 = (undefined4 ****)export::_Znwm(param1_00);
          if (uVar6 != 0) {
            ppppuVar10 = (undefined4 ****)pppuStack_60;
            if (bVar1) {
              ppppuVar10 = &pppuStack_60;
            }
            memory_copy(0,0,uVar6,ppppuVar10,ppppuVar4);
          }
          *(undefined1 *)((int)ppppuVar4 + uVar9) = 0;
          *(undefined1 *)(uVar6 + (int)ppppuVar4) = 0x78;
          if ((int)uVar11 < 0) {
            unnamed_function_14769(pppuStack_60);
          }
          uStack_58._0_4_ = param1_00 | 0x80000000;
          pppuStack_60 = ppppuVar4;
          uStack_5c = uVar9;
        }
        else {
          ppppuVar4 = (undefined4 ****)pppuStack_60;
          if (bVar1) {
            ppppuVar4 = &pppuStack_60;
          }
          *(undefined1 *)((int)ppppuVar4 + uVar7) = 0x78;
          uVar6 = (uint)uStack_58;
          uVar7 = uVar7 + 1;
          bVar1 = -1 < uStack_58._3_1_;
          uVar11 = uVar7;
          uStack_58._0_4_ = uVar6;
          if (bVar1) {
            uStack_58._0_4_ = CONCAT13((char)uVar7,(undefined3)uStack_58) & 0x7fffffff;
            uVar11 = uStack_5c;
          }
          uStack_5c = uVar11;
          *(undefined1 *)(uVar7 + (int)ppppuVar4) = 0;
        }
        uStack_30 = (uint)uStack_58;
        uStack_38 = CONCAT44(uStack_5c,pppuStack_60);
      }
      else {
        uStack_30 = CONCAT13(3,(undefined3)uStack_30);
        uVar2 = uStack_38 >> 0x18;
        uStack_38._0_3_ = CONCAT12(uRam00140b95,uRam00140b93);
        uStack_38 = CONCAT53((int5)uVar2,(undefined3)uStack_38) & 0xffffffff00ffffff;
      }
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      pppuStack_60 = (undefined4 ***)CONCAT31(pppuStack_60._1_3_,2);
      uStack_58 = param2;
      unnamed_function_12338(auStack_28,&uStack_38,&pppuStack_60);
      uStack_68 = uStack_8;
      auStack_78 = auStack_18;
      auStack_88 = auStack_28;
      unnamed_function_7013(param1,auStack_88);
      if ((int)uStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
    iVar8 = iVar8 + 8;
  } while (iVar8 != 0);
  return;
}



/* F12345   WASM index 12345  Address 0x80e10fd3 */

void unnamed_function_12345(int *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piStack_a4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_a4 + 0x17) = 5;
  *piStack_a4 = 0x174328;
  piStack_a4[1] = 0;
  piStack_a4[2] = 0;
  *(undefined1 *)((int)piStack_a4 + 0x11) = 0;
  piStack_a4[3] = iRam00148597;
  *(undefined1 *)(piStack_a4 + 4) = uRam0014859b;
  _auStack_a0 = ZEXT816(0);
  piStack_a8 = piStack_a4 + 3;
  auStack_90 = *param2;
  uStack_80 = *(undefined4 *)param2[1];
  piStack_7c = *(int **)(param2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(param2[1] + 8);
  piStack_74 = *(int **)(param2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)param2[2];
  piStack_6c = *(int **)(param2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_64 = 2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar3[3] + 8) * 4))((int *)piVar3[3]);
  return;
}



/* F12346   WASM index 12346  Address 0x80e11584 */

void unnamed_function_12346(int *param1,undefined1 (*param2) [16])

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar4 = (int *)*param1;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xc;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xc) = 0;
  *puVar3 = uRam00144ad3;
  *(undefined4 *)(puVar3 + 1) = uRam00144adb;
  piStack_a8 = piVar2 + 3;
  _auStack_a0 = ZEXT816(0);
  auStack_90 = *param2;
  uStack_80 = *(undefined4 *)param2[1];
  piStack_7c = *(int **)(param2[1] + 4);
  if (piStack_7c != (int *)0x0) {
    piStack_7c[1] = piStack_7c[1] + 1;
  }
  uStack_78 = *(undefined4 *)(param2[1] + 8);
  piStack_74 = *(int **)(param2[1] + 0xc);
  if (piStack_74 != (int *)0x0) {
    piStack_74[1] = piStack_74[1] + 1;
  }
  uStack_70 = *(undefined4 *)param2[2];
  piStack_6c = *(int **)(param2[2] + 4);
  if (piStack_6c != (int *)0x0) {
    piStack_6c[1] = piStack_6c[1] + 1;
  }
  uStack_64 = 2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  piStack_a4 = piVar2;
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piStack_44[2];
    if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piStack_4c[2];
    if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar5 = piStack_a4[1], piStack_a4[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
  (**(code **)((ulonglong)*(uint *)(*(int *)piVar4[3] + 8) * 4))((int *)piVar4[3]);
  return;
}



/* F12347   WASM index 12347  Address 0x80e11b4c */

undefined4 * unnamed_function_12347(undefined4 *param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param1 = 0x1d2008;
  piVar1 = (int *)param1[0x43];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x41];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x39];
  param1[0x39] = 0;
  if (iVar2 != 0) {
    param1_00 = unnamed_function_12337(iVar2);
    unnamed_function_14769(param1_00);
  }
  piVar1 = (int *)param1[0x38];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x36];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x34];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x32];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x30];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x28];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x26];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x24];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x22];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x20];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x16];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x12];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xc];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[6];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[7] != 0) {
      iVar3 = param1[7] << 3;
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
      iVar3 = param1[6];
    }
    param1[7] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  *param1 = 0x1d1c2c;
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F12348   WASM index 12348  Address 0x80e12631 */

void unnamed_function_12348(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12347(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12349   WASM index 12349  Address 0x80e1263d */

/* WARNING: Removing unreachable block (ram,0x80e13766) */
/* WARNING: Removing unreachable block (ram,0x80e13a25) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12349(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined2 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  double dVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined4 uVar11;
  double param2;
  undefined4 uVar12;
  int iVar13;
  ulonglong *param1_00;
  uint param1_01;
  char *pcVar14;
  uint uVar15;
  undefined2 *puVar16;
  int iVar17;
  undefined8 *******param1_02;
  undefined8 *puVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  undefined2 *puVar22;
  undefined8 *******param2_00;
  double dVar23;
  uint uVar24;
  undefined8 *puStack_60;
  longlong lStack_5c;
  undefined8 ******ppppppuStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 *******pppppppuStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  byte bStack_3d;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  uVar12 = *(undefined4 *)(param1 + 0x24);
  bStack_5 = '\a';
  uStack_10._0_2_ = SUB42(ppppppuRam00147e25,0);
  uStack_10._2_1_ = (undefined1)((uint)ppppppuRam00147e25 >> 0x10);
  uStack_10._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_10._4_1_ = (byte)uRam00147e29;
  uStack_10._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_10._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_10._7_1_ = 0;
  pppppppuStack_48 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppuStack_48 + 0xb) = 0;
  *(ulonglong *)pppppppuStack_48 = CONCAT17((undefined1)uRam0012e423,uRam0012e41c);
  *(undefined4 *)((int)pppppppuStack_48 + 7) = uRam0012e423;
  bStack_44 = 0xb;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_41 = 0;
  uStack_40 = 0x10;
  uStack_3f = 0;
  uStack_3e = 0;
  bStack_3d = -0x80;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar12,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  uVar12 = *(undefined4 *)(param1 + 0x2c);
  bStack_5 = '\a';
  uStack_10._0_2_ = SUB42(ppppppuRam00147e25,0);
  uStack_10._2_1_ = (undefined1)((uint)ppppppuRam00147e25 >> 0x10);
  uStack_10._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_10._4_1_ = (byte)uRam00147e29;
  uStack_10._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_10._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_10._7_1_ = 0;
  pppppppuStack_48 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppuStack_48 + 0xf) = 0;
  *(ulonglong *)pppppppuStack_48 = CONCAT17(uRam00133b0a,uRam00133b03);
  *(ulonglong *)((int)pppppppuStack_48 + 7) = CONCAT71(uRam00133b0b,uRam00133b0a);
  bStack_44 = 0xf;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_41 = 0;
  uStack_40 = 0x10;
  uStack_3f = 0;
  uStack_3e = 0;
  bStack_3d = -0x80;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar12,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  iVar13 = *(int *)(param1 + 0x5c);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xc) = 0;
  *puVar8 = uRam0013fdde;
  *(undefined4 *)(puVar8 + 1) = uRam0013fde6;
  uStack_10._4_1_ = 0xc;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar8,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar8 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar8 >> 0x18);
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 100);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  bStack_5 = '\t';
  uStack_10._0_2_ = (undefined2)uRam00132f29;
  uStack_10._2_1_ = (undefined1)((ulonglong)uRam00132f29 >> 0x10);
  uStack_10._3_1_ = (undefined1)((ulonglong)uRam00132f29 >> 0x18);
  uStack_10._4_1_ = (byte)((ulonglong)uRam00132f29 >> 0x20);
  uStack_10._5_1_ = (undefined1)((ulonglong)uRam00132f29 >> 0x28);
  uStack_10._6_1_ = (undefined1)((ulonglong)uRam00132f29 >> 0x30);
  uStack_10._7_1_ = (undefined1)((ulonglong)uRam00132f29 >> 0x38);
  uStack_8 = uRam00132f31;
  uStack_7 = 0;
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x6c);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  bStack_5 = '\x06';
  uStack_10._0_2_ = (undefined2)uRam00137ccd;
  uStack_10._2_1_ = (undefined1)((uint)uRam00137ccd >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00137ccd >> 0x18);
  uStack_10._4_1_ = (byte)uRam00137cd1;
  uStack_10._5_1_ = (undefined1)((ushort)uRam00137cd1 >> 8);
  uStack_10._6_1_ = 0;
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x74);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam0012fa5c;
  uStack_10._2_1_ = (undefined1)((uint)uRam0012fa5c >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam0012fa5c >> 0x18);
  uStack_10._4_1_ = uRam0012fa60;
  uStack_10._5_1_ = 0;
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x7c);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar9[1][5] = 0;
  auVar2._13_3_ = uRam0013fbce;
  auVar2._0_13_ = auRam0013fbc1;
  *pauVar9 = auVar2;
  *(ulonglong *)(*pauVar9 + 0xd) = CONCAT53(uRam0013fbd1,uRam0013fbce);
  uStack_10._4_1_ = 0x15;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x20;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(pauVar9,0);
  uStack_10._2_1_ = (undefined1)((uint)pauVar9 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)pauVar9 >> 0x18);
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x84);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xf) = 0;
  *puVar8 = CONCAT17(uRam00139dc1,uRam00139dba);
  *(ulonglong *)((int)puVar8 + 7) = CONCAT71(uRam00139dc2,uRam00139dc1);
  uStack_10._4_1_ = 0xf;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar8,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar8 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar8 >> 0x18);
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x8c);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)ppppppuRam00147e25;
  uStack_38._1_2_ = (undefined2)((uint)ppppppuRam00147e25 >> 8);
  uStack_38._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_38._4_1_ = (byte)uRam00147e29;
  uStack_38._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_38._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_38._7_1_ = 0;
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam00145612;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145612 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145612 >> 0x18);
  uStack_10._4_1_ = uRam00145616;
  uStack_10._5_1_ = 0;
  uVar12 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar12;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0xf0);
  bStack_3d = '\a';
  pppppppuStack_48 = (undefined8 *******)ppppppuRam00147e25;
  bStack_44 = (byte)uRam00147e29;
  uStack_43 = (undefined1)(uRam00147e29 >> 8);
  uStack_42 = (undefined1)(uRam00147e29 >> 0x10);
  uStack_41 = 0;
  ppppppuStack_54 = (undefined8 ******)export::_Znwm(0x10);
  *(undefined1 *)((undefined8 *****)ppppppuStack_54 + 3) = 0;
  *(undefined8 *)ppppppuStack_54 = uRam0013c0c6;
  ((undefined8 *****)ppppppuStack_54)[2] = ppppuRam0013c0ce;
  uStack_50 = 0xc;
  uStack_4c = -0x7ffffff0;
  unnamed_function_12429(&uStack_38,&pppppppuStack_48,&ppppppuStack_54);
  unnamed_function_12340(&uStack_10,&uStack_38);
  puVar8 = (undefined8 *)(iVar13 + 0xd8);
  if (&uStack_10 != puVar8) {
    iVar17 = (int)(char)bStack_5;
    if (*(char *)(iVar13 + 0xe3) < '\0') {
      puVar18 = (undefined8 *)
                CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
      if (-1 < iVar17) {
        puVar18 = &uStack_10;
      }
      iVar10 = CONCAT13(uStack_10._7_1_,
                        CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_)));
      if (-1 < iVar17) {
        iVar10 = iVar17;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar8,puVar18,iVar10);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar8,CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)),
                 CONCAT13(uStack_10._7_1_,
                          CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_))));
    }
    else {
      *(uint *)(iVar13 + 0xe0) = CONCAT13(bStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)));
      *puVar8 = CONCAT17(uStack_10._7_1_,
                         CONCAT16(uStack_10._6_1_,
                                  CONCAT15(uStack_10._5_1_,
                                           CONCAT14(uStack_10._4_1_,
                                                    CONCAT13(uStack_10._3_1_,
                                                             CONCAT12(uStack_10._2_1_,
                                                                      (undefined2)uStack_10))))));
    }
  }
  unnamed_function_12404(iVar13 + 0xe4,&uStack_10);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if (uStack_4c < 0) {
    unnamed_function_14769(ppppppuStack_54);
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  iVar13 = *(int *)(param1 + 0xf8);
  bStack_3d = '\a';
  pppppppuStack_48 = (undefined8 *******)ppppppuRam00147e25;
  bStack_44 = (byte)uRam00147e29;
  uStack_43 = (undefined1)(uRam00147e29 >> 8);
  uStack_42 = (undefined1)(uRam00147e29 >> 0x10);
  uStack_41 = 0;
  ppppppuStack_54 = (undefined8 ******)export::_Znwm(0x10);
  *(undefined1 *)((int)ppppppuStack_54 + 0xd) = 0;
  *(ulonglong *)ppppppuStack_54 = CONCAT35(uRam0013bd7c,uRam0013bd77);
  *(ulonglong *)((int)ppppppuStack_54 + 5) = CONCAT53(uRam0013bd7f,uRam0013bd7c);
  uStack_50 = 0xd;
  uStack_4c = -0x7ffffff0;
  unnamed_function_12429(&uStack_38,&pppppppuStack_48,&ppppppuStack_54);
  unnamed_function_12342(&uStack_10,&uStack_38);
  puVar8 = (undefined8 *)(iVar13 + 0xd8);
  if (&uStack_10 != puVar8) {
    iVar17 = (int)(char)bStack_5;
    if (*(char *)(iVar13 + 0xe3) < '\0') {
      puVar18 = (undefined8 *)
                CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
      if (-1 < iVar17) {
        puVar18 = &uStack_10;
      }
      iVar10 = CONCAT13(uStack_10._7_1_,
                        CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_)));
      if (-1 < iVar17) {
        iVar10 = iVar17;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar8,puVar18,iVar10);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar8,CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)),
                 CONCAT13(uStack_10._7_1_,
                          CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_))));
    }
    else {
      *(uint *)(iVar13 + 0xe0) = CONCAT13(bStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)));
      *puVar8 = CONCAT17(uStack_10._7_1_,
                         CONCAT16(uStack_10._6_1_,
                                  CONCAT15(uStack_10._5_1_,
                                           CONCAT14(uStack_10._4_1_,
                                                    CONCAT13(uStack_10._3_1_,
                                                             CONCAT12(uStack_10._2_1_,
                                                                      (undefined2)uStack_10))))));
    }
  }
  unnamed_function_12404(iVar13 + 0xe4,&uStack_10);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if (uStack_4c < 0) {
    unnamed_function_14769(ppppppuStack_54);
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  uVar12 = uRam00137cdc;
  iVar13 = *(int *)(param1 + 0xe8);
  uStack_30 = CONCAT13(7,(undefined3)uStack_30);
  uStack_38._7_1_ = 0;
  uStack_38._0_1_ = (char)uRam00137cdc;
  uStack_38._1_2_ = (undefined2)((uint)uRam00137cdc >> 8);
  uStack_38._3_1_ = uRam00137cdc._3_1_;
  uStack_38._4_1_ = (byte)uRam00137ce0;
  uStack_38._5_1_ = (undefined1)((uint3)uRam00137ce0 >> 8);
  uStack_38._6_1_ = (undefined1)((uint3)uRam00137ce0 >> 0x10);
  param1_00 = (ulonglong *)(iVar13 + 0xd8);
  if (param1_00 != &uStack_38) {
    if (*(char *)(iVar13 + 0xe3) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,&uStack_38,7);
    }
    else {
      *(uint *)(iVar13 + 0xe0) = uStack_30;
      *param1_00 = (ulonglong)
                   CONCAT16(uStack_38._6_1_,
                            CONCAT15(uStack_38._5_1_,CONCAT14(uStack_38._4_1_,uVar12)));
    }
  }
  unnamed_function_12404(iVar13 + 0xe4,&uStack_38);
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  bStack_5 = 7;
  uStack_10._0_2_ = SUB42(ppppppuRam00147e25,0);
  uStack_10._2_1_ = (undefined1)((uint)ppppppuRam00147e25 >> 0x10);
  uStack_10._3_1_ = ppppppuRam00147e25._3_1_;
  uStack_10._4_1_ = (byte)uRam00147e29;
  uStack_10._5_1_ = (undefined1)(uRam00147e29 >> 8);
  uStack_10._6_1_ = (undefined1)(uRam00147e29 >> 0x10);
  uStack_10._7_1_ = 0;
  bStack_3d = '\x05';
  pppppppuStack_48 = (undefined8 *******)ppppppuRam00148597;
  bStack_44 = uRam0014859b;
  uStack_43 = 0;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  piVar5 = piStack_14;
  cVar4 = (char)uStack_38;
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if (1 < (byte)(cVar4 - 1U)) {
    dVar23 = 0.0;
  }
  dVar7 = dVar23;
  param2 = unnamed_function_12350(dVar23);
  iVar13 = *(int *)(param1 + 0x100);
  uVar12 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_12344(&uStack_38);
  unnamed_function_241(iVar13 + 0xb0,&uStack_38);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  iVar13 = *(int *)(param1 + 0x100);
  if (dVar23 <= param2) {
    param2 = dVar23;
  }
  if (1.0 < param2) {
    unnamed_function_5760(&uStack_38,param2);
    uVar15 = (uStack_30 & 0x7fffffff) - 1;
    uVar24 = (uint)uStack_30._3_1_;
    bVar1 = -1 < (int)uVar24;
    if (bVar1) {
      uVar15 = 10;
    }
    uVar19 = CONCAT13(uStack_38._7_1_,
                      CONCAT12(uStack_38._6_1_,CONCAT11(uStack_38._5_1_,uStack_38._4_1_)));
    if (bVar1) {
      uVar19 = uVar24;
    }
    if (uVar15 == uVar19) {
      if (0x7fffffed < (int)uVar15) goto code_r0x80e148f6;
      uVar21 = uVar15 + 1;
      uVar19 = uVar21;
      if (uVar21 <= uVar15 << 1) {
        uVar19 = uVar15 << 1;
      }
      param1_01 = 0x7ffffff0;
      if (uVar15 < 0x3fffffe8) {
        param1_01 = (uVar19 & 0x7ffffff0) + 0x10;
      }
      iVar17 = export::_Znwm(param1_01);
      pcVar14 = (char *)CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38));
      if (uVar15 != 0) {
        pcVar20 = pcVar14;
        if (-1 < (int)uVar24) {
          pcVar20 = (char *)&uStack_38;
        }
        memory_copy(0,0,uVar15,pcVar20,iVar17);
      }
      *(undefined1 *)(iVar17 + uVar21) = 0;
      *(undefined1 *)(uVar15 + iVar17) = 0x78;
      if ((int)uVar24 < 0) {
        unnamed_function_14769(pcVar14);
      }
      uStack_38._4_1_ = (byte)uVar21;
      uStack_38._5_1_ = (undefined1)(uVar21 >> 8);
      uStack_38._6_1_ = (undefined1)(uVar21 >> 0x10);
      uStack_38._7_1_ = (undefined1)(uVar21 >> 0x18);
      uStack_38._0_1_ = (char)iVar17;
      uStack_38._1_2_ = (undefined2)((uint)iVar17 >> 8);
      uStack_38._3_1_ = (undefined1)((uint)iVar17 >> 0x18);
      uStack_30 = param1_01 | 0x80000000;
    }
    else {
      pcVar14 = (char *)CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38));
      if (bVar1) {
        pcVar14 = (char *)&uStack_38;
      }
      pcVar14[uVar19] = 'x';
      iVar17 = uVar19 + 1;
      if ((int)uStack_30 < 0) {
        uStack_38._5_1_ = (undefined1)((uint)iVar17 >> 8);
        uStack_38._6_1_ = (undefined1)((uint)iVar17 >> 0x10);
        uStack_38._7_1_ = (undefined1)((uint)iVar17 >> 0x18);
        uStack_38._4_1_ = (byte)iVar17;
      }
      else {
        uStack_30 = CONCAT13((byte)iVar17,(undefined3)uStack_30) & 0x7fffffff;
      }
      pcVar14[iVar17] = '\0';
    }
    uStack_8 = (undefined1)uStack_30;
    uStack_7 = (undefined1)(uStack_30 >> 8);
    uStack_6 = (undefined1)(uStack_30 >> 0x10);
    bStack_5 = (byte)(uStack_30 >> 0x18);
    uStack_10._0_2_ = (undefined2)CONCAT21(uStack_38._1_2_,(char)uStack_38);
    uStack_10._2_1_ = (undefined1)((ushort)uStack_38._1_2_ >> 8);
    uStack_10._3_1_ = uStack_38._3_1_;
    uStack_10._4_1_ = uStack_38._4_1_;
    uStack_10._5_1_ = uStack_38._5_1_;
    uStack_10._6_1_ = uStack_38._6_1_;
    uStack_10._7_1_ = uStack_38._7_1_;
  }
  else {
    bStack_5 = 3;
    uStack_10._3_1_ = 0;
    uStack_10._0_2_ = uRam00140b93;
    uStack_10._2_1_ = uRam00140b95;
  }
  puVar8 = (undefined8 *)(iVar13 + 0xd8);
  if (puVar8 != &uStack_10) {
    iVar17 = (int)(char)bStack_5;
    if (*(char *)(iVar13 + 0xe3) < '\0') {
      puVar18 = (undefined8 *)
                CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
      if (-1 < iVar17) {
        puVar18 = &uStack_10;
      }
      iVar10 = CONCAT13(uStack_10._7_1_,
                        CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_)));
      if (-1 < iVar17) {
        iVar10 = iVar17;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar8,puVar18,iVar10);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar8,CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)),
                 CONCAT13(uStack_10._7_1_,
                          CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_))));
    }
    else {
      *(uint *)(iVar13 + 0xe0) = CONCAT13(bStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)));
      *puVar8 = CONCAT17(uStack_10._7_1_,
                         CONCAT16(uStack_10._6_1_,
                                  CONCAT15(uStack_10._5_1_,
                                           CONCAT14(uStack_10._4_1_,
                                                    CONCAT13(uStack_10._3_1_,
                                                             CONCAT12(uStack_10._2_1_,
                                                                      (undefined2)uStack_10))))));
    }
  }
  unnamed_function_12404(iVar13 + 0xe4,&uStack_10);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  iVar13 = *(int *)(param1 + 0x108);
  uStack_4c = CONCAT13(7,(undefined3)uStack_4c);
  ppppppuStack_54 = ppppppuRam00147e25;
  uStack_50 = (uint)uRam00147e29;
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xc) = 0;
  *puStack_60 = uRam00144ad3;
  *(undefined4 *)(puStack_60 + 1) = uRam00144adb;
  lStack_5c = -0x7fffffeffffffff4;
  unnamed_function_12429(&uStack_38,&ppppppuStack_54,&puStack_60);
  dVar23 = FLOOR((double)CONCAT44(uStack_2c,uStack_30) * 100.0 + 0.5);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_5760(&uStack_10,dVar23);
  uVar15 = (CONCAT13(bStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8))) & 0x7fffffff) - 1;
  uVar24 = (uint)(char)bStack_5;
  bVar1 = -1 < (int)uVar24;
  if (bVar1) {
    uVar15 = 10;
  }
  uVar19 = CONCAT13(uStack_10._7_1_,
                    CONCAT12(uStack_10._6_1_,CONCAT11(uStack_10._5_1_,uStack_10._4_1_)));
  if (bVar1) {
    uVar19 = uVar24;
  }
  if (uVar15 == uVar19) {
    if (0x7fffffed < (int)uVar15) {
code_r0x80e148f6:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar21 = uVar15 + 1;
    uVar19 = uVar21;
    if (uVar21 <= uVar15 << 1) {
      uVar19 = uVar15 << 1;
    }
    iVar17 = 0x7ffffff0;
    if (uVar15 < 0x3fffffe8) {
      iVar17 = (uVar19 & 0x7ffffff0) + 0x10;
    }
    iVar10 = export::_Znwm(iVar17);
    puVar16 = (undefined2 *)
              CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
    if (uVar15 != 0) {
      puVar22 = puVar16;
      if (-1 < (int)uVar24) {
        puVar22 = (undefined2 *)&uStack_10;
      }
      memory_copy(0,0,uVar15,puVar22,iVar10);
    }
    *(undefined1 *)(iVar10 + uVar21) = 0;
    *(undefined1 *)(uVar15 + iVar10) = 0x25;
    if ((int)uVar24 < 0) {
      unnamed_function_14769(puVar16);
    }
    uStack_10._4_1_ = (byte)uVar21;
    uStack_10._5_1_ = (undefined1)(uVar21 >> 8);
    uStack_10._6_1_ = (undefined1)(uVar21 >> 0x10);
    uStack_10._7_1_ = (undefined1)(uVar21 >> 0x18);
    uStack_10._0_2_ = (undefined2)iVar10;
    uStack_10._2_1_ = (undefined1)((uint)iVar10 >> 0x10);
    uStack_10._3_1_ = (undefined1)((uint)iVar10 >> 0x18);
    bStack_5 = (byte)((uint)iVar17 >> 0x18) | 0x80;
    uStack_8 = (undefined1)iVar17;
    uStack_7 = (undefined1)((uint)iVar17 >> 8);
    uStack_6 = (undefined1)((uint)iVar17 >> 0x10);
  }
  else {
    puVar16 = (undefined2 *)
              CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10));
    if (bVar1) {
      puVar16 = (undefined2 *)&uStack_10;
    }
    *(undefined1 *)((int)puVar16 + uVar19) = 0x25;
    iVar17 = uVar19 + 1;
    if ((char)bStack_5 < '\0') {
      uStack_10._5_1_ = (undefined1)((uint)iVar17 >> 8);
      uStack_10._6_1_ = (undefined1)((uint)iVar17 >> 0x10);
      uStack_10._7_1_ = (undefined1)((uint)iVar17 >> 0x18);
      uStack_10._4_1_ = (byte)iVar17;
    }
    else {
      bStack_5 = (byte)iVar17 & 0x7f;
    }
    *(undefined1 *)(iVar17 + (int)puVar16) = 0;
  }
  uStack_40 = uStack_8;
  uStack_3f = uStack_7;
  uStack_3e = uStack_6;
  bStack_3d = bStack_5;
  pppppppuStack_48 =
       (undefined8 *******)CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10))
  ;
  bStack_44 = uStack_10._4_1_;
  uStack_43 = uStack_10._5_1_;
  uStack_42 = uStack_10._6_1_;
  uStack_41 = uStack_10._7_1_;
  param1_02 = (undefined8 *******)(iVar13 + 0xd8);
  if ((undefined8 ********)param1_02 != &pppppppuStack_48) {
    iVar17 = (int)(char)bStack_5;
    uVar3 = (undefined2)
            (CONCAT15(uStack_10._5_1_,CONCAT14(uStack_10._4_1_,pppppppuStack_48)) >> 0x20);
    if (*(char *)(iVar13 + 0xe3) < '\0') {
      param2_00 = pppppppuStack_48;
      if (-1 < iVar17) {
        param2_00 = (undefined8 *******)&pppppppuStack_48;
      }
      iVar10 = CONCAT13(uStack_10._7_1_,CONCAT12(uStack_10._6_1_,uVar3));
      if (-1 < iVar17) {
        iVar10 = iVar17;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_02,param2_00,iVar10);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_02,pppppppuStack_48,
                 CONCAT13(uStack_10._7_1_,CONCAT12(uStack_10._6_1_,uVar3)));
    }
    else {
      *(uint *)(iVar13 + 0xe0) = CONCAT13(bStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)));
      *(ulonglong *)param1_02 =
           CONCAT17(uStack_10._7_1_,
                    CONCAT16(uStack_10._6_1_,
                             CONCAT15(uStack_10._5_1_,CONCAT14(uStack_10._4_1_,pppppppuStack_48))));
    }
  }
  unnamed_function_12404(iVar13 + 0xe4,&pppppppuStack_48);
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if (lStack_5c < 0) {
    unnamed_function_14769(puStack_60);
  }
  if (uStack_4c < 0) {
    unnamed_function_14769(ppppppuStack_54);
  }
  iVar13 = *(int *)(param1 + 0x94);
  uStack_30 = CONCAT13(5,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)uRam00145ee4;
  uStack_38._1_2_ = (undefined2)((uint)uRam00145ee4 >> 8);
  uStack_38._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_38._4_1_ = uRam00145ee8;
  uStack_38._5_1_ = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xd) = 0;
  *puVar8 = CONCAT35(uRam00143535,uRam00143530);
  *(ulonglong *)((int)puVar8 + 5) = CONCAT53(uRam00143538,uRam00143535);
  uStack_10._4_1_ = 0xd;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar8,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar8 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar8 >> 0x18);
  uVar11 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar11;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0x9c);
  uStack_30 = CONCAT13(5,(undefined3)uStack_30);
  uStack_38._5_1_ = 0;
  uStack_38._0_1_ = (char)uRam00145ee4;
  uStack_38._1_2_ = (undefined2)((uint)uRam00145ee4 >> 8);
  uStack_38._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_38._4_1_ = uRam00145ee8;
  uStack_6 = 0;
  bStack_5 = '\n';
  uStack_10._0_2_ = (undefined2)uRam00143595;
  uStack_10._2_1_ = (undefined1)((ulonglong)uRam00143595 >> 0x10);
  uStack_10._3_1_ = (undefined1)((ulonglong)uRam00143595 >> 0x18);
  uStack_10._4_1_ = (byte)((ulonglong)uRam00143595 >> 0x20);
  uStack_10._5_1_ = (undefined1)((ulonglong)uRam00143595 >> 0x28);
  uStack_10._6_1_ = (undefined1)((ulonglong)uRam00143595 >> 0x30);
  uStack_10._7_1_ = (undefined1)((ulonglong)uRam00143595 >> 0x38);
  uStack_8 = (undefined1)uRam0014359d;
  uStack_7 = (undefined1)((ushort)uRam0014359d >> 8);
  uVar11 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar11;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0xa4);
  uStack_30 = CONCAT13(5,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)uRam00145ee4;
  uStack_38._1_2_ = (undefined2)((uint)uRam00145ee4 >> 8);
  uStack_38._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_38._4_1_ = uRam00145ee8;
  uStack_38._5_1_ = 0;
  bStack_5 = '\t';
  uStack_10._0_2_ = (undefined2)uRam001435aa;
  uStack_10._2_1_ = (undefined1)((ulonglong)uRam001435aa >> 0x10);
  uStack_10._3_1_ = (undefined1)((ulonglong)uRam001435aa >> 0x18);
  uStack_10._4_1_ = (byte)((ulonglong)uRam001435aa >> 0x20);
  uStack_10._5_1_ = (undefined1)((ulonglong)uRam001435aa >> 0x28);
  uStack_10._6_1_ = (undefined1)((ulonglong)uRam001435aa >> 0x30);
  uStack_10._7_1_ = (undefined1)((ulonglong)uRam001435aa >> 0x38);
  uStack_8 = uRam001435b2;
  uStack_7 = 0;
  uVar11 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar11;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0xac);
  uStack_30 = CONCAT13(5,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)uRam00145ee4;
  uStack_38._1_2_ = (undefined2)((uint)uRam00145ee4 >> 8);
  uStack_38._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_38._4_1_ = uRam00145ee8;
  uStack_38._5_1_ = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xe) = 0;
  *puVar8 = CONCAT26(uRam001434f7,uRam001434f1);
  *(ulonglong *)((int)puVar8 + 6) = CONCAT62(uRam001434f9,uRam001434f7);
  uStack_10._4_1_ = 0xe;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar8,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar8 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar8 >> 0x18);
  uVar11 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar11;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  iVar13 = *(int *)(param1 + 0xb4);
  uStack_30 = CONCAT13(5,(undefined3)uStack_30);
  uStack_38._0_1_ = (char)uRam00145ee4;
  uStack_38._1_2_ = (undefined2)((uint)uRam00145ee4 >> 8);
  uStack_38._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_38._4_1_ = uRam00145ee8;
  uStack_38._5_1_ = 0;
  puVar8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar8 + 0xc) = 0;
  *puVar8 = uRam0014357d;
  *(undefined4 *)(puVar8 + 1) = uRam00143585;
  uStack_10._4_1_ = 0xc;
  uStack_10._5_1_ = 0;
  uStack_10._6_1_ = 0;
  uStack_10._7_1_ = 0;
  uStack_8 = 0x10;
  uStack_7 = 0;
  uStack_6 = 0;
  bStack_5 = -0x80;
  uStack_10._0_2_ = SUB42(puVar8,0);
  uStack_10._2_1_ = (undefined1)((uint)puVar8 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)puVar8 >> 0x18);
  uVar11 = unnamed_function_12431(&uStack_38,&uStack_10);
  *(char *)(iVar13 + 4) = (char)uVar11;
  unnamed_function_12408(iVar13);
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769(CONCAT13(uStack_38._3_1_,CONCAT21(uStack_38._1_2_,(char)uStack_38)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x34);
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam00145ee4;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145ee4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_10._4_1_ = uRam00145ee8;
  uStack_10._5_1_ = 0;
  pppppppuStack_48 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppuStack_48 + 0xd) = 0;
  *(ulonglong *)pppppppuStack_48 = CONCAT35(uRam00143527,uRam00143522);
  *(ulonglong *)((int)pppppppuStack_48 + 5) = CONCAT53(uRam0014352a,uRam00143527);
  bStack_44 = 0xd;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_41 = 0;
  uStack_40 = 0x10;
  uStack_3f = 0;
  uStack_3e = 0;
  bStack_3d = -0x80;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar11,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x3c);
  bStack_5 = '\x05';
  uStack_10._5_1_ = 0;
  uStack_10._0_2_ = (undefined2)uRam00145ee4;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145ee4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_10._4_1_ = uRam00145ee8;
  uStack_3e = 0;
  bStack_3d = '\n';
  pppppppuStack_48 = (undefined8 *******)uRam0014358a;
  bStack_44 = (byte)((ulonglong)uRam0014358a >> 0x20);
  uStack_43 = (undefined1)((ulonglong)uRam0014358a >> 0x28);
  uStack_42 = (undefined1)((ulonglong)uRam0014358a >> 0x30);
  uStack_41 = (undefined1)((ulonglong)uRam0014358a >> 0x38);
  uStack_40 = (undefined1)uRam00143592;
  uStack_3f = (undefined1)((ushort)uRam00143592 >> 8);
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar11,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x44);
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam00145ee4;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145ee4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_10._4_1_ = uRam00145ee8;
  uStack_10._5_1_ = 0;
  bStack_3d = '\t';
  pppppppuStack_48 = (undefined8 *******)uRam001435a0;
  bStack_44 = (byte)((ulonglong)uRam001435a0 >> 0x20);
  uStack_43 = (undefined1)((ulonglong)uRam001435a0 >> 0x28);
  uStack_42 = (undefined1)((ulonglong)uRam001435a0 >> 0x30);
  uStack_41 = (undefined1)((ulonglong)uRam001435a0 >> 0x38);
  uStack_40 = uRam001435a8;
  uStack_3f = 0;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar11,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x4c);
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam00145ee4;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145ee4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_10._4_1_ = uRam00145ee8;
  uStack_10._5_1_ = 0;
  pppppppuStack_48 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((int)pppppppuStack_48 + 0xe) = 0;
  *(ulonglong *)pppppppuStack_48 = CONCAT26(uRam001434e8,uRam001434e2);
  *(ulonglong *)((int)pppppppuStack_48 + 6) = CONCAT62(uRam001434ea,uRam001434e8);
  bStack_44 = 0xe;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_41 = 0;
  uStack_40 = 0x10;
  uStack_3f = 0;
  uStack_3e = 0;
  bStack_3d = -0x80;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar11,dVar23);
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  piVar5 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piVar5[2];
    if ((iVar13 == 0) || (piVar5[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  uVar11 = *(undefined4 *)(param1 + 0x54);
  bStack_5 = '\x05';
  uStack_10._0_2_ = (undefined2)uRam00145ee4;
  uStack_10._2_1_ = (undefined1)((uint)uRam00145ee4 >> 0x10);
  uStack_10._3_1_ = (undefined1)((uint)uRam00145ee4 >> 0x18);
  uStack_10._4_1_ = uRam00145ee8;
  uStack_10._5_1_ = 0;
  pppppppuStack_48 = (undefined8 *******)export::_Znwm(0x10);
  *(undefined1 *)((undefined8 ******)pppppppuStack_48 + 3) = 0;
  *(undefined8 *)pppppppuStack_48 = uRam00143570;
  ((undefined8 ******)pppppppuStack_48)[2] = pppppuRam00143578;
  bStack_44 = 0xc;
  uStack_43 = 0;
  uStack_42 = 0;
  uStack_41 = 0;
  uStack_40 = 0x10;
  uStack_3f = 0;
  uStack_3e = 0;
  bStack_3d = -0x80;
  unnamed_function_12429(&uStack_38,&uStack_10,&pppppppuStack_48);
  dVar23 = (double)CONCAT44(uStack_2c,uStack_30);
  if (1 < (byte)((char)uStack_38 - 1U)) {
    dVar23 = 0.0;
  }
  unnamed_function_12409(uVar11,dVar23);
  if ((piStack_14 != (int *)0x0) &&
     (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piStack_14[2];
    if ((iVar13 == 0) || (piStack_14[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar13 = piStack_1c[1], piStack_1c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar6 = CONCAT44(uVar12,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar6);
    uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar13 = piStack_1c[2];
    if ((iVar13 == 0) || (piStack_1c[2] = iVar13 + -1, iVar13 == 0)) {
      uVar6 = CONCAT44(uVar12,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar6);
      uVar12 = (undefined4)((ulonglong)uVar6 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar12,piStack_24));
    iVar13 = piStack_24[2];
    if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((char)bStack_3d < '\0') {
    unnamed_function_14769(pppppppuStack_48);
  }
  if ((char)bStack_5 < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_10._3_1_,CONCAT12(uStack_10._2_1_,(undefined2)uStack_10)));
  }
  unnamed_function_12351(param1);
  return;
}



/* F12350   WASM index 12350  Address 0x80e148fd */

double unnamed_function_12350(double param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  char cStack_29;
  char acStack_28 [8];
  double dStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  cStack_29 = '\a';
  uStack_34 = uRam00148587;
  uStack_30 = uRam0014858b;
  uStack_2d = 0;
  _auStack_48 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_60[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12527(acStack_28,&uStack_34,auStack_60);
  uVar1 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_58._12_4_;
  if (((int *)auStack_58._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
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
  if (acStack_28[0] != '\x02') {
    dStack_20 = param1;
  }
  return dStack_20;
}



/* F12351   WASM index 12351  Address 0x80e14bef */

void unnamed_function_12351(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint param2;
  undefined4 uVar6;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined1 (*pauStack_20) [16];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_15;
  undefined4 auStack_c [2];
  char cStack_1;
  
  unnamed_function_12399(*(undefined4 *)(param1 + 0xdc),(uint)(*(int *)(param1 + 0x14) != 0));
  iVar4 = *(int *)(param1 + 0xe4);
  iVar5 = *(int *)(param1 + 0x14);
  param2 = (uint)(iVar5 != 1);
  unnamed_function_12399(*(undefined4 *)(iVar4 + 0x40),param2);
  unnamed_function_12399(*(undefined4 *)(iVar4 + 0x48),(uint)(iVar5 != 2));
  if (param2 == 0) {
    auStack_40[3] = 5;
    uStack_43 = 0;
    uStack_48 = uRam0014594d;
    uStack_44 = uRam00145951;
    iVar5 = unnamed_function_12529(&uStack_48);
    if (auStack_40[3] < '\0') {
      unnamed_function_14769(uStack_48);
    }
    if (iVar5 != 0) {
      auStack_40[3] = 5;
      uStack_43 = 0;
      uStack_48 = uRam00145ee4;
      uStack_44 = uRam00145ee8;
      uStack_16 = 0;
      cStack_15 = '\n';
      pauStack_20 = (undefined1 (*) [16])uRam00133d58;
      uStack_1c = (undefined4)((ulonglong)uRam00133d58 >> 0x20);
      uStack_18 = uRam00133d60;
      iVar5 = unnamed_function_12431(&uStack_48,&pauStack_20);
      if (cStack_15 < '\0') {
        unnamed_function_14769(pauStack_20);
      }
      if (auStack_40[3] < '\0') {
        unnamed_function_14769(uStack_48);
      }
      if (iVar5 != 0) {
        pauStack_20 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_20[1][7] = 0;
        auVar2[0xf] = uRam00130d23;
        auVar2._0_15_ = auRam00130d14;
        *pauStack_20 = auVar2;
        *(ulonglong *)(*pauStack_20 + 0xf) = CONCAT71(uRam00130d24,uRam00130d23);
        uStack_1c = 0x17;
        uStack_18 = 0x20;
        uStack_16 = 0;
        cStack_15 = -0x80;
        _auStack_30 = ZEXT816(0);
        auStack_40 = ZEXT816(0);
        uStack_48 = CONCAT31(uStack_48._1_3_,4);
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        auStack_2c._0_4_ = puVar3;
        auStack_30 = (undefined1  [4])(puVar3 + 3);
        unnamed_function_12525(&pauStack_20,&uStack_48);
        uVar6 = auStack_2c._8_4_;
        if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
          iVar5 = *(int *)(uVar6 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_2c._0_4_;
        if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
          iVar5 = *(int *)(uVar6 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_40._12_4_;
        if (((int *)auStack_40._12_4_ != (int *)0x0) &&
           (iVar5 = *(int *)(auStack_40._12_4_ + 4), *(int *)(auStack_40._12_4_ + 4) = iVar5 + -1,
           iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._12_4_ + 8) * 4))(auStack_40._12_4_);
          iVar5 = *(int *)(uVar6 + 8);
          if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        if (cStack_15 < '\0') {
          unnamed_function_14769(pauStack_20);
        }
        unnamed_function_12516(iVar4);
      }
    }
  }
  else {
    unnamed_function_12514(iVar4);
  }
  unnamed_function_12518(iVar4);
  iVar4 = 6;
  bVar1 = *(int *)(param1 + 0x14) != 1;
  if (bVar1) {
    iVar4 = 10;
  }
  cStack_1 = (char)iVar4;
  if (iVar4 != 0) {
    uVar6 = 0x15397e;
    if (bVar1) {
      uVar6 = 0x150c02;
    }
    memory_copy(0,0,iVar4,uVar6,auStack_c);
  }
  *(undefined1 *)(iVar4 + (int)auStack_c) = 0;
  unnamed_function_12404(param1 + 0xbc,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  unnamed_function_12399(*(undefined4 *)(param1 + 0xcc),(uint)(*(int *)(param1 + 0x14) == 1));
  iVar4 = 6;
  bVar1 = *(int *)(param1 + 0x14) != 2;
  if (bVar1) {
    iVar4 = 5;
  }
  cStack_1 = (char)iVar4;
  if (iVar4 != 0) {
    uVar6 = 0x15397e;
    if (bVar1) {
      uVar6 = 0x151399;
    }
    memory_copy(0,0,iVar4,uVar6,auStack_c);
  }
  *(undefined1 *)(iVar4 + (int)auStack_c) = 0;
  unnamed_function_12404(param1 + 0xcc,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F12352   WASM index 12352  Address 0x80e14ff9 */

void unnamed_function_12352(int param1)

{
  unnamed_function_12514(*(undefined4 *)(param1 + 0xe4));
  return;
}



/* F12353   WASM index 12353  Address 0x80e15006 */

void unnamed_function_12353(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param1[7] != 0) {
    iVar2 = param1[7] << 3;
    puVar4 = (undefined4 *)param1[6];
    do {
      unnamed_function_12408(*puVar4);
      puVar4 = puVar4 + 2;
      iVar2 = iVar2 + -8;
    } while (iVar2 != 0);
  }
  iVar2 = param1[0x39];
  if (*(int *)(iVar2 + 0x38) != 0) {
    iVar3 = *(int *)(iVar2 + 0x38) << 3;
    puVar4 = *(undefined4 **)(iVar2 + 0x34);
    do {
      unnamed_function_12408(*puVar4);
      puVar4 = puVar4 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
  }
  uVar1 = unnamed_function_12446();
  unnamed_function_12405(iVar2 + 0x98,uVar1);
  if (*(char *)(iVar2 + 8) == '\0') {
    uVar1 = unnamed_function_12465();
  }
  else {
    uVar1 = unnamed_function_12467();
  }
  unnamed_function_12405(iVar2 + 0xa8,uVar1);
  unnamed_function_12518(iVar2);
  (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
  return;
}



/* F12354   WASM index 12354  Address 0x80e150b1 */

uint unnamed_function_12354(int param1)

{
  return (uint)*(byte *)(*(int *)(param1 + 0xe4) + 8);
}



/* F12355   WASM index 12355  Address 0x80e150be */

void unnamed_function_12355(int param1,int *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  int iVar6;
  int param3;
  int *piVar7;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined4 uStack_60;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined8 *puStack_40;
  longlong lStack_3c;
  undefined1 (*pauStack_34) [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar6 = *(int *)(param1 + 0xe4);
  if (*(char *)(iVar6 + 8) == '\x01') {
    param3 = param2[1];
    bVar1 = -1 < *(char *)((int)param2 + 0xb);
    iVar4 = param3;
    if (bVar1) {
      iVar4 = (int)*(char *)((int)param2 + 0xb);
    }
    if (iVar4 == 6) {
      piVar7 = (int *)*param2;
      if (bVar1) {
        piVar7 = param2;
      }
      if (*piVar7 == 0x61637345 && (short)piVar7[1] == 0x6570) {
        unnamed_function_12514(iVar6);
        return;
      }
    }
    uStack_30 = CONCAT17(5,(undefined7)uStack_30);
    pauStack_34 = pauRam0013090f;
    uStack_30._0_2_ = (ushort)bRam00130913;
    puStack_40 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_40 + 0xd) = 0;
    *puStack_40 = CONCAT35(uRam001394ab,uRam001394a6);
    *(ulonglong *)((int)puStack_40 + 5) = CONCAT53(uRam001394ae,uRam001394ab);
    lStack_3c = -0x7fffffeffffffff3;
    if (bVar1) {
      iStack_a0 = param2[2];
      uStack_a8 = *(undefined8 *)param2;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_a8,*param2,param3);
    }
    uStack_90 = 0;
    auStack_98[0] = 3;
    piStack_84 = (int *)export::_Znwm(0x18);
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    piStack_84[5] = iStack_a0;
    *(undefined8 *)(piStack_84 + 3) = uStack_a8;
    uStack_6c = 1;
    _auStack_80 = ZEXT816(0);
    uStack_a8 = 0;
    iStack_a0 = 0;
    piStack_88 = piStack_84 + 3;
    puStack_70 = auStack_98;
    uStack_c8 = CONCAT44(1,puStack_70);
    unnamed_function_5755(&uStack_68,&uStack_c8);
    unnamed_function_12533(auStack_28,&pauStack_34,&puStack_40,&uStack_68,0);
    piVar7 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar3 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar7 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar7[2];
      if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if (iStack_a0 < 0) {
      unnamed_function_14769((undefined4)uStack_a8);
    }
    if (lStack_3c < 0) {
      unnamed_function_14769(puStack_40);
    }
    if (uStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    iVar4 = unnamed_function_7010(auStack_28);
    if (iVar4 == 0) {
      uStack_60 = CONCAT13(5,(undefined3)uStack_60);
      uStack_63 = 0;
      uStack_68 = uRam0014594d;
      uStack_64 = uRam00145951;
      iVar4 = unnamed_function_12529(&uStack_68);
      if (uStack_60 < 0) {
        unnamed_function_14769(uStack_68);
      }
      if (iVar4 != 0) {
        pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_34[1][6] = 0;
        auVar2._14_2_ = uRam0012eb53;
        auVar2._0_14_ = auRam0012eb45;
        *pauStack_34 = auVar2;
        *(ulonglong *)(*pauStack_34 + 0xe) = CONCAT62(uRam0012eb55,uRam0012eb53);
        uStack_30 = -0x7fffffdfffffffea;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_c0,*param2,param2[1]);
        }
        else {
          iStack_b8 = param2[2];
          uStack_c0 = *(undefined8 *)param2;
        }
        uStack_90 = 0;
        auStack_98[0] = 3;
        piStack_84 = (int *)export::_Znwm(0x18);
        *piStack_84 = 0x174328;
        piStack_84[1] = 0;
        piStack_84[2] = 0;
        piStack_84[5] = iStack_b8;
        *(undefined8 *)(piStack_84 + 3) = uStack_c0;
        uStack_ac = 1;
        _auStack_80 = ZEXT816(0);
        uStack_c0 = 0;
        iStack_b8 = 0;
        piStack_88 = piStack_84 + 3;
        puStack_b0 = auStack_98;
        uStack_d0 = CONCAT44(1,puStack_b0);
        unnamed_function_5755(&uStack_68,&uStack_d0);
        unnamed_function_12525(&pauStack_34,&uStack_68);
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
        if ((piStack_54 != (int *)0x0) &&
           (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar4 = piStack_54[2];
          if ((iVar4 == 0) || (piStack_54[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
          }
        }
        piVar7 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        uVar3 = auStack_80._4_4_;
        if (((int *)auStack_80._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
          iVar4 = *(int *)(uVar3 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar7 = piStack_84;
        if ((piStack_84 != (int *)0x0) &&
           (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        if (iStack_b8 < 0) {
          unnamed_function_14769((undefined4)uStack_c0);
        }
        if (uStack_30 < 0) {
          unnamed_function_14769(pauStack_34);
        }
      }
    }
    else {
      unnamed_function_11895(&uStack_68,param2);
      if (*(char *)(iVar6 + 0x23) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar6 + 0x18));
      }
      *(int *)(iVar6 + 0x20) = uStack_60;
      *(ulonglong *)(iVar6 + 0x18) =
           CONCAT26(uStack_62,CONCAT15(uStack_63,CONCAT14(uStack_64,uStack_68)));
      dVar5 = import::h::now();
      *(double *)(iVar6 + 0x28) = dVar5 + 1000.0;
    }
    unnamed_function_12514(iVar6);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F12356   WASM index 12356  Address 0x80e159d2 */

void unnamed_function_12356(int *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 param1_00;
  int iVar4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  puVar3 = (undefined4 *)*param1;
  param1_00 = *puVar3;
  sStack_2e = 0xa00;
  uStack_38 = uRam00147e3c;
  uStack_30 = uRam00147e44;
  if (*(char *)((int)puVar3 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_c8,puVar3[1],puVar3[2]);
  }
  else {
    iStack_c0 = puVar3[3];
    uStack_c8 = *(undefined8 *)(puVar3 + 1);
  }
  uStack_b0 = 0;
  auStack_b8[0] = 3;
  piStack_a4 = (int *)export::_Znwm(0x18);
  *piStack_a4 = 0x174328;
  piStack_a4[1] = 0;
  piStack_a4[2] = 0;
  piStack_a4[5] = iStack_c0;
  *(undefined8 *)(piStack_a4 + 3) = uStack_c8;
  uStack_64 = 2;
  _auStack_a0 = ZEXT216(0);
  uStack_80 = 0;
  dStack_88 = (double)param2;
  uStack_90 = 1;
  _auStack_78 = ZEXT216(0);
  uStack_c8 = 0;
  iStack_c0 = 0;
  piStack_a8 = piStack_a4 + 3;
  puStack_68 = auStack_b8;
  uStack_d0 = CONCAT44(2,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_d0);
  unnamed_function_12433(auStack_28,&uStack_38,auStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piStack_4c[2];
    if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar4 = piStack_94[1], piStack_94[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_c0 < 0) {
    unnamed_function_14769((undefined4)uStack_c8);
  }
  if (sStack_2e < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  unnamed_function_12359(param1_00);
  return;
}



/* F12357   WASM index 12357  Address 0x80e15f64 */

void unnamed_function_12357(int *param1,uint param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar2 = *(int *)*param1;
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00145ee4;
  uStack_8 = uRam00145ee8;
  uStack_28 = 0;
  dStack_30 = (double)param2;
  auStack_38[0] = 1;
  _auStack_20 = ZEXT816(0);
  unnamed_function_12432(&uStack_c,(int *)*param1 + 1,auStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  piVar3 = *(int **)(iVar2 + 0xc);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  return;
}



/* F12358   WASM index 12358  Address 0x80e16114 */

void unnamed_function_12358(int *param1,double param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar2 = *(int *)*param1;
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00145ee4;
  uStack_8 = uRam00145ee8;
  uStack_28 = 0;
  auStack_38[0] = 2;
  _auStack_20 = ZEXT816(0);
  dStack_30 = param2;
  unnamed_function_12432(&uStack_c,(int *)*param1 + 1,auStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  piVar3 = *(int **)(iVar2 + 0xc);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
  return;
}



/* F12359   WASM index 12359  Address 0x80e162c3 */

void unnamed_function_12359(int param1)

{
  undefined8 ****param2;
  int iVar1;
  int iVar2;
  undefined8 ****param1_00;
  undefined8 *puStack_50;
  longlong lStack_4c;
  undefined4 uStack_44;
  undefined3 uStack_40;
  undefined1 uStack_3d;
  char cStack_39;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 ***pppuStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param1 + 0xf0);
  cStack_39 = '\a';
  uStack_44 = uRam00147e25;
  uStack_40 = uRam00147e29;
  uStack_3d = 0;
  puStack_50 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_50 + 0xc) = 0;
  *puStack_50 = uRam0013c0c6;
  *(undefined4 *)(puStack_50 + 1) = uRam0013c0ce;
  lStack_4c = -0x7fffffeffffffff4;
  unnamed_function_12429(auStack_38,&uStack_44,&puStack_50);
  unnamed_function_12340(&pppuStack_c,auStack_38);
  param1_00 = (undefined8 ****)(iVar1 + 0xd8);
  if (&pppuStack_c != param1_00) {
    iVar2 = (int)uStack_4._3_1_;
    if (*(char *)(iVar1 + 0xe3) < '\0') {
      param2 = (undefined8 ****)pppuStack_c;
      if (-1 < iVar2) {
        iStack_8 = iVar2;
        param2 = &pppuStack_c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2,iStack_8);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,pppuStack_c,iStack_8);
    }
    else {
      *(undefined4 *)(iVar1 + 0xe0) = uStack_4;
      *(ulonglong *)param1_00 = CONCAT44(iStack_8,pppuStack_c);
    }
  }
  unnamed_function_12404(iVar1 + 0xe4,&pppuStack_c);
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(pppuStack_c);
  }
  if ((piStack_14 != (int *)0x0) && (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar1 = piStack_14[2];
    if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
  if (lStack_4c < 0) {
    unnamed_function_14769(puStack_50);
  }
  if (cStack_39 < '\0') {
    unnamed_function_14769(uStack_44);
  }
  (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0xc) + 8) * 4))(*(int **)(param1 + 0xc));
  return;
}



/* F12361   WASM index 12361  Address 0x80e2a333 */

void unnamed_function_12361(undefined1 (*param1) [16],undefined1 (*param2) [16],int param3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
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
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (param3 == 0) {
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
    unnamed_function_11734(param1,&uStack_d8,param2);
    _auStack_38 = ZEXT816(0);
    uStack_48 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    uStack_7c = 7;
    uStack_80 = 0x13fdb3;
    auStack_34._0_4_ = puVar2;
    auStack_38 = (undefined1  [4])(puVar2 + 3);
    uStack_e0 = 0x70013fdb3;
    uVar3 = unnamed_function_7014(param2,&uStack_e0);
    pcVar4 = (char *)unnamed_function_7012(uVar3,0);
    uStack_78 = 2;
    auStack_60 = ZEXT816(0);
    uStack_68 = 0;
    uStack_f8 = 0;
    uStack_e8 = 0;
    uStack_108 = CONCAT71(uStack_77,2);
    uStack_f0 = 0;
    dStack_100 = *(double *)(pcVar4 + 8) + 14.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dStack_100 = 14.0;
    }
    dStack_70 = dStack_100;
    unnamed_function_7013(&uStack_50,&uStack_108);
    uStack_110 = CONCAT44(uStack_7c,uStack_80);
    uVar3 = unnamed_function_7014(param2,&uStack_110);
    pcVar4 = (char *)unnamed_function_7012(uVar3,1);
    uStack_78 = 2;
    auStack_60 = ZEXT816(0);
    uStack_68 = 0;
    uStack_128 = 0;
    uStack_118 = 0;
    uStack_138 = CONCAT71(uStack_77,2);
    uStack_120 = 0;
    dStack_130 = *(double *)(pcVar4 + 8) + 0.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dStack_130 = 0.0;
    }
    dStack_70 = dStack_130;
    unnamed_function_7013(&uStack_50,&uStack_138);
    uStack_140 = CONCAT44(uStack_7c,uStack_80);
    uVar3 = unnamed_function_7014(param2,&uStack_140);
    pcVar4 = (char *)unnamed_function_7012(uVar3,2);
    uStack_78 = 2;
    auStack_60 = ZEXT816(0);
    uStack_68 = 0;
    uStack_158 = 0;
    uStack_148 = 0;
    uStack_168 = CONCAT71(uStack_77,2);
    uStack_150 = 0;
    dStack_160 = *(double *)(pcVar4 + 8) + 0.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dStack_160 = 0.0;
    }
    dStack_70 = dStack_160;
    unnamed_function_7013(&uStack_50,&uStack_168);
    uStack_170 = CONCAT44(uStack_7c,uStack_80);
    uVar3 = unnamed_function_7014(param2,&uStack_170);
    pcVar4 = (char *)unnamed_function_7012(uVar3,3);
    uStack_78 = 2;
    auStack_60 = ZEXT816(0);
    uStack_68 = 0;
    uStack_188 = 0;
    uStack_178 = 0;
    uStack_198 = CONCAT71(uStack_77,2);
    uStack_180 = 0;
    dStack_190 = *(double *)(pcVar4 + 8) + 0.0;
    if (1 < (byte)(*pcVar4 - 1U)) {
      dStack_190 = 0.0;
    }
    dStack_70 = dStack_190;
    unnamed_function_7013(&uStack_50,&uStack_198);
    uStack_84 = 7;
    uStack_88 = 0x13fdb3;
    uStack_1c8 = CONCAT71(uStack_4f,uStack_50);
    uStack_a8 = uStack_48;
    uStack_a0 = uStack_40;
    piStack_9c = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_98 = auStack_38;
    iStack_94 = auStack_34._0_4_;
    if (auStack_34._0_4_ != 0) {
      *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
    }
    uStack_90 = auStack_34._4_4_;
    iStack_8c = auStack_34._8_4_;
    if (auStack_34._8_4_ != 0) {
      *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
    }
    uStack_1a0 = 0x70013fdb3;
    auStack_1c0._8_4_ = uStack_40;
    auStack_1c0._0_8_ = uStack_48;
    auStack_1c0._12_4_ = piStack_3c;
    auStack_1b0 = _auStack_38;
    uStack_b0 = uStack_1c8;
    unnamed_function_7016(param1,&uStack_1a0,&uStack_1c8);
    uVar3 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    *param1 = *param2;
    *(undefined4 *)param1[1] = *(undefined4 *)param2[1];
    iVar5 = *(int *)(param2[1] + 4);
    *(int *)(param1[1] + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar5 = *(int *)(param2[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)param2[2];
    iVar5 = *(int *)(param2[2] + 4);
    *(int *)(param1[2] + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  return;
}



/* F12362   WASM index 12362  Address 0x80e2a9d0 */

void unnamed_function_12362(int *param1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar6 = *param1;
  if (param1[1] != *(int *)(iVar6 + 0x8c)) {
    *(int *)(iVar6 + 0x8c) = param1[1];
    unnamed_function_11889();
    if (0 < *(int *)(iVar6 + 0x134)) {
      puVar3 = (undefined4 *)(iVar6 + 0x90);
      puVar4 = (undefined4 *)(iVar6 + 0xd0);
      iVar2 = 0;
      iVar1 = 0;
      do {
        iVar8 = *(int *)(iVar6 + 0x8c);
        uVar7 = (uint)(iVar1 != iVar8);
        unnamed_function_12399(*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x130) + iVar2) + 4),uVar7)
        ;
        unnamed_function_12399(*puVar4,uVar7);
        uVar7 = (uint)(iVar1 == iVar8);
        unnamed_function_12399(*puVar3,uVar7);
        if (uVar7 == 0) {
          piVar5 = *(int **)(*(int *)(iVar6 + 0x130) + iVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0xc) * 4))(piVar5);
        }
        puVar4 = puVar4 + 2;
        puVar3 = puVar3 + 4;
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(iVar6 + 0x134));
    }
  }
  return;
}



/* F12363   WASM index 12363  Address 0x80e2aa9a */

void unnamed_function_12363(undefined4 *param1)

{
  unnamed_function_12396(*param1);
  unnamed_function_11889();
  return;
}



/* F12364   WASM index 12364  Address 0x80e2aaa8 */

void unnamed_function_12364(undefined4 *param1)

{
  unnamed_function_12398(*param1);
  unnamed_function_11889();
  return;
}



/* F12365   WASM index 12365  Address 0x80e2aab6 */

void unnamed_function_12365(undefined4 param1)

{
  unnamed_function_12397();
  unnamed_function_11889();
  return;
}



/* F12366   WASM index 12366  Address 0x80e2aac0 */

void unnamed_function_12366(int param1)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined4 *puStack_1f8;
  int iStack_1f4;
  undefined4 auStack_1f0 [2];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [12];
  int *piStack_1cc;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  int *piStack_11c;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined4 uStack_64;
  undefined1 uStack_60;
  char cStack_5d;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  dVar2 = dRam001de1b8;
  dVar1 = dRam001de1b0;
  cStack_1 = '\x06';
  uStack_6 = 0;
  uStack_c = uRam00146f31;
  uStack_8 = uRam00146f35;
  auStack_b8._0_8_ = dRam001de1b0 / 1020.0;
  if (1.0 <= (double)auStack_b8._0_8_) {
    auStack_b8._0_8_ = 1.0;
  }
  auStack_b8._8_8_ = 0;
  auStack_c0[0] = CONCAT31(auStack_c0[0]._1_3_,2);
  _auStack_a8 = ZEXT816(0);
  uStack_88 = 0;
  dStack_90 = dRam001de1b8 / 638.0;
  if (1.0 <= dStack_90) {
    dStack_90 = 1.0;
  }
  uStack_98 = CONCAT71(uStack_98._1_7_,2);
  _auStack_80 = ZEXT816(0);
  uStack_6c = 2;
  puStack_70 = auStack_c0;
  uStack_208 = CONCAT44(2,puStack_70);
  unnamed_function_5755(&uStack_68,&uStack_208);
  uStack_1c8 = uStack_48;
  auStack_1f0[0] = 0x144a02;
  _auStack_1d8 = _auStack_58;
  uStack_48 = 0;
  uStack_130 = 0;
  uStack_138 = 0x3fe0000000000000;
  auStack_140[0] = 2;
  _auStack_128 = ZEXT816(0);
  uStack_108 = 0;
  uStack_110 = 0x3fe0000000000000;
  uStack_118 = 2;
  _auStack_100 = ZEXT816(0);
  uStack_ec = 2;
  puStack_f0 = auStack_140;
  uStack_210 = CONCAT44(2,puStack_f0);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5755(auStack_e8,&uStack_210);
  uStack_198 = uStack_c8;
  uStack_3c = 2;
  uStack_1c0 = CONCAT44(uStack_1c0._4_4_,0x13a330);
  uStack_1b8 = auStack_e8._0_8_;
  uStack_1b0 = auStack_e8._8_8_;
  uStack_1a8 = auStack_d8._0_4_;
  piStack_1a4 = auStack_d8._4_4_;
  uStack_1a0 = auStack_d8._8_4_;
  piStack_19c = auStack_d8._12_4_;
  uStack_c8 = 0;
  puStack_40 = auStack_1f0;
  uStack_218 = CONCAT44(2,puStack_40);
  _auStack_d8 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_218);
  iVar4 = param1 + 0x58;
  unnamed_function_12909(iVar4,&uStack_c,auStack_38);
  piVar5 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_198._4_4_;
  if ((uStack_198._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uStack_198._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar6 = piStack_1a4[1], piStack_1a4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_1c8._4_4_;
  if ((uStack_1c8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar6 = piStack_1cc[1], piStack_1cc[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_1d8._4_4_;
  if (((int *)auStack_1d8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1d8._4_4_ + 4), *(int *)(auStack_1d8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d8._4_4_ + 8) * 4))(auStack_1d8._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_cc;
  if ((piStack_cc != (int *)0x0) && (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_d8._4_4_;
  if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_100._4_4_;
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_108._4_4_;
  if ((uStack_108._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_b8._12_4_;
  if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  cStack_5d = '\x03';
  uStack_65 = 0;
  uStack_68 = uRam0013a1fc;
  uStack_66 = uRam0013a1fe;
  auStack_1f0[0] = CONCAT31(auStack_1f0[0]._1_3_,2);
  _auStack_1d8 = ZEXT816(0);
  uStack_1b8 = 0;
  auVar8._0_8_ = (dVar1 + -1020.0) * 0.5 + 0.5;
  auVar8._8_8_ = (dVar2 + -638.0) * 0.5 + 0.5;
  auVar8 = f64x2_floor(auVar8);
  uStack_1c0 = auVar8._8_8_;
  uStack_1c8 = CONCAT71(uStack_1c8._1_7_,2);
  auStack_1e8._8_8_ = 0;
  auStack_1e8._0_8_ = auVar8._0_8_;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  piStack_1a4 = (int *)0x0;
  uStack_190 = 0;
  uStack_198 = 0x408fe00000000000;
  uStack_1a0 = CONCAT31(uStack_1a0._1_3_,2);
  auStack_188 = ZEXT816(0);
  uStack_170 = 0x4083f00000000000;
  uStack_178 = 2;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0;
  uStack_14c = 4;
  puStack_150 = auStack_1f0;
  uStack_220 = CONCAT44(4,puStack_150);
  unnamed_function_5755(auStack_38,&uStack_220);
  uStack_98 = uStack_18;
  uStack_144 = 1;
  auStack_c0[0] = 0x13393e;
  auStack_b8 = auStack_38;
  _auStack_a8 = _auStack_28;
  uStack_18 = 0;
  puStack_148 = auStack_c0;
  uStack_228 = CONCAT44(1,puStack_148);
  _auStack_28 = ZEXT816(0);
  unnamed_function_5756(auStack_140,&uStack_228);
  unnamed_function_12909(iVar4,&uStack_68,auStack_140);
  piVar5 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar6 = 0xa0;
  do {
    piVar5 = *(int **)((int)auStack_1f0 + iVar6 + -4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_1fc + iVar6);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_208 + iVar6 + 4);
    if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = iVar6 + -0x28;
  } while (iVar6 != 0);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,uStack_68)));
  }
  uStack_60 = 0;
  uStack_68 = 0x6162;
  uStack_66 = 99;
  uStack_65 = 0x6b;
  uStack_64 = 0x706f7264;
  cStack_5d = '\b';
  auStack_1f0[0] = CONCAT31(auStack_1f0[0]._1_3_,2);
  _auStack_1d8 = ZEXT816(0);
  uStack_1b8 = 0;
  auVar9._0_8_ = (dVar1 + -1920.0) * 0.5 + 0.5;
  auVar9._8_8_ = (dVar2 + -1440.0) * 0.5 + 0.5;
  auVar8 = f64x2_floor(auVar9);
  uStack_1c0 = auVar8._8_8_;
  uStack_1c8 = CONCAT71(uStack_1c8._1_7_,2);
  auStack_1e8._8_8_ = 0;
  auStack_1e8._0_8_ = auVar8._0_8_;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  piStack_1a4 = (int *)0x0;
  uStack_190 = 0;
  uStack_198 = 0x409e000000000000;
  uStack_1a0 = CONCAT31(uStack_1a0._1_3_,2);
  auStack_188 = ZEXT816(0);
  uStack_170 = 0x4096800000000000;
  uStack_178 = 2;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0;
  iStack_1fc = 4;
  puStack_200 = auStack_1f0;
  uStack_230 = CONCAT44(4,puStack_200);
  unnamed_function_5755(auStack_38,&uStack_230);
  uStack_98 = uStack_18;
  iStack_1f4 = 1;
  auStack_c0[0] = 0x13393e;
  auStack_b8 = auStack_38;
  _auStack_a8 = _auStack_28;
  uStack_18 = 0;
  puStack_1f8 = auStack_c0;
  uStack_238 = CONCAT44(1,puStack_1f8);
  _auStack_28 = ZEXT816(0);
  unnamed_function_5756(auStack_140,&uStack_238);
  unnamed_function_12909(iVar4,&uStack_68,auStack_140);
  piVar5 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar4 = piStack_11c[1], piStack_11c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_128._4_4_;
  if (((int *)auStack_128._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_128._4_4_ + 4), *(int *)(auStack_128._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_128._4_4_ + 8) * 4))(auStack_128._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar5 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar3 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  iVar4 = 0xa0;
  do {
    piVar5 = *(int **)((int)auStack_1f0 + iVar4 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&iStack_1fc + iVar4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_208 + iVar4 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,uStack_68)));
  }
  return;
}



/* F12367   WASM index 12367  Address 0x80e2c347 */

void unnamed_function_12367(int *param1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar2 = ((int *)*param1)[2];
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) &&
     (iVar2 = *(int *)*param1, *(char *)(iVar2 + 100) == '\x01')) {
    *(undefined1 *)(iVar2 + 0x89) = 1;
    unnamed_function_10924(iVar2 + 4,0);
    iVar3 = *(int *)(iVar2 + 0x134);
    if (iVar3 != 0) {
      puVar4 = *(undefined4 **)(iVar2 + 0x130);
      uVar5 = iVar3 * 4 - 4;
      uVar6 = (uVar5 >> 2) + 1 & 3;
      puVar1 = puVar4;
      if (uVar6 != 0) {
        iVar7 = uVar6 << 2;
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x10) * 4))((int *)*puVar1);
          puVar1 = puVar1 + 1;
          iVar7 = iVar7 + -4;
        } while (iVar7 != 0);
      }
      if (0xb < uVar5) {
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x10) * 4))((int *)*puVar1);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[1] + 0x10) * 4))((int *)puVar1[1]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[2] + 0x10) * 4))((int *)puVar1[2]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[3] + 0x10) * 4))((int *)puVar1[3]);
          puVar1 = puVar1 + 4;
        } while (puVar1 != puVar4 + iVar3);
      }
    }
    unnamed_function_12406(iVar2 + 0x110,(uint)*(byte *)(iVar2 + 0x8a));
    param1_00 = *(undefined4 *)(iVar2 + 0x110);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00146d4c,uRam00146d45);
    *(undefined4 *)((int)puStack_c + 7) = uRam00146d4c;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_12402(param1_00,&puStack_c,(uint)*(byte *)(iVar2 + 0x8a));
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    *(undefined1 *)(iVar2 + 0x8b) = 1;
  }
  return;
}



/* F12368   WASM index 12368  Address 0x80e2c4e6 */

void unnamed_function_12368(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x89);
  return;
}



/* F12369   WASM index 12369  Address 0x80e2c51e */

void unnamed_function_12369(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x8c);
  return;
}



/* F12370   WASM index 12370  Address 0x80e2c556 */

void unnamed_function_12370(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x8a);
  return;
}



/* F12371   WASM index 12371  Address 0x80e2c58f */

void unnamed_function_12371(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  uint7 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int param1_00;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined2 uStack_8f;
  char cStack_8d;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined8 **ppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined1 (*pauStack_34) [16];
  uint7 uStack_30;
  undefined1 uStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param2;
  if (*(char *)(param1_00 + 0x88) == '\0') {
    *(undefined1 *)(param1_00 + 0x88) = 1;
    unnamed_function_10924(param1_00 + 4,(*(byte *)(param1_00 + 0x89) ^ 0xffffffff) & 1);
    *(undefined1 *)(param1_00 + 0x8a) = 1;
    uStack_5c = 0;
    uStack_60 = 0x68737570;
    auStack_58[3] = 4;
    piStack_80 = (int *)0x0;
    piStack_7c = (int *)0x0;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_90 = 0;
    uStack_8f = 0;
    cStack_8d = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    puStack_98 = (undefined8 *)CONCAT31(puStack_98._1_3_,4);
    piStack_7c = (int *)export::_Znwm(0x18);
    piStack_7c[5] = 0;
    *piStack_7c = 0x1743b8;
    *(undefined1 (*) [16])(piStack_7c + 1) = ZEXT816(0);
    piStack_80 = piStack_7c + 3;
    unnamed_function_12433(auStack_28,&uStack_60,&puStack_98);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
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
    piVar2 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (auStack_58[3] < '\0') {
      unnamed_function_14769(uStack_60);
    }
    pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_34[1][0] = 0;
    *pauStack_34 = auRam0013549c;
    _uStack_30 = -0x7fffffdffffffff0;
    _auStack_48 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    uStack_60 = CONCAT31(uStack_60._1_3_,4);
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_44._0_4_ = puVar3;
    auStack_48 = (undefined1  [4])(puVar3 + 3);
    unnamed_function_12434(&puStack_98,&pauStack_34,&uStack_60);
    unnamed_function_240(param1_00 + 0x140,&puStack_98);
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
    piVar2 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar9 = auStack_44._8_4_;
    if (((int *)auStack_44._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    uVar9 = auStack_44._0_4_;
    if (((int *)auStack_44._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    uVar9 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    if (_uStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    iVar4 = *(int *)(param1_00 + 0x134);
    if (iVar4 != 0) {
      puVar5 = *(undefined4 **)(param1_00 + 0x130);
      uVar6 = iVar4 * 4 - 4;
      uVar7 = (uVar6 >> 2) + 1 & 3;
      puVar3 = puVar5;
      if (uVar7 != 0) {
        iVar8 = uVar7 << 2;
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 8) * 4))((int *)*puVar3);
          puVar3 = puVar3 + 1;
          iVar8 = iVar8 + -4;
        } while (iVar8 != 0);
      }
      if (0xb < uVar6) {
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 8) * 4))((int *)*puVar3);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar3[1] + 8) * 4))((int *)puVar3[1]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar3[2] + 8) * 4))((int *)puVar3[2]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar3[3] + 8) * 4))((int *)puVar3[3]);
          puVar3 = puVar3 + 4;
        } while (puVar3 != puVar5 + iVar4);
      }
    }
    unnamed_function_12406(param1_00 + 0x110,(uint)*(byte *)(param1_00 + 0x8a));
    uVar9 = *(undefined4 *)(param1_00 + 0x110);
    puStack_98 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_98 + 0xb) = 0;
    *puStack_98 = CONCAT17((undefined1)uRam00146d4c,uRam00146d45);
    *(undefined4 *)((int)puStack_98 + 7) = uRam00146d4c;
    uStack_94 = 0xb;
    uStack_90 = 0x10;
    uStack_8f = 0;
    cStack_8d = -0x80;
    unnamed_function_12402(uVar9,&puStack_98,(uint)*(byte *)(param1_00 + 0x8a));
    if (cStack_8d < '\0') {
      unnamed_function_14769(puStack_98);
    }
    uStack_64 = 1;
    uVar1 = (uint7)_uStack_30;
    pauStack_34 = (undefined1 (*) [16])0x746f6f72;
    _uStack_30 = CONCAT17(4,uVar1 & 0xffffffffffff00);
    ppuStack_68 = &puStack_98;
    uStack_a0 = CONCAT44(1,ppuStack_68);
    piStack_80 = (int *)0x0;
    piStack_7c = (int *)0x0;
    uStack_88 = 0;
    piStack_84 = (int *)0x3ff00000;
    uStack_90 = 1;
    puStack_98 = (undefined8 *)0x14467c;
    uStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    unnamed_function_5756(&uStack_60,&uStack_a0);
    unnamed_function_12909(param1_00 + 0x58,&pauStack_34,&uStack_60);
    uVar9 = auStack_44._8_4_;
    if (((int *)auStack_44._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    uVar9 = auStack_44._0_4_;
    if (((int *)auStack_44._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
      }
    }
    uVar9 = auStack_58._12_4_;
    if (((int *)auStack_58._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
      iVar4 = *(int *)(uVar9 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar9 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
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
    if (_uStack_30 < 0) {
      unnamed_function_14769(pauStack_34);
    }
    unnamed_function_12366(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12372   WASM index 12372  Address 0x80e2cf9d */

void unnamed_function_12372(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  piVar3 = (int *)*param2;
  if ((char)piVar3[0x22] == '\x01') {
    *(undefined1 *)(piVar3 + 0x22) = 0;
    unnamed_function_10924(piVar3 + 1,0);
    iVar4 = piVar3[0x4d];
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)piVar3[0x4c];
      uVar6 = iVar4 * 4 - 4;
      uVar7 = (uVar6 >> 2) + 1 & 3;
      puVar2 = puVar5;
      if (uVar7 != 0) {
        iVar8 = uVar7 << 2;
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0xc) * 4))((int *)*puVar2);
          puVar2 = puVar2 + 1;
          iVar8 = iVar8 + -4;
        } while (iVar8 != 0);
      }
      if (0xb < uVar6) {
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar2 + 0xc) * 4))((int *)*puVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar2[1] + 0xc) * 4))((int *)puVar2[1]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar2[2] + 0xc) * 4))((int *)puVar2[2]);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar2[3] + 0xc) * 4))((int *)puVar2[3]);
          puVar2 = puVar2 + 4;
        } while (puVar2 != puVar5 + iVar4);
      }
    }
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3,0);
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(piVar3 + 0x16,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar3 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12373   WASM index 12373  Address 0x80e2d397 */

void unnamed_function_12373(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12396(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12374   WASM index 12374  Address 0x80e2d3d9 */

void unnamed_function_12374(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12398(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12375   WASM index 12375  Address 0x80e2d41b */

void unnamed_function_12375(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_12397();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12376   WASM index 12376  Address 0x80e2d458 */

void unnamed_function_12376(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  
  if (2 < *(uint *)(*param2 + 0x134)) {
    piVar1 = *(int **)(*(int *)(*param2 + 0x130) + 8);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12377   WASM index 12377  Address 0x80e2d4b9 */

void unnamed_function_12377(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)*param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x1c) * 4))(piVar2,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12378   WASM index 12378  Address 0x80e2d510 */

void unnamed_function_12378(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  char *pcVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar2 = (int *)*param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  uStack_11 = 0;
  auStack_1c[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_1c;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x20) * 4))(piVar2,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12379   WASM index 12379  Address 0x80e2d5ee */

void unnamed_function_12379(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12366(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12380   WASM index 12380  Address 0x80e2d631 */

void unnamed_function_12380(undefined1 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(*param2 + 0x134);
  if (iVar2 != 0) {
    iVar2 = iVar2 << 2;
    puVar3 = *(undefined4 **)(*param2 + 0x130);
    do {
      iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar3 + 0x18) * 4))((int *)*puVar3);
      if (iVar1 != 0) {
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
        return;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F12381   WASM index 12381  Address 0x80e2d6f1 */

void unnamed_function_12381(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 **ppuStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined4 **ppuStack_8;
  
  iVar3 = *param2;
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  ppuStack_8 = (undefined4 **)((uint)ppuStack_8 & 0xffffff);
  ppuStack_10 = (undefined4 **)((uint)ppuStack_10 & 0xffffff00);
  pppuVar4 = *(undefined4 ****)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    pppuVar4 = &ppuStack_10;
  }
  if (*(char *)((int)pppuVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*pppuVar4,pppuVar4[1]);
  }
  else {
    ppuStack_18 = pppuVar4[2];
    uStack_20 = *(undefined8 *)pppuVar4;
  }
  puVar5 = *(undefined4 **)(iVar3 + 0x130);
  iVar3 = *(int *)(iVar3 + 0x134);
  iStack_24 = 0;
  puStack_2c = (undefined4 *)0x0;
  iStack_28 = 0;
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = iVar3 << 2;
    do {
      iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x18) * 4))((int *)*puVar5);
      if (iVar2 != 0) {
        uStack_30 = *puVar5;
        puStack_14 = puStack_2c + iStack_28;
        ppuStack_8 = &puStack_2c;
        ppuStack_10 = &puStack_14;
        puStack_c = &uStack_30;
        if (iStack_28 == iStack_24) {
          unnamed_function_350(&ppuStack_10);
          puVar8 = puStack_14;
        }
        else {
          *puStack_14 = uStack_30;
          puVar8 = puStack_14 + 1;
        }
        iStack_28 = (int)puVar8 - (int)puStack_2c >> 2;
      }
      iVar2 = iStack_28;
      puVar8 = puStack_2c;
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
    if (iStack_28 != 0) {
      uVar6 = iStack_28 * 4 - 4;
      uVar7 = (uVar6 >> 2) + 1 & 3;
      puVar5 = puStack_2c;
      if (uVar7 != 0) {
        iVar3 = uVar7 << 2;
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x1c) * 4))((int *)*puVar5,&uStack_20)
          ;
          puVar5 = puVar5 + 1;
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
      }
      if (0xb < uVar6) {
        do {
          (**(code **)((ulonglong)*(uint *)(*(int *)*puVar5 + 0x1c) * 4))((int *)*puVar5,&uStack_20)
          ;
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar5[1] + 0x1c) * 4))
                    ((int *)puVar5[1],&uStack_20);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar5[2] + 0x1c) * 4))
                    ((int *)puVar5[2],&uStack_20);
          (**(code **)((ulonglong)*(uint *)(*(int *)puVar5[3] + 0x1c) * 4))
                    ((int *)puVar5[3],&uStack_20);
          puVar5 = puVar5 + 4;
        } while (puVar5 != puVar8 + iVar2);
      }
    }
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    if (puStack_2c != (undefined4 *)0x0) {
      iStack_28 = 0;
      unnamed_function_14769(puStack_2c);
    }
  }
  if ((int)ppuStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F12382   WASM index 12382  Address 0x80e2d9bf */

undefined4 * unnamed_function_12382(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1[10] = 0x1d2208;
  *param1 = 0x1d21d8;
  piVar1 = (int *)param1[0x59];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x57];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x55];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x4c];
  if (piVar1 != (int *)0x0) {
    iVar2 = param1[0x4d];
    piVar6 = piVar1;
    if (iVar2 != 0) {
      piVar6 = piVar1 + iVar2;
      uVar3 = iVar2 * 4 - 4;
      if ((uVar3 & 4) == 0) {
        piVar6 = piVar6 + -1;
        piVar4 = (int *)*piVar6;
        *piVar6 = 0;
        if (piVar4 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
        }
      }
      if (uVar3 != 0) {
        do {
          piVar4 = piVar6 + -2;
          piVar5 = (int *)piVar6[-1];
          piVar6[-1] = 0;
          if (piVar5 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
          }
          piVar6 = (int *)*piVar4;
          *piVar4 = 0;
          if (piVar6 != (int *)0x0) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 4) * 4))(piVar6);
          }
          piVar6 = piVar4;
        } while (piVar4 != piVar1);
      }
      piVar6 = (int *)param1[0x4c];
    }
    param1[0x4d] = (int)piVar1 - (int)piVar6 >> 2;
    unnamed_function_14769(piVar6);
  }
  piVar1 = (int *)param1[0x4b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x49];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x47];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x45];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x43];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x41];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x3b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x39];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x37];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x35];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x33];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x31];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2f];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2d];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2b];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x29];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x27];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x25];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x83) < '\0') {
    unnamed_function_14769(param1[0x1e]);
  }
  unnamed_function_12905(param1 + 0x16);
  unnamed_function_12899(param1 + 0xe);
  param1[10] = 0x1d23b8;
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *param1 = 0x1c720c;
  puStack_8 = param1 + 7;
  unnamed_function_8687(&puStack_8,param1[8]);
  puStack_4 = param1 + 4;
  unnamed_function_8688(&puStack_4,param1[5]);
  if (*(char *)((int)param1 + 0xf) < '\0') {
    unnamed_function_14769(param1[1]);
  }
  return param1;
}



/* F12383   WASM index 12383  Address 0x80e2e366 */

void unnamed_function_12383(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12382(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12384   WASM index 12384  Address 0x80e2e371 */

uint unnamed_function_12384(int param1)

{
  return (uint)*(byte *)(param1 + 0x88);
}



/* F12385   WASM index 12385  Address 0x80e2e37a */

void unnamed_function_12385(undefined4 param1)

{
  unnamed_function_12366(param1);
  return;
}



/* F12386   WASM index 12386  Address 0x80e2e383 */

void unnamed_function_12386(int param1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  piVar2 = *(int **)(param1 + 0x34);
  *(undefined8 *)(param1 + 0x30) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  iVar3 = *(int *)(param1 + 0x134);
  if (iVar3 != 0) {
    puVar4 = *(undefined4 **)(param1 + 0x130);
    uVar5 = iVar3 * 4 - 4;
    uVar6 = (uVar5 >> 2) + 1 & 3;
    puVar1 = puVar4;
    if (uVar6 != 0) {
      iVar7 = uVar6 << 2;
      do {
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x14) * 4))((int *)*puVar1);
        puVar1 = puVar1 + 1;
        iVar7 = iVar7 + -4;
      } while (iVar7 != 0);
    }
    if (0xb < uVar5) {
      do {
        (**(code **)((ulonglong)*(uint *)(*(int *)*puVar1 + 0x14) * 4))((int *)*puVar1);
        (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[1] + 0x14) * 4))((int *)puVar1[1]);
        (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[2] + 0x14) * 4))((int *)puVar1[2]);
        (**(code **)((ulonglong)*(uint *)(*(int *)puVar1[3] + 0x14) * 4))((int *)puVar1[3]);
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar4 + iVar3);
    }
  }
  if (*(char *)(param1 + 0x8b) != '\0') {
    uStack_8 = 0;
    uStack_10 = 0x73676e6974746573;
    cStack_5 = '\b';
    unnamed_function_12537(&uStack_10);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  unnamed_function_12906(param1 + 0x58);
  unnamed_function_12900(param1 + 0x38);
  *(undefined1 *)(param1 + 0x88) = 0;
  unnamed_function_10924(param1 + 4,0);
  return;
}



/* F12387   WASM index 12387  Address 0x80e2e532 */

void unnamed_function_12387(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  puStack_30 = auStack_60;
  iVar3 = *(int *)(param1 + 0xf8);
  uStack_70 = CONCAT44(1,puStack_30);
  uStack_48 = 0;
  dStack_50 = (double)param2;
  uStack_58 = 1;
  auStack_60[0] = 0x14467c;
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_70);
  unnamed_function_12909(param1 + 0x58,iVar3 + 4,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uStack_64 = 1;
  puStack_68 = auStack_60;
  iVar3 = *(int *)(param1 + 0xf0);
  uStack_78 = CONCAT44(1,puStack_68);
  uStack_48 = 0;
  uVar4 = 0x40000000;
  if (param2 == 0) {
    uVar4 = 0;
  }
  dStack_50 = (double)((ulonglong)uVar4 << 0x20);
  uStack_58 = 2;
  auStack_60[0] = 0x12e198;
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_78);
  unnamed_function_12909(param1 + 0x58,iVar3 + 4,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12388   WASM index 12388  Address 0x80e2ea4c */

void unnamed_function_12388(int param1,undefined8 *param2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uStack_c8;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_1c;
  char cStack_11;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  if (*(char *)(param1 + 0x8b) == '\x01') {
    uStack_8 = 0;
    uStack_10 = 0x73676e6974746573;
    cStack_5 = '\b';
    uVar1 = (uint)uStack_1c >> 0x10;
    uStack_1c = CONCAT22((ushort)uVar1 & 0xff00,0x6b6f);
    cStack_11 = '\x02';
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_a8 = *(int *)(param2 + 1);
      uStack_b0 = *param2;
    }
    uStack_98 = 0;
    auStack_a0[0] = 3;
    piStack_8c = (int *)export::_Znwm(0x18);
    *piStack_8c = 0x174328;
    piStack_8c[1] = 0;
    piStack_8c[2] = 0;
    piStack_8c[5] = iStack_a8;
    *(undefined8 *)(piStack_8c + 3) = uStack_b0;
    uStack_4c = 2;
    uStack_88 = 0;
    auStack_80 = ZEXT216(0);
    auStack_70 = ZEXT216(0);
    _auStack_60 = ZEXT216(0);
    uStack_b0 = 0;
    iStack_a8 = 0;
    piStack_90 = piStack_8c + 3;
    puStack_50 = auStack_a0;
    uStack_c8 = CONCAT44(2,puStack_50);
    unnamed_function_5755(auStack_48,&uStack_c8);
    uStack_b4 = 0;
    uStack_bc = 0;
    unnamed_function_12534(&uStack_10,&uStack_1c,auStack_48,&uStack_bc);
    puVar2 = (undefined4 *)uStack_bc;
    if ((undefined4 *)uStack_bc != (undefined4 *)0x0) {
      uVar1 = uStack_bc._4_4_;
      puVar5 = (undefined4 *)uStack_bc;
      if (uStack_bc._4_4_ != 0) {
        puVar7 = (undefined4 *)uStack_bc + uStack_bc._4_4_ * 5;
        puVar5 = puVar7;
        if ((uStack_bc & 0x100000000) != 0) {
          puVar5 = puVar7 + -5;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(puVar7[-4]);
          }
        }
        if ((uVar1 & 0x3fffffff) != 1) {
          puVar5 = puVar5 + -9;
          do {
            if (*(uint *)(puVar5[8] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar5[8] + 4) * 4))(puVar5[5]);
            }
            if (*(uint *)(puVar5[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar5[3] + 4) * 4))(*puVar5);
            }
            puVar7 = puVar5 + -1;
            puVar5 = puVar5 + -10;
          } while (puVar7 != puVar2);
        }
        puVar5 = (undefined4 *)uStack_bc;
      }
      uStack_bc = CONCAT44(((int)puVar2 - (int)puVar5) / 0x14,(undefined4 *)uStack_bc);
      unnamed_function_14769(puVar5);
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piStack_2c[2];
      if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar6 = piStack_34[2];
      if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    piVar3 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_70._12_4_;
    if (((int *)auStack_70._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_70._12_4_ + 4), *(int *)(auStack_70._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._12_4_ + 8) * 4))(auStack_70._12_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    uVar4 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (iStack_a8 < 0) {
      unnamed_function_14769((undefined4)uStack_b0);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(uStack_1c);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F12389   WASM index 12389  Address 0x80e2f001 */

void unnamed_function_12389(int param1)

{
  undefined4 param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (*(char *)(param1 + 0x8a) == '\x01') {
    *(undefined1 *)(param1 + 0x8a) = 0;
    unnamed_function_12406(param1 + 0x110,0);
    param1_00 = *(undefined4 *)(param1 + 0x110);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00146d4c,uRam00146d45);
    *(undefined4 *)((int)puStack_c + 7) = uRam00146d4c;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_12402(param1_00,&puStack_c,(uint)*(byte *)(param1 + 0x8a));
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F12390   WASM index 12390  Address 0x80e2f0a0 */

undefined4 unnamed_function_12390(int param1)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_12382(param1 + -0x28);
  return uVar1;
}



/* F12391   WASM index 12391  Address 0x80e2f0ab */

void unnamed_function_12391(int param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12382(param1 + -0x28);
  unnamed_function_14769(param1_00);
  return;
}



/* F12392   WASM index 12392  Address 0x80e2f0ba */

void unnamed_function_12392(int param1)

{
  undefined4 param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (*(char *)(param1 + 0x62) == '\x01') {
    *(undefined1 *)(param1 + 0x62) = 0;
    unnamed_function_12406(param1 + 0xe8,0);
    param1_00 = *(undefined4 *)(param1 + 0xe8);
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00146d4c,uRam00146d45);
    *(undefined4 *)((int)puStack_c + 7) = uRam00146d4c;
    lStack_8 = -0x7fffffeffffffff5;
    unnamed_function_12402(param1_00,&puStack_c,(uint)*(byte *)(param1 + 0x62));
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  return;
}



/* F12393   WASM index 12393  Address 0x80e2f156 */

void unnamed_function_12393(int param1,undefined4 param2)

{
  unnamed_function_12387(param1 + -0x28,param2);
  return;
}



/* F12394   WASM index 12394  Address 0x80e2f163 */

void unnamed_function_12394(int param1,undefined4 param2)

{
  unnamed_function_12388(param1 + -0x28,param2);
  return;
}



/* F12395   WASM index 12395  Address 0x80e2f170 */

undefined4 * unnamed_function_12395(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1d23b8;
  piVar1 = (int *)param1[3];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F12396   WASM index 12396  Address 0x80e2f1d7 */

void unnamed_function_12396(int param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [11];
  char cStack_d5;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b4;
  undefined4 uStack_b0;
  undefined8 *puStack_ac;
  longlong lStack_a8;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined1 auStack_78 [20];
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x8a) == '\x01') {
    unnamed_function_12397();
  }
  else {
    cStack_d5 = 3;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = stack0xffffff24;
    _auStack_e0 = auVar1 << 0x20;
    auStack_e0[2] = uRam00138995;
    auStack_e0._0_2_ = uRam00138993;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar4;
    auStack_38 = (undefined1  [4])(puVar4 + 3);
    unnamed_function_12433(auStack_28,auStack_e0,auStack_50);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    uVar3 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (cStack_d5 < '\0') {
      unnamed_function_14769(auStack_e0._0_4_);
    }
    cStack_d5 = 5;
    auVar1 = _auStack_e0;
    auStack_e0[4] = uRam0012e882;
    auStack_e0._0_4_ = uRam0012e87e;
    stack0xffffff26 = auVar1._6_10_;
    auStack_e0[5] = 0;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar4;
    auStack_38 = (undefined1  [4])(puVar4 + 3);
    unnamed_function_12433(auStack_78,auStack_e0,auStack_50);
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piStack_54[2];
      if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    uVar3 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (cStack_d5 < '\0') {
      unnamed_function_14769(auStack_e0._0_4_);
    }
    puStack_ac = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_ac + 0xf) = 0;
    *puStack_ac = CONCAT17(uRam001354c2,uRam001354bb);
    *(ulonglong *)((int)puStack_ac + 7) = CONCAT71(uRam001354c3,uRam001354c2);
    lStack_a8 = -0x7fffffeffffffff1;
    _auStack_e0 = *(undefined1 (*) [16])(param1 + 0x140);
    uStack_d0 = *(undefined4 *)(param1 + 0x150);
    piStack_cc = *(int **)(param1 + 0x154);
    if (piStack_cc != (int *)0x0) {
      piStack_cc[1] = piStack_cc[1] + 1;
    }
    uStack_c8 = *(undefined4 *)(param1 + 0x158);
    piStack_c4 = *(int **)(param1 + 0x15c);
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_c0 = *(undefined4 *)(param1 + 0x160);
    piStack_bc = *(int **)(param1 + 0x164);
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_b0 = 1;
    puStack_b4 = auStack_e0;
    uStack_e8 = CONCAT44(1,puStack_b4);
    unnamed_function_5755(auStack_50,&uStack_e8);
    unnamed_function_12434(auStack_a0,&puStack_ac,auStack_50);
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar6 = piStack_7c[2];
      if ((iVar6 == 0) || (piStack_7c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piStack_84[2];
      if ((iVar6 == 0) || (piStack_84[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar6 = piStack_8c[2];
      if ((iVar6 == 0) || (piStack_8c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    uVar3 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_cc;
    if ((piStack_cc != (int *)0x0) &&
       (iVar6 = piStack_cc[1], piStack_cc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (lStack_a8 < 0) {
      unnamed_function_14769(puStack_ac);
    }
    puVar5 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar5 + 0xd) = 0;
    *puVar5 = CONCAT35(uRam00135462,uRam0013545d);
    *(ulonglong *)((int)puVar5 + 5) = CONCAT53(uRam00135465,uRam00135462);
    _auStack_e0 = ZEXT812(0x800000100000000d) << 0x20;
    auStack_e0._0_4_ = puVar5;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    auStack_34._0_4_ = puVar4;
    auStack_38 = (undefined1  [4])(puVar4 + 3);
    unnamed_function_11890(auStack_e0,auStack_50);
    uVar3 = auStack_34._8_4_;
    if (((int *)auStack_34._8_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_34._0_4_;
    if (((int *)auStack_34._0_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (cStack_d5 < '\0') {
      unnamed_function_14769(auStack_e0._0_4_);
    }
  }
  return;
}



/* F12397   WASM index 12397  Address 0x80e2fda8 */

void unnamed_function_12397(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined8 uStack_54;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined8 *puStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_30 = CONCAT17(5,(undefined7)uStack_30);
  puStack_34 = puRam0012e87e;
  uStack_30 = CONCAT71((int7)(uStack_30 >> 8),uRam0012e882) & 0xffffffffffff00ff;
  _auStack_48 = ZEXT816(0);
  iStack_58 = 0;
  uStack_54 = SUB168(ZEXT816(0),4);
  piStack_4c = (int *)0x0;
  puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,4);
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar3;
  auStack_48 = (undefined1  [4])(puVar3 + 3);
  unnamed_function_12433(auStack_28,&puStack_34,&puStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar2 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((longlong)uStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xd) = 0;
  *puStack_60 = CONCAT35(uRam0013477a,uRam00134775);
  *(ulonglong *)((int)puStack_60 + 5) = CONCAT53(uRam0013477d,uRam0013477a);
  uStack_5c = 0xd;
  iStack_58 = -0x7ffffff0;
  unnamed_function_9296(&puStack_60);
  if (iStack_58 < 0) {
    unnamed_function_14769(puStack_60);
  }
  puStack_34 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_34 + 0xd) = 0;
  *puStack_34 = CONCAT35(uRam00135462,uRam0013545d);
  *(ulonglong *)((int)puStack_34 + 5) = CONCAT53(uRam00135465,uRam00135462);
  uStack_30 = -0x7fffffeffffffff3;
  _auStack_48 = ZEXT816(0);
  iStack_58 = 0;
  uStack_54 = SUB168(ZEXT816(0),4);
  piStack_4c = (int *)0x0;
  puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,4);
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar3;
  auStack_48 = (undefined1  [4])(puVar3 + 3);
  unnamed_function_11890(&puStack_34,&puStack_60);
  uVar2 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if ((longlong)uStack_30 < 0) {
    unnamed_function_14769(puStack_34);
  }
  return;
}



/* F12398   WASM index 12398  Address 0x80e302b4 */

void unnamed_function_12398(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined8 uStack_54;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(undefined1 *)(param1 + 0x8a) = 1;
  cStack_29 = '\x05';
  uStack_34 = uRam0012e87e;
  uStack_30 = uRam0012e882;
  uStack_2f = 0;
  _auStack_48 = ZEXT816(0);
  iStack_58 = 0;
  uStack_54 = SUB168(ZEXT816(0),4);
  piStack_4c = (int *)0x0;
  puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,4);
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_44._0_4_ = puVar2;
  auStack_48 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_12433(auStack_28,&uStack_34,&puStack_60);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  uVar3 = auStack_44._8_4_;
  if (((int *)auStack_44._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar4 = *(int *)(uVar3 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar1 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  unnamed_function_12406(param1 + 0x110,(uint)*(byte *)(param1 + 0x8a));
  uVar3 = *(undefined4 *)(param1 + 0x110);
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xb) = 0;
  *puStack_60 = CONCAT17((undefined1)uRam00146d4c,uRam00146d45);
  *(undefined4 *)((int)puStack_60 + 7) = uRam00146d4c;
  uStack_5c = 0xb;
  iStack_58 = -0x7ffffff0;
  unnamed_function_12402(uVar3,&puStack_60,(uint)*(byte *)(param1 + 0x8a));
  if (iStack_58 < 0) {
    unnamed_function_14769(puStack_60);
  }
  puStack_60 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_60 + 0xd) = 0;
  *puStack_60 = CONCAT35(uRam0013477a,uRam00134775);
  *(ulonglong *)((int)puStack_60 + 5) = CONCAT53(uRam0013477d,uRam0013477a);
  uStack_5c = 0xd;
  iStack_58 = -0x7ffffff0;
  unnamed_function_9296(&puStack_60);
  if (iStack_58 < 0) {
    unnamed_function_14769(puStack_60);
  }
  return;
}



/* F12399   WASM index 12399  Address 0x80e30669 */

void unnamed_function_12399(undefined4 *param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(byte *)(param1 + 4) != param2) {
    *(char *)(param1 + 4) = (char)param2;
    uStack_2c = 1;
    puStack_30 = auStack_60;
    uVar2 = *(undefined4 *)*param1;
    uStack_68 = CONCAT44(1,puStack_30);
    uStack_48 = 0;
    dStack_50 = (double)(param2 ^ 1);
    uStack_58 = 1;
    auStack_60[0] = 0x14467c;
    _auStack_40 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_68);
    unnamed_function_12909(uVar2,param1 + 1,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}


