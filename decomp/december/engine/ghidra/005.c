
/* F500   WASM index 500  Address 0x80081dcd */

void unnamed_function_500(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x18) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0xc));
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



/* F501   WASM index 501  Address 0x80081e48 */

undefined4 * unnamed_function_501(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  return puVar1;
}



/* F502   WASM index 502  Address 0x80081e87 */

void unnamed_function_502(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  double dStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined8 uStack_278;
  double dStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 uStack_188;
  undefined7 uStack_187;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  double dStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined1 auStack_88 [16];
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined1 auStack_48 [16];
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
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
  unnamed_function_742(&uStack_c,param2);
  unnamed_function_747(&uStack_18,param2);
  uStack_1c = 3;
  uStack_20 = 0x136fb7;
  iVar5 = (int)uStack_4._3_1_;
  iVar4 = iStack_8;
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 == 0) {
    uStack_28 = 0;
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    uStack_30 = 0;
    auStack_48 = ZEXT816(0);
    uStack_1c0 = 0x300136fb7;
    uStack_1e8 = 0;
    auStack_1e0 = ZEXT816(0);
    auStack_1d0 = ZEXT816(0);
    unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
  }
  else {
    if (-1 < iVar5) {
      iStack_50 = uStack_4;
      uStack_58 = CONCAT44(iStack_8,uStack_c);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,uStack_c,iStack_8);
    }
    auStack_48._8_8_ = 0;
    auStack_48._1_7_ = SUB87(auStack_48._0_8_,1);
    auStack_48[0] = 3;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    *puStack_34 = 0x174328;
    *(undefined8 *)(puStack_34 + 1) = 0;
    puStack_34[5] = iStack_50;
    *(undefined8 *)(puStack_34 + 3) = uStack_58;
    uStack_30 = 0;
    uStack_28 = 0;
    puStack_38 = puStack_34 + 3;
    uStack_58 = 0;
    iStack_50 = 0;
    auStack_1b8 = auStack_48;
    uStack_190 = CONCAT44(uStack_1c,uStack_20);
    auStack_1a0 = ZEXT816(0);
    uStack_1a8 = CONCAT44(puStack_34,puStack_38);
    unnamed_function_7016(param1,&uStack_190,auStack_1b8);
    if (iStack_50 < 0) {
      unnamed_function_14769((undefined4)uStack_58);
    }
  }
  uStack_5c = 7;
  uStack_60 = 0x12ef09;
  iVar5 = (int)uStack_10._3_1_;
  iVar4 = iStack_14;
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 == 0) {
    uStack_68 = 0;
    puStack_78 = (undefined4 *)0x0;
    puStack_74 = (undefined4 *)0x0;
    uStack_70 = 0;
    auStack_88 = ZEXT816(0);
    uStack_220 = 0x70012ef09;
    uStack_248 = 0;
    auStack_240 = ZEXT816(0);
    auStack_230 = ZEXT816(0);
    unnamed_function_7016(param1,&uStack_220,&uStack_248);
  }
  else {
    if (-1 < iVar5) {
      iStack_90 = uStack_10;
      uStack_98 = CONCAT44(iStack_14,uStack_18);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_98,uStack_18,iStack_14);
    }
    auStack_88._8_8_ = 0;
    auStack_88._1_7_ = SUB87(auStack_88._0_8_,1);
    auStack_88[0] = 3;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    *puStack_74 = 0x174328;
    *(undefined8 *)(puStack_74 + 1) = 0;
    puStack_74[5] = iStack_90;
    *(undefined8 *)(puStack_74 + 3) = uStack_98;
    uStack_70 = 0;
    uStack_68 = 0;
    puStack_78 = puStack_74 + 3;
    uStack_98 = 0;
    iStack_90 = 0;
    auStack_218 = auStack_88;
    uStack_1f0 = CONCAT44(uStack_5c,uStack_60);
    auStack_200 = ZEXT816(0);
    uStack_208 = CONCAT44(puStack_74,puStack_78);
    unnamed_function_7016(param1,&uStack_1f0,auStack_218);
    if (iStack_90 < 0) {
      unnamed_function_14769((undefined4)uStack_98);
    }
  }
  uStack_9c = 4;
  uStack_a0 = 0x143140;
  uVar2 = unnamed_function_740(param2);
  uStack_c8 = 1;
  uStack_b8 = 0;
  auStack_b0 = ZEXT816(0);
  uStack_268 = 0;
  auStack_260 = ZEXT816(0);
  dStack_270 = (double)uVar2;
  uStack_250 = CONCAT44(uStack_9c,uStack_a0);
  uStack_278 = CONCAT71(uStack_c7,1);
  dStack_c0 = dStack_270;
  unnamed_function_7016(param1,&uStack_250,&uStack_278);
  uStack_cc = 7;
  uStack_d0 = 0x13971a;
  if (*(int *)(param2 + 0x2c) == 0) {
    bVar3 = false;
  }
  else {
    iVar4 = *(int *)(*(int *)(param2 + 0x2c) + 0x28);
    if (iVar4 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = **(double **)(iVar4 + 0xc) <= *(double *)(iVar4 + 0x18);
    }
  }
  uStack_f8 = 1;
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  uStack_298 = 0;
  auStack_290 = ZEXT816(0);
  dStack_2a0 = (double)bVar3;
  uStack_280 = 0x70013971a;
  uStack_2a8 = CONCAT71(uStack_f7,1);
  dStack_f0 = dStack_2a0;
  unnamed_function_7016(param1,&uStack_280,&uStack_2a8);
  dStack_120 = unnamed_function_741(param2);
  uStack_fc = 8;
  uStack_100 = 0x1332e8;
  if (ABS(dStack_120) == INFINITY) {
    uStack_127 = 0;
    dStack_120 = 0.0;
    uStack_128 = 0;
  }
  else {
    uStack_128 = 2;
  }
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_118 = 0;
  uStack_2b0 = 0x8001332e8;
  auStack_2d0._8_8_ = 0;
  auStack_2d0._0_8_ = dStack_120;
  auStack_2c0 = ZEXT816(0);
  uStack_2d8 = CONCAT71(uStack_127,uStack_128);
  unnamed_function_7016(param1,&uStack_2b0,&uStack_2d8);
  uStack_12c = 6;
  uStack_130 = 0x137fa5;
  iVar4 = 2;
  if (*(int *)(param2 + 0x2a4) != 2) {
    iVar4 = 1;
  }
  uStack_158 = 2;
  uStack_148 = 0;
  auStack_140 = ZEXT816(0);
  uStack_2f8 = 0;
  auStack_2f0 = ZEXT816(0);
  dStack_300 = (double)iVar4;
  uStack_2e0 = 0x600137fa5;
  uStack_308 = CONCAT71(uStack_157,2);
  dStack_150 = dStack_300;
  unnamed_function_7016(param1,&uStack_2e0,&uStack_308);
  auStack_170 = ZEXT816(0);
  uStack_188 = 1;
  uStack_15c = 6;
  uStack_160 = 0x147343;
  uStack_178 = 0;
  uStack_318 = 0;
  uStack_328 = 0;
  uStack_320 = 0;
  uStack_330 = 0x3ff0000000000000;
  if (*(int *)(param2 + 0x10) == 0) {
    uStack_330 = 0;
  }
  uStack_338 = CONCAT71(uStack_187,1);
  uStack_310 = 0x600147343;
  uStack_180 = uStack_330;
  unnamed_function_7016(param1,&uStack_310,&uStack_338);
  if (uStack_10._3_1_ < '\0') {
    unnamed_function_14769(uStack_18);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F503   WASM index 503  Address 0x80082689 */

void unnamed_function_503(int *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint param2_00;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar1 = unnamed_function_7011(param2);
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)unnamed_function_7012(param2,param2_00);
      puStack_c = (undefined8 *)0x1c0b90;
      if (*pcVar2 == '\x03') {
        puStack_c = *(undefined8 **)(pcVar2 + 0x10);
      }
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
      ppuStack_10 = &puStack_14;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (*(char *)((int)puStack_c + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,*(undefined4 *)puStack_c,*(undefined4 *)((int)puStack_c + 4));
        }
        else {
          *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(puStack_c + 1);
          *puStack_14 = *puStack_c;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      param1[1] = ((int)puStack_14 - *param1) / 0xc;
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F504   WASM index 504  Address 0x80082785 */

void unnamed_function_504(int *param1,undefined4 param2)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  undefined8 *puVar3;
  int param1_00;
  uint uVar4;
  undefined4 param1_01;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *param1;
  iVar7 = (int)*(char *)(param1_00 + 0x1b);
  iVar2 = *(int *)(param1_00 + 0x14);
  if (-1 < iVar7) {
    iVar2 = iVar7;
  }
  uVar4 = iVar2 + 6;
  if (uVar4 < 0x7fffffef) {
    param1_01 = *(undefined4 *)(param1_00 + 8);
    iVar5 = *(int *)(param1_00 + 0x10);
    if (uVar4 < 0xb) {
      uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
      ppppuVar1 = &pppuStack_1c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = ppppuVar1;
      uStack_18 = uVar4;
    }
    if (iVar2 != 0) {
      if (-1 < iVar7) {
        iVar5 = param1_00 + 0x10;
      }
      memory_copy(0,0,iVar2,iVar5,ppppuVar1);
    }
    puVar6 = (undefined4 *)((int)ppppuVar1 + iVar2);
    *(undefined1 *)((int)puVar6 + 6) = 0;
    *(undefined2 *)(puVar6 + 1) = uRam00166bd8;
    *puVar6 = uRam00166bd4;
    iVar2 = unnamed_function_739(param1_01,&pppuStack_1c);
    if (iVar2 == 0) {
      uStack_8 = 0;
      uStack_10 = 0;
    }
    else {
      iVar7 = (int)*(char *)(param1_00 + 0x1b);
      iVar2 = *(int *)(param1_00 + 0x14);
      if (-1 < iVar7) {
        iVar2 = iVar7;
      }
      uVar4 = iVar2 + 6;
      if (0x7fffffee < uVar4) goto code_r0x80082971;
      iVar5 = *(int *)(param1_00 + 0x10);
      if (uVar4 < 0xb) {
        uStack_8 = CONCAT13((char)uVar4,(undefined3)uStack_8);
        puVar3 = &uStack_10;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar4,puVar3);
      }
      if (iVar2 != 0) {
        if (-1 < iVar7) {
          iVar5 = param1_00 + 0x10;
        }
        memory_copy(0,0,iVar2,iVar5,puVar3);
      }
      puVar6 = (undefined4 *)((int)puVar3 + iVar2);
      *(undefined1 *)((int)puVar6 + 6) = 0;
      *(undefined2 *)(puVar6 + 1) = uRam00166bd8;
      *puVar6 = uRam00166bd4;
    }
    unnamed_function_249(param1_00,&uStack_10);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(pppuStack_1c);
    }
    return;
  }
code_r0x80082971:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F505   WASM index 505  Address 0x80082978 */

void unnamed_function_505(undefined1 *param1,undefined4 param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param3 + 1);
    uStack_10 = *param3;
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F506   WASM index 506  Address 0x80082a20 */

undefined4 * unnamed_function_506(undefined4 *param1)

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
  if (-1 < *(char *)((int)param1 + 0x1b)) {
    puVar1[6] = param1[6];
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 4,param1[4],param1[5]);
  return puVar1;
}



/* F507   WASM index 507  Address 0x80082aba */

void unnamed_function_507(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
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



/* F508   WASM index 508  Address 0x80082b8c */

void unnamed_function_508(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_215(param1,param3);
  return;
}



/* F509   WASM index 509  Address 0x80082b97 */

void unnamed_function_509(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  piVar2 = (int *)param1[2];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x1fffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = piVar2[2] << 1;
  if (uVar7 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar4 = 0x1fffffff;
  if ((uint)piVar2[2] < 0xfffffff) {
    uVar4 = uVar7;
  }
  if (uVar4 < 0x20000000) {
    puVar5 = (undefined4 *)param1[1];
    iVar1 = export::_Znwm(uVar4 << 3);
    puVar6 = (undefined4 *)(iVar1 + iVar3 * 8);
    *puVar6 = *puVar5;
    iVar1 = puVar5[1];
    puVar6[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      iVar3 = piVar2[1];
    }
    iVar8 = iVar3 * 8;
    iVar1 = *piVar2;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,iVar1,puVar6 + iVar3 * -2);
    }
    piVar2[2] = uVar4;
    piVar2[1] = iVar8 + 8 >> 3;
    *piVar2 = (int)(puVar6 + iVar3 * -2);
    if (iVar1 != 0) {
      unnamed_function_14769(iVar1);
    }
    *(undefined4 **)*param1 = puVar6 + 2;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F510   WASM index 510  Address 0x80082c90 */

void unnamed_function_510(int *param1,uint param2,undefined4 *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar6 = param1[2];
  if (uVar6 < param2) {
    if (*param1 != 0) {
      param1[1] = 0;
      unnamed_function_14769(*param1);
      param1[2] = 0;
      param1[0] = 0;
      param1[1] = 0;
      uVar6 = 0;
    }
    if (0x3fffffff < param2) {
code_r0x80082ef2:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar6 << 1;
    if (uVar6 << 1 <= param2) {
      uVar10 = param2;
    }
    uVar11 = 0x3fffffff;
    if (uVar6 < 0x1fffffff) {
      uVar11 = uVar10;
    }
    if (0x3fffffff < uVar11) goto code_r0x80082ef2;
    pauVar5 = (undefined1 (*) [16])export::_Znwm(uVar11 << 2);
    param1[2] = uVar11;
    *param1 = (int)pauVar5;
    uVar8 = *param3;
    uVar6 = param2 * 4 - 4;
    pauVar7 = pauVar5;
    if (0xb < uVar6) {
      uVar10 = (uVar6 >> 2) + 1;
      uVar11 = uVar10 & 0x7ffffffc;
      auVar2._4_4_ = uVar8;
      auVar2._0_4_ = uVar8;
      auVar2._8_4_ = uVar8;
      auVar2._12_4_ = uVar8;
      uVar6 = uVar11;
      do {
        *pauVar7 = auVar2;
        pauVar7 = pauVar7 + 1;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar11 * 4);
      if (uVar11 == uVar10) goto code_r0x80082ee9;
    }
    do {
      *(undefined4 *)*pauVar7 = uVar8;
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
    } while (pauVar7 != (undefined1 (*) [16])(*pauVar5 + param2 * 4));
    goto code_r0x80082ee9;
  }
  pauVar7 = (undefined1 (*) [16])*param1;
  uVar10 = param1[1];
  uVar6 = uVar10;
  if (param2 <= uVar10) {
    uVar6 = param2;
  }
  if (uVar6 != 0) {
    uVar8 = *param3;
    pauVar5 = pauVar7;
    if (3 < uVar6) {
      uVar9 = uVar6 & 0xfffffffc;
      auVar4._4_4_ = uVar8;
      auVar4._0_4_ = uVar8;
      auVar4._8_4_ = uVar8;
      auVar4._12_4_ = uVar8;
      uVar11 = uVar9;
      do {
        *pauVar5 = auVar4;
        pauVar5 = pauVar5 + 1;
        uVar11 = uVar11 - 4;
      } while (uVar11 != 0);
      bVar1 = uVar6 == uVar9;
      uVar6 = uVar6 & 3;
      pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar9 * 4);
      if (bVar1) goto code_r0x80082d41;
    }
    do {
      *(undefined4 *)*pauVar5 = uVar8;
      pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
code_r0x80082d41:
  if (param2 <= uVar10) {
code_r0x80082ee9:
    param1[1] = param2;
    return;
  }
  uVar8 = *param3;
  pauVar5 = (undefined1 (*) [16])(*pauVar7 + uVar10 * 4);
  uVar6 = (param2 - uVar10) - 1 & 0x3fffffff;
  pauVar7 = pauVar5;
  if (2 < uVar6) {
    uVar6 = uVar6 + 1;
    uVar9 = uVar6 & 0x7ffffffc;
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = uVar8;
    auVar3._8_4_ = uVar8;
    auVar3._12_4_ = uVar8;
    uVar11 = uVar9;
    do {
      *pauVar7 = auVar3;
      pauVar7 = pauVar7 + 1;
      uVar11 = uVar11 - 4;
    } while (uVar11 != 0);
    pauVar7 = (undefined1 (*) [16])(*pauVar5 + uVar9 * 4);
    if (uVar9 == uVar6) goto code_r0x80082ddf;
  }
  do {
    *(undefined4 *)*pauVar7 = uVar8;
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
  } while (pauVar7 != (undefined1 (*) [16])((int)pauVar5 + (param2 - uVar10) * 4));
code_r0x80082ddf:
  param1[1] = (int)(param2 << 2) >> 2;
  return;
}



/* F511   WASM index 511  Address 0x80082ef9 */

void unnamed_function_511(undefined4 *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *puVar7;
  undefined4 *param1_00;
  byte bVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 *****pppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 *****pppppuStack_20;
  uint uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar5 = (undefined4 *)export::_Znwm(0x68);
  *puVar5 = 0x17430c;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar9 = puVar5 + 4;
  memory_fill(0,0x58,0,puVar9);
  param1[1] = puVar5;
  *param1 = puVar9;
  uVar16 = (uint)*(char *)((int)param3 + 0xb);
  piVar14 = (int *)*param3;
  if (-1 < (int)uVar16) {
    piVar14 = param3;
  }
  uVar10 = param3[1];
  if (-1 < (int)uVar16) {
    uVar10 = uVar16;
  }
  if (uVar10 == 4) {
    bVar8 = 1;
    if (*piVar14 == 0x776f6c67) goto code_r0x800830fb;
    piVar14 = (int *)*param3;
    if (-1 < (int)uVar16) {
      piVar14 = param3;
    }
    if (*piVar14 == 0x72616577) goto code_r0x800830fb;
code_r0x80082fae:
    piVar12 = piVar14;
    piVar11 = piVar14 + 1;
    while (piVar11 != (int *)((int)piVar14 + 3)) {
      for (; piVar11 = (int *)((int)piVar12 + 3), *(char *)piVar11 == '-';
          piVar12 = (int *)((int)piVar12 + -1)) {
        if (((*(char *)((int)piVar12 + 2) == 'e') && (*(char *)((int)piVar12 + 1) == 'u')) &&
           ((char)*piVar12 == 'c')) {
          if ((piVar12 == piVar14 + 1) || (bVar8 = 1, piVar12 != piVar14)) goto code_r0x80083034;
          goto code_r0x800830fb;
        }
        if (piVar11 == (int *)((int)piVar14 + 3)) goto code_r0x80083034;
      }
      piVar12 = (int *)((int)piVar12 + -1);
    }
code_r0x80083034:
    bVar1 = 4 < uVar10;
    if (bVar1) {
      uVar10 = 5;
    }
    piVar12 = (int *)((int)piVar14 + uVar10);
    bVar4 = false;
    if (bVar1) {
      piVar11 = piVar12;
      do {
        piVar13 = (int *)((int)piVar11 + -5);
        while (piVar11 = piVar13 + 1, (char)*piVar11 != '-') {
          piVar13 = (int *)((int)piVar13 + -1);
          if (piVar11 == piVar14 + 1) goto code_r0x800830f0;
        }
        if (((*(char *)((int)piVar13 + 3) == 'a') && (*(char *)((int)piVar13 + 2) == 'r')) &&
           ((*(char *)((int)piVar13 + 1) == 'u' && ((char)*piVar13 == 'a')))) {
          bVar4 = piVar12 != piVar13;
          piVar12 = piVar13;
          break;
        }
      } while (piVar11 != piVar14 + 1);
    }
  }
  else {
    if (3 < uVar10) goto code_r0x80082fae;
    bVar4 = false;
    piVar12 = (int *)(uVar10 + (int)piVar14);
  }
code_r0x800830f0:
  bVar8 = bVar4 & piVar12 == piVar14;
code_r0x800830fb:
  iVar15 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar15) {
    iVar3 = iVar15;
  }
  uVar16 = iVar3 + 9;
  if (0x7fffffee < uVar16) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar14 = (int *)*param3;
  if (uVar16 < 0xb) {
    uStack_24 = CONCAT13((char)uVar16,(undefined3)uStack_24);
    ppppppuVar6 = &pppppuStack_2c;
  }
  else {
    ppppppuVar6 = (undefined8 ******)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_24 = (uVar16 & 0x7ffffff0) + 0x80000010;
    pppppuStack_2c = (undefined8 *****)ppppppuVar6;
    uStack_28 = uVar16;
  }
  *(undefined1 *)(ppppppuVar6 + 2) = uRam00167463;
  *(undefined8 *)ppppppuVar6 = uRam0016745b;
  if (iVar3 != 0) {
    if (-1 < iVar15) {
      piVar14 = param3;
    }
    memory_copy(0,0,iVar3,piVar14,(int)ppppppuVar6 + 9);
  }
  *(undefined1 *)((int)ppppppuVar6 + 9 + iVar3) = 0;
  pppppuStack_20 = pppppuStack_2c;
  uStack_1c = uStack_28;
  if (-1 < uStack_24._3_1_) {
    pppppuStack_20 = (undefined8 *****)&pppppuStack_2c;
    uStack_1c = (int)uStack_24._3_1_;
  }
  uStack_58 = CONCAT44(uStack_1c,pppppuStack_20);
  unnamed_function_7004(&pcStack_18,5,&uStack_58,0,0);
  puVar5[1] = puVar5[1] + 1;
  iStack_34 = 0x174e50;
  uStack_38 = 0x13c;
  puStack_40 = (undefined4 *)export::_Znwm(0xc);
  pcVar2 = pcStack_18;
  *(byte *)(puStack_40 + 2) = bVar8;
  puStack_40[1] = puVar5;
  *puStack_40 = puVar9;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_512(&puStack_40,pcStack_18 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_40);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar7 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar7 + 1) = uStack_38;
      *(int *)((int)puVar7 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcVar2 + 0x1c) = (int)puVar7 - *(int *)(pcVar2 + 0x18) >> 4;
  }
  puVar5[1] = puVar5[1] + 1;
  iVar3 = 0x174e60;
  iStack_44 = 0x174e60;
  uStack_48 = 0x13d;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar5;
  *param1_00 = puVar9;
  puStack_50 = param1_00;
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
      unnamed_function_244(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_50);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x174e60;
      *puVar7 = CONCAT44(uStack_4c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0x13d;
      iStack_44 = 0x1743cc;
      uStack_48 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar7 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar3 = iStack_44;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_50);
  }
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
  }
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piStack_14[2];
    if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if (uStack_24 < 0) {
    unnamed_function_14769(pppppuStack_2c);
  }
  return;
}



/* F512   WASM index 512  Address 0x800834bf */

void unnamed_function_512(int *param1,int *param2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar6 = *param1;
  uVar4 = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  if ((undefined8 *)*param2 == (undefined8 *)0x0) {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uStack_10._4_4_ = 0;
  }
  else {
    uStack_70 = *(undefined8 *)*param2;
    uStack_40 = uStack_70;
    unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
    uVar4 = uStack_8 >> 0x18;
  }
  bVar1 = -1 < (char)uVar4;
  uVar7 = uStack_10._4_4_;
  if (bVar1) {
    uVar7 = uVar4;
  }
  if (uVar7 != 0) {
    if (bVar1) {
      auStack_68._8_4_ = uStack_8;
      auStack_68._0_8_ = uStack_10;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_68,(undefined4)uStack_10,uStack_10._4_4_);
    }
    unnamed_function_244(iVar6,auStack_68);
    if (auStack_68[0xb] < '\0') {
      unnamed_function_14769(auStack_68._0_4_);
    }
    goto code_r0x80083841;
  }
  if (*(char *)(iVar6 + 8) == '\x01') {
    if (auStack_38[0] == '\x05') {
      uStack_a4 = 4;
      uStack_a8 = 0x1482bc;
      uStack_b0 = 0x4001482bc;
      iVar5 = unnamed_function_7015(auStack_38,&uStack_b0);
      if (iVar5 == 0) {
        uStack_a4 = 3;
        uStack_a8 = 0x1414e5;
        uStack_b8 = 0x3001414e5;
        iVar5 = unnamed_function_7015(auStack_38,&uStack_b8);
        if (iVar5 == 0) {
          uStack_a4 = 4;
          uStack_a8 = 0x1381c3;
          uStack_c0 = 0x4001381c3;
          iVar5 = unnamed_function_7015(auStack_38,&uStack_c0);
          if (iVar5 == 0) {
            uStack_a4 = 6;
            uStack_a8 = 0x135196;
            uStack_c8 = 0x600135196;
            iVar5 = unnamed_function_7015(auStack_38,&uStack_c8);
            if (iVar5 == 0) {
              uStack_a4 = 6;
              uStack_a8 = 0x13fc13;
              uStack_d0 = 0x60013fc13;
              iVar5 = unnamed_function_7015(auStack_38,&uStack_d0);
              if (iVar5 == 0) {
                uStack_a4 = 6;
                uStack_a8 = 0x135d12;
                uStack_d8 = 0x600135d12;
                iVar5 = unnamed_function_7015(auStack_38,&uStack_d8);
                if (iVar5 == 0) {
                  unnamed_function_1853(auStack_68,auStack_38);
                  goto code_r0x80083812;
                }
              }
            }
          }
        }
      }
    }
    auStack_68 = auStack_38;
    uStack_58 = auStack_28._0_4_;
    iStack_54 = auStack_28._4_4_;
    if (auStack_28._4_4_ != 0) {
      *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
    }
    uStack_50 = uStack_20;
    iStack_4c = (int)piStack_1c;
    if (piStack_1c != (int *)0x0) {
      *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
    }
    uStack_48 = (undefined4)uStack_18;
    iStack_44 = (int)uStack_18._4_4_;
    if (uStack_18._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
    }
  }
  else {
    auStack_68 = auStack_38;
    uStack_58 = auStack_28._0_4_;
    iStack_54 = auStack_28._4_4_;
    if (auStack_28._4_4_ != 0) {
      *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
    }
    uStack_50 = uStack_20;
    iStack_4c = (int)piStack_1c;
    if (piStack_1c != (int *)0x0) {
      *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
    }
    uStack_48 = (undefined4)uStack_18;
    iStack_44 = (int)uStack_18._4_4_;
    if (uStack_18._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
    }
  }
code_r0x80083812:
  uStack_78 = CONCAT44(iStack_44,uStack_48);
  auStack_88._4_4_ = iStack_54;
  auStack_88._0_4_ = uStack_58;
  auStack_88._8_4_ = uStack_50;
  auStack_88._12_4_ = iStack_4c;
  auStack_98 = auStack_68;
  unnamed_function_178(iVar6,auStack_98);
code_r0x80083841:
  piVar3 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F513   WASM index 513  Address 0x80083966 */

undefined4 * unnamed_function_513(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xc);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  return puVar1;
}



/* F514   WASM index 514  Address 0x800839a5 */

void unnamed_function_514(undefined1 (*param1) [16],undefined4 param2,undefined1 (*param3) [16])

{
  int iVar1;
  
  *param1 = *param3;
  *(undefined4 *)param1[1] = *(undefined4 *)param3[1];
  iVar1 = *(int *)(param3[1] + 4);
  *(int *)(param1[1] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param3[1] + 8);
  iVar1 = *(int *)(param3[1] + 0xc);
  *(int *)(param1[1] + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)param3[2];
  iVar1 = *(int *)(param3[2] + 4);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F515   WASM index 515  Address 0x80083a2d */

void unnamed_function_515(undefined1 *param1,undefined4 *param2,undefined4 *param3)

{
  undefined8 uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  int iVar13;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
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
  undefined8 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar2 = uRam001dd184;
  uRam001dd184 = uRam001dd184 + 1;
  piVar3 = (int *)export::_Znwm(0x50);
  piVar3[1] = 1;
  piVar3[2] = 0;
  *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0x10) = ZEXT816(0);
  *piVar3 = 0x174e98;
  uVar6 = param3[2];
  uVar7 = *param3;
  uVar8 = param3[1];
  puVar9 = (uint *)param3[3];
  if (*puVar9 != 0) {
    uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar7);
  }
  iStack_4 = 0x174eac;
  uStack_8 = 0x13e;
  puStack_10 = (undefined4 *)export::_Znwm(0x1c);
  puStack_10[4] = uVar8;
  puStack_10[3] = uVar7;
  puStack_10[2] = uVar2;
  puStack_10[1] = piVar3;
  *puStack_10 = piVar3 + 4;
  puStack_10[6] = puVar9;
  puStack_10[5] = uVar6;
  uVar10 = puVar9[1];
  pcVar11 = (char *)*param2;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      unnamed_function_496(&puStack_10,pcVar11 + 8);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x40) == *(int *)(pcVar11 + 0x44)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x3c,&puStack_10);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x3c) + *(int *)(pcVar11 + 0x40) * 0x10);
      *puVar4 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar4 + 1) = uStack_8;
      *(int *)((int)puVar4 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x40) = (int)puVar4 - *(int *)(pcVar11 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  puVar12 = (uint *)0x1743cc;
  if (uVar10 == 0) {
    puVar12 = puVar9;
  }
  if (puVar12[1] != 0) {
    (**(code **)((ulonglong)puVar12[1] * 4))(uVar7);
  }
  piVar3[1] = piVar3[1] + 1;
  iStack_14 = 0x174ebc;
  uStack_18 = 0x13f;
  puStack_20 = (undefined4 *)export::_Znwm(0xc);
  puStack_20[2] = uVar2;
  puStack_20[1] = piVar3;
  *puStack_20 = piVar3 + 4;
  pcVar11 = (char *)*param2;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\x01') {
      unnamed_function_497(&puStack_20,pcVar11 + 0x30);
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x4c) == *(int *)(pcVar11 + 0x50)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar11 + 0x48,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar11 + 0x48) + *(int *)(pcVar11 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x174ebc;
      *puVar4 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar4 + 1) = 0x13f;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar11 + 0x4c) = (int)puVar4 - *(int *)(pcVar11 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 *)(piVar3 + 4) = 1;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  uStack_24 = 3;
  uStack_28 = 0x1384fa;
  uStack_50 = 2;
  uStack_40 = 0;
  dStack_148 = (double)uVar2;
  auStack_38 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x3001384fa;
  uStack_150 = CONCAT71(uStack_4f,2);
  dStack_48 = dStack_148;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  if (*(char *)((int)piVar3 + 0x11) == '\x01') {
    uStack_54 = 4;
    uStack_58 = 0x143140;
    uStack_80 = 1;
    uStack_70 = 0;
    uStack_78 = 0x3ff0000000000000;
    auStack_68 = ZEXT816(0);
    uStack_178 = 0x3ff0000000000000;
    uStack_170 = 0;
    auStack_168 = ZEXT816(0);
    uStack_158 = 0x400143140;
    uStack_180 = CONCAT71(uStack_7f,1);
    unnamed_function_7016(param1,&uStack_158,&uStack_180);
    auStack_98 = ZEXT816(0);
    uStack_b0 = 1;
    uStack_84 = 2;
    uStack_88 = 0x13c8de;
    uStack_a0 = 0;
    uStack_190 = 0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    dStack_1a8 = (double)*(byte *)((int)piVar3 + 0x12);
    uStack_1b0 = CONCAT71(uStack_af,1);
    uStack_188 = 0x20013c8de;
    dStack_a8 = dStack_1a8;
    unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
    if (*(char *)((int)piVar3 + 0x12) == '\x01') {
      uStack_b4 = 5;
      uStack_b8 = 0x14147f;
      uStack_e0 = SUB168(*(undefined1 (*) [16])(piVar3 + 6),0);
      uStack_d8 = SUB168(*(undefined1 (*) [16])(piVar3 + 6),8);
      iStack_d0 = piVar3[10];
      iStack_cc = piVar3[0xb];
      if (iStack_cc != 0) {
        *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
      }
      iStack_c8 = piVar3[0xc];
      iStack_c4 = piVar3[0xd];
      uVar1 = *(undefined8 *)(piVar3 + 0xc);
      if (iStack_c4 != 0) {
        *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
      }
      iStack_c0 = piVar3[0xe];
      iStack_bc = piVar3[0xf];
      if (iStack_bc != 0) {
        *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
      }
      uStack_1e8 = 0x50014147f;
      uStack_210 = uStack_e0;
      auStack_208._8_4_ = iStack_d0;
      auStack_208._0_8_ = uStack_d8;
      auStack_208._12_4_ = iStack_cc;
      auStack_1f8._8_4_ = iStack_c0;
      auStack_1f8._0_8_ = uVar1;
      auStack_1f8._12_4_ = iStack_bc;
      unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
    }
    else {
      uStack_e4 = 5;
      uStack_e8 = 0x137202;
      if (*(char *)((int)piVar3 + 0x4b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_120,piVar3[0x10],piVar3[0x11]);
      }
      else {
        iStack_118 = piVar3[0x12];
        uStack_120 = *(undefined8 *)(piVar3 + 0x10);
      }
      uStack_108 = 0;
      uStack_110 = 3;
      puStack_fc = (undefined4 *)export::_Znwm(0x18);
      *puStack_fc = 0x174328;
      *(undefined8 *)(puStack_fc + 1) = 0;
      puStack_fc[5] = iStack_118;
      *(undefined8 *)(puStack_fc + 3) = uStack_120;
      auStack_1c8 = ZEXT816(0);
      puStack_100 = puStack_fc + 3;
      uStack_120 = 0;
      iStack_118 = 0;
      auStack_1e0._1_7_ = uStack_10f;
      auStack_1e0[0] = uStack_110;
      auStack_1e0._8_8_ = uStack_108;
      uStack_1b8 = CONCAT44(uStack_e4,uStack_e8);
      uStack_1d0 = CONCAT44(puStack_fc,puStack_100);
      auStack_f8 = auStack_1c8;
      unnamed_function_7016(param1,&uStack_1b8,auStack_1e0);
      if (iStack_118 < 0) {
        unnamed_function_14769((undefined4)uStack_120);
      }
    }
  }
  iVar13 = piVar3[1];
  piVar3[1] = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar13 = piVar3[2];
    if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F516   WASM index 516  Address 0x800841e7 */

void unnamed_function_516(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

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
            goto code_r0x80084482;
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
  piVar1 = (int *)export::_Znwm(0x14);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x800843e5;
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
code_r0x800843a9:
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
    if (uVar9 < uVar4) goto code_r0x800843a9;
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
code_r0x800843e5:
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
code_r0x80084482:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F517   WASM index 517  Address 0x8008448f */

void unnamed_function_517(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F518   WASM index 518  Address 0x80084594 */

void unnamed_function_518(int *param1,uint *param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int aiStack_c [2];
  char cStack_4;
  
  uVar1 = param1[1];
  if ((uVar1 != 0) && (param1[3] != 0)) {
    uVar3 = *param2;
    uVar4 = uVar3 & uVar1 - 1;
    uVar7 = popcnt(uVar1);
    if ((1 < uVar7) && (uVar4 = uVar3, uVar1 <= uVar3)) {
      uVar4 = uVar3 % uVar1;
    }
    piVar2 = *(int **)(*param1 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            unnamed_function_170(aiStack_c,param1,piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 == 0) {
              return;
            }
            if (((cStack_4 == '\x01') &&
                (piVar2 = *(int **)(param1_00 + 0x10), piVar2 != (int *)0x0)) &&
               (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
              iVar6 = piVar2[2];
              if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
              }
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}



/* F519   WASM index 519  Address 0x800846ea */

void unnamed_function_519(undefined4 param1)

{
  if (iRam001dd194 < 0) {
    unnamed_function_14769(uRam001dd18c);
  }
  return;
}



/* F520   WASM index 520  Address 0x8008470f */

void unnamed_function_520(undefined4 param1)

{
  if (iRam001df558 != 0) {
    uRam001df55c = 0;
    unnamed_function_14769(iRam001df558);
  }
  return;
}



/* F521   WASM index 521  Address 0x80084737 */

void unnamed_function_521(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1df568;
  unnamed_function_522(&uStack_4,uRam001df56c);
  return;
}



/* F522   WASM index 522  Address 0x8008476a */

void unnamed_function_522(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_522(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F523   WASM index 523  Address 0x800847a8 */

void unnamed_function_523(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F524   WASM index 524  Address 0x80084803 */

undefined4 * unnamed_function_524(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0xd];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xb];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[9];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F525   WASM index 525  Address 0x800849cc */

void unnamed_function_525(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_525(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F526   WASM index 526  Address 0x80084a0b */

void unnamed_function_526(undefined4 *param1)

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
      iVar3 = piVar1[1] << 4;
      do {
        piVar4 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar3 + iVar2 + -0xc);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      iVar3 = *piVar1;
      iVar5 = *(int *)*param1;
    }
    piVar1[1] = iVar2 - iVar3 >> 4;
    unnamed_function_14769(iVar5);
  }
  return;
}



/* F527   WASM index 527  Address 0x80084b25 */

void unnamed_function_527(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    iVar4 = iVar2;
    if (piVar1[1] != 0) {
      iVar3 = piVar1[1] * 0x14;
      do {
        iVar4 = iVar3 + iVar2;
        piVar5 = *(int **)(iVar4 + -4);
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        if (*(char *)(iVar4 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0x14));
        }
        iVar3 = iVar3 + -0x14;
      } while (iVar3 != 0);
      iVar3 = *piVar1;
      iVar4 = *(int *)*param1;
    }
    piVar1[1] = (iVar2 - iVar3) / 0x14;
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F528   WASM index 528  Address 0x80084c09 */

void unnamed_function_528(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param1[3];
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (param1[4] != 0) {
      iVar2 = param1[4] << 3;
      do {
        piVar3 = *(int **)(iVar2 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar4 = piVar3[2];
          if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
      iVar2 = param1[3];
    }
    param1[4] = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F529   WASM index 529  Address 0x80084ccd */

/* WARNING: Removing unreachable block (ram,0x800852e7) */

void unnamed_function_529(int param1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 param1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined1 *)(param1 + 0x2fc) = 0;
  piVar4 = *(int **)(param1 + 0x348);
  *(undefined8 *)(param1 + 0x344) = 0;
  *(int *)(param1 + 0x300) = *(int *)(param1 + 0x300) + 1;
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = *(int **)(param1 + 0x2f8);
  *(undefined8 *)(param1 + 0x2f4) = 0;
  if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (*(int *)(param1 + 0x10) != 0) {
    unnamed_function_530(param1,0);
    unnamed_function_1512(param1);
    param1_00 = *(undefined4 *)(param1 + 8);
    uStack_10 = *(undefined4 *)(param1 + 0x10);
    piStack_c = *(int **)(param1 + 0x14);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    unnamed_function_6808(param1_00,&uStack_10);
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iStack_4 = 0x175364;
    uStack_8 = 0x16a;
    unnamed_function_6816(*(undefined4 *)(param1 + 0x10),&uStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
    }
    piVar4 = *(int **)(param1 + 0x14);
    *(undefined8 *)(param1 + 0x10) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x1c);
    *(undefined8 *)(param1 + 0x18) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    unnamed_function_1150(param1 + 0x1a0);
    *(undefined1 *)(param1 + 0x2d4) = 0;
    unnamed_function_532(param1 + 0x2d8);
    piVar4 = *(int **)(param1 + 0x30);
    *(undefined8 *)(param1 + 0x2c) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x38);
    *(undefined8 *)(param1 + 0x34) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x40c);
    *(undefined8 *)(param1 + 0x408) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x40);
    *(undefined8 *)(param1 + 0x3c) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x48);
    *(undefined8 *)(param1 + 0x44) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(param1 + 0x68) = 0;
    *(undefined1 *)(param1 + 0x4c) = 0;
    iVar5 = *(int *)(param1 + 0x6c);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0x70) != 0) {
      iVar6 = *(int *)(param1 + 0x70) * 0xc;
      do {
        if (*(char *)(iVar6 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar5 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x6c);
    }
    *(int *)(param1 + 0x70) = (iVar5 - iVar6) / 0xc;
    iVar6 = *(int *)(param1 + 0x78);
    iVar5 = iVar6;
    if (*(int *)(param1 + 0x7c) != 0) {
      iVar5 = *(int *)(param1 + 0x7c) << 3;
      do {
        piVar4 = *(int **)(iVar5 + iVar6 + -4);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x78);
    }
    *(uint *)(param1 + 0x7c) = CONCAT22((short)(iVar6 - iVar5 >> 0x13),(short)(iVar6 - iVar5 >> 3));
    iVar6 = *(int *)(param1 + 0x84);
    iVar5 = iVar6;
    if (*(int *)(param1 + 0x88) != 0) {
      iVar5 = *(int *)(param1 + 0x88) * 0x18;
      do {
        unnamed_function_528(iVar5 + iVar6 + -0x18);
        iVar5 = iVar5 + -0x18;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x84);
    }
    *(int *)(param1 + 0x88) = (iVar6 - iVar5) / 0x18;
    iVar5 = *(int *)(param1 + 0x338);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0x33c) != 0) {
      iVar6 = *(int *)(param1 + 0x33c) * 400 + iVar5;
      do {
        iVar6 = iVar6 + -400;
        iVar8 = unnamed_function_524(iVar6);
      } while (iVar8 != iVar5);
      iVar6 = *(int *)(param1 + 0x338);
    }
    *(int *)(param1 + 0x33c) = (iVar5 - iVar6) / 400;
    if (*(int *)(param1 + 0x328) != 0) {
      piVar4 = (int *)*(int *)(param1 + 0x324);
      while (piVar4 != (int *)0x0) {
        iVar6 = *piVar4;
        unnamed_function_14769(piVar4);
        piVar4 = (int *)iVar6;
      }
      *(undefined4 *)(param1 + 0x324) = 0;
      if ((*(int *)(param1 + 800) != 0) && (iVar6 = *(int *)(param1 + 800) << 2, iVar6 != 0)) {
        memory_fill(0,iVar6,0,*(undefined4 *)(param1 + 0x31c));
      }
      *(undefined4 *)(param1 + 0x328) = 0;
    }
    puVar2 = (undefined4 *)export::_Znwm(0x20);
    *puVar2 = 0x175350;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT216(0);
    puVar2[7] = 0x3f800000;
    *(undefined4 **)(param1 + 0x330) = puVar2 + 3;
    piVar4 = *(int **)(param1 + 0x334);
    *(undefined4 **)(param1 + 0x334) = puVar2;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = *(int *)(param1 + 0x90);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0x94) != 0) {
      iVar6 = *(int *)(param1 + 0x94) * 0x14;
      do {
        iVar8 = iVar6 + iVar5;
        piVar4 = *(int **)(iVar8 + -4);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar7 = piVar4[2];
          if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        if (*(char *)(iVar8 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar8 + -0x14));
        }
        iVar6 = iVar6 + -0x14;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x90);
    }
    *(int *)(param1 + 0x94) = (iVar5 - iVar6) / 0x14;
    iVar5 = *(int *)(param1 + 0x9c);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0xa0) != 0) {
      iVar6 = *(int *)(param1 + 0xa0) << 4;
      do {
        piVar4 = *(int **)(iVar6 + iVar5 + -4);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar6 + iVar5 + -0xc);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar6 = iVar6 + -0x10;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x9c);
    }
    *(uint *)(param1 + 0xa0) = CONCAT22((short)(iVar5 - iVar6 >> 0x14),(short)(iVar5 - iVar6 >> 4));
    iVar5 = *(int *)(param1 + 0xa8);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0xac) != 0) {
      iVar6 = *(int *)(param1 + 0xac) << 4;
      do {
        piVar4 = *(int **)(iVar6 + iVar5 + -4);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar6 + iVar5 + -0xc);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar6 = iVar6 + -0x10;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0xa8);
    }
    piVar4 = *(int **)(param1 + 0xb8);
    *(undefined8 *)(param1 + 0xb4) = 0;
    *(uint *)(param1 + 0xac) = CONCAT22((short)(iVar5 - iVar6 >> 0x14),(short)(iVar5 - iVar6 >> 4));
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0xc0);
    *(undefined8 *)(param1 + 0xbc) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar5 = *(int *)(param1 + 0xc4);
    iVar6 = iVar5;
    if (*(int *)(param1 + 200) != 0) {
      iVar6 = *(int *)(param1 + 200) << 4;
      do {
        piVar4 = *(int **)(iVar6 + iVar5 + -4);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = *(int **)(iVar6 + iVar5 + -0xc);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar6 = iVar6 + -0x10;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0xc4);
    }
    *(uint *)(param1 + 200) = CONCAT22((short)(iVar5 - iVar6 >> 0x14),(short)(iVar5 - iVar6 >> 4));
    iVar6 = *(int *)(param1 + 0xd0);
    iVar5 = iVar6;
    if (*(int *)(param1 + 0xd4) != 0) {
      iVar5 = *(int *)(param1 + 0xd4) << 3;
      do {
        piVar4 = *(int **)(iVar5 + iVar6 + -4);
        if ((piVar4 != (int *)0x0) && (iVar8 = piVar4[1], piVar4[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar8 = piVar4[2];
          if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0xd0);
    }
    *(uint *)(param1 + 0xd4) = CONCAT22((short)(iVar6 - iVar5 >> 0x13),(short)(iVar6 - iVar5 >> 3));
    if (cRam001df564 == '\0') {
      unnamed_function_14685(0x168);
      cRam001df564 = '\x01';
    }
    iVar5 = iRam001df55c;
    iVar6 = iRam001df558;
    piVar3 = (int *)unnamed_function_14748(iRam001df558,param1,iRam001df55c);
    piVar4 = (int *)(iVar6 + iVar5 * 4);
    if (piVar3 == (int *)0x0) {
      piVar3 = piVar4;
    }
    piVar1 = piVar3;
    if (piVar3 != piVar4) {
      while (piVar1 = piVar1 + 1, piVar1 != piVar4) {
        if (param1 != *piVar1) {
          *piVar3 = *piVar1;
          piVar3 = piVar3 + 1;
        }
      }
    }
    if ((int *)(iRam001df558 + iRam001df55c * 4) != piVar3) {
      iRam001df55c = CONCAT22((short)((int)piVar3 - iRam001df558 >> 0x12),
                              (short)((int)piVar3 - iRam001df558 >> 2));
    }
    iVar5 = *(int *)(param1 + 0xdc);
    iVar6 = iVar5;
    if (*(int *)(param1 + 0xe0) != 0) {
      iVar6 = *(int *)(param1 + 0xe0) << 4;
      do {
        if (*(char *)(iVar6 + iVar5 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar5 + -0x10));
        }
        iVar6 = iVar6 + -0x10;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0xdc);
    }
    piVar4 = *(int **)(param1 + 0xec);
    *(undefined8 *)(param1 + 0xe8) = 0;
    *(uint *)(param1 + 0xe0) = CONCAT22((short)(iVar5 - iVar6 >> 0x14),(short)(iVar5 - iVar6 >> 4));
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x2f0);
    *(undefined8 *)(param1 + 0x2ec) = 0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(param1 + 0x308) = 0;
    *(undefined2 *)(param1 + 0x310) = 0;
    *(int *)(param1 + 0x30c) = *(int *)(param1 + 0x30c) + 1;
  }
  return;
}



/* F530   WASM index 530  Address 0x80085ac5 */

void unnamed_function_530(int param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *apuStack_4c [2];
  char cStack_44;
  undefined1 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(int *)(param1 + 0x400) != 0) {
    piVar5 = (int *)(param1 + 0x3f4);
    iStack_4 = param1;
    if (param2 == (int *)0x0) {
      if (*(int *)(param1 + 0x10) != 0) {
        uStack_20._0_4_ = 0x16d;
        uStack_20._4_4_ = 0x175bb0;
        auStack_28._0_4_ = param1;
        unnamed_function_6816(*(int *)(param1 + 0x10),auStack_28);
        if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(auStack_28._0_4_);
        }
      }
      if (*(int *)(param1 + 0x2ec) != 0) {
        uStack_20._0_4_ = 0x16d;
        uStack_20._4_4_ = 0x175bb0;
        auStack_28._0_4_ = iStack_4;
        unnamed_function_6816(*(int *)(param1 + 0x2ec),auStack_28);
        if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(auStack_28._0_4_);
        }
      }
      if (*(int *)(param1 + 0x3ec) != 0) {
        piVar8 = (int *)*(int *)(param1 + 1000);
        while (piVar8 != (int *)0x0) {
          iVar10 = *piVar8;
          piVar9 = (int *)piVar8[4];
          if ((piVar9 != (int *)0x0) && (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar14 = piVar9[2];
            if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          unnamed_function_14769(piVar8);
          piVar8 = (int *)iVar10;
        }
        *(undefined4 *)(param1 + 1000) = 0;
        if ((*(int *)(param1 + 0x3e4) != 0) && (iVar10 = *(int *)(param1 + 0x3e4) << 2, iVar10 != 0)
           ) {
          memory_fill(0,iVar10,0,*(undefined4 *)(param1 + 0x3e0));
        }
        *(undefined4 *)(param1 + 0x3ec) = 0;
      }
      if (*(int *)(param1 + 0x400) != 0) {
        piVar8 = (int *)*(int *)(param1 + 0x3fc);
        while (piVar8 != (int *)0x0) {
          iVar10 = *piVar8;
          piVar9 = (int *)piVar8[4];
          if ((piVar9 != (int *)0x0) && (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar14 = piVar9[2];
            if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          unnamed_function_14769(piVar8);
          piVar8 = (int *)iVar10;
        }
        *(undefined4 *)(param1 + 0x3fc) = 0;
        if ((*(int *)(param1 + 0x3f8) != 0) && (iVar10 = *(int *)(param1 + 0x3f8) << 2, iVar10 != 0)
           ) {
          memory_fill(0,iVar10,0,*piVar5);
        }
        *(undefined4 *)(param1 + 0x400) = 0;
      }
    }
    else {
      uStack_8 = 0;
      uStack_10 = 0;
      if (param2[1] != 0) {
        iVar10 = param2[1] << 3;
        piVar8 = (int *)*param2;
        do {
          if (*piVar8 != 0) {
            uStack_20._0_4_ = 0x16b;
            uStack_20._4_4_ = 0x175b90;
            auStack_28._4_4_ = &uStack_10;
            auStack_28._0_4_ = &iStack_4;
            unnamed_function_6816(*piVar8,auStack_28);
            if (*(uint *)(uStack_20._4_4_ + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(uStack_20._4_4_ + 4) * 4))(auStack_28._0_4_);
            }
          }
          piVar8 = piVar8 + 2;
          iVar10 = iVar10 + -8;
        } while (iVar10 != 0);
      }
      _auStack_28 = ZEXT816(0);
      uStack_18 = 0x3f800000;
      if (*(int *)(param1 + 0x10) != 0) {
        iStack_2c = 0x175ba0;
        uStack_30 = 0x16c;
        apuStack_38[0] = auStack_28;
        unnamed_function_6816(*(int *)(param1 + 0x10),apuStack_38);
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
        }
      }
      if (*(int *)(param1 + 0x2ec) != 0) {
        iStack_2c = 0x175ba0;
        uStack_30 = 0x16c;
        apuStack_38[0] = auStack_28;
        unnamed_function_6816(*(int *)(param1 + 0x2ec),apuStack_38);
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
        }
      }
      if (uStack_10._4_4_ != 0) {
        puVar6 = (undefined4 *)uStack_10 + uStack_10._4_4_;
        puVar3 = (undefined4 *)uStack_10;
code_r0x80085c5b:
        uVar7 = *(uint *)(param1 + 0x3e4);
        if ((uVar7 != 0) && (*(int *)(param1 + 0x3ec) != 0)) {
          puVar11 = (undefined1 *)*puVar3;
          apuStack_38[0] = puVar11;
          uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(apuStack_38,4);
          uVar12 = uVar4 & uVar7 - 1;
          uVar15 = popcnt(uVar7);
          if ((1 < uVar15) && (uVar12 = uVar4, uVar7 <= uVar4)) {
            uVar12 = uVar4 % uVar7;
          }
          piVar8 = *(int **)(*(int *)(param1 + 0x3e0) + uVar12 * 4);
          if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
            do {
              uVar13 = piVar8[1];
              if (uVar4 == uVar13) {
                if ((undefined1 *)piVar8[2] == puVar11) {
                  puVar11 = (undefined1 *)piVar8[3];
                  uVar2 = auStack_28._4_4_;
                  if ((auStack_28._4_4_ == 0) || (uStack_20._4_4_ == 0)) goto code_r0x80085ded;
                  apuStack_38[0] = puVar11;
                  uVar12 = export::_ZNSt3__213__hash_memoryEPKvm(apuStack_38,4);
                  uVar7 = uVar12 & uVar2 - 1;
                  uVar4 = popcnt(uVar2);
                  if ((1 < uVar4) && (uVar7 = uVar12, (uint)uVar2 <= uVar12)) {
                    uVar7 = uVar12 % (uint)uVar2;
                  }
                  piVar9 = *(int **)(auStack_28._0_4_ + uVar7 * 4);
                  if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto code_r0x80085ded;
                  goto code_r0x80085da1;
                }
              }
              else {
                if (1 < uVar15) {
                  if (uVar7 <= uVar13) {
                    uVar13 = uVar13 % uVar7;
                  }
                }
                else {
                  uVar13 = uVar13 & uVar7 - 1;
                }
                if (uVar13 != uVar12) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
        }
        goto code_r0x80085fe2;
      }
code_r0x800861ec:
      piVar5 = (int *)(int)uStack_20;
      while (piVar5 != (int *)0x0) {
        iVar10 = *piVar5;
        unnamed_function_14769(piVar5);
        piVar5 = (int *)iVar10;
      }
      uVar2 = auStack_28._0_4_;
      auVar1._12_4_ = 0;
      auVar1._0_12_ = stack0xffffffdc;
      _auStack_28 = auVar1 << 0x20;
      if (uVar2 != 0) {
        unnamed_function_14769(uVar2);
      }
      iVar10 = (int)(undefined4 *)uStack_10;
      if ((undefined4 *)uStack_10 != (undefined4 *)0x0) {
        uStack_10 = uStack_10 & 0xffffffff;
        unnamed_function_14769(iVar10);
      }
    }
  }
  return;
code_r0x80085da1:
  do {
    uVar15 = piVar9[1];
    if (uVar15 == uVar12) {
      if ((undefined1 *)piVar9[2] == puVar11) goto code_r0x80085fe2;
    }
    else {
      if (1 < uVar4) {
        if ((uint)uVar2 <= uVar15) {
          uVar15 = uVar15 % (uint)uVar2;
        }
      }
      else {
        uVar15 = uVar15 & uVar2 - 1;
      }
      if (uVar15 != uVar7) break;
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
code_r0x80085ded:
  uVar7 = *(uint *)(param1 + 0x3f8);
  apuStack_38[0] = puVar11;
  if ((uVar7 != 0) && (*(int *)(param1 + 0x400) != 0)) {
    apuStack_4c[0] = puVar11;
    uVar4 = export::_ZNSt3__213__hash_memoryEPKvm(apuStack_4c,4);
    uVar12 = uVar4 & uVar7 - 1;
    uVar15 = popcnt(uVar7);
    if ((1 < uVar15) && (uVar12 = uVar4, uVar7 <= uVar4)) {
      uVar12 = uVar4 % uVar7;
    }
    piVar9 = *(int **)(*piVar5 + uVar12 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      do {
        uVar13 = piVar9[1];
        if (uVar4 == uVar13) {
          if ((undefined1 *)piVar9[2] == puVar11) {
            unnamed_function_170(apuStack_4c,piVar5,piVar9);
            puVar11 = apuStack_4c[0];
            apuStack_4c[0] = (undefined1 *)0x0;
            if (puVar11 != (undefined1 *)0x0) {
              if (((cStack_44 == '\x01') &&
                  (piVar9 = *(int **)(puVar11 + 0x10), piVar9 != (int *)0x0)) &&
                 (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar10 = piVar9[2];
                if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              unnamed_function_14769(puVar11);
            }
            break;
          }
        }
        else {
          if (uVar15 < 2) {
            uVar13 = uVar13 & uVar7 - 1;
          }
          else if (uVar7 <= uVar13) {
            uVar13 = uVar13 % uVar7;
          }
          if (uVar13 != uVar12) break;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  unnamed_function_170(apuStack_38,(int *)(param1 + 0x3e0),piVar8);
  puVar11 = apuStack_38[0];
  apuStack_38[0] = (undefined1 *)0x0;
  if (puVar11 != (undefined1 *)0x0) {
    if ((((char)uStack_30 == '\x01') && (piVar8 = *(int **)(puVar11 + 0x10), piVar8 != (int *)0x0))
       && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    unnamed_function_14769(puVar11);
  }
code_r0x80085fe2:
  puVar3 = puVar3 + 1;
  if (puVar3 == puVar6) goto code_r0x800861ec;
  goto code_r0x80085c5b;
}



/* F531   WASM index 531  Address 0x8008624c */

void unnamed_function_531(undefined4 param1,int param2)

{
  int iVar1;
  int iVar2;
  int *param1_00;
  
  if (0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) {
    if ((*(int *)(param2 + 0x380) != 0) &&
       (iVar2 = unnamed_function_568(*(int *)(param2 + 0x380) + 0xa0,0x146a64), iVar2 == 0)) {
      unnamed_function_6765(*(undefined4 *)(param2 + 0x380));
    }
    if (*(int *)(param2 + 0x38c) != 0) {
      iVar2 = *(int *)(param2 + 0x38c) << 3;
      param1_00 = *(int **)(param2 + 0x388);
      do {
        if ((*param1_00 != 0) &&
           (iVar1 = unnamed_function_568(*param1_00 + 0xd4,0x146a64), iVar1 == 0)) {
          unnamed_function_777(param1_00);
        }
        param1_00 = param1_00 + 2;
        iVar2 = iVar2 + -8;
      } while (iVar2 != 0);
    }
  }
  return;
}



/* F532   WASM index 532  Address 0x800862dd */

void unnamed_function_532(undefined4 *param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param1[3] != 0) {
    param1_00 = (int *)param1[2];
    while (param1_00 != (int *)0x0) {
      iVar1 = *param1_00;
      piVar2 = (int *)param1_00[6];
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar3 = piVar2[2];
        if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar1;
    }
    param1[2] = 0;
    if ((param1[1] != 0) && (iVar1 = param1[1] << 2, iVar1 != 0)) {
      memory_fill(0,iVar1,0,*param1);
    }
    param1[3] = 0;
  }
  return;
}



/* F533   WASM index 533  Address 0x800863a5 */

void unnamed_function_533(undefined4 *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  unnamed_function_949(*param1,param2);
  if ((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar1 = *(int *)(param2 + 0x38c) << 3;
    piVar2 = *(int **)(param2 + 0x388);
    do {
      iStack_18 = *piVar2;
      if (iStack_18 != 0) {
        piVar3 = (int *)param1[1];
        piStack_14 = (int *)(*piVar3 + piVar3[1] * 4);
        piStack_c = &iStack_18;
        ppiStack_10 = &piStack_14;
        if (piVar3[1] == piVar3[2]) {
          piStack_8 = piVar3;
          unnamed_function_350(&ppiStack_10);
        }
        else {
          *piStack_14 = iStack_18;
          piStack_14 = piStack_14 + 1;
        }
        piVar3[1] = (int)piStack_14 - *piVar3 >> 2;
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F534   WASM index 534  Address 0x8008648c */

void unnamed_function_534(undefined4 *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  if ((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar1 = *(int *)(param2 + 0x38c) << 3;
    piVar2 = *(int **)(param2 + 0x388);
    do {
      iStack_10 = *piVar2;
      if (iStack_10 != 0) {
        uStack_4 = *param1;
        unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F535   WASM index 535  Address 0x80086513 */

void unnamed_function_535(undefined4 param1,undefined4 param2)

{
  unnamed_function_949(param1,param2);
  return;
}



/* F536   WASM index 536  Address 0x8008651d */

void unnamed_function_536(undefined8 *param1,undefined8 *param2)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = *param2;
  *param2 = 0;
  piVar1 = *(int **)((int)param1 + 4);
  *param1 = uVar2;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F537   WASM index 537  Address 0x8008658e */

void unnamed_function_537(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001df57c;
  param1_01 = iRam001df574;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df574 = param1_01;
    unnamed_function_759(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001df574;
  }
  iRam001df574 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F538   WASM index 538  Address 0x800865d9 */

void unnamed_function_538
               (undefined4 *param1,int *param2,undefined1 (*param3) [16],undefined8 *param4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  int *piVar15;
  int *piVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *param1_00;
  double dVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  ulonglong *puVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined1 uVar35;
  int iVar36;
  uint param2_00;
  undefined4 *puVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  uint *puVar43;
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
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  uint *puStack_17c;
  undefined1 auStack_178 [8];
  undefined8 uStack_170;
  double dStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  int iStack_108;
  int *piStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined4 *puStack_e4;
  longlong lStack_e0;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 auStack_c8 [5];
  undefined1 auStack_c3 [11];
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  if (cRam001e4978 == '\x01') {
    dRam001e4c48 = dRam001e4c48 + 1.0;
  }
  if (param2[1] != 0) {
    iVar26 = *param2;
    piVar16 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar16 != (int *)0x0) {
      dVar25 = import::h::now();
      uVar14 = uRam001df550;
      auVar13 = auRam001df540;
      auVar12 = auRam001df530;
      auVar11 = auRam001df520;
      auVar10 = auRam001df510;
      auVar9 = auRam001df500;
      auStack_c8._0_4_ = 0x1df568;
      unnamed_function_522(auStack_c8,(undefined4)uRam001df56c);
      uRam001df56c = 0;
      uRam001df568 = 0x1df56c;
      unnamed_function_529(param2);
      iVar27 = param2[0xc0];
      unnamed_function_211(param2 + 8,param2[8]);
      unnamed_function_539(&iStack_30);
      *(undefined8 *)(iStack_30 + 0x68) = 0xbff0000000000000;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      param2[4] = iStack_30;
      piVar28 = (int *)param2[5];
      param2[5] = (int)piStack_2c;
      if ((piVar28 != (int *)0x0) && (iVar29 = piVar28[1], piVar28[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      iVar29 = param2[2];
      stack0xffffff3c = piStack_2c;
      auStack_c8._0_4_ = iStack_30;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      unnamed_function_6805(iVar29,auStack_c8);
      piVar28 = stack0xffffff3c;
      if ((stack0xffffff3c != (int *)0x0) &&
         (iVar29 = stack0xffffff3c[1], stack0xffffff3c[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*stack0xffffff3c + 8) * 4))(stack0xffffff3c);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      uStack_34 = 6;
      uStack_38 = 0x1377d7;
      uStack_1d8 = 0x6001377d7;
      uVar17 = unnamed_function_7014(param3,&uStack_1d8);
      uStack_3c = 6;
      uStack_40 = 0x137fa5;
      uStack_1e0 = 0x600137fa5;
      pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1e0);
      uStack_44 = 6;
      uStack_48 = 0x1377d7;
      cVar1 = *pcVar18;
      dVar31 = *(double *)(pcVar18 + 8);
      uStack_1e8 = 0x6001377d7;
      uVar17 = unnamed_function_7014(param3,&uStack_1e8);
      uStack_4c = 6;
      uStack_50 = 0x137fa5;
      uStack_1f0 = 0x600137fa5;
      iVar29 = 2;
      pcVar18 = (char *)unnamed_function_7014(uVar17,&uStack_1f0);
      if (*(double *)(pcVar18 + 8) != 2.0) {
        iVar29 = 1;
      }
      iVar36 = 1;
      if ((byte)(*pcVar18 - 1U) < 2) {
        iVar36 = iVar29;
      }
      param2[0xa9] = iVar36;
      iVar36 = param2[0x21];
      iVar29 = iVar36;
      if (param2[0x22] != 0) {
        iVar29 = param2[0x22] * 0x18;
        do {
          unnamed_function_528(iVar29 + iVar36 + -0x18);
          iVar29 = iVar29 + -0x18;
        } while (iVar29 != 0);
        iVar29 = param2[0x21];
      }
      param2[0x22] = (iVar36 - iVar29) / 0x18;
      iVar36 = param2[0x24];
      iVar29 = iVar36;
      if (param2[0x25] != 0) {
        iVar29 = param2[0x25] * 0x14;
        do {
          iVar38 = iVar29 + iVar36;
          piVar28 = *(int **)(iVar38 + -4);
          if ((piVar28 != (int *)0x0) &&
             (iVar39 = piVar28[1], piVar28[1] = iVar39 + -1, iVar39 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar39 = piVar28[2];
            if ((iVar39 == 0) || (piVar28[2] = iVar39 + -1, iVar39 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          if (*(char *)(iVar38 + -9) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar38 + -0x14));
          }
          iVar29 = iVar29 + -0x14;
        } while (iVar29 != 0);
        iVar29 = param2[0x24];
      }
      param2[0x25] = (iVar36 - iVar29) / 0x14;
      iVar36 = param2[0x27];
      iVar29 = iVar36;
      if (param2[0x28] != 0) {
        iVar29 = param2[0x28] << 4;
        do {
          piVar28 = *(int **)(iVar29 + iVar36 + -4);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar28 = *(int **)(iVar29 + iVar36 + -0xc);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          iVar29 = iVar29 + -0x10;
        } while (iVar29 != 0);
        iVar29 = param2[0x27];
      }
      param2[0x28] = iVar36 - iVar29 >> 4;
      iVar36 = param2[0x2a];
      iVar29 = iVar36;
      if (param2[0x2b] != 0) {
        iVar29 = param2[0x2b] << 4;
        do {
          piVar28 = *(int **)(iVar29 + iVar36 + -4);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar28 = *(int **)(iVar29 + iVar36 + -0xc);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          iVar29 = iVar29 + -0x10;
        } while (iVar29 != 0);
        iVar29 = param2[0x2a];
      }
      piVar28 = (int *)param2[0x2e];
      param2[0x2d] = 0;
      param2[0x2e] = 0;
      param2[0x2b] = iVar36 - iVar29 >> 4;
      if ((piVar28 != (int *)0x0) && (iVar29 = piVar28[1], piVar28[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = (int *)param2[0x30];
      param2[0x2f] = 0;
      param2[0x30] = 0;
      if ((piVar28 != (int *)0x0) && (iVar29 = piVar28[1], piVar28[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      iVar36 = param2[0x31];
      iVar29 = iVar36;
      if (param2[0x32] != 0) {
        iVar29 = param2[0x32] << 4;
        do {
          piVar28 = *(int **)(iVar29 + iVar36 + -4);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          piVar28 = *(int **)(iVar29 + iVar36 + -0xc);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          iVar29 = iVar29 + -0x10;
        } while (iVar29 != 0);
        iVar29 = param2[0x31];
      }
      param2[0x32] = iVar36 - iVar29 >> 4;
      iVar36 = param2[0x34];
      iVar29 = iVar36;
      if (param2[0x35] != 0) {
        iVar29 = param2[0x35] << 3;
        do {
          piVar28 = *(int **)(iVar29 + iVar36 + -4);
          if ((piVar28 != (int *)0x0) &&
             (iVar38 = piVar28[1], piVar28[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
            iVar38 = piVar28[2];
            if ((iVar38 == 0) || (piVar28[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
            }
          }
          iVar29 = iVar29 + -8;
        } while (iVar29 != 0);
        iVar29 = param2[0x34];
      }
      *(undefined1 *)(param2 + 0xaa) = 1;
      param2[0x35] = iVar36 - iVar29 >> 3;
      iVar36 = param2[0x37];
      iVar29 = iVar36;
      if (param2[0x38] != 0) {
        iVar29 = param2[0x38] << 4;
        do {
          if (*(char *)(iVar29 + iVar36 + -5) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar29 + iVar36 + -0x10));
          }
          iVar29 = iVar29 + -0x10;
        } while (iVar29 != 0);
        iVar29 = param2[0x37];
      }
      piVar28 = (int *)param2[0x3b];
      param2[0x3a] = 0;
      param2[0x3b] = 0;
      param2[0x38] = iVar36 - iVar29 >> 4;
      if ((piVar28 != (int *)0x0) && (iVar29 = piVar28[1], piVar28[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      uStack_54 = 6;
      uStack_58 = 0x134822;
      uStack_1f8 = 0x600134822;
      piVar28 = param2 + 0x3d;
      uVar17 = unnamed_function_7014(param3,&uStack_1f8);
      iVar36 = param2[0x3d];
      iVar29 = iVar36;
      if (param2[0x3e] != 0) {
        iVar29 = param2[0x3e] * 0x28;
        do {
          if (*(char *)(iVar29 + iVar36 + -0x1d) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar29 + iVar36 + -0x28));
          }
          iVar29 = iVar29 + -0x28;
        } while (iVar29 != 0);
        iVar29 = *piVar28;
      }
      param2[0x3e] = (iVar36 - iVar29) / 0x28;
      uStack_5c = 4;
      uStack_60 = 0x13a2cd;
      uStack_200 = 0x40013a2cd;
      uVar19 = unnamed_function_7014(uVar17,&uStack_200);
      pcVar18 = (char *)unnamed_function_7012(uVar19,0);
      uVar32 = *(undefined8 *)(pcVar18 + 8);
      cVar2 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,1);
      uVar33 = *(undefined8 *)(pcVar18 + 8);
      cVar3 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,2);
      auVar7 = _auStack_c8;
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      cVar4 = *pcVar18;
      auVar6._11_5_ = 0;
      auVar6._0_11_ = auStack_c3;
      _auStack_c8 = auVar6 << 0x28;
      auStack_c8._0_4_ = 0x6e696b73;
      auVar6 = _auStack_c8;
      auStack_c3._7_4_ = auVar7._12_4_;
      _auStack_c8 = auVar6._0_11_;
      auStack_c3[6] = 4;
      puVar20 = (undefined8 *)unnamed_function_540(piVar28,auStack_c8);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar33 = 0x7ff8000000000000;
      }
      puVar20[1] = uVar33;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar32 = 0x7ff8000000000000;
      }
      *puVar20 = uVar32;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar34 = 0x7ff8000000000000;
      }
      puVar20[2] = uVar34;
      if (auStack_c3[6] < '\0') {
        unnamed_function_14769(auStack_c8._0_4_);
      }
      uStack_64 = 4;
      uStack_68 = 0x137723;
      uStack_208 = 0x400137723;
      uVar19 = unnamed_function_7014(uVar17,&uStack_208);
      pcVar18 = (char *)unnamed_function_7012(uVar19,0);
      uVar32 = *(undefined8 *)(pcVar18 + 8);
      cVar2 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,1);
      uVar33 = *(undefined8 *)(pcVar18 + 8);
      cVar3 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,2);
      auVar6 = _auStack_c8;
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      cVar4 = *pcVar18;
      auVar7._11_5_ = 0;
      auVar7._0_11_ = auStack_c3;
      _auStack_c8 = auVar7 << 0x28;
      auStack_c8._0_4_ = 0x72696168;
      auVar7 = _auStack_c8;
      auStack_c3._7_4_ = auVar6._12_4_;
      _auStack_c8 = auVar7._0_11_;
      auStack_c3[6] = 4;
      puVar20 = (undefined8 *)unnamed_function_540(piVar28,auStack_c8);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar33 = 0x7ff8000000000000;
      }
      puVar20[1] = uVar33;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar32 = 0x7ff8000000000000;
      }
      *puVar20 = uVar32;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar34 = 0x7ff8000000000000;
      }
      puVar20[2] = uVar34;
      if (auStack_c3[6] < '\0') {
        unnamed_function_14769(auStack_c8._0_4_);
      }
      uStack_6c = 3;
      uStack_70 = 0x140f7a;
      uStack_210 = 0x300140f7a;
      uVar19 = unnamed_function_7014(uVar17,&uStack_210);
      pcVar18 = (char *)unnamed_function_7012(uVar19,0);
      uVar32 = *(undefined8 *)(pcVar18 + 8);
      cVar2 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,1);
      uVar33 = *(undefined8 *)(pcVar18 + 8);
      cVar3 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,2);
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      cVar4 = *pcVar18;
      auStack_c3[6] = 3;
      auVar6 = _auStack_c8;
      auStack_c8[2] = uRam00140f7c;
      auStack_c8._0_2_ = uRam00140f7a;
      stack0xffffff3c = auVar6._4_12_;
      auStack_c8[3] = 0;
      puVar20 = (undefined8 *)unnamed_function_540(piVar28,auStack_c8);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar33 = 0x7ff8000000000000;
      }
      puVar20[1] = uVar33;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar32 = 0x7ff8000000000000;
      }
      *puVar20 = uVar32;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar34 = 0x7ff8000000000000;
      }
      puVar20[2] = uVar34;
      if (auStack_c3[6] < '\0') {
        unnamed_function_14769(auStack_c8._0_4_);
      }
      uVar19 = 8;
      uStack_74 = 8;
      uStack_78 = 0x1314bb;
      uStack_218 = 0x8001314bb;
      uVar21 = unnamed_function_7014(uVar17,&uStack_218);
      iVar29 = unnamed_function_7010(uVar21);
      if (iVar29 == 0) {
        uStack_88 = 0x137723;
        uVar19 = 4;
        iVar29 = 0x1c8;
      }
      else {
        uStack_80 = 0x1314bb;
        iVar29 = 0x1d0;
      }
      *(undefined4 *)((int)&uStack_250 + iVar29 + 4) = uVar19;
      uStack_220 = *(undefined8 *)((int)&uStack_250 + iVar29);
      uVar19 = unnamed_function_7014(uVar17,&uStack_220);
      pcVar18 = (char *)unnamed_function_7012(uVar19,0);
      uVar32 = *(undefined8 *)(pcVar18 + 8);
      cVar2 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,1);
      uVar33 = *(undefined8 *)(pcVar18 + 8);
      cVar3 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar19,2);
      auVar6 = _auStack_c8;
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      cVar4 = *pcVar18;
      auStack_c3[3] = 0;
      _auStack_c8 = 0x746f6f5272696168;
      auVar7 = _auStack_c8;
      auStack_c3._7_4_ = auVar6._12_4_;
      _auStack_c8 = auVar7._0_11_;
      auStack_c3[6] = 8;
      puVar20 = (undefined8 *)unnamed_function_540(piVar28,auStack_c8);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar33 = 0x7ff8000000000000;
      }
      puVar20[1] = uVar33;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar32 = 0x7ff8000000000000;
      }
      *puVar20 = uVar32;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar34 = 0x7ff8000000000000;
      }
      puVar20[2] = uVar34;
      if (auStack_c3[6] < '\0') {
        unnamed_function_14769(auStack_c8._0_4_);
      }
      uVar19 = 4;
      uStack_8c = 4;
      uStack_90 = 0x166759;
      uStack_228 = 0x400166759;
      uVar21 = unnamed_function_7014(uVar17,&uStack_228);
      iVar29 = unnamed_function_7010(uVar21);
      if (iVar29 == 0) {
        uStack_a0 = 0x140f7a;
        uVar19 = 3;
        iVar29 = 0x1b0;
      }
      else {
        uStack_98 = 0x166759;
        iVar29 = 0x1b8;
      }
      *(undefined4 *)((int)&uStack_250 + iVar29 + 4) = uVar19;
      uStack_230 = *(undefined8 *)((int)&uStack_250 + iVar29);
      uVar17 = unnamed_function_7014(uVar17,&uStack_230);
      pcVar18 = (char *)unnamed_function_7012(uVar17,0);
      uVar32 = *(undefined8 *)(pcVar18 + 8);
      cVar2 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar17,1);
      uVar33 = *(undefined8 *)(pcVar18 + 8);
      cVar3 = *pcVar18;
      pcVar18 = (char *)unnamed_function_7012(uVar17,2);
      auVar6 = _auStack_c8;
      uVar34 = *(undefined8 *)(pcVar18 + 8);
      cVar4 = *pcVar18;
      auVar8._11_5_ = 0;
      auVar8._0_11_ = auStack_c3;
      _auStack_c8 = auVar8 << 0x28;
      auStack_c8._0_4_ = 0x32657965;
      auVar7 = _auStack_c8;
      auStack_c3._7_4_ = auVar6._12_4_;
      _auStack_c8 = auVar7._0_11_;
      auStack_c3[6] = 4;
      puVar20 = (undefined8 *)unnamed_function_540(piVar28,auStack_c8);
      if (1 < (byte)(cVar3 - 1U)) {
        uVar33 = 0x7ff8000000000000;
      }
      puVar20[1] = uVar33;
      if (1 < (byte)(cVar2 - 1U)) {
        uVar32 = 0x7ff8000000000000;
      }
      *puVar20 = uVar32;
      if (1 < (byte)(cVar4 - 1U)) {
        uVar34 = 0x7ff8000000000000;
      }
      puVar20[2] = uVar34;
      if (auStack_c3[6] < '\0') {
        unnamed_function_14769(auStack_c8._0_4_);
      }
      *(undefined1 *)(param2 + 0x3c) = 1;
      piStack_14 = (int *)0x5;
      pcStack_18 = (char *)0x1341df;
      uStack_238 = 0x5001341df;
      uVar17 = unnamed_function_7014(param3,&uStack_238);
      iVar29 = unnamed_function_7011(uVar17);
      if (iVar29 != 0) {
        param2_00 = 0;
        do {
          uVar19 = unnamed_function_7012(uVar17,param2_00);
          iVar29 = unnamed_function_7010(uVar19);
          if (iVar29 != 0) {
            uVar19 = unnamed_function_7012(uVar17,param2_00);
            uStack_1c = 5;
            uStack_20 = 0x13c24a;
            uStack_240 = 0x50013c24a;
            pcVar18 = (char *)unnamed_function_7014(uVar19,&uStack_240);
            uStack_8 = uStack_8 & 0xffffff;
            uStack_10 = uStack_10 & 0xffffffffffffff00;
            puVar30 = *(ulonglong **)(pcVar18 + 0x10);
            if (*pcVar18 != '\x03') {
              puVar30 = &uStack_10;
            }
            if (*(char *)((int)puVar30 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auStack_c8,(int)*puVar30,*(undefined4 *)((int)puVar30 + 4));
            }
            else {
              auStack_c3._3_4_ = (int)puVar30[1];
              _auStack_c8 = *puVar30;
            }
            bVar5 = false;
            iVar36 = (int)auStack_c3[6];
            iVar29 = (int)stack0xffffff3c;
            if (-1 < iVar36) {
              iVar29 = iVar36;
            }
            if (iVar29 == 6) {
              piVar28 = (int *)auStack_c8._0_4_;
              if (-1 < iVar36) {
                piVar28 = (int *)auStack_c8;
              }
              bVar5 = *piVar28 == 0x70616577 && (short)piVar28[1] == 0x6e6f;
            }
            if (iVar36 < 0) {
              unnamed_function_14769(auStack_c8._0_4_);
            }
            if (bVar5) {
              uVar19 = unnamed_function_7012(uVar17,param2_00);
              uStack_10 = 0x50013bdcb;
              uStack_248 = 0x50013bdcb;
              uVar19 = unnamed_function_7014(uVar19,&uStack_248);
              iVar29 = unnamed_function_7010(uVar19);
              if (iVar29 == 0) {
                uStack_a8 = 0;
                piStack_a4 = (int *)0x0;
                _auStack_b8 = ZEXT816(0);
                _auStack_c8 = ZEXT816(0);
              }
              else {
                uVar17 = unnamed_function_7012(uVar17,param2_00);
                uStack_24 = 5;
                uStack_28 = 0x13bdcb;
                uStack_250 = 0x50013bdcb;
                pauVar22 = (undefined1 (*) [16])unnamed_function_7014(uVar17,&uStack_250);
                _auStack_c8 = *pauVar22;
                iVar29 = *(int *)(pauVar22[1] + 4);
                auStack_b8 = *(undefined1 (*) [8])pauVar22[1];
                if (iVar29 != 0) {
                  *(int *)(iVar29 + 4) = *(int *)(iVar29 + 4) + 1;
                }
                uStack_b0 = *(undefined4 *)(pauVar22[1] + 8);
                piStack_ac = *(int **)(pauVar22[1] + 0xc);
                if (piStack_ac != (int *)0x0) {
                  *(int *)((int)piStack_ac + 4) = *(int *)((int)piStack_ac + 4) + 1;
                }
                uStack_a8 = *(undefined4 *)pauVar22[2];
                piStack_a4 = *(int **)(pauVar22[2] + 4);
                if (piStack_a4 != (int *)0x0) {
                  piStack_a4[1] = piStack_a4[1] + 1;
                }
              }
              goto code_r0x800877e5;
            }
          }
          uVar23 = unnamed_function_7011(uVar17);
          param2_00 = param2_00 + 1;
        } while (param2_00 < uVar23);
      }
      uStack_a8 = 0;
      piStack_a4 = (int *)0x0;
      _auStack_b8 = ZEXT816(0);
      _auStack_c8 = ZEXT816(0);
code_r0x800877e5:
      unnamed_function_240(param2 + 0x50,auStack_c8);
      piVar28 = piStack_a4;
      if ((piStack_a4 != (int *)0x0) &&
         (iVar29 = piStack_a4[1], piStack_a4[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      piVar28 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar29 = piStack_ac[1], piStack_ac[1] = iVar29 + -1, iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar29 = piVar28[2];
        if ((iVar29 == 0) || (piVar28[2] = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      uVar17 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar29 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar29 + -1,
         iVar29 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar29 = *(int *)(uVar17 + 8);
        if ((iVar29 == 0) || (*(int *)(uVar17 + 8) = iVar29 + -1, iVar29 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar28 = (int *)export::_Znwm(0x18);
      piVar28[5] = 0;
      *piVar28 = 0x1753c4;
      *(undefined1 (*) [16])(piVar28 + 1) = ZEXT816(0);
      puVar24 = (undefined4 *)export::_Znwm(0x34);
      *puVar24 = 0x17439c;
      *(undefined1 (*) [16])(puVar24 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar24 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar24 + 9) = ZEXT816(0);
      piVar16[1] = piVar16[1] + 1;
      param1[1] = puVar24;
      puVar37 = puVar24 + 3;
      *param1 = puVar37;
      iVar29 = 0x1753d8;
      iStack_cc = 0x1753d8;
      uStack_d0 = 0x16f;
      piStack_d8 = (int *)export::_Znwm(0xc);
      piStack_d8[2] = iVar27;
      piStack_d8[1] = (int)piVar16;
      *piStack_d8 = iVar26;
      if (*(char *)(puVar24 + 3) == '\x01') {
        if ((*(char *)((int)puVar24 + 0xd) == '\0') && (*(int *)(iVar26 + 0x300) == iVar27)) {
          *(undefined1 *)(iVar26 + 0x2fc) = 1;
        }
      }
      else {
        if (puVar24[8] == puVar24[9]) {
          puVar20 = (undefined8 *)unnamed_function_180(puVar24 + 7,&piStack_d8);
        }
        else {
          puVar20 = (undefined8 *)(puVar24[7] + puVar24[8] * 0x10);
          *puVar20 = CONCAT44(uStack_d4,piStack_d8);
          *(undefined4 *)(puVar20 + 1) = uStack_d0;
          *(int *)((int)puVar20 + 0xc) = iStack_cc;
          if (*(int *)(iStack_cc + 4) != 0) {
            uStack_d0 = 0;
            iStack_cc = 0x1743cc;
          }
          puVar20 = puVar20 + 2;
        }
        puVar24[8] = (int)puVar20 - puVar24[7] >> 4;
        iVar29 = iStack_cc;
      }
      if (*(uint *)(iVar29 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar29 + 4) * 4))(piStack_d8);
      }
      puStack_e4 = (undefined4 *)export::_Znwm(0x20);
      *(undefined1 *)((int)puStack_e4 + 0xb) = 0;
      *(undefined4 *)((int)puStack_e4 + 7) = 0x6d666b2e;
      uVar35 = 0x77;
      if (1 < (byte)(cVar1 - 1U) || dVar31 != 2.0) {
        uVar35 = 0x6d;
      }
      *(undefined1 *)((int)puStack_e4 + 6) = uVar35;
      *(undefined2 *)(puStack_e4 + 1) = 0x2f72;
      *puStack_e4 = 0x6f746361;
      lStack_e0 = -0x7fffffdffffffff5;
      auStack_c3._3_4_ = 0x170;
      auStack_c3._7_4_ = 0x1743cc;
      unnamed_function_1391(&pcStack_18,&puStack_e4,0x1df9e0,param4,0,auStack_c8);
      piVar15 = piStack_2c;
      piVar16[1] = piVar16[1] + 1;
      auStack_1c0._4_4_ = piVar16;
      auStack_1c0._0_4_ = iVar26;
      uStack_1b8._0_4_ = iStack_30;
      uStack_1b8._4_4_ = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      auStack_1b0 = *param3;
      iVar29 = *(int *)param3[1];
      iVar36 = *(int *)(param3[1] + 4);
      if (iVar36 != 0) {
        *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
      }
      iVar38 = *(int *)(param3[1] + 8);
      iVar39 = *(int *)(param3[1] + 0xc);
      if (iVar39 != 0) {
        *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
      }
      iVar40 = *(int *)param3[2];
      iVar41 = *(int *)(param3[2] + 4);
      if (iVar41 != 0) {
        *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
      }
      uStack_188 = *param4;
      iVar42 = *(int *)(param4 + 1);
      puVar43 = *(uint **)((int)param4 + 0xc);
      iStack_1a0 = iVar29;
      iStack_19c = iVar36;
      iStack_198 = iVar38;
      iStack_194 = iVar39;
      iStack_190 = iVar40;
      iStack_18c = iVar41;
      iStack_180 = iVar42;
      puStack_17c = puVar43;
      if (*puVar43 != 0) {
        uVar17 = (**(code **)((ulonglong)*puVar43 * 4))((int)uStack_188);
        uStack_188 = CONCAT44(uStack_188._4_4_,uVar17);
      }
      piVar28[1] = piVar28[1] + 1;
      puVar24[1] = puVar24[1] + 1;
      auStack_178._4_4_ = piVar28;
      auStack_178._0_4_ = piVar28 + 3;
      uStack_170._0_4_ = puVar37;
      uStack_170._4_4_ = puVar24;
      iStack_ec = 0x17550c;
      uStack_f0 = 0x171;
      auStack_160 = auVar9;
      auStack_150 = auVar10;
      auStack_140 = auVar11;
      auStack_130 = auVar12;
      uStack_110 = uVar14;
      auStack_120 = auVar13;
      dStack_168 = dVar25;
      iStack_108 = iVar27;
      piStack_f8 = (int *)export::_Znwm(0xc0);
      piStack_f8[3] = (int)piVar15;
      piStack_f8[2] = iStack_30;
      piStack_f8[1] = (int)piVar16;
      *piStack_f8 = iVar26;
      piStack_f8[9] = iVar36;
      piStack_f8[8] = iVar29;
      *(undefined1 (*) [16])(piStack_f8 + 4) = auStack_1b0;
      _auStack_1c0 = ZEXT816(0);
      if (iVar36 != 0) {
        *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
      }
      piStack_f8[0xb] = iVar39;
      piStack_f8[10] = iVar38;
      if (iVar39 != 0) {
        *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
      }
      piStack_f8[0xd] = iVar41;
      piStack_f8[0xc] = iVar40;
      if (iVar41 != 0) {
        *(int *)(iVar41 + 4) = *(int *)(iVar41 + 4) + 1;
      }
      *(undefined8 *)(piStack_f8 + 0xe) = uStack_188;
      piStack_f8[0x11] = (int)puVar43;
      piStack_f8[0x10] = iVar42;
      if (*puVar43 != 0) {
        iVar26 = (**(code **)((ulonglong)*puVar43 * 4))((int)uStack_188);
        piStack_f8[0xe] = iVar26;
      }
      pcVar18 = pcStack_18;
      piStack_f8[0x15] = (int)puVar24;
      piStack_f8[0x14] = (int)puVar37;
      piStack_f8[0x13] = (int)piVar28;
      piStack_f8[0x12] = (int)(piVar28 + 3);
      _auStack_178 = ZEXT816(0);
      memory_copy(0,0,100,&dStack_168,piStack_f8 + 0x16);
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\0') {
          (**(code **)((ulonglong)uStack_f0 * 4))(&piStack_f8,pcStack_18 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
          puVar20 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&piStack_f8);
        }
        else {
          puVar20 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10)
          ;
          *puVar20 = CONCAT44(uStack_f4,piStack_f8);
          *(uint *)(puVar20 + 1) = uStack_f0;
          *(int *)((int)puVar20 + 0xc) = iStack_ec;
          if (*(int *)(iStack_ec + 4) != 0) {
            uStack_f0 = 0;
            iStack_ec = 0x1743cc;
          }
          puVar20 = puVar20 + 2;
        }
        *(int *)(pcVar18 + 0x1c) = (int)puVar20 - *(int *)(pcVar18 + 0x18) >> 4;
      }
      puVar24[1] = puVar24[1] + 1;
      iStack_1c4 = 0x17551c;
      uStack_1c8 = 0x172;
      param1_00 = (undefined4 *)export::_Znwm(8);
      pcVar18 = pcStack_18;
      param1_00[1] = puVar24;
      *param1_00 = puVar37;
      puStack_1d0 = param1_00;
      if (*pcStack_18 == '\x01') {
        if (pcStack_18[1] == '\x01') {
          if (pcStack_18[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),
                       *(undefined4 *)(pcStack_18 + 0x10));
          }
          else {
            uStack_8 = *(uint *)(pcStack_18 + 0x14);
            uStack_10 = *(ulonglong *)(pcStack_18 + 0xc);
          }
          unnamed_function_193(param1_00,&uStack_10);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
      }
      else {
        if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
          puVar20 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_1d0);
        }
        else {
          puVar20 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10)
          ;
          *puVar20 = CONCAT44(uStack_1cc,param1_00);
          *(undefined4 *)(puVar20 + 1) = uStack_1c8;
          *(int *)((int)puVar20 + 0xc) = iStack_1c4;
          if (*(int *)(iStack_1c4 + 4) != 0) {
            uStack_1c8 = 0;
            iStack_1c4 = 0x1743cc;
          }
          puVar20 = puVar20 + 2;
        }
        *(int *)(pcVar18 + 0x28) = (int)puVar20 - *(int *)(pcVar18 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_1c4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(puStack_1d0);
      }
      if (*(uint *)(iStack_ec + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(piStack_f8);
      }
      unnamed_function_545(auStack_1c0);
      piVar15 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar26 = piStack_14[1], piStack_14[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar26 = piVar15[2];
        if ((iVar26 == 0) || (piVar15[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
      if (*(uint *)(auStack_c3._7_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(auStack_c3._7_4_ + 4) * 4))(auStack_c8._0_4_);
      }
      if (lStack_e0 < 0) {
        unnamed_function_14769(puStack_e4);
      }
      iVar26 = piVar28[1];
      piVar28[1] = iVar26 + -1;
      if (iVar26 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
        iVar26 = piVar28[2];
        if ((iVar26 == 0) || (piVar28[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar26 = piStack_2c[1], piStack_2c[1] = iVar26 + -1, iVar26 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar26 = piStack_2c[2];
        if ((iVar26 == 0) || (piStack_2c[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      iVar26 = piVar16[1];
      piVar16[1] = iVar26 + -1;
      if (iVar26 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar26 = piVar16[2];
        if ((iVar26 == 0) || (piVar16[2] = iVar26 + -1, iVar26 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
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



/* F539   WASM index 539  Address 0x8008820b */

void unnamed_function_539(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = (int *)export::_Znwm(0x390);
  piVar3[5] = 0;
  piVar3[6] = 0;
  *piVar3 = 0x175398;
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
  *(undefined1 *)(piVar3 + 8) = 1;
  piVar3[4] = 0x1753b4;
  param1[1] = piVar3;
  piVar6 = piVar3 + 4;
  *param1 = piVar6;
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



/* F540   WASM index 540  Address 0x8008854c */

int unnamed_function_540(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *param2_00;
  int param3;
  int *param1_00;
  int iVar8;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int *piStack_14;
  int **ppiStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  piVar5 = (int *)*param1;
  iVar6 = param1[1];
  if (iVar6 != 0) {
    iVar7 = iVar6 * 0x28;
    param2_00 = (int *)*param2;
    if (-1 < iVar4) {
      param2_00 = param2;
    }
    piVar2 = piVar5;
    param3 = param2[1];
    if (-1 < iVar4) {
      param3 = iVar4;
    }
    do {
      iVar8 = (int)*(char *)((int)piVar2 + 0xb);
      iVar3 = piVar2[1];
      if (-1 < iVar8) {
        iVar3 = iVar8;
      }
      if (param3 == iVar3) {
        param1_00 = (int *)*piVar2;
        if (-1 < iVar8) {
          param1_00 = piVar2;
        }
        iVar3 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar3 == 0) {
          return (int)(piVar2 + 4);
        }
      }
      piVar2 = piVar2 + 10;
      iVar7 = iVar7 + -0x28;
    } while (iVar7 != 0);
  }
  if (iVar4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,*param2,param2[1]);
    iVar6 = param1[1];
    piVar5 = (int *)*param1;
  }
  else {
    iStack_38 = param2[2];
    uStack_40 = *(undefined8 *)param2;
  }
  uStack_20 = 0x3ff0000000000000;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 0x3ff0000000000000;
  piStack_14 = piVar5 + iVar6 * 10;
  ppiStack_10 = &piStack_14;
  puStack_c = &uStack_40;
  piStack_8 = param1;
  if (param1[2] == iVar6) {
    unnamed_function_548(&ppiStack_10);
    piVar5 = piStack_14;
  }
  else {
    piStack_14[2] = iStack_38;
    *(undefined8 *)piStack_14 = uStack_40;
    uStack_40 = 0;
    iStack_38 = 0;
    piStack_14[8] = 0;
    piStack_14[9] = 0x3ff00000;
    auVar1._8_8_ = 0x3ff0000000000000;
    auVar1._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(piStack_14 + 4) = auVar1;
    piVar5 = piStack_14 + 10;
  }
  iVar6 = *param1;
  iVar4 = ((int)piVar5 - iVar6) / 0x28;
  param1[1] = iVar4;
  if (iStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
    iVar4 = param1[1];
    iVar6 = *param1;
  }
  return iVar6 + iVar4 * 0x28 + -0x18;
}



/* F541   WASM index 541  Address 0x8008872e */

void unnamed_function_541(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (*(int *)(iVar1 + 0x300) == ((int *)*param1)[2]) {
    *(undefined1 *)(iVar1 + 0x2fc) = 1;
  }
  return;
}



/* F542   WASM index 542  Address 0x80088752 */

undefined4 unnamed_function_542(undefined4 param1,undefined4 param2)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F543   WASM index 543  Address 0x8008875a */

void unnamed_function_543(undefined4 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint *puVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uStack_ec;
  char cStack_e1;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [88];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined8 *)*param1;
  uVar2 = *(undefined4 *)puVar1;
  iVar3 = *(int *)((int)puVar1 + 4);
  auStack_e0._0_8_ = *puVar1;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  uVar4 = *(undefined4 *)(puVar1 + 1);
  auStack_e0._8_4_ = uVar4;
  iVar5 = *(int *)((int)puVar1 + 0xc);
  auStack_e0._12_4_ = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  auStack_d0 = *(undefined1 (*) [16])(puVar1 + 2);
  uVar6 = *(undefined4 *)(puVar1 + 4);
  iVar7 = *(int *)((int)puVar1 + 0x24);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uVar8 = *(undefined4 *)(puVar1 + 5);
  iVar9 = *(int *)((int)puVar1 + 0x2c);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  uVar10 = *(undefined4 *)(puVar1 + 6);
  iVar11 = *(int *)((int)puVar1 + 0x34);
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  uStack_a8 = puVar1[7];
  uVar12 = *(undefined4 *)(puVar1 + 8);
  puVar13 = *(uint **)((int)puVar1 + 0x44);
  uStack_c0 = uVar6;
  iStack_bc = iVar7;
  uStack_b8 = uVar8;
  iStack_b4 = iVar9;
  uStack_b0 = uVar10;
  iStack_ac = iVar11;
  uStack_a0 = uVar12;
  puStack_9c = puVar13;
  if (*puVar13 != 0) {
    uVar14 = (**(code **)((ulonglong)*puVar13 * 4))((int)uStack_a8);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar14);
  }
  uVar14 = *(undefined4 *)(puVar1 + 9);
  iVar15 = *(int *)((int)puVar1 + 0x4c);
  auStack_98._0_8_ = puVar1[9];
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  uVar16 = *(undefined4 *)(puVar1 + 10);
  auStack_98._8_4_ = uVar16;
  iVar17 = *(int *)((int)puVar1 + 0x54);
  auStack_98._12_4_ = iVar17;
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  uStack_88 = puVar1[0xb];
  memory_copy(0,0,0x58,puVar1 + 0xc,auStack_80);
  uVar18 = *param2;
  iVar19 = param2[1];
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  iStack_4 = 0x1754fc;
  uStack_8 = 0x175;
  uVar20 = *(undefined4 *)(puVar1 + 0x17);
  uStack_28 = uVar18;
  iStack_24 = iVar19;
  uStack_20 = uVar20;
  apuStack_10[0] = (undefined4 *)export::_Znwm(200);
  apuStack_10[0][3] = iVar5;
  apuStack_10[0][2] = uVar4;
  apuStack_10[0][1] = iVar3;
  *apuStack_10[0] = uVar2;
  apuStack_10[0][9] = iVar7;
  apuStack_10[0][8] = uVar6;
  *(undefined1 (*) [16])(apuStack_10[0] + 4) = auStack_d0;
  auStack_e0 = ZEXT816(0);
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  apuStack_10[0][0xb] = iVar9;
  apuStack_10[0][10] = uVar8;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  apuStack_10[0][0xd] = iVar11;
  apuStack_10[0][0xc] = uVar10;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  }
  *(undefined8 *)(apuStack_10[0] + 0xe) = uStack_a8;
  apuStack_10[0][0x11] = puVar13;
  apuStack_10[0][0x10] = uVar12;
  if (*puVar13 != 0) {
    uVar2 = (**(code **)((ulonglong)*puVar13 * 4))((int)uStack_a8);
    apuStack_10[0][0xe] = uVar2;
  }
  apuStack_10[0][0x15] = iVar17;
  apuStack_10[0][0x14] = uVar16;
  apuStack_10[0][0x13] = iVar15;
  apuStack_10[0][0x12] = uVar14;
  auStack_98 = ZEXT816(0);
  memory_copy(0,0,0x60,&uStack_88,apuStack_10[0] + 0x16);
  apuStack_10[0][0x2f] = iVar19;
  apuStack_10[0][0x2e] = uVar18;
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  apuStack_10[0][0x30] = uVar20;
  cStack_e1 = '\x03';
  uStack_ec = (uint)CONCAT12(uRam0013fec6,uRam0013fec4);
  unnamed_function_1480(apuStack_10,&uStack_ec);
  if (cStack_e1 < '\0') {
    unnamed_function_14769(uStack_ec);
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  unnamed_function_815(auStack_e0);
  return;
}



/* F544   WASM index 544  Address 0x80088b14 */

void unnamed_function_544(undefined4 *param1,undefined8 *param2)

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
  unnamed_function_193(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F545   WASM index 545  Address 0x80088b80 */

int unnamed_function_545(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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



/* F546   WASM index 546  Address 0x80088df1 */

void unnamed_function_546(void)

{
  export::_ZNSt3__222__libcpp_verbose_abortEPKcz(0x145042,0);
  do {
    halt_trap();
  } while( true );
}



/* F547   WASM index 547  Address 0x80088dff */

int * unnamed_function_547(int *param1,undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = unnamed_function_14745(param2);
  if (uVar1 < 0x7fffffef) {
    if (uVar1 < 0xb) {
      *(char *)((int)param1 + 0xb) = (char)uVar1;
      piVar2 = param1;
    }
    else {
      piVar2 = (int *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      param1[2] = (uVar1 & 0x7ffffff0) + 0x80000010;
      param1[1] = uVar1;
      *param1 = (int)piVar2;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,piVar2);
    }
    *(undefined1 *)(uVar1 + (int)piVar2) = 0;
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F548   WASM index 548  Address 0x80088e7d */

void unnamed_function_548(undefined4 *param1)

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
  if (0x6666666 < uVar3) {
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
  uVar3 = 0x6666666;
  if ((uint)piVar1[2] < 0x3333333) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x6666666 < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 * 0x28);
  }
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0x28);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  puVar6[4] = puVar4[4];
  *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(puVar4 + 2);
  iVar5 = piVar1[1];
  iVar2 = *piVar1;
  if (iVar5 * 0x28 != 0) {
    memory_copy(0,0,iVar5 * 0x28,iVar2,puVar6 + iVar5 * -5);
  }
  piVar1[1] = (iVar5 * 0x28 + 0x28) / 0x28;
  *piVar1 = (int)(puVar6 + iVar5 * -5);
  piVar1[2] = uVar3;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  *(undefined8 **)*param1 = puVar6 + 5;
  return;
}



/* F549   WASM index 549  Address 0x80088f8e */

void unnamed_function_549(undefined8 *param1,undefined8 *param2,undefined4 param3)

{
  uint param7;
  int param2_00;
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  
  param2_00 = (*(uint *)(param2 + 1) & 0x7fffffff) - 1;
  iVar3 = (int)*(char *)((int)param2 + 0xb);
  if (-1 < iVar3) {
    param2_00 = 10;
  }
  iVar2 = *(int *)((int)param2 + 4);
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  param7 = unnamed_function_14745(param3);
  if ((uint)(param2_00 - iVar2) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (param2,param2_00,(param7 + iVar2) - param2_00,iVar2,iVar2,0,param7,param3);
  }
  else if (param7 != 0) {
    puVar1 = *(undefined8 **)param2;
    if (-1 < iVar3) {
      puVar1 = param2;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,param3,(int)puVar1 + iVar2);
    }
    iVar2 = param7 + iVar2;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      *(int *)((int)param2 + 4) = iVar2;
    }
    else {
      *(byte *)((int)param2 + 0xb) = (byte)iVar2 & 0x7f;
    }
    *(undefined1 *)(iVar2 + (int)puVar1) = 0;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F550   WASM index 550  Address 0x80089065 */

void unnamed_function_550(int param1,undefined4 param2,int *param3,int *param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  int *piVar14;
  ulonglong *puVar15;
  undefined8 uVar16;
  int iVar17;
  undefined8 uStack_730;
  undefined8 uStack_728;
  uint uStack_720;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [16];
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined8 uStack_668;
  undefined1 auStack_660 [16];
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined1 auStack_640 [16];
  undefined1 auStack_630 [16];
  undefined8 uStack_620;
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined1 auStack_5e8 [16];
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  double dStack_4a0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  int *piStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined4 uStack_358;
  int *piStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int *piStack_348;
  int *piStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  int iStack_330;
  undefined1 uStack_328;
  undefined7 uStack_327;
  undefined8 uStack_320;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  undefined1 auStack_310 [16];
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  ulonglong uStack_2f8;
  uint uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined1 uStack_2b8;
  undefined7 uStack_2b7;
  undefined8 uStack_2b0;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  int iStack_280;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined8 uStack_230;
  int *piStack_228;
  int *piStack_224;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 (*pauStack_78) [16];
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar4;
  auStack_10 = (undefined1  [4])(puVar4 + 3);
  if (param4[1] != 0) {
    iVar7 = param4[1] << 3;
    piVar14 = (int *)*param4;
    do {
      if (*piVar14 != 0) {
        unnamed_function_1204(&pauStack_78,*piVar14);
        if (pauStack_78 != (undefined1 (*) [16])0x0) {
          auStack_3f0 = *pauStack_78;
          uStack_40 = *(undefined4 *)pauStack_78[1];
          iStack_3c = *(int *)(pauStack_78[1] + 4);
          uVar16 = *(undefined8 *)pauStack_78[1];
          if (iStack_3c != 0) {
            *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
          }
          uStack_38 = *(undefined4 *)(pauStack_78[1] + 8);
          iStack_34 = *(int *)(pauStack_78[1] + 0xc);
          if (iStack_34 != 0) {
            *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
          }
          uStack_30 = *(undefined4 *)pauStack_78[2];
          iStack_2c = *(int *)(pauStack_78[2] + 4);
          uStack_3d0 = *(undefined8 *)pauStack_78[2];
          if (iStack_2c != 0) {
            *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
          }
          auStack_3e0._8_4_ = uStack_38;
          auStack_3e0._0_8_ = uVar16;
          auStack_3e0._12_4_ = iStack_34;
          auStack_50 = auStack_3f0;
          unnamed_function_7013(&uStack_28,auStack_3f0);
        }
        piVar3 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar11 = piStack_74[1], piStack_74[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
      piVar14 = piVar14 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
  }
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  piStack_64 = (int *)0x0;
  pauStack_78 = (undefined1 (*) [16])CONCAT31(pauStack_78._1_3_,5);
  piStack_54 = (int *)export::_Znwm(0x18);
  piStack_54[5] = 0;
  *piStack_54 = 0x174360;
  *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
  uStack_ac = 5;
  uStack_b0 = 0x13c24a;
  uStack_7c = 5;
  uStack_80 = 0x13c24a;
  piStack_58 = piStack_54 + 3;
  uStack_3f8 = 0x50013c24a;
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_3f8);
  uStack_a8 = SUB168(*pauVar5,0);
  uStack_a0 = SUB168(*pauVar5,8);
  uStack_98 = *(undefined4 *)pauVar5[1];
  iStack_94 = *(int *)(pauVar5[1] + 4);
  if (iStack_94 != 0) {
    *(int *)(iStack_94 + 4) = *(int *)(iStack_94 + 4) + 1;
  }
  uStack_90 = *(undefined4 *)(pauVar5[1] + 8);
  iStack_8c = *(int *)(pauVar5[1] + 0xc);
  uVar16 = *(undefined8 *)(pauVar5[1] + 8);
  if (iStack_8c != 0) {
    *(int *)(iStack_8c + 4) = *(int *)(iStack_8c + 4) + 1;
  }
  uStack_88 = *(undefined4 *)pauVar5[2];
  iStack_84 = *(int *)(pauVar5[2] + 4);
  if (iStack_84 != 0) {
    *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
  }
  uStack_400 = CONCAT44(uStack_7c,uStack_80);
  uStack_428 = uStack_a8;
  auStack_420._8_4_ = uStack_98;
  auStack_420._0_8_ = uStack_a0;
  auStack_420._12_4_ = iStack_94;
  auStack_410._8_4_ = uStack_88;
  auStack_410._0_8_ = uVar16;
  auStack_410._12_4_ = iStack_84;
  unnamed_function_7016(&pauStack_78,&uStack_400,&uStack_428);
  uStack_e4 = 4;
  uStack_e8 = 0x1460d2;
  uStack_b4 = 4;
  uStack_b8 = 0x1460d2;
  uStack_430 = 0x4001460d2;
  pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_430);
  uStack_e0 = SUB168(*pauVar5,0);
  uStack_d8 = SUB168(*pauVar5,8);
  uStack_d0 = *(undefined4 *)pauVar5[1];
  iStack_cc = *(int *)(pauVar5[1] + 4);
  if (iStack_cc != 0) {
    *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
  }
  uStack_c8 = *(undefined4 *)(pauVar5[1] + 8);
  iStack_c4 = *(int *)(pauVar5[1] + 0xc);
  uVar16 = *(undefined8 *)(pauVar5[1] + 8);
  if (iStack_c4 != 0) {
    *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
  }
  uStack_c0 = *(undefined4 *)pauVar5[2];
  iStack_bc = *(int *)(pauVar5[2] + 4);
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  uStack_438 = CONCAT44(uStack_b4,uStack_b8);
  uStack_460 = uStack_e0;
  auStack_458._8_4_ = uStack_d0;
  auStack_458._0_8_ = uStack_d8;
  auStack_458._12_4_ = iStack_cc;
  auStack_448._8_4_ = uStack_c0;
  auStack_448._0_8_ = uVar16;
  auStack_448._12_4_ = iStack_bc;
  unnamed_function_7016(&pauStack_78,&uStack_438,&uStack_460);
  uStack_ec = 4;
  uStack_f0 = 0x13d5b4;
  uStack_468 = 0x40013d5b4;
  uVar6 = unnamed_function_7014(param2,&uStack_468);
  uStack_f4 = 6;
  uStack_f8 = 0x13b139;
  iVar7 = unnamed_function_7010(uVar6);
  if (iVar7 == 0) {
    dStack_4a0 = 0.0;
  }
  else {
    uStack_124 = 6;
    uStack_128 = 0x13b139;
    uStack_470 = 0x60013b139;
    uVar9 = unnamed_function_7014(uVar6,&uStack_470);
    iVar7 = unnamed_function_7010(uVar9);
    if (iVar7 == 0) {
      uStack_12c = 7;
      uStack_130 = 0x12ef09;
      uStack_478 = 0x70012ef09;
      uVar9 = unnamed_function_7014(uVar6,&uStack_478);
      uVar8 = unnamed_function_7010(uVar9);
      dStack_4a0 = (double)uVar8;
    }
    else {
      dStack_4a0 = 1.0;
    }
  }
  uStack_120 = 1;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_480 = CONCAT44(uStack_f4,uStack_f8);
  uStack_498 = 0;
  auStack_490 = ZEXT816(0);
  uStack_4a8 = CONCAT71(uStack_11f,1);
  dStack_118 = dStack_4a0;
  unnamed_function_7016(&pauStack_78,&uStack_480,&uStack_4a8);
  iVar7 = unnamed_function_7010(uVar6);
  if (iVar7 == 0) {
    uStack_1f4 = 9;
    uStack_1f8 = 0x146706;
    uStack_220 = 0;
    auStack_218 = ZEXT816(0);
    auStack_208 = ZEXT816(0);
    uStack_4d8 = 0;
    auStack_4d0 = ZEXT816(0);
    auStack_4c0 = ZEXT816(0);
    uStack_4b0 = 0x900146706;
    unnamed_function_7016(&pauStack_78,&uStack_4b0,&uStack_4d8);
  }
  else {
    uStack_134 = 3;
    uStack_138 = 0x12eab4;
    uStack_4e0 = 0x30012eab4;
    uVar9 = unnamed_function_7014(uVar6,&uStack_4e0);
    iVar7 = unnamed_function_7010(uVar9);
    if (iVar7 == 0) {
      uStack_174 = 7;
      uStack_178 = 0x12ef09;
      uStack_4e8 = 0x70012ef09;
      uVar9 = unnamed_function_7014(uVar6,&uStack_4e8);
      iVar7 = unnamed_function_7010(uVar9);
      if (iVar7 == 0) {
        uStack_1c0 = 9;
        uStack_1c4 = 0x146706;
        uStack_1f0 = 0;
        auStack_1e8 = ZEXT816(0);
        auStack_1d8 = ZEXT816(0);
        uStack_518 = 0;
        auStack_510 = ZEXT816(0);
        auStack_500 = ZEXT816(0);
        uStack_4f0 = 0x900146706;
        unnamed_function_7016(&pauStack_78,&uStack_4f0,&uStack_518);
      }
      else {
        uStack_1ac = 7;
        uStack_1b0 = 0x12ef09;
        uStack_17c = 9;
        uStack_180 = 0x146706;
        uStack_520 = 0x70012ef09;
        pcVar12 = (char *)unnamed_function_7014(uVar6,&uStack_520);
        uStack_1b4 = uStack_1b4 & 0xffffff;
        uStack_1bc = uStack_1bc & 0xffffffffffffff00;
        puVar10 = *(undefined8 **)(pcVar12 + 0x10);
        if (*pcVar12 != '\x03') {
          puVar10 = &uStack_1bc;
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_248,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          iStack_240 = *(int *)(puVar10 + 1);
          uStack_248 = (undefined4)*puVar10;
          uStack_244 = (undefined4)((ulonglong)*puVar10 >> 0x20);
        }
        puVar10 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_248,0,0x1554e6,1);
        uVar16 = *puVar10;
        *puVar10 = 0;
        uVar6 = *(undefined4 *)(puVar10 + 1);
        *(undefined4 *)(puVar10 + 1) = 0;
        uStack_1a0 = 0;
        uStack_1a8 = 3;
        puStack_194 = (undefined4 *)export::_Znwm(0x18);
        puStack_194[5] = uVar6;
        *(undefined8 *)(puStack_194 + 3) = uVar16;
        *puStack_194 = 0x174328;
        *(undefined8 *)(puStack_194 + 1) = 0;
        puStack_198 = puStack_194 + 3;
        auStack_190 = ZEXT816(0);
        auStack_538 = ZEXT816(0);
        uStack_528 = CONCAT44(uStack_17c,uStack_180);
        auStack_550._1_7_ = uStack_1a7;
        auStack_550[0] = uStack_1a8;
        auStack_550._8_8_ = uStack_1a0;
        uStack_540 = CONCAT44(puStack_194,puStack_198);
        unnamed_function_7016(&pauStack_78,&uStack_528,auStack_550);
        if (iStack_240 < 0) {
          unnamed_function_14769(uStack_248);
        }
      }
    }
    else {
      uStack_16c = 3;
      uStack_170 = 0x12eab4;
      uStack_13c = 9;
      uStack_140 = 0x146706;
      uStack_558 = 0x30012eab4;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_558);
      uStack_168 = SUB168(*pauVar5,0);
      uStack_160 = SUB168(*pauVar5,8);
      uStack_158 = *(undefined4 *)pauVar5[1];
      iStack_154 = *(int *)(pauVar5[1] + 4);
      if (iStack_154 != 0) {
        *(int *)(iStack_154 + 4) = *(int *)(iStack_154 + 4) + 1;
      }
      uStack_150 = *(undefined4 *)(pauVar5[1] + 8);
      iStack_14c = *(int *)(pauVar5[1] + 0xc);
      uVar16 = *(undefined8 *)(pauVar5[1] + 8);
      if (iStack_14c != 0) {
        *(int *)(iStack_14c + 4) = *(int *)(iStack_14c + 4) + 1;
      }
      uStack_148 = *(undefined4 *)pauVar5[2];
      iStack_144 = *(int *)(pauVar5[2] + 4);
      if (iStack_144 != 0) {
        *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
      }
      uStack_560 = CONCAT44(uStack_13c,uStack_140);
      uStack_588 = uStack_168;
      auStack_580._8_4_ = uStack_158;
      auStack_580._0_8_ = uStack_160;
      auStack_580._12_4_ = iStack_154;
      auStack_570._8_4_ = uStack_148;
      auStack_570._0_8_ = uVar16;
      auStack_570._12_4_ = iStack_144;
      unnamed_function_7016(&pauStack_78,&uStack_560,&uStack_588);
    }
  }
  iVar7 = *param3;
  if (iVar7 == 0) {
    uStack_36c = 4;
    uStack_370 = 0x13d5b4;
    uStack_398 = 0;
    auStack_390 = ZEXT816(0);
    auStack_380 = ZEXT816(0);
    uStack_6d8 = 0;
    auStack_6d0 = ZEXT816(0);
    auStack_6c0 = ZEXT816(0);
    uStack_6b0 = 0x40013d5b4;
    unnamed_function_7016(&pauStack_78,&uStack_6b0,&uStack_6d8);
  }
  else {
    uStack_230 = 0;
    iStack_240 = 0;
    uStack_23c = 0;
    uStack_238 = 0;
    piStack_234 = (int *)0x0;
    uStack_248 = CONCAT31(uStack_248._1_3_,5);
    piStack_224 = (int *)export::_Znwm(0x18);
    piStack_224[5] = 0;
    *piStack_224 = 0x174360;
    *(undefined1 (*) [16])(piStack_224 + 1) = ZEXT816(0);
    piStack_228 = piStack_224 + 3;
    iVar17 = (int)*(char *)(iVar7 + 0x2f);
    iVar11 = *(int *)(iVar7 + 0x28);
    if (-1 < iVar17) {
      iVar11 = iVar17;
    }
    if (iVar11 == 0) {
      puVar4 = (undefined4 *)*param3;
      if (puVar4 == (undefined4 *)0x0) {
        uStack_1bc = uStack_1bc & 0xffffffffffffff00;
        uStack_1b4 = uStack_1b4 & 0xffffff;
      }
      else {
        iVar7 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar4 + 8) * 4))
                          ((int *)*puVar4,*(undefined8 *)(puVar4 + 4));
        if (iVar7 == 0) {
          uStack_1bc = uStack_1bc & 0xffffffffffffff00;
          uStack_1b4 = uStack_1b4 & 0xffffff;
        }
        else {
          iVar11 = (**(code **)((ulonglong)*(uint *)(**(int **)*param3 + 0x14) * 4))
                             (*(int **)*param3,iVar7);
          if (iVar11 == 0) {
            uStack_1bc = uStack_1bc & 0xffffffffffffff00;
            uStack_1b4 = uStack_1b4 & 0xffffff;
          }
          else if (*(int *)(iVar7 + 8) == 1) {
            (**(code **)((ulonglong)*(uint *)(**(int **)*param3 + 0x18) * 4))
                      (&uStack_728,*(int **)*param3,iVar7);
            if ((int)uStack_728 == 0) {
              uStack_1bc = uStack_1bc & 0xffffffffffffff00;
              uStack_1b4 = uStack_1b4 & 0xffffff;
            }
            else {
              uStack_714 = 6;
              uStack_718 = 0x143d0b;
              uStack_730 = 0x600143d0b;
              pcVar12 = (char *)unnamed_function_788((int)uStack_728,&uStack_730);
              puVar15 = (ulonglong *)0x1751a4;
              if (*pcVar12 == '\x02') {
                puVar15 = (ulonglong *)(pcVar12 + 0x10);
              }
              if (*(char *)((int)puVar15 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_1bc,(int)*puVar15,*(undefined4 *)((int)puVar15 + 4));
              }
              else {
                uStack_1b4 = (uint)puVar15[1];
                uStack_1bc = *puVar15;
              }
            }
            piVar14 = uStack_728._4_4_;
            if ((uStack_728._4_4_ != (int *)0x0) &&
               (iVar7 = uStack_728._4_4_[1], uStack_728._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_728._4_4_ + 8) * 4))(uStack_728._4_4_);
              iVar7 = piVar14[2];
              if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
          }
          else {
            uStack_720 = 0;
            uStack_728 = 0;
            iVar7 = (**(code **)((ulonglong)*(uint *)(**(int **)*param3 + 0x1c) * 4))
                              (*(int **)*param3,iVar7,&uStack_728);
            if (iVar7 == 0) {
              uStack_1bc = uStack_1bc & 0xffffffffffffff00;
              uStack_1b4 = uStack_1b4 & 0xffffff;
              if ((int)uStack_720 < 0) {
                unnamed_function_14769((int)uStack_728);
              }
            }
            else {
              uStack_1b4 = uStack_720;
              uStack_1bc = uStack_728;
            }
          }
        }
      }
      uStack_2bc = 4;
      uStack_2c0 = 0x1439bf;
      iVar11 = (int)uStack_1b4._3_1_;
      iVar7 = uStack_1bc._4_4_;
      if (-1 < iVar11) {
        iVar7 = iVar11;
      }
      if (iVar7 == 0) {
        uStack_2c8 = 0;
        puStack_2d8 = (undefined4 *)0x0;
        puStack_2d4 = (undefined4 *)0x0;
        uStack_2d0 = 0;
        auStack_2e8 = ZEXT816(0);
        uStack_620 = 0x4001439bf;
        uStack_648 = 0;
        auStack_640 = ZEXT816(0);
        auStack_630 = ZEXT816(0);
        unnamed_function_7016(&uStack_248,&uStack_620,&uStack_648);
      }
      else {
        if (iVar11 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_2f8,(undefined4)uStack_1bc,uStack_1bc._4_4_);
        }
        else {
          uStack_2f0 = uStack_1b4;
          uStack_2f8 = uStack_1bc;
        }
        auStack_2e8._8_8_ = 0;
        auStack_2e8._1_7_ = SUB87(auStack_2e8._0_8_,1);
        auStack_2e8[0] = 3;
        puStack_2d4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_2d4 = 0x174328;
        *(undefined8 *)(puStack_2d4 + 1) = 0;
        puStack_2d4[5] = uStack_2f0;
        *(ulonglong *)(puStack_2d4 + 3) = uStack_2f8;
        uStack_2d0 = 0;
        uStack_2c8 = 0;
        puStack_2d8 = puStack_2d4 + 3;
        uStack_2f8 = 0;
        uStack_2f0 = 0;
        auStack_618 = auStack_2e8;
        uStack_5f0 = CONCAT44(uStack_2bc,uStack_2c0);
        auStack_600 = ZEXT816(0);
        uStack_608 = CONCAT44(puStack_2d4,puStack_2d8);
        unnamed_function_7016(&uStack_248,&uStack_5f0,auStack_618);
        if ((int)uStack_2f0 < 0) {
          unnamed_function_14769((undefined4)uStack_2f8);
        }
      }
      uStack_2fc = 6;
      uStack_300 = 0x144557;
      iVar7 = *param3;
      if (*(char *)(iVar7 + 0x23) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_338,*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c));
      }
      else {
        iStack_330 = *(int *)(iVar7 + 0x20);
        uStack_338 = *(undefined8 *)(iVar7 + 0x18);
      }
      uStack_320 = 0;
      uStack_328 = 3;
      puStack_314 = (undefined4 *)export::_Znwm(0x18);
      *puStack_314 = 0x174328;
      *(undefined8 *)(puStack_314 + 1) = 0;
      puStack_314[5] = iStack_330;
      *(undefined8 *)(puStack_314 + 3) = uStack_338;
      auStack_660 = ZEXT816(0);
      puStack_318 = puStack_314 + 3;
      uStack_338 = 0;
      iStack_330 = 0;
      auStack_678._1_7_ = uStack_327;
      auStack_678[0] = uStack_328;
      auStack_678._8_8_ = uStack_320;
      uStack_650 = CONCAT44(uStack_2fc,uStack_300);
      uStack_668 = CONCAT44(puStack_314,puStack_318);
      auStack_310 = auStack_660;
      unnamed_function_7016(&uStack_248,&uStack_650,auStack_678);
      if (iStack_330 < 0) {
        unnamed_function_14769((undefined4)uStack_338);
      }
      if ((int)uStack_1b4 < 0) {
        unnamed_function_14769((undefined4)uStack_1bc);
      }
    }
    else {
      uStack_24c = 4;
      uStack_250 = 0x1439bf;
      if (-1 < iVar17) {
        iStack_280 = *(int *)(iVar7 + 0x2c);
        uStack_288 = *(undefined8 *)(iVar7 + 0x24);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_288,*(undefined4 *)(iVar7 + 0x24),*(int *)(iVar7 + 0x28));
      }
      uStack_270 = 0;
      uStack_278 = 3;
      puStack_264 = (undefined4 *)export::_Znwm(0x18);
      *puStack_264 = 0x174328;
      *(undefined8 *)(puStack_264 + 1) = 0;
      puStack_264[5] = iStack_280;
      *(undefined8 *)(puStack_264 + 3) = uStack_288;
      auStack_5a0 = ZEXT816(0);
      puStack_268 = puStack_264 + 3;
      uStack_288 = 0;
      iStack_280 = 0;
      auStack_5b8._1_7_ = uStack_277;
      auStack_5b8[0] = uStack_278;
      auStack_5b8._8_8_ = uStack_270;
      uStack_590 = CONCAT44(uStack_24c,uStack_250);
      uStack_5a8 = CONCAT44(puStack_264,puStack_268);
      auStack_260 = auStack_5a0;
      unnamed_function_7016(&uStack_248,&uStack_590,auStack_5b8);
      if (iStack_280 < 0) {
        unnamed_function_14769((undefined4)uStack_288);
      }
      uStack_28c = 6;
      uStack_290 = 0x144557;
      uStack_2b0 = 0;
      uStack_2b8 = 3;
      puStack_2a4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_2a4 + 0x17) = 7;
      *puStack_2a4 = 0x174328;
      *(undefined8 *)(puStack_2a4 + 1) = 0;
      *(undefined1 *)((int)puStack_2a4 + 0x13) = 0;
      *(uint *)((int)puStack_2a4 + 0xf) = CONCAT31(uRam0012ef0d,uRam0012ef09._3_1_);
      puStack_2a4[3] = uRam0012ef09;
      puStack_2a8 = puStack_2a4 + 3;
      auStack_2a0 = ZEXT816(0);
      auStack_5d0 = ZEXT816(0);
      uStack_5d8 = CONCAT44(puStack_2a4,puStack_2a8);
      auStack_5e8._1_7_ = uStack_2b7;
      auStack_5e8[0] = uStack_2b8;
      auStack_5e8._8_8_ = uStack_2b0;
      uStack_5c0 = CONCAT44(uStack_28c,uStack_290);
      unnamed_function_7016(&uStack_248,&uStack_5c0,auStack_5e8);
    }
    uStack_33c = 4;
    uStack_340 = 0x13d5b4;
    uStack_6a8 = CONCAT44(uStack_244,uStack_248);
    auVar1._8_4_ = iStack_240;
    auVar1._0_8_ = uStack_6a8;
    auVar1._12_4_ = uStack_23c;
    uStack_360 = auVar1._8_8_;
    uStack_358 = uStack_238;
    piStack_354 = piStack_234;
    if (piStack_234 != (int *)0x0) {
      piStack_234[1] = piStack_234[1] + 1;
    }
    uStack_350 = (undefined4)uStack_230;
    iStack_34c = (int)uStack_230._4_4_;
    if (uStack_230._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_230._4_4_ + 4) = *(int *)((int)uStack_230._4_4_ + 4) + 1;
    }
    piStack_348 = piStack_228;
    piStack_344 = piStack_224;
    if (piStack_224 != (int *)0x0) {
      piStack_224[1] = piStack_224[1] + 1;
    }
    uStack_680 = 0x40013d5b4;
    auStack_6a0._8_4_ = uStack_238;
    auStack_6a0._0_8_ = uStack_360;
    auStack_6a0._12_4_ = piStack_234;
    auStack_690._8_4_ = piStack_228;
    auStack_690._0_8_ = uStack_230;
    auStack_690._12_4_ = piStack_224;
    uStack_368 = uStack_6a8;
    unnamed_function_7016(&pauStack_78,&uStack_680,&uStack_6a8);
    piVar14 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar7 = piStack_224[1], piStack_224[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar7 = piVar14[2];
      if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    piVar14 = uStack_230._4_4_;
    if ((uStack_230._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_230._4_4_[1], uStack_230._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_230._4_4_ + 8) * 4))(uStack_230._4_4_);
      iVar7 = piVar14[2];
      if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    piVar14 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar7 = piStack_234[1], piStack_234[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar7 = piVar14[2];
      if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
  }
  uStack_39c = 8;
  uStack_3a0 = 0x135813;
  uStack_708 = CONCAT71(uStack_27,uStack_28);
  uStack_3c0 = uStack_20;
  uStack_3b8 = uStack_18;
  piStack_3b4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_3b0 = auStack_10;
  iStack_3ac = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_3a8 = auStack_c._4_4_;
  iStack_3a4 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_6e0 = 0x800135813;
  auStack_700._8_4_ = uStack_18;
  auStack_700._0_8_ = uStack_20;
  auStack_700._12_4_ = piStack_14;
  auStack_6f0 = _auStack_10;
  uStack_3c8 = uStack_708;
  unnamed_function_7016(&pauStack_78,&uStack_6e0,&uStack_708);
  if (*(int *)(param1 + 0x24) == *(int *)(param1 + 0x28)) {
    puVar13 = (undefined1 *)unnamed_function_551(param1 + 0x20,&pauStack_78);
  }
  else {
    pauVar5 = (undefined1 (*) [16])(*(int *)(param1 + 0x20) + *(int *)(param1 + 0x24) * 0x28);
    auVar2._4_4_ = piStack_74;
    auVar2._0_4_ = pauStack_78;
    auVar2._8_8_ = uStack_70;
    *pauVar5 = auVar2;
    *(undefined4 *)pauVar5[1] = uStack_68;
    *(int **)(pauVar5[1] + 4) = piStack_64;
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    *(undefined4 *)(pauVar5[1] + 8) = (undefined4)uStack_60;
    *(int **)(pauVar5[1] + 0xc) = uStack_60._4_4_;
    if (uStack_60._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_60._4_4_ + 4) = *(int *)((int)uStack_60._4_4_ + 4) + 1;
    }
    *(int **)pauVar5[2] = piStack_58;
    *(int **)(pauVar5[2] + 4) = piStack_54;
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    puVar13 = pauVar5[2] + 8;
  }
  piVar14 = piStack_54;
  *(int *)(param1 + 0x24) = ((int)puVar13 - *(int *)(param1 + 0x20)) / 0x28;
  if ((piStack_54 != (int *)0x0) && (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar7 = piVar14[2];
    if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar7 = piVar14[2];
    if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  piVar14 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar14[2];
    if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  uVar6 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  uVar6 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar7 + -1, iVar7 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar7 = *(int *)(uVar6 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar14 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar14[2];
    if ((iVar7 == 0) || (piVar14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F551   WASM index 551  Address 0x8008a8aa */

undefined1 * unnamed_function_551(int param1,undefined1 (*param2) [16])

{
  int iVar1;
  uint uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  undefined4 uStack_8;
  uint uStack_4;
  
  iVar1 = *(int *)(param1 + 4);
  uVar2 = iVar1 + 1;
  if (0x6666666 < uVar2) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = *(uint *)(param1 + 8) << 1;
  if (uVar4 <= uVar2) {
    uVar4 = uVar2;
  }
  uVar2 = 0x6666666;
  if (*(uint *)(param1 + 8) < 0x3333333) {
    uVar2 = uVar4;
  }
  if (uVar2 < 0x6666667) {
    iStack_10 = export::_Znwm(uVar2 * 0x28);
    pauVar3 = (undefined1 (*) [16])(iStack_10 + iVar1 * 0x28);
    *pauVar3 = *param2;
    *(undefined4 *)pauVar3[1] = *(undefined4 *)param2[1];
    iVar1 = *(int *)(param2[1] + 4);
    *(int *)(pauVar3[1] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)(pauVar3[1] + 8) = *(undefined4 *)(param2[1] + 8);
    iVar1 = *(int *)(param2[1] + 0xc);
    *(int *)(pauVar3[1] + 0xc) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    *(undefined4 *)pauVar3[2] = *(undefined4 *)param2[2];
    iVar1 = *(int *)(param2[2] + 4);
    *(int *)(pauVar3[2] + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    uStack_8 = 1;
    pauStack_c = pauVar3;
    uStack_4 = uVar2;
    unnamed_function_762(&iStack_10,param1,param1 + 4,param1 + 8);
    unnamed_function_763(&iStack_10,pauStack_c);
    if (iStack_10 != 0) {
      unnamed_function_14769(iStack_10);
    }
    return pauVar3[2] + 8;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F552   WASM index 552  Address 0x8008a9f8 */

void unnamed_function_552(undefined8 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param4;
  undefined8 *puVar1;
  
  param4 = unnamed_function_14745(param2);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (param3,0,param2,param4);
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar1 + 1);
  *param1 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  return;
}



/* F553   WASM index 553  Address 0x8008aa2c */

/* WARNING: Removing unreachable block (ram,0x8008b47c) */
/* WARNING: Removing unreachable block (ram,0x8008b48d) */
/* WARNING: Removing unreachable block (ram,0x8008b4a4) */
/* WARNING: Removing unreachable block (ram,0x8008b4a1) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_553(int *param1,int param2,int *param3,int *param4,int *param5,byte *param6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *param2_00;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 *param1_00;
  undefined8 *puVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iStack_1e4;
  ulonglong uStack_1e0;
  undefined4 uStack_1d8;
  undefined2 uStack_1d4;
  undefined1 uStack_1d2;
  char cStack_1cd;
  ulonglong uStack_1cc;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined8 *puStack_1b0;
  undefined8 *puStack_1ac;
  int iStack_1a8;
  uint auStack_1a4 [3];
  undefined8 uStack_198;
  int iStack_190;
  undefined1 auStack_18c [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [144];
  undefined1 auStack_d0 [200];
  undefined8 uStack_8;
  
  bVar4 = 0;
  iVar8 = 0;
  if (*param4 != 0) {
    if (((((*param5 != 0) && (param5[2] != 0)) && (iVar6 = param5[8], 0 < iVar6)) &&
        ((bVar4 = *param6, bVar4 == 0 && (iVar6 != 1)))) &&
       ((((bVar4 = param6[1], bVar4 == 0 && ((iVar6 != 2 && (bVar4 = param6[2], bVar4 == 0)))) &&
         (iVar6 != 3)) &&
        ((((bVar4 = param6[3], bVar4 == 0 && (iVar6 != 4)) && (bVar4 = param6[4], bVar4 == 0)) &&
         (((iVar6 != 5 && (bVar4 = param6[5], bVar4 == 0)) &&
          ((iVar6 != 6 && ((bVar4 = param6[6], bVar4 == 0 && (iVar6 != 7)))))))))))) {
      bVar4 = param6[7];
    }
    if ((bVar4 & 1) != 0) {
      iVar6 = *(int *)(param2 + 0x33c);
      if (iVar6 != 0) {
        iVar7 = *(int *)(param2 + 0x338);
        iVar11 = (int)*(char *)((int)param3 + 0xb);
        iVar17 = param3[1];
        if (-1 < iVar11) {
          iVar17 = iVar11;
        }
        do {
          piVar10 = (int *)(iVar8 + iVar7);
          iVar12 = (int)*(char *)((int)piVar10 + 0xb);
          iVar5 = piVar10[1];
          if (-1 < iVar12) {
            iVar5 = iVar12;
          }
          if (iVar5 == iVar17) {
            piVar19 = (int *)*piVar10;
            if (-1 < iVar12) {
              piVar19 = piVar10;
            }
            param2_00 = (int *)*param3;
            if (-1 < iVar11) {
              param2_00 = param3;
            }
            iVar5 = unnamed_function_14743(piVar19,param2_00,iVar17);
            if ((iVar5 == 0) && (iVar5 = piVar10[3], iVar5 != 0)) {
              iVar12 = *(int *)(iVar5 + 0x154);
              if (*(int *)(iVar5 + 0x154) == 0) {
                iVar12 = iVar5;
              }
              iVar5 = *(int *)(*param4 + 0x154);
              if (iVar5 == 0) {
                iVar5 = *param4;
              }
              if (iVar12 == iVar5) {
                *param1 = piVar10[5];
                iVar8 = piVar10[6];
                param1[1] = iVar8;
                if (iVar8 == 0) {
                  return;
                }
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                return;
              }
            }
          }
          iVar8 = iVar8 + 400;
        } while (iVar6 * 400 != iVar8);
      }
      uStack_1b8 = 0;
      iStack_1c0 = 0;
      iStack_1bc = 0;
      unnamed_function_1128(param5,param6,&iStack_1c0);
      if (iStack_1bc == 0) {
        uStack_8 = 0;
      }
      else {
        uStack_1c4 = 0;
        uStack_1cc = 0;
        unnamed_function_6946(&uStack_8,&uStack_1cc,param5[6],param5[7],0x3ff,0x3f1);
        iVar8 = (int)uStack_1cc;
        if ((int)uStack_1cc != 0) {
          uStack_1cc = uStack_1cc & 0xffffffff;
          unnamed_function_14769(iVar8);
        }
        *(undefined2 *)((int)uStack_8 + 0x60) = 0;
        *(undefined8 *)((int)uStack_8 + 0x48) = 0x3f0000003ee;
        iVar8 = *param4;
        if (iVar8 != 0) {
          *(undefined8 *)((int)uStack_8 + 0x3c) = *(undefined8 *)(iVar8 + 0x3c);
          *(undefined4 *)((int)uStack_8 + 0x5c) = *(undefined4 *)(iVar8 + 0x5c);
          iVar6 = *(int *)(iVar8 + 0x154);
          if (*(int *)(iVar8 + 0x154) == 0) {
            iVar6 = iVar8;
          }
          if ((int)uStack_8 != iVar6) {
            puVar14 = (undefined8 *)((int)uStack_8 + 4);
            iVar8 = (int)*(char *)(iVar6 + 0xf);
            if (*(char *)((int)uStack_8 + 0xf) < '\0') {
              puVar13 = *(undefined8 **)(iVar6 + 4);
              if (-1 < iVar8) {
                puVar13 = (undefined8 *)(iVar6 + 4);
              }
              iVar17 = *(int *)(iVar6 + 8);
              if (-1 < iVar8) {
                iVar17 = iVar8;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar14,puVar13,iVar17);
            }
            else if (iVar8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar14,*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
            }
            else {
              *(undefined4 *)((int)uStack_8 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
              *puVar14 = *(undefined8 *)(iVar6 + 4);
            }
          }
          unnamed_function_1130((int)uStack_8 + 0x11c,iVar6 + 0x11c);
          cStack_1cd = '\x06';
          uStack_1d2 = 0;
          uStack_1d8 = uRam0014818b;
          uStack_1d4 = uRam0014818f;
          iVar8 = unnamed_function_172(iVar6 + 0x130,&uStack_1d8);
          if (cStack_1cd < '\0') {
            unnamed_function_14769(uStack_1d8);
          }
          if (iVar8 != 0) {
            cStack_1cd = '\x06';
            uStack_1d2 = 0;
            uStack_1d8 = uRam0014818b;
            uStack_1d4 = uRam0014818f;
            puStack_1b0 = (undefined8 *)&uStack_1d8;
            auStack_1a4[0] = (int)uStack_8 + 0x130;
            unnamed_function_569(&puStack_1ac,auStack_1a4,puStack_1b0,&puStack_1b0);
            uVar9 = *(undefined4 *)(iVar8 + 0x14);
            iVar8 = *(int *)(iVar8 + 0x18);
            if (iVar8 != 0) {
              *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
            }
            *(undefined4 *)((int)puStack_1ac + 0x14) = uVar9;
            piVar10 = *(int **)(puStack_1ac + 3);
            *(int *)(puStack_1ac + 3) = iVar8;
            if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar8 = piVar10[2];
              if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            if (cStack_1cd < '\0') {
              unnamed_function_14769(uStack_1d8);
            }
          }
        }
        iStack_1e4 = iStack_1c0;
        uStack_1e0 = CONCAT44(uStack_1b8,iStack_1bc);
        iStack_1c0 = 0;
        iStack_1bc = 0;
        uStack_1b8 = 0;
        unnamed_function_1131((int)uStack_8,&iStack_1e4,param5[6],param5[7]);
        if (iStack_1e4 != 0) {
          uStack_1e0 = uStack_1e0 & 0xffffffff00000000;
          unnamed_function_14769(iStack_1e4);
        }
      }
      if (iStack_1c0 != 0) {
        iStack_1bc = 0;
        unnamed_function_14769(iStack_1c0);
      }
      if ((int)uStack_8 == 0) {
        param1[0] = 0;
        param1[1] = 0;
        piVar10 = uStack_8._4_4_;
        if (uStack_8._4_4_ == (int *)0x0) {
          return;
        }
        iVar8 = uStack_8._4_4_[1];
        uStack_8._4_4_[1] = iVar8 + -1;
        if (iVar8 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar8 = piVar10[2];
        if ((iVar8 != 0) && (piVar10[2] = iVar8 + -1, iVar8 != 0)) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        return;
      }
      if (*(char *)((int)param3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_198,*param3,param3[1]);
      }
      else {
        iStack_190 = param3[2];
        uStack_198 = *(undefined8 *)param3;
      }
      iVar8 = param4[1];
      auStack_18c._0_8_ = *(undefined8 *)param4;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_18c._8_4_ = (int)uStack_8;
      auStack_18c._12_4_ = uStack_8._4_4_;
      if (uStack_8._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
      }
      iVar8 = param5[1];
      auStack_178._0_8_ = *(undefined8 *)param5;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      auStack_178._8_4_ = param5[2];
      auStack_178._12_4_ = param5[3];
      if (auStack_178._12_4_ != 0) {
        *(int *)(auStack_178._12_4_ + 4) = *(int *)(auStack_178._12_4_ + 4) + 1;
      }
      iVar8 = param5[4];
      iVar6 = param5[5];
      uStack_168 = *(undefined8 *)(param5 + 4);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      memory_copy(0,0,0x90,param5 + 6,auStack_160);
      memory_copy(0,0,200,param6,auStack_d0);
      piVar10 = (int *)(param2 + 0x338);
      if (*(int *)(param2 + 0x33c) == *(int *)(param2 + 0x340)) {
        iVar8 = *(int *)(param2 + 0x33c);
        uVar15 = iVar8 + 1;
        if (0xa3d70a < uVar15) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar18 = *(uint *)(param2 + 0x340) << 1;
        if (uVar18 <= uVar15) {
          uVar18 = uVar15;
        }
        uVar15 = 0xa3d70a;
        if (*(uint *)(param2 + 0x340) < 0x51eb85) {
          uVar15 = uVar18;
        }
        if (0xa3d70a < uVar15) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        puStack_1b0 = (undefined8 *)export::_Znwm(uVar15 * 400);
        iVar6 = iStack_190;
        uVar1 = uStack_198;
        uStack_198 = 0;
        puVar14 = puStack_1b0 + iVar8 * 0x32;
        *puVar14 = uVar1;
        iStack_190 = 0;
        *(int *)(puVar14 + 1) = iVar6;
        *(undefined1 (*) [16])((int)puVar14 + 0xc) = auStack_18c;
        *(undefined1 (*) [16])(puVar14 + 4) = auStack_178;
        puVar14[6] = uStack_168;
        uStack_168 = 0;
        memory_copy(0,0,0x90,auStack_160,puVar14 + 7);
        memory_copy(0,0,200,auStack_d0,puVar14 + 0x19);
        iStack_1a8 = 1;
        piVar19 = (int *)(param2 + 0x33c);
        iVar8 = *piVar19;
        puVar13 = puVar14 + iVar8 * -0x32;
        puStack_1ac = puVar14;
        auStack_1a4[0] = uVar15;
        auStack_18c = ZEXT816(0);
        auStack_178 = ZEXT816(0);
        if (iVar8 != 0) {
          param1_00 = (undefined8 *)*piVar10;
          puVar16 = param1_00 + iVar8 * 0x32;
          puVar2 = param1_00;
          puVar3 = puVar13;
          do {
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
            *puVar3 = *puVar2;
            *(undefined4 *)(puVar2 + 1) = 0;
            *puVar2 = 0;
            *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar2 + 2);
            *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)puVar2 + 0xc);
            *(undefined8 *)((int)puVar2 + 0xc) = 0;
            *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar2 + 3);
            *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)((int)puVar2 + 0x14);
            *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + 4);
            *(undefined4 *)(puVar2 + 3) = 0;
            *(undefined4 *)((int)puVar2 + 0x14) = 0;
            *(undefined4 *)((int)puVar3 + 0x24) = *(undefined4 *)((int)puVar2 + 0x24);
            puVar2[4] = 0;
            *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(puVar2 + 5);
            *(undefined4 *)((int)puVar3 + 0x2c) = *(undefined4 *)((int)puVar2 + 0x2c);
            puVar2[5] = 0;
            *(undefined4 *)((int)puVar3 + 0x34) = *(undefined4 *)((int)puVar2 + 0x34);
            *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(puVar2 + 6);
            *(undefined4 *)((int)puVar2 + 0x34) = 0;
            *(undefined4 *)(puVar2 + 6) = 0;
            memory_copy(0,0,0x90,puVar2 + 7,puVar3 + 7);
            memory_copy(0,0,200,puVar2 + 0x19,puVar3 + 0x19);
            puVar3 = puVar3 + 0x32;
            puVar2 = puVar2 + 0x32;
          } while (puVar2 != puVar16);
          do {
            iVar8 = unnamed_function_524(param1_00);
            param1_00 = param1_00 + 0x32;
          } while ((undefined8 *)(iVar8 + 400) != puVar16);
        }
        *piVar19 = 0;
        puStack_1b0 = (undefined8 *)*piVar10;
        *piVar19 = ((int)puStack_1ac + (iStack_1a8 * 400 - (int)puVar13)) / 400;
        *piVar10 = (int)puVar13;
        uVar15 = *(uint *)(param2 + 0x340);
        *(uint *)(param2 + 0x340) = auStack_1a4[0];
        iStack_1a8 = 0;
        puStack_1ac = puStack_1b0;
        auStack_1a4[0] = uVar15;
        if (puStack_1b0 != (undefined8 *)0x0) {
          unnamed_function_14769(puStack_1b0);
        }
      }
      else {
        puVar14 = (undefined8 *)(*piVar10 + *(int *)(param2 + 0x33c) * 400);
        *(int *)(puVar14 + 1) = iStack_190;
        *puVar14 = uStack_198;
        iStack_190 = 0;
        uStack_198 = 0;
        *(undefined4 *)((int)puVar14 + 0xc) = auStack_18c._0_4_;
        auStack_18c._4_4_ = (undefined4)((ulonglong)auStack_18c._0_8_ >> 0x20);
        *(undefined4 *)(puVar14 + 2) = auStack_18c._4_4_;
        *(int **)(puVar14 + 3) = uStack_8._4_4_;
        *(int *)((int)puVar14 + 0x14) = (int)uStack_8;
        auStack_18c = ZEXT816(0);
        *(undefined4 *)(puVar14 + 4) = auStack_178._0_4_;
        auStack_178._4_4_ = (undefined4)((ulonglong)auStack_178._0_8_ >> 0x20);
        *(undefined4 *)((int)puVar14 + 0x24) = auStack_178._4_4_;
        *(undefined4 *)(puVar14 + 5) = auStack_178._8_4_;
        *(undefined4 *)((int)puVar14 + 0x2c) = auStack_178._12_4_;
        auStack_178 = ZEXT816(0);
        *(int *)((int)puVar14 + 0x34) = iVar6;
        *(int *)(puVar14 + 6) = iVar8;
        uStack_168 = 0;
        memory_copy(0,0,0x90,auStack_160,puVar14 + 7);
        memory_copy(0,0,200,auStack_d0,puVar14 + 0x19);
      }
      *(int *)(param2 + 0x33c) = ((int)puVar14 + (400 - *piVar10)) / 400;
      unnamed_function_524(&uStack_198);
      *(undefined8 *)param1 = uStack_8;
      return;
    }
  }
  param1[0] = 0;
  param1[1] = 0;
  return;
}



/* F554   WASM index 554  Address 0x8008b56c */

void unnamed_function_554(int param1,int *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  puVar4 = *(undefined8 **)(param1 + 0x338);
  iVar9 = *(int *)(param1 + 0x33c);
  puVar5 = puVar4 + iVar9 * 0x32;
  puVar3 = puVar4;
  puVar1 = puVar5;
  if (iVar9 == 0) {
code_r0x8008b60d:
    if ((puVar3 != puVar5) && (puVar2 = puVar3 + 0x32, puVar1 = puVar3, puVar2 != puVar5)) {
      do {
        iVar10 = (int)*(char *)((int)puVar2 + 0xb);
        iVar9 = *(int *)((int)puVar2 + 4);
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        iVar12 = (int)*(char *)((int)param2 + 0xb);
        iVar6 = param2[1];
        if (-1 < iVar12) {
          iVar6 = iVar12;
        }
        if (iVar9 == iVar6) {
          puVar4 = *(undefined8 **)puVar2;
          if (-1 < iVar10) {
            puVar4 = puVar2;
          }
          piVar7 = (int *)*param2;
          if (-1 < iVar12) {
            piVar7 = param2;
          }
          iVar9 = unnamed_function_14743(puVar4,piVar7,iVar9);
          if (iVar9 != 0) goto code_r0x8008b67c;
        }
        else {
code_r0x8008b67c:
          if (*(char *)((int)puVar3 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar3);
            *(undefined4 *)(puVar3 + 1) = 0;
            *puVar3 = 0;
          }
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
          *puVar3 = *puVar2;
          *(undefined1 *)((int)puVar2 + 0xb) = 0;
          *(undefined1 *)puVar2 = 0;
          uVar8 = *(undefined8 *)((int)puVar2 + 0xc);
          *(undefined8 *)((int)puVar2 + 0xc) = 0;
          piVar7 = *(int **)(puVar3 + 2);
          *(undefined8 *)((int)puVar3 + 0xc) = uVar8;
          if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar9 = piVar7[2];
            if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar8 = *(undefined8 *)((int)puVar2 + 0x14);
          *(undefined8 *)((int)puVar2 + 0x14) = 0;
          piVar7 = *(int **)(puVar3 + 3);
          *(undefined8 *)((int)puVar3 + 0x14) = uVar8;
          if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar9 = piVar7[2];
            if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar8 = puVar2[4];
          puVar2[4] = 0;
          piVar7 = *(int **)((int)puVar3 + 0x24);
          puVar3[4] = uVar8;
          if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar9 = piVar7[2];
            if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar8 = puVar2[5];
          puVar2[5] = 0;
          piVar7 = *(int **)((int)puVar3 + 0x2c);
          puVar3[5] = uVar8;
          if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar9 = piVar7[2];
            if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          uVar8 = puVar2[6];
          puVar2[6] = 0;
          piVar7 = *(int **)((int)puVar3 + 0x34);
          puVar3[6] = uVar8;
          if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar9 = piVar7[2];
            if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          memory_copy(0,0,0x90,puVar2 + 7,puVar3 + 7);
          memory_copy(0,0,200,puVar2 + 0x19,puVar3 + 0x19);
          puVar3 = puVar3 + 0x32;
        }
        puVar2 = puVar2 + 0x32;
      } while (puVar2 != puVar5);
      iVar9 = *(int *)(param1 + 0x33c);
      puVar4 = *(undefined8 **)(param1 + 0x338);
      puVar1 = puVar3;
    }
  }
  else {
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    piVar7 = (int *)*param2;
    if (-1 < iVar10) {
      piVar7 = param2;
    }
    iVar6 = param2[1];
    if (-1 < iVar10) {
      iVar6 = iVar10;
    }
    iVar10 = 0;
    do {
      puVar3 = (undefined8 *)((int)puVar4 + iVar10);
      iVar11 = (int)*(char *)((int)puVar3 + 0xb);
      iVar12 = *(int *)((int)puVar3 + 4);
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      if (iVar6 == iVar12) {
        puVar2 = *(undefined8 **)puVar3;
        if (-1 < iVar11) {
          puVar2 = puVar3;
        }
        iVar12 = unnamed_function_14743(puVar2,piVar7,iVar6);
        if (iVar12 == 0) goto code_r0x8008b60d;
      }
      iVar10 = iVar10 + 400;
    } while (iVar9 * 400 != iVar10);
  }
  puVar4 = puVar4 + iVar9 * 0x32;
  if (puVar4 != puVar1) {
    do {
      puVar4 = puVar4 + -0x32;
      puVar3 = (undefined8 *)unnamed_function_524(puVar4);
    } while (puVar3 != puVar1);
    *(int *)(param1 + 0x33c) = ((int)puVar1 - *(int *)(param1 + 0x338)) / 400;
  }
  return;
}



/* F555   WASM index 555  Address 0x8008b971 */

/* WARNING: Removing unreachable block (ram,0x8008c879) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_555
               (undefined4 *param1,undefined4 *param2,undefined1 (*param3) [16],undefined8 *param4,
               undefined8 *param5,undefined4 param6)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 *******param8;
  int *******pppppppiVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 auVar7 [4];
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  int ****ppppiVar22;
  int *****pppppiVar23;
  int *****pppppiVar24;
  undefined4 *puVar25;
  int ***pppiVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  double dVar29;
  undefined4 uVar30;
  int *piVar31;
  int *piVar32;
  uint uVar33;
  uint uVar34;
  uint param1_00;
  int ***pppiVar35;
  undefined4 uVar36;
  int iVar37;
  int *piVar38;
  undefined1 uVar39;
  uint uVar40;
  int ****param2_00;
  int *****pppppiVar41;
  int *****pppppiVar42;
  int *****pppppiVar43;
  double dVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  uint uVar49;
  int ****ppppiVar50;
  int ****ppppiVar51;
  int *piVar52;
  int iVar53;
  int iVar54;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *******pppppppuStack_274;
  uint uStack_270;
  char cStack_269;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int *******pppppppiStack_228;
  uint uStack_224;
  char cStack_21d;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined8 uStack_20c;
  char cStack_201;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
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
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 auStack_160 [16];
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int ****ppppiStack_130;
  int ****ppppiStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int ***pppiStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [3];
  char cStack_75;
  undefined1 auStack_74 [4];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  dVar29 = 0.0;
  if (param2[1] == 0) {
code_r0x8008e2bc:
    unnamed_function_546();
    do {
      halt_trap();
    } while( true );
  }
  uVar30 = *param2;
  piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
  if (piVar10 == (int *)0x0) goto code_r0x8008e2bc;
  uStack_b0 = 4;
  uStack_b4 = 0x13d5b4;
  uStack_178 = 0x40013d5b4;
  uVar11 = unnamed_function_7014(param3,&uStack_178);
  uStack_80._4_4_ = (int *)((uint)uStack_80._4_4_ & 0xffffff00);
  uStack_80 = CONCAT44(uStack_80._4_4_,0x72616577);
  cStack_75 = 4;
  unnamed_function_1402(&iStack_ac,uVar11,&uStack_80);
  if (cStack_75 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  piVar12 = (int *)export::_Znwm(0x14);
  *piVar12 = 0x175534;
  *(undefined1 (*) [16])(piVar12 + 1) = ZEXT816(0);
  piVar13 = (int *)export::_Znwm(0x14);
  *piVar13 = 0x175550;
  *(undefined1 (*) [16])(piVar13 + 1) = ZEXT816(0);
  piVar14 = (int *)export::_Znwm(0x14);
  *piVar14 = 0x175550;
  *(undefined1 (*) [16])(piVar14 + 1) = ZEXT816(0);
  piVar15 = (int *)export::_Znwm(0x14);
  *piVar15 = 0x175550;
  *(undefined1 (*) [16])(piVar15 + 1) = ZEXT816(0);
  piVar16 = (int *)export::_Znwm(0xb8);
  auVar45._8_8_ = 0x3fe0000000000000;
  auVar45._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar16 + 0x1a) = auVar45;
  auVar46._8_8_ = 0x3fe0000000000000;
  auVar46._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar16 + 0x16) = auVar46;
  auVar47._8_8_ = 0x3fe0000000000000;
  auVar47._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar16 + 0x12) = auVar47;
  auVar48._8_8_ = 0x3fe0000000000000;
  auVar48._0_8_ = 0x3fe0000000000000;
  *(undefined1 (*) [16])(piVar16 + 0xe) = auVar48;
  *piVar16 = 0x17556c;
  piVar16[1] = 0;
  piVar16[2] = 0;
  *(undefined1 (*) [16])(piVar16 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 8) = ZEXT816(0);
  piVar16[0xc] = 0;
  *(undefined1 (*) [16])(piVar16 + 0x1e) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 0x22) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 0x26) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar16 + 0x2a) = ZEXT816(0);
  piVar17 = (int *)export::_Znwm(0x14);
  *piVar17 = 0x175550;
  *(undefined1 (*) [16])(piVar17 + 1) = ZEXT816(0);
  piVar18 = (int *)export::_Znwm(0x14);
  *piVar18 = 0x175588;
  *(undefined1 (*) [16])(piVar18 + 1) = ZEXT816(0);
  uStack_c4 = 4;
  uStack_c8 = 0x13d5b4;
  iStack_b8 = 0;
  uStack_c0 = 0;
  uStack_180 = 0x40013d5b4;
  uVar11 = unnamed_function_7014(param3,&uStack_180);
  unnamed_function_1399(&uStack_a0,uVar11,&iStack_ac,param6);
  piVar12[1] = piVar12[1] + 1;
  piVar52 = piVar12 + 3;
  uStack_188 = CONCAT44(piVar12,piVar52);
  piStack_d0 = piVar52;
  piStack_cc = piVar12;
  unnamed_function_556(&uStack_80,&uStack_a0,&uStack_188);
  if (uStack_c0._4_4_ == iStack_b8) {
    puVar19 = (undefined8 *)unnamed_function_346(&uStack_c0,&uStack_80);
  }
  else {
    puVar19 = (undefined8 *)((int)uStack_c0 + uStack_c0._4_4_ * 8);
    *puVar19 = uStack_80;
    uStack_80 = 0;
    puVar19 = puVar19 + 1;
  }
  uStack_c0 = CONCAT44((int)puVar19 - (int)uStack_c0 >> 3,(int)uStack_c0);
  piVar8 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar20 = piVar8[2];
    if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar31 = piVar13 + 3;
  piVar8 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar20 = piVar8[2];
    if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uStack_d4 = 3;
  uStack_d8 = 0x12f4d9;
  uStack_190 = 0x30012f4d9;
  uVar11 = unnamed_function_7014(param3,&uStack_190);
  cStack_75 = 3;
  uVar4 = uStack_80 >> 0x18;
  uStack_80._0_3_ = CONCAT12(uRam0012f4db,uRam0012f4d9);
  uStack_80 = CONCAT53((int5)uVar4,(undefined3)uStack_80) & 0xffffffff00ffffff;
  unnamed_function_1205(&uStack_90,uVar11,&uStack_80,param6);
  piVar13[1] = piVar13[1] + 1;
  uStack_198 = CONCAT44(piVar13,piVar31);
  piStack_e0 = piVar31;
  piStack_dc = piVar13;
  unnamed_function_557(&uStack_a0,&uStack_90,&uStack_198);
  if (uStack_c0._4_4_ == iStack_b8) {
    puVar19 = (undefined8 *)unnamed_function_346(&uStack_c0,&uStack_a0);
  }
  else {
    puVar19 = (undefined8 *)((int)uStack_c0 + uStack_c0._4_4_ * 8);
    *puVar19 = uStack_a0;
    uStack_a0 = 0;
    puVar19 = puVar19 + 1;
  }
  uStack_c0 = CONCAT44((int)puVar19 - (int)uStack_c0 >> 3,(int)uStack_c0);
  piVar8 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar20 = piVar8[2];
    if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar20 = piVar8[2];
    if ((iVar20 == 0) || (piVar8[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (cStack_75 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  uStack_e4 = 7;
  uStack_e8 = 0x12f5bd;
  uStack_1a0 = 0x70012f5bd;
  uVar11 = unnamed_function_7014(param3,&uStack_1a0);
  cStack_75 = 3;
  uVar4 = uStack_80 >> 0x18;
  uStack_80._0_3_ = CONCAT12(uRam0012f4db,uRam0012f4d9);
  uStack_80 = CONCAT53((int5)uVar4,(undefined3)uStack_80) & 0xffffffff00ffffff;
  unnamed_function_1205(&uStack_90,uVar11,&uStack_80,param6);
  piVar14[1] = piVar14[1] + 1;
  piVar8 = piVar14 + 3;
  uStack_1a8 = CONCAT44(piVar14,piVar8);
  piStack_f0 = piVar8;
  piStack_ec = piVar14;
  unnamed_function_557(&uStack_a0,&uStack_90,&uStack_1a8);
  if (uStack_c0._4_4_ == iStack_b8) {
    puVar19 = (undefined8 *)unnamed_function_346(&uStack_c0,&uStack_a0);
  }
  else {
    puVar19 = (undefined8 *)((int)uStack_c0 + uStack_c0._4_4_ * 8);
    *puVar19 = uStack_a0;
    uStack_a0 = 0;
    puVar19 = puVar19 + 1;
  }
  uStack_c0 = CONCAT44((int)puVar19 - (int)uStack_c0 >> 3,(int)uStack_c0);
  piVar32 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar20 = piVar32[2];
    if ((iVar20 == 0) || (piVar32[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  piVar32 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar20 = piVar32[2];
    if ((iVar20 == 0) || (piVar32[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar32 + 0x10) * 4))(piVar32);
    }
  }
  if (cStack_75 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  piVar32 = piVar15 + 3;
  uStack_f4 = 6;
  uStack_f8 = 0x12f5d8;
  uStack_1b0 = 0x60012f5d8;
  uVar11 = unnamed_function_7014(param3,&uStack_1b0);
  iVar20 = unnamed_function_7010(uVar11);
  if (iVar20 != 0) {
    uStack_fc = 6;
    uStack_100 = 0x12f5d8;
    uStack_1b8 = 0x60012f5d8;
    uVar11 = unnamed_function_7014(param3,&uStack_1b8);
    cStack_75 = 9;
    auVar2._14_2_ = 0;
    auVar2._0_14_ = stack0xffffff8a;
    _auStack_78 = auVar2 << 0x10;
    uStack_80 = uRam0013819e;
    auStack_78[0] = uRam001381a6;
    unnamed_function_1205(&uStack_90,uVar11,&uStack_80,param6);
    piVar15[1] = piVar15[1] + 1;
    uStack_1c0 = CONCAT44(piVar15,piVar32);
    piStack_108 = piVar32;
    piStack_104 = piVar15;
    unnamed_function_557(&uStack_a0,&uStack_90,&uStack_1c0);
    if (uStack_c0._4_4_ == iStack_b8) {
      puVar19 = (undefined8 *)unnamed_function_346(&uStack_c0,&uStack_a0);
    }
    else {
      puVar19 = (undefined8 *)((int)uStack_c0 + uStack_c0._4_4_ * 8);
      *puVar19 = uStack_a0;
      uStack_a0 = 0;
      puVar19 = puVar19 + 1;
    }
    uStack_c0 = CONCAT44((int)puVar19 - (int)uStack_c0 >> 3,(int)uStack_c0);
    piVar38 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar20 = piVar38[2];
      if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
      }
    }
    piVar38 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar20 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar20 = piVar38[2];
      if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
      }
    }
    if (cStack_75 < '\0') {
      unnamed_function_14769((undefined4)uStack_80);
    }
  }
  uStack_10c = 3;
  uStack_110 = 0x13fec4;
  uStack_1c8 = 0x30013fec4;
  uVar11 = unnamed_function_7014(param3,&uStack_1c8);
  iVar20 = unnamed_function_7010(uVar11);
  if (iVar20 == 0) goto code_r0x8008d808;
  uStack_114 = 3;
  uStack_118 = 0x13fec4;
  uStack_1d0 = 0x30013fec4;
  uVar11 = unnamed_function_7014(param3,&uStack_1d0);
  uStack_11c = 4;
  uStack_120 = 0x13d5b4;
  uStack_1d8 = 0x40013d5b4;
  uVar11 = unnamed_function_7014(uVar11,&uStack_1d8);
  iVar20 = unnamed_function_7010(uVar11);
  if (iVar20 == 0) goto code_r0x8008d808;
  uStack_134 = 3;
  uStack_138 = 0x13fec4;
  uStack_1e0 = 0x30013fec4;
  uVar11 = unnamed_function_7014(param3,&uStack_1e0);
  uStack_13c = 4;
  uStack_140 = 0x13d5b4;
  uStack_1e8 = 0x40013d5b4;
  uVar11 = unnamed_function_7014(uVar11,&uStack_1e8);
  iVar20 = unnamed_function_7010(uVar11);
  if (iVar20 == 0) {
code_r0x8008c45d:
    ppppiStack_12c = (int ****)export::_Znwm(0x3c);
    *ppppiStack_12c = (int ***)0x1777e4;
    ppppiStack_12c[1] = (int ***)0x0;
    ppppiStack_12c[2] = (int ***)0x0;
    *(undefined1 (*) [16])(ppppiStack_12c + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppiStack_12c + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(ppppiStack_12c + 0xb) = ZEXT816(0);
    ppppiStack_130 = ppppiStack_12c + 3;
    uStack_20c = 0;
    uStack_2b8 = 0;
    unnamed_function_258(&ppppiStack_130,&uStack_2b8);
  }
  else {
    uStack_278 = 3;
    uStack_27c = 0x12eab4;
    uStack_2b0 = 0x30012eab4;
    uVar36 = unnamed_function_7014(uVar11,&uStack_2b0);
    iVar20 = unnamed_function_7010(uVar36);
    if (iVar20 == 0) goto code_r0x8008c45d;
    uStack_1f4 = 6;
    uStack_1f8 = 0x13b139;
    uStack_2c0 = 0x60013b139;
    iVar20 = unnamed_function_7015(uVar11,&uStack_2c0);
    if (iVar20 != 0) {
      uStack_1fc = 6;
      uStack_200 = 0x13b139;
      uStack_2c8 = 0x60013b139;
      uVar36 = unnamed_function_7014(uVar11,&uStack_2c8);
      dVar29 = unnamed_function_1441(uVar36);
    }
    uStack_210 = 3;
    uStack_214 = 0x12eab4;
    uStack_2d0 = 0x30012eab4;
    uVar36 = unnamed_function_7014(uVar11,&uStack_2d0);
    iVar20 = unnamed_function_7010(uVar36);
    if (iVar20 == 0) {
      uStack_20c = uStack_20c & 0xffffffffffffff00;
      cStack_201 = '\0';
    }
    else {
      uStack_218 = 3;
      uStack_21c = 0x12eab4;
      uStack_2d8 = 0x30012eab4;
      uVar36 = unnamed_function_7014(uVar11,&uStack_2d8);
      unnamed_function_1448(&uStack_20c,uVar36);
    }
    uStack_22c = 6;
    uStack_230 = 0x144557;
    uStack_2e0 = 0x600144557;
    uVar36 = unnamed_function_7014(uVar11,&uStack_2e0);
    iVar20 = unnamed_function_7010(uVar36);
    if (iVar20 == 0) {
      pppppppiStack_228 = (int *******)((uint)pppppppiStack_228 & 0xffffff00);
      cStack_21d = '\0';
    }
    else {
      uStack_234 = 6;
      uStack_238 = 0x144557;
      uStack_2e8 = 0x600144557;
      uVar36 = unnamed_function_7014(uVar11,&uStack_2e8);
      unnamed_function_1448(&pppppppiStack_228,uVar36);
    }
    iVar37 = (int)cStack_201;
    iVar20 = uStack_20c._4_4_;
    if (-1 < iVar37) {
      iVar20 = iVar37;
    }
    uVar33 = iVar20 + 1;
    if (0x7fffffee < uVar33) {
code_r0x8008d362:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar19 = (undefined8 *)uStack_20c;
    if (uVar33 < 0xb) {
      uStack_260 = CONCAT13((char)uVar33,(undefined3)uStack_260);
      puVar21 = &uStack_268;
    }
    else {
      puVar21 = (undefined8 *)export::_Znwm((uVar33 & 0x7ffffff0) + 0x10);
      uStack_260 = (uVar33 & 0x7ffffff0) + 0x80000010;
      uStack_268 = CONCAT44(uVar33,puVar21);
    }
    if (iVar20 != 0) {
      if (-1 < iVar37) {
        puVar19 = &uStack_20c;
      }
      memory_copy(0,0,iVar20,puVar19,puVar21);
    }
    *(undefined2 *)((int)puVar21 + iVar20) = 0x7c;
    if (0.0 <= dVar29) {
      dVar44 = FLOOR(dVar29);
    }
    else {
      dVar44 = CEIL(dVar29);
    }
    uVar36 = (undefined4)(longlong)dVar44;
    if (0xffdfffffffffffff < (ulonglong)((longlong)dVar29 << 1)) {
      uVar36 = 0;
    }
    export::_ZNSt3__29to_stringEi(&pppppppuStack_274,uVar36);
    param8 = pppppppuStack_274;
    if (-1 < cStack_269) {
      uStack_270 = (int)cStack_269;
      param8 = &pppppppuStack_274;
    }
    iVar20 = (uStack_260 & 0x7fffffff) - 1;
    iVar37 = (int)uStack_260._3_1_;
    if (-1 < iVar37) {
      iVar20 = 10;
    }
    iVar53 = uStack_268._4_4_;
    if (-1 < iVar37) {
      iVar53 = iVar37;
    }
    if ((uint)(iVar20 - iVar53) < uStack_270) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_268,iVar20,(uStack_270 + iVar53) - iVar20,iVar53,iVar53,0,uStack_270,param8
                );
    }
    else if (uStack_270 != 0) {
      puVar19 = (undefined8 *)uStack_268;
      if (-1 < iVar37) {
        puVar19 = &uStack_268;
      }
      if (uStack_270 != 0) {
        memory_copy(0,0,uStack_270,param8,iVar53 + (int)puVar19);
      }
      iVar53 = uStack_270 + iVar53;
      if ((int)uStack_260 < 0) {
        uStack_268 = CONCAT44(iVar53,(undefined8 *)uStack_268);
      }
      else {
        uStack_260 = CONCAT13((char)iVar53,(undefined3)uStack_260) & 0x7fffffff;
      }
      *(undefined1 *)(iVar53 + (int)puVar19) = 0;
    }
    uVar33 = uStack_260;
    uVar5 = uStack_268;
    uStack_250 = uStack_260;
    uStack_258 = uStack_268;
    uStack_268 = 0;
    uStack_260 = 0;
    uVar34 = (uVar33 & 0x7fffffff) - 1;
    uStack_250._3_1_ = (char)(uVar33 >> 0x18);
    uVar49 = (uint)uStack_250._3_1_;
    bVar1 = -1 < (int)uVar49;
    if (bVar1) {
      uVar34 = 10;
    }
    uStack_258._4_4_ = (int *)((ulonglong)uVar5 >> 0x20);
    uVar40 = (uint)uStack_258._4_4_;
    if (bVar1) {
      uVar40 = uVar49;
    }
    uStack_258 = uVar5;
    uStack_250 = uVar33;
    if (uVar34 == uVar40) {
      if (0x7fffffed < (int)uVar34) goto code_r0x8008d362;
      uVar40 = uVar34 + 1;
      uVar33 = uVar40;
      if (uVar40 <= uVar34 << 1) {
        uVar33 = uVar34 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar34 < 0x3fffffe8) {
        param1_00 = (uVar33 & 0x7ffffff0) + 0x10;
      }
      iVar20 = export::_Znwm(param1_00);
      if (uVar34 != 0) {
        puVar19 = (undefined8 *)(char *)uStack_258;
        if (-1 < (int)uVar49) {
          puVar19 = &uStack_258;
        }
        memory_copy(0,0,uVar34,puVar19,iVar20);
      }
      *(undefined1 *)(iVar20 + uVar40) = 0;
      *(undefined1 *)(uVar34 + iVar20) = 0x7c;
      if ((int)uVar49 < 0) {
        unnamed_function_14769((char *)uStack_258);
      }
      uStack_258 = CONCAT44(uVar40,iVar20);
      uStack_250 = param1_00 | 0x80000000;
    }
    else {
      uStack_258._0_4_ = (char *)uVar5;
      puVar19 = (undefined8 *)(char *)uStack_258;
      if (bVar1) {
        puVar19 = &uStack_258;
      }
      *(undefined1 *)((int)puVar19 + uVar40) = 0x7c;
      iVar20 = uVar40 + 1;
      if ((int)uStack_250 < 0) {
        uStack_258 = CONCAT44(iVar20,(char *)uStack_258);
      }
      else {
        uStack_250 = CONCAT13((char)iVar20,(undefined3)uStack_250) & 0x7fffffff;
      }
      *(undefined1 *)(iVar20 + (int)puVar19) = 0;
    }
    uStack_240 = uStack_250;
    uVar33 = uStack_240;
    uStack_248 = uStack_258;
    uVar5 = uStack_248;
    uVar34 = uStack_224;
    pppppppiVar3 = pppppppiStack_228;
    if (-1 < cStack_21d) {
      uVar34 = (int)cStack_21d;
      pppppppiVar3 = (int *******)&pppppppiStack_228;
    }
    iVar20 = (uStack_250 & 0x7fffffff) - 1;
    uStack_240._3_1_ = (char)(uStack_250 >> 0x18);
    iVar37 = (int)uStack_240._3_1_;
    if (-1 < iVar37) {
      iVar20 = 10;
    }
    uStack_248._4_4_ = (int)((ulonglong)uStack_258 >> 0x20);
    iVar53 = uStack_248._4_4_;
    if (-1 < iVar37) {
      iVar53 = iVar37;
    }
    uStack_248 = uVar5;
    uStack_240 = uVar33;
    if ((uint)(iVar20 - iVar53) < uVar34) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_248,iVar20,(uVar34 + iVar53) - iVar20,iVar53,iVar53,0,uVar34,pppppppiVar3);
    }
    else if (uVar34 != 0) {
      uStack_248._0_4_ = (undefined8 *)uStack_258;
      puVar19 = (undefined8 *)uStack_248;
      if (-1 < iVar37) {
        puVar19 = &uStack_248;
      }
      if (uVar34 != 0) {
        memory_copy(0,0,uVar34,pppppppiVar3,iVar53 + (int)puVar19);
      }
      iVar53 = uVar34 + iVar53;
      if ((int)uStack_250 < 0) {
        uStack_248 = CONCAT44(iVar53,(undefined8 *)uStack_248);
      }
      else {
        uStack_240._0_3_ = (undefined3)uStack_250;
        uStack_240 = CONCAT13((char)iVar53,(undefined3)uStack_240) & 0x7fffffff;
      }
      *(undefined1 *)(iVar53 + (int)puVar19) = 0;
    }
    uStack_280 = uStack_240;
    uStack_288 = uStack_248;
    uStack_248 = 0;
    uStack_240 = 0;
    if (cStack_269 < '\0') {
      unnamed_function_14769(pppppppuStack_274);
    }
    if ((int)uStack_260 < 0) {
      unnamed_function_14769((undefined8 *)uStack_268);
    }
    if (cStack_21d < '\0') {
      unnamed_function_14769(pppppppiStack_228);
    }
    if (cStack_201 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_20c);
    }
    if (cRam001dfafc == '\0') {
      auRam001dfae8 = ZEXT816(0);
      uRam001dfaf8 = 0x3f800000;
      unnamed_function_14685(0x535);
      cRam001dfafc = '\x01';
    }
    iVar20 = unnamed_function_169(0x1dfae8,&uStack_288);
    if (cRam001dfafc == '\0') {
      auRam001dfae8 = ZEXT816(0);
      uRam001dfaf8 = 0x3f800000;
      unnamed_function_14685(0x535);
      cRam001dfafc = '\x01';
    }
    if (iVar20 == 0) {
      ppppiVar22 = (int ****)export::_Znwm(0x3c);
      *ppppiVar22 = (int ***)0x1777e4;
      ppppiVar22[1] = (int ***)0x0;
      ppppiVar22[2] = (int ***)0x0;
      *(undefined1 (*) [16])(ppppiVar22 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar22 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar22 + 0xb) = ZEXT816(0);
      uStack_248 = CONCAT44(uStack_248._4_4_,&uStack_288);
      pppppppiStack_228 = (int *******)0x1dfae8;
      pppppiVar43 = (int *****)0x0;
      ppppiVar50 = (int ****)(int)uStack_280._3_1_;
      puVar19 = (undefined8 *)uStack_288;
      if (-1 < (int)ppppiVar50) {
        puVar19 = &uStack_288;
      }
      param2_00 = uStack_288._4_4_;
      if (-1 < (int)ppppiVar50) {
        param2_00 = ppppiVar50;
      }
      ppppiStack_130 = ppppiVar22 + 3;
      ppppiStack_12c = ppppiVar22;
      pppppiVar23 = (int *****)export::_ZNSt3__213__hash_memoryEPKvm(puVar19,param2_00);
      pppppppiVar3 = pppppppiStack_228;
      pppppiVar41 = (int *****)pppppppiStack_228[1];
      if (pppppiVar41 != (int *****)0x0) {
        pppppiVar43 = (int *****)((int)pppppiVar41 - 1U & (uint)pppppiVar23);
        uVar33 = popcnt(pppppiVar41);
        if ((1 < uVar33) && (pppppiVar43 = pppppiVar23, pppppiVar41 <= pppppiVar23)) {
          pppppiVar43 = (int *****)((uint)pppppiVar23 % (uint)pppppiVar41);
        }
        if (((*pppppppiStack_228)[(int)pppppiVar43] != (int *****)0x0) &&
           (pppppiVar24 = (int *****)*(*pppppppiStack_228)[(int)pppppiVar43],
           pppppiVar24 != (int *****)0x0)) {
          do {
            pppppiVar42 = (int *****)pppppiVar24[1];
            if (pppppiVar23 == pppppiVar42) {
              ppppiVar51 = (int ****)(int)*(char *)((int)pppppiVar24 + 0x13);
              ppppiVar50 = pppppiVar24[3];
              if (-1 < (int)ppppiVar51) {
                ppppiVar50 = ppppiVar51;
              }
              if (ppppiVar50 == param2_00) {
                pppppiVar42 = (int *****)pppppiVar24[2];
                if (-1 < (int)ppppiVar51) {
                  pppppiVar42 = pppppiVar24 + 2;
                }
                iVar20 = unnamed_function_14743(pppppiVar42,puVar19,param2_00);
                if (iVar20 == 0) {
                  uVar39 = 0;
                  goto code_r0x8008cf89;
                }
              }
            }
            else {
              if (uVar33 < 2) {
                pppppiVar42 = (int *****)((uint)pppppiVar42 & (int)pppppiVar41 - 1U);
              }
              else if (pppppiVar41 <= pppppiVar42) {
                pppppiVar42 = (int *****)((uint)pppppiVar42 % (uint)pppppiVar41);
              }
              if (pppppiVar43 != pppppiVar42) break;
            }
            pppppiVar24 = (int *****)*pppppiVar24;
          } while (pppppiVar24 != (int *****)0x0);
        }
      }
      pppppiVar24 = (int *****)export::_Znwm(0x1c);
      pppppiVar24[1] = (int ****)pppppiVar23;
      *pppppiVar24 = (int ****)0x0;
      if (*(char *)((int)(undefined8 *)uStack_248 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pppppiVar24 + 2,*(undefined4 *)(undefined8 *)uStack_248,
                   *(undefined4 *)((int)(undefined8 *)uStack_248 + 4));
      }
      else {
        pppppiVar24[4] = *(int *****)((undefined8 *)uStack_248 + 1);
        *(undefined8 *)(pppppiVar24 + 2) = *(undefined8 *)uStack_248;
      }
      ppppiVar50 = (int ****)export::_Znwm(0x3c);
      *(undefined1 (*) [16])(ppppiVar50 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar50 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(ppppiVar50 + 0xb) = ZEXT816(0);
      ppppiVar50[1] = (int ***)0x0;
      ppppiVar50[2] = (int ***)0x0;
      *ppppiVar50 = (int ***)0x1777e4;
      pppppiVar24[6] = ppppiVar50;
      pppppiVar24[5] = ppppiVar50 + 3;
      if ((float)pppppppiVar3[4] * (float)pppppiVar41 < (float)((int)pppppppiVar3[3] + 1)) {
        pppppiVar43 = (int *****)
                      ((uint)(((uint)pppppiVar41 & (int)pppppiVar41 - 1U) != 0 ||
                             pppppiVar41 < (int *****)0x3) | (int)pppppiVar41 << 1);
        pppppiVar41 = (int *****)
                      (int)CEIL((float)((int)pppppppiVar3[3] + 1) / (float)pppppppiVar3[4]);
        if (pppppiVar43 <= pppppiVar41) {
          pppppiVar43 = pppppiVar41;
        }
        if (pppppiVar43 == (int *****)0x1) {
          pppppiVar43 = (int *****)0x2;
        }
        else if (((uint)pppppiVar43 & (int)pppppiVar43 - 1U) != 0) {
          pppppiVar43 = (int *****)export::_ZNSt3__212__next_primeEm(pppppiVar43);
        }
        pppppiVar41 = (int *****)pppppppiVar3[1];
        if (pppppiVar41 < pppppiVar43) {
code_r0x8008ceb0:
          unnamed_function_207(pppppppiVar3,pppppiVar43);
        }
        else if (pppppiVar43 < pppppiVar41) {
          pppppiVar42 = (int *****)(int)CEIL((float)pppppppiVar3[3] / (float)pppppppiVar3[4]);
          if ((pppppiVar41 < (int *****)0x3) || (uVar33 = popcnt(pppppiVar41), 1 < uVar33)) {
            pppppiVar42 = (int *****)export::_ZNSt3__212__next_primeEm(pppppiVar42);
          }
          else {
            iVar20 = clz((int)pppppiVar42 - 1);
            if ((int *****)0x1 < pppppiVar42) {
              pppppiVar42 = (int *****)(1 << (0x20U - iVar20 & 0x1f));
            }
          }
          if (pppppiVar43 <= pppppiVar42) {
            pppppiVar43 = pppppiVar42;
          }
          if (pppppiVar43 < pppppiVar41) goto code_r0x8008ceb0;
        }
        pppppiVar41 = (int *****)pppppppiVar3[1];
        if (((uint)pppppiVar41 & (int)pppppiVar41 - 1U) == 0) {
          pppppiVar43 = (int *****)((int)pppppiVar41 - 1U & (uint)pppppiVar23);
        }
        else {
          pppppiVar43 = pppppiVar23;
          if (pppppiVar41 <= pppppiVar23) {
            pppppiVar43 = (int *****)((uint)pppppiVar23 % (uint)pppppiVar41);
          }
        }
      }
      pppppiVar23 = (int *****)*pppppppiVar3;
      pppppiVar43 = pppppiVar23 + (int)pppppiVar43;
      ppppiVar50 = *pppppiVar43;
      if (ppppiVar50 == (int ****)0x0) {
        *pppppiVar24 = (int ****)pppppppiVar3[2];
        pppppppiVar3[2] = (int ******)pppppiVar24;
        *pppppiVar43 = (int ****)(pppppppiVar3 + 2);
        if (*pppppiVar24 != (int ****)0x0) {
          pppppiVar43 = (int *****)(*pppppiVar24)[1];
          if (((uint)pppppiVar41 & (int)pppppiVar41 - 1U) == 0) {
            pppppiVar43 = (int *****)((int)pppppiVar41 - 1U & (uint)pppppiVar43);
          }
          else if (pppppiVar41 <= pppppiVar43) {
            pppppiVar43 = (int *****)((uint)pppppiVar43 % (uint)pppppiVar41);
          }
          pppppiVar23[(int)pppppiVar43] = (int ****)pppppiVar24;
        }
      }
      else {
        *pppppiVar24 = (int ****)*ppppiVar50;
        *ppppiVar50 = (int ***)pppppiVar24;
      }
      pppppppiVar3[3] = (int ******)((int)pppppppiVar3[3] + 1);
      uVar39 = 1;
code_r0x8008cf89:
      uStack_20c = CONCAT44(CONCAT31(uStack_20c._5_3_,uVar39),pppppiVar24);
      ppppiVar22[1] = (int ***)((int)ppppiVar22[1] + 1);
      pppppiVar24[5] = ppppiVar22 + 3;
      ppppiVar50 = pppppiVar24[6];
      pppppiVar24[6] = ppppiVar22;
      if ((ppppiVar50 != (int ****)0x0) &&
         (pppiVar26 = ppppiVar50[1], ppppiVar50[1] = (int ***)((int)pppiVar26 + -1),
         pppiVar26 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiVar50)[2]) * 4))(ppppiVar50);
        pppiVar26 = ppppiVar50[2];
        if ((pppiVar26 == (int ***)0x0) ||
           (ppppiVar50[2] = (int ***)((int)pppiVar26 + -1), pppiVar26 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar50)[4]) * 4))(ppppiVar50);
        }
      }
      uStack_224 = uStack_224 & 0xffffff00;
      pppppppiStack_228 = (int *******)0x72616577;
      cStack_21d = '\x04';
      unnamed_function_1402(&uStack_20c,uVar11,&pppppppiStack_228);
      unnamed_function_1399(&uStack_258,uVar11,&uStack_20c,param6);
      ppppiVar50 = ppppiStack_12c;
      ppppiVar22 = ppppiStack_130;
      if (ppppiStack_12c != (int ****)0x0) {
        ppppiStack_12c[1] = (int ***)((int)ppppiStack_12c[1] + 1);
      }
      iStack_28c = 0x177884;
      uStack_290 = 0x536;
      puStack_298 = (undefined4 *)export::_Znwm(8);
      puStack_298[1] = ppppiVar50;
      *puStack_298 = ppppiVar22;
      pcVar6 = (char *)uStack_258;
      if (*(char *)uStack_258 == '\x01') {
        if (((char *)uStack_258)[1] == '\0') {
          unnamed_function_1450(&puStack_298,(char *)uStack_258 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_258 + 0x1c) == *(int *)((char *)uStack_258 + 0x20)) {
          puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_258 + 0x18,&puStack_298);
        }
        else {
          puVar19 = (undefined8 *)
                    (*(int *)((char *)uStack_258 + 0x18) +
                    *(int *)((char *)uStack_258 + 0x1c) * 0x10);
          *puVar19 = CONCAT44(uStack_294,puStack_298);
          *(undefined4 *)(puVar19 + 1) = uStack_290;
          *(int *)((int)puVar19 + 0xc) = iStack_28c;
          if (*(int *)(iStack_28c + 4) != 0) {
            uStack_290 = 0;
            iStack_28c = 0x1743cc;
          }
          puVar19 = puVar19 + 2;
        }
        *(int *)(pcVar6 + 0x1c) = (int)puVar19 - *(int *)(pcVar6 + 0x18) >> 4;
      }
      if (ppppiVar50 != (int ****)0x0) {
        ppppiVar50[1] = (int ***)((int)ppppiVar50[1] + 1);
      }
      iStack_29c = 0x177894;
      uStack_2a0 = 0x537;
      puStack_2a8 = (undefined4 *)export::_Znwm(8);
      puStack_2a8[1] = ppppiVar50;
      *puStack_2a8 = ppppiVar22;
      pcVar6 = (char *)uStack_258;
      if (*(char *)uStack_258 == '\x01') {
        if (((char *)uStack_258)[1] == '\x01') {
          uStack_2f0 = 0;
          uStack_248 = 0;
          unnamed_function_258(puStack_2a8,&uStack_2f0);
        }
      }
      else {
        if (*(int *)((char *)uStack_258 + 0x28) == *(int *)((char *)uStack_258 + 0x2c)) {
          puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_258 + 0x24,&puStack_2a8);
        }
        else {
          puVar19 = (undefined8 *)
                    (*(int *)((char *)uStack_258 + 0x24) +
                    *(int *)((char *)uStack_258 + 0x28) * 0x10);
          *puVar19 = CONCAT44(uStack_2a4,puStack_2a8);
          *(undefined4 *)(puVar19 + 1) = uStack_2a0;
          *(int *)((int)puVar19 + 0xc) = iStack_29c;
          if (*(int *)(iStack_29c + 4) != 0) {
            uStack_2a0 = 0;
            iStack_29c = 0x1743cc;
          }
          puVar19 = puVar19 + 2;
        }
        *(int *)(pcVar6 + 0x28) = (int)puVar19 - *(int *)(pcVar6 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_29c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_29c + 4) * 4))(puStack_2a8);
      }
      if (*(uint *)(iStack_28c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_28c + 4) * 4))(puStack_298);
      }
      piVar38 = uStack_258._4_4_;
      if ((uStack_258._4_4_ != (int *)0x0) &&
         (iVar20 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
        iVar20 = piVar38[2];
        if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
      }
      iVar20 = (int)(undefined8 *)uStack_20c;
      if ((undefined8 *)uStack_20c != (undefined8 *)0x0) {
        iVar37 = (int)(undefined8 *)uStack_20c;
        if (uStack_20c._4_4_ != 0) {
          iVar37 = uStack_20c._4_4_ * 0xc;
          do {
            iVar53 = iVar20 + iVar37;
            if (*(char *)(iVar53 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar53 + -0xc));
            }
            iVar37 = iVar37 + -0xc;
          } while (iVar37 != 0);
          iVar37 = (int)(undefined8 *)uStack_20c;
        }
        uStack_20c = CONCAT44((iVar20 - iVar37) / 0xc,(undefined8 *)uStack_20c);
        unnamed_function_14769(iVar37);
      }
      if (cStack_21d < '\0') {
        unnamed_function_14769(pppppppiStack_228);
      }
    }
    else {
      ppppiStack_130 = *(int *****)(iVar20 + 0x14);
      ppppiStack_12c = *(int *****)(iVar20 + 0x18);
      if (ppppiStack_12c != (int ****)0x0) {
        ppppiStack_12c[1] = (int ***)((int)ppppiStack_12c[1] + 1);
      }
    }
    if ((int)uStack_280 < 0) {
      unnamed_function_14769((undefined8 *)uStack_288);
    }
  }
  piVar18[1] = piVar18[1] + 1;
  puVar27 = (undefined4 *)export::_Znwm(0x34);
  *(undefined8 *)(puVar27 + 3) = 0;
  *puVar27 = 0x17439c;
  *(undefined8 *)(puVar27 + 1) = 1;
  *(undefined1 (*) [16])(puVar27 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar27 + 9) = ZEXT816(0);
  piVar18[1] = piVar18[1] + 1;
  _auStack_78 = 0x1755dc00000000;
  _auStack_78 = (int **)0x176;
  puVar28 = puVar27 + 3;
  uStack_128 = CONCAT44(puVar27,puVar28);
  puVar25 = (undefined4 *)export::_Znwm(0x10);
  ppppiVar22 = ppppiStack_130;
  puVar25[3] = piVar18;
  puVar25[2] = piVar18 + 3;
  puVar25[1] = puVar27;
  *puVar25 = puVar28;
  uStack_80 = CONCAT44(uStack_80._4_4_,puVar25);
  if (*(char *)ppppiStack_130 == '\x01') {
    if (*(char *)((int)ppppiStack_130 + 1) == '\0') {
      pppiVar26 = ppppiStack_130[1];
      pppiVar35 = ppppiStack_130[2];
      if (pppiVar35 != (int ***)0x0) {
        pppiVar35[1] = (int **)((int)pppiVar35[1] + 1);
      }
      piVar18[3] = (int)pppiVar26;
      piVar38 = (int *)piVar18[4];
      piVar18[4] = (int)pppiVar35;
      if ((piVar38 != (int *)0x0) && (iVar20 = piVar38[1], piVar38[1] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
        iVar20 = piVar38[2];
        if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
      }
      unnamed_function_192(puVar25);
    }
  }
  else {
    if (ppppiStack_130[7] == ppppiStack_130[8]) {
      pppiVar26 = (int ***)unnamed_function_180(ppppiStack_130 + 6,&uStack_80);
    }
    else {
      pppiVar26 = ppppiStack_130[6] + (int)ppppiStack_130[7] * 4;
      *(ulonglong *)pppiVar26 = uStack_80;
      pppiVar26[2] = _auStack_78;
      pppiVar26[3] = (int **)auStack_74;
      if (*(int **)((int)auStack_74 + 4) != (int *)0x0) {
        _auStack_78 = 0x1743cc00000000;
      }
      pppiVar26 = pppiVar26 + 4;
    }
    ppppiVar22[7] = (int ***)((int)pppiVar26 - (int)ppppiVar22[6] >> 4);
  }
  if (*(uint *)((int)auStack_74 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)((int)auStack_74 + 4) * 4))((undefined4)uStack_80);
  }
  puVar27[1] = puVar27[1] + 1;
  iVar20 = 0x1755ec;
  iStack_94 = 0x1755ec;
  uStack_98 = 0x177;
  puVar25 = (undefined4 *)export::_Znwm(8);
  ppppiVar22 = ppppiStack_130;
  puVar25[1] = puVar27;
  *puVar25 = puVar28;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,puVar25);
  if (*(char *)ppppiStack_130 == '\x01') {
    if (*(char *)((int)ppppiStack_130 + 1) == '\x01') {
      if (*(char *)((int)ppppiStack_130 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_90,ppppiStack_130[3],ppppiStack_130[4]);
      }
      else {
        pppiStack_88 = ppppiStack_130[5];
        uStack_90 = *(undefined8 *)(ppppiStack_130 + 3);
      }
      unnamed_function_193(puVar25,&uStack_90);
      if ((int)pppiStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
    }
  }
  else {
    if (ppppiStack_130[10] == ppppiStack_130[0xb]) {
      pppiVar26 = (int ***)unnamed_function_180(ppppiStack_130 + 9,&uStack_a0);
    }
    else {
      pppiVar26 = ppppiStack_130[9] + (int)ppppiStack_130[10] * 4;
      pppiVar26[3] = (int **)0x1755ec;
      *(undefined8 *)pppiVar26 = uStack_a0;
      pppiVar26[2] = (int **)0x177;
      iStack_94 = 0x1743cc;
      uStack_98 = 0;
      pppiVar26 = pppiVar26 + 4;
    }
    ppppiVar22[10] = (int ***)((int)pppiVar26 - (int)ppppiVar22[9] >> 4);
    iVar20 = iStack_94;
  }
  if (*(uint *)(iVar20 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))((char *)uStack_a0);
  }
  iVar20 = piVar18[1];
  piVar18[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar20 = piVar18[2];
    if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if (uStack_c0._4_4_ == iStack_b8) {
    puVar19 = (undefined8 *)unnamed_function_346(&uStack_c0,&uStack_128);
  }
  else {
    puVar19 = (undefined8 *)((int)uStack_c0 + uStack_c0._4_4_ * 8);
    *puVar19 = uStack_128;
    uStack_128 = 0;
    puVar19 = puVar19 + 1;
  }
  uStack_c0 = CONCAT44((int)puVar19 - (int)uStack_c0 >> 3,(int)uStack_c0);
  piVar38 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar20 = piVar38[2];
    if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
    }
  }
  ppppiVar22 = ppppiStack_12c;
  if ((ppppiStack_12c != (int ****)0x0) &&
     (pppiVar26 = ppppiStack_12c[1], ppppiStack_12c[1] = (int ***)((int)pppiVar26 + -1),
     pppiVar26 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiStack_12c)[2]) * 4))(ppppiStack_12c);
    pppiVar26 = ppppiVar22[2];
    if ((pppiVar26 == (int ***)0x0) ||
       (ppppiVar22[2] = (int ***)((int)pppiVar26 + -1), pppiVar26 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar22)[4]) * 4))(ppppiVar22);
    }
  }
code_r0x8008d808:
  puVar27 = (undefined4 *)export::_Znwm(0x34);
  *puVar27 = 0x17439c;
  *(undefined1 (*) [16])(puVar27 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar27 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar27 + 9) = ZEXT816(0);
  param1[1] = puVar27;
  puVar25 = puVar27 + 3;
  *param1 = puVar25;
  unnamed_function_6982(&uStack_a0,&uStack_c0);
  uVar11 = *(undefined4 *)param4;
  iVar20 = *(int *)((int)param4 + 4);
  uStack_80 = *param4;
  if (iVar20 != 0) {
    *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
  }
  piVar10[1] = piVar10[1] + 1;
  puVar27[1] = puVar27[1] + 1;
  piVar12[1] = piVar12[1] + 1;
  auStack_160 = *param3;
  uVar36 = *(undefined4 *)param3[1];
  iVar37 = *(int *)(param3[1] + 4);
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(param3[1] + 8);
  iStack_44 = *(int *)(param3[1] + 0xc);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)param3[2];
  iStack_3c = *(int *)(param3[2] + 4);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  piVar13[1] = piVar13[1] + 1;
  piVar14[1] = piVar14[1] + 1;
  piVar15[1] = piVar15[1] + 1;
  piVar18[1] = piVar18[1] + 1;
  piVar16[1] = piVar16[1] + 1;
  piVar17[1] = piVar17[1] + 1;
  piVar38 = *(int **)((int)param5 + 4);
  uStack_8 = *param5;
  if (piVar38 != (int *)0x0) {
    piVar38[1] = piVar38[1] + 1;
  }
  uStack_70._0_4_ = puVar25;
  uStack_70._4_4_ = puVar27;
  auStack_74 = (undefined1  [4])piVar10;
  _auStack_78 = (int **)uVar30;
  uStack_10._0_4_ = piVar17 + 3;
  uStack_10._4_4_ = piVar17;
  auStack_18._4_4_ = piVar16;
  auStack_18._0_4_ = piVar16 + 4;
  uStack_20._0_4_ = piVar18 + 3;
  uStack_20._4_4_ = piVar18;
  auStack_28._4_4_ = piVar15;
  auStack_28._0_4_ = piVar32;
  uStack_30._0_4_ = piVar8;
  uStack_30._4_4_ = piVar14;
  auStack_38._4_4_ = piVar13;
  auStack_38._0_4_ = piVar31;
  iStack_144 = 0x175680;
  uStack_148 = 0x178;
  auStack_60 = auStack_160;
  uStack_50 = uVar36;
  iStack_4c = iVar37;
  uStack_68._0_4_ = piVar52;
  uStack_68._4_4_ = piVar12;
  puStack_150 = (undefined4 *)export::_Znwm(0x80);
  puStack_150[1] = iVar20;
  *puStack_150 = uVar11;
  auVar7 = (undefined1  [4])piVar10;
  piVar8 = piVar12;
  puVar28 = puVar27;
  puVar9 = puVar25;
  if (iVar20 != 0) {
    *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
    auVar7 = auStack_74;
    piVar8 = uStack_68._4_4_;
    iVar37 = iStack_4c;
    puVar28 = uStack_70._4_4_;
    puVar9 = (undefined4 *)uStack_70;
    uVar36 = uStack_50;
    uVar30 = _auStack_78;
    piVar52 = (int *)uStack_68;
  }
  puStack_150[5] = puVar28;
  puStack_150[4] = puVar9;
  puStack_150[3] = auVar7;
  puStack_150[2] = uVar30;
  puStack_150[7] = piVar8;
  puStack_150[6] = piVar52;
  puStack_150[0xd] = iVar37;
  puStack_150[0xc] = uVar36;
  *(undefined1 (*) [16])(puStack_150 + 8) = auStack_60;
  _auStack_78 = ZEXT816(0);
  uStack_68 = 0;
  if (iVar37 != 0) {
    *(int *)(iVar37 + 4) = *(int *)(iVar37 + 4) + 1;
  }
  puStack_150[0xe] = uStack_48;
  puStack_150[0xf] = iStack_44;
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  puStack_150[0x10] = uStack_40;
  puStack_150[0x11] = iStack_3c;
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  *(undefined1 (*) [16])(puStack_150 + 0x12) = _auStack_38;
  *(undefined1 (*) [16])(puStack_150 + 0x16) = _auStack_28;
  *(undefined1 (*) [16])(puStack_150 + 0x1a) = _auStack_18;
  *(undefined8 *)(puStack_150 + 0x1e) = uStack_8;
  _auStack_38 = ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0;
  unnamed_function_560(&uStack_80);
  pcVar6 = (char *)uStack_a0;
  if (*(char *)uStack_a0 == '\x01') {
    if (((char *)uStack_a0)[1] == '\0') {
      (**(code **)((ulonglong)uStack_148 * 4))(&puStack_150,(char *)uStack_a0 + 2);
    }
  }
  else {
    if (*(int *)((char *)uStack_a0 + 0x14) == *(int *)((char *)uStack_a0 + 0x18)) {
      puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_a0 + 0x10,&puStack_150);
    }
    else {
      puVar19 = (undefined8 *)
                (*(int *)((char *)uStack_a0 + 0x10) + *(int *)((char *)uStack_a0 + 0x14) * 0x10);
      *puVar19 = CONCAT44(uStack_14c,puStack_150);
      *(uint *)(puVar19 + 1) = uStack_148;
      *(int *)((int)puVar19 + 0xc) = iStack_144;
      if (*(int *)(iStack_144 + 4) != 0) {
        uStack_148 = 0;
        iStack_144 = 0x1743cc;
      }
      puVar19 = puVar19 + 2;
    }
    *(int *)(pcVar6 + 0x14) = (int)puVar19 - *(int *)(pcVar6 + 0x10) >> 4;
  }
  puVar27[1] = puVar27[1] + 1;
  iStack_164 = 0x175690;
  uStack_168 = 0x179;
  puVar28 = (undefined4 *)export::_Znwm(8);
  puVar28[1] = puVar27;
  *puVar28 = puVar25;
  pcVar6 = (char *)uStack_a0;
  puStack_170 = puVar28;
  if (*(char *)uStack_a0 == '\x01') {
    if (((char *)uStack_a0)[1] == '\x01') {
      if (((char *)uStack_a0)[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,*(undefined4 *)((char *)uStack_a0 + 4),
                   *(undefined4 *)((char *)uStack_a0 + 8));
      }
      else {
        _auStack_78 = (int **)*(undefined4 *)((char *)uStack_a0 + 0xc);
        uStack_80 = *(ulonglong *)((char *)uStack_a0 + 4);
      }
      unnamed_function_193(puVar28,&uStack_80);
      if (cStack_75 < '\0') {
        unnamed_function_14769((undefined4)uStack_80);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_a0 + 0x20) == *(int *)((char *)uStack_a0 + 0x24)) {
      puVar19 = (undefined8 *)unnamed_function_180((char *)uStack_a0 + 0x1c,&puStack_170);
    }
    else {
      puVar19 = (undefined8 *)
                (*(int *)((char *)uStack_a0 + 0x1c) + *(int *)((char *)uStack_a0 + 0x20) * 0x10);
      *puVar19 = CONCAT44(uStack_16c,puVar28);
      *(undefined4 *)(puVar19 + 1) = uStack_168;
      *(int *)((int)puVar19 + 0xc) = iStack_164;
      if (*(int *)(iStack_164 + 4) != 0) {
        uStack_168 = 0;
        iStack_164 = 0x1743cc;
      }
      puVar19 = puVar19 + 2;
    }
    *(int *)(pcVar6 + 0x20) = (int)puVar19 - *(int *)(pcVar6 + 0x1c) >> 4;
  }
  if (*(uint *)(iStack_164 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_164 + 4) * 4))(puStack_170);
  }
  if (*(uint *)(iStack_144 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(puStack_150);
  }
  piVar52 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar20 = piVar52[2];
    if ((iVar20 == 0) || (piVar52[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(piVar52);
    }
  }
  iVar20 = (int)uStack_c0;
  if ((int)uStack_c0 != 0) {
    iVar37 = (int)uStack_c0;
    if (uStack_c0._4_4_ != 0) {
      iVar53 = (int)uStack_c0 + -4;
      iVar37 = uStack_c0._4_4_ << 3;
      do {
        piVar52 = *(int **)(iVar37 + iVar53);
        if ((piVar52 != (int *)0x0) && (iVar54 = piVar52[1], piVar52[1] = iVar54 + -1, iVar54 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar52 + 8) * 4))(piVar52);
          iVar54 = piVar52[2];
          if ((iVar54 == 0) || (piVar52[2] = iVar54 + -1, iVar54 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar52 + 0x10) * 4))(piVar52);
          }
        }
        iVar37 = iVar37 + -8;
      } while (iVar37 != 0);
      iVar37 = (int)uStack_c0;
    }
    uStack_c0 = CONCAT44(iVar20 - iVar37 >> 3,(int)uStack_c0);
    unnamed_function_14769(iVar37);
  }
  iVar20 = piVar18[1];
  piVar18[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
    iVar20 = piVar18[2];
    if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  iVar20 = piVar17[1];
  piVar17[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar20 = piVar17[2];
    if ((iVar20 == 0) || (piVar17[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  iVar20 = piVar16[1];
  piVar16[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar20 = piVar16[2];
    if ((iVar20 == 0) || (piVar16[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  iVar20 = piVar15[1];
  piVar15[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar20 = piVar15[2];
    if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  iVar20 = piVar14[1];
  piVar14[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar20 = piVar14[2];
    if ((iVar20 == 0) || (piVar14[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  iVar20 = piVar13[1];
  piVar13[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar20 = piVar13[2];
    if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  iVar20 = piVar12[1];
  piVar12[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
    iVar20 = piVar12[2];
    if ((iVar20 == 0) || (piVar12[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
    }
  }
  iVar20 = iStack_ac;
  if (iStack_ac != 0) {
    if (iStack_a8 != 0) {
      iVar37 = iStack_a8 * 0xc;
      do {
        iVar53 = iVar20 + iVar37;
        if (*(char *)(iVar53 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar53 + -0xc));
        }
        iVar37 = iVar37 + -0xc;
      } while (iVar37 != 0);
    }
    iStack_a8 = (iVar20 - iStack_ac) / 0xc;
    unnamed_function_14769(iStack_ac);
  }
  iVar20 = piVar10[1];
  piVar10[1] = iVar20 + -1;
  if (iVar20 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar20 = piVar10[2];
    if ((iVar20 == 0) || (piVar10[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar38 != (int *)0x0) && (iVar20 = piVar38[1], piVar38[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
    iVar20 = piVar38[2];
    if ((iVar20 == 0) || (piVar38[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
    }
  }
  return;
}



/* F556   WASM index 556  Address 0x8008e2c3 */

void unnamed_function_556(undefined4 *param1,undefined4 *param2,int *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *param1_00;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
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
  *(undefined8 *)(puVar2 + 3) = 0;
  *puVar2 = 0x17439c;
  *(undefined8 *)(puVar2 + 1) = 1;
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  puVar9 = puVar2 + 3;
  *param1 = puVar9;
  puVar4 = (undefined4 *)*param3;
  piVar5 = (int *)param3[1];
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  iStack_14 = 0x17559c;
  uStack_18 = 0x17a;
  param1_00 = (undefined4 *)export::_Znwm(0x10);
  param1_00[3] = piVar5;
  param1_00[2] = puVar4;
  param1_00[1] = puVar2;
  *param1_00 = puVar9;
  pcVar6 = (char *)*param2;
  puStack_20 = param1_00;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\0') {
      uVar7 = *(undefined4 *)(pcVar6 + 4);
      iVar1 = *(int *)(pcVar6 + 8);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *puVar4 = uVar7;
      piVar8 = (int *)puVar4[1];
      puVar4[1] = iVar1;
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      unnamed_function_192(param1_00);
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x1c) == *(int *)(pcVar6 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar6 + 0x18,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar6 + 0x18) + *(int *)(pcVar6 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,param1_00);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar6 + 0x1c) = (int)puVar3 - *(int *)(pcVar6 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x1755ac;
  iStack_24 = 0x1755ac;
  uStack_28 = 0x17b;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = puVar2;
  *puVar4 = puVar9;
  pcVar6 = (char *)*param2;
  puStack_30 = puVar4;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\x01') {
      if (pcVar6[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar6 + 0xc),*(undefined4 *)(pcVar6 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar6 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar6 + 0xc);
      }
      unnamed_function_193(puVar4,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x28) == *(int *)(pcVar6 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar6 + 0x24,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar6 + 0x24) + *(int *)(pcVar6 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1755ac;
      *puVar3 = CONCAT44(uStack_2c,puVar4);
      *(undefined4 *)(puVar3 + 1) = 0x17b;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar6 + 0x28) = (int)puVar3 - *(int *)(pcVar6 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F557   WASM index 557  Address 0x8008e660 */

void unnamed_function_557(undefined4 *param1,undefined4 *param2,int *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *param1_00;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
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
  *(undefined8 *)(puVar2 + 3) = 0;
  *puVar2 = 0x17439c;
  *(undefined8 *)(puVar2 + 1) = 1;
  *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
  param1[1] = puVar2;
  puVar9 = puVar2 + 3;
  *param1 = puVar9;
  puVar4 = (undefined4 *)*param3;
  piVar5 = (int *)param3[1];
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  iStack_14 = 0x1755bc;
  uStack_18 = 0x17c;
  param1_00 = (undefined4 *)export::_Znwm(0x10);
  param1_00[3] = piVar5;
  param1_00[2] = puVar4;
  param1_00[1] = puVar2;
  *param1_00 = puVar9;
  pcVar6 = (char *)*param2;
  puStack_20 = param1_00;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\0') {
      uVar7 = *(undefined4 *)(pcVar6 + 4);
      iVar1 = *(int *)(pcVar6 + 8);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *puVar4 = uVar7;
      piVar8 = (int *)puVar4[1];
      puVar4[1] = iVar1;
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      unnamed_function_192(param1_00);
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x1c) == *(int *)(pcVar6 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar6 + 0x18,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar6 + 0x18) + *(int *)(pcVar6 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,param1_00);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar6 + 0x1c) = (int)puVar3 - *(int *)(pcVar6 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x1755cc;
  iStack_24 = 0x1755cc;
  uStack_28 = 0x17d;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = puVar2;
  *puVar4 = puVar9;
  pcVar6 = (char *)*param2;
  puStack_30 = puVar4;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\x01') {
      if (pcVar6[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar6 + 0xc),*(undefined4 *)(pcVar6 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar6 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar6 + 0xc);
      }
      unnamed_function_193(puVar4,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x28) == *(int *)(pcVar6 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar6 + 0x24,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar6 + 0x24) + *(int *)(pcVar6 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1755cc;
      *puVar3 = CONCAT44(uStack_2c,puVar4);
      *(undefined4 *)(puVar3 + 1) = 0x17d;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar6 + 0x28) = (int)puVar3 - *(int *)(pcVar6 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar1 = piVar5[2];
    if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F558   WASM index 558  Address 0x8008e9fd */

void unnamed_function_558(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int param1_00;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *param2;
  param1_00 = *param1;
  puVar2 = *(undefined4 **)(param1_00 + 8);
  iVar3 = param2[1];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *puVar2 = uVar1;
  piVar4 = (int *)puVar2[1];
  puVar2[1] = iVar3;
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_192(param1_00);
  return;
}



/* F559   WASM index 559  Address 0x8008ea97 */

void unnamed_function_559(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_d0;
  undefined1 auStack_c4 [11];
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  int iStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  puVar2 = (undefined8 *)*param1;
  uVar3 = *(undefined4 *)puVar2;
  iVar4 = *(int *)((int)puVar2 + 4);
  uStack_80 = *puVar2;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar5 = *(undefined4 *)(puVar2 + 1);
  iVar6 = *(int *)((int)puVar2 + 0xc);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  uVar7 = *(undefined4 *)(puVar2 + 2);
  iVar8 = *(int *)((int)puVar2 + 0x14);
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uVar9 = *(undefined4 *)(puVar2 + 3);
  iVar10 = *(int *)((int)puVar2 + 0x1c);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  auStack_a0 = *(undefined1 (*) [16])(puVar2 + 4);
  uVar11 = *(undefined4 *)(puVar2 + 6);
  iVar12 = *(int *)((int)puVar2 + 0x34);
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  uStack_48 = *(undefined4 *)(puVar2 + 7);
  iStack_44 = *(int *)((int)puVar2 + 0x3c);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(puVar2 + 8);
  iStack_3c = *(int *)((int)puVar2 + 0x44);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uVar13 = *(undefined4 *)(puVar2 + 9);
  iVar14 = *(int *)((int)puVar2 + 0x4c);
  if (iVar14 != 0) {
    *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
  }
  uStack_30._0_4_ = *(undefined4 *)(puVar2 + 10);
  uStack_30._4_4_ = *(int *)((int)puVar2 + 0x54);
  if (uStack_30._4_4_ != 0) {
    *(int *)(uStack_30._4_4_ + 4) = *(int *)(uStack_30._4_4_ + 4) + 1;
  }
  uVar15 = *(undefined4 *)(puVar2 + 0xb);
  iVar16 = *(int *)((int)puVar2 + 0x5c);
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  uStack_20._0_4_ = *(undefined4 *)(puVar2 + 0xc);
  uStack_20._4_4_ = *(int *)((int)puVar2 + 100);
  if (uStack_20._4_4_ != 0) {
    *(int *)(uStack_20._4_4_ + 4) = *(int *)(uStack_20._4_4_ + 4) + 1;
  }
  uVar17 = *(undefined4 *)(puVar2 + 0xd);
  iVar18 = *(int *)((int)puVar2 + 0x6c);
  if (iVar18 != 0) {
    *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
  }
  uStack_10._0_4_ = *(undefined4 *)(puVar2 + 0xe);
  uStack_10._4_4_ = *(int *)((int)puVar2 + 0x74);
  if (uStack_10._4_4_ != 0) {
    *(int *)(uStack_10._4_4_ + 4) = *(int *)(uStack_10._4_4_ + 4) + 1;
  }
  iVar19 = *(int *)((int)puVar2 + 0x7c);
  uStack_8 = puVar2[0xf];
  if (iVar19 != 0) {
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
  }
  uStack_70._0_4_ = uVar7;
  uStack_70._4_4_ = iVar8;
  auStack_78._4_4_ = iVar6;
  auStack_78._0_4_ = uVar5;
  auStack_18._4_4_ = iVar18;
  auStack_18._0_4_ = uVar17;
  auStack_28._4_4_ = iVar16;
  auStack_28._0_4_ = uVar15;
  auStack_38._4_4_ = iVar14;
  auStack_38._0_4_ = uVar13;
  iStack_84 = 0x175670;
  uStack_88 = 0x17e;
  auStack_60 = auStack_a0;
  uStack_50 = uVar11;
  iStack_4c = iVar12;
  uStack_68._0_4_ = uVar9;
  uStack_68._4_4_ = iVar10;
  apuStack_90[0] = (undefined4 *)export::_Znwm(0x80);
  apuStack_90[0][1] = iVar4;
  *apuStack_90[0] = uVar3;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    iVar12 = iStack_4c;
    iVar6 = auStack_78._4_4_;
    iVar8 = uStack_70._4_4_;
    iVar10 = uStack_68._4_4_;
    uVar5 = auStack_78._0_4_;
    uVar7 = (undefined4)uStack_70;
    uVar9 = (undefined4)uStack_68;
    uVar11 = uStack_50;
  }
  apuStack_90[0][5] = iVar8;
  apuStack_90[0][4] = uVar7;
  apuStack_90[0][3] = iVar6;
  apuStack_90[0][2] = uVar5;
  apuStack_90[0][7] = iVar10;
  apuStack_90[0][6] = uVar9;
  apuStack_90[0][0xd] = iVar12;
  apuStack_90[0][0xc] = uVar11;
  *(undefined1 (*) [16])(apuStack_90[0] + 8) = auStack_60;
  _auStack_78 = ZEXT816(0);
  uStack_68 = 0;
  if (iVar12 != 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
  }
  apuStack_90[0][0xe] = uStack_48;
  apuStack_90[0][0xf] = iStack_44;
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  apuStack_90[0][0x10] = uStack_40;
  apuStack_90[0][0x11] = iStack_3c;
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  *(undefined1 (*) [16])(apuStack_90[0] + 0x12) = _auStack_38;
  *(undefined1 (*) [16])(apuStack_90[0] + 0x16) = _auStack_28;
  *(undefined1 (*) [16])(apuStack_90[0] + 0x1a) = _auStack_18;
  *(undefined8 *)(apuStack_90[0] + 0x1e) = uStack_8;
  _auStack_38 = ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0;
  unnamed_function_560(&uStack_80);
  uStack_b4 = 5;
  uStack_b8 = 0x13c24a;
  uStack_d0 = 0x50013c24a;
  pcVar1 = (char *)unnamed_function_7014(puVar2 + 4,&uStack_d0);
  uStack_b9 = 0;
  auStack_c4[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_c4;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_b0,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_a8 = *(int *)(puVar2 + 1);
    uStack_b0 = *puVar2;
  }
  puVar2 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_b0,0,0x16dd2b,5);
  auStack_78._0_4_ = *(undefined4 *)(puVar2 + 1);
  uStack_80 = *puVar2;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  unnamed_function_1480(apuStack_90,&uStack_80);
  if (auStack_78[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (iStack_a8 < 0) {
    unnamed_function_14769((undefined4)uStack_b0);
  }
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(apuStack_90[0]);
  }
  return;
}



/* F560   WASM index 560  Address 0x8008f025 */

int unnamed_function_560(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F561   WASM index 561  Address 0x8008f4d3 */

/* WARNING: Removing unreachable block (ram,0x8009062c) */
/* WARNING: Removing unreachable block (ram,0x8009054f) */
/* WARNING: Removing unreachable block (ram,0x80090486) */
/* WARNING: Removing unreachable block (ram,0x800904db) */
/* WARNING: Removing unreachable block (ram,0x800905ae) */
/* WARNING: Removing unreachable block (ram,0x8009068b) */

void unnamed_function_561(int param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [4];
  undefined8 *puVar6;
  double *pdVar7;
  uint *puVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double param2_00;
  undefined4 in_register_20000014;
  undefined8 uVar14;
  double in_i3q;
  longlong lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  uint *param1_00;
  undefined4 uVar19;
  char *pcVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  int *param1_01;
  int *piVar31;
  int iVar32;
  undefined4 uVar33;
  double dVar34;
  uint uVar35;
  undefined1 auVar36 [4];
  undefined1 auVar37 [4];
  undefined8 *puVar38;
  undefined1 (*pauVar39) [16];
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined8 uStack_f8;
  undefined1 (*pauStack_f0) [16];
  undefined8 uStack_ec;
  undefined1 (*pauStack_e4) [16];
  undefined1 (**ppauStack_e0) [16];
  undefined1 (*pauStack_dc) [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  uint uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [20];
  double *pdStack_4;
  
  uVar28 = 0;
  dVar10 = 0.0;
  dVar13 = 0.0;
  if (*(int *)(param1 + 0x88) != 0) {
    iVar22 = *(int *)(param1 + 0x88) * 0x18;
    piVar23 = *(int **)(param1 + 0x84);
    iVar40 = (int)*(char *)((int)param2 + 0xb);
    piVar30 = (int *)*param2;
    if (-1 < iVar40) {
      piVar30 = param2;
    }
    iVar32 = param2[1];
    if (-1 < iVar40) {
      iVar32 = iVar40;
    }
    do {
      iVar41 = (int)*(char *)((int)piVar23 + 0xb);
      iVar40 = piVar23[1];
      if (-1 < iVar41) {
        iVar40 = iVar41;
      }
      if (iVar32 == iVar40) {
        piVar24 = (int *)*piVar23;
        if (-1 < iVar41) {
          piVar24 = piVar23;
        }
        iVar40 = unnamed_function_14743(piVar24,piVar30,iVar32);
        if (iVar40 == 0) {
          iVar22 = piVar23[4];
          if (iVar22 == 0) {
            return;
          }
          if (*(int *)(param1 + 0x10) == 0) {
            return;
          }
          piVar24 = (int *)(param1 + 0x90);
          if (*(int *)(param1 + 0x94) == 0) goto code_r0x8008f5ec;
          iVar40 = *(int *)(param1 + 0x94) * 0x14;
          piVar21 = *(int **)(param1 + 0x90);
          goto code_r0x8008f5a6;
        }
      }
      piVar23 = piVar23 + 6;
      iVar22 = iVar22 + -0x18;
    } while (iVar22 != 0);
  }
  return;
code_r0x8008f5a6:
  do {
    iVar43 = (int)*(char *)((int)piVar21 + 0xb);
    iVar41 = piVar21[1];
    if (-1 < iVar43) {
      iVar41 = iVar43;
    }
    if (iVar32 == iVar41) {
      piVar31 = (int *)*piVar21;
      if (-1 < iVar43) {
        piVar31 = piVar21;
      }
      iVar41 = unnamed_function_14743(piVar31,piVar30,iVar32);
      if (iVar41 == 0) goto code_r0x8009035e;
    }
    piVar21 = piVar21 + 5;
    iVar40 = iVar40 + -0x14;
  } while (iVar40 != 0);
code_r0x8008f5ec:
  puVar16 = (undefined4 *)export::_Znwm(0x50);
  *puVar16 = 0x17504c;
  *(undefined8 *)(puVar16 + 1) = 0;
  *(undefined1 (*) [16])(puVar16 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar16 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar16 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar16 + 0x10) = ZEXT816(0);
  auStack_18._8_8_ = 0xfff0000000000000;
  auStack_18._0_8_ = 0xfff0000000000000;
  auStack_28._8_8_ = 0xfff0000000000000;
  auStack_28._0_8_ = 0x7ff0000000000000;
  uStack_30 = INFINITY;
  auStack_38 = (undefined1  [8])0x7ff0000000000000;
  auStack_48._8_8_ = 0xfff0000000000000;
  auStack_48._0_8_ = 0xfff0000000000000;
  auStack_58._8_8_ = 0xfff0000000000000;
  auStack_58._0_8_ = 0x7ff0000000000000;
  register0x50000018 = 0x7ff0000000000000;
  _auStack_68 = 0x7ff0000000000000;
  uStack_70 = uStack_70 & 0xffffff00;
  iVar22 = iVar22 << 3;
  puVar25 = (undefined4 *)piVar23[3];
  do {
    uVar26 = *puVar25;
    uStack_a8 = 0x1750600000017f;
    puVar17 = (undefined4 *)export::_Znwm(0xc);
    puVar17[2] = auStack_38;
    puVar17[1] = &uStack_70;
    *puVar17 = auStack_68;
    uStack_b0 = CONCAT44(uStack_b0._4_4_,puVar17);
    unnamed_function_6816(uVar26,&uStack_b0);
    if (*(uint *)(uStack_a8._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_a8._4_4_ + 4) * 4))((int)uStack_b0);
    }
    puVar25 = puVar25 + 2;
    iVar22 = iVar22 + -8;
  } while (iVar22 != 0);
  if ((char)uStack_70 == '\0') {
code_r0x8008f80f:
    dVar34 = 0.0;
  }
  else {
    if ((double)auStack_28._8_8_ < (double)auStack_38) goto code_r0x8008f80f;
    if ((double)auStack_18._0_8_ < uStack_30) goto code_r0x8008f80f;
    if ((double)auStack_28._0_8_ <= (double)auStack_18._8_8_) {
      dVar10 = ((double)auStack_18._8_8_ + (double)auStack_28._0_8_) * 0.5;
      dVar13 = ((double)auStack_28._8_8_ + (double)auStack_38) * 0.5;
      dVar34 = ((double)auStack_18._0_8_ + uStack_30) * 0.5;
    }
    else {
      dVar34 = 0.0;
    }
  }
  *(double *)(puVar16 + 8) = dVar10;
  *(double *)(puVar16 + 6) = dVar34;
  *(double *)(puVar16 + 4) = dVar13;
  iVar22 = 0;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = _auStack_64;
  _auStack_68 = auVar2 << 0x20;
  if (piVar23[4] == 0) goto code_r0x800900ec;
  uVar29 = 1;
  do {
    uStack_30._0_4_ = 0x180;
    uStack_30._4_4_ = 0x175070;
    auStack_38._0_4_ = auStack_68;
    unnamed_function_6816(*(undefined4 *)(piVar23[3] + iVar22),auStack_38);
    if (*(uint *)(uStack_30._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_30._4_4_ + 4) * 4))(auStack_38._0_4_);
    }
    auVar2 = _auStack_38;
    auVar5 = auStack_68;
    if ((uint)piVar23[4] <= uVar29) break;
    iVar22 = iVar22 + 8;
    uVar29 = uVar29 + 1;
  } while (auStack_68 == (undefined1  [4])0x0);
  if (auStack_68 == (undefined1  [4])0x0) goto code_r0x800900ec;
  uStack_30._3_1_ = 9;
  _auStack_38 = auVar2._0_9_;
  uStack_30._1_1_ = 0;
  uStack_30._0_1_ = uRam0012f54f;
  auStack_38 = (undefined1  [8])uRam0012f547;
  unnamed_function_6757(&uStack_b0,*(undefined4 *)((int)auStack_68 + 0x380),auStack_38);
  if (uStack_30._3_1_ < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
  }
  uStack_30._2_2_ = 0xa00;
  uStack_30._0_2_ = uRam00132d29;
  auStack_38 = (undefined1  [8])uRam00132d21;
  unnamed_function_6757(&uStack_70,*(undefined4 *)((int)auVar5 + 0x380),auStack_38);
  if (uStack_30._3_1_ < '\0') {
    unnamed_function_14769(auStack_38._0_4_);
  }
  if (((int)uStack_b0 != 0) && (uStack_70 != 0)) {
    _auStack_68 = ZEXT812(0) << 0x20;
    puVar38 = (undefined8 *)(auStack_68 + 4);
    auStack_68 = (undefined1  [4])puVar38;
    while( true ) {
      uVar29 = (uint)((ulonglong)in_i3q >> 0x20);
      uVar35 = *(byte *)(uStack_70 + 0x10) - 1 & 0xff;
      if (uVar35 < 4) {
        uVar35 = (uint)*(byte *)(uVar35 + 0x175d30);
      }
      else {
        uVar35 = 2;
      }
      if ((*(uint *)(uStack_70 + 8) >> (uVar35 & 0x1f)) / *(uint *)(uStack_70 + 0x14) <= uVar28)
      break;
      iVar22 = 0;
      do {
        dVar10 = unnamed_function_6749(uStack_70,uVar28,iVar22);
        if (0.0 < dVar10) {
          dVar13 = unnamed_function_6749((int)uStack_b0,uVar28,iVar22);
          iVar40 = (int)(longlong)dVar13;
          puVar27 = puVar38;
          auVar37 = auStack_64;
          while (puVar6 = puVar27, auVar37 != (undefined1  [4])0x0) {
            while (puVar18 = (undefined8 *)auVar37, puVar27 = puVar18,
                  *(int *)(puVar18 + 2) <= iVar40) {
              auVar37 = auStack_64;
              if (*(int *)(puVar18 + 2) == iVar40) goto code_r0x8008fac4;
              auVar37 = (undefined1  [4])*(undefined8 **)((int)puVar18 + 4);
              if (*(undefined8 **)((int)puVar18 + 4) == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)((int)puVar18 + 4);
                goto code_r0x8008fa69;
              }
            }
            auVar37 = *(undefined1 (*) [4])puVar18;
          }
code_r0x8008fa69:
          puVar18 = (undefined8 *)export::_Znwm(0x20);
          *puVar18 = 0;
          *(undefined8 **)puVar6 = puVar18;
          puVar18[3] = 0;
          *(int *)(puVar18 + 2) = iVar40;
          *(undefined8 **)(puVar18 + 1) = puVar27;
          if (*(int *)auStack_68 != 0) {
            auStack_68 = (undefined1  [4])*(int *)auStack_68;
          }
          unnamed_function_395(auStack_64,puVar18);
          auVar2 = _auStack_68;
          uStack_60 = uStack_60 + 1;
          auVar3 = _auStack_68;
          auStack_64 = auVar2._4_4_;
          auVar37 = auStack_64;
          _auStack_68 = auVar3;
code_r0x8008fac4:
          dVar13 = (double)puVar18[3];
          puVar27 = puVar38;
          while (puVar6 = puVar27, auVar37 != (undefined1  [4])0x0) {
            while (puVar18 = (undefined8 *)auVar37, *(int *)(puVar18 + 2) <= iVar40) {
              if (*(int *)(puVar18 + 2) == iVar40) goto code_r0x8008fb68;
              auVar37 = (undefined1  [4])*(undefined8 **)((int)puVar18 + 4);
              if (*(undefined8 **)((int)puVar18 + 4) == (undefined8 *)0x0) {
                puVar27 = (undefined8 *)((int)puVar18 + 4);
                puVar6 = puVar18;
                goto code_r0x8008fb14;
              }
            }
            puVar27 = puVar18;
            auVar37 = *(undefined1 (*) [4])puVar18;
          }
code_r0x8008fb14:
          puVar18 = (undefined8 *)export::_Znwm(0x20);
          *puVar18 = 0;
          *(undefined8 **)puVar27 = puVar18;
          puVar18[3] = 0;
          *(int *)(puVar18 + 2) = iVar40;
          *(undefined8 **)(puVar18 + 1) = puVar6;
          if (*(int *)auStack_68 != 0) {
            auStack_68 = (undefined1  [4])*(int *)auStack_68;
          }
          unnamed_function_395(auStack_64,puVar18);
          uStack_60 = uStack_60 + 1;
code_r0x8008fb68:
          puVar18[3] = dVar10 + dVar13;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != 4);
      uVar28 = uVar28 + 1;
    }
    auVar37 = auStack_68;
    if ((undefined1  [4])puVar38 == auStack_68) {
      puVar8 = (uint *)0x0;
      param1_00 = (uint *)0x0;
      uVar28 = 0;
    }
    else {
      auVar36 = auStack_68;
      uVar28 = 0;
      do {
        uVar29 = uVar28;
        puVar27 = (undefined8 *)auVar36;
        puVar6 = *(undefined8 **)((int)auVar36 + 4);
        if (*(undefined8 **)((int)auVar36 + 4) == (undefined8 *)0x0) {
          do {
            auVar36 = *(undefined1 (*) [4])(puVar27 + 1);
            bVar1 = puVar27 != *(undefined8 **)auVar36;
            puVar27 = (undefined8 *)auVar36;
          } while (bVar1);
        }
        else {
          do {
            auVar36 = (undefined1  [4])puVar6;
            puVar6 = *(undefined8 **)auVar36;
          } while (*(undefined8 **)auVar36 != (undefined8 *)0x0);
        }
        uVar28 = uVar29 + 1;
      } while (auVar36 != (undefined1  [4])puVar38);
      if (0xffffffe < uVar29) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      param1_00 = (uint *)export::_Znwm(uVar28 * 0x10);
      uVar29 = (uint)((ulonglong)in_i3q >> 0x20);
      puVar8 = param1_00;
      do {
        *puVar8 = *(uint *)((int)auVar37 + 0x10);
        *(undefined8 *)(puVar8 + 2) = *(undefined8 *)((int)auVar37 + 0x18);
        puVar27 = *(undefined8 **)((int)auVar37 + 4);
        puVar6 = (undefined8 *)auVar37;
        if (*(undefined8 **)((int)auVar37 + 4) == (undefined8 *)0x0) {
          do {
            auVar37 = *(undefined1 (*) [4])(puVar6 + 1);
            bVar1 = puVar6 != *(undefined8 **)auVar37;
            puVar6 = (undefined8 *)auVar37;
          } while (bVar1);
        }
        else {
          do {
            auVar37 = (undefined1  [4])puVar27;
            puVar27 = *(undefined8 **)auVar37;
          } while (*(undefined8 **)auVar37 != (undefined8 *)0x0);
        }
        puVar8 = puVar8 + 4;
      } while (auVar37 != (undefined1  [4])puVar38);
      uVar28 = (int)puVar8 - (int)param1_00 >> 4;
      uVar35 = uVar28;
      if (0 < (int)uVar28) {
        do {
          iVar22 = export::_ZnwmRKSt9nothrow_t(uVar35 << 4,0x1d7f6e);
          uVar29 = (uint)((ulonglong)in_i3q >> 0x20);
          if (iVar22 != 0) {
            in_i3q = (double)CONCAT44(uVar29,iVar22);
            unnamed_function_564(param1_00,puVar8,uVar28,iVar22,uVar35);
            unnamed_function_14769(iVar22);
            uVar29 = 8;
            if (uVar28 < 8) {
              uVar29 = uVar28;
            }
            goto code_r0x8008fce6;
          }
          uVar35 = uVar35 >> 1;
        } while (uVar35 != 0);
      }
    }
    in_i3q = (double)((ulonglong)uVar29 << 0x20);
    unnamed_function_564(param1_00,puVar8,uVar28,0,0);
    uVar29 = 8;
    if (uVar28 < 8) {
      uVar29 = uVar28;
    }
    if (uVar28 == 0) {
      if (param1_00 != (uint *)0x0) goto code_r0x8009001f;
    }
    else {
code_r0x8008fce6:
      uVar28 = uVar29 & 3;
      if (uVar29 - 1 < 3) {
        dVar10 = 0.0;
        uVar35 = 0;
code_r0x8008fd6b:
        pdVar7 = (double *)(param1_00 + uVar35 * 4 + 2);
        do {
          dVar10 = dVar10 + *pdVar7;
          pdVar7 = pdVar7 + 2;
          uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
      }
      else {
        pdVar7 = (double *)(param1_00 + 0xe);
        dVar10 = 0.0;
        uVar35 = 0;
        do {
          dVar10 = dVar10 + pdVar7[-6] + pdVar7[-4] + pdVar7[-2] + *pdVar7;
          pdVar7 = pdVar7 + 8;
          uVar35 = uVar35 + 4;
        } while ((uVar29 & 0xc) != uVar35);
        if (uVar28 != 0) goto code_r0x8008fd6b;
      }
      if (dVar10 != 0.0) {
        puVar8 = param1_00;
        do {
          uVar28 = *puVar8;
          if (((-1 < (int)uVar28) &&
              (iVar22 = *(int *)((int)auVar5 + 0x3a4), uVar28 < *(uint *)(iVar22 + 8))) &&
             (uVar28 < *(uint *)(iVar22 + 0x14))) {
            puVar38 = (undefined8 *)(*(int *)(iVar22 + 4) + uVar28 * 8);
            uVar26 = *(undefined4 *)puVar38;
            iVar22 = *(int *)((int)puVar38 + 4);
            uStack_78 = (double)*puVar38;
            if (iVar22 != 0) {
              *(int *)(iVar22 + 4) = *(int *)(iVar22 + 4) + 1;
            }
            pdStack_4 = (double *)(puVar16[10] + puVar16[0xb] * 8);
            uStack_30._0_4_ = puVar16 + 10;
            auStack_38._4_4_ = &uStack_78;
            auStack_38._0_4_ = &pdStack_4;
            if (puVar16[0xb] == puVar16[0xc]) {
              unnamed_function_379(auStack_38);
              pdVar7 = pdStack_4;
            }
            else {
              *(int *)((int)pdStack_4 + 4) = iVar22;
              *(undefined4 *)pdStack_4 = uVar26;
              uStack_78 = 0.0;
              pdVar7 = pdStack_4 + 1;
            }
            puVar16[0xb] = (int)pdVar7 - puVar16[10] >> 3;
            piVar30 = uStack_78._4_4_;
            if ((uStack_78._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
              iVar22 = piVar30[2];
              if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
              }
            }
            iVar22 = puVar16[0xd] + puVar16[0xe] * 0x80;
            uStack_78 = (double)CONCAT44(uStack_78._4_4_,iVar22);
            uStack_30._0_4_ = puVar16 + 0xd;
            iVar40 = *(int *)(*(int *)((int)auVar5 + 0x3a4) + 0x10) + uVar28 * 0x80;
            auStack_38._4_4_ = iVar40;
            auStack_38._0_4_ = &uStack_78;
            if (puVar16[0xe] == puVar16[0xf]) {
              unnamed_function_565(auStack_38);
            }
            else {
              memory_copy(0,0,0x80,iVar40,iVar22);
              uStack_78._0_4_ = iVar22 + 0x80;
            }
            puVar16[0xe] = (int)uStack_78 - puVar16[0xd] >> 7;
            uStack_78 = *(double *)(puVar8 + 2) / dVar10;
            pdStack_4 = (double *)(puVar16[0x10] + puVar16[0x11] * 8);
            uStack_30._0_4_ = puVar16 + 0x10;
            auStack_38._4_4_ = &uStack_78;
            auStack_38._0_4_ = &pdStack_4;
            if (puVar16[0x11] == puVar16[0x12]) {
              unnamed_function_566(auStack_38);
              pdVar7 = pdStack_4;
            }
            else {
              *pdStack_4 = uStack_78;
              pdVar7 = pdStack_4 + 1;
            }
            puVar16[0x11] = (int)pdVar7 - puVar16[0x10] >> 3;
          }
          puVar8 = puVar8 + 4;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
code_r0x8009001f:
      unnamed_function_14769(param1_00);
    }
    auStack_38._0_4_ = auStack_68;
    unnamed_function_567(auStack_38,auStack_64);
  }
  if ((piStack_6c != (int *)0x0) &&
     (iVar22 = piStack_6c[1], piStack_6c[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar22 = piStack_6c[2];
    if ((iVar22 == 0) || (piStack_6c[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  piVar30 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
code_r0x800900ec:
  iVar40 = (int)*(char *)((int)param2 + 0xb);
  piVar30 = (int *)*piVar24;
  iVar22 = *(int *)(param1 + 0x94);
  if (iVar22 != 0) {
    iVar32 = iVar22 * 0x14;
    piVar21 = (int *)*param2;
    if (-1 < iVar40) {
      piVar21 = param2;
    }
    piVar31 = piVar30;
    iVar41 = param2[1];
    if (-1 < iVar40) {
      iVar41 = iVar40;
    }
    do {
      iVar42 = (int)*(char *)((int)piVar31 + 0xb);
      iVar43 = piVar31[1];
      if (-1 < iVar42) {
        iVar43 = iVar42;
      }
      if (iVar41 == iVar43) {
        param1_01 = (int *)*piVar31;
        if (-1 < iVar42) {
          param1_01 = piVar31;
        }
        iVar43 = unnamed_function_14743(param1_01,piVar21,iVar41);
        if (iVar43 == 0) {
          piVar31 = piVar31 + 3;
          goto code_r0x800902f2;
        }
      }
      piVar31 = piVar31 + 5;
      iVar32 = iVar32 + -0x14;
    } while (iVar32 != 0);
  }
  if (iVar40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f8,*param2,param2[1]);
    iVar22 = *(int *)(param1 + 0x94);
    piVar30 = (int *)*piVar24;
  }
  else {
    pauStack_f0 = (undefined1 (*) [16])param2[2];
    uStack_f8 = *(undefined8 *)param2;
  }
  uStack_ec = 0;
  pauStack_e4 = (undefined1 (*) [16])(piVar30 + iVar22 * 5);
  uStack_d8 = CONCAT44(uStack_d8._4_4_,piVar24);
  pauStack_dc = (undefined1 (*) [16])&uStack_f8;
  ppauStack_e0 = &pauStack_e4;
  if (*(int *)(param1 + 0x98) == iVar22) {
    unnamed_function_572(&ppauStack_e0);
    pauVar39 = pauStack_e4;
  }
  else {
    *(undefined1 (**) [16])((int)*pauStack_e4 + 8) = pauStack_f0;
    *(undefined8 *)*pauStack_e4 = uStack_f8;
    pauStack_f0 = (undefined1 (*) [16])0x0;
    uStack_f8 = 0;
    *(int *)((int)*pauStack_e4 + 0xc) = 0;
    *(int *)pauStack_e4[1] = 0;
    uStack_ec = 0;
    pauVar39 = (undefined1 (*) [16])((int)pauStack_e4[1] + 4);
  }
  *(int *)(param1 + 0x94) = ((int)pauVar39 - *piVar24) / 0x14;
  piVar30 = uStack_ec._4_4_;
  if ((uStack_ec._4_4_ != (int *)0x0) &&
     (iVar22 = uStack_ec._4_4_[1], uStack_ec._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_ec._4_4_ + 8) * 4))(uStack_ec._4_4_);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if ((int)pauStack_f0 < 0) {
    unnamed_function_14769((undefined4)uStack_f8);
  }
  piVar31 = (int *)(*piVar24 + *(int *)(param1 + 0x94) * 0x14 + -8);
code_r0x800902f2:
  *piVar31 = (int)(puVar16 + 4);
  piVar30 = (int *)piVar31[1];
  piVar31[1] = (int)puVar16;
  if ((piVar30 != (int *)0x0) && (iVar22 = piVar30[1], piVar30[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar22 = piVar30[2];
    if ((iVar22 == 0) || (piVar30[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
code_r0x8009035e:
  _auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0x3ff0000000000000) << 0x40;
  uVar9 = 0x3ff0000000000000;
  dVar10 = 0.0;
  iVar22 = unnamed_function_7010(param3);
  if (iVar22 == 0) {
    dVar13 = 0.0;
    dVar34 = 0.0;
  }
  else {
    uStack_7c = 3;
    uStack_80 = 0x134c52;
    uStack_b8 = 0x300134c52;
    uVar26 = unnamed_function_7014(param3,&uStack_b8);
    uStack_84 = 3;
    uStack_88 = 0x13146c;
    uStack_c0 = 0x30013146c;
    dVar13 = 0.0;
    uVar19 = unnamed_function_7014(param3,&uStack_c0);
    iVar22 = unnamed_function_7010(uVar26);
    if (iVar22 == 0) {
      dVar34 = 0.0;
    }
    else {
      dVar34 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar26,0);
      if (((byte)(*pcVar20 - 1U) < 2) && (dVar34 = *(double *)(pcVar20 + 8), dVar34 == 0.0)) {
        dVar34 = 0.0;
      }
    }
    iVar22 = unnamed_function_7010(uVar26);
    if (iVar22 != 0) {
      dVar10 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar26,1);
      if ((1 < (byte)(*pcVar20 - 1U)) || (dVar10 = *(double *)(pcVar20 + 8), dVar10 != 0.0)) {
        dVar13 = dVar10;
      }
    }
    param2_00 = 0.0;
    iVar22 = unnamed_function_7010(uVar26);
    if (iVar22 == 0) {
      dVar10 = 0.0;
    }
    else {
      dVar10 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar26,2);
      if (((byte)(*pcVar20 - 1U) < 2) && (dVar10 = *(double *)(pcVar20 + 8), dVar10 == 0.0)) {
        dVar10 = 0.0;
      }
    }
    iVar22 = unnamed_function_7010(uVar19);
    if (iVar22 != 0) {
      dVar11 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar19,0);
      if ((1 < (byte)(*pcVar20 - 1U)) || (dVar11 = *(double *)(pcVar20 + 8), dVar11 != 0.0)) {
        param2_00 = dVar11 * 0.017453292519943295;
      }
    }
    in_i3q = 0.0;
    iVar22 = unnamed_function_7010(uVar19);
    if (iVar22 == 0) {
      dVar11 = 0.0;
    }
    else {
      dVar11 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar19,1);
      if (((byte)(*pcVar20 - 1U) < 2) && (dVar11 = *(double *)(pcVar20 + 8), dVar11 == 0.0)) {
        dVar11 = 0.0;
      }
      else {
        dVar11 = dVar11 * 0.017453292519943295;
      }
    }
    iVar22 = unnamed_function_7010(uVar19);
    if (iVar22 != 0) {
      dVar12 = NAN;
      pcVar20 = (char *)unnamed_function_7012(uVar19,2);
      if ((1 < (byte)(*pcVar20 - 1U)) || (dVar12 = *(double *)(pcVar20 + 8), dVar12 != 0.0)) {
        in_i3q = dVar12 * 0.017453292519943295;
      }
    }
    unnamed_function_4133(auStack_38,param2_00,dVar11,in_i3q,0);
    uStack_8c = 5;
    uStack_90 = 0x144a02;
    uStack_c8 = 0x500144a02;
    in_register_20000014 = (undefined4)((ulonglong)param2_00 >> 0x20);
    pcVar20 = (char *)unnamed_function_7014(param3,&uStack_c8);
    if (((byte)(*pcVar20 - 1U) < 2) && (0.0 < *(double *)(pcVar20 + 8))) {
      uStack_94 = 5;
      uStack_98 = 0x144a02;
      uStack_d0 = 0x500144a02;
      pcVar20 = (char *)unnamed_function_7014(param3,&uStack_d0);
      uVar9 = *(undefined8 *)(pcVar20 + 8);
      if (1 < (byte)(*pcVar20 - 1U)) {
        uVar9 = 0;
      }
    }
  }
  piVar21 = (int *)export::_Znwm(0x100);
  *piVar21 = 0x1756a8;
  piVar21[1] = 0;
  piVar21[2] = 0;
  memory_fill(0,0xe8,0,piVar21 + 6);
  memory_copy(0,0,0x80,0x1750c0,piVar21 + 0x18);
  piVar21[0x3e] = 0;
  piVar21[0x3c] = 0;
  piVar21[0x3d] = 0;
  *(undefined1 (*) [16])(piVar21 + 0x38) = ZEXT816(0);
  iVar22 = (int)*(char *)((int)param2 + 0xb);
  piVar30 = (int *)*param2;
  if (-1 < iVar22) {
    piVar30 = param2;
  }
  iVar40 = param2[1];
  if (-1 < iVar22) {
    iVar40 = iVar22;
  }
  iVar32 = *piVar24;
  iVar22 = 0;
  do {
    puVar25 = (undefined4 *)(iVar22 + iVar32);
    iVar43 = (int)*(char *)((int)puVar25 + 0xb);
    iVar41 = puVar25[1];
    if (-1 < iVar43) {
      iVar41 = iVar43;
    }
    if (iVar40 == iVar41) {
      puVar16 = (undefined4 *)*puVar25;
      if (-1 < iVar43) {
        puVar16 = puVar25;
      }
      iVar41 = unnamed_function_14743(puVar16,piVar30,iVar40);
      if (iVar41 == 0) {
        iVar22 = puVar25[3];
        iVar40 = puVar25[4];
        if (iVar40 != 0) {
          *(int *)(iVar40 + 4) = *(int *)(iVar40 + 4) + 1;
        }
        piVar21[5] = iVar40;
        piVar21[4] = iVar22;
        *(double *)(piVar21 + 0xc) = dVar10;
        *(double *)(piVar21 + 10) = dVar13;
        *(double *)(piVar21 + 8) = dVar34;
        *(undefined1 (*) [16])(piVar21 + 0xe) = _auStack_38;
        *(undefined1 (*) [16])(piVar21 + 0x12) = auStack_28;
        *(undefined8 *)(piVar21 + 0x16) = uVar9;
        piVar21[6] = *(int *)(param1 + 0x10);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auStack_58._8_8_;
        auStack_58 = auVar3 << 0x40;
        _auStack_68 = ZEXT816(0);
        uVar14 = CONCAT44(in_register_20000014,auStack_68);
        lVar15 = CONCAT44((int)((ulonglong)in_i3q >> 0x20),&uStack_b0);
        uStack_b0 = uVar9;
        uStack_a8 = uVar9;
        uStack_a0 = uVar9;
        unnamed_function_4140(piVar21 + 0x18,auStack_68,auStack_38,&uStack_b0);
        if (piVar23[4] != 0) {
          iVar22 = piVar23[4] << 3;
          piVar30 = (int *)piVar23[3];
          do {
            uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x1432c1);
            iVar40 = unnamed_function_568(*piVar30 + 0x204,0x1432c1);
            if (iVar40 == 0) {
              iVar40 = *piVar30;
              if (piVar21[0x3e] == 0) {
                piVar21[0x3e] = iVar40;
              }
              uStack_60._3_1_ = 5;
              auVar4._10_6_ = 0;
              auVar4._0_10_ = stack0xffffff9e;
              _auStack_68 = auVar4 << 0x30;
              auStack_64[0] = uRam00132b81;
              auStack_68 = (undefined1  [4])uRam00132b7d;
              uStack_78 = (double)CONCAT44(uStack_78._4_4_,auStack_68);
              uStack_70 = iVar40 + 0x22c;
              uVar26 = (undefined4)((ulonglong)uVar14 >> 0x20);
              lVar15 = CONCAT44((int)((ulonglong)lVar15 >> 0x20),&uStack_78);
              unnamed_function_569(&uStack_b0,&uStack_70,auStack_68,&uStack_78);
              piVar21[1] = piVar21[1] + 1;
              *(int **)((int)uStack_b0 + 0x14) = piVar21 + 4;
              piVar23 = *(int **)((int)uStack_b0 + 0x18);
              *(int **)((int)uStack_b0 + 0x18) = piVar21;
              if ((piVar23 != (int *)0x0) &&
                 (iVar40 = piVar23[1], piVar23[1] = iVar40 + -1, iVar40 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                iVar40 = piVar23[2];
                if ((iVar40 == 0) || (piVar23[2] = iVar40 + -1, iVar40 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                }
              }
              if (uStack_60._3_1_ < '\0') {
                unnamed_function_14769(auStack_68);
              }
              iVar40 = *piVar30;
              if (*(char *)(iVar40 + 0x10) == '\x04') {
                uVar33 = *(undefined4 *)(param1 + 0x10);
                iVar32 = unnamed_function_568(iVar40 + 0x204,0x14604c);
                uVar19 = (undefined4)((ulonglong)lVar15 >> 0x20);
                if (iVar32 == 0) {
                  unnamed_function_570(iVar40 + 0x204,0x14604c,1);
                  *(undefined1 *)(iVar40 + 0x4b0) = 0;
                  uStack_60 = 0x181;
                  iStack_5c = 0x17509c;
                  auStack_68 = (undefined1  [4])uVar33;
                  puVar25 = (undefined4 *)export::_Znwm(0x1c);
                  *(ulonglong *)(puVar25 + 3) = _auStack_68;
                  *puVar25 = 0x175088;
                  *(undefined8 *)(puVar25 + 1) = 0;
                  puVar25[5] = uStack_60;
                  puVar25[6] = iStack_5c;
                  if (*(int *)(iStack_5c + 4) != 0) {
                    uStack_60 = 0;
                    iStack_5c = 0x1743cc;
                  }
                  pauStack_f0 = (undefined1 (*) [16])export::_Znwm(0x20);
                  pauStack_f0[1][1] = 0;
                  *pauStack_f0 = auRam0013c8b2;
                  pauStack_f0[1][0] = uRam0013c8c2;
                  uStack_ec = -0x7fffffdfffffffef;
                  uStack_d8 = CONCAT44(iVar40 + 0x22c,(undefined4)uStack_d8);
                  lVar15 = CONCAT44(uVar19,&ppauStack_e0);
                  ppauStack_e0 = &pauStack_f0;
                  unnamed_function_569(&pauStack_dc,(int)&uStack_d8 + 4,&pauStack_f0,&ppauStack_e0);
                  pauVar39 = pauStack_dc;
                  *(undefined4 **)(pauStack_dc[1] + 4) = puVar25 + 3;
                  piVar23 = *(int **)(pauVar39[1] + 8);
                  *(undefined4 **)(pauVar39[1] + 8) = puVar25;
                  if ((piVar23 != (int *)0x0) &&
                     (iVar40 = piVar23[1], piVar23[1] = iVar40 + -1, iVar40 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                    iVar40 = piVar23[2];
                    if ((iVar40 == 0) || (piVar23[2] = iVar40 + -1, iVar40 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                  if (uStack_ec < 0) {
                    unnamed_function_14769(pauStack_f0);
                  }
                  if (*(uint *)(iStack_5c + 4) != 0) {
                    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(auStack_68);
                  }
                }
              }
              iVar32 = *piVar30;
              pauStack_dc = (undefined1 (*) [16])export::_Znwm(0x20);
              pauStack_dc[1][1] = 0;
              *pauStack_dc = auRam0013c8b2;
              pauStack_dc[1][0] = uRam0013c8c2;
              uStack_d8 = -0x7fffffdfffffffef;
              iVar40 = unnamed_function_169(iVar32 + 0x22c,&pauStack_dc);
              if (uStack_d8 < 0) {
                unnamed_function_14769(pauStack_dc);
              }
              if (iVar40 != 0) {
                iVar41 = *(int *)(iVar40 + 0x14);
                piVar23 = *(int **)(iVar40 + 0x18);
                uVar28 = (uint)((ulonglong)lVar15 >> 0x20);
                if (piVar23 == (int *)0x0) {
                  uVar9 = CONCAT44(uVar26,iVar32);
                  lVar15 = (ulonglong)uVar28 << 0x20;
                  (**(code **)((ulonglong)*(uint *)(iVar41 + 8) * 4))(iVar41,uVar9,1,lVar15);
                  uVar26 = (undefined4)((ulonglong)uVar9 >> 0x20);
                }
                else {
                  piVar23[1] = piVar23[1] + 1;
                  uVar9 = CONCAT44(uVar26,iVar32);
                  lVar15 = (ulonglong)uVar28 << 0x20;
                  (**(code **)((ulonglong)*(uint *)(iVar41 + 8) * 4))(iVar41,uVar9,1,lVar15);
                  uVar26 = (undefined4)((ulonglong)uVar9 >> 0x20);
                  iVar40 = piVar23[1];
                  piVar23[1] = iVar40 + -1;
                  if (iVar40 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                    iVar40 = piVar23[2];
                    if ((iVar40 == 0) || (piVar23[2] = iVar40 + -1, iVar40 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                }
              }
              unnamed_function_6811(iVar32,1);
              pauStack_dc = (undefined1 (*) [16])export::_Znwm(0x20);
              pauStack_dc[1][1] = 0;
              *pauStack_dc = auRam0013c8b2;
              pauStack_dc[1][0] = uRam0013c8c2;
              uStack_d8 = -0x7fffffdfffffffef;
              uVar14 = CONCAT44(uVar26,&pauStack_dc);
              iVar40 = unnamed_function_169(iVar32 + 0x22c,&pauStack_dc);
              if (uStack_d8 < 0) {
                unnamed_function_14769(pauStack_dc);
              }
              if (iVar40 != 0) {
                iVar41 = *(int *)(iVar40 + 0x14);
                piVar23 = *(int **)(iVar40 + 0x18);
                uVar26 = (undefined4)((ulonglong)uVar14 >> 0x20);
                uVar19 = (undefined4)((ulonglong)lVar15 >> 0x20);
                if (piVar23 == (int *)0x0) {
                  uVar14 = CONCAT44(uVar26,iVar32);
                  lVar15 = CONCAT44(uVar19,1);
                  (**(code **)((ulonglong)*(uint *)(iVar41 + 8) * 4))(iVar41,uVar14,1,lVar15);
                }
                else {
                  piVar23[1] = piVar23[1] + 1;
                  uVar14 = CONCAT44(uVar26,iVar32);
                  lVar15 = CONCAT44(uVar19,1);
                  (**(code **)((ulonglong)*(uint *)(iVar41 + 8) * 4))(iVar41,uVar14,1,lVar15);
                  iVar40 = piVar23[1];
                  piVar23[1] = iVar40 + -1;
                  if (iVar40 == 0) {
                    (**(code **)((ulonglong)*(uint *)(*piVar23 + 8) * 4))(piVar23);
                    iVar40 = piVar23[2];
                    if ((iVar40 == 0) || (piVar23[2] = iVar40 + -1, iVar40 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar23 + 0x10) * 4))(piVar23);
                    }
                  }
                }
              }
            }
            piVar30 = piVar30 + 2;
            iVar22 = iVar22 + -8;
          } while (iVar22 != 0);
        }
        iVar22 = piVar21[1];
        piVar21[1] = iVar22 + -1;
        if (iVar22 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar22 = piVar21[2];
          if ((iVar22 != 0) && (piVar21[2] = iVar22 + -1, iVar22 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          return;
        }
        return;
      }
    }
    iVar22 = iVar22 + 0x14;
  } while( true );
}



/* F562   WASM index 562  Address 0x80090e2d */

void unnamed_function_562(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  undefined1 (*pauVar2) [16];
  double *pdVar3;
  double *pdVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  
  if (((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) &&
      (param1_00 = *(int *)(param2 + 0x380), param1_00 != 0)) &&
     ((piVar1 = (int *)*param1, *(char *)(param1_00 + 0x38) != '\0' ||
      (unnamed_function_6760(param1_00), *(char *)(param1_00 + 0x38) == '\x01')))) {
    pauVar2 = (undefined1 (*) [16])*piVar1;
    pauVar2[2] = *(undefined1 (*) [16])(param1_00 + 0x60);
    pauVar2[1] = *(undefined1 (*) [16])(param1_00 + 0x50);
    *pauVar2 = *(undefined1 (*) [16])(param1_00 + 0x40);
    if (*(char *)piVar1[1] == '\x01') {
      pdVar3 = (double *)piVar1[2];
      pdVar4 = (double *)*piVar1;
      dVar6 = *pdVar4;
      if (*pdVar3 <= *pdVar4) {
        dVar6 = *pdVar3;
      }
      *pdVar3 = dVar6;
      dVar6 = pdVar4[1];
      if (pdVar3[1] <= pdVar4[1]) {
        dVar6 = pdVar3[1];
      }
      pdVar3[1] = dVar6;
      dVar6 = pdVar4[2];
      if (pdVar3[2] <= pdVar4[2]) {
        dVar6 = pdVar3[2];
      }
      pdVar3[2] = dVar6;
      dVar6 = pdVar4[3];
      if (pdVar4[3] <= pdVar3[3]) {
        dVar6 = pdVar3[3];
      }
      pdVar3[3] = dVar6;
      dVar6 = pdVar4[4];
      if (pdVar4[4] <= pdVar3[4]) {
        dVar6 = pdVar3[4];
      }
      pdVar3[4] = dVar6;
      dVar6 = pdVar4[5];
      if (pdVar4[5] <= pdVar3[5]) {
        dVar6 = pdVar3[5];
      }
      pdVar3[5] = dVar6;
      return;
    }
    pauVar2 = (undefined1 (*) [16])piVar1[2];
    pauVar5 = (undefined1 (*) [16])*piVar1;
    pauVar2[2] = pauVar5[2];
    pauVar2[1] = pauVar5[1];
    *pauVar2 = *pauVar5;
    *(undefined1 *)piVar1[1] = 1;
  }
  return;
}



/* F563   WASM index 563  Address 0x80090f84 */

void unnamed_function_563(undefined4 *param1,int param2)

{
  int iVar1;
  undefined8 uStack_18;
  undefined2 uStack_10;
  short sStack_e;
  int iStack_8;
  int *piStack_4;
  
  if ((((*(int *)*param1 == 0) && (*(char *)(param2 + 0x10) == '\x04')) &&
      (iVar1 = unnamed_function_568(param2 + 0x204,0x1432c1), iVar1 == 0)) &&
     ((*(int *)(param2 + 0x3a4) != 0 && (*(int *)(param2 + 0x380) != 0)))) {
    sStack_e = 0xa00;
    uStack_18 = uRam00132d21;
    uStack_10 = uRam00132d29;
    unnamed_function_6757(&iStack_8,*(int *)(param2 + 0x380),&uStack_18);
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piStack_4[2];
      if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (sStack_e < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
    if (iStack_8 != 0) {
      *(int *)*param1 = param2;
    }
  }
  return;
}



/* F564   WASM index 564  Address 0x80091086 */

void unnamed_function_564
               (undefined4 *param1,undefined4 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  double dVar8;
  uint param3_00;
  undefined4 *puVar9;
  double dVar10;
  
  iVar6 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      dVar8 = *(double *)(param1 + 2);
      dVar10 = *(double *)(param2 + -2);
      if (dVar8 < dVar10) {
        *(double *)(param1 + 2) = dVar10;
        uVar3 = *param1;
        *param1 = param2[-4];
        *(double *)(param2 + -2) = dVar8;
        param2[-4] = uVar3;
      }
    }
    else if ((int)param3 < 1) {
      puVar9 = param1;
      if (param1 != param2) {
        while (puVar7 = puVar9 + 4, puVar7 != param2) {
          dVar8 = *(double *)(puVar9 + 6);
          if (*(double *)(puVar9 + 2) < dVar8) {
            uVar3 = puVar9[4];
            puVar9[4] = *puVar9;
            *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar9 + 2);
            iVar5 = iVar6;
            puVar4 = param1;
            if (puVar9 != param1) {
              do {
                puVar4 = (undefined4 *)((int)param1 + iVar5);
                if (dVar8 <= *(double *)(puVar4 + -2)) break;
                *puVar4 = puVar4[-4];
                *(double *)(puVar4 + 2) = *(double *)(puVar4 + -2);
                iVar5 = iVar5 + -0x10;
                puVar4 = param1;
              } while (iVar5 != 0);
            }
            *(double *)(puVar4 + 2) = dVar8;
            *puVar4 = uVar3;
          }
          iVar6 = iVar6 + 0x10;
          puVar9 = puVar7;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar6 = param3 - param3_00;
      puVar9 = param1 + param3_00 * 4;
      if (param5 < (int)param3) {
        unnamed_function_564(param1,puVar9,param3_00,param4,param5);
        unnamed_function_564(puVar9,param2,iVar6,param4,param5);
        unnamed_function_767(param1,puVar9,param2,param3_00,iVar6,param4,param5);
        return;
      }
      unnamed_function_766(param1,puVar9,param3_00,param4);
      puVar4 = param4 + param3_00 * 4;
      unnamed_function_766(puVar9,param2,iVar6,puVar4);
      puVar7 = param4 + param3 * 4;
      puVar9 = puVar4;
      do {
        if (puVar9 == puVar7) {
          if (puVar4 == param4) {
            return;
          }
          iVar6 = 0;
          do {
            puVar9 = (undefined4 *)(iVar6 + (int)param4);
            *(undefined4 *)((int)param1 + iVar6) = *puVar9;
            *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar9 + 2);
            iVar6 = iVar6 + 0x10;
          } while (puVar9 + 4 != puVar4);
          return;
        }
        dVar8 = *(double *)(puVar9 + 2);
        if (*(double *)(param4 + 2) < dVar8) {
          puVar1 = puVar9 + 4;
          puVar2 = param4;
        }
        else {
          puVar1 = puVar9;
          puVar2 = param4 + 4;
          puVar9 = param4;
          dVar8 = *(double *)(param4 + 2);
        }
        *(double *)(param1 + 2) = dVar8;
        *param1 = *puVar9;
        param1 = param1 + 4;
        puVar9 = puVar1;
        param4 = puVar2;
      } while (puVar4 != puVar2);
      if (puVar1 != puVar7) {
        iVar6 = 0;
        do {
          puVar9 = (undefined4 *)((int)puVar1 + iVar6);
          *(undefined4 *)((int)param1 + iVar6) = *puVar9;
          *(undefined8 *)((undefined4 *)((int)param1 + iVar6) + 2) = *(undefined8 *)(puVar9 + 2);
          iVar6 = iVar6 + 0x10;
        } while (puVar9 + 4 != puVar7);
      }
    }
  }
  return;
}



/* F565   WASM index 565  Address 0x80091304 */

void unnamed_function_565(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x1ffffff < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x1ffffff;
  if ((uint)piVar1[2] < 0xffffff) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x1ffffff < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 << 7);
  }
  iVar2 = iVar2 * 0x80;
  memory_copy(0,0,0x80,uVar4,iVar6 + iVar2);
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
  *(int *)*param1 = iVar6 + iVar2 + 0x80;
  return;
}



/* F566   WASM index 566  Address 0x800913cd */

void unnamed_function_566(undefined4 *param1)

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



/* F567   WASM index 567  Address 0x80091497 */

void unnamed_function_567(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_567(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F568   WASM index 568  Address 0x800914bd */

uint unnamed_function_568(undefined4 param1,undefined4 param2)

{
  uint uVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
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
      memory_copy(0,0,uVar2,param2,ppppuVar3);
    }
    uVar1 = 0;
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    iVar4 = unnamed_function_172(param1,&pppuStack_c);
    if (iVar4 != 0) {
      uVar1 = (uint)(*(double *)(iVar4 + 0x18) != 0.0);
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return uVar1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F569   WASM index 569  Address 0x8009158b */

void unnamed_function_569(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  undefined8 *puVar11;
  uint uVar12;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x8009187c;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x1c);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar11 = (undefined8 *)*param4;
  piVar2[4] = *(int *)(puVar11 + 1);
  *(undefined8 *)(piVar2 + 2) = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x800917df;
  uVar8 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  if (uVar8 == 1) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar8) {
code_r0x800917a3:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar9 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar9 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x800917a3;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x800917df:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x8009187c:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F570   WASM index 570  Address 0x80091889 */

void unnamed_function_570(undefined4 param1,undefined4 param2,uint param3)

{
  undefined4 ****ppppuVar1;
  uint uVar2;
  undefined4 ***pppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 ***pppuStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_18 = CONCAT13((char)uVar2,(undefined3)uStack_18);
      ppppuVar1 = &pppuStack_20;
    }
    else {
      pppuStack_20 = (undefined4 ***)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar2 & 0x7ffffff0) + 0x80000010;
      ppppuVar1 = (undefined4 ****)pppuStack_20;
      uStack_1c = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar1);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar1) = 0;
    pppuStack_10 = &pppuStack_20;
    uStack_4 = param1;
    unnamed_function_605(aiStack_c,&uStack_4,&pppuStack_20,&pppuStack_10);
    *(double *)(aiStack_c[0] + 0x18) = (double)param3;
    if (uStack_18 < 0) {
      unnamed_function_14769(pppuStack_20);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F571   WASM index 571  Address 0x8009195b */

void unnamed_function_571(int *param1,int param2,undefined4 param3,int param4)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar15;
  undefined1 auVar14 [16];
  int iVar16;
  double dVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined2 uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  dVar22 = 0.0;
  dVar15 = 0.0;
  dVar12 = 0.0;
  piVar8 = (int *)0x0;
  iVar16 = 0;
  uVar11 = 0;
  if (param4 == 0) {
    uStack_78 = CONCAT13(5,(undefined3)uStack_78);
    uStack_7b = 0;
    uStack_80 = uRam00132b7d;
    uStack_7c = uRam00132b81;
    iVar2 = unnamed_function_172(param2 + 0x22c,&uStack_80);
    if (iVar2 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(iVar2 + 0x14);
      piVar8 = *(int **)(iVar2 + 0x18);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8[1] = piVar8[1] + 1;
      }
    }
    if (uStack_78 < 0) {
      unnamed_function_14769(uStack_80);
    }
    if (piVar7 != (int *)0x0) {
      if (param2 == piVar7[0x3a]) {
        pauVar9 = (undefined1 (*) [16])*piVar7;
        if (*(int *)(pauVar9[1] + 0xc) == 0) {
          dVar13 = *(double *)pauVar9[1];
          auVar14 = *pauVar9;
        }
        else {
          iVar10 = piVar7[2];
          iVar2 = 0;
          do {
            unnamed_function_4139
                      (&uStack_80,*(int *)(*(int *)(pauVar9[1] + 8) + iVar2) + 0x118,
                       *(int *)(pauVar9[2] + 4) + iVar16);
            dVar20 = *(double *)pauVar9[1];
            dVar21 = *(double *)*pauVar9;
            dVar23 = *(double *)(*pauVar9 + 8);
            dVar17 = 1.0 / (dStack_8 + dStack_28 * dVar20 + dStack_68 * dVar21 + dStack_48 * dVar23)
            ;
            dVar13 = *(double *)(*(int *)pauVar9[3] + iVar2);
            dVar12 = (dStack_20 +
                     dStack_40 * dVar20 +
                     (double)CONCAT26(uStack_7a,CONCAT15(uStack_7b,CONCAT14(uStack_7c,uStack_80))) *
                     dVar21 + dStack_60 * dVar23) * dVar17 * dVar13 + dVar12;
            dVar22 = (dStack_18 +
                     dStack_38 * dVar20 +
                     (double)CONCAT44(uStack_74,uStack_78) * dVar21 + dStack_58 * dVar23) * dVar17 *
                     dVar13 + dVar22;
            dVar15 = (dStack_10 + dStack_30 * dVar20 + dStack_70 * dVar21 + dStack_50 * dVar23) *
                     dVar17 * dVar13 + dVar15;
            iVar16 = iVar16 + 0x80;
            iVar2 = iVar2 + 8;
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(pauVar9[1] + 0xc));
          memory_copy(0,0,0x80,iVar10 + 0x118,&uStack_80);
          unnamed_function_3199(&uStack_80);
          dVar20 = 1.0 / (dStack_28 * dVar15 + dStack_68 * dVar12 + dVar22 * dStack_48 + dStack_8);
          dVar13 = (dStack_30 * dVar15 + dStack_70 * dVar12 + dVar22 * dStack_50 + dStack_10) *
                   dVar20;
          auVar3[8] = SUB81(dVar15,0);
          auVar3._0_8_ = dVar15;
          auVar3[9] = (char)((ulonglong)dVar15 >> 8);
          auVar3[10] = (char)((ulonglong)dVar15 >> 0x10);
          auVar3[0xb] = (char)((ulonglong)dVar15 >> 0x18);
          auVar3[0xc] = (char)((ulonglong)dVar15 >> 0x20);
          auVar3[0xd] = (char)((ulonglong)dVar15 >> 0x28);
          auVar3[0xe] = (char)((ulonglong)dVar15 >> 0x30);
          auVar3[0xf] = (char)((ulonglong)dVar15 >> 0x38);
          dVar17 = (double)CONCAT26(uStack_7a,CONCAT15(uStack_7b,CONCAT14(uStack_7c,uStack_80)));
          auVar1._8_4_ = uStack_78;
          auVar1._0_8_ = dVar17;
          auVar1._12_4_ = uStack_74;
          auVar4[8] = SUB81(dVar22,0);
          auVar4._0_8_ = dVar22;
          auVar4[9] = (char)((ulonglong)dVar22 >> 8);
          auVar4[10] = (char)((ulonglong)dVar22 >> 0x10);
          auVar4[0xb] = (char)((ulonglong)dVar22 >> 0x18);
          auVar4[0xc] = (char)((ulonglong)dVar22 >> 0x20);
          auVar4[0xd] = (char)((ulonglong)dVar22 >> 0x28);
          auVar4[0xe] = (char)((ulonglong)dVar22 >> 0x30);
          auVar4[0xf] = (char)((ulonglong)dVar22 >> 0x38);
          auVar14._0_8_ =
               (dStack_40 * dVar15 + dVar17 * dVar12 + dVar22 * dStack_60 + dStack_20) * dVar20;
          auVar14._8_8_ =
               (dStack_38 * auVar3._8_8_ + auVar1._8_8_ * dVar12 + auVar4._8_8_ * dStack_58 +
               dStack_18) * dVar20;
        }
        dVar15 = auVar14._0_8_;
        dVar12 = auVar14._8_8_;
        dVar22 = 1.0 / (*(double *)(piVar7 + 0x32) +
                       *(double *)(piVar7 + 0x2a) * dVar13 +
                       *(double *)(piVar7 + 0x1a) * dVar15 + dVar12 * *(double *)(piVar7 + 0x22));
        *(double *)(piVar7 + 0x38) =
             *(double *)(piVar7 + 8) +
             (dVar13 - dVar22 * (*(double *)(piVar7 + 0x30) +
                                *(double *)(piVar7 + 0x28) * dVar13 +
                                *(double *)(piVar7 + 0x18) * dVar15 +
                                dVar12 * *(double *)(piVar7 + 0x20)));
        auVar5[8] = auVar14[0];
        auVar5._0_8_ = dVar15;
        auVar5[9] = auVar14[1];
        auVar5[10] = auVar14[2];
        auVar5[0xb] = auVar14[3];
        auVar5[0xc] = auVar14[4];
        auVar5[0xd] = auVar14[5];
        auVar5[0xe] = auVar14[6];
        auVar5[0xf] = auVar14[7];
        auVar6[8] = auVar14[8];
        auVar6._0_8_ = dVar12;
        auVar6[9] = auVar14[9];
        auVar6[10] = auVar14[10];
        auVar6[0xb] = auVar14[0xb];
        auVar6[0xc] = auVar14[0xc];
        auVar6[0xd] = auVar14[0xd];
        auVar6[0xe] = auVar14[0xe];
        auVar6[0xf] = auVar14[0xf];
        auVar19._0_8_ =
             (dVar15 - dVar22 * (SUB168(*(undefined1 (*) [16])(piVar7 + 0x2c),0) +
                                SUB168(*(undefined1 (*) [16])(piVar7 + 0x24),0) * dVar13 +
                                SUB168(*(undefined1 (*) [16])(piVar7 + 0x14),0) * dVar15 +
                                dVar12 * SUB168(*(undefined1 (*) [16])(piVar7 + 0x1c),0))) +
             SUB168(*(undefined1 (*) [16])(piVar7 + 4),0);
        auVar19._8_8_ =
             (dVar12 - dVar22 * (SUB168(*(undefined1 (*) [16])(piVar7 + 0x2c),8) +
                                SUB168(*(undefined1 (*) [16])(piVar7 + 0x24),8) * dVar13 +
                                SUB168(*(undefined1 (*) [16])(piVar7 + 0x14),8) * auVar5._8_8_ +
                                auVar6._8_8_ * SUB168(*(undefined1 (*) [16])(piVar7 + 0x1c),8))) +
             SUB168(*(undefined1 (*) [16])(piVar7 + 4),8);
        *(undefined1 (*) [16])(piVar7 + 0x34) = auVar19;
      }
      *(undefined8 *)(param2 + 0x40) = *(undefined8 *)(piVar7 + 0x38);
      *(undefined1 (*) [16])(param2 + 0x30) = *(undefined1 (*) [16])(piVar7 + 0x34);
      *(undefined1 (*) [16])(param2 + 0x48) = *(undefined1 (*) [16])(piVar7 + 10);
      *(undefined1 (*) [16])(param2 + 0x58) = *(undefined1 (*) [16])(piVar7 + 0xe);
      uVar18 = *(undefined8 *)(piVar7 + 0x12);
      *(undefined8 *)(param2 + 0x78) = uVar18;
      *(undefined8 *)(param2 + 0x70) = uVar18;
      *(undefined8 *)(param2 + 0x68) = uVar18;
    }
    if ((piVar8 != (int *)0x0) && (iVar16 = piVar8[1], piVar8[1] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar16 = piVar8[2];
      if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  else {
    memory_copy(0,0,0x80,*param1 + 0x118,&uStack_80);
    unnamed_function_3199(&uStack_80);
    memory_copy(0,0,0x80,&uStack_80,param2 + 0x430);
  }
  return;
}



/* F572   WASM index 572  Address 0x80091da7 */

void unnamed_function_572(undefined4 *param1)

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
  if (0xccccccc < uVar3) {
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
  uVar3 = 0xccccccc;
  if ((uint)piVar1[2] < 0x6666666) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    if (0xccccccc < uVar3) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar3 * 0x14);
  }
  puVar6 = (undefined8 *)(iVar5 + iVar2 * 0x14);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar6 = *puVar4;
  *(undefined4 *)(puVar4 + 1) = 0;
  *puVar4 = 0;
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar4 + 2);
  *(undefined4 *)((int)puVar6 + 0xc) = *(undefined4 *)((int)puVar4 + 0xc);
  *(undefined4 *)(puVar4 + 2) = 0;
  *(undefined4 *)((int)puVar4 + 0xc) = 0;
  iVar8 = piVar1[1];
  iVar2 = (int)puVar6 + iVar8 * -0x14;
  iVar5 = *piVar1;
  if (iVar8 * 0x14 != 0) {
    memory_copy(0,0,iVar8 * 0x14,iVar5,iVar2);
  }
  piVar1[1] = (iVar8 * 0x14 + 0x14) / 0x14;
  *piVar1 = iVar2;
  piVar1[2] = uVar3;
  if (iVar5 != 0) {
    unnamed_function_14769(iVar5);
  }
  *(int *)*param1 = (int)puVar6 + 0x14;
  return;
}



/* F573   WASM index 573  Address 0x80091ec7 */

void unnamed_function_573(int param1,int *param2,int param3)

{
  int iVar1;
  int *piVar2;
  int *param1_00;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *apbStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  byte bStack_5;
  int iStack_4;
  
  if (*(int *)(param1 + 0x88) == 0) {
code_r0x80091f5e:
    bStack_5 = (byte)param3 ^ 1;
    if (param3 == 0) {
code_r0x80091ff8:
      iStack_4 = param1 + 0x11c;
      unnamed_function_575(apbStack_18,&iStack_4,param2,param2);
    }
    else {
code_r0x80092017:
      unnamed_function_576(param1 + 0x11c,param2);
    }
    iVar5 = (int)*(char *)((int)param2 + 0xb);
    iVar1 = param2[1];
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    iVar7 = (int)*(char *)(param1 + 0x357);
    iVar6 = *(int *)(param1 + 0x350);
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    if (iVar1 == iVar6) {
      piVar4 = (int *)*param2;
      if (-1 < iVar5) {
        piVar4 = param2;
      }
      iVar5 = *(int *)(param1 + 0x34c);
      if (-1 < iVar7) {
        iVar5 = param1 + 0x34c;
      }
      iVar1 = unnamed_function_14743(piVar4,iVar5,iVar1);
      if (iVar1 == 0) {
        unnamed_function_577(param1);
      }
    }
    return;
  }
  iVar1 = *(int *)(param1 + 0x88) * 0x18;
  piVar2 = *(int **)(param1 + 0x84);
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < iVar5) {
    piVar4 = param2;
  }
  iVar6 = param2[1];
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
code_r0x80091f18:
  iVar7 = (int)*(char *)((int)piVar2 + 0xb);
  iVar5 = piVar2[1];
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  if (iVar6 != iVar5) goto code_r0x80091f4c;
  param1_00 = (int *)*piVar2;
  if (-1 < iVar7) {
    param1_00 = piVar2;
  }
  iVar5 = unnamed_function_14743(param1_00,piVar4,iVar6);
  if (iVar5 != 0) goto code_r0x80091f4c;
  bStack_5 = (byte)param3 ^ 1;
  if (piVar2[4] != 0) {
    iVar1 = piVar2[4] << 3;
    puVar3 = (undefined4 *)piVar2[3];
    do {
      iStack_c = 0x1756bc;
      uStack_10 = 0x182;
      apbStack_18[0] = &bStack_5;
      unnamed_function_6816(*puVar3,apbStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apbStack_18[0]);
      }
      puVar3 = puVar3 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
    if (bStack_5 != 0) goto code_r0x80091ff8;
    goto code_r0x80092017;
  }
  if (param3 != 0) goto code_r0x80092017;
  goto code_r0x80091ff8;
code_r0x80091f4c:
  piVar2 = piVar2 + 6;
  iVar1 = iVar1 + -0x18;
  if (iVar1 == 0) goto code_r0x80091f5e;
  goto code_r0x80091f18;
}



/* F574   WASM index 574  Address 0x80092083 */

void unnamed_function_574(undefined4 *param1,int param2)

{
  unnamed_function_570(param2 + 0x204,0x146f3e,(uint)*(byte *)*param1);
  *(byte *)(param2 + 0x1f0) = *(byte *)*param1 ^ 1;
  return;
}



/* F575   WASM index 575  Address 0x800920ae */

void unnamed_function_575(undefined4 *param1,int *param2,int *param3,undefined8 *param4)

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
  uint uVar8;
  uint uVar9;
  
  piVar5 = (int *)*param2;
  piVar6 = (int *)piVar5[1];
  if (piVar6 == (int *)0x0) {
    piVar1 = piVar5 + 1;
    piVar2 = piVar1;
  }
  else {
    uVar8 = (uint)*(char *)((int)param3 + 0xb);
    uVar7 = param3[1];
    if (-1 < (int)uVar8) {
      uVar7 = uVar8;
    }
    param1_00 = (int *)*param3;
    if (-1 < (int)uVar8) {
      param1_00 = param3;
    }
    do {
      while( true ) {
        param2_00 = piVar6;
        uVar8 = (uint)*(char *)((int)param2_00 + 0x1b);
        piVar6 = (int *)param2_00[4];
        if (-1 < (int)uVar8) {
          piVar6 = param2_00 + 4;
        }
        uVar9 = param2_00[5];
        if (-1 < (int)uVar8) {
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
        if (uVar7 <= uVar9) {
          uVar8 = uVar7;
        }
        iVar3 = unnamed_function_14743(param1_00,piVar6,uVar8);
        piVar1 = param2_00;
        if (iVar3 != 0) break;
        if (uVar7 == uVar9) {
          uVar4 = 0;
          goto code_r0x80092200;
        }
        if (uVar9 <= uVar7) goto code_r0x80092155;
code_r0x80092168:
        piVar6 = (int *)*param2_00;
        piVar2 = param2_00;
        if ((int *)*param2_00 == (int *)0x0) goto code_r0x80092177;
      }
      if (iVar3 < 0) goto code_r0x80092168;
code_r0x80092155:
      piVar6 = (int *)param2_00[1];
    } while ((int *)param2_00[1] != (int *)0x0);
    piVar2 = param2_00 + 1;
  }
code_r0x80092177:
  param2_00 = (int *)export::_Znwm(0x1c);
  *param2_00 = 0;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param2_00 + 4,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    param2_00[6] = *(int *)(param4 + 1);
    *(undefined8 *)(param2_00 + 4) = *param4;
  }
  param2_00[0] = 0;
  param2_00[1] = 0;
  *piVar2 = (int)param2_00;
  param2_00[2] = (int)piVar1;
  if (*(int *)*piVar5 != 0) {
    *piVar5 = *(int *)*piVar5;
  }
  unnamed_function_395(piVar5[1],param2_00);
  piVar5[2] = piVar5[2] + 1;
  uVar4 = 1;
code_r0x80092200:
  *(undefined1 *)(param1 + 1) = uVar4;
  *param1 = param2_00;
  return;
}



/* F576   WASM index 576  Address 0x8009220d */

void unnamed_function_576(int *param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *param1_00;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  param1_00 = (int *)param1[1];
  if (param1_00 == (int *)0x0) {
    return;
  }
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param2_00 = param1_00;
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)param2_00 + 0x1b);
      piVar6 = (int *)param2_00[4];
      if (-1 < (int)uVar5) {
        piVar6 = param2_00 + 4;
      }
      uVar8 = param2_00[5];
      if (-1 < (int)uVar5) {
        uVar8 = uVar5;
      }
      uVar5 = uVar8;
      if (uVar4 <= uVar8) {
        uVar5 = uVar4;
      }
      iVar3 = unnamed_function_14743(piVar2,piVar6,uVar5);
      if (iVar3 == 0) break;
      if (iVar3 < 0) goto code_r0x8009229f;
code_r0x8009232d:
      param2_00 = (int *)param2_00[1];
      if (param2_00 == (int *)0x0) {
        return;
      }
    }
    if (uVar4 == uVar8) {
      if (param2_00 == param1 + 1) {
        return;
      }
      piVar2 = param2_00;
      piVar6 = (int *)param2_00[1];
      if ((int *)param2_00[1] == (int *)0x0) {
        do {
          piVar7 = (int *)piVar2[2];
          bVar1 = piVar2 != (int *)*piVar7;
          piVar2 = piVar7;
        } while (bVar1);
      }
      else {
        do {
          piVar7 = piVar6;
          piVar6 = (int *)*piVar7;
        } while ((int *)*piVar7 != (int *)0x0);
      }
      if (param2_00 == (int *)*param1) {
        *param1 = (int)piVar7;
      }
      param1[2] = param1[2] + -1;
      unnamed_function_867(param1_00,param2_00);
      if (*(char *)((int)param2_00 + 0x1b) < '\0') {
        unnamed_function_14769(param2_00[4]);
      }
      unnamed_function_14769(param2_00);
      return;
    }
    if (uVar8 <= uVar4) goto code_r0x8009232d;
code_r0x8009229f:
    param2_00 = (int *)*param2_00;
    if (param2_00 == (int *)0x0) {
      return;
    }
  } while( true );
}



/* F577   WASM index 577  Address 0x8009233a */

void unnamed_function_577(int param1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (*(int *)(param1 + 0x88) == 0) {
    return;
  }
  iVar4 = *(int *)(param1 + 0x88) * 0x18;
  piVar5 = *(int **)(param1 + 0x84);
  uVar8 = (uint)*(char *)(param1 + 0x357);
  iVar7 = *(int *)(param1 + 0x34c);
  if (-1 < (int)uVar8) {
    iVar7 = param1 + 0x34c;
  }
  uVar10 = *(uint *)(param1 + 0x350);
  if (-1 < (int)uVar8) {
    uVar10 = uVar8;
  }
  do {
    uVar9 = (uint)*(char *)((int)piVar5 + 0xb);
    uVar8 = piVar5[1];
    if (-1 < (int)uVar9) {
      uVar8 = uVar9;
    }
    if (uVar10 == uVar8) {
      piVar6 = (int *)*piVar5;
      if (-1 < (int)uVar9) {
        piVar6 = piVar5;
      }
      iVar3 = unnamed_function_14743(piVar6,iVar7,uVar10);
      if (iVar3 == 0) {
        if (*(int *)(param1 + 0x358) == 0) {
          uVar2 = 1;
          piVar6 = *(int **)(param1 + 0x120);
          break;
        }
        uVar2 = 0;
        goto code_r0x8009245c;
      }
    }
    piVar5 = piVar5 + 6;
    iVar4 = iVar4 + -0x18;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
joined_r0x800923ec:
  if (piVar6 == (int *)0x0) {
code_r0x8009245c:
    iVar7 = piVar5[4];
    if (iVar7 != 0) {
      piVar6 = (int *)piVar5[3];
      uVar8 = iVar7 * 8 - 8;
      piVar5 = piVar6;
      if (0x1f < uVar8) {
        uVar8 = (uVar8 >> 3) + 1;
        uVar10 = uVar8 & 3;
        if (uVar10 == 0) {
          uVar10 = 4;
        }
        iVar3 = uVar8 - uVar10;
        iVar4 = iVar3 * 2;
        piVar1 = piVar6;
        do {
          *(undefined1 *)(*piVar1 + 0x1f0) = uVar2;
          *(undefined1 *)(piVar1[2] + 0x1f0) = uVar2;
          *(undefined1 *)(piVar1[4] + 0x1f0) = uVar2;
          *(undefined1 *)(piVar1[6] + 0x1f0) = uVar2;
          piVar1 = piVar1 + 8;
          iVar3 = iVar3 + -4;
          piVar5 = piVar6 + iVar4;
        } while (iVar3 != 0);
      }
      do {
        *(undefined1 *)(*piVar5 + 0x1f0) = uVar2;
        piVar5 = piVar5 + 2;
      } while (piVar5 != piVar6 + iVar7 * 2);
    }
    return;
  }
  uVar8 = (uint)*(char *)((int)piVar6 + 0x1b);
  iVar4 = piVar6[4];
  if (-1 < (int)uVar8) {
    iVar4 = (int)(piVar6 + 4);
  }
  uVar9 = piVar6[5];
  if (-1 < (int)uVar8) {
    uVar9 = uVar8;
  }
  uVar8 = uVar9;
  if (uVar10 <= uVar9) {
    uVar8 = uVar10;
  }
  iVar4 = unnamed_function_14743(iVar7,iVar4,uVar8);
  if (iVar4 == 0) {
    if (uVar10 == uVar9) {
      uVar2 = 0;
      goto code_r0x8009245c;
    }
    if (uVar9 <= uVar10) goto code_r0x80092449;
  }
  else if (-1 < iVar4) {
code_r0x80092449:
    piVar6 = piVar6 + 1;
  }
  piVar6 = (int *)*piVar6;
  goto joined_r0x800923ec;
}



/* F578   WASM index 578  Address 0x80092518 */

void unnamed_function_578(int param1,int param2)

{
  int iVar1;
  
  iVar1 = 1;
  if (param2 == 0) {
    iVar1 = -1;
  }
  iVar1 = *(int *)(param1 + 0x358) + iVar1;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  *(int *)(param1 + 0x358) = iVar1;
  unnamed_function_577(param1);
  return;
}



/* F579   WASM index 579  Address 0x8009253f */

undefined4 unnamed_function_579(int param1,int *param2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *param1_00;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  
  piVar2 = *(int **)(param1 + 0x120);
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
      if (iVar1 == 0) {
        if (uVar5 == uVar3) {
          return 0;
        }
        if (uVar5 <= uVar3) goto code_r0x800925c6;
      }
      else if (-1 < iVar1) {
code_r0x800925c6:
        piVar2 = piVar2 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 1;
}



/* F580   WASM index 580  Address 0x800925de */

void unnamed_function_580(undefined4 *param1,undefined4 *param2,undefined8 *param3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 auStack_bc [2];
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  char cStack_a1;
  char *pcStack_a0;
  int *piStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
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
  
  if (param2[1] != 0) {
    uVar6 = *param2;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param2[1]);
    if (piVar3 != (int *)0x0) {
      iVar10 = *(int *)((int)param3 + 4);
      if (-1 < *(char *)((int)param3 + 0xb)) {
        iVar10 = (int)*(char *)((int)param3 + 0xb);
      }
      if ((iVar10 == 0) || (param2[4] == 0)) {
        puVar4 = (undefined4 *)export::_Znwm(0x34);
        *puVar4 = 0x17439c;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
        param1[1] = puVar4;
        *param1 = puVar4 + 3;
        unnamed_function_192(param1);
      }
      else {
        iVar10 = param2[0x46];
        param2[0x46] = iVar10 + 1;
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        auStack_28[0] = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_2c = 3;
        uStack_30 = 0x12eab4;
        piStack_8 = piStack_4 + 3;
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_68,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
        }
        else {
          iStack_60 = *(int *)(param3 + 1);
          uStack_68 = *param3;
        }
        unnamed_function_1375(auStack_bc,&uStack_68);
        puVar5 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_bc,0,0x167290,8);
        uVar8 = *puVar5;
        *puVar5 = 0;
        uVar7 = *(undefined4 *)(puVar5 + 1);
        *(undefined4 *)(puVar5 + 1) = 0;
        uStack_50 = 0;
        uStack_58 = 3;
        puStack_44 = (undefined4 *)export::_Znwm(0x18);
        puStack_44[5] = uVar7;
        *(undefined8 *)(puStack_44 + 3) = uVar8;
        *puStack_44 = 0x174328;
        *(undefined8 *)(puStack_44 + 1) = 0;
        puStack_48 = puStack_44 + 3;
        auStack_40 = ZEXT816(0);
        auStack_f8 = ZEXT816(0);
        uStack_e8 = CONCAT44(uStack_2c,uStack_30);
        auStack_110._1_7_ = uStack_57;
        auStack_110[0] = uStack_58;
        auStack_110._8_8_ = uStack_50;
        uStack_100 = CONCAT44(puStack_44,puStack_48);
        unnamed_function_7016(auStack_28,&uStack_e8,auStack_110);
        if (uStack_b4._3_1_ < '\0') {
          unnamed_function_14769(auStack_bc[0]);
        }
        if (iStack_60 < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        uStack_6c = 6;
        uStack_70 = 0x13b139;
        uStack_98 = 2;
        auStack_90 = ZEXT816(0);
        auStack_80 = ZEXT816(0);
        auStack_138 = ZEXT816(0);
        auStack_128 = ZEXT816(0);
        uStack_118 = 0x60013b139;
        uStack_140 = CONCAT71(uStack_97,2);
        unnamed_function_7016(auStack_28,&uStack_118,&uStack_140);
        puVar4 = (undefined4 *)export::_Znwm(0x34);
        *puVar4 = 0x17439c;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
        param1[1] = puVar4;
        puVar9 = puVar4 + 3;
        *param1 = puVar9;
        cStack_a1 = '\x03';
        uStack_ac = (uint)CONCAT12(uRam0012f4db,uRam0012f4d9);
        iStack_b0 = 0x1743cc;
        uStack_b4 = 0x12a;
        unnamed_function_1205(&pcStack_a0,auStack_28,&uStack_ac,auStack_bc);
        piVar3[1] = piVar3[1] + 1;
        puVar4[1] = puVar4[1] + 1;
        iStack_c4 = 0x1756dc;
        uStack_c8 = 0x183;
        puStack_d0 = (undefined4 *)export::_Znwm(0x14);
        pcVar1 = pcStack_a0;
        puStack_d0[4] = puVar4;
        puStack_d0[3] = puVar9;
        puStack_d0[2] = iVar10 + 1;
        puStack_d0[1] = piVar3;
        *puStack_d0 = uVar6;
        if (*pcStack_a0 == '\x01') {
          if (pcStack_a0[1] == '\0') {
            unnamed_function_581(&puStack_d0,pcStack_a0 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_a0 + 0x1c) == *(int *)(pcStack_a0 + 0x20)) {
            puVar5 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x18,&puStack_d0);
          }
          else {
            puVar5 = (undefined8 *)
                     (*(int *)(pcStack_a0 + 0x18) + *(int *)(pcStack_a0 + 0x1c) * 0x10);
            *puVar5 = CONCAT44(uStack_cc,puStack_d0);
            *(undefined4 *)(puVar5 + 1) = uStack_c8;
            *(int *)((int)puVar5 + 0xc) = iStack_c4;
            if (*(int *)(iStack_c4 + 4) != 0) {
              uStack_c8 = 0;
              iStack_c4 = 0x1743cc;
            }
            puVar5 = puVar5 + 2;
          }
          *(int *)(pcVar1 + 0x1c) = (int)puVar5 - *(int *)(pcVar1 + 0x18) >> 4;
        }
        puVar4[1] = puVar4[1] + 1;
        iStack_d4 = 0x1756ec;
        uStack_d8 = 0x184;
        puStack_e0 = (undefined4 *)export::_Znwm(8);
        puStack_e0[1] = puVar4;
        *puStack_e0 = puVar9;
        if (*pcStack_a0 == '\x01') {
          if (pcStack_a0[1] == '\x01') {
            unnamed_function_192(puStack_e0);
          }
        }
        else {
          if (*(int *)(pcStack_a0 + 0x28) == *(int *)(pcStack_a0 + 0x2c)) {
            puVar5 = (undefined8 *)unnamed_function_180(pcStack_a0 + 0x24,&puStack_e0);
          }
          else {
            puVar5 = (undefined8 *)
                     (*(int *)(pcStack_a0 + 0x24) + *(int *)(pcStack_a0 + 0x28) * 0x10);
            *puVar5 = CONCAT44(uStack_dc,puStack_e0);
            *(undefined4 *)(puVar5 + 1) = uStack_d8;
            *(int *)((int)puVar5 + 0xc) = iStack_d4;
            if (*(int *)(iStack_d4 + 4) != 0) {
              uStack_d8 = 0;
              iStack_d4 = 0x1743cc;
            }
            puVar5 = puVar5 + 2;
          }
          *(int *)(pcStack_a0 + 0x28) = (int)puVar5 - *(int *)(pcStack_a0 + 0x24) >> 4;
        }
        if (*(uint *)(iStack_d4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(puStack_e0);
        }
        if (*(uint *)(iStack_c4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(puStack_d0);
        }
        if ((piStack_9c != (int *)0x0) &&
           (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar10 = piStack_9c[2];
          if ((iVar10 == 0) || (piStack_9c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
          }
        }
        if (*(uint *)(iStack_b0 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_b0 + 4) * 4))(auStack_bc[0]);
        }
        if (cStack_a1 < '\0') {
          unnamed_function_14769(uStack_ac);
        }
        piVar2 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        uVar6 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar10 = *(int *)(uVar6 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar6 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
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
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F581   WASM index 581  Address 0x80092dd7 */

void unnamed_function_581(int *param1,int *param2)

{
  int *piVar1;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int **appiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 **appuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar1 = (int *)*param1;
  if (((*param2 != 0) && (piVar1[2] == *(int *)(*piVar1 + 0x118))) &&
     (*(int *)(*piVar1 + 0x10) != 0)) {
    unnamed_function_1236(*param2);
    iStack_24 = 0x1756cc;
    uStack_28 = 0x185;
    iStack_14 = 0x17571c;
    uStack_18 = 0x186;
    iStack_4 = 0x1750ac;
    uStack_8 = 0x187;
    appuStack_10[0] = appiStack_20;
    piStack_30 = piVar1;
    piStack_2c = param2;
    appiStack_20[0] = &piStack_30;
    unnamed_function_6816(*(undefined4 *)(*piVar1 + 0x10),appuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(appuStack_10[0]);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(appiStack_20[0]);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    piStack_30 = (int *)((uint)piStack_30 & 0xffffff00);
    iStack_14 = 0x17570c;
    uStack_18 = 0x188;
    iStack_4 = 0x1750ac;
    uStack_8 = 0x187;
    appuStack_10[0] = appiStack_20;
    appiStack_20[0] = &piStack_30;
    unnamed_function_6816(*(undefined4 *)(*piVar1 + 0x10),appuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(appuStack_10[0]);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(appiStack_20[0]);
    }
  }
  unnamed_function_192(piVar1 + 3);
  return;
}



/* F582   WASM index 582  Address 0x80092f4c */

void unnamed_function_582(undefined4 *param1,undefined4 param2)

{
  unnamed_function_192(*param1);
  return;
}



/* F583   WASM index 583  Address 0x80092f58 */

void unnamed_function_583(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 **appuStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 ***apppuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  *(int *)(param1 + 0x118) = *(int *)(param1 + 0x118) + 1;
  uStack_28 = *(undefined4 *)(param1 + 0x110);
  piStack_24 = *(int **)(param1 + 0x114);
  if (piStack_24 == (int *)0x0) {
    *(undefined4 *)(param1 + 0x110) = 0;
  }
  else {
    piStack_24[1] = piStack_24[1] + 1;
    piVar1 = *(int **)(param1 + 0x114);
    *(undefined8 *)(param1 + 0x110) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  if (*(int *)(param1 + 0x10) != 0) {
    apuStack_38[0] = (undefined4 *)CONCAT31(apuStack_38[0]._1_3_,1);
    iStack_14 = 0x17570c;
    uStack_18 = 0x188;
    appuStack_20[0] = apuStack_38;
    iStack_4 = 0x1750ac;
    uStack_8 = 0x187;
    apppuStack_10[0] = appuStack_20;
    unnamed_function_6816(*(int *)(param1 + 0x10),apppuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apppuStack_10[0]);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(appuStack_20[0]);
    }
    iStack_2c = 0x1756fc;
    uStack_30 = 0x189;
    apuStack_38[0] = &uStack_28;
    iStack_14 = 0x17571c;
    uStack_18 = 0x186;
    appuStack_20[0] = apuStack_38;
    iStack_4 = 0x1750ac;
    uStack_8 = 0x187;
    apppuStack_10[0] = appuStack_20;
    unnamed_function_6816(*(undefined4 *)(param1 + 0x10),apppuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apppuStack_10[0]);
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(appuStack_20[0]);
    }
    if (*(uint *)(iStack_2c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F584   WASM index 584  Address 0x80093191 */

void unnamed_function_584(undefined4 *param1,int param2)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  short ****ppppsVar4;
  short ***pppsStack_c;
  int iStack_8;
  char cStack_1;
  
  unnamed_function_622(&pppsStack_c,param2 + 0xd4,0x143f9e);
  bVar3 = cStack_1 < 0;
  if (!bVar3) {
    iStack_8 = (int)cStack_1;
  }
  if (iStack_8 == 3) {
    ppppsVar4 = (short ****)pppsStack_c;
    if (!bVar3) {
      ppppsVar4 = &pppsStack_c;
    }
    sVar2 = *(short *)ppppsVar4;
    cVar1 = *(char *)((int)ppppsVar4 + 2);
    if (bVar3) {
      unnamed_function_14769(pppsStack_c);
    }
    if (sVar2 == 0x7965 && cVar1 == 'e') {
      *(undefined1 *)(param2 + 0xa2) = *(undefined1 *)*param1;
    }
  }
  else if (bVar3) {
    unnamed_function_14769(pppsStack_c);
  }
  return;
}



/* F585   WASM index 585  Address 0x80093234 */

void unnamed_function_585(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((0xf9 < (byte)(*(char *)(param2 + 0x10) - 9U)) &&
     (iVar2 = *(int *)(param2 + 0x38c), iVar2 != 0)) {
    piVar3 = *(int **)(param2 + 0x388);
    uVar4 = iVar2 * 8 - 8;
    piVar1 = piVar3;
    if ((uVar4 & 8) == 0) {
      if (*piVar3 != 0) {
        (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,*piVar3);
      }
      piVar1 = piVar3 + 2;
    }
    if (uVar4 != 0) {
      do {
        if (*piVar1 != 0) {
          (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,*piVar1);
        }
        if (piVar1[2] != 0) {
          (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,piVar1[2]);
        }
        piVar1 = piVar1 + 4;
      } while (piVar1 != piVar3 + iVar2 * 2);
    }
  }
  return;
}



/* F586   WASM index 586  Address 0x800932ed */

void unnamed_function_586(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *param1_00;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  unnamed_function_1154(param2,0);
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    if ((*(int *)(param2 + 0x1b8) != 0) &&
       (piVar4 = *(int **)(param2 + 0x1b4), piVar4 != (int *)0x0)) {
      do {
        while( true ) {
          uVar7 = (uint)*(char *)((int)piVar4 + 0x1b);
          param1_00 = (int *)piVar4[4];
          if (-1 < (int)uVar7) {
            param1_00 = piVar4 + 4;
          }
          uVar8 = piVar4[5];
          if (-1 < (int)uVar7) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8;
          if (4 < uVar8) {
            uVar7 = 5;
          }
          iVar1 = unnamed_function_14743(param1_00,0x138f68,uVar7);
          if (iVar1 != 0) break;
          if (uVar8 == 5) {
            if ((piVar4 != (int *)(param2 + 0x1b4)) && (iVar1 = piVar4[7], iVar1 != 0)) {
              iVar5 = piVar2[1];
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              *(int *)(iVar1 + 0x8c) = iVar3;
              piVar2 = *(int **)(iVar1 + 0x90);
              *(int *)(iVar1 + 0x90) = iVar5;
              if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                iVar3 = piVar2[2];
                if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
            }
            goto code_r0x80093423;
          }
          if (4 >= uVar8) goto code_r0x80093418;
code_r0x8009337c:
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto code_r0x80093423;
        }
        if (0 < iVar1) goto code_r0x8009337c;
code_r0x80093418:
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
    }
code_r0x80093423:
    uVar6 = *(undefined4 *)*param1;
    iVar3 = ((undefined4 *)*param1)[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    *(undefined4 *)(param2 + 0x128) = uVar6;
    piVar2 = *(int **)(param2 + 300);
    *(int *)(param2 + 300) = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    *(int *)(param2 + 0xd0) = *(int *)(param2 + 0xd0) + 1;
  }
  return;
}



/* F587   WASM index 587  Address 0x800934c0 */

void unnamed_function_587(int *param1,int param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_568(param2 + 0xd4,0x13a52f);
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(*param1,param2);
  }
  return;
}



/* F588   WASM index 588  Address 0x800934e6 */

void unnamed_function_588(int *param1,int param2)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int *param1_00;
  int *piVar7;
  int ****ppppiVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int ***pppiStack_c;
  uint uStack_8;
  byte bStack_1;
  
  piVar3 = (int *)*param1;
  iVar4 = *piVar3;
  unnamed_function_622(&pppiStack_c,param2 + 0xd4,0x143f9e);
  uVar10 = (uint)(char)bStack_1;
  uVar13 = uStack_8;
  if (-1 < (int)uVar10) {
    uVar13 = uVar10;
  }
  if ((uVar13 != 0) && (iVar5 = *(int *)(iVar4 + 0xf8), iVar5 != 0)) {
    iVar5 = iVar5 * 0x28;
    piVar9 = *(int **)(iVar4 + 0xf4);
    ppppiVar8 = (int ****)pppiStack_c;
    if (-1 < (int)uVar10) {
      ppppiVar8 = &pppiStack_c;
    }
    do {
      uVar11 = (uint)*(char *)((int)piVar9 + 0xb);
      uVar12 = piVar9[1];
      if (-1 < (int)uVar11) {
        uVar12 = uVar11;
      }
      if (uVar13 == uVar12) {
        piVar7 = (int *)*piVar9;
        if (-1 < (int)uVar11) {
          piVar7 = piVar9;
        }
        iVar4 = unnamed_function_14743(piVar7,ppppiVar8,uVar13);
        if (iVar4 == 0) {
          unnamed_function_693(param2,piVar9 + 4);
          uVar10 = (uint)bStack_1;
          break;
        }
      }
      piVar9 = piVar9 + 10;
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
  }
  puVar6 = *(undefined8 **)piVar3[1];
  if (puVar6 != (undefined8 *)0x0) {
    bVar1 = -1 < (char)uVar10;
    uVar13 = uStack_8;
    if (bVar1) {
      uVar13 = uVar10 & 0xff;
    }
    if (uVar13 == 4) {
      ppppiVar8 = (int ****)pppiStack_c;
      if (bVar1) {
        ppppiVar8 = &pppiStack_c;
      }
      if (((*ppppiVar8 == (int ***)0x72696168) && (*(int *)(param2 + 0x1b8) != 0)) &&
         (piVar9 = *(int **)(param2 + 0x1b4), piVar9 != (int *)0x0)) {
        piVar7 = piVar9;
        do {
          while( true ) {
            uVar13 = (uint)*(char *)((int)piVar7 + 0x1b);
            param1_00 = (int *)piVar7[4];
            if (-1 < (int)uVar13) {
              param1_00 = piVar7 + 4;
            }
            uVar12 = piVar7[5];
            if (-1 < (int)uVar13) {
              uVar12 = uVar13;
            }
            uVar13 = uVar12;
            if (9 < uVar12) {
              uVar13 = 10;
            }
            iVar4 = unnamed_function_14743(param1_00,0x1314c4,uVar13);
            if (iVar4 != 0) break;
            if (uVar12 == 10) {
              if ((piVar7 != (int *)(param2 + 0x1b4)) && (piVar7[7] != 0)) goto code_r0x8009368f;
              goto code_r0x8009372c;
            }
            if (9 < uVar12) goto code_r0x8009366c;
code_r0x8009371f:
            piVar7 = (int *)piVar7[1];
            if (piVar7 == (int *)0x0) goto code_r0x8009372c;
          }
          if (iVar4 < 1) goto code_r0x8009371f;
code_r0x8009366c:
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
code_r0x8009372c:
  bVar2 = (byte)uVar10;
  puVar6 = *(undefined8 **)piVar3[2];
  if (puVar6 != (undefined8 *)0x0) {
    if (-1 < (char)bVar2) {
      uStack_8 = uVar10 & 0xff;
    }
    if (uStack_8 == 3) {
      ppppiVar8 = (int ****)pppiStack_c;
      if (-1 < (char)bVar2) {
        ppppiVar8 = &pppiStack_c;
      }
      if (((*(short *)ppppiVar8 == 0x7965 && *(char *)((int)ppppiVar8 + 2) == 'e') &&
          (*(int *)(param2 + 0x1b8) != 0)) &&
         (piVar3 = *(int **)(param2 + 0x1b4), piVar3 != (int *)0x0)) {
        piVar9 = piVar3;
        do {
          while( true ) {
            uVar13 = (uint)*(char *)((int)piVar9 + 0x1b);
            piVar7 = (int *)piVar9[4];
            if (-1 < (int)uVar13) {
              piVar7 = piVar9 + 4;
            }
            uVar10 = piVar9[5];
            if (-1 < (int)uVar13) {
              uVar10 = uVar13;
            }
            uVar13 = uVar10;
            if (10 < uVar10) {
              uVar13 = 0xb;
            }
            iVar4 = unnamed_function_14743(piVar7,0x166638,uVar13);
            if (iVar4 != 0) break;
            if (uVar10 == 0xb) {
              if ((piVar9 != (int *)(param2 + 0x1b4)) && (piVar9[7] != 0)) goto code_r0x80093814;
              goto code_r0x800938af;
            }
            if (10 < uVar10) goto code_r0x800937f1;
code_r0x800938a4:
            piVar9 = (int *)piVar9[1];
            if (piVar9 == (int *)0x0) goto code_r0x800938af;
          }
          if (iVar4 < 1) goto code_r0x800938a4;
code_r0x800937f1:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
code_r0x800938af:
  if ((char)bVar2 < '\0') {
    unnamed_function_14769(pppiStack_c);
  }
  return;
code_r0x8009368f:
  uVar13 = (uint)*(char *)((int)piVar9 + 0x1b);
  iVar4 = piVar9[4];
  if (-1 < (int)uVar13) {
    iVar4 = (int)(piVar9 + 4);
  }
  uVar10 = piVar9[5];
  if (-1 < (int)uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = uVar10;
  if (9 < uVar10) {
    uVar13 = 10;
  }
  iVar4 = unnamed_function_14743(iVar4,0x1314c4,uVar13);
  if (iVar4 == 0) {
    if (uVar10 == 10) goto code_r0x800936f2;
    if (9 >= uVar10) goto code_r0x800936df;
  }
  else if (iVar4 < 1) {
code_r0x800936df:
    piVar9 = piVar9 + 1;
  }
  piVar9 = (int *)*piVar9;
  goto code_r0x8009368f;
code_r0x800936f2:
  iVar4 = piVar9[7];
  *(undefined8 *)(iVar4 + 8) = *puVar6;
  *(undefined8 *)(iVar4 + 0x10) = puVar6[1];
  *(undefined8 *)(iVar4 + 0x18) = puVar6[2];
  uVar10 = (uint)bStack_1;
  goto code_r0x8009372c;
code_r0x80093814:
  uVar13 = (uint)*(char *)((int)piVar3 + 0x1b);
  iVar4 = piVar3[4];
  if (-1 < (int)uVar13) {
    iVar4 = (int)(piVar3 + 4);
  }
  uVar10 = piVar3[5];
  if (-1 < (int)uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = uVar10;
  if (10 < uVar10) {
    uVar13 = 0xb;
  }
  iVar4 = unnamed_function_14743(iVar4,0x166638,uVar13);
  if (iVar4 == 0) {
    if (uVar10 == 0xb) goto code_r0x80093877;
    if (10 >= uVar10) goto code_r0x80093864;
  }
  else if (iVar4 < 1) {
code_r0x80093864:
    piVar3 = piVar3 + 1;
  }
  piVar3 = (int *)*piVar3;
  goto code_r0x80093814;
code_r0x80093877:
  iVar4 = piVar3[7];
  *(undefined8 *)(iVar4 + 8) = *puVar6;
  *(undefined8 *)(iVar4 + 0x10) = puVar6[1];
  *(undefined8 *)(iVar4 + 0x18) = puVar6[2];
  bVar2 = bStack_1;
  goto code_r0x800938af;
}



/* F589   WASM index 589  Address 0x800938d0 */

uint unnamed_function_589(int param1,int *param2,undefined4 param3,double param4,uint param5)

{
  char cVar1;
  char cVar2;
  undefined4 ****ppppuVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *param1_00;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *param2_00;
  int iVar17;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 *apuStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  byte bStack_39;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 **appuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar6 = 0;
  if ((*(int *)(param1 + 0x10) != 0) && (param5 < 8)) {
    iVar13 = (int)*(char *)((int)param2 + 0xb);
    iVar8 = param2[1];
    if (-1 < iVar13) {
      iVar8 = iVar13;
    }
    if (iVar8 != 0) {
      uVar6 = iVar8 + 4;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar7 = (int *)*param2;
      if (uVar6 < 0xb) {
        uStack_14 = CONCAT13((char)uVar6,(undefined3)uStack_14);
        ppppuVar3 = &pppuStack_1c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar6 & 0x7ffffff0) + 0x80000010;
        pppuStack_1c = ppppuVar3;
        uStack_18 = uVar6;
      }
      *ppppuVar3 = (undefined4 ***)0x3a657964;
      if (iVar8 != 0) {
        if (-1 < iVar13) {
          piVar7 = param2;
        }
        memory_copy(0,0,iVar8,piVar7,ppppuVar3 + 1);
      }
      *(undefined1 *)(iVar8 + (int)(ppppuVar3 + 1)) = 0;
      pcVar4 = (char *)unnamed_function_7012(param3,0);
      cVar1 = *pcVar4;
      dVar10 = *(double *)(pcVar4 + 8);
      pcVar4 = (char *)unnamed_function_7012(param3,1);
      dVar11 = *(double *)(pcVar4 + 8);
      cVar2 = *pcVar4;
      pcVar4 = (char *)unnamed_function_7012(param3,2);
      dVar12 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(cVar1 - 1U)) {
        dVar10 = NAN;
      }
      dVar10 = param4 * dVar10;
      if (1 < (byte)(cVar2 - 1U)) {
        dVar11 = NAN;
      }
      dVar11 = param4 * dVar11;
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar12 = NAN;
      }
      dVar12 = param4 * dVar12;
      bStack_39 = 0;
      iVar8 = *(int *)(param1 + 0x33c);
      dStack_38 = dVar10;
      dStack_30 = dVar11;
      dStack_28 = dVar12;
      if (iVar8 != 0) {
        iVar14 = *(int *)(param1 + 0x338);
        iVar13 = 0;
        do {
          piVar7 = (int *)(iVar13 + iVar14);
          iVar15 = (int)*(char *)((int)piVar7 + 0xb);
          iVar5 = piVar7[1];
          if (-1 < iVar15) {
            iVar5 = iVar15;
          }
          iVar17 = (int)*(char *)((int)param2 + 0xb);
          iVar16 = param2[1];
          if (-1 < iVar17) {
            iVar16 = iVar17;
          }
          if (iVar5 == iVar16) {
            param1_00 = (int *)*piVar7;
            if (-1 < iVar15) {
              param1_00 = piVar7;
            }
            param2_00 = (int *)*param2;
            if (-1 < iVar17) {
              param2_00 = param2;
            }
            iVar5 = unnamed_function_14743(param1_00,param2_00,iVar5);
            if ((iVar5 == 0) && (iVar5 = piVar7[5], iVar5 != 0)) {
              *(undefined1 *)(iVar13 + param5 + iVar14 + 200) = 1;
              iVar15 = iVar13 + iVar14 + param5 * 0x18;
              *(double *)(iVar15 + 0xe0) = dVar12;
              *(double *)(iVar15 + 0xd8) = dVar11;
              *(double *)(iVar15 + 0xd0) = dVar10;
              uStack_54 = 0;
              uStack_5c = 0;
              unnamed_function_1128(piVar7 + 8,piVar7 + 0x32,&uStack_5c);
              uVar9 = uStack_54;
              iVar15 = uStack_5c._4_4_;
              if ((uStack_5c._4_4_ != 0) &&
                 ((*(int *)(iVar5 + 0x20) == piVar7[0xe] && (*(int *)(iVar5 + 0x24) == piVar7[0xf]))
                 )) {
                iStack_68 = (int)uStack_5c;
                uStack_5c = 0;
                iStack_64 = iVar15;
                uStack_54 = 0;
                uStack_60 = uVar9;
                unnamed_function_1131
                          (iVar5,&iStack_68,*(int *)(iVar5 + 0x20),*(int *)(iVar5 + 0x24));
                if (iStack_68 != 0) {
                  iStack_64 = 0;
                  unnamed_function_14769(iStack_68);
                }
              }
              iVar5 = (int)uStack_5c;
              if ((int)uStack_5c != 0) {
                uStack_5c = uStack_5c & 0xffffffff;
                unnamed_function_14769(iVar5);
              }
              bStack_39 = 1;
            }
          }
          iVar13 = iVar13 + 400;
        } while (iVar8 * 400 != iVar13);
      }
      uVar9 = *(undefined4 *)(param1 + 0x10);
      iStack_40 = 0x17573c;
      uStack_44 = 0x18b;
      apuStack_4c[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_4c[0][2] = &bStack_39;
      apuStack_4c[0][1] = &dStack_38;
      *apuStack_4c[0] = &pppuStack_1c;
      iStack_4 = 0x1750ac;
      uStack_8 = 0x187;
      appuStack_10[0] = apuStack_4c;
      unnamed_function_6816(uVar9,appuStack_10);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(appuStack_10[0]);
      }
      if (*(uint *)(iStack_40 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(apuStack_4c[0]);
      }
      uVar6 = (uint)bStack_39;
      if (uStack_14 < 0) {
        unnamed_function_14769(pppuStack_1c);
      }
    }
  }
  return uVar6 & 1;
}



/* F590   WASM index 590  Address 0x80093cbf */

void unnamed_function_590(int *param1,int param2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 ***param1_00;
  int iVar4;
  int *piVar5;
  int *param2_00;
  int iVar6;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  bVar1 = false;
  puVar3 = (undefined4 *)*param1;
  unnamed_function_622(&ppuStack_c,param2 + 0xd4,0x143f9e);
  iVar4 = (int)cStack_1;
  if (-1 < iVar4) {
    iStack_8 = iVar4;
  }
  piVar5 = (int *)*puVar3;
  iVar6 = (int)*(char *)((int)piVar5 + 0xb);
  iVar2 = piVar5[1];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if (iStack_8 == iVar2) {
    param1_00 = (undefined4 ***)ppuStack_c;
    if (-1 < iVar4) {
      param1_00 = &ppuStack_c;
    }
    param2_00 = (int *)*piVar5;
    if (-1 < iVar6) {
      param2_00 = piVar5;
    }
    iVar2 = unnamed_function_14743(param1_00,param2_00,iStack_8);
    bVar1 = iVar2 == 0;
  }
  if (iVar4 < 0) {
    unnamed_function_14769(ppuStack_c);
  }
  if (bVar1) {
    unnamed_function_693(param2,puVar3[1]);
    *(undefined1 *)puVar3[2] = 1;
  }
  return;
}



/* F591   WASM index 591  Address 0x80093d6f */

void unnamed_function_591(undefined4 *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 *param1_00;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  uint uStack_90;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  uint uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  uint uStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar5 = (undefined4 *)export::_Znwm(0xf0);
  *puVar5 = 0x175754;
  *(undefined8 *)(puVar5 + 1) = 0;
  memory_fill(0,0xa8,0,puVar5 + 0x12);
  iVar12 = iRam001e4880 + 1;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar12;
  *(undefined1 (*) [16])(puVar5 + 0x1c) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x18) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x14) = auVar3;
  puVar5[4] = iVar12;
  *(undefined1 (*) [16])(puVar5 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar5 + 0x20) = 0;
  *(undefined2 *)(puVar5 + 0x12) = 0;
  puVar5[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar5 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar5 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar5 + 0x28) = 0;
  *(undefined8 *)(puVar5 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar5 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar5 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar5 + 0x31) = ZEXT216(0);
  puVar5[0x35] = 0x3f800000;
  param1_00 = puVar5 + 4;
  *param1 = param1_00;
  puVar5[0x3a] = 0x3f800000;
  param1[1] = puVar5;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_8._0_3_ = (uint3)uStack_8 & 0xffff00;
  uStack_10 = 0x6e6f697469736f70;
  uStack_8 = (undefined4 *)CONCAT13(8,(uint3)uStack_8);
  uVar7 = *(uint *)(param2 + 0x18);
  if (uVar7 != 0) {
    if (0x3fffffff < uVar7) goto code_r0x800945a4;
    uVar8 = *(undefined4 *)(param2 + 0x14);
    iVar12 = uVar7 << 2;
    uVar6 = export::_Znwm(iVar12);
    if (iVar12 != 0) {
      memory_copy(0,0,iVar12,uVar8,uVar6);
    }
    uStack_34 = CONCAT44(uVar7,uVar6);
    uStack_2c = uVar7;
  }
  unnamed_function_6753(&uStack_28,&uStack_34,3);
  uStack_a0 = uStack_28;
  unnamed_function_6758(param1_00,&uStack_10,&uStack_a0);
  iVar12 = (int)uStack_34;
  if ((int)uStack_34 != 0) {
    uStack_34 = uStack_34 & 0xffffffff;
    unnamed_function_14769(iVar12);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (*(char *)(param2 + 0xd) == '\x01') {
    uStack_8 = (undefined4 *)CONCAT13(6,(uint3)uStack_8);
    uVar4 = uStack_10 >> 0x30;
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_10._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
    uStack_10 = CONCAT26((short)uVar4,(undefined6)uStack_10) & 0xff00ffffffffffff;
    uVar7 = *(uint *)(param2 + 0x24);
    if (uVar7 != 0) {
      if (0x3fffffff < uVar7) goto code_r0x800945a4;
      uVar8 = *(undefined4 *)(param2 + 0x20);
      iVar12 = uVar7 << 2;
      uVar6 = export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,uVar8,uVar6);
      }
      uStack_48 = CONCAT44(uVar7,uVar6);
      uStack_40 = uVar7;
    }
    unnamed_function_6753(&uStack_3c,&uStack_48,3);
    uStack_a8 = uStack_3c;
    unnamed_function_6758(param1_00,&uStack_10,&uStack_a8);
    iVar12 = (int)uStack_48;
    if ((int)uStack_48 != 0) {
      uStack_48 = uStack_48 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (*(char *)(param2 + 0xe) == '\x01') {
    uVar4 = uStack_10 >> 0x10;
    uStack_10 = CONCAT62((uint6)uVar4 & 0xffffffffff00,0x7675);
    uStack_8 = (undefined4 *)CONCAT13(2,(uint3)uStack_8);
    uStack_54 = 0;
    uStack_5c = 0;
    uVar7 = *(uint *)(param2 + 0x30);
    if (uVar7 != 0) {
      if (0x3fffffff < uVar7) goto code_r0x800945a4;
      uVar8 = *(undefined4 *)(param2 + 0x2c);
      iVar12 = uVar7 << 2;
      uVar6 = export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,uVar8,uVar6);
      }
      uStack_5c = CONCAT44(uVar7,uVar6);
      uStack_54 = uVar7;
    }
    unnamed_function_6753(&uStack_50,&uStack_5c,2);
    uStack_b0 = uStack_50;
    unnamed_function_6758(param1_00,&uStack_10,&uStack_b0);
    iVar12 = (int)uStack_5c;
    if ((int)uStack_5c != 0) {
      uStack_5c = uStack_5c & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (*(char *)(param2 + 0xf) == '\x01') {
    uStack_8 = (undefined4 *)CONCAT13(9,(uint3)uStack_8);
    iStack_68 = 0;
    uStack_70 = 0;
    uStack_10 = uRam0012f547;
    uStack_8 = (undefined4 *)(CONCAT31((int3)((uint)uStack_8 >> 8),uRam0012f54f) & 0xffff00ff);
    iVar12 = *(int *)(param2 + 0x48);
    if (iVar12 != 0) {
      if (iVar12 < 0) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar8 = *(undefined4 *)(param2 + 0x44);
      iVar13 = iVar12 << 1;
      uVar6 = export::_Znwm(iVar13);
      if (iVar13 != 0) {
        memory_copy(0,0,iVar13,uVar8,uVar6);
      }
      uStack_70 = CONCAT44(iVar12,uVar6);
      iStack_68 = iVar12;
    }
    unnamed_function_6754(&uStack_64,&uStack_70,4);
    uStack_b8 = uStack_64;
    unnamed_function_6758(param1_00,&uStack_10,&uStack_b8);
    iVar12 = (int)uStack_70;
    if ((int)uStack_70 != 0) {
      uStack_70 = uStack_70 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uStack_84 = 0;
    uStack_7c = 0;
    uStack_10 = uRam00132d21;
    uStack_8 = (undefined4 *)CONCAT22(0xa00,uRam00132d29);
    uVar7 = *(uint *)(param2 + 0x3c);
    if (uVar7 != 0) {
      if (0x3fffffff < uVar7) {
code_r0x800945a4:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar8 = *(undefined4 *)(param2 + 0x38);
      iVar12 = uVar7 << 2;
      uVar6 = export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,uVar8,uVar6);
      }
      uStack_84 = CONCAT44(uVar7,uVar6);
      uStack_7c = uVar7;
    }
    unnamed_function_6753(&uStack_78,&uStack_84,4);
    uStack_c0 = uStack_78;
    unnamed_function_6758(param1_00,&uStack_10,&uStack_c0);
    iVar12 = (int)uStack_84;
    if ((int)uStack_84 != 0) {
      uStack_84 = uStack_84 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  if (*(char *)(param2 + 0x10) == '\x01') {
    uStack_90 = 0;
    uStack_98 = 0;
    uVar7 = *(uint *)(param2 + 0x54);
    if (uVar7 != 0) {
      if (0x3fffffff < uVar7) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar8 = *(undefined4 *)(param2 + 0x50);
      iVar12 = uVar7 << 2;
      uVar6 = export::_Znwm(iVar12);
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,uVar8,uVar6);
      }
      uStack_98 = CONCAT44(uVar7,uVar6);
      uStack_90 = uVar7;
    }
    unnamed_function_6755(&uStack_8c,&uStack_98);
    piVar9 = (int *)puVar5[0xc];
    *(undefined8 *)(puVar5 + 0xb) = uStack_8c;
    if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar12 = piVar9[2];
      if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar12 = (int)uStack_98;
    if ((int)uStack_98 != 0) {
      uStack_98 = uStack_98 & 0xffffffff;
      unnamed_function_14769(iVar12);
    }
    if (*(int *)(param2 + 0x60) != 0) {
      puVar10 = *(undefined8 **)(param2 + 0x5c);
      puVar11 = (undefined8 *)((int)puVar10 + *(int *)(param2 + 0x60) * 0xc);
      iVar12 = puVar5[0xe];
      iVar13 = puVar5[0xd];
      do {
        uStack_20 = *puVar10;
        uStack_18 = *(undefined4 *)(puVar10 + 1);
        puStack_14 = (undefined8 *)(iVar13 + iVar12 * 0xc);
        uStack_10 = CONCAT44(&uStack_20,&puStack_14);
        uStack_8 = puVar5 + 0xd;
        if (iVar12 == puVar5[0xf]) {
          unnamed_function_592(&uStack_10);
          uVar14 = SUB41(puStack_14,0);
          uVar15 = (undefined1)((uint)puStack_14 >> 8);
          uVar16 = (undefined2)((uint)puStack_14 >> 0x10);
        }
        else {
          *(undefined4 *)(puStack_14 + 1) = uStack_18;
          *puStack_14 = uStack_20;
          iVar12 = (int)puStack_14 + 0xc;
          uVar14 = (undefined1)iVar12;
          uVar15 = (undefined1)((uint)iVar12 >> 8);
          uVar16 = (undefined2)((uint)iVar12 >> 0x10);
        }
        iVar13 = puVar5[0xd];
        iVar12 = (CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - iVar13) / 0xc;
        puVar5[0xe] = iVar12;
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
      } while (puVar10 != puVar11);
    }
  }
  if (*(char *)(param2 + 0xd) == '\0') {
    unnamed_function_6763(param1_00);
  }
  return;
}



/* F592   WASM index 592  Address 0x800945b5 */

void unnamed_function_592(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  int param1_00;
  uint uVar8;
  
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
  uVar8 = piVar1[2] << 1;
  if (uVar8 <= uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = 0x15555555;
  if ((uint)piVar1[2] < 0xaaaaaaa) {
    uVar5 = uVar8;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x15555555 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0xc);
  }
  iVar2 = iVar2 * 0xc;
  puVar7 = (undefined8 *)(iVar6 + iVar2);
  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar4 + 1);
  *puVar7 = *puVar4;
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
  *(int *)*param1 = (int)puVar7 + 0xc;
  return;
}



/* F593   WASM index 593  Address 0x8009468a */

void unnamed_function_593(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar7 = (int *)export::_Znwm(0x518);
  piVar7[5] = 0;
  piVar7[6] = 0;
  *piVar7 = 0x175770;
  piVar7[1] = 0;
  piVar7[2] = 0;
  piVar7[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar7[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar7 + 9);
  *(undefined1 (*) [16])(piVar7 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar1._8_8_ = 0x3ff0000000000000;
  auVar1._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar7 + 0x20) = auVar1;
  auVar2._8_8_ = 0x3ff0000000000000;
  auVar2._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar7 + 0x1c) = auVar2;
  piVar7[0x28] = 0;
  piVar7[0x29] = 0;
  memory_copy(0,0,0x80,0x1750c0,piVar7 + 0x2a);
  memory_copy(0,0,0x80,0x1750c0,piVar7 + 0x4a);
  piVar7[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar7 + 0x6c);
  piVar7[0x84] = 1;
  piVar7[0x82] = 0;
  piVar7[0x83] = 0;
  piVar7[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar7 + 0x85) = ZEXT216(0);
  piVar7[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar7 + 0x8a) = ZEXT216(0);
  piVar7[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar7 + 0x8f) = ZEXT216(0);
  piVar7[0x9b] = 0x1743cc;
  piVar7[0x9a] = 0x173;
  piVar7[0x97] = 0x1743cc;
  piVar7[0x96] = 0x173;
  piVar7[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x1750c0,piVar7 + 0x9c);
  memory_copy(0,0,0x48,0x175300,piVar7 + 0xbc);
  piVar7[0xd3] = 0;
  *(undefined1 (*) [16])(piVar7 + 0xce) = ZEXT216(0);
  *(undefined1 *)(piVar7 + 0xd2) = 0;
  piVar7[0xd6] = 0;
  piVar7[0xd7] = 0;
  piVar7[0xd4] = 0;
  piVar7[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar7 + 0xd8) = ZEXT216(0);
  piVar7[0xe3] = 0x1743cc;
  piVar7[0xe2] = 0x174;
  piVar7[0xde] = 0;
  piVar7[0xdf] = 0;
  piVar7[0xdc] = 0;
  piVar7[0xdd] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar7 + 0xe4) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar7 + 0xe8) = ZEXT216(0);
  *(undefined1 *)(piVar7 + 0xec) = 0;
  piVar7[0xed] = 0;
  piVar7[0xee] = 0;
  piVar7[4] = 0x17578c;
  memory_copy(0,0,0x80,0x1750c0,piVar7 + 0xf0);
  memory_copy(0,0,0x80,0x1750c0,piVar7 + 0x110);
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0xfff0000000000000;
  *(undefined1 (*) [16])(piVar7 + 0x13a) = auVar3;
  auVar4._8_8_ = 0xfff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar7 + 0x136) = auVar4;
  auVar5._8_8_ = 0x7ff0000000000000;
  auVar5._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar7 + 0x132) = auVar5;
  piVar7[0x13e] = 0;
  piVar7[0x13f] = 0;
  *(undefined1 *)((int)piVar7 + 0x4c2) = 0;
  *(undefined2 *)(piVar7 + 0x130) = 1;
  *(undefined1 (*) [16])(piVar7 + 0x140) = ZEXT216(0);
  piVar7[0x144] = 0;
  piVar7[0x145] = -0x40100000;
  *(undefined1 *)(piVar7 + 8) = 4;
  param1[1] = piVar7;
  piVar6 = piVar7 + 4;
  *param1 = piVar6;
  piVar8 = (int *)piVar7[6];
  if (piVar8 == (int *)0x0) {
    piVar7[5] = (int)piVar6;
    piVar7[1] = piVar7[1] + 1;
    piVar7[2] = piVar7[2] + 1;
    piVar7[6] = (int)piVar7;
  }
  else {
    if (piVar8[1] != -1) {
      return;
    }
    piVar7[5] = (int)piVar6;
    piVar7[1] = piVar7[1] + 1;
    piVar7[2] = piVar7[2] + 1;
    piVar7[6] = (int)piVar7;
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar9 = piVar7[1];
  piVar7[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F594   WASM index 594  Address 0x80094abe */

void unnamed_function_594(int *param1,undefined4 *param2,undefined4 *param3,uint param4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  uVar3 = param1[2];
  if (param4 <= uVar3) {
    puVar4 = (undefined4 *)*param1;
    uVar3 = param1[1];
    if (param4 <= uVar3) {
      puVar2 = puVar4;
      if (param2 != param3) {
        do {
          uVar5 = *param2;
          iVar6 = param2[1];
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          *puVar4 = uVar5;
          piVar10 = (int *)puVar4[1];
          puVar4[1] = iVar6;
          if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar6 = piVar10[2];
            if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          puVar4 = puVar4 + 2;
          param2 = param2 + 2;
        } while (param2 != param3);
        uVar3 = param1[1];
        puVar2 = (undefined4 *)*param1;
      }
      puVar1 = puVar2 + uVar3 * 2;
      if (puVar1 != puVar4) {
        do {
          piVar10 = (int *)puVar1[-1];
          if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar6 = piVar10[2];
            if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
          puVar1 = puVar1 + -2;
        } while (puVar1 != puVar4);
        puVar2 = (undefined4 *)*param1;
      }
      param1[1] = (int)puVar4 - (int)puVar2 >> 3;
      return;
    }
    if (uVar3 == 0) {
      iVar6 = 0;
      puVar2 = param2;
    }
    else {
      puVar2 = param2 + uVar3 * 2;
      do {
        uVar5 = *param2;
        iVar6 = param2[1];
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        *puVar4 = uVar5;
        piVar10 = (int *)puVar4[1];
        puVar4[1] = iVar6;
        if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar6 = piVar10[2];
          if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        puVar4 = puVar4 + 2;
        param2 = param2 + 2;
      } while (param2 != puVar2);
      puVar4 = (undefined4 *)*param1;
      iVar6 = param1[1];
    }
    puVar1 = puVar4 + iVar6 * 2;
    if (puVar2 != param3) {
      do {
        *puVar1 = *puVar2;
        iVar6 = puVar2[1];
        puVar1[1] = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar1 = puVar1 + 2;
        puVar2 = puVar2 + 2;
      } while (puVar2 != param3);
      puVar4 = (undefined4 *)*param1;
    }
    param1[1] = (int)puVar1 - (int)puVar4 >> 3;
    return;
  }
  iVar6 = *param1;
  if (iVar6 != 0) {
    iVar9 = iVar6;
    if (param1[1] != 0) {
      iVar9 = param1[1] << 3;
      do {
        piVar10 = *(int **)(iVar9 + iVar6 + -4);
        if ((piVar10 != (int *)0x0) && (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar11 = piVar10[2];
          if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
      iVar9 = *param1;
    }
    param1[1] = iVar6 - iVar9 >> 3;
    unnamed_function_14769(iVar9);
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    uVar3 = 0;
  }
  if (param4 < 0x20000000) {
    uVar8 = uVar3 << 1;
    if (uVar3 << 1 <= param4) {
      uVar8 = param4;
    }
    uVar7 = 0x1fffffff;
    if (uVar3 < 0xfffffff) {
      uVar7 = uVar8;
    }
    if (uVar7 < 0x20000000) {
      puVar2 = (undefined4 *)export::_Znwm(uVar7 << 3);
      param1[2] = uVar7;
      param1[1] = 0;
      *param1 = (int)puVar2;
      puVar4 = puVar2;
      if (param2 != param3) {
        do {
          *puVar2 = *param2;
          iVar6 = param2[1];
          puVar2[1] = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
          puVar2 = puVar2 + 2;
          param2 = param2 + 2;
        } while (param2 != param3);
        puVar4 = (undefined4 *)*param1;
      }
      param1[1] = (int)puVar2 - (int)puVar4 >> 3;
      return;
    }
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F595   WASM index 595  Address 0x80094ecc */

void unnamed_function_595(undefined4 param1,int *param2,undefined4 *param3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_18;
  uint uStack_10;
  undefined8 uStack_c;
  uint uStack_4;
  
  uStack_4 = 0;
  uStack_c = 0;
  uVar5 = param2[1];
  if (uVar5 != 0) {
    if (0x1fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = (undefined4 *)*param2;
    puVar3 = (undefined4 *)export::_Znwm(uVar5 * 8);
    uVar7 = uVar5 * 8 - 8;
    puVar1 = puVar6;
    puVar2 = puVar3;
    if ((uVar7 & 8) == 0) {
      *puVar3 = *puVar6;
      iVar9 = puVar6[1];
      puVar3[1] = iVar9;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      puVar1 = puVar6 + 2;
      puVar2 = puVar3 + 2;
    }
    if (uVar7 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar9 = puVar1[1];
        puVar2[1] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar9 = puVar1[3];
        puVar2[3] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar6 + uVar5 * 2);
    }
    uStack_c = CONCAT44((int)puVar2 - (int)puVar3 >> 3,puVar3);
    uStack_4 = uVar5;
  }
  uStack_10 = 0;
  uStack_18 = 0;
  uVar5 = param3[1];
  if (uVar5 != 0) {
    if (0x1ffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = *param3;
    iVar9 = uVar5 << 7;
    uVar4 = export::_Znwm(iVar9);
    if (iVar9 != 0) {
      memory_copy(0,0,iVar9,uVar8,uVar4);
    }
    uStack_18 = CONCAT44(uVar5,uVar4);
    uStack_10 = uVar5;
  }
  unnamed_function_6819(param1,&uStack_c,&uStack_18);
  iVar9 = (int)uStack_18;
  if ((int)uStack_18 != 0) {
    uStack_18 = uStack_18 & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  iVar9 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar11 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar10 = (int)uStack_c + -4;
      iVar11 = uStack_c._4_4_ << 3;
      do {
        piVar12 = *(int **)(iVar10 + iVar11);
        if ((piVar12 != (int *)0x0) && (iVar13 = piVar12[1], piVar12[1] = iVar13 + -1, iVar13 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar13 = piVar12[2];
          if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar11 = iVar11 + -8;
      } while (iVar11 != 0);
      iVar11 = (int)uStack_c;
    }
    uStack_c = CONCAT44(iVar9 - iVar11 >> 3,(int)uStack_c);
    unnamed_function_14769(iVar11);
  }
  return;
}



/* F596   WASM index 596  Address 0x8009513b */

void unnamed_function_596(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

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
            goto code_r0x800953f2;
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
  piVar2 = (int *)export::_Znwm(0x10);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[3] = 0;
  piVar2[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x80095355;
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
code_r0x80095319:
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
    if (uVar9 < uVar5) goto code_r0x80095319;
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
code_r0x80095355:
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
code_r0x800953f2:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F597   WASM index 597  Address 0x80095406 */

void unnamed_function_597(int *param1,int *param2,int *param3,uint param4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  if (param4 < (uint)param3[1]) {
    iVar1 = unnamed_function_172(param2 + 2,*param3 + param4 * 0xc);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x14);
      piVar3 = *(int **)(iVar1 + 0x18);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3[1] = piVar3[1] + 1;
      }
      goto code_r0x800954ee;
    }
    piVar3 = (int *)0x0;
  }
  else {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam00146b98;
    uStack_8 = uRam00146ba0;
    iVar1 = unnamed_function_172(param2 + 2,&uStack_10);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x14);
      piVar3 = *(int **)(iVar1 + 0x18);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3[1] = piVar3[1] + 1;
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
code_r0x800954ee:
    if (iVar2 != 0) {
      *param1 = iVar2;
      piVar4 = piVar3;
      goto code_r0x8009550f;
    }
  }
  *param1 = *param2;
  piVar4 = (int *)param2[1];
code_r0x8009550f:
  param1[1] = (int)piVar4;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar1 = piVar3[2];
    if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F598   WASM index 598  Address 0x80095580 */

void unnamed_function_598(undefined8 *param1,undefined4 *param2)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *param1_00;
  undefined8 *param1_01;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  
  param1_00 = (undefined8 *)0x0;
  uVar4 = param2[1];
  if (uVar4 != 0) {
    if (0x1fffffff < uVar4) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar5 = *param2;
    iVar17 = uVar4 << 3;
    param1_01 = (undefined8 *)export::_Znwm(iVar17);
    if (iVar17 != 0) {
      memory_copy(0,0,iVar17,uVar5,param1_01);
    }
    param1_00 = param1_01;
    if (0xf < uVar4) goto code_r0x80095697;
  }
  uVar18 = 0x10;
  if (0x10 < uVar4 << 1) {
    uVar18 = uVar4 << 1;
  }
  param1_01 = (undefined8 *)export::_Znwm(uVar18 << 3);
  iVar17 = uVar4 * 8;
  pauVar3 = (undefined1 (*) [16])(param1_01 + uVar4);
  if (iVar17 == 0x78) {
code_r0x80095651:
    do {
      *(undefined8 *)*pauVar3 = 0x7ff8000000000000;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 8);
    } while (pauVar3 != (undefined1 (*) [16])(param1_01 + 0x10));
  }
  else {
    uVar18 = (uVar4 * -8 + 0x78 >> 3) + 1;
    uVar19 = uVar18 & 0x3ffffffe;
    puVar2 = *pauVar3;
    uVar4 = uVar19;
    do {
      auVar1._8_8_ = 0x7ff8000000000000;
      auVar1._0_8_ = 0x7ff8000000000000;
      *pauVar3 = auVar1;
      pauVar3 = pauVar3 + 1;
      uVar4 = uVar4 - 2;
    } while (uVar4 != 0);
    pauVar3 = (undefined1 (*) [16])(puVar2 + uVar19 * 8);
    if (uVar19 != uVar18) goto code_r0x80095651;
  }
  if (iVar17 != 0) {
    memory_copy(0,0,iVar17,param1_00,param1_01);
  }
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
code_r0x80095697:
  param1[0xc] = param1_01[3];
  param1[8] = param1_01[2];
  param1[4] = param1_01[1];
  *param1 = *param1_01;
  uVar6 = param1_01[0xf];
  uVar7 = param1_01[0xe];
  uVar8 = param1_01[0xd];
  uVar9 = param1_01[0xc];
  uVar10 = param1_01[0xb];
  uVar11 = param1_01[10];
  uVar12 = param1_01[9];
  uVar13 = param1_01[8];
  uVar14 = param1_01[4];
  uVar15 = param1_01[5];
  uVar16 = param1_01[6];
  param1[0xd] = param1_01[7];
  param1[9] = uVar16;
  param1[5] = uVar15;
  param1[1] = uVar14;
  param1[2] = uVar13;
  param1[6] = uVar12;
  param1[10] = uVar11;
  param1[0xe] = uVar10;
  param1[3] = uVar9;
  param1[7] = uVar8;
  param1[0xb] = uVar7;
  param1[0xf] = uVar6;
  unnamed_function_14769(param1_01);
  return;
}



/* F599   WASM index 599  Address 0x80095771 */

void unnamed_function_599(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar3 = (int *)export::_Znwm(0x390);
  *piVar3 = 0x1752e8;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar4 = piVar3 + 4;
  memory_fill(0,0x380,0,piVar4);
  piVar3[4] = 0x197fec;
  iVar6 = iRam001e4880 + 1;
  iRam001e4880 = iVar6;
  *(undefined1 *)(piVar3 + 8) = 0;
  piVar3[7] = iVar6;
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
  param1[1] = piVar3;
  *param1 = piVar4;
  piVar5 = (int *)piVar3[6];
  if (piVar5 == (int *)0x0) {
    piVar3[5] = (int)piVar4;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
  }
  else {
    if (piVar5[1] != -1) {
      return;
    }
    piVar3[5] = (int)piVar4;
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
    piVar3[6] = (int)piVar3;
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar6 = piVar3[1];
  piVar3[1] = iVar6 + -1;
  if (iVar6 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}


