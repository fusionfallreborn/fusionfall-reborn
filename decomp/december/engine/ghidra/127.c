
/* F12700   WASM index 12700  Address 0x80ea53ad */

void unnamed_function_12700(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_12715();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12701   WASM index 12701  Address 0x80ea53ea */

void unnamed_function_12701(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x6d);
  return;
}



/* F12702   WASM index 12702  Address 0x80ea5421 */

void unnamed_function_12702(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x6e);
  return;
}



/* F12703   WASM index 12703  Address 0x80ea5459 */

undefined4 * unnamed_function_12703(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar3 = 0;
  *param1 = 0x1d2de0;
  iVar2 = param1[0x38];
  if (iVar2 != 0) {
    iVar1 = iVar2;
    if (param1[0x39] != 0) {
      iVar5 = param1[0x39] * 0x18;
      do {
        iVar6 = iVar1 + iVar5;
        if (*(char *)(iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + -0xc));
        }
        if (*(char *)(iVar6 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + -0x18));
        }
        iVar1 = iVar1 + -0x18;
        iVar3 = iVar3 + 0x18;
      } while (iVar5 != iVar3);
      iVar1 = param1[0x38];
    }
    param1[0x39] = (iVar2 - iVar1) / 0x18;
    unnamed_function_14769(iVar1);
  }
  if (*(char *)((int)param1 + 0xdb) < '\0') {
    unnamed_function_14769(param1[0x34]);
  }
  if (*(char *)((int)param1 + 0xcf) < '\0') {
    unnamed_function_14769(param1[0x31]);
  }
  if (*(char *)((int)param1 + 0xc3) < '\0') {
    unnamed_function_14769(param1[0x2e]);
  }
  if (param1[0x26] != 0) {
    unnamed_function_12704(param1 + 0x26,param1[0x26]);
    unnamed_function_14769(param1[0x26]);
  }
  iVar3 = param1[0x23];
  if (iVar3 != 0) {
    iVar2 = iVar3;
    if (param1[0x24] != 0) {
      iVar2 = param1[0x24] * 0x60 + iVar3;
      do {
        iVar2 = iVar2 + -0x60;
        iVar1 = unnamed_function_4351(iVar2);
      } while (iVar3 != iVar1);
      iVar2 = param1[0x23];
    }
    param1[0x24] = (iVar3 - iVar2) / 0x60;
    unnamed_function_14769(iVar2);
  }
  piVar4 = (int *)param1[0x1a];
  if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12704   WASM index 12704  Address 0x80ea56b7 */

void unnamed_function_12704(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x38;
  if (iVar2 != param2) {
    do {
      if (*(char *)(iVar2 + -5) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x10));
      }
      if (*(char *)(iVar2 + -0x11) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x1c));
      }
      if (*(char *)(iVar2 + -0x1d) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x28));
      }
      iVar2 = iVar2 + -0x38;
    } while (iVar2 != param2);
    iVar1 = *param1;
  }
  param1[1] = (param2 - iVar1) / 0x38;
  return;
}



/* F12705   WASM index 12705  Address 0x80ea575c */

void unnamed_function_12705(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12703(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12706   WASM index 12706  Address 0x80ea5768 */

void unnamed_function_12706(int param1,double param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  double dVar13;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar5 = 0;
  iVar11 = 0;
  if (*(int *)(param1 + 100) != 0) {
    dVar13 = 0.1;
    if (param2 <= 0.1) {
      dVar13 = param2;
    }
    dVar13 = dVar13 + *(double *)(param1 + 0x80);
    *(double *)(param1 + 0x80) = dVar13;
    iVar7 = *(int *)(param1 + 0x90);
    if (iVar7 != 0) {
      do {
        if (dVar13 < *(double *)(*(int *)(param1 + 0x8c) + 0x58 + iVar5)) {
          if (iVar11 == 0) goto code_r0x80ea58f0;
          puVar8 = *(undefined4 **)(param1 + 0x8c);
          puVar3 = puVar8;
          if (iVar11 != iVar7) {
            puVar9 = puVar8 + iVar7 * 0x18;
            puVar10 = (undefined4 *)((int)puVar8 + iVar5);
            do {
              *puVar8 = *puVar10;
              unnamed_function_240(puVar8 + 2,puVar10 + 2);
              unnamed_function_240(puVar8 + 0xc,puVar10 + 0xc);
              *(undefined8 *)(puVar8 + 0x16) = *(undefined8 *)(puVar10 + 0x16);
              puVar8 = puVar8 + 0x18;
              puVar3 = puVar3 + 0x18;
              puVar10 = puVar10 + 0x18;
            } while (puVar10 != puVar9);
            iVar7 = *(int *)(param1 + 0x90);
            puVar8 = *(undefined4 **)(param1 + 0x8c);
          }
          goto code_r0x80ea5890;
        }
        iVar5 = iVar5 + 0x60;
        iVar11 = iVar11 + 1;
      } while (iVar7 != iVar11);
      puVar8 = *(undefined4 **)(param1 + 0x8c);
      puVar3 = puVar8;
code_r0x80ea5890:
      puVar10 = puVar8 + iVar7 * 0x18;
      if (puVar3 != puVar10) {
        do {
          puVar10 = puVar10 + -0x18;
          puVar8 = (undefined4 *)unnamed_function_4351(puVar10);
        } while (puVar3 != puVar8);
        puVar8 = *(undefined4 **)(param1 + 0x8c);
      }
      *(int *)(param1 + 0x90) = ((int)puVar3 - (int)puVar8) / 0x60;
      unnamed_function_12707(param1);
      dVar13 = *(double *)(param1 + 0x80);
    }
code_r0x80ea58f0:
    if (*(double *)(param1 + 0xb0) < dVar13) {
      if (*(int *)(param1 + 0x9c) == 0) {
        *(undefined1 *)(param1 + 0x6d) = 0;
      }
      else {
        piVar6 = (int *)(param1 + 0x98);
        pauVar12 = (undefined1 (*) [16])*piVar6;
        _auStack_38 = *pauVar12;
        if ((char)pauVar12[1][0xb] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*(undefined4 *)pauVar12[1],*(undefined4 *)(pauVar12[1] + 4));
        }
        else {
          iStack_20 = *(int *)(pauVar12[1] + 8);
          uStack_28 = *(undefined8 *)pauVar12[1];
        }
        if ((char)pauVar12[2][7] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1c,*(undefined4 *)(pauVar12[1] + 0xc),*(undefined4 *)pauVar12[2]);
        }
        else {
          iStack_14 = *(int *)(pauVar12[2] + 4);
          uStack_1c = *(undefined8 *)(pauVar12[1] + 0xc);
        }
        if ((char)pauVar12[3][3] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pauVar12[2] + 8),*(undefined4 *)(pauVar12[2] + 0xc))
          ;
        }
        else {
          iStack_8 = *(int *)pauVar12[3];
          uStack_10 = *(undefined8 *)(pauVar12[2] + 8);
        }
        unnamed_function_12708(piVar6,*piVar6);
        unnamed_function_12709(param1 + 0xa8,auStack_38);
        if ((((((iRam001f541c == 0) || (*(char *)(iRam001f541c + 2) == '\0')) &&
              (iVar5 = unnamed_function_12710(0x138f7a,7), iVar5 == 0)) &&
             ((iVar5 = unnamed_function_12710(0x12e60d,3), iVar5 == 0 &&
              (iVar5 = unnamed_function_12710(0x135447,5), iVar5 == 0)))) &&
            (iVar5 = unnamed_function_12710(0x13ca73,0), iVar5 == 0)) ||
           (((0xf < (uint)auStack_38._0_4_ || ((1 << (auStack_38._0_4_ & 0x1f) & 0x8804U) == 0)) &&
            (1 < auStack_38._0_4_ - 0x3e)))) {
          unnamed_function_12711(param1,auStack_38,*(double *)(param1 + 0x80) + uStack_30);
        }
        else {
          *(undefined1 *)(param1 + 0x6d) = 0;
          unnamed_function_12712(piVar6,auStack_38);
        }
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (iStack_14 < 0) {
          unnamed_function_14769((undefined4)uStack_1c);
        }
        if (iStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
      }
    }
    auVar2 = _auStack_38;
    auVar1._11_5_ = 0;
    auVar1._0_11_ = stack0xffffffcd;
    _auStack_38 = auVar1 << 0x28;
    auStack_38._0_4_ = 0x706c6568;
    auVar1 = _auStack_38;
    uStack_30._4_4_ = auVar2._12_4_;
    _auStack_38 = auVar1._0_11_;
    uStack_30._3_1_ = 4;
    piVar6 = (int *)unnamed_function_12918(auStack_38);
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(auStack_38._0_4_);
    }
    if (piVar6 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    }
    *(undefined1 *)(param1 + 0x6e) = uVar4;
    unnamed_function_12713(param1);
  }
  return;
}



/* F12707   WASM index 12707  Address 0x80ea5b4d */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12707(int param1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined8 uStack_260;
  undefined8 uStack_258;
  int iStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined1 auStack_240 [20];
  int *piStack_22c;
  int *piStack_224;
  int *piStack_21c;
  uint auStack_214 [2];
  char cStack_209;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  int iStack_1d0;
  int iStack_1cc;
  ulonglong **ppuStack_1c8;
  undefined8 *puStack_1c4;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  ulonglong ***pppuStack_128;
  undefined4 uStack_124;
  ulonglong *puStack_120;
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  ulonglong uStack_ec;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  uVar10 = *(uint *)(param1 + 0xe4);
  uVar18 = *(uint *)(param1 + 0x90);
  if (uVar18 < uVar10) {
    iVar13 = *(int *)(param1 + 0xe0);
    do {
      unnamed_function_12912(param1 + 0x48,iVar13 + uVar10 * 0x18 + -0x18);
      iVar14 = *(int *)(param1 + 0xe0) + *(int *)(param1 + 0xe4) * 0x18;
      if (*(char *)(iVar14 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar14 + -0xc));
      }
      if (*(char *)(iVar14 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar14 + -0x18));
      }
      iVar13 = *(int *)(param1 + 0xe0);
      uVar10 = ((iVar14 + -0x18) - iVar13) / 0x18;
      *(uint *)(param1 + 0xe4) = uVar10;
      uVar18 = *(uint *)(param1 + 0x90);
    } while (uVar18 < uVar10);
  }
  uVar5 = uRam0013cbeb;
  uVar4 = uRam0013cbe7;
  uVar3 = uRam00134e44;
  uVar2 = uRam00134e40;
  if (uVar10 < uVar18) {
    piVar11 = (int *)(param1 + 0xe0);
    do {
      export::_ZNSt3__29to_stringEi(&uStack_f8,uVar10);
      puVar9 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_f8,0,0x147e7e,2);
      iStack_1d0 = (int)puVar9[1];
      uStack_1d8 = *puVar9;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      if (uStack_f0 < 0) {
        unnamed_function_14769((undefined4)uStack_f8);
      }
      uStack_1dc._3_1_ = '\x05';
      uStack_1e4 = uVar2;
      uStack_1e0 = uVar3;
      uStack_1df = 0;
      auStack_208 = ZEXT816(0);
      uStack_1f0 = 0x4043000000000000;
      uStack_1f8 = 0x4043000000000000;
      auStack_214[0] = auStack_214[0] & 0xffffff00;
      cStack_209 = '\0';
      uStack_f8 = CONCAT44(uStack_f8._4_4_,0x13c477);
      if ((int)piRam001f4728 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppuStack_1c8,ppuRam001f4720,puRam001f4724);
      }
      else {
        piStack_1c0 = piRam001f4728;
        ppuStack_1c8 = ppuRam001f4720;
        puStack_1c4 = puRam001f4724;
      }
      uStack_ec = uStack_ec & 0xffffffff;
      piStack_e4 = (int *)0x0;
      uStack_f0 = CONCAT31(uStack_f0._1_3_,3);
      piStack_dc = (int *)export::_Znwm(0x18);
      *piStack_dc = 0x174328;
      piStack_dc[1] = 0;
      piStack_dc[2] = 0;
      auStack_d8 = ZEXT816(0);
      *(ulonglong *)(piStack_dc + 3) = CONCAT44(puStack_1c4,ppuStack_1c8);
      piStack_dc[5] = (int)piStack_1c0;
      piStack_e0 = piStack_dc + 3;
      uStack_c8 = 0x1379e0;
      if ((int)piRam001f4734 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppuStack_1c8,ppuRam001f472c,puRam001f4730);
      }
      else {
        piStack_1c0 = piRam001f4734;
        ppuStack_1c8 = ppuRam001f472c;
        puStack_1c4 = puRam001f4730;
      }
      uStack_b8 = 0;
      uStack_c0 = 3;
      puStack_ac = (undefined4 *)export::_Znwm(0x18);
      *puStack_ac = 0x174328;
      *(undefined8 *)(puStack_ac + 1) = 0;
      auStack_a8 = ZEXT816(0);
      *(ulonglong *)(puStack_ac + 3) = CONCAT44(puStack_1c4,ppuStack_1c8);
      puStack_ac[5] = piStack_1c0;
      puStack_b0 = puStack_ac + 3;
      uStack_98 = 0x141179;
      if ((int)piRam001f4728 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppuStack_1c8,ppuRam001f4720,puRam001f4724);
      }
      else {
        piStack_1c0 = piRam001f4728;
        ppuStack_1c8 = ppuRam001f4720;
        puStack_1c4 = puRam001f4724;
      }
      uStack_88 = 0;
      uStack_90 = 3;
      puStack_7c = (undefined4 *)export::_Znwm(0x18);
      *puStack_7c = 0x174328;
      *(undefined8 *)(puStack_7c + 1) = 0;
      auStack_78 = ZEXT816(0);
      *(ulonglong *)(puStack_7c + 3) = CONCAT44(puStack_1c4,ppuStack_1c8);
      puStack_7c[5] = piStack_1c0;
      puStack_80 = puStack_7c + 3;
      piStack_1c0 = (int *)0x0;
      uStack_1bc = 0;
      uStack_1b8 = 0;
      piStack_1b4 = (int *)0x0;
      uStack_1b0 = 0;
      piStack_1ac = (int *)0x0;
      uStack_1a8 = 0;
      piStack_1a4 = (int *)0x0;
      auStack_198 = ZEXT816(0);
      auStack_188 = ZEXT816(0);
      auStack_160 = ZEXT816(0);
      auStack_170 = ZEXT816(0);
      auStack_148 = ZEXT816(0);
      auStack_138 = ZEXT816(0);
      ppuStack_1c8 = (ulonglong **)CONCAT31(ppuStack_1c8._1_3_,2);
      uStack_1a0 = 2;
      uStack_178 = 2;
      uStack_150 = 2;
      uStack_124 = 4;
      pppuStack_128 = &ppuStack_1c8;
      uStack_258 = CONCAT44(4,pppuStack_128);
      unnamed_function_5755(&puStack_120,&uStack_258);
      uStack_40 = uStack_100;
      auStack_60._4_12_ = auStack_11c;
      auStack_60._0_4_ = puStack_120;
      uStack_68 = 0x1459b0;
      uStack_28 = 0;
      uStack_30 = 3;
      uStack_38 = 0x145ee4;
      auStack_50 = _auStack_110;
      uStack_100 = 0;
      _auStack_110 = ZEXT816(0);
      puStack_1c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_1c + 0x17) = 0;
      *puStack_1c = 0x174328;
      *(undefined8 *)(puStack_1c + 1) = 0;
      *(undefined1 *)(puStack_1c + 3) = 0;
      auStack_18 = ZEXT816(0);
      uStack_4 = 5;
      puStack_20 = puStack_1c + 3;
      puStack_8 = &uStack_f8;
      uStack_260 = CONCAT44(5,puStack_8);
      unnamed_function_5756(auStack_240,&uStack_260);
      iVar13 = 0xf0;
      do {
        piVar12 = *(int **)((int)&uStack_100 + iVar13 + 4);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = *(int **)(auStack_110 + iVar13 + 0xc);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = *(int **)(auStack_110 + iVar13 + 4);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar13 = iVar13 + -0x30;
      } while (iVar13 != 0);
      piVar12 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = apiStack_10c[2];
      if ((apiStack_10c[2] != (int *)0x0) &&
         (iVar13 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(apiStack_10c[2]);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = apiStack_10c[0];
      if ((apiStack_10c[0] != (int *)0x0) &&
         (iVar13 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(apiStack_10c[0]);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      iVar13 = 0xa0;
      do {
        piVar12 = *(int **)((int)&iStack_1cc + iVar13);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = *(int **)((int)&uStack_1d8 + iVar13 + 4);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        piVar12 = *(int **)((int)&uStack_1dc + iVar13);
        if ((piVar12 != (int *)0x0) && (iVar14 = piVar12[1], piVar12[1] = iVar14 + -1, iVar14 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar14 = piVar12[2];
          if ((iVar14 == 0) || (piVar12[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar13 = iVar13 + -0x28;
      } while (iVar13 != 0);
      uStack_1a8 = 0;
      piStack_1a4 = (int *)0x0;
      uStack_1b8 = 0;
      piStack_1b4 = (int *)0x0;
      uStack_1b0 = 0;
      piStack_1ac = (int *)0x0;
      ppuStack_1c8 = (ulonglong **)0x0;
      puStack_1c4 = (undefined8 *)0x0;
      piStack_1c0 = (int *)0x0;
      uStack_1bc = 0;
      unnamed_function_11738
                (&uStack_f8,&uStack_1d8,auStack_208,auStack_214,auStack_240,&ppuStack_1c8);
      unnamed_function_12908(param1 + 0x48,&uStack_1e4,&uStack_f8,0xffffffff);
      uVar6 = auStack_d8._4_4_;
      if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
        iVar13 = *(int *)(uVar6 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar6 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar12 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar13 = piStack_dc[1], piStack_dc[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar13 = piStack_e4[1], piStack_e4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar13 = piStack_1a4[1], piStack_1a4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_1ac;
      if ((piStack_1ac != (int *)0x0) &&
         (iVar13 = piStack_1ac[1], piStack_1ac[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(piStack_1ac);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_1b4;
      if ((piStack_1b4 != (int *)0x0) &&
         (iVar13 = piStack_1b4[1], piStack_1b4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar13 = piStack_21c[1], piStack_21c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar13 = piStack_224[1], piStack_224[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      piVar12 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
        iVar13 = piVar12[2];
        if ((iVar13 == 0) || (piVar12[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      if (cStack_209 < '\0') {
        unnamed_function_14769(auStack_214[0]);
      }
      if (uStack_1dc._3_1_ < '\0') {
        unnamed_function_14769(uStack_1e4);
      }
      iStack_244 = 0x1d2e90;
      uStack_248 = 0x33a9;
      uStack_f0 = CONCAT13(5,(undefined3)uStack_f0);
      uVar1 = uStack_f8 >> 0x28;
      uStack_f8._0_5_ = CONCAT14(uVar5,uVar4);
      uStack_f8 = CONCAT35((int3)uVar1,(undefined5)uStack_f8) & 0xffff00ffffffffff;
      iStack_250 = param1;
      uStack_24c = uVar10;
      unnamed_function_12913(param1 + 0x48,&uStack_1d8,&uStack_f8,&iStack_250);
      if (*(uint *)(iStack_244 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_244 + 4) * 4))(iStack_250);
      }
      if (uStack_f0 < 0) {
        unnamed_function_14769((undefined4)uStack_f8);
      }
      if (iStack_1d0 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_f8,(undefined4)uStack_1d8,uStack_1d8._4_4_);
      }
      else {
        uStack_f0 = iStack_1d0;
        uStack_f8 = uStack_1d8;
      }
      uVar1 = uStack_ec;
      uStack_ec = uStack_ec & 0xffffffffffffff00;
      piStack_e4 = (int *)((uint)piStack_e4 & 0xffffff);
      puStack_120 = (ulonglong *)(*(int *)(param1 + 0xe0) + *(int *)(param1 + 0xe4) * 0x18);
      puStack_1c4 = &uStack_f8;
      ppuStack_1c8 = &puStack_120;
      piStack_1c0 = piVar11;
      if (*(int *)(param1 + 0xe4) == *(int *)(param1 + 0xe8)) {
        iVar13 = *(int *)(param1 + 0xe4);
        uVar18 = iVar13 + 1;
        if (0xaaaaaaa < uVar18) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar10 = *(uint *)(param1 + 0xe8) << 1;
        if (uVar10 <= uVar18) {
          uVar10 = uVar18;
        }
        uVar18 = 0xaaaaaaa;
        if (*(uint *)(param1 + 0xe8) < 0x5555555) {
          uVar18 = uVar10;
        }
        if (uVar18 == 0) {
          iVar14 = 0;
        }
        else {
          if (0xaaaaaaa < uVar18) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar14 = export::_Znwm(uVar18 * 0x18);
        }
        puVar15 = (ulonglong *)(iVar14 + iVar13 * 0x18);
        *(int *)(puVar15 + 1) = uStack_f0;
        *puVar15 = uStack_f8;
        uStack_f8 = 0;
        uStack_f0 = 0;
        *(int **)((int)puVar15 + 0x14) = piStack_e4;
        *(ulonglong *)((int)puVar15 + 0xc) = uStack_ec;
        uStack_ec = 0;
        piStack_e4 = (int *)0x0;
        iVar13 = *(int *)(param1 + 0xe4);
        puVar16 = puVar15 + iVar13 * -3;
        puVar9 = (ulonglong *)*piVar11;
        if (iVar13 != 0) {
          uVar10 = iVar13 * 0x18 - 0x18;
          puVar7 = puVar16;
          puVar8 = puVar9;
          if ((uVar10 / 0x18 & 1) == 0) {
            *(int *)(puVar16 + 1) = (int)puVar9[1];
            *puVar16 = *puVar9;
            *puVar9 = 0;
            *(undefined4 *)(puVar9 + 1) = 0;
            *(undefined4 *)((int)puVar16 + 0x14) = *(undefined4 *)((int)puVar9 + 0x14);
            *(undefined8 *)((int)puVar16 + 0xc) = *(undefined8 *)((int)puVar9 + 0xc);
            *(undefined8 *)((int)puVar9 + 0xc) = 0;
            *(undefined4 *)((int)puVar9 + 0x14) = 0;
            puVar7 = puVar16 + 3;
            puVar8 = puVar9 + 3;
          }
          if (0x17 < uVar10) {
            do {
              *(int *)(puVar7 + 1) = (int)puVar8[1];
              *puVar7 = *puVar8;
              *puVar8 = 0;
              *(undefined4 *)(puVar8 + 1) = 0;
              *(undefined4 *)((int)puVar7 + 0x14) = *(undefined4 *)((int)puVar8 + 0x14);
              *(undefined8 *)((int)puVar7 + 0xc) = *(undefined8 *)((int)puVar8 + 0xc);
              *(undefined8 *)((int)puVar8 + 0xc) = 0;
              *(undefined4 *)((int)puVar8 + 0x14) = 0;
              *(int *)(puVar7 + 4) = (int)puVar8[4];
              puVar7[3] = puVar8[3];
              puVar8[3] = 0;
              *(undefined4 *)(puVar8 + 4) = 0;
              *(undefined4 *)((int)puVar7 + 0x2c) = *(undefined4 *)((int)puVar8 + 0x2c);
              *(undefined8 *)((int)puVar7 + 0x24) = *(undefined8 *)((int)puVar8 + 0x24);
              *(undefined4 *)((int)puVar8 + 0x2c) = 0;
              *(undefined8 *)((int)puVar8 + 0x24) = 0;
              puVar7 = puVar7 + 6;
              puVar8 = puVar8 + 6;
            } while (puVar8 != puVar9 + iVar13 * 3);
          }
          iVar14 = 0;
          do {
            puVar17 = (undefined4 *)((int)puVar9 + iVar14);
            if (*(char *)((int)puVar17 + 0x17) < '\0') {
              unnamed_function_14769(puVar17[3]);
            }
            if (*(char *)((int)puVar17 + 0xb) < '\0') {
              unnamed_function_14769(*puVar17);
            }
            iVar14 = iVar14 + 0x18;
          } while (iVar13 * 0x18 != iVar14);
          puVar9 = (ulonglong *)*piVar11;
        }
        *piVar11 = (int)puVar16;
        *(uint *)(param1 + 0xe8) = uVar18;
        *(int *)(param1 + 0xe4) = (iVar13 * 0x18 + 0x18) / 0x18;
        if (puVar9 != (ulonglong *)0x0) {
          unnamed_function_14769(puVar9);
        }
        *ppuStack_1c8 = puVar15 + 3;
      }
      else {
        *(int *)(puStack_120 + 1) = uStack_f0;
        *puStack_120 = uStack_f8;
        uStack_f8 = 0;
        uStack_f0 = 0;
        *(int **)((int)puStack_120 + 0x14) = piStack_e4;
        *(ulonglong *)((int)puStack_120 + 0xc) = uVar1 & 0xffffffffffffff00;
        uStack_ec = 0;
        piStack_e4 = (int *)0x0;
        puStack_120 = puStack_120 + 3;
      }
      *(int *)(param1 + 0xe4) = ((int)puStack_120 - *(int *)(param1 + 0xe0)) / 0x18;
      if ((int)piStack_e4 < 0) {
        unnamed_function_14769((undefined4)uStack_ec);
      }
      if (uStack_f0 < 0) {
        unnamed_function_14769((undefined4)uStack_f8);
      }
      if (iStack_1d0 < 0) {
        unnamed_function_14769((undefined4)uStack_1d8);
      }
      uVar10 = *(uint *)(param1 + 0xe4);
    } while (uVar10 < *(uint *)(param1 + 0x90));
  }
  return;
}



/* F12708   WASM index 12708  Address 0x80ea6d3c */

void unnamed_function_12708(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  int iVar3;
  
  iVar2 = param1[1];
  iVar3 = *param1;
  if ((undefined1 *)(iVar2 * 0x38) != (undefined1 *)((int)param2 + (0x38 - iVar3))) {
    pauVar1 = param2;
    do {
      param2 = (undefined1 (*) [16])(pauVar1[3] + 8);
      *pauVar1 = *param2;
      if ((char)pauVar1[1][0xb] < '\0') {
        unnamed_function_14769(*(undefined4 *)pauVar1[1]);
      }
      *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)pauVar1[5];
      *(undefined8 *)pauVar1[1] = *(undefined8 *)(pauVar1[4] + 8);
      pauVar1[5][3] = 0;
      pauVar1[4][8] = 0;
      if ((char)pauVar1[2][7] < '\0') {
        unnamed_function_14769(*(undefined4 *)(pauVar1[1] + 0xc));
      }
      *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(pauVar1[5] + 0xc);
      *(undefined8 *)(pauVar1[1] + 0xc) = *(undefined8 *)(pauVar1[5] + 4);
      pauVar1[5][0xf] = 0;
      pauVar1[5][4] = 0;
      if ((char)pauVar1[3][3] < '\0') {
        unnamed_function_14769(*(undefined4 *)(pauVar1[2] + 8));
      }
      *(undefined4 *)pauVar1[3] = *(undefined4 *)(pauVar1[6] + 8);
      *(undefined8 *)(pauVar1[2] + 8) = *(undefined8 *)pauVar1[6];
      pauVar1[6][0xb] = 0;
      pauVar1[6][0] = 0;
      pauVar1 = param2;
    } while ((undefined1 (*) [16])((undefined1 *)(iVar2 * 0x38) + iVar3 + -0x38) != param2);
  }
  unnamed_function_12704(param1,param2);
  return;
}



/* F12709   WASM index 12709  Address 0x80ea6e93 */

void unnamed_function_12709(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined1 (*param1_00) [16];
  int iVar1;
  undefined8 *puVar2;
  undefined1 (*param2_00) [16];
  undefined8 *puVar3;
  int iVar4;
  
  *param1 = *param2;
  if (param1 != param2) {
    param1_00 = param1 + 1;
    iVar1 = (int)(char)param2[1][0xb];
    if ((char)param1[1][0xb] < '\0') {
      param2_00 = *(undefined1 (**) [16])param2[1];
      if (-1 < iVar1) {
        param2_00 = param2 + 1;
      }
      iVar4 = *(int *)(param2[1] + 4);
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,iVar4);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,*(undefined4 *)param2[1],*(undefined4 *)(param2[1] + 4));
    }
    else {
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
      *(undefined8 *)*param1_00 = *(undefined8 *)param2[1];
    }
    puVar2 = (undefined8 *)(param1[1] + 0xc);
    iVar1 = (int)(char)param2[2][7];
    if ((char)param1[2][7] < '\0') {
      puVar3 = *(undefined8 **)(param2[1] + 0xc);
      if (-1 < iVar1) {
        puVar3 = (undefined8 *)(param2[1] + 0xc);
      }
      iVar4 = *(int *)param2[2];
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar2,puVar3,iVar4);
    }
    else if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,*(undefined4 *)(param2[1] + 0xc),*(undefined4 *)param2[2]);
    }
    else {
      *(undefined4 *)(param1[2] + 4) = *(undefined4 *)(param2[2] + 4);
      *puVar2 = *(undefined8 *)(param2[1] + 0xc);
    }
    puVar2 = (undefined8 *)(param1[2] + 8);
    iVar1 = (int)(char)param2[3][3];
    if ((char)param1[3][3] < '\0') {
      puVar3 = *(undefined8 **)(param2[2] + 8);
      if (-1 < iVar1) {
        puVar3 = (undefined8 *)(param2[2] + 8);
      }
      iVar4 = *(int *)(param2[2] + 0xc);
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar2,puVar3,iVar4);
      return;
    }
    if (iVar1 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
      return;
    }
    *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
    *puVar2 = *(undefined8 *)(param2[2] + 8);
  }
  return;
}



/* F12710   WASM index 12710  Address 0x80ea6ffe */

uint unnamed_function_12710(undefined4 param1,uint param2)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_14745(param1);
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
      memory_copy(0,0,uVar1,param1,ppppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    piVar3 = (int *)unnamed_function_12918(&pppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    if (piVar3 == (int *)0x0) {
      uVar1 = uRam001dd728 >> (param2 & 0x1f) & 1;
    }
    else {
      uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    }
    return uVar1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12711   WASM index 12711  Address 0x80ea70d5 */

/* WARNING: Removing unreachable block (ram,0x80ea79e0) */

void unnamed_function_12711(int param1,int *param2,double param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  uint uVar10;
  double dVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  uint uVar21;
  undefined8 *puVar22;
  uint uVar23;
  undefined8 ****ppppuVar24;
  int iVar25;
  int *piVar26;
  undefined1 auVar27 [16];
  double dVar28;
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
  undefined8 *puStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  undefined1 auStack_180 [12];
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined8 uStack_130;
  undefined8 *puStack_128;
  int iStack_124;
  undefined8 *puStack_120;
  int iStack_11c;
  undefined8 *puStack_118;
  int iStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  double dStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 uStack_98;
  double dStack_90;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined8 ***pppuStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  ushort uStack_8;
  undefined2 uStack_6;
  
  uVar9 = 0;
  *(undefined1 *)(param1 + 0x6d) = 1;
  unnamed_function_12709(param1 + 0xa8,param2);
  *(double *)(param1 + 0xb0) = param3;
  iVar12 = *param2;
  unnamed_function_12715();
  iVar20 = (int)*(char *)((int)param2 + 0x33);
  iVar25 = param2[0xb];
  if (-1 < iVar20) {
    iVar25 = iVar20;
  }
  if (iVar25 == 0) goto code_r0x80ea7f1b;
  if (-1 < iVar20) {
    uStack_30 = param2[0xc];
    uStack_38 = *(undefined8 *)(param2 + 10);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,param2[10],param2[0xb]);
  }
  uVar21 = (uint)uStack_30._3_1_;
  uVar10 = uStack_38._4_4_;
  if (-1 < (int)uVar21) {
    uVar10 = uVar21;
  }
  if (uVar10 != 0) {
    pbVar13 = (byte *)uStack_38;
    if (-1 < (int)uVar21) {
      pbVar13 = (byte *)&uStack_38;
    }
    pbVar14 = pbVar13;
    if (0xf < uVar10) {
      uVar21 = uVar10 & 0xfffffff0;
      do {
        pauVar8 = (undefined1 (*) [16])(pbVar13 + uVar9);
        auVar18 = *pauVar8;
        auVar19[0] = auVar18[0] + 0xbf;
        auVar19[1] = auVar18[1] + 0xbf;
        auVar19[2] = auVar18[2] + 0xbf;
        auVar19[3] = auVar18[3] + 0xbf;
        auVar19[4] = auVar18[4] + 0xbf;
        auVar19[5] = auVar18[5] + 0xbf;
        auVar19[6] = auVar18[6] + 0xbf;
        auVar19[7] = auVar18[7] + 0xbf;
        auVar19[8] = auVar18[8] + 0xbf;
        auVar19[9] = auVar18[9] + 0xbf;
        auVar19[10] = auVar18[10] + 0xbf;
        auVar19[0xb] = auVar18[0xb] + 0xbf;
        auVar19[0xc] = auVar18[0xc] + 0xbf;
        auVar19[0xd] = auVar18[0xd] + 0xbf;
        auVar19[0xe] = auVar18[0xe] + 0xbf;
        auVar19[0xf] = auVar18[0xf] + 0xbf;
        auVar27._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar27._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar19 = i8x16_lt_u(auVar27,auVar19);
        if ((auVar19[0] & 1) != 0) {
          (*pauVar8)[0] = auVar18[0] | 0x20;
        }
        if ((auVar19[1] & 1) != 0) {
          (*pauVar8)[1] = auVar18[1] | 0x20;
        }
        if ((auVar19[2] & 1) != 0) {
          (*pauVar8)[2] = auVar18[2] | 0x20;
        }
        if ((auVar19[3] & 1) != 0) {
          (*pauVar8)[3] = auVar18[3] | 0x20;
        }
        if ((auVar19[4] & 1) != 0) {
          (*pauVar8)[4] = auVar18[4] | 0x20;
        }
        if ((auVar19[5] & 1) != 0) {
          (*pauVar8)[5] = auVar18[5] | 0x20;
        }
        if ((auVar19[6] & 1) != 0) {
          (*pauVar8)[6] = auVar18[6] | 0x20;
        }
        if ((auVar19[7] & 1) != 0) {
          (*pauVar8)[7] = auVar18[7] | 0x20;
        }
        if ((auVar19[8] & 1) != 0) {
          (*pauVar8)[8] = auVar18[8] | 0x20;
        }
        if ((auVar19[9] & 1) != 0) {
          (*pauVar8)[9] = auVar18[9] | 0x20;
        }
        if ((auVar19[10] & 1) != 0) {
          (*pauVar8)[10] = auVar18[10] | 0x20;
        }
        if ((auVar19[0xb] & 1) != 0) {
          (*pauVar8)[0xb] = auVar18[0xb] | 0x20;
        }
        if ((auVar19[0xc] & 1) != 0) {
          (*pauVar8)[0xc] = auVar18[0xc] | 0x20;
        }
        if ((auVar19[0xd] & 1) != 0) {
          (*pauVar8)[0xd] = auVar18[0xd] | 0x20;
        }
        if ((auVar19[0xe] & 1) != 0) {
          (*pauVar8)[0xe] = auVar18[0xe] | 0x20;
        }
        if ((auVar19[0xf] & 1) != 0) {
          (*pauVar8)[0xf] = auVar18[0xf] | 0x20;
        }
        uVar9 = uVar9 + 0x10;
      } while (uVar21 != uVar9);
      pbVar14 = pbVar13 + uVar21;
      if (uVar10 == uVar21) goto code_r0x80ea73d5;
    }
    do {
      if ((byte)(*pbVar14 + 0xbf) < 0x1a) {
        *pbVar14 = *pbVar14 | 0x20;
      }
      pbVar14 = pbVar14 + 1;
    } while (pbVar14 != pbVar13 + uVar10);
  }
code_r0x80ea73d5:
  puVar22 = (undefined8 *)(byte *)uStack_38;
  if (iVar12 < 0x4a) {
    uStack_10 = 0x1100145941;
    iVar12 = (int)uStack_30._3_1_;
    iVar25 = uStack_38._4_4_;
    if (-1 < iVar12) {
      iVar25 = iVar12;
    }
    uVar9 = iVar25 + 9;
    if (0x7fffffee < uVar9) {
code_r0x80ea93bd:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar9 < 0xb) {
      uStack_60 = CONCAT13((char)uVar9,(undefined3)uStack_60);
      ppppuVar6 = &pppuStack_68;
    }
    else {
      ppppuVar6 = (undefined8 ****)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_60 = (uVar9 & 0x7ffffff0) + 0x80000010;
      pppuStack_68 = (undefined8 ***)ppppuVar6;
      uStack_64 = uVar9;
    }
    *(undefined1 *)(ppppuVar6 + 2) = uRam001672a8;
    *(undefined8 *)ppppuVar6 = uRam001672a0;
    if (iVar25 != 0) {
      if (-1 < iVar12) {
        puVar22 = &uStack_38;
      }
      memory_copy(0,0,iVar25,puVar22,(int)ppppuVar6 + 9);
    }
    *(undefined1 *)((int)ppppuVar6 + 9 + iVar25) = 0;
    uVar9 = (uStack_60 & 0x7fffffff) - 1;
    uVar21 = (uint)uStack_60._3_1_;
    uVar10 = uStack_64;
    if (-1 < (int)uVar21) {
      uVar9 = 10;
      uVar10 = uVar21;
    }
    if (uVar9 - uVar10 < 4) {
      uVar15 = uVar10 + 4;
      if (0x7fffffee < uVar15) goto code_r0x80ea93bd;
      uVar23 = uVar15;
      if (uVar15 <= uVar9 << 1) {
        uVar23 = uVar9 << 1;
      }
      uVar16 = 0x7ffffff0;
      if (uVar9 < 0x3fffffe8) {
        uVar16 = (uVar23 & 0x7ffffff0) + 0x10;
      }
      ppppuVar6 = (undefined8 ****)export::_Znwm(uVar16);
      if (uVar10 != 0) {
        ppppuVar24 = (undefined8 ****)pppuStack_68;
        if (-1 < (int)uVar21) {
          ppppuVar24 = &pppuStack_68;
        }
        memory_copy(0,0,uVar10,ppppuVar24,ppppuVar6);
      }
      *(undefined1 *)(uVar15 + (int)ppppuVar6) = 0;
      *(undefined4 *)(uVar10 + (int)ppppuVar6) = 0x7661772e;
      if ((int)uVar21 < 0) {
        unnamed_function_14769(pppuStack_68);
      }
      uVar16 = uVar16 | 0x80000000;
    }
    else {
      ppppuVar6 = (undefined8 ****)pppuStack_68;
      if (-1 < (int)uVar21) {
        ppppuVar6 = &pppuStack_68;
      }
      *(undefined4 *)((int)ppppuVar6 + uVar10) = 0x7661772e;
      uVar10 = uVar10 + 4;
      uVar9 = uVar10;
      if (-1 < (int)uStack_60) {
        uStack_60 = CONCAT13((char)uVar10,(undefined3)uStack_60) & 0x7fffffff;
        uVar9 = uStack_64;
      }
      uStack_64 = uVar9;
      *(undefined1 *)(uVar10 + (int)ppppuVar6) = 0;
      uVar15 = uStack_64;
      ppppuVar6 = (undefined8 ****)pppuStack_68;
      uVar16 = uStack_60;
    }
    uStack_60 = 0;
    pppuStack_68 = (undefined8 ***)0x0;
    uStack_64 = 0;
    uStack_100 = 0;
    uStack_108 = CONCAT71(uStack_108._1_7_,3);
    uStack_110 = CONCAT44(uStack_110._4_4_,0x12eab4);
    piStack_f4 = (int *)export::_Znwm(0x18);
    piStack_f4[5] = uVar16;
    piStack_f4[4] = uVar15;
    piStack_f4[3] = (int)ppppuVar6;
    *piStack_f4 = 0x174328;
    piStack_f4[1] = 0;
    piStack_f4[2] = 0;
    uStack_f0 = 0;
    piStack_ec = (int *)0x0;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uStack_c8;
    _auStack_d0 = auVar2 << 0x40;
    uStack_d8 = CONCAT71(uStack_d8._1_7_,3);
    dStack_e0 = (double)CONCAT44(dStack_e0._4_4_,0x144557);
    piStack_f8 = piStack_f4 + 3;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar7 + 4) = 0x8000002000000014;
    puVar7[3] = pauVar8;
    pauVar8[1][4] = 0;
    *(undefined4 *)pauVar8[1] = uRam00144320;
    *pauVar8 = auRam00144310;
    uStack_3c = 2;
    uStack_c8._0_4_ = puVar7 + 3;
    uStack_c8._4_4_ = puVar7;
    _auStack_c0 = ZEXT816(0);
    puStack_40 = &uStack_110;
    uStack_198 = CONCAT44(2,puStack_40);
    unnamed_function_5756(&uStack_188,&uStack_198);
    uStack_1a0 = uStack_10;
    unnamed_function_6993(&uStack_1a0,&uStack_188);
    if ((piStack_164 != (int *)0x0) &&
       (iVar25 = piStack_164[1], piStack_164[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar25 = piStack_164[2];
      if ((iVar25 == 0) || (piStack_164[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(piStack_164);
      }
    }
    if ((piStack_16c != (int *)0x0) &&
       (iVar25 = piStack_16c[1], piStack_16c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
      iVar25 = piStack_16c[2];
      if ((iVar25 == 0) || (piStack_16c[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
      }
    }
    piVar17 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar25 = piStack_174[1], piStack_174[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    uVar4 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar25 = *(int *)(uVar4 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar4 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar17 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar25 = piStack_e4[1], piStack_e4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar25 = piStack_ec[1], piStack_ec[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar25 = piStack_f4[1], piStack_f4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  else {
    uStack_64 = 0x11;
    pppuStack_68 = (undefined8 ***)0x145941;
    uStack_110 = CONCAT44(uStack_110._4_4_,0x12eab4);
    if (uStack_30 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_188,(byte *)uStack_38,uStack_38._4_4_);
    }
    else {
      auStack_180._0_4_ = uStack_30;
      uStack_188 = uStack_38;
    }
    uStack_100 = 0;
    uStack_108 = CONCAT71(uStack_108._1_7_,3);
    piStack_f4 = (int *)export::_Znwm(0x18);
    *piStack_f4 = 0x174328;
    piStack_f4[1] = 0;
    piStack_f4[2] = 0;
    *(undefined8 *)(piStack_f4 + 3) = uStack_188;
    piStack_f4[5] = auStack_180._0_4_;
    uStack_f0 = 0;
    piStack_ec = (int *)0x0;
    uStack_e8 = 0;
    piStack_e4 = (int *)0x0;
    piStack_f8 = piStack_f4 + 3;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_c8;
    _auStack_d0 = auVar1 << 0x40;
    uStack_d8 = CONCAT71(uStack_d8._1_7_,3);
    dStack_e0 = (double)CONCAT44(dStack_e0._4_4_,0x144557);
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar7 + 4) = 0x8000002000000015;
    puVar7[3] = pauVar8;
    pauVar8[1][5] = 0;
    *(ulonglong *)(*pauVar8 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    auVar18._13_3_ = uRam00144332;
    auVar18._0_13_ = auRam00144325;
    *pauVar8 = auVar18;
    uStack_c8._0_4_ = puVar7 + 3;
    uStack_c8._4_4_ = puVar7;
    _auStack_c0 = ZEXT816(0);
    uStack_10 = CONCAT44(2,&uStack_110);
    uStack_1a8 = uStack_10;
    unnamed_function_5756(&uStack_188,&uStack_1a8);
    uStack_1b0 = CONCAT44(uStack_64,pppuStack_68);
    unnamed_function_6993(&uStack_1b0,&uStack_188);
    if ((piStack_164 != (int *)0x0) &&
       (iVar25 = piStack_164[1], piStack_164[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar25 = piStack_164[2];
      if ((iVar25 == 0) || (piStack_164[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 0x10) * 4))(piStack_164);
      }
    }
    if ((piStack_16c != (int *)0x0) &&
       (iVar25 = piStack_16c[1], piStack_16c[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
      iVar25 = piStack_16c[2];
      if ((iVar25 == 0) || (piStack_16c[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
      }
    }
    piVar17 = piStack_174;
    if ((piStack_174 != (int *)0x0) &&
       (iVar25 = piStack_174[1], piStack_174[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = uStack_b8._4_4_;
    if ((uStack_b8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    uVar4 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar25 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar25 + -1,
       iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar25 = *(int *)(uVar4 + 8);
      if ((iVar25 == 0) || (*(int *)(uVar4 + 8) = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar17 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar25 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar25 = piStack_e4[1], piStack_e4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar25 = piStack_ec[1], piStack_ec[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar25 = piStack_f4[1], piStack_f4[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
  }
  if (uStack_30 < 0) {
    unnamed_function_14769((byte *)uStack_38);
  }
code_r0x80ea7f1b:
  piVar17 = param2 + 7;
  dVar11 = unnamed_function_12717(piVar17);
  dVar11 = dVar11 + 20.0;
  if (300.0 <= dVar11) {
    dVar11 = 300.0;
  }
  if (dVar11 <= 100.0) {
    dVar11 = 100.0;
  }
  uVar9 = unnamed_function_12718(piVar17,dVar11 + -10.0 + -20.0);
  uVar10 = unnamed_function_12718(piVar17,dVar11 + -20.0);
  uStack_6 = CONCAT11(6,(undefined1)uStack_6);
  uVar3 = uStack_10 >> 0x30;
  uStack_10._0_6_ = CONCAT24(uRam0014470c,uRam00144708);
  uStack_10 = CONCAT26((short)uVar3,(undefined6)uStack_10) & 0xff00ffffffffffff;
  uStack_100 = 0;
  uStack_108 = 0x4024000000000000;
  uStack_110 = CONCAT71(uStack_110._1_7_,2);
  piStack_f8 = (int *)0x0;
  piStack_f4 = (int *)0x0;
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_d8 = 0;
  dVar28 = (double)uVar9 * 13.71 + 20.0;
  dStack_e0 = 363.0 - dVar28;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
  _auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = dVar11;
  auStack_c0[0] = 2;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  uStack_6c = 4;
  puStack_70 = &uStack_110;
  uStack_1b8 = CONCAT44(4,puStack_70);
  dStack_90 = dVar28;
  unnamed_function_5755(&pppuStack_68,&uStack_1b8);
  uVar5 = uStack_48;
  uStack_3c = 1;
  uStack_188 = CONCAT44(uStack_188._4_4_,0x13393e);
  auStack_180._4_4_ = uStack_64;
  auStack_180._0_4_ = pppuStack_68;
  auStack_180._8_4_ = uStack_60;
  piStack_174 = (int *)uStack_5c;
  piStack_170 = auStack_58._0_4_;
  piStack_16c = auStack_58._4_4_;
  uStack_168 = auStack_58._8_4_;
  piStack_164 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_160 = (undefined4)uVar5;
  piStack_15c = (int *)((ulonglong)uVar5 >> 0x20);
  puStack_40 = &uStack_188;
  uStack_1c0 = CONCAT44(1,puStack_40);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_1c0);
  iVar25 = param1 + 0x48;
  unnamed_function_12909(iVar25,&uStack_10,&uStack_38);
  piVar26 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar12 = piStack_164[1], piStack_164[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar12 = piStack_16c[1], piStack_16c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar12 = 0xa0;
  do {
    piVar26 = *(int **)((int)&iStack_114 + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    piVar26 = *(int **)((int)&iStack_11c + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    piVar26 = *(int **)((int)&iStack_124 + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = CONCAT11(9,(undefined1)uStack_6);
  uStack_10 = uRam001313b1;
  uStack_8 = (ushort)bRam001313b9;
  uStack_100 = 0;
  uStack_108 = 0xc010000000000000;
  uStack_110 = CONCAT71(uStack_110._1_7_,2);
  piStack_f8 = (int *)0x0;
  piStack_f4 = (int *)0x0;
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_d8 = 0;
  dStack_e0 = -0.0;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
  _auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = dVar11 + 4.0 + 4.0;
  auStack_c0[0] = 2;
  auStack_a8 = ZEXT816(0);
  dStack_90 = dVar28 + 2.0;
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  iStack_11c = 4;
  puStack_120 = &uStack_110;
  uStack_1c8 = CONCAT44(4,puStack_120);
  unnamed_function_5755(&pppuStack_68,&uStack_1c8);
  uVar5 = uStack_48;
  iStack_114 = 1;
  uStack_188 = CONCAT44(uStack_188._4_4_,0x13393e);
  auStack_180._4_4_ = uStack_64;
  auStack_180._0_4_ = pppuStack_68;
  auStack_180._8_4_ = uStack_60;
  piStack_174 = (int *)uStack_5c;
  piStack_170 = auStack_58._0_4_;
  piStack_16c = auStack_58._4_4_;
  uStack_168 = auStack_58._8_4_;
  piStack_164 = auStack_58._12_4_;
  uStack_48 = 0;
  uStack_160 = (undefined4)uVar5;
  piStack_15c = (int *)((ulonglong)uVar5 >> 0x20);
  puStack_118 = &uStack_188;
  uStack_1d0 = CONCAT44(1,puStack_118);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_1d0);
  unnamed_function_12909(iVar25,&uStack_10,&uStack_38);
  piVar26 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar12 = piStack_24[1], piStack_24[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar12 = piStack_15c[1], piStack_15c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar12 = piStack_164[1], piStack_164[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar12 = piStack_16c[1], piStack_16c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  piVar26 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar12 = piVar26[2];
    if ((iVar12 == 0) || (piVar26[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar12 = *(int *)(uVar4 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar4 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar12 = 0xa0;
  do {
    piVar26 = *(int **)((int)&iStack_114 + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    piVar26 = *(int **)((int)&iStack_11c + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    piVar26 = *(int **)((int)&iStack_124 + iVar12);
    if ((piVar26 != (int *)0x0) && (iVar20 = piVar26[1], piVar26[1] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
      iVar20 = piVar26[2];
      if ((iVar20 == 0) || (piVar26[2] = iVar20 + -1, iVar20 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
      }
    }
    iVar12 = iVar12 + -0x28;
  } while (iVar12 != 0);
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_6 = 0xa00;
  uStack_10 = uRam00130849;
  uStack_8 = uRam00130851;
  uStack_188 = CONCAT44(uStack_188._4_4_,0x130738);
  if (*(char *)((int)param2 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_110,param2[7],param2[8]);
  }
  else {
    uStack_108 = CONCAT44(uStack_108._4_4_,param2[9]);
    uStack_110 = *(undefined8 *)piVar17;
  }
  stack0xfffffe88 = 0;
  auStack_180._1_7_ = SUB87(auStack_180._0_8_,1);
  auStack_180[0] = 3;
  piStack_16c = (int *)export::_Znwm(0x18);
  *piStack_16c = 0x174328;
  piStack_16c[1] = 0;
  piStack_16c[2] = 0;
  *(undefined8 *)(piStack_16c + 3) = uStack_110;
  piStack_16c[5] = (int)uStack_108;
  uStack_168 = 0;
  piStack_164 = (int *)0x0;
  uStack_160 = 0;
  piStack_15c = (int *)0x0;
  piStack_170 = piStack_16c + 3;
  uStack_100 = 0;
  uStack_108 = 0x4024000000000000;
  uStack_110 = CONCAT71(uStack_110._1_7_,2);
  piStack_f8 = (int *)0x0;
  piStack_f4 = (int *)0x0;
  uStack_f0 = 0;
  piStack_ec = (int *)0x0;
  uStack_d8 = 0;
  uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
  _auStack_d0 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = dVar11 + -20.0;
  auStack_c0[0] = 2;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 2;
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  dStack_e0 = FLOOR(((dVar28 + -20.0) - (double)uVar10 * 14.0) * 0.5 + 0.5) + 10.0;
  uStack_18c = 4;
  puStack_190 = &uStack_110;
  uStack_1d8 = CONCAT44(4,puStack_190);
  dStack_90 = (double)uVar10 * 14.0;
  unnamed_function_5755(&pppuStack_68,&uStack_1d8);
  uStack_130 = uStack_48;
  iStack_124 = 2;
  uStack_158 = 0x13393e;
  auStack_150._4_4_ = uStack_64;
  auStack_150._0_4_ = pppuStack_68;
  auStack_150._8_4_ = uStack_60;
  auStack_150._12_4_ = uStack_5c;
  _auStack_140 = _auStack_58;
  uStack_48 = 0;
  puStack_128 = &uStack_188;
  uStack_1e0 = CONCAT44(2,puStack_128);
  _auStack_58 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_1e0);
  unnamed_function_12909(iVar25,&uStack_10,&uStack_38);
  if ((piStack_14 != (int *)0x0) &&
     (iVar25 = piStack_14[1], piStack_14[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar25 = piStack_14[2];
    if ((iVar25 == 0) || (piStack_14[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar25 = piStack_1c[1], piStack_1c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar25 = piStack_1c[2];
    if ((iVar25 == 0) || (piStack_1c[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) &&
     (iVar25 = piStack_24[1], piStack_24[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar25 = piStack_24[2];
    if ((iVar25 == 0) || (piStack_24[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar17 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_134;
  if ((piStack_134 != (int *)0x0) &&
     (iVar25 = piStack_134[1], piStack_134[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar4 = auStack_140._4_4_;
  if (((int *)auStack_140._4_4_ != (int *)0x0) &&
     (iVar25 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar25 + -1,
     iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
    iVar25 = *(int *)(uVar4 + 8);
    if ((iVar25 == 0) || (*(int *)(uVar4 + 8) = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar17 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar25 = piStack_15c[1], piStack_15c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_164;
  if ((piStack_164 != (int *)0x0) &&
     (iVar25 = piStack_164[1], piStack_164[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar25 = piStack_16c[1], piStack_16c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar25 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar25 = piStack_4c[1], piStack_4c[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar25 = piVar17[2];
    if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar4 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar25 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar25 + -1,
     iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar25 = *(int *)(uVar4 + 8);
    if ((iVar25 == 0) || (*(int *)(uVar4 + 8) = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar25 = 0xa0;
  do {
    piVar17 = *(int **)((int)&iStack_114 + iVar25);
    if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar12 = piVar17[2];
      if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&iStack_11c + iVar25);
    if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar12 = piVar17[2];
      if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&iStack_124 + iVar25);
    if ((piVar17 != (int *)0x0) && (iVar12 = piVar17[1], piVar17[1] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar12 = piVar17[2];
      if ((iVar12 == 0) || (piVar17[2] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    iVar25 = iVar25 + -0x28;
  } while (iVar25 != 0);
  if (uStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_12713(param1);
  return;
}



/* F12712   WASM index 12712  Address 0x80ea93c4 */

void unnamed_function_12712(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  int *piStack_8;
  
  pauVar7 = (undefined1 (*) [16])(*param1 + param1[1] * 0x38);
  ppauStack_10 = &pauStack_14;
  pauStack_14 = pauVar7;
  pauStack_c = param2;
  piStack_8 = param1;
  if (param1[1] == param1[2]) {
    iVar4 = param1[1];
    uVar5 = iVar4 + 1;
    if (0x4924924 < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = param1[2] << 1;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    uVar5 = 0x4924924;
    if ((uint)param1[2] < 0x2492492) {
      uVar5 = uVar8;
    }
    if (0x4924924 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar5 * 0x38);
    pauVar7 = (undefined1 (*) [16])(iVar3 + iVar4 * 0x38);
    *pauVar7 = *param2;
    if ((char)param2[1][0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7 + 1,*(undefined4 *)param2[1],*(undefined4 *)(param2[1] + 4));
    }
    else {
      *(undefined4 *)(pauVar7[1] + 8) = *(undefined4 *)(param2[1] + 8);
      *(undefined8 *)pauVar7[1] = *(undefined8 *)param2[1];
    }
    if ((char)param2[2][7] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7[1] + 0xc,*(undefined4 *)(param2[1] + 0xc),*(undefined4 *)param2[2]);
    }
    else {
      *(undefined4 *)(pauVar7[2] + 4) = *(undefined4 *)(param2[2] + 4);
      *(undefined8 *)(pauVar7[1] + 0xc) = *(undefined8 *)(param2[1] + 0xc);
    }
    if ((char)param2[3][3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7[2] + 8,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
    }
    else {
      *(undefined4 *)pauVar7[3] = *(undefined4 *)param2[3];
      *(undefined8 *)(pauVar7[2] + 8) = *(undefined8 *)(param2[2] + 8);
    }
    param1_00 = (undefined1 (*) [16])*param1;
    iVar4 = param1[1];
    pauVar6 = (undefined1 (*) [16])((int)pauVar7 + iVar4 * -0x38);
    if (iVar4 != 0) {
      pauVar1 = pauVar6;
      pauVar2 = param1_00;
      do {
        *pauVar1 = *pauVar2;
        *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(pauVar2[1] + 8);
        *(undefined8 *)pauVar1[1] = *(undefined8 *)pauVar2[1];
        *(undefined4 *)(pauVar2[1] + 8) = 0;
        *(undefined8 *)pauVar2[1] = 0;
        *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(pauVar2[2] + 4);
        *(undefined8 *)(pauVar1[1] + 0xc) = *(undefined8 *)(pauVar2[1] + 0xc);
        *(undefined4 *)(pauVar2[2] + 4) = 0;
        *(undefined8 *)(pauVar2[1] + 0xc) = 0;
        *(undefined4 *)pauVar1[3] = *(undefined4 *)pauVar2[3];
        *(undefined8 *)(pauVar1[2] + 8) = *(undefined8 *)(pauVar2[2] + 8);
        *(undefined4 *)pauVar2[3] = 0;
        *(undefined8 *)(pauVar2[2] + 8) = 0;
        pauVar1 = (undefined1 (*) [16])(pauVar1[3] + 8);
        pauVar2 = (undefined1 (*) [16])(pauVar2[3] + 8);
      } while (pauVar2 != (undefined1 (*) [16])((int)param1_00 + iVar4 * 0x38));
      iVar3 = 0;
      do {
        if ((char)param1_00[3][iVar3 + 3] < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1_00[2] + iVar3 + 8));
        }
        if ((char)param1_00[2][iVar3 + 7] < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1_00[1] + iVar3 + 0xc));
        }
        if ((char)param1_00[1][iVar3 + 0xb] < '\0') {
          unnamed_function_14769(*(undefined4 *)(param1_00[1] + iVar3));
        }
        iVar3 = iVar3 + 0x38;
      } while (iVar4 * 0x38 != iVar3);
      param1_00 = (undefined1 (*) [16])*param1;
    }
    *param1 = (int)pauVar6;
    param1[2] = uVar5;
    param1[1] = (iVar4 * 0x38 + 0x38) / 0x38;
    if (param1_00 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(param1_00);
    }
    *ppauStack_10 = (undefined1 (*) [16])(pauVar7[3] + 8);
  }
  else {
    *pauVar7 = *param2;
    if ((char)param2[1][0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7 + 1,*(undefined4 *)param2[1],*(undefined4 *)(param2[1] + 4));
    }
    else {
      *(undefined4 *)(pauVar7[1] + 8) = *(undefined4 *)(param2[1] + 8);
      *(undefined8 *)pauVar7[1] = *(undefined8 *)param2[1];
    }
    if ((char)param2[2][7] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7[1] + 0xc,*(undefined4 *)(param2[1] + 0xc),*(undefined4 *)param2[2]);
    }
    else {
      *(undefined4 *)(pauVar7[2] + 4) = *(undefined4 *)(param2[2] + 4);
      *(undefined8 *)(pauVar7[1] + 0xc) = *(undefined8 *)(param2[1] + 0xc);
    }
    if ((char)param2[3][3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7[2] + 8,*(undefined4 *)(param2[2] + 8),*(undefined4 *)(param2[2] + 0xc));
    }
    else {
      *(undefined4 *)pauVar7[3] = *(undefined4 *)param2[3];
      *(undefined8 *)(pauVar7[2] + 8) = *(undefined8 *)(param2[2] + 8);
    }
    pauStack_14 = (undefined1 (*) [16])(pauStack_14[3] + 8);
  }
  param1[1] = ((int)pauStack_14 - *param1) / 0x38;
  return;
}



/* F12713   WASM index 12713  Address 0x80ea97e5 */

void unnamed_function_12713(int param1)

{
  byte bVar1;
  double dVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  double dVar11;
  double param4;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  double dStack_60;
  undefined8 uStack_58;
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
  undefined1 uStack_7;
  char cStack_1;
  
  if (*(int *)(param1 + 100) != 0) {
    bVar1 = *(byte *)(param1 + 0x6d) & *(byte *)(param1 + 0x6c);
    bVar8 = bVar1 & 1;
    if ((*(char *)(param1 + 0x70) != '\x01') || (*(byte *)(param1 + 0x6f) != bVar8)) {
      *(byte *)(param1 + 0x6f) = bVar8;
      *(undefined1 *)(param1 + 0x70) = 1;
      uStack_3c = 1;
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001385be;
      uStack_8 = uRam001385c2;
      puStack_40 = auStack_70;
      uStack_80 = CONCAT44(1,puStack_40);
      uStack_58 = 0;
      dStack_60 = (double)bVar8;
      uStack_68 = 1;
      auStack_70[0] = 0x14467c;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5756(auStack_38,&uStack_80);
      unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar4 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_50._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    if (((bVar1 & 1) != 0) &&
       ((dVar11 = dRam001de1b8 + -818.0, *(char *)(param1 + 0x71) != '\x01' ||
        (dVar11 != *(double *)(param1 + 0x78))))) {
      *(double *)(param1 + 0x78) = dVar11;
      *(undefined1 *)(param1 + 0x71) = 1;
      uStack_74 = 1;
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001385be;
      uStack_8 = uRam001385c2;
      puStack_78 = auStack_70;
      uStack_88 = CONCAT44(1,puStack_78);
      uStack_58 = 0;
      uStack_68 = 2;
      auStack_70[0] = 0x12f06b;
      _auStack_50 = ZEXT816(0);
      dStack_60 = dVar11;
      unnamed_function_5756(auStack_38,&uStack_88);
      unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
      if ((piStack_14 != (int *)0x0) &&
         (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piStack_14[2];
        if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piStack_1c[2];
        if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piStack_24[2];
        if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_24);
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar10 = piStack_44[1], piStack_44[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_44);
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar4 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_50._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = *(int *)(uVar4 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar3 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))
                  (CONCAT44(in_register_20000004,uStack_58._4_4_));
        iVar10 = piVar3[2];
        if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
    dVar2 = dRam001de1b8;
    dVar11 = dRam001de1b0;
    uVar9 = *(uint *)(param1 + 0xe4);
    if (uVar9 != 0) {
      if (*(char *)(param1 + 0x6e) == '\x01') {
        iVar6 = unnamed_function_5280(dRam001de1b0 * 0.5);
        iVar7 = unnamed_function_5280(dVar2 * 0.5);
        iVar10 = 0;
        do {
          unnamed_function_12719
                    (param1,*(int *)(param1 + 0xe0) + iVar10,
                     (double)uVar9 * -45.0 + (double)iVar6 + -510.0 + 943.0,
                     (double)iVar7 + -319.0 + 7.0,35.0);
          iVar10 = iVar10 + 0x18;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      else {
        param4 = dRam001de1b8 + -190.0;
        if (uVar9 < 6) {
          iVar10 = 0;
          do {
            unnamed_function_12719
                      (param1,*(int *)(param1 + 0xe0) + iVar10,(double)uVar9 * -45.0 + dVar11,param4
                       ,38.0);
            iVar10 = iVar10 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        else {
          unnamed_function_12719
                    (param1,*(undefined4 *)(param1 + 0xe0),dRam001de1b0 + -225.0,param4,38.0);
          unnamed_function_12719(param1,*(int *)(param1 + 0xe0) + 0x18,dVar11 + -180.0,param4,38.0);
          unnamed_function_12719(param1,*(int *)(param1 + 0xe0) + 0x30,dVar11 + -135.0,param4,38.0);
          unnamed_function_12719(param1,*(int *)(param1 + 0xe0) + 0x48,dVar11 + -90.0,param4,38.0);
          unnamed_function_12719(param1,*(int *)(param1 + 0xe0) + 0x60,dVar11 + -45.0,param4,38.0);
          uVar9 = uVar9 - 5;
          iVar10 = 0x78;
          do {
            unnamed_function_12719
                      (param1,*(int *)(param1 + 0xe0) + iVar10,(double)uVar9 * -45.0 + dVar11,
                       dVar2 + -235.0,38.0);
            iVar10 = iVar10 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
  }
  return;
}



/* F12714   WASM index 12714  Address 0x80eaa012 */

void unnamed_function_12714(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_12715();
  piVar1 = *(int **)(param1 + 0x68);
  *(undefined8 *)(param1 + 100) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  return;
}



/* F12715   WASM index 12715  Address 0x80eaa08f */

void unnamed_function_12715(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x11;
  uStack_8 = 0x145941;
  uStack_18 = 0;
  auStack_28 = ZEXT816(0);
  auStack_30[0] = 5;
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  uStack_38 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_38,auStack_30);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F12716   WASM index 12716  Address 0x80eaa231 */

uint unnamed_function_12716(int param1)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  undefined1 (*pauVar3) [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar2 = (uint)*(byte *)(param1 + 0x6d);
  *(undefined1 *)(param1 + 0x6d) = 0;
  if (*(int *)(param1 + 0x9c) == 0) {
    unnamed_function_12715();
  }
  else {
    param1_00 = (int *)(param1 + 0x98);
    pauVar3 = (undefined1 (*) [16])*param1_00;
    auStack_38 = *pauVar3;
    if ((char)pauVar3[1][0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)pauVar3[1],*(undefined4 *)(pauVar3[1] + 4));
    }
    else {
      iStack_20 = *(int *)(pauVar3[1] + 8);
      uStack_28 = *(undefined8 *)pauVar3[1];
    }
    if ((char)pauVar3[2][7] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_1c,*(undefined4 *)(pauVar3[1] + 0xc),*(undefined4 *)pauVar3[2]);
    }
    else {
      iStack_14 = *(int *)(pauVar3[2] + 4);
      uStack_1c = *(undefined8 *)(pauVar3[1] + 0xc);
    }
    if ((char)pauVar3[3][3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)(pauVar3[2] + 8),*(undefined4 *)(pauVar3[2] + 0xc));
    }
    else {
      iStack_8 = *(int *)pauVar3[3];
      uStack_10 = *(undefined8 *)(pauVar3[2] + 8);
    }
    unnamed_function_12708(param1_00,*param1_00);
    if ((((((iRam001f541c == 0) || (*(char *)(iRam001f541c + 2) == '\0')) &&
          (iVar1 = unnamed_function_12710(0x138f7a,7), iVar1 == 0)) &&
         ((iVar1 = unnamed_function_12710(0x12e60d,3), iVar1 == 0 &&
          (iVar1 = unnamed_function_12710(0x135447,5), iVar1 == 0)))) &&
        (iVar1 = unnamed_function_12710(0x13ca73,0), iVar1 == 0)) ||
       (((0xf < (uint)auStack_38._0_4_ || ((1 << (auStack_38._0_4_ & 0x1f) & 0x8804U) == 0)) &&
        (1 < auStack_38._0_4_ - 0x3e)))) {
      unnamed_function_12711
                (param1,auStack_38,*(double *)(param1 + 0x80) + (double)auStack_38._8_8_);
      uVar2 = 1;
    }
    else {
      unnamed_function_12712(param1_00,auStack_38);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iStack_14 < 0) {
      unnamed_function_14769((undefined4)uStack_1c);
    }
    if (iStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  unnamed_function_12713(param1);
  return uVar2 & 1;
}



/* F12717   WASM index 12717  Address 0x80eaa437 */

double unnamed_function_12717(undefined4 param1)

{
  double dVar1;
  undefined4 auStack_30 [2];
  char cStack_25;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if (cRam001f4760 == '\0') {
    unnamed_function_5760(auStack_30,10.0);
    unnamed_function_549(auStack_24,auStack_30,0x16d66f);
    unnamed_function_549(auStack_18,auStack_24,0x167073);
    unnamed_function_549(auStack_c,auStack_18,0x16e552);
    unnamed_function_549(0x1f4754,auStack_c,uRam001c33ac);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(auStack_24[0]);
    }
    if (cStack_25 < '\0') {
      unnamed_function_14769(auStack_30[0]);
    }
    unnamed_function_14685(0x33aa);
    cRam001f4760 = '\x01';
  }
  dVar1 = unnamed_function_11210(0x1f4754,param1);
  return dVar1;
}



/* F12718   WASM index 12718  Address 0x80eaa52d */

/* WARNING: Type propagation algorithm not settling */

int unnamed_function_12718(undefined4 param1,double param2)

{
  undefined4 *******pppppppuVar1;
  double dVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *******pppppppuStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 *******pppppppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 *puStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  
  iVar6 = 0;
  unnamed_function_12721(&iStack_c,param1,10);
  if (iStack_8 != 0) {
    iVar11 = iStack_c + iStack_8 * 0xc;
    iVar7 = iStack_c;
    do {
      unnamed_function_12721(&puStack_18,iVar7,0x20);
      uStack_20 = 0;
      uStack_28 = 0;
      if (iStack_14 != 0) {
        puVar3 = (undefined8 *)((int)puStack_18 + iStack_14 * 0xc);
        puVar10 = puStack_18;
        do {
          iVar8 = (int)uStack_20._3_1_;
          iVar12 = uStack_28._4_4_;
          if (-1 < iVar8) {
            iVar12 = iVar8;
          }
          if (iVar12 == 0) {
            if (*(char *)((int)puVar10 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_38,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
            }
            else {
              uStack_30 = *(uint *)(puVar10 + 1);
              uStack_38 = *puVar10;
            }
          }
          else {
            uVar4 = iVar12 + 1;
            if (0x7fffffee < uVar4) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            puVar9 = (undefined8 *)uStack_28;
            if (uVar4 < 0xb) {
              uStack_3c = CONCAT13((char)uVar4,(undefined3)uStack_3c);
              pppppppuVar1 = &pppppppuStack_44;
            }
            else {
              pppppppuVar1 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
              uStack_3c = (uVar4 & 0x7ffffff0) + 0x80000010;
              pppppppuStack_44 = pppppppuVar1;
              uStack_40 = uVar4;
            }
            if (iVar12 != 0) {
              if (-1 < iVar8) {
                puVar9 = &uStack_28;
              }
              memory_copy(0,0,iVar12,puVar9,pppppppuVar1);
            }
            *(undefined2 *)(iVar12 + (int)pppppppuVar1) = 0x20;
            uVar4 = (uint)*(char *)((int)puVar10 + 0xb);
            puVar9 = *(undefined8 **)puVar10;
            if (-1 < (int)uVar4) {
              puVar9 = puVar10;
            }
            uVar5 = *(uint *)((int)puVar10 + 4);
            if (-1 < (int)uVar4) {
              uVar5 = uVar4;
            }
            iVar12 = (uStack_3c & 0x7fffffff) - 1;
            uVar13 = (uint)uStack_3c._3_1_;
            uVar4 = uStack_40;
            if (-1 < (int)uVar13) {
              iVar12 = 10;
              uVar4 = uVar13;
            }
            if (iVar12 - uVar4 < uVar5) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&pppppppuStack_44,iVar12,(uVar5 + uVar4) - iVar12,uVar4,uVar4,0,uVar5,
                         puVar9);
            }
            else if (uVar5 != 0) {
              pppppppuVar1 = pppppppuStack_44;
              if (-1 < (int)uVar13) {
                pppppppuVar1 = &pppppppuStack_44;
              }
              if (uVar5 != 0) {
                memory_copy(0,0,uVar5,puVar9,uVar4 + (int)pppppppuVar1);
              }
              uVar5 = uVar5 + uVar4;
              uVar4 = uVar5;
              if (-1 < (int)uStack_3c) {
                uStack_3c = CONCAT13((char)uVar5,(undefined3)uStack_3c) & 0x7fffffff;
                uVar4 = uStack_40;
              }
              uStack_40 = uVar4;
              *(undefined1 *)(uVar5 + (int)pppppppuVar1) = 0;
            }
            uStack_30 = uStack_3c;
            uStack_38 = CONCAT44(uStack_40,pppppppuStack_44);
          }
          iVar12 = uStack_28._4_4_;
          if (-1 < uStack_20._3_1_) {
            iVar12 = (int)uStack_20._3_1_;
          }
          if (iVar12 == 0) {
code_r0x80eaa782:
            iVar12 = (int)uStack_30._3_1_;
            if (uStack_20._3_1_ < '\0') {
              iVar8 = uStack_38._4_4_;
              puVar9 = (undefined8 *)uStack_38;
              if (-1 < iVar12) {
                iVar8 = iVar12;
                puVar9 = &uStack_38;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (&uStack_28,puVar9,iVar8);
            }
            else if (iVar12 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (&uStack_28,(undefined8 *)uStack_38,uStack_38._4_4_);
            }
            else {
              uStack_20 = uStack_30;
              uStack_28 = uStack_38;
            }
          }
          else {
            dVar2 = unnamed_function_12717(&uStack_38);
            if (dVar2 <= param2) goto code_r0x80eaa782;
            iVar6 = iVar6 + 1;
            if (&uStack_28 != puVar10) {
              iVar12 = (int)*(char *)((int)puVar10 + 0xb);
              if ((int)uStack_20 < 0) {
                puVar9 = *(undefined8 **)puVar10;
                if (-1 < iVar12) {
                  puVar9 = puVar10;
                }
                iVar8 = *(int *)((int)puVar10 + 4);
                if (-1 < iVar12) {
                  iVar8 = iVar12;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&uStack_28,puVar9,iVar8);
              }
              else if (iVar12 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_28,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
              }
              else {
                uStack_20 = *(uint *)(puVar10 + 1);
                uStack_28 = *puVar10;
              }
            }
          }
          unnamed_function_12722(&pppppppuStack_44,&uStack_28);
          dVar2 = unnamed_function_12717(&uStack_28);
          pppppppuVar1 = pppppppuStack_44;
          while ((pppppppuStack_44 = pppppppuVar1, param2 < dVar2 &&
                 (uVar4 = uStack_40, 1 < uStack_40))) {
            do {
              uVar4 = uVar4 - 1;
              uVar5 = 1;
              if (uVar4 < 2) break;
              unnamed_function_12723(&pppppppuStack_50,&pppppppuStack_44,0,uVar4);
              dVar2 = unnamed_function_12717(&pppppppuStack_50);
              if ((int)uStack_48 < 0) {
                unnamed_function_14769(pppppppuStack_50);
              }
              uVar5 = uVar4;
            } while (param2 < dVar2);
            unnamed_function_12723(&pppppppuStack_50,&pppppppuStack_44,uVar5,uStack_40);
            if ((int)uStack_20 < 0) {
              unnamed_function_14769((undefined8 *)uStack_28);
            }
            uStack_20 = uStack_48;
            uStack_28 = CONCAT44(uStack_4c,pppppppuStack_50);
            unnamed_function_12722(&pppppppuStack_50,&uStack_28);
            pppppppuVar1 = pppppppuStack_44;
            if (pppppppuStack_44 != (undefined4 *******)0x0) {
              if (uStack_40 != 0) {
                iVar12 = uStack_40 * 0xc;
                do {
                  if (*(char *)((int)pppppppuVar1 + iVar12 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)((int)pppppppuVar1 + iVar12 + -0xc));
                  }
                  iVar12 = iVar12 + -0xc;
                } while (iVar12 != 0);
              }
              uStack_40 = ((int)pppppppuVar1 - (int)pppppppuStack_44) / 0xc;
              unnamed_function_14769(pppppppuStack_44);
            }
            iVar6 = iVar6 + 1;
            pppppppuStack_44 = pppppppuStack_50;
            uStack_40 = uStack_4c;
            uStack_3c = uStack_48;
            dVar2 = unnamed_function_12717(&uStack_28);
            pppppppuVar1 = pppppppuStack_44;
          }
          if (pppppppuVar1 != (undefined4 *******)0x0) {
            if (uStack_40 != 0) {
              iVar12 = uStack_40 * 0xc;
              do {
                if (*(char *)((int)pppppppuVar1 + iVar12 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)((int)pppppppuVar1 + iVar12 + -0xc));
                }
                iVar12 = iVar12 + -0xc;
              } while (iVar12 != 0);
            }
            uStack_40 = ((int)pppppppuVar1 - (int)pppppppuStack_44) / 0xc;
            unnamed_function_14769(pppppppuStack_44);
          }
          if ((int)uStack_30 < 0) {
            unnamed_function_14769((undefined8 *)uStack_38);
          }
          puVar10 = (undefined8 *)((int)puVar10 + 0xc);
        } while (puVar3 != puVar10);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((undefined8 *)uStack_28);
        }
      }
      puVar10 = puStack_18;
      if (puStack_18 != (undefined8 *)0x0) {
        if (iStack_14 != 0) {
          iVar12 = iStack_14 * 0xc;
          do {
            if (*(char *)((int)puVar10 + iVar12 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar10 + iVar12 + -0xc));
            }
            iVar12 = iVar12 + -0xc;
          } while (iVar12 != 0);
        }
        iStack_14 = ((int)puVar10 - (int)puStack_18) / 0xc;
        unnamed_function_14769(puStack_18);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar7 != iVar11);
  }
  iVar7 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar11 = iStack_8 * 0xc;
      do {
        iVar12 = iVar11 + iVar7;
        if (*(char *)(iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar12 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
    }
    iStack_8 = (iVar7 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  return iVar6;
}



/* F12719   WASM index 12719  Address 0x80eaab86 */

void unnamed_function_12719(int param1,int param2,double param3,double param4,double param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  int *piVar11;
  int *param1_00;
  int param3_00;
  int iVar12;
  int iVar13;
  int iStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  double dStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 ***pppuStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 ***pppuStack_54;
  uint uStack_50;
  char cStack_49;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  char cStack_3d;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  char cStack_31;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  unnamed_function_5760(&uStack_30,FLOOR(param3 + 0.5));
  iVar7 = (uStack_28 & 0x7fffffff) - 1;
  bVar1 = -1 < uStack_28._3_1_;
  if (bVar1) {
    iVar7 = 10;
  }
  iVar9 = uStack_30._4_4_;
  if (bVar1) {
    iVar9 = (int)uStack_28._3_1_;
  }
  if (iVar7 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar7,1,iVar7,iVar7,0,1,0x16b4b0);
  }
  else {
    puVar8 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar8 = &uStack_30;
    }
    *(undefined1 *)((int)puVar8 + iVar9) = 0x2c;
    iVar9 = iVar9 + 1;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar9,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar8) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  unnamed_function_5760(&pppuStack_3c,FLOOR(param4 + 0.5));
  ppppuVar10 = (undefined4 ****)pppuStack_3c;
  if (-1 < cStack_31) {
    uStack_38 = (int)cStack_31;
    ppppuVar10 = &pppuStack_3c;
  }
  iVar7 = (uStack_18 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_18._3_1_;
  if (-1 < iVar9) {
    iVar7 = 10;
  }
  iVar12 = uStack_20._4_4_;
  if (-1 < iVar9) {
    iVar12 = iVar9;
  }
  if ((uint)(iVar7 - iVar12) < uStack_38) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar7,(iVar12 + uStack_38) - iVar7,iVar12,iVar12,0,uStack_38,ppppuVar10);
  }
  else if (uStack_38 != 0) {
    puVar8 = (undefined8 *)uStack_20;
    if (-1 < iVar9) {
      puVar8 = &uStack_20;
    }
    if (uStack_38 != 0) {
      memory_copy(0,0,uStack_38,ppppuVar10,(int)puVar8 + iVar12);
    }
    iVar12 = iVar12 + uStack_38;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar12,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar12,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar8) = 0;
  }
  uVar3 = uStack_18;
  uStack_d8 = uStack_18;
  pppuStack_e0 = (undefined4 ***)uStack_20;
  iStack_dc = (int)((ulonglong)uStack_20 >> 0x20);
  uStack_20 = 0;
  uStack_18 = 0;
  iVar7 = (uVar3 & 0x7fffffff) - 1;
  uStack_d8._3_1_ = (char)(uVar3 >> 0x18);
  iVar12 = (int)uStack_d8._3_1_;
  iVar9 = iStack_dc;
  if (-1 < iVar12) {
    iVar7 = 10;
    iVar9 = iVar12;
  }
  uStack_d8 = uVar3;
  if (iVar7 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_e0,iVar7,1,iVar7,iVar7,0,1,0x16b4b0);
  }
  else {
    ppppuVar10 = (undefined4 ****)pppuStack_e0;
    if (-1 < iVar12) {
      ppppuVar10 = &pppuStack_e0;
    }
    *(undefined1 *)((int)ppppuVar10 + iVar9) = 0x2c;
    iVar9 = iVar9 + 1;
    iVar7 = iVar9;
    if (-1 < (int)uStack_d8) {
      uStack_d8 = CONCAT13((char)iVar9,(undefined3)uStack_d8) & 0x7fffffff;
      iVar7 = iStack_dc;
    }
    iStack_dc = iVar7;
    *(undefined1 *)(iVar9 + (int)ppppuVar10) = 0;
  }
  uStack_78 = uStack_d8;
  uStack_80 = CONCAT44(iStack_dc,pppuStack_e0);
  pppuStack_e0 = (undefined4 ***)0x0;
  iStack_dc = 0;
  uStack_d8 = 0;
  unnamed_function_5760(&pppuStack_48,param5);
  ppppuVar10 = (undefined4 ****)pppuStack_48;
  if (-1 < cStack_3d) {
    uStack_44 = (int)cStack_3d;
    ppppuVar10 = &pppuStack_48;
  }
  iVar7 = (uStack_78 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_78._3_1_;
  if (-1 < iVar9) {
    iVar7 = 10;
  }
  iVar12 = uStack_80._4_4_;
  if (-1 < iVar9) {
    iVar12 = iVar9;
  }
  if ((uint)(iVar7 - iVar12) < uStack_44) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_80,iVar7,(iVar12 + uStack_44) - iVar7,iVar12,iVar12,0,uStack_44,ppppuVar10);
  }
  else if (uStack_44 != 0) {
    puVar8 = (undefined8 *)uStack_80;
    if (-1 < iVar9) {
      puVar8 = &uStack_80;
    }
    if (uStack_44 != 0) {
      memory_copy(0,0,uStack_44,ppppuVar10,(int)puVar8 + iVar12);
    }
    iVar12 = iVar12 + uStack_44;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar12,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar12,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar8) = 0;
  }
  uVar3 = uStack_78;
  uVar5 = uStack_80;
  auStack_b0._0_4_ = uStack_78;
  auVar2 = auStack_b0;
  uStack_b8 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  iVar7 = (uVar3 & 0x7fffffff) - 1;
  auStack_b0[3] = (char)(uVar3 >> 0x18);
  bVar1 = -1 < auStack_b0[3];
  if (bVar1) {
    iVar7 = 10;
  }
  uStack_b8._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  iVar9 = uStack_b8._4_4_;
  if (bVar1) {
    iVar9 = (int)auStack_b0[3];
  }
  uStack_b8 = uVar5;
  auStack_b0 = auVar2;
  if (iVar7 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b8,iVar7,1,iVar7,iVar7,0,1,0x16b4b0);
  }
  else {
    uStack_b8._0_4_ = (undefined8 *)uVar5;
    puVar8 = (undefined8 *)uStack_b8;
    if (bVar1) {
      puVar8 = &uStack_b8;
    }
    *(undefined1 *)((int)puVar8 + iVar9) = 0x2c;
    iVar9 = iVar9 + 1;
    if (auStack_b0[3] < '\0') {
      uStack_b8 = CONCAT44(iVar9,(undefined8 *)uStack_b8);
    }
    else {
      auStack_b0._0_4_ = CONCAT13((char)iVar9,auStack_b0._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar8) = 0;
  }
  uStack_180 = (double)CONCAT44(uStack_180._4_4_,auStack_b0._0_4_);
  uStack_188 = uStack_b8;
  uStack_b8 = 0;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auStack_b0._4_12_;
  auStack_b0 = auVar2 << 0x20;
  unnamed_function_5760(&pppuStack_54,param5);
  ppppuVar10 = (undefined4 ****)pppuStack_54;
  if (-1 < cStack_49) {
    uStack_50 = (int)cStack_49;
    ppppuVar10 = &pppuStack_54;
  }
  iVar7 = ((uint)uStack_180 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_180._3_1_;
  if (-1 < iVar9) {
    iVar7 = 10;
  }
  iVar12 = uStack_188._4_4_;
  if (-1 < iVar9) {
    iVar12 = iVar9;
  }
  if ((uint)(iVar7 - iVar12) < uStack_50) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_188,iVar7,(iVar12 + uStack_50) - iVar7,iVar12,iVar12,0,uStack_50,ppppuVar10);
  }
  else if (uStack_50 != 0) {
    puVar8 = (undefined8 *)uStack_188;
    if (-1 < iVar9) {
      puVar8 = &uStack_188;
    }
    if (uStack_50 != 0) {
      memory_copy(0,0,uStack_50,ppppuVar10,(int)puVar8 + iVar12);
    }
    iVar12 = iVar12 + uStack_50;
    if (uStack_180._3_1_ < '\0') {
      uStack_188 = CONCAT44(iVar12,(undefined8 *)uStack_188);
    }
    else {
      uStack_180 = (double)(CONCAT44(uStack_180._4_4_,CONCAT13((char)iVar12,(undefined3)uStack_180))
                           & 0xffffffff7fffffff);
    }
    *(undefined1 *)(iVar12 + (int)puVar8) = 0;
  }
  uStack_8 = (uint)uStack_180;
  uStack_10 = uStack_188;
  uStack_188 = 0;
  uStack_180 = (double)((ulonglong)uStack_180 & 0xffffffff00000000);
  if (cStack_49 < '\0') {
    unnamed_function_14769(pppuStack_54);
    if (uStack_180._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_188);
    }
  }
  if (auStack_b0[3] < '\0') {
    unnamed_function_14769((undefined8 *)uStack_b8);
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(pppuStack_48);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  if ((int)uStack_d8 < 0) {
    unnamed_function_14769(pppuStack_e0);
  }
  if (cStack_31 < '\0') {
    unnamed_function_14769(pppuStack_3c);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  piVar11 = (int *)(param2 + 0xc);
  iVar9 = (int)*(char *)(param2 + 0x17);
  iVar7 = *(int *)(param2 + 0x10);
  if (-1 < iVar9) {
    iVar7 = iVar9;
  }
  iVar12 = uStack_10._4_4_;
  cVar6 = uStack_8._3_1_;
  iVar13 = (int)uStack_8._3_1_;
  param3_00 = uStack_10._4_4_;
  if (-1 < iVar13) {
    param3_00 = iVar13;
  }
  if (iVar7 == param3_00) {
    param1_00 = (int *)*piVar11;
    if (-1 < iVar9) {
      param1_00 = piVar11;
    }
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < iVar13) {
      puVar8 = &uStack_10;
    }
    iVar7 = unnamed_function_14743(param1_00,puVar8,iVar7);
    if (iVar7 == 0) goto code_r0x80eab891;
  }
  if (iVar9 < 0) {
    puVar8 = (undefined8 *)uStack_10;
    if (-1 < iVar13) {
      puVar8 = &uStack_10;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (piVar11,puVar8,param3_00);
  }
  else if (iVar13 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (piVar11,(undefined8 *)uStack_10,iVar12);
  }
  else {
    *(undefined4 *)(param2 + 0x14) = uStack_8;
    *(undefined8 *)piVar11 = uStack_10;
  }
  uStack_178 = 0;
  uStack_188 = CONCAT71(uStack_188._1_7_,2);
  auStack_170 = ZEXT816(0);
  uStack_150 = 0;
  uStack_160 = 2;
  auStack_148 = ZEXT816(0);
  uStack_128 = 0;
  uStack_138 = 2;
  auStack_120 = ZEXT816(0);
  uStack_110 = 2;
  auStack_100 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_e4 = 4;
  puStack_e8 = &uStack_188;
  uStack_190 = CONCAT44(4,puStack_e8);
  uStack_180 = FLOOR(param3 + 0.5);
  dStack_158 = FLOOR(param4 + 0.5);
  dStack_130 = param5;
  dStack_108 = param5;
  unnamed_function_5755(&pppuStack_e0,&uStack_190);
  uStack_90 = uStack_c0;
  uStack_84 = 1;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x13393e);
  auStack_b0._4_4_ = iStack_dc;
  auStack_b0._0_4_ = pppuStack_e0;
  auStack_b0._8_4_ = uStack_d8;
  auStack_b0._12_4_ = uStack_d4;
  _auStack_a0 = _auStack_d0;
  uStack_c0 = 0;
  puStack_88 = &uStack_b8;
  uStack_198 = CONCAT44(1,puStack_88);
  _auStack_d0 = ZEXT816(0);
  unnamed_function_5756(&uStack_80,&uStack_198);
  unnamed_function_12909(param1 + 0x48,param2,&uStack_80);
  if ((piStack_5c != (int *)0x0) && (iVar7 = piStack_5c[1], piStack_5c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar7 = piStack_5c[2];
    if ((iVar7 == 0) || (piStack_5c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piStack_64[2];
    if ((iVar7 == 0) || (piStack_64[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piStack_6c[2];
    if ((iVar7 == 0) || (piStack_6c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  piVar11 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar4 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar11 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar7 = piStack_c4[1], piStack_c4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar7 = piVar11[2];
    if ((iVar7 == 0) || (piVar11[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar4 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar11 = *(int **)((int)&uStack_190 + iVar7 + 4);
    if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&uStack_198 + iVar7 + 4);
    if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    piVar11 = *(int **)((int)&iStack_19c + iVar7);
    if ((piVar11 != (int *)0x0) && (iVar9 = piVar11[1], piVar11[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar9 = piVar11[2];
      if ((iVar9 == 0) || (piVar11[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  cVar6 = uStack_8._3_1_;
code_r0x80eab891:
  if (cVar6 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F12720   WASM index 12720  Address 0x80eab8b4 */

void unnamed_function_12720(undefined4 param1)

{
  if (iRam001f475c < 0) {
    unnamed_function_14769(uRam001f4754);
  }
  return;
}



/* F12721   WASM index 12721  Address 0x80eab8da */

void unnamed_function_12721(int *param1,undefined4 *param2,undefined4 param3)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar4 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  while( true ) {
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    uVar3 = param2[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    if (uVar3 < uVar4) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = uVar3 - uVar4;
    puVar6 = (undefined4 *)*param2;
    if (-1 < (int)uVar5) {
      puVar6 = param2;
    }
    iVar1 = unnamed_function_14742((int)puVar6 + uVar4,param3,uVar3);
    iVar7 = iVar1 - (int)puVar6;
    if (iVar1 == 0) {
      iVar7 = -1;
    }
    uVar5 = uVar3;
    if (iVar7 - uVar4 <= uVar3) {
      uVar5 = iVar7 - uVar4;
    }
    if (iVar7 != -1) {
      uVar3 = uVar5;
    }
    if (0x7fffffee < uVar3) break;
    if (uVar3 < 0xb) {
      uStack_18 = CONCAT13((char)uVar3,(undefined3)uStack_18);
      puVar2 = &uStack_20;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar3,puVar2);
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,(int)puVar6 + uVar4,puVar2);
    }
    *(undefined1 *)((int)puVar2 + uVar3) = 0;
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
    ppuStack_10 = &puStack_14;
    puStack_c = &uStack_20;
    piStack_8 = param1;
    if (param1[2] == param1[1]) {
      unnamed_function_378(&ppuStack_10);
      puVar2 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = uStack_18;
      *puStack_14 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      puVar2 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    param1[1] = ((int)puVar2 - *param1) / 0xc;
    if (uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uVar4 = iVar7 + 1;
    if (uVar4 == 0) {
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12722   WASM index 12722  Address 0x80eaba7b */

void unnamed_function_12722(int *param1,undefined4 *param2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar3 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar4 = (uint)*(char *)((int)param2 + 0xb);
  uVar2 = param2[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  if (uVar2 != 0) {
    do {
      puVar7 = (undefined4 *)*param2;
      if (-1 < (int)uVar4) {
        puVar7 = param2;
      }
      bVar1 = *(byte *)((int)puVar7 + uVar3);
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (0xef < bVar1) {
            uVar6 = 4;
          }
        }
      }
      else {
        uVar6 = 1;
      }
      uVar4 = uVar2 - uVar3;
      if (uVar6 <= uVar2 - uVar3) {
        uVar4 = uVar6;
      }
      uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,(byte *)((int)puVar7 + uVar3),&uStack_20);
      }
      *(undefined1 *)((int)&uStack_20 + uVar4) = 0;
      puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
      ppuStack_10 = &puStack_14;
      puStack_c = &uStack_20;
      piStack_8 = param1;
      if (param1[1] == param1[2]) {
        unnamed_function_378(&ppuStack_10);
        puVar5 = puStack_14;
      }
      else {
        *(int *)(puStack_14 + 1) = uStack_18;
        *puStack_14 = uStack_20;
        uStack_20 = 0;
        uStack_18 = 0;
        puVar5 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      param1[1] = ((int)puVar5 - *param1) / 0xc;
      if (uStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
      if (uVar6 == 4) {
        uStack_18 = 0;
        uStack_20 = 0;
        puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
        ppuStack_10 = &puStack_14;
        if (param1[1] == param1[2]) {
          puStack_c = &uStack_20;
          piStack_8 = param1;
          unnamed_function_378(&ppuStack_10);
          puVar5 = puStack_14;
        }
        else {
          *(undefined4 *)(puStack_14 + 1) = 0;
          *puStack_14 = 0;
          uStack_18 = 0;
          uStack_20 = 0;
          puVar5 = (undefined8 *)((int)puStack_14 + 0xc);
          puStack_c = &uStack_20;
          piStack_8 = param1;
        }
        param1[1] = ((int)puVar5 - *param1) / 0xc;
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
      uVar4 = (uint)*(char *)((int)param2 + 0xb);
      uVar3 = uVar6 + uVar3;
      uVar2 = param2[1];
      if (-1 < (int)uVar4) {
        uVar2 = uVar4;
      }
    } while (uVar3 < uVar2);
  }
  return;
}



/* F12723   WASM index 12723  Address 0x80eabc94 */

void unnamed_function_12723(undefined8 *param1,int *param2,uint param3,uint param4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *param8;
  uint param7;
  undefined8 *puVar4;
  int iVar5;
  int param2_00;
  uint uVar6;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (param3 < param4) {
    iVar2 = param3 * 0xc;
    do {
      if ((uint)param2[1] <= param3) {
        return;
      }
      piVar3 = (int *)(*param2 + iVar2);
      uVar6 = (uint)*(char *)((int)piVar3 + 0xb);
      param8 = (int *)*piVar3;
      if (-1 < (int)uVar6) {
        param8 = piVar3;
      }
      param7 = piVar3[1];
      if (-1 < (int)uVar6) {
        param7 = uVar6;
      }
      param2_00 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
      bVar1 = -1 < *(char *)((int)param1 + 0xb);
      if (bVar1) {
        param2_00 = 10;
      }
      iVar5 = *(int *)((int)param1 + 4);
      if (bVar1) {
        iVar5 = (int)*(char *)((int)param1 + 0xb);
      }
      if ((uint)(param2_00 - iVar5) < param7) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (param1,param2_00,(param7 + iVar5) - param2_00,iVar5,iVar5,0,param7,param8);
      }
      else if (param7 != 0) {
        puVar4 = *(undefined8 **)param1;
        if (bVar1) {
          puVar4 = param1;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,param8,iVar5 + (int)puVar4);
        }
        iVar5 = param7 + iVar5;
        if (*(char *)((int)param1 + 0xb) < '\0') {
          *(int *)((int)param1 + 4) = iVar5;
        }
        else {
          *(byte *)((int)param1 + 0xb) = (byte)iVar5 & 0x7f;
        }
        *(undefined1 *)(iVar5 + (int)puVar4) = 0;
      }
      iVar2 = iVar2 + 0xc;
      param3 = param3 + 1;
    } while (param4 != param3);
  }
  return;
}



/* F12724   WASM index 12724  Address 0x80eabdae */

void unnamed_function_12724(int param1,char *param2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  double dVar11;
  undefined4 *param1_00;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  int iStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char *apcStack_e8 [2];
  double dStack_e0;
  undefined4 auStack_d8 [2];
  char cStack_cd;
  undefined8 uStack_cc;
  int iStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  int *piStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  double dStack_40;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  auStack_90._8_8_ = 0;
  auStack_90._0_8_ = (double)(int)param2;
  pcStack_98 = (char *)CONCAT31(pcStack_98._1_3_,2);
  _auStack_80 = ZEXT816(0);
  unnamed_function_4538(auStack_28,&pcStack_98);
  piVar9 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar9[2];
    if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  uVar7 = auStack_80._4_4_;
  if (((int *)auStack_80._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_90._12_4_;
  if (((int *)auStack_90._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_90._12_4_ + 4), *(int *)(auStack_90._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._12_4_ + 8) * 4))(auStack_90._12_4_);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param1 + 100);
    piVar9 = *(int **)(param1 + 0x68);
    if (piVar9 == (int *)0x0) {
      unnamed_function_4539(&pcStack_98,param2);
    }
    else {
      piVar9[2] = piVar9[2] + 1;
      unnamed_function_4539(&pcStack_98,param2);
      piVar9[2] = piVar9[2] + 1;
    }
    iVar2 = 0x1d2e80;
    iStack_2c = 0x1d2e80;
    uStack_30 = 0x33ab;
    piVar4 = (int *)export::_Znwm(0x10);
    pcVar1 = pcStack_98;
    piVar4[3] = (int)param2;
    piVar4[2] = (int)piVar9;
    piVar4[1] = iVar3;
    *piVar4 = param1;
    piStack_38 = piVar4;
    if (*pcStack_98 == '\x01') {
      if ((((pcStack_98[1] == '\0') && (piVar9 != (int *)0x0)) && (piVar9[1] != -1)) &&
         (iVar3 = unnamed_function_5754(pcStack_98 + 8), iVar3 != 0)) {
        unnamed_function_12724(param1,(char *)piVar4[3]);
      }
    }
    else {
      if (*(int *)(pcStack_98 + 0x40) == *(int *)(pcStack_98 + 0x44)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_98 + 0x3c,&piStack_38);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_98 + 0x3c) + *(int *)(pcStack_98 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x1d2e80;
        *puVar5 = CONCAT44(uStack_34,piVar4);
        *(undefined4 *)(puVar5 + 1) = 0x33ab;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar1 + 0x40) = (int)puVar5 - *(int *)(pcVar1 + 0x3c) >> 4;
      iVar2 = iStack_2c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_38);
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piStack_94[2];
      if ((iVar3 == 0) || (piStack_94[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
      }
    }
    if ((piVar9 != (int *)0x0) &&
       ((iVar3 = piVar9[2], iVar3 == 0 || (piVar9[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  else {
    uStack_9c = 4;
    uStack_a0 = 0x13a500;
    uStack_128 = 0x40013a500;
    pcStack_98 = param2;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_128);
    auStack_90 = *pauVar6;
    iVar3 = *(int *)(pauVar6[1] + 4);
    auStack_80 = *(undefined1 (*) [8])pauVar6[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_78 = *(undefined4 *)(pauVar6[1] + 8);
    piStack_74 = *(int **)(pauVar6[1] + 0xc);
    if (piStack_74 != (int *)0x0) {
      *(int *)((int)piStack_74 + 4) = *(int *)((int)piStack_74 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)pauVar6[2];
    iStack_6c = *(int *)(pauVar6[2] + 4);
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_a4 = 3;
    uStack_a8 = 0x147fc3;
    uStack_130 = 0x300147fc3;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_130);
    auStack_68 = *pauVar6;
    uStack_58 = *(undefined4 *)pauVar6[1];
    iStack_54 = *(int *)(pauVar6[1] + 4);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)(pauVar6[1] + 8);
    iStack_4c = *(int *)(pauVar6[1] + 0xc);
    if (iStack_4c != 0) {
      *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)pauVar6[2];
    iStack_44 = *(int *)(pauVar6[2] + 4);
    if (iStack_44 != 0) {
      *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
    }
    uStack_ac = 4;
    uStack_b0 = 0x13a0d4;
    dVar11 = *(double *)(param1 + 0x80);
    uStack_138 = 0x40013a0d4;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_138);
    dStack_40 = unnamed_function_5753(uVar7);
    uStack_ec = 4;
    uStack_f0 = 0x138a9f;
    dStack_40 = dVar11 + dStack_40;
    uStack_140 = 0x400138a9f;
    iStack_b8 = 0;
    uStack_c0 = 0;
    apcStack_e8[0] = param2;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_140);
    dStack_e0 = unnamed_function_5753(uVar7);
    uStack_f4 = 4;
    uStack_f8 = 0x1439bf;
    uStack_148 = 0x4001439bf;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_148);
    unnamed_function_5761(auStack_d8,uVar7);
    uStack_10c = 4;
    uStack_110 = 0x130738;
    uStack_150 = 0x400130738;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_150);
    unnamed_function_5761(&uStack_108,uVar7);
    uStack_114 = 3;
    uStack_118 = 0x14605f;
    iStack_c4 = iStack_100;
    uStack_cc = uStack_108;
    uStack_158 = 0x30014605f;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_158);
    iVar3 = unnamed_function_5754(uVar7);
    if (iVar3 == 0) {
      iStack_100 = 0;
      uStack_108 = 0;
    }
    else {
      uStack_11c = 3;
      uStack_120 = 0x14605f;
      uStack_160 = 0x30014605f;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_160);
      unnamed_function_5761(&uStack_108,uVar7);
    }
    uStack_c0 = uStack_108;
    iStack_b8 = iStack_100;
    if (*(int *)(param1 + 0x90) == 10) {
      puVar10 = *(undefined4 **)(param1 + 0x8c);
      *puVar10 = puVar10[0x18];
      unnamed_function_240(puVar10 + 2,puVar10 + 0x1a);
      unnamed_function_240(puVar10 + 0xc,puVar10 + 0x24);
      *(undefined8 *)(puVar10 + 0x16) = *(undefined8 *)(puVar10 + 0x2e);
      puVar10[0x18] = puVar10[0x30];
      unnamed_function_240(puVar10 + 0x1a,puVar10 + 0x32);
      unnamed_function_240(puVar10 + 0x24,puVar10 + 0x3c);
      *(undefined8 *)(puVar10 + 0x2e) = *(undefined8 *)(puVar10 + 0x46);
      puVar10[0x30] = puVar10[0x48];
      unnamed_function_240(puVar10 + 0x32,puVar10 + 0x4a);
      unnamed_function_240(puVar10 + 0x3c,puVar10 + 0x54);
      *(undefined8 *)(puVar10 + 0x46) = *(undefined8 *)(puVar10 + 0x5e);
      puVar10[0x48] = puVar10[0x60];
      unnamed_function_240(puVar10 + 0x4a,puVar10 + 0x62);
      unnamed_function_240(puVar10 + 0x54,puVar10 + 0x6c);
      *(undefined8 *)(puVar10 + 0x5e) = *(undefined8 *)(puVar10 + 0x76);
      puVar10[0x60] = puVar10[0x78];
      unnamed_function_240(puVar10 + 0x62,puVar10 + 0x7a);
      unnamed_function_240(puVar10 + 0x6c,puVar10 + 0x84);
      *(undefined8 *)(puVar10 + 0x76) = *(undefined8 *)(puVar10 + 0x8e);
      puVar10[0x78] = puVar10[0x90];
      unnamed_function_240(puVar10 + 0x7a,puVar10 + 0x92);
      unnamed_function_240(puVar10 + 0x84,puVar10 + 0x9c);
      *(undefined8 *)(puVar10 + 0x8e) = *(undefined8 *)(puVar10 + 0xa6);
      puVar10[0x90] = puVar10[0xa8];
      unnamed_function_240(puVar10 + 0x92,puVar10 + 0xaa);
      unnamed_function_240(puVar10 + 0x9c,puVar10 + 0xb4);
      *(undefined8 *)(puVar10 + 0xa6) = *(undefined8 *)(puVar10 + 0xbe);
      puVar10[0xa8] = puVar10[0xc0];
      unnamed_function_240(puVar10 + 0xaa,puVar10 + 0xc2);
      unnamed_function_240(puVar10 + 0xb4,puVar10 + 0xcc);
      *(undefined8 *)(puVar10 + 0xbe) = *(undefined8 *)(puVar10 + 0xd6);
      puVar10[0xc0] = puVar10[0xd8];
      unnamed_function_240(puVar10 + 0xc2,puVar10 + 0xda);
      unnamed_function_240(puVar10 + 0xcc,puVar10 + 0xe4);
      *(undefined8 *)(puVar10 + 0xd6) = *(undefined8 *)(puVar10 + 0xee);
      puVar10 = puVar10 + 0xd8;
      iVar3 = *(int *)(param1 + 0x8c);
      param1_00 = (undefined4 *)(iVar3 + *(int *)(param1 + 0x90) * 0x60);
      if (puVar10 != param1_00) {
        do {
          param1_00 = param1_00 + -0x18;
          puVar8 = (undefined4 *)unnamed_function_4351(param1_00);
        } while (puVar10 != puVar8);
        iVar3 = *(int *)(param1 + 0x8c);
      }
      *(int *)(param1 + 0x90) = ((int)puVar10 - iVar3) / 0x60;
    }
    unnamed_function_12726((int *)(param1 + 0x8c),&pcStack_98);
    unnamed_function_12707(param1);
    if (*(char *)(param1 + 0x6d) == '\x01') {
      unnamed_function_12712(param1 + 0x98,apcStack_e8);
    }
    else if (((((iRam001f541c == 0) || (*(char *)(iRam001f541c + 2) == '\0')) &&
              (iVar3 = unnamed_function_12710(0x138f7a,7), iVar3 == 0)) &&
             (((iVar3 = unnamed_function_12710(0x12e60d,3), iVar3 == 0 &&
               (iVar3 = unnamed_function_12710(0x135447,5), iVar3 == 0)) &&
              (iVar3 = unnamed_function_12710(0x13ca73,0), iVar3 == 0)))) ||
            (((1 << ((uint)param2 & 0x1f) & 0x8804U) == 0 || (char *)0xf < param2 &&
             ((char *)0x1 < param2 + -0x3e)))) {
      unnamed_function_12711(param1,apcStack_e8,*(double *)(param1 + 0x80) + dStack_e0);
    }
    else {
      unnamed_function_12712(param1 + 0x98,apcStack_e8);
    }
    if (iStack_b8 < 0) {
      unnamed_function_14769((undefined4)uStack_c0);
    }
    if (iStack_c4 < 0) {
      unnamed_function_14769((undefined4)uStack_cc);
    }
    if (cStack_cd < '\0') {
      unnamed_function_14769(auStack_d8[0]);
    }
    unnamed_function_4351(&pcStack_98);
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



/* F12725   WASM index 12725  Address 0x80eac855 */

void unnamed_function_12725(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  
  puVar2 = (undefined4 *)*param1;
  if ((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) {
    param1_00 = *puVar2;
    iVar1 = unnamed_function_5754(param2);
    if (iVar1 != 0) {
      unnamed_function_12724(param1_00,puVar2[3]);
    }
  }
  return;
}



/* F12726   WASM index 12726  Address 0x80eac88c */

void unnamed_function_12726(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *param1_00;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_14 = (undefined4 *)(*param1 + param1[1] * 0x60);
  ppuStack_10 = &puStack_14;
  if (param1[1] == param1[2]) {
    iVar4 = param1[1];
    uVar5 = iVar4 + 1;
    puStack_c = param2;
    piStack_8 = param1;
    if (0x2aaaaaa < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = param1[2] << 1;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    uVar5 = 0x2aaaaaa;
    if ((uint)param1[2] < 0x1555555) {
      uVar5 = uVar8;
    }
    if (0x2aaaaaa < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar5 * 0x60);
    puVar6 = (undefined4 *)(iVar3 + iVar4 * 0x60);
    *puVar6 = *param2;
    *(undefined1 (*) [16])(puVar6 + 2) = *(undefined1 (*) [16])(param2 + 2);
    iVar4 = param2[7];
    puVar6[7] = iVar4;
    puVar6[6] = param2[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6[8] = param2[8];
    iVar4 = param2[9];
    puVar6[9] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6[10] = param2[10];
    iVar4 = param2[0xb];
    puVar6[0xb] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined1 (*) [16])(puVar6 + 0xc) = *(undefined1 (*) [16])(param2 + 0xc);
    puVar6[0x10] = param2[0x10];
    iVar4 = param2[0x11];
    puVar6[0x11] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6[0x12] = param2[0x12];
    iVar4 = param2[0x13];
    puVar6[0x13] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6[0x14] = param2[0x14];
    iVar4 = param2[0x15];
    puVar6[0x15] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined8 *)(puVar6 + 0x16) = *(undefined8 *)(param2 + 0x16);
    param1_00 = (undefined4 *)*param1;
    iVar4 = param1[1];
    if (iVar4 != 0) {
      puVar7 = param1_00 + iVar4 * 0x18;
      puVar1 = param1_00;
      puVar2 = puVar6 + iVar4 * -0x18;
      do {
        *puVar2 = *puVar1;
        *(undefined1 (*) [16])(puVar2 + 2) = *(undefined1 (*) [16])(puVar1 + 2);
        *(undefined1 (*) [16])(puVar2 + 6) = *(undefined1 (*) [16])(puVar1 + 6);
        *(undefined1 (*) [16])(puVar1 + 6) = ZEXT816(0);
        puVar2[0xb] = puVar1[0xb];
        puVar2[10] = puVar1[10];
        puVar1[0xb] = 0;
        puVar1[10] = 0;
        *(undefined1 (*) [16])(puVar2 + 0xc) = *(undefined1 (*) [16])(puVar1 + 0xc);
        *(undefined1 (*) [16])(puVar2 + 0x10) = *(undefined1 (*) [16])(puVar1 + 0x10);
        *(undefined1 (*) [16])(puVar1 + 0x10) = ZEXT816(0);
        puVar2[0x15] = puVar1[0x15];
        puVar2[0x14] = puVar1[0x14];
        puVar1[0x15] = 0;
        puVar1[0x14] = 0;
        *(undefined8 *)(puVar2 + 0x16) = *(undefined8 *)(puVar1 + 0x16);
        puVar2 = puVar2 + 0x18;
        puVar1 = puVar1 + 0x18;
      } while (puVar1 != puVar7);
      do {
        iVar3 = unnamed_function_4351(param1_00);
        param1_00 = param1_00 + 0x18;
      } while ((undefined4 *)(iVar3 + 0x60) != puVar7);
      param1_00 = (undefined4 *)*param1;
    }
    *param1 = (int)(puVar6 + iVar4 * -0x18);
    param1[2] = uVar5;
    param1[1] = (iVar4 * 0x60 + 0x60) / 0x60;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    *ppuStack_10 = puVar6 + 0x18;
  }
  else {
    *puStack_14 = *param2;
    *(undefined1 (*) [16])(puStack_14 + 2) = *(undefined1 (*) [16])(param2 + 2);
    iVar4 = param2[7];
    puStack_14[7] = iVar4;
    puStack_14[6] = param2[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puStack_14[8] = param2[8];
    iVar4 = param2[9];
    puStack_14[9] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puStack_14[10] = param2[10];
    iVar4 = param2[0xb];
    puStack_14[0xb] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined1 (*) [16])(puStack_14 + 0xc) = *(undefined1 (*) [16])(param2 + 0xc);
    puStack_14[0x10] = param2[0x10];
    iVar4 = param2[0x11];
    puStack_14[0x11] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puStack_14[0x12] = param2[0x12];
    iVar4 = param2[0x13];
    puStack_14[0x13] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puStack_14[0x14] = param2[0x14];
    iVar4 = param2[0x15];
    puStack_14[0x15] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined8 *)(puStack_14 + 0x16) = *(undefined8 *)(param2 + 0x16);
    puStack_14 = puStack_14 + 0x18;
  }
  param1[1] = ((int)puStack_14 - *param1) / 0x60;
  return;
}



/* F12727   WASM index 12727  Address 0x80eacd52 */

void unnamed_function_12727(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12728(*param1,param1[1]);
  return;
}



/* F12728   WASM index 12728  Address 0x80eacd63 */

void unnamed_function_12728(int param1,int param2)

{
  int *piVar1;
  int param1_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar7 = 0;
  iVar8 = 0;
  iVar6 = 0;
  param1_00 = 0;
  uVar3 = *(uint *)(param1 + 0x90);
  iVar4 = *(int *)(param1 + 0x8c);
  iVar2 = iVar4;
  if (uVar3 != 0) {
    if (0x2aaaaaa < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    param1_00 = export::_Znwm(uVar3 * 0x60);
    do {
      puVar5 = (undefined4 *)(iVar6 + param1_00);
      puVar9 = (undefined4 *)(iVar6 + iVar4);
      *puVar5 = *puVar9;
      *(undefined1 (*) [16])(puVar5 + 2) = *(undefined1 (*) [16])(puVar9 + 2);
      iVar2 = puVar9[7];
      puVar5[7] = iVar2;
      puVar5[6] = puVar9[6];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      puVar5[8] = puVar9[8];
      iVar2 = puVar9[9];
      puVar5[9] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      puVar5[10] = puVar9[10];
      iVar2 = puVar9[0xb];
      puVar5[0xb] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined1 (*) [16])(puVar5 + 0xc) = *(undefined1 (*) [16])(puVar9 + 0xc);
      puVar5[0x10] = puVar9[0x10];
      iVar2 = puVar9[0x11];
      puVar5[0x11] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      puVar5[0x12] = puVar9[0x12];
      iVar2 = puVar9[0x13];
      puVar5[0x13] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      puVar5[0x14] = puVar9[0x14];
      iVar2 = puVar9[0x15];
      puVar5[0x15] = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined8 *)(puVar5 + 0x16) = *(undefined8 *)(puVar9 + 0x16);
      iVar6 = iVar6 + 0x60;
    } while (puVar9 + 0x18 != (undefined4 *)(uVar3 * 0x60 + iVar4));
    iVar7 = iVar6 / 0x60;
    iVar4 = *(int *)(param1 + 0x8c);
    iVar2 = iVar4;
    if (*(int *)(param1 + 0x90) != 0) {
      iVar2 = *(int *)(param1 + 0x90) * 0x60 + iVar4;
      do {
        iVar2 = iVar2 + -0x60;
        iVar6 = unnamed_function_4351(iVar2);
      } while (iVar6 != iVar4);
      iVar2 = *(int *)(param1 + 0x8c);
    }
  }
  *(undefined1 *)(param1 + 0x6d) = 0;
  *(int *)(param1 + 0x90) = (iVar4 - iVar2) / 0x60;
  unnamed_function_12704(param1 + 0x98,*(undefined4 *)(param1 + 0x98));
  unnamed_function_12715();
  if (iVar7 != 0) {
    iVar10 = param2 * 0x60;
    iVar2 = param1_00;
    iVar6 = 0;
    iVar4 = iVar7;
    do {
      iVar8 = param1_00 + iVar10;
      if (param2 != 0) {
        unnamed_function_12726((int *)(param1 + 0x8c),iVar2);
        iVar8 = iVar6;
      }
      param2 = param2 + -1;
      iVar2 = iVar2 + 0x60;
      iVar4 = iVar4 + -1;
      iVar6 = iVar8;
    } while (iVar4 != 0);
  }
  unnamed_function_12707(param1);
  unnamed_function_12713(param1);
  if (iVar8 != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xf) = 0;
    *puStack_c = CONCAT17(uRam00139cb3,uRam00139cac);
    *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00139cb4,uRam00139cb3);
    lStack_8 = -0x7fffffeffffffff1;
    auStack_90 = *(undefined1 (*) [16])(iVar8 + 8);
    uStack_80 = *(undefined4 *)(iVar8 + 0x18);
    piStack_7c = *(int **)(iVar8 + 0x1c);
    if (piStack_7c != (int *)0x0) {
      piStack_7c[1] = piStack_7c[1] + 1;
    }
    uStack_78 = *(undefined4 *)(iVar8 + 0x20);
    piStack_74 = *(int **)(iVar8 + 0x24);
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(iVar8 + 0x28);
    piStack_6c = *(int **)(iVar8 + 0x2c);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    auStack_68 = *(undefined1 (*) [16])(iVar8 + 0x30);
    uStack_58 = *(undefined4 *)(iVar8 + 0x40);
    piStack_54 = *(int **)(iVar8 + 0x44);
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined4 *)(iVar8 + 0x48);
    piStack_4c = *(int **)(iVar8 + 0x4c);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)(iVar8 + 0x50);
    piStack_44 = *(int **)(iVar8 + 0x54);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_3c = 2;
    puStack_40 = auStack_90;
    uStack_98 = CONCAT44(2,puStack_40);
    unnamed_function_5755(auStack_38,&uStack_98);
    unnamed_function_11890(&puStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar8 = piStack_1c[2];
      if ((iVar8 == 0) || (piStack_1c[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar8 = piStack_24[2];
      if ((iVar8 == 0) || (piStack_24[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar8 = piStack_6c[1], piStack_6c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar8 = piStack_74[1], piStack_74[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar8 = piStack_7c[1], piStack_7c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar8 = piVar1[2];
      if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  if (param1_00 != 0) {
    if (iVar7 != 0) {
      iVar8 = iVar7 * 0x60 + param1_00;
      do {
        iVar8 = iVar8 + -0x60;
        iVar2 = unnamed_function_4351(iVar8);
      } while (iVar2 != param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F12729   WASM index 12729  Address 0x80ead509 */

undefined4 * unnamed_function_12729(undefined4 param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined1 auVar3 [8];
  undefined1 (*pauVar4) [16];
  undefined4 *param1_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 **ppuVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_e20;
  undefined4 uStack_e18;
  undefined4 uStack_e14;
  undefined1 auStack_e08 [16];
  undefined1 auStack_df8 [16];
  undefined8 uStack_de8;
  undefined8 uStack_de0;
  undefined8 uStack_dd8;
  undefined8 uStack_dd0;
  undefined8 uStack_dc8;
  undefined1 auStack_dc0 [16];
  undefined1 auStack_db0 [16];
  undefined8 uStack_da0;
  undefined8 uStack_d98;
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined8 uStack_d80;
  undefined1 auStack_d78 [16];
  undefined8 uStack_d68;
  undefined8 uStack_d60;
  undefined8 uStack_d58;
  undefined8 uStack_d50;
  undefined8 uStack_d48;
  undefined8 uStack_d40;
  undefined8 uStack_d38;
  undefined8 uStack_d30;
  undefined8 uStack_d28;
  undefined8 uStack_d20;
  undefined8 uStack_d18;
  undefined4 *puStack_d10;
  undefined4 uStack_d0c;
  undefined4 uStack_d08;
  int iStack_d04;
  undefined4 *apuStack_d00 [2];
  undefined4 uStack_cf8;
  int iStack_cf4;
  undefined4 *apuStack_cf0 [2];
  undefined4 uStack_ce8;
  int iStack_ce4;
  undefined4 *apuStack_ce0 [2];
  undefined4 uStack_cd8;
  int iStack_cd4;
  undefined4 auStack_cd0 [2];
  undefined4 uStack_cc8;
  int iStack_cc4;
  undefined4 auStack_cc0 [2];
  undefined1 uStack_cb8;
  undefined8 uStack_cb0;
  undefined8 uStack_ca8;
  undefined1 auStack_ca0 [12];
  int *piStack_c94;
  undefined4 *puStack_c90;
  undefined4 uStack_c8c;
  undefined1 auStack_c88 [16];
  undefined1 auStack_c78 [12];
  int *piStack_c6c;
  undefined8 uStack_c68;
  undefined1 auStack_c60 [8];
  undefined8 uStack_c58;
  int *piStack_c50;
  int *piStack_c4c;
  undefined1 auStack_c48 [12];
  int *piStack_c3c;
  undefined1 uStack_c38;
  undefined8 uStack_c30;
  int *piStack_c28;
  int *piStack_c24;
  undefined1 auStack_c20 [12];
  int *piStack_c14;
  undefined1 *puStack_c10;
  undefined4 uStack_c0c;
  undefined1 auStack_c08 [16];
  undefined1 auStack_bf8 [4];
  int *apiStack_bf4 [3];
  undefined8 uStack_be8;
  undefined1 auStack_be0 [8];
  undefined4 uStack_bd8;
  undefined8 uStack_bd0;
  undefined8 uStack_bc8;
  undefined1 auStack_bc0 [16];
  undefined4 uStack_bb0;
  undefined1 uStack_ba8;
  undefined1 auStack_ba0 [16];
  undefined1 auStack_b90 [16];
  undefined4 uStack_b80;
  undefined1 uStack_b78;
  undefined8 uStack_b70;
  undefined8 uStack_b68;
  undefined1 auStack_b60 [16];
  undefined4 uStack_b50;
  undefined1 auStack_b48 [16];
  undefined1 auStack_b38 [16];
  undefined8 uStack_b28;
  undefined4 uStack_b20;
  undefined1 auStack_b18 [16];
  undefined1 auStack_b08 [16];
  undefined8 uStack_af8;
  undefined1 *puStack_af0;
  undefined4 uStack_aec;
  undefined1 auStack_ae8 [20];
  int *piStack_ad4;
  int *piStack_acc;
  int *piStack_ac4;
  undefined4 auStack_ac0 [2];
  undefined1 uStack_ab8;
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined1 auStack_aa0 [12];
  int *piStack_a94;
  undefined4 *puStack_a90;
  undefined4 uStack_a8c;
  undefined1 auStack_a88 [16];
  undefined1 auStack_a78 [12];
  int *piStack_a6c;
  undefined8 uStack_a68;
  undefined4 auStack_a60 [2];
  undefined1 auStack_a58 [16];
  undefined1 auStack_a48 [12];
  int *piStack_a3c;
  undefined8 uStack_a38;
  undefined4 *puStack_a30;
  undefined4 uStack_a2c;
  undefined1 auStack_a28 [20];
  int *piStack_a14;
  int *piStack_a0c;
  int *piStack_a04;
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [12];
  int *piStack_9e4;
  undefined8 uStack_9e0;
  undefined8 *puStack_9d8;
  longlong lStack_9d4;
  undefined4 uStack_9cc;
  undefined1 uStack_9c8;
  char cStack_9c1;
  undefined1 auStack_9c0 [16];
  undefined1 auStack_9b0 [12];
  int *piStack_9a4;
  undefined8 uStack_9a0;
  undefined1 (*pauStack_998) [16];
  longlong lStack_994;
  undefined4 uStack_98c;
  undefined1 uStack_988;
  char cStack_981;
  undefined1 auStack_980 [16];
  undefined1 auStack_970 [12];
  int *piStack_964;
  undefined8 uStack_960;
  uint auStack_958 [2];
  char cStack_94d;
  undefined4 uStack_94c;
  undefined1 uStack_948;
  char cStack_941;
  undefined1 auStack_940 [16];
  undefined1 auStack_930 [12];
  int *piStack_924;
  undefined8 uStack_920;
  undefined1 uStack_918;
  undefined7 uStack_917;
  undefined1 auStack_910 [16];
  undefined1 auStack_900 [8];
  undefined8 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined1 uStack_8c8;
  char cStack_8c5;
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [12];
  int *piStack_8a4;
  undefined8 uStack_8a0;
  uint auStack_894 [2];
  char cStack_889;
  undefined8 uStack_888;
  undefined1 uStack_880;
  char cStack_87d;
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [12];
  int *piStack_85c;
  undefined8 uStack_858;
  undefined8 *puStack_850;
  longlong lStack_84c;
  undefined4 uStack_844;
  undefined1 uStack_840;
  undefined1 uStack_83f;
  char cStack_839;
  undefined1 auStack_838 [16];
  undefined1 auStack_828 [12];
  int *piStack_81c;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined2 uStack_808;
  short sStack_806;
  undefined4 uStack_804;
  undefined1 uStack_800;
  undefined1 uStack_7ff;
  char cStack_7f9;
  undefined4 auStack_7f8 [2];
  undefined1 uStack_7f0;
  undefined8 uStack_7e8;
  int *piStack_7e0;
  int *piStack_7dc;
  undefined1 auStack_7d8 [12];
  int *piStack_7cc;
  undefined4 uStack_7c8;
  undefined1 uStack_7c0;
  undefined8 uStack_7b8;
  int *piStack_7b0;
  int *piStack_7ac;
  undefined1 auStack_7a8 [12];
  int *piStack_79c;
  undefined4 *puStack_798;
  undefined4 uStack_794;
  undefined1 auStack_790 [16];
  undefined1 auStack_780 [12];
  int *piStack_774;
  undefined8 uStack_770;
  undefined4 auStack_768 [2];
  undefined1 auStack_760 [16];
  undefined1 auStack_750 [12];
  int *piStack_744;
  undefined8 uStack_740;
  undefined4 *puStack_738;
  undefined4 uStack_734;
  undefined1 auStack_730 [16];
  undefined1 auStack_720 [4];
  int *apiStack_71c [3];
  undefined8 uStack_710;
  undefined1 auStack_708 [8];
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined1 uStack_6e0;
  undefined1 auStack_6d8 [16];
  undefined1 auStack_6c8 [16];
  undefined1 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined1 auStack_6a0 [16];
  undefined1 uStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined8 uStack_670;
  undefined1 *puStack_668;
  undefined4 uStack_664;
  undefined1 auStack_660 [16];
  undefined1 auStack_650 [4];
  int *apiStack_64c [3];
  undefined8 uStack_640;
  undefined8 uStack_638;
  int iStack_630;
  undefined8 uStack_628;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  undefined1 auStack_618 [16];
  undefined4 uStack_608;
  undefined1 uStack_600;
  undefined8 uStack_5f8;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  undefined1 auStack_5e8 [16];
  undefined4 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined8 *puStack_578;
  int iStack_574;
  undefined1 (*pauStack_570) [16];
  undefined1 uStack_56c;
  undefined1 uStack_56b;
  undefined1 uStack_56a;
  undefined1 uStack_569;
  undefined1 uStack_568;
  undefined2 uStack_567;
  char cStack_565;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined1 auStack_550 [8];
  undefined1 auStack_548 [4];
  int *piStack_544;
  undefined4 uStack_540;
  undefined1 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [12];
  int *piStack_514;
  undefined1 auStack_4f8 [40];
  undefined1 auStack_4d0 [40];
  undefined1 auStack_4a8 [40];
  undefined1 auStack_480 [40];
  undefined1 auStack_458 [40];
  undefined1 auStack_430 [40];
  undefined1 auStack_408 [40];
  undefined1 (**ppauStack_3e0) [16];
  undefined4 uStack_3dc;
  undefined1 auStack_3d8 [16];
  undefined1 auStack_3c8 [16];
  undefined8 uStack_3b8;
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined4 uStack_38c;
  char cStack_381;
  undefined4 auStack_380 [2];
  undefined1 uStack_378;
  undefined8 uStack_370;
  int *piStack_368;
  int *piStack_364;
  undefined1 auStack_360 [12];
  int *piStack_354;
  undefined4 uStack_350;
  undefined1 uStack_348;
  undefined8 uStack_340;
  int *piStack_338;
  int *piStack_334;
  undefined1 auStack_330 [12];
  int *piStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [12];
  int *piStack_2fc;
  undefined8 uStack_2f8;
  undefined4 auStack_2f0 [2];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [12];
  int *piStack_2cc;
  undefined8 uStack_2c8;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [4];
  int *apiStack_2a4 [3];
  undefined8 uStack_298;
  undefined8 *apuStack_290 [2];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 **ppuStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [4];
  int *apiStack_1d4 [3];
  undefined8 uStack_1c8;
  undefined4 *puStack_1c0;
  undefined1 uStack_1bc;
  undefined1 uStack_1b8;
  char cStack_1b5;
  undefined8 uStack_1b0;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined1 uStack_188;
  undefined8 uStack_180;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 **ppuStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined1 auStack_d0 [20];
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined4 uStack_54;
  undefined1 uStack_50;
  char cStack_49;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined4 uStack_14;
  char cStack_9;
  undefined1 (**ppauStack_8) [16];
  undefined4 uStack_4;
  
  param1_00 = (undefined4 *)export::_Znwm(0x130);
  *(undefined8 *)(param1_00 + 5) = 0;
  *(undefined1 *)((int)param1_00 + 0xf) = 4;
  *(undefined1 *)(param1_00 + 2) = 0;
  param1_00[1] = 0x706c6568;
  *(undefined1 (*) [16])(param1_00 + 8) = ZEXT816(0);
  *param1_00 = 0x1d2f48;
  *(undefined1 (*) [16])(param1_00 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x10) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x11) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x15) = 0;
  param1_00[4] = param1_00 + 5;
  param1_00[7] = param1_00 + 8;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar5 + 4) = 0;
  *puVar5 = 0x1c94a0;
  *(undefined8 *)(puVar5 + 1) = 0;
  param1_00[0x18] = 0;
  param1_00[0x17] = puVar5;
  puVar5[3] = puVar5 + 4;
  param1_00[0x16] = puVar5 + 3;
  puVar5 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar5 + 3) = 1;
  *puVar5 = 0x1745a4;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)(param1_00 + 0x20) = 0;
  param1_00[0x1e] = 0;
  param1_00[0x1c] = 0;
  *(undefined2 *)(param1_00 + 0x1b) = 0;
  param1_00[0x1a] = puVar5;
  *(undefined1 (*) [16])(param1_00 + 0x36) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x3a) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x22) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x26) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x2a) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(param1_00 + 0x2c) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x34) = 0;
  *(undefined8 *)(param1_00 + 0x3e) = 0x3ff0000000000000;
  param1_00[0x19] = puVar5 + 3;
  *(undefined8 *)(param1_00 + 0x44) = 0;
  *(undefined1 (*) [16])(param1_00 + 0x40) = ZEXT816(0);
  param1_00[0x4a] = 0;
  *(undefined8 *)(param1_00 + 0x48) = 0;
  *(undefined8 *)(param1_00 + 0x46) = 0xbff0000000000000;
  uStack_1bc = 0;
  puStack_1c0 = (undefined4 *)0x706c6568;
  cStack_1b5 = '\x04';
  uStack_558 = 0;
  uStack_560 = 0x3ff0000000000000;
  uStack_568 = 1;
  pauStack_570 = (undefined1 (*) [16])0x12ff55;
  _auStack_550 = ZEXT816(0);
  uStack_528 = 0;
  uStack_530 = 0x3ff0000000000000;
  uStack_538 = 1;
  uStack_540 = 0x13ab46;
  _auStack_520 = ZEXT816(0);
  uStack_4 = 2;
  ppauStack_8 = &pauStack_570;
  uStack_d18 = CONCAT44(2,ppauStack_8);
  unnamed_function_5756(auStack_be0,&uStack_d18);
  unnamed_function_12898(param1_00 + 10,&puStack_1c0,auStack_be0,0);
  if (((int *)auStack_bc0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_bc0._4_4_ + 4), *(int *)(auStack_bc0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc0._4_4_ + 8) * 4))(auStack_bc0._4_4_);
    iVar11 = *(int *)(auStack_bc0._4_4_ + 8);
    if ((iVar11 == 0) || (*(int *)(auStack_bc0._4_4_ + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_bc0._4_4_ + 0x10) * 4))(auStack_bc0._4_4_);
    }
  }
  if ((uStack_bc8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_bc8._4_4_[1], uStack_bc8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_bc8._4_4_ + 8) * 4))(uStack_bc8._4_4_);
    iVar11 = uStack_bc8._4_4_[2];
    if ((iVar11 == 0) || (uStack_bc8._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_bc8._4_4_ + 0x10) * 4))(uStack_bc8._4_4_);
    }
  }
  if ((uStack_bd0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_bd0._4_4_[1], uStack_bd0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_bd0._4_4_ + 8) * 4))(uStack_bd0._4_4_);
    iVar11 = uStack_bd0._4_4_[2];
    if ((iVar11 == 0) || (uStack_bd0._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_bd0._4_4_ + 0x10) * 4))(uStack_bd0._4_4_);
    }
  }
  piVar10 = piStack_514;
  if ((piStack_514 != (int *)0x0) &&
     (iVar11 = piStack_514[1], piStack_514[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_514 + 8) * 4))(piStack_514);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_520._4_4_;
  if (((int *)auStack_520._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_520._4_4_ + 4), *(int *)(auStack_520._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_520._4_4_ + 8) * 4))(auStack_520._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_528._4_4_;
  if ((uStack_528._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_528._4_4_[1], uStack_528._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_528._4_4_ + 8) * 4))(uStack_528._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_544;
  if ((piStack_544 != (int *)0x0) &&
     (iVar11 = piStack_544[1], piStack_544[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_544 + 8) * 4))(piStack_544);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_550._4_4_;
  if (((int *)auStack_550._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_550._4_4_ + 4), *(int *)(auStack_550._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_550._4_4_ + 8) * 4))(auStack_550._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_558._4_4_;
  if ((uStack_558._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_558._4_4_[1], uStack_558._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_558._4_4_ + 8) * 4))(uStack_558._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_1b5 < '\0') {
    unnamed_function_14769(puStack_1c0);
  }
  uStack_14 = (uint)uStack_14._3_1_ << 0x18;
  uStack_14 = CONCAT22(uStack_14._2_2_,0x6768);
  cStack_9 = '\x02';
  uStack_18 = 0;
  uStack_20 = 0x706c65683a647568;
  cStack_15 = '\b';
  uStack_50 = 0;
  uStack_54 = 0x746f6f72;
  cStack_49 = '\x04';
  auStack_68 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  uStack_1b0 = 0;
  uStack_1b8 = 3;
  puStack_1c0 = (undefined4 *)0x1460d2;
  puStack_1a4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_1a4 + 0x17) = 5;
  *puStack_1a4 = 0x174328;
  *(undefined8 *)(puStack_1a4 + 1) = 0;
  *(undefined1 *)((int)puStack_1a4 + 0x11) = 0;
  puStack_1a4[3] = uRam00144eb6;
  *(undefined1 *)(puStack_1a4 + 4) = uRam00144eba;
  auStack_1a0 = ZEXT816(0);
  uStack_180 = 0;
  uStack_188 = 3;
  uStack_190 = 0x146670;
  puStack_1a8 = puStack_1a4 + 3;
  puStack_174 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_174 + 0x17) = 8;
  *puStack_174 = 0x174328;
  *(undefined8 *)(puStack_174 + 1) = 0;
  *(undefined1 *)(puStack_174 + 5) = 0;
  *(undefined8 *)(puStack_174 + 3) = 0x706f72646b636162;
  auStack_170 = ZEXT816(0);
  puStack_178 = puStack_174 + 3;
  apuStack_290[0] = (undefined8 *)CONCAT31(apuStack_290[0]._1_3_,2);
  auStack_288 = ZEXT816(0);
  auStack_278 = ZEXT816(0);
  uStack_268 = 2;
  auStack_260 = ZEXT816(0);
  auStack_250 = ZEXT816(0);
  uStack_230 = 0;
  uStack_238 = 0x409e000000000000;
  uStack_240 = 2;
  auStack_228 = ZEXT816(0);
  uStack_210 = 0x4096800000000000;
  uStack_218 = 2;
  auStack_208 = ZEXT816(0);
  uStack_1f8 = 0;
  uStack_1ec = 4;
  ppuStack_1f0 = apuStack_290;
  uStack_d20 = CONCAT44(4,ppuStack_1f0);
  unnamed_function_5755(auStack_1e8,&uStack_d20);
  uStack_138 = uStack_1c8;
  uStack_160 = 0x13393e;
  auStack_158 = auStack_1e8;
  auStack_148 = _auStack_1d8;
  uStack_1c8 = 0;
  auStack_380[0] = 0x131357;
  _auStack_1d8 = ZEXT816(0);
  if (iRam001efdac < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_570,pauRam001efda4,uRam001efda8);
  }
  else {
    uStack_568 = (undefined1)iRam001efdac;
    uStack_567 = (undefined2)((uint)iRam001efdac >> 8);
    pauStack_570 = pauRam001efda4;
    uStack_56c = (undefined1)uRam001efda8;
    uStack_56b = (undefined1)((uint)uRam001efda8 >> 8);
    uStack_56a = (undefined1)((uint)uRam001efda8 >> 0x10);
    uStack_569 = (undefined1)((uint)uRam001efda8 >> 0x18);
    cStack_565 = iRam001efdac._3_1_;
  }
  uStack_370 = 0;
  uStack_378 = 3;
  piStack_364 = (int *)export::_Znwm(0x18);
  *piStack_364 = 0x174328;
  piStack_364[1] = 0;
  piStack_364[2] = 0;
  *(ulonglong *)(piStack_364 + 3) =
       CONCAT17(uStack_569,
                CONCAT16(uStack_56a,CONCAT15(uStack_56b,CONCAT14(uStack_56c,pauStack_570))));
  piStack_364[5] = CONCAT13(cStack_565,CONCAT21(uStack_567,uStack_568));
  _auStack_360 = ZEXT816(0);
  piStack_368 = piStack_364 + 3;
  uStack_340 = 0;
  uStack_348 = 3;
  uStack_350 = 0x132917;
  piStack_334 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_334 + 0x17) = 4;
  *piStack_334 = 0x174328;
  piStack_334[1] = 0;
  piStack_334[2] = 0;
  *(undefined1 *)(piStack_334 + 4) = 0;
  piStack_334[3] = 0x6c6c6966;
  uStack_31c = 2;
  _auStack_330 = ZEXT816(0);
  piStack_338 = piStack_334 + 3;
  puStack_320 = auStack_380;
  uStack_d28 = CONCAT44(2,puStack_320);
  unnamed_function_5756(auStack_318,&uStack_d28);
  uStack_2c8 = uStack_2f8;
  uStack_2bc = 1;
  auStack_2f0[0] = 0x144eb6;
  auStack_2e8 = auStack_318;
  _auStack_2d8 = _auStack_308;
  uStack_2f8 = 0;
  puStack_2c0 = auStack_2f0;
  uStack_d30 = CONCAT44(1,puStack_2c0);
  _auStack_308 = ZEXT816(0);
  unnamed_function_5756(auStack_2b8,&uStack_d30);
  uStack_108 = uStack_298;
  uStack_fc = 4;
  uStack_130 = 0x143d1f;
  auStack_128 = auStack_2b8;
  auStack_118 = _auStack_2a8;
  uStack_298 = 0;
  ppuStack_100 = &puStack_1c0;
  uStack_d38 = CONCAT44(4,ppuStack_100);
  _auStack_2a8 = ZEXT816(0);
  unnamed_function_5756(auStack_f8,&uStack_d38);
  cStack_381 = '\x03';
  uStack_38c = (uint)CONCAT12(uRam0013a1fe,uRam0013a1fc);
  auStack_3b0 = ZEXT816(0);
  uStack_398 = 0x4084700000000000;
  uStack_3a0 = 0x4090300000000000;
  uStack_628 = 0;
  iStack_630 = CONCAT31(iStack_630._1_3_,3);
  uStack_638 = CONCAT44(uStack_638._4_4_,0x1460d2);
  puStack_61c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_61c + 0x17) = 5;
  *puStack_61c = 0x174328;
  *(undefined8 *)(puStack_61c + 1) = 0;
  *(undefined1 *)((int)puStack_61c + 0x11) = 0;
  puStack_61c[3] = uRam00144eb6;
  *(undefined1 *)(puStack_61c + 4) = uRam00144eba;
  auStack_618 = ZEXT816(0);
  uStack_5f8 = 0;
  uStack_600 = 3;
  uStack_608 = 0x146670;
  puStack_620 = puStack_61c + 3;
  puStack_5ec = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_5ec + 0x17) = 2;
  *puStack_5ec = 0x174328;
  *(undefined8 *)(puStack_5ec + 1) = 0;
  *(undefined1 *)((int)puStack_5ec + 0xe) = 0;
  *(undefined2 *)(puStack_5ec + 3) = 0x6762;
  auStack_5e8 = ZEXT816(0);
  puStack_5f0 = puStack_5ec + 3;
  auStack_708[0] = 2;
  auStack_700 = ZEXT816(0);
  auStack_6f0 = ZEXT816(0);
  uStack_6e0 = 2;
  auStack_6d8 = ZEXT816(0);
  auStack_6c8 = ZEXT816(0);
  uStack_6a8 = 0;
  uStack_6b0 = 0x4090300000000000;
  uStack_6b8 = 2;
  auStack_6a0 = ZEXT816(0);
  uStack_688 = 0x4084700000000000;
  uStack_690 = 2;
  auStack_680 = ZEXT816(0);
  uStack_670 = 0;
  uStack_664 = 4;
  puStack_668 = auStack_708;
  uStack_d40 = CONCAT44(4,puStack_668);
  unnamed_function_5755(auStack_660,&uStack_d40);
  uStack_5b0 = uStack_640;
  uStack_5d8 = 0x13393e;
  auStack_5d0 = auStack_660;
  auStack_5c0 = _auStack_650;
  uStack_640 = 0;
  auStack_7f8[0] = 0x131357;
  _auStack_650 = ZEXT816(0);
  if (iRam001f004c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_570,pauRam001f0044,uRam001f0048);
  }
  else {
    uStack_568 = (undefined1)iRam001f004c;
    uStack_567 = (undefined2)((uint)iRam001f004c >> 8);
    pauStack_570 = pauRam001f0044;
    uStack_56c = (undefined1)uRam001f0048;
    uStack_56b = (undefined1)((uint)uRam001f0048 >> 8);
    uStack_56a = (undefined1)((uint)uRam001f0048 >> 0x10);
    uStack_569 = (undefined1)((uint)uRam001f0048 >> 0x18);
    cStack_565 = iRam001f004c._3_1_;
  }
  uStack_7e8 = 0;
  uStack_7f0 = 3;
  piStack_7dc = (int *)export::_Znwm(0x18);
  *piStack_7dc = 0x174328;
  piStack_7dc[1] = 0;
  piStack_7dc[2] = 0;
  *(ulonglong *)(piStack_7dc + 3) =
       CONCAT17(uStack_569,
                CONCAT16(uStack_56a,CONCAT15(uStack_56b,CONCAT14(uStack_56c,pauStack_570))));
  piStack_7dc[5] = CONCAT13(cStack_565,CONCAT21(uStack_567,uStack_568));
  _auStack_7d8 = ZEXT816(0);
  piStack_7e0 = piStack_7dc + 3;
  uStack_7b8 = 0;
  uStack_7c0 = 3;
  uStack_7c8 = 0x132917;
  piStack_7ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7ac + 0x17) = 4;
  *piStack_7ac = 0x174328;
  piStack_7ac[1] = 0;
  piStack_7ac[2] = 0;
  *(undefined1 *)(piStack_7ac + 4) = 0;
  piStack_7ac[3] = 0x6c6c6966;
  uStack_794 = 2;
  _auStack_7a8 = ZEXT816(0);
  piStack_7b0 = piStack_7ac + 3;
  puStack_798 = auStack_7f8;
  uStack_d48 = CONCAT44(2,puStack_798);
  unnamed_function_5756(auStack_790,&uStack_d48);
  uStack_740 = uStack_770;
  uStack_734 = 1;
  auStack_768[0] = 0x144eb6;
  auStack_760 = auStack_790;
  _auStack_750 = _auStack_780;
  uStack_770 = 0;
  puStack_738 = auStack_768;
  uStack_d50 = CONCAT44(1,puStack_738);
  _auStack_780 = ZEXT816(0);
  unnamed_function_5756(auStack_730,&uStack_d50);
  uStack_580 = uStack_710;
  iStack_574 = 4;
  uStack_5a8 = 0x143d1f;
  auStack_5a0 = auStack_730;
  auStack_590 = _auStack_720;
  uStack_710 = 0;
  puStack_578 = &uStack_638;
  uStack_d58 = CONCAT44(4,puStack_578);
  _auStack_720 = ZEXT816(0);
  unnamed_function_5756(&pauStack_570,&uStack_d58);
  cStack_7f9 = '\x05';
  uStack_804 = uRam00143e3b;
  uStack_800 = uRam00143e3f;
  uStack_7ff = 0;
  sStack_806 = 0xa00;
  uStack_810 = uRam00153c06;
  uStack_808 = uRam00153c0e;
  if (cRam001f0008 == '\0') {
    uStack_e14 = 0x5b;
    uStack_e18 = 0x1187e3;
    uStack_e20 = 0x5b001187e3;
    unnamed_function_7018(0x1effe0,&uStack_e20,0);
    unnamed_function_14685(0x2510);
    cRam001f0008 = '\x01';
  }
  uStack_818 = 0;
  _auStack_828 = ZEXT816(0);
  auStack_838 = ZEXT816(0);
  unnamed_function_11737(auStack_550 + 8,&uStack_804,0x1d2f68,&uStack_810,0x1effe0,auStack_838);
  cStack_839 = '\x05';
  uStack_844 = uRam00147dd9;
  uStack_840 = uRam00147ddd;
  uStack_83f = 0;
  puStack_850 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_850 + 0xf) = 0;
  *puStack_850 = CONCAT17(uRam00165d92,uRam00165d8b);
  *(ulonglong *)((int)puStack_850 + 7) = CONCAT71(uRam00165d93,uRam00165d92);
  lStack_84c = -0x7fffffeffffffff1;
  if (cRam001effa8 == '\0') {
    uStack_e14 = 0x59;
    uStack_e18 = 0x118443;
    uStack_e20 = 0x5900118443;
    unnamed_function_7018(0x1eff80,&uStack_e20,0);
    unnamed_function_14685(0x250e);
    cRam001effa8 = '\x01';
  }
  uStack_858 = 0;
  _auStack_868 = ZEXT816(0);
  auStack_878 = ZEXT816(0);
  unnamed_function_11737(auStack_520,&uStack_844,0x1d2f88,&puStack_850,0x1eff80,auStack_878);
  unnamed_function_12730(auStack_4f8,0x13ff0a,0x1d2fa8,10.0,70.0);
  uStack_880 = 0;
  uStack_888 = 0x79726f6765746163;
  cStack_87d = '\b';
  auStack_894[0] = auStack_894[0] & 0xffffff00;
  cStack_889 = '\0';
  if (cRam001efdd8 == '\0') {
    uStack_e14 = 0x7c;
    uStack_e18 = 0x112584;
    uStack_e20 = 0x7c00112584;
    unnamed_function_7018(0x1efdb0,&uStack_e20,0);
    unnamed_function_14685(0x2505);
    cRam001efdd8 = '\x01';
  }
  uStack_8a0 = 0;
  _auStack_8b0 = ZEXT816(0);
  auStack_8c0 = ZEXT816(0);
  unnamed_function_11737(auStack_4d0,&uStack_888,0x1d2fc8,auStack_894,0x1efdb0,auStack_8c0);
  uStack_8c8 = 0;
  uStack_8d0 = 0x736e6f6974636573;
  cStack_8c5 = '\b';
  auStack_910 = ZEXT816(0);
  _auStack_900 = ZEXT816(0);
  uStack_918 = 4;
  auStack_8f0 = ZEXT816(0);
  uStack_8d8 = 0x4084700000000000;
  uStack_8e0 = 0x4090300000000000;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_900._4_4_ = puVar5;
  auStack_900._0_4_ = puVar5 + 3;
  uStack_d80 = CONCAT71(uStack_917,uStack_918);
  auStack_d78 = auStack_910;
  uStack_d60 = uStack_8f8;
  uStack_920 = 0;
  _auStack_930 = ZEXT816(0);
  auStack_940 = ZEXT816(0);
  uStack_d68 = auStack_900;
  unnamed_function_11735(auStack_4a8,&uStack_8d0,auStack_8f0,&uStack_d80,auStack_940);
  unnamed_function_12730(auStack_480,0x131e0a,0x1d2fe8,199.0,200.0);
  uStack_948 = 0;
  uStack_94c = 0x74697865;
  cStack_941 = '\x04';
  auStack_958[0] = auStack_958[0] & 0xffffff00;
  cStack_94d = '\0';
  if (cRam001efe38 == '\0') {
    uStack_e14 = 0x138;
    uStack_e18 = 0x11b5cc;
    uStack_e20 = 0x1380011b5cc;
    unnamed_function_7018(0x1efe10,&uStack_e20,0);
    unnamed_function_14685(0x2507);
    cRam001efe38 = '\x01';
  }
  uStack_960 = 0;
  _auStack_970 = ZEXT816(0);
  auStack_980 = ZEXT816(0);
  unnamed_function_11738(auStack_458,&uStack_94c,0x1d3008,auStack_958,0x1efe10,auStack_980);
  uStack_988 = 0;
  uStack_98c = 0x76657270;
  cStack_981 = '\x04';
  pauStack_998 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_998[1][2] = 0;
  *pauStack_998 = auRam00151ac1;
  *(undefined2 *)pauStack_998[1] = uRam00151ad1;
  lStack_994 = -0x7fffffdfffffffee;
  uVar6 = unnamed_function_8438();
  uStack_9a0 = 0;
  _auStack_9b0 = ZEXT816(0);
  auStack_9c0 = ZEXT816(0);
  unnamed_function_11738(auStack_430,&uStack_98c,0x1d3028,&pauStack_998,uVar6,auStack_9c0);
  uStack_9c8 = 0;
  uStack_9cc = 0x7478656e;
  cStack_9c1 = '\x04';
  puStack_9d8 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_9d8 + 0xe) = 0;
  *puStack_9d8 = CONCAT26(uRam00155974,uRam0015596e);
  *(ulonglong *)((int)puStack_9d8 + 6) = CONCAT62(uRam00155976,uRam00155974);
  lStack_9d4 = -0x7fffffeffffffff2;
  uVar6 = unnamed_function_8438();
  uStack_9e0 = 0;
  _auStack_9f0 = ZEXT816(0);
  auStack_a00 = ZEXT816(0);
  unnamed_function_11738(auStack_408,&uStack_9cc,0x1d3048,&puStack_9d8,uVar6,auStack_a00);
  uStack_3dc = 10;
  uStack_d88 = CONCAT44(10,&pauStack_570);
  ppauStack_3e0 = &pauStack_570;
  unnamed_function_5755(auStack_3d8,&uStack_d88);
  uStack_a8c = 1;
  puStack_a90 = auStack_ac0;
  uStack_d90 = CONCAT44(1,puStack_a90);
  uStack_aa8 = 0;
  uStack_ab0 = 0x3ff0000000000000;
  uStack_ab8 = 1;
  auStack_ac0[0] = 0x138c4c;
  _auStack_aa0 = ZEXT816(0);
  unnamed_function_5756(auStack_a88,&uStack_d90);
  uStack_a38 = uStack_a68;
  uStack_a2c = 1;
  auStack_a60[0] = 0x143d1f;
  auStack_a58 = auStack_a88;
  _auStack_a48 = _auStack_a78;
  uStack_a68 = 0;
  puStack_a30 = auStack_a60;
  uStack_d98 = CONCAT44(1,puStack_a30);
  _auStack_a78 = ZEXT816(0);
  unnamed_function_5756(auStack_a28,&uStack_d98);
  uStack_da0 = uStack_3b8;
  auStack_db0 = auStack_3c8;
  auStack_dc0 = auStack_3d8;
  unnamed_function_11735(auStack_d0,&uStack_38c,auStack_3b0,auStack_dc0,auStack_a28);
  uStack_a4 = 2;
  puStack_a8 = auStack_f8;
  uStack_dc8 = CONCAT44(2,puStack_a8);
  unnamed_function_5755(auStack_a0,&uStack_dc8);
  uStack_bc8 = 0;
  uStack_bd0 = 0x3ff0000000000000;
  uStack_bd8 = (undefined4 *)CONCAT31(uStack_bd8._1_3_,1);
  auStack_be0._0_4_ = 0x13d899;
  auStack_bc0 = ZEXT816(0);
  uStack_ba8 = 1;
  uStack_bb0 = 0x14467c;
  auStack_ba0 = ZEXT816(0);
  auStack_b90 = ZEXT816(0);
  uStack_b68 = 0;
  uStack_b70 = 0x3ff0000000000000;
  uStack_b78 = 1;
  uStack_b80 = 0x132900;
  auStack_b60 = ZEXT816(0);
  uStack_c58 = 0;
  auStack_c60[0] = 3;
  piStack_c4c = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_c4c + 0x17) = 4;
  *piStack_c4c = 0x174328;
  piStack_c4c[1] = 0;
  piStack_c4c[2] = 0;
  *(undefined1 *)(piStack_c4c + 4) = 0;
  piStack_c4c[3] = 0x6e776f64;
  _auStack_c48 = ZEXT816(0);
  uStack_c30 = 0;
  uStack_c38 = 3;
  piStack_c50 = piStack_c4c + 3;
  piStack_c24 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_c24 + 0x17) = 5;
  *piStack_c24 = 0x174328;
  piStack_c24[1] = 0;
  piStack_c24[2] = 0;
  *(undefined1 *)((int)piStack_c24 + 0x11) = 0;
  *(undefined1 *)(piStack_c24 + 4) = uRam0013c194;
  piStack_c24[3] = iRam0013c190;
  uStack_c0c = 2;
  _auStack_c20 = ZEXT816(0);
  piStack_c28 = piStack_c24 + 3;
  puStack_c10 = auStack_c60;
  uStack_dd0 = CONCAT44(2,puStack_c10);
  unnamed_function_5755(auStack_c08,&uStack_dd0);
  uStack_b28 = uStack_be8;
  uStack_b50 = 0x130236;
  auStack_b48 = auStack_c08;
  auStack_b38 = _auStack_bf8;
  uStack_be8 = 0;
  uStack_c8c = 1;
  uStack_ca8 = 0;
  uStack_cb0 = 0x3ff0000000000000;
  uStack_cb8 = 1;
  auStack_cc0[0] = 0x138c4c;
  _auStack_ca0 = ZEXT816(0);
  puStack_c90 = auStack_cc0;
  uStack_dd8 = CONCAT44(1,puStack_c90);
  _auStack_bf8 = ZEXT816(0);
  unnamed_function_5756(auStack_c88,&uStack_dd8);
  uStack_af8 = uStack_c68;
  uStack_aec = 5;
  uStack_b20 = 0x143d1f;
  auStack_b18 = auStack_c88;
  auStack_b08 = _auStack_c78;
  uStack_c68 = 0;
  puStack_af0 = auStack_be0;
  uStack_de0 = CONCAT44(5,puStack_af0);
  _auStack_c78 = ZEXT816(0);
  unnamed_function_5756(auStack_ae8,&uStack_de0);
  uStack_de8 = uStack_80;
  auStack_df8 = auStack_90;
  auStack_e08 = auStack_a0;
  unnamed_function_11735(auStack_48,&uStack_54,auStack_78,auStack_e08,auStack_ae8);
  puVar5 = param1_00 + 0x12;
  unnamed_function_12903(puVar5,&uStack_14,&uStack_20,auStack_48,0,0);
  if ((piStack_24 != (int *)0x0) &&
     (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar11 = piStack_24[2];
    if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar11 = piStack_2c[2];
    if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar11 = piStack_34[2];
    if ((iVar11 == 0) || (piStack_34[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_ac4 != (int *)0x0) &&
     (iVar11 = piStack_ac4[1], piStack_ac4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac4 + 8) * 4))(piStack_ac4);
    iVar11 = piStack_ac4[2];
    if ((iVar11 == 0) || (piStack_ac4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac4 + 0x10) * 4))(piStack_ac4);
    }
  }
  if ((piStack_acc != (int *)0x0) &&
     (iVar11 = piStack_acc[1], piStack_acc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_acc + 8) * 4))(piStack_acc);
    iVar11 = piStack_acc[2];
    if ((iVar11 == 0) || (piStack_acc[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_acc + 0x10) * 4))(piStack_acc);
    }
  }
  if ((piStack_ad4 != (int *)0x0) &&
     (iVar11 = piStack_ad4[1], piStack_ad4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ad4 + 8) * 4))(piStack_ad4);
    iVar11 = piStack_ad4[2];
    if ((iVar11 == 0) || (piStack_ad4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ad4 + 0x10) * 4))(piStack_ad4);
    }
  }
  iVar11 = 0xf0;
  do {
    piVar10 = *(int **)((int)&uStack_be8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_bf8 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_bf8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x30;
  } while (iVar11 != 0);
  piVar10 = uStack_c68._4_4_;
  if ((uStack_c68._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_c68._4_4_[1], uStack_c68._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c68._4_4_ + 8) * 4))(uStack_c68._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_c6c;
  if ((piStack_c6c != (int *)0x0) &&
     (iVar11 = piStack_c6c[1], piStack_c6c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c6c + 8) * 4))(piStack_c6c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_c78._4_4_;
  if (((int *)auStack_c78._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c78._4_4_ + 4), *(int *)(auStack_c78._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c78._4_4_ + 8) * 4))(auStack_c78._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_c94;
  if ((piStack_c94 != (int *)0x0) &&
     (iVar11 = piStack_c94[1], piStack_c94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c94 + 8) * 4))(piStack_c94);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_ca0._4_4_;
  if (((int *)auStack_ca0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_ca0._4_4_ + 4), *(int *)(auStack_ca0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ca0._4_4_ + 8) * 4))(auStack_ca0._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_ca8._4_4_;
  if ((uStack_ca8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_ca8._4_4_[1], uStack_ca8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_ca8._4_4_ + 8) * 4))(uStack_ca8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_be8._4_4_;
  if ((uStack_be8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_be8._4_4_[1], uStack_be8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_be8._4_4_ + 8) * 4))(uStack_be8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_bf4[2];
  if ((apiStack_bf4[2] != (int *)0x0) &&
     (iVar11 = apiStack_bf4[2][1], apiStack_bf4[2][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_bf4[2] + 8) * 4))(apiStack_bf4[2]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_bf4[0];
  if ((apiStack_bf4[0] != (int *)0x0) &&
     (iVar11 = apiStack_bf4[0][1], apiStack_bf4[0][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_bf4[0] + 8) * 4))(apiStack_bf4[0]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_c14;
  if ((piStack_c14 != (int *)0x0) &&
     (iVar11 = piStack_c14[1], piStack_c14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c14 + 8) * 4))(piStack_c14);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_c20._4_4_;
  if (((int *)auStack_c20._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c20._4_4_ + 4), *(int *)(auStack_c20._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c20._4_4_ + 8) * 4))(auStack_c20._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_c24;
  if ((piStack_c24 != (int *)0x0) &&
     (iVar11 = piStack_c24[1], piStack_c24[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c24 + 8) * 4))(piStack_c24);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_c3c;
  if ((piStack_c3c != (int *)0x0) &&
     (iVar11 = piStack_c3c[1], piStack_c3c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c3c + 8) * 4))(piStack_c3c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_c48._4_4_;
  if (((int *)auStack_c48._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_c48._4_4_ + 4), *(int *)(auStack_c48._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c48._4_4_ + 8) * 4))(auStack_c48._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_c4c;
  if ((piStack_c4c != (int *)0x0) &&
     (iVar11 = piStack_c4c[1], piStack_c4c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4c + 8) * 4))(piStack_c4c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piStack_ac != (int *)0x0) &&
     (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar11 = piStack_ac[2];
    if ((iVar11 == 0) || (piStack_ac[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
    }
  }
  if ((piStack_b4 != (int *)0x0) &&
     (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar11 = piStack_b4[2];
    if ((iVar11 == 0) || (piStack_b4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
    }
  }
  if ((piStack_bc != (int *)0x0) &&
     (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar11 = piStack_bc[2];
    if ((iVar11 == 0) || (piStack_bc[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
    }
  }
  if ((piStack_d4 != (int *)0x0) &&
     (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar11 = piStack_d4[2];
    if ((iVar11 == 0) || (piStack_d4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
    }
  }
  if ((piStack_dc != (int *)0x0) &&
     (iVar11 = piStack_dc[1], piStack_dc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar11 = piStack_dc[2];
    if ((iVar11 == 0) || (piStack_dc[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
    }
  }
  if ((piStack_e4 != (int *)0x0) &&
     (iVar11 = piStack_e4[1], piStack_e4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar11 = piStack_e4[2];
    if ((iVar11 == 0) || (piStack_e4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
    }
  }
  if ((piStack_a04 != (int *)0x0) &&
     (iVar11 = piStack_a04[1], piStack_a04[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a04 + 8) * 4))(piStack_a04);
    iVar11 = piStack_a04[2];
    if ((iVar11 == 0) || (piStack_a04[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a04 + 0x10) * 4))(piStack_a04);
    }
  }
  if ((piStack_a0c != (int *)0x0) &&
     (iVar11 = piStack_a0c[1], piStack_a0c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a0c + 8) * 4))(piStack_a0c);
    iVar11 = piStack_a0c[2];
    if ((iVar11 == 0) || (piStack_a0c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a0c + 0x10) * 4))(piStack_a0c);
    }
  }
  if ((piStack_a14 != (int *)0x0) &&
     (iVar11 = piStack_a14[1], piStack_a14[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a14 + 8) * 4))(piStack_a14);
    iVar11 = piStack_a14[2];
    if ((iVar11 == 0) || (piStack_a14[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a14 + 0x10) * 4))(piStack_a14);
    }
  }
  piVar10 = uStack_a38._4_4_;
  if ((uStack_a38._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_a38._4_4_[1], uStack_a38._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a38._4_4_ + 8) * 4))(uStack_a38._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_a3c;
  if ((piStack_a3c != (int *)0x0) &&
     (iVar11 = piStack_a3c[1], piStack_a3c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a3c + 8) * 4))(piStack_a3c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_a48._4_4_;
  if (((int *)auStack_a48._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_a48._4_4_ + 4), *(int *)(auStack_a48._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a48._4_4_ + 8) * 4))(auStack_a48._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_a68._4_4_;
  if ((uStack_a68._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_a68._4_4_[1], uStack_a68._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a68._4_4_ + 8) * 4))(uStack_a68._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_a6c;
  if ((piStack_a6c != (int *)0x0) &&
     (iVar11 = piStack_a6c[1], piStack_a6c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a6c + 8) * 4))(piStack_a6c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_a78._4_4_;
  if (((int *)auStack_a78._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_a78._4_4_ + 4), *(int *)(auStack_a78._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a78._4_4_ + 8) * 4))(auStack_a78._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_a94;
  if ((piStack_a94 != (int *)0x0) &&
     (iVar11 = piStack_a94[1], piStack_a94[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a94 + 8) * 4))(piStack_a94);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_aa0._4_4_;
  if (((int *)auStack_aa0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_aa0._4_4_ + 4), *(int *)(auStack_aa0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_aa0._4_4_ + 8) * 4))(auStack_aa0._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_aa8._4_4_;
  if ((uStack_aa8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_aa8._4_4_[1], uStack_aa8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_aa8._4_4_ + 8) * 4))(uStack_aa8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar11 = 400;
  do {
    piVar10 = *(int **)((int)&iStack_574 + iVar11);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)((int)&uStack_580 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_590 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x28;
  } while (iVar11 != 0);
  piVar10 = uStack_9e0._4_4_;
  if ((uStack_9e0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_9e0._4_4_[1], uStack_9e0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_9e0._4_4_ + 8) * 4))(uStack_9e0._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_9e4;
  if ((piStack_9e4 != (int *)0x0) &&
     (iVar11 = piStack_9e4[1], piStack_9e4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9e4 + 8) * 4))(piStack_9e4);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_9f0._4_4_;
  if (((int *)auStack_9f0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_9f0._4_4_ + 4), *(int *)(auStack_9f0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9f0._4_4_ + 8) * 4))(auStack_9f0._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (lStack_9d4 < 0) {
    unnamed_function_14769(puStack_9d8);
  }
  if (cStack_9c1 < '\0') {
    unnamed_function_14769(uStack_9cc);
  }
  piVar10 = uStack_9a0._4_4_;
  if ((uStack_9a0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_9a0._4_4_[1], uStack_9a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_9a0._4_4_ + 8) * 4))(uStack_9a0._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_9a4;
  if ((piStack_9a4 != (int *)0x0) &&
     (iVar11 = piStack_9a4[1], piStack_9a4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9a4 + 8) * 4))(piStack_9a4);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_9b0._4_4_;
  if (((int *)auStack_9b0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_9b0._4_4_ + 4), *(int *)(auStack_9b0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_9b0._4_4_ + 8) * 4))(auStack_9b0._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (lStack_994 < 0) {
    unnamed_function_14769(pauStack_998);
  }
  if (cStack_981 < '\0') {
    unnamed_function_14769(uStack_98c);
  }
  piVar10 = uStack_960._4_4_;
  if ((uStack_960._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_960._4_4_[1], uStack_960._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_960._4_4_ + 8) * 4))(uStack_960._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_964;
  if ((piStack_964 != (int *)0x0) &&
     (iVar11 = piStack_964[1], piStack_964[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_964 + 8) * 4))(piStack_964);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_970._4_4_;
  if (((int *)auStack_970._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_970._4_4_ + 4), *(int *)(auStack_970._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_970._4_4_ + 8) * 4))(auStack_970._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (cStack_94d < '\0') {
    unnamed_function_14769(auStack_958[0]);
  }
  if (cStack_941 < '\0') {
    unnamed_function_14769(uStack_94c);
  }
  piVar10 = uStack_920._4_4_;
  if ((uStack_920._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_920._4_4_[1], uStack_920._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_920._4_4_ + 8) * 4))(uStack_920._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_924;
  if ((piStack_924 != (int *)0x0) &&
     (iVar11 = piStack_924[1], piStack_924[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_924 + 8) * 4))(piStack_924);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_930._4_4_;
  if (((int *)auStack_930._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_930._4_4_ + 4), *(int *)(auStack_930._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_930._4_4_ + 8) * 4))(auStack_930._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (cStack_8c5 < '\0') {
    unnamed_function_14769((undefined4)uStack_8d0);
  }
  piVar10 = uStack_8a0._4_4_;
  if ((uStack_8a0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_8a0._4_4_[1], uStack_8a0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8a0._4_4_ + 8) * 4))(uStack_8a0._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_8a4;
  if ((piStack_8a4 != (int *)0x0) &&
     (iVar11 = piStack_8a4[1], piStack_8a4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8a4 + 8) * 4))(piStack_8a4);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_8b0._4_4_;
  if (((int *)auStack_8b0._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_8b0._4_4_ + 4), *(int *)(auStack_8b0._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8b0._4_4_ + 8) * 4))(auStack_8b0._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (cStack_889 < '\0') {
    unnamed_function_14769(auStack_894[0]);
  }
  if (cStack_87d < '\0') {
    unnamed_function_14769((undefined4)uStack_888);
  }
  piVar10 = uStack_858._4_4_;
  if ((uStack_858._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_858._4_4_[1], uStack_858._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_858._4_4_ + 8) * 4))(uStack_858._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_85c;
  if ((piStack_85c != (int *)0x0) &&
     (iVar11 = piStack_85c[1], piStack_85c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_85c + 8) * 4))(piStack_85c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_868._4_4_;
  if (((int *)auStack_868._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_868._4_4_ + 4), *(int *)(auStack_868._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_868._4_4_ + 8) * 4))(auStack_868._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (lStack_84c < 0) {
    unnamed_function_14769(puStack_850);
  }
  if (cStack_839 < '\0') {
    unnamed_function_14769(uStack_844);
  }
  piVar10 = uStack_818._4_4_;
  if ((uStack_818._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_818._4_4_[1], uStack_818._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_818._4_4_ + 8) * 4))(uStack_818._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_81c;
  if ((piStack_81c != (int *)0x0) &&
     (iVar11 = piStack_81c[1], piStack_81c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_81c + 8) * 4))(piStack_81c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_828._4_4_;
  if (((int *)auStack_828._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_828._4_4_ + 4), *(int *)(auStack_828._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_828._4_4_ + 8) * 4))(auStack_828._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if (sStack_806 < 0) {
    unnamed_function_14769((undefined4)uStack_810);
  }
  if (cStack_7f9 < '\0') {
    unnamed_function_14769(uStack_804);
  }
  iVar11 = 0xc0;
  do {
    piVar10 = *(int **)((int)&uStack_640 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_650 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_650 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x30;
  } while (iVar11 != 0);
  piVar10 = uStack_710._4_4_;
  if ((uStack_710._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_710._4_4_[1], uStack_710._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_710._4_4_ + 8) * 4))(uStack_710._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_71c[2];
  if ((apiStack_71c[2] != (int *)0x0) &&
     (iVar11 = apiStack_71c[2][1], apiStack_71c[2][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_71c[2] + 8) * 4))(apiStack_71c[2]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_71c[0];
  if ((apiStack_71c[0] != (int *)0x0) &&
     (iVar11 = apiStack_71c[0][1], apiStack_71c[0][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_71c[0] + 8) * 4))(apiStack_71c[0]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_740._4_4_;
  if ((uStack_740._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_740._4_4_[1], uStack_740._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_740._4_4_ + 8) * 4))(uStack_740._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_744;
  if ((piStack_744 != (int *)0x0) &&
     (iVar11 = piStack_744[1], piStack_744[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_744 + 8) * 4))(piStack_744);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_750._4_4_;
  if (((int *)auStack_750._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_750._4_4_ + 4), *(int *)(auStack_750._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_750._4_4_ + 8) * 4))(auStack_750._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_770._4_4_;
  if ((uStack_770._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_770._4_4_[1], uStack_770._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_770._4_4_ + 8) * 4))(uStack_770._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_774;
  if ((piStack_774 != (int *)0x0) &&
     (iVar11 = piStack_774[1], piStack_774[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_774 + 8) * 4))(piStack_774);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_780._4_4_;
  if (((int *)auStack_780._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_780._4_4_ + 4), *(int *)(auStack_780._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_780._4_4_ + 8) * 4))(auStack_780._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_79c;
  if ((piStack_79c != (int *)0x0) &&
     (iVar11 = piStack_79c[1], piStack_79c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_79c + 8) * 4))(piStack_79c);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_7a8._4_4_;
  if (((int *)auStack_7a8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_7a8._4_4_ + 4), *(int *)(auStack_7a8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7a8._4_4_ + 8) * 4))(auStack_7a8._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_7ac;
  if ((piStack_7ac != (int *)0x0) &&
     (iVar11 = piStack_7ac[1], piStack_7ac[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7ac + 8) * 4))(piStack_7ac);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_7cc;
  if ((piStack_7cc != (int *)0x0) &&
     (iVar11 = piStack_7cc[1], piStack_7cc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7cc + 8) * 4))(piStack_7cc);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_7d8._4_4_;
  if (((int *)auStack_7d8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_7d8._4_4_ + 4), *(int *)(auStack_7d8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7d8._4_4_ + 8) * 4))(auStack_7d8._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_7dc;
  if ((piStack_7dc != (int *)0x0) &&
     (iVar11 = piStack_7dc[1], piStack_7dc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7dc + 8) * 4))(piStack_7dc);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_640._4_4_;
  if ((uStack_640._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_640._4_4_[1], uStack_640._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_640._4_4_ + 8) * 4))(uStack_640._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_64c[2];
  if ((apiStack_64c[2] != (int *)0x0) &&
     (iVar11 = apiStack_64c[2][1], apiStack_64c[2][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_64c[2] + 8) * 4))(apiStack_64c[2]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_64c[0];
  if ((apiStack_64c[0] != (int *)0x0) &&
     (iVar11 = apiStack_64c[0][1], apiStack_64c[0][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_64c[0] + 8) * 4))(apiStack_64c[0]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar11 = 0xa0;
  do {
    piVar10 = *(int **)(auStack_708 + iVar11 + -4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_720 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_720 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x28;
  } while (iVar11 != 0);
  if (cStack_381 < '\0') {
    unnamed_function_14769(uStack_38c);
  }
  iVar11 = 0xc0;
  do {
    piVar10 = *(int **)((int)&uStack_1c8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_1d8 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_1d8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x30;
  } while (iVar11 != 0);
  piVar10 = uStack_298._4_4_;
  if ((uStack_298._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_298._4_4_[1], uStack_298._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_298._4_4_ + 8) * 4))(uStack_298._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_2a4[2];
  if ((apiStack_2a4[2] != (int *)0x0) &&
     (iVar11 = apiStack_2a4[2][1], apiStack_2a4[2][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2a4[2] + 8) * 4))(apiStack_2a4[2]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_2a4[0];
  if ((apiStack_2a4[0] != (int *)0x0) &&
     (iVar11 = apiStack_2a4[0][1], apiStack_2a4[0][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2a4[0] + 8) * 4))(apiStack_2a4[0]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_2c8._4_4_;
  if ((uStack_2c8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_2c8._4_4_[1], uStack_2c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2c8._4_4_ + 8) * 4))(uStack_2c8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2cc;
  if ((piStack_2cc != (int *)0x0) &&
     (iVar11 = piStack_2cc[1], piStack_2cc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(piStack_2cc);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_2d8._4_4_;
  if (((int *)auStack_2d8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_2d8._4_4_ + 4), *(int *)(auStack_2d8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2d8._4_4_ + 8) * 4))(auStack_2d8._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = uStack_2f8._4_4_;
  if ((uStack_2f8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_2f8._4_4_[1], uStack_2f8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2f8._4_4_ + 8) * 4))(uStack_2f8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_2fc;
  if ((piStack_2fc != (int *)0x0) &&
     (iVar11 = piStack_2fc[1], piStack_2fc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2fc + 8) * 4))(piStack_2fc);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_308._4_4_;
  if (((int *)auStack_308._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(auStack_308._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_324;
  if ((piStack_324 != (int *)0x0) &&
     (iVar11 = piStack_324[1], piStack_324[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_330._4_4_;
  if (((int *)auStack_330._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_330._4_4_ + 4), *(int *)(auStack_330._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_330._4_4_ + 8) * 4))(auStack_330._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_334;
  if ((piStack_334 != (int *)0x0) &&
     (iVar11 = piStack_334[1], piStack_334[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(piStack_334);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_354;
  if ((piStack_354 != (int *)0x0) &&
     (iVar11 = piStack_354[1], piStack_354[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_354 + 8) * 4))(piStack_354);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = auStack_360._4_4_;
  if (((int *)auStack_360._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_360._4_4_ + 4), *(int *)(auStack_360._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_360._4_4_ + 8) * 4))(auStack_360._4_4_);
    iVar11 = *(int *)(uVar6 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar10 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar11 = piStack_364[1], piStack_364[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_1c8._4_4_;
  if ((uStack_1c8._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uStack_1c8._4_4_);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_1d4[2];
  if ((apiStack_1d4[2] != (int *)0x0) &&
     (iVar11 = apiStack_1d4[2][1], apiStack_1d4[2][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[2] + 8) * 4))(apiStack_1d4[2]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = apiStack_1d4[0];
  if ((apiStack_1d4[0] != (int *)0x0) &&
     (iVar11 = apiStack_1d4[0][1], apiStack_1d4[0][1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1d4[0] + 8) * 4))(apiStack_1d4[0]);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  iVar11 = 0xa0;
  do {
    piVar10 = *(int **)((int)apuStack_290 + iVar11 + -4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_2a8 + iVar11 + 0xc);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    piVar10 = *(int **)(auStack_2a8 + iVar11 + 4);
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    iVar11 = iVar11 + -0x28;
  } while (iVar11 != 0);
  if (cStack_49 < '\0') {
    unnamed_function_14769(uStack_54);
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (cStack_9 < '\0') {
    unnamed_function_14769(uStack_14);
  }
  auVar3 = auStack_be0;
  uStack_56c = 0;
  pauStack_570 = (undefined1 (*) [16])0x74697865;
  cStack_565 = '\x04';
  iStack_cc4 = 0x1d3068;
  uStack_cc8 = 0x33bd;
  uStack_bd8 = (undefined4 *)CONCAT13(5,(undefined3)uStack_bd8);
  auStack_be0[4] = uRam0013cbeb;
  auStack_be0._0_4_ = uRam0013cbe7;
  auStack_be0._6_2_ = auVar3._6_2_;
  auStack_be0[5] = 0;
  unnamed_function_12913(puVar5,&pauStack_570,auStack_be0,auStack_cd0);
  if (*(uint *)(iStack_cc4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cc4 + 4) * 4))(auStack_cd0[0]);
  }
  if ((int)uStack_bd8 < 0) {
    unnamed_function_14769(auStack_be0._0_4_);
  }
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  auVar3 = auStack_be0;
  uStack_56c = 0;
  pauStack_570 = (undefined1 (*) [16])0x76657270;
  cStack_565 = '\x04';
  iStack_cd4 = 0x1d3098;
  uStack_cd8 = 0x33be;
  uStack_bd8 = (undefined4 *)CONCAT13(5,(undefined3)uStack_bd8);
  auStack_be0[4] = uRam0013cbeb;
  auStack_be0._0_4_ = uRam0013cbe7;
  auStack_be0._6_2_ = auVar3._6_2_;
  auStack_be0[5] = 0;
  apuStack_ce0[0] = param1_00;
  unnamed_function_12913(puVar5,&pauStack_570,auStack_be0,apuStack_ce0);
  if (*(uint *)(iStack_cd4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cd4 + 4) * 4))(apuStack_ce0[0]);
  }
  if ((int)uStack_bd8 < 0) {
    unnamed_function_14769(auStack_be0._0_4_);
  }
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  auVar3 = auStack_be0;
  uStack_56c = 0;
  pauStack_570 = (undefined1 (*) [16])0x7478656e;
  cStack_565 = '\x04';
  iStack_ce4 = 0x1d30a8;
  uStack_ce8 = 0x33bf;
  uStack_bd8 = (undefined4 *)CONCAT13(5,(undefined3)uStack_bd8);
  auStack_be0[4] = uRam0013cbeb;
  auStack_be0._0_4_ = uRam0013cbe7;
  auStack_be0._6_2_ = auVar3._6_2_;
  auStack_be0[5] = 0;
  apuStack_cf0[0] = param1_00;
  unnamed_function_12913(puVar5,&pauStack_570,auStack_be0,apuStack_cf0);
  if (*(uint *)(iStack_ce4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_ce4 + 4) * 4))(apuStack_cf0[0]);
  }
  if ((int)uStack_bd8 < 0) {
    unnamed_function_14769(auStack_be0._0_4_);
  }
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  unnamed_function_12734(param1_00);
  uVar6 = param1_00[0x19];
  piVar10 = (int *)param1_00[0x1a];
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 2;
  }
  if (cRam001efe68 == '\0') {
    uStack_e14 = 0x195;
    uStack_e18 = 0x14e1ba;
    uStack_e20 = 0x1950014e1ba;
    unnamed_function_7018(0x1efe40,&uStack_e20,0);
    unnamed_function_14685(0x2508);
    cRam001efe68 = '\x01';
  }
  iStack_630 = 0;
  uStack_638 = 0;
  iVar11 = unnamed_function_7011(0x1efe40);
  if (iVar11 != 0) {
    uVar13 = 0;
    do {
      pcVar7 = (char *)unnamed_function_7012(0x1efe40,uVar13);
      cStack_1b5 = '\0';
      puStack_1c0 = (undefined4 *)((uint)puStack_1c0 & 0xffffff00);
      ppuVar12 = *(undefined4 ***)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        ppuVar12 = &puStack_1c0;
      }
      if (*(char *)((int)ppuVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_be0,*ppuVar12,ppuVar12[1]);
      }
      else {
        uStack_bd8 = ppuVar12[2];
        auStack_be0 = *(undefined1 (*) [8])ppuVar12;
      }
      apuStack_290[0] = (undefined8 *)((int)uStack_638 + uStack_638._4_4_ * 0xc);
      uStack_568 = SUB41(&uStack_638,0);
      uStack_567 = (undefined2)((uint)&uStack_638 >> 8);
      cStack_565 = (char)((uint)&uStack_638 >> 0x18);
      uStack_56c = SUB41(auStack_be0,0);
      uStack_56b = (undefined1)((uint)auStack_be0 >> 8);
      uStack_56a = (undefined1)((uint)auStack_be0 >> 0x10);
      uStack_569 = (undefined1)((uint)auStack_be0 >> 0x18);
      pauStack_570 = (undefined1 (*) [16])apuStack_290;
      if (uStack_638._4_4_ == iStack_630) {
        unnamed_function_378(&pauStack_570);
        puVar9 = apuStack_290[0];
      }
      else {
        *(undefined4 **)(apuStack_290[0] + 1) = uStack_bd8;
        *apuStack_290[0] = auStack_be0;
        auStack_be0 = (undefined1  [8])0x0;
        uStack_bd8 = (undefined4 *)0x0;
        puVar9 = (undefined8 *)((int)apuStack_290[0] + 0xc);
      }
      uStack_638 = CONCAT44(((int)puVar9 - (int)uStack_638) / 0xc,(int)uStack_638);
      if ((int)uStack_bd8 < 0) {
        unnamed_function_14769(auStack_be0._0_4_);
      }
      uVar8 = unnamed_function_7011(0x1efe40);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar8);
  }
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  iStack_cf4 = 0x1d30c8;
  uStack_cf8 = 0x33c0;
  apuStack_d00[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_d00[0][2] = piVar10;
  apuStack_d00[0][1] = uVar6;
  *apuStack_d00[0] = param1_00;
  unnamed_function_11902(&uStack_638,apuStack_d00,param1_00);
  if (*(uint *)(iStack_cf4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_cf4 + 4) * 4))(apuStack_d00[0]);
  }
  iVar11 = (int)uStack_638;
  if ((int)uStack_638 != 0) {
    iVar14 = (int)uStack_638;
    if (uStack_638._4_4_ != 0) {
      iVar14 = uStack_638._4_4_ * 0xc;
      do {
        iVar15 = iVar14 + iVar11;
        if (*(char *)(iVar15 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar15 + -0xc));
        }
        iVar14 = iVar14 + -0xc;
      } while (iVar14 != 0);
      iVar14 = (int)uStack_638;
    }
    uStack_638 = CONCAT44((iVar11 - iVar14) / 0xc,(int)uStack_638);
    unnamed_function_14769(iVar14);
  }
  unnamed_function_4550(&pauStack_570);
  if (piVar10 != (int *)0x0) {
    piVar10[2] = piVar10[2] + 1;
  }
  iStack_d04 = 0x1d30d8;
  uStack_d08 = 0x33c1;
  puStack_d10 = (undefined4 *)export::_Znwm(0xc);
  pauVar4 = pauStack_570;
  puStack_d10[2] = piVar10;
  puStack_d10[1] = uVar6;
  *puStack_d10 = param1_00;
  if ((*pauStack_570)[0] == '\x01') {
    if (*(char *)((int)*pauStack_570 + 1) == '\0') {
      unnamed_function_12737(puStack_d10);
    }
  }
  else {
    if (*(undefined8 **)pauStack_570[4] == *(undefined8 **)((int)pauStack_570[4] + 4)) {
      puVar9 = (undefined8 *)
               unnamed_function_180((undefined8 **)((int)pauStack_570[3] + 0xc),&puStack_d10);
    }
    else {
      puVar9 = *(undefined8 **)((int)pauStack_570[3] + 0xc) +
               (int)*(undefined8 **)pauStack_570[4] * 2;
      *puVar9 = CONCAT44(uStack_d0c,puStack_d10);
      *(undefined4 *)(puVar9 + 1) = uStack_d08;
      *(int *)((int)puVar9 + 0xc) = iStack_d04;
      if (*(int *)(iStack_d04 + 4) != 0) {
        uStack_d08 = 0;
        iStack_d04 = 0x1743cc;
      }
      puVar9 = puVar9 + 2;
    }
    *(undefined8 **)pauVar4[4] =
         (undefined8 *)((int)puVar9 - (int)*(undefined8 **)((int)pauVar4[3] + 0xc) >> 4);
  }
  if (*(uint *)(iStack_d04 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_d04 + 4) * 4))(puStack_d10);
  }
  puVar5 = param1_00 + 4;
  piVar2 = (int *)CONCAT13(uStack_569,CONCAT12(uStack_56a,CONCAT11(uStack_56b,uStack_56c)));
  if ((piVar2 != (int *)0x0) && (iVar11 = piVar2[1], piVar2[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_56c = 0;
  pauStack_570 = (undefined1 (*) [16])0x6e65706f;
  cStack_565 = '\x04';
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d30e8;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c2;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_570)[0xb] = 0;
  *(ulonglong *)*pauStack_570 = CONCAT17((undefined1)uRam00139cc3,uRam00139cbc);
  *(undefined4 *)(*pauStack_570 + 7) = uRam00139cc3;
  uStack_56c = 0xb;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x10;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d30f8;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c3;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_570)[0xc] = 0;
  *(undefined8 *)*pauStack_570 = uRam0014272c;
  *(undefined4 *)(*pauStack_570 + 8) = uRam00142734;
  uStack_56c = 0xc;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x10;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3108;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c4;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  cStack_565 = '\x05';
  pauStack_570 = pauRam00142396;
  uStack_56c = uRam0014239a;
  uStack_56b = 0;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3118;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c5;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_570)[0xb] = 0;
  *(ulonglong *)*pauStack_570 = CONCAT17((undefined1)uRam00139c9b,uRam00139c94);
  *(undefined4 *)(*pauStack_570 + 7) = uRam00139c9b;
  uStack_56c = 0xb;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x10;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3128;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c6;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x10);
  (*pauStack_570)[0xb] = 0;
  *(ulonglong *)*pauStack_570 = CONCAT17((undefined1)uRam00139ca7,uRam00139ca0);
  *(undefined4 *)(*pauStack_570 + 7) = uRam00139ca7;
  uStack_56c = 0xb;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x10;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3138;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c7;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_570[1][0] = 0;
  *pauStack_570 = auRam00146871;
  uStack_56c = 0x10;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x20;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3148;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c8;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_570[1][2] = 0;
  *pauStack_570 = auRam0014685e;
  *(undefined2 *)pauStack_570[1] = uRam0014686e;
  uStack_56c = 0x12;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x20;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3158;
  *(undefined4 *)(uVar6 + 0x24) = 0x33c9;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  cStack_565 = '\x06';
  pauStack_570 = pauRam00130927;
  uStack_56c = (undefined1)uRam0013092b;
  uStack_56b = (undefined1)((ushort)uRam0013092b >> 8);
  uStack_56a = 0;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8679(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3168;
  *(undefined4 *)(uVar6 + 0x24) = 0x33ca;
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  cStack_565 = '\x05';
  pauStack_570 = pauRam0012ece4;
  uStack_56c = uRam0012ece8;
  uStack_56b = 0;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puVar5 = param1_00 + 7;
  puStack_1c0 = puVar5;
  unnamed_function_8710(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3178;
  *(undefined4 *)(uVar6 + 0x24) = 0x33cb;
  *(undefined4 *)(uVar6 + 0x34) = 0;
  iVar11 = *(int *)(uVar6 + 0x38);
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(uVar6 + 0x2c));
  }
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar6 + 0x34) = 0x1d5;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_570[1][1] = 0;
  *pauStack_570 = auRam00143f0a;
  pauStack_570[1][0] = uRam00143f1a;
  uStack_56c = 0x11;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x20;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8710(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3188;
  *(undefined4 *)(uVar6 + 0x24) = 0x33cc;
  *(undefined4 *)(uVar6 + 0x34) = 0;
  iVar11 = *(int *)(uVar6 + 0x38);
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(uVar6 + 0x2c));
  }
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar6 + 0x34) = 0x1d5;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  pauStack_570 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_570[1][3] = 0;
  auVar1[0xf] = (undefined1)uRam00143f05;
  auVar1._0_15_ = auRam00143ef6;
  *pauStack_570 = auVar1;
  *(undefined4 *)(*pauStack_570 + 0xf) = uRam00143f05;
  uStack_56c = 0x13;
  uStack_56b = 0;
  uStack_56a = 0;
  uStack_569 = 0;
  uStack_568 = 0x20;
  uStack_567 = 0;
  cStack_565 = -0x80;
  uStack_638 = CONCAT44(uStack_638._4_4_,&pauStack_570);
  puStack_1c0 = puVar5;
  unnamed_function_8710(auStack_be0,&puStack_1c0,&pauStack_570,&uStack_638);
  uVar6 = auStack_be0._0_4_;
  *(undefined4 *)(auStack_be0._0_4_ + 0x24) = 0;
  iVar11 = *(int *)(auStack_be0._0_4_ + 0x28);
  *(undefined4 *)(auStack_be0._0_4_ + 0x28) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(auStack_be0._0_4_ + 0x1c));
  }
  *(undefined4 **)(uVar6 + 0x1c) = param1_00;
  *(undefined4 *)(uVar6 + 0x28) = 0x1d3198;
  *(undefined4 *)(uVar6 + 0x24) = 0x33cd;
  *(undefined4 *)(uVar6 + 0x34) = 0;
  iVar11 = *(int *)(uVar6 + 0x38);
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  uVar13 = *(uint *)(iVar11 + 4);
  if (uVar13 != 0) {
    (**(code **)((ulonglong)uVar13 * 4))(*(undefined4 *)(uVar6 + 0x2c));
  }
  *(undefined4 *)(uVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(uVar6 + 0x34) = 0x1d5;
  if (cStack_565 < '\0') {
    unnamed_function_14769(pauStack_570);
  }
  if (piVar10 != (int *)0x0) {
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return param1_00;
}



/* F12730   WASM index 12730  Address 0x80eb2c19 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_12730
               (undefined4 param1,undefined4 param2,undefined4 param3,double param4,double param5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  int *piStack_358;
  undefined4 uStack_354;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [12];
  int *piStack_334;
  undefined8 uStack_330;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined8 uStack_2d8;
  undefined4 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [12];
  int *piStack_2ac;
  undefined8 uStack_2a8;
  undefined8 *puStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  undefined4 uStack_294;
  undefined8 uStack_290;
  undefined1 auStack_288 [12];
  int *piStack_27c;
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [4];
  int *apiStack_25c [3];
  undefined8 uStack_250;
  undefined4 auStack_248 [2];
  undefined1 uStack_240;
  undefined8 uStack_238;
  undefined4 *puStack_230;
  undefined4 *puStack_22c;
  undefined1 auStack_228 [16];
  undefined4 uStack_218;
  undefined1 uStack_210;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined4 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  int aiStack_154 [3];
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_238 = 0;
  uStack_240 = 3;
  auStack_248[0] = 0x1460d2;
  puStack_22c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_22c + 0x17) = 6;
  *puStack_22c = 0x174328;
  *(undefined8 *)(puStack_22c + 1) = 0;
  *(undefined1 *)((int)puStack_22c + 0x12) = 0;
  puStack_22c[3] = uRam0013b9f5;
  *(undefined2 *)(puStack_22c + 4) = uRam0013b9f9;
  auStack_228 = ZEXT816(0);
  uStack_208 = 0;
  uStack_210 = 3;
  uStack_218 = 0x146670;
  puStack_230 = puStack_22c + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_1f8 = ZEXT816(0);
    puStack_200 = puVar2 + 3;
    puStack_1fc = puVar2;
    unnamed_function_7144(auStack_270,param3);
    uStack_1c0 = uStack_250;
    uStack_1e8 = 0x13393e;
    auStack_1e0 = auStack_270;
    auStack_1d0 = _auStack_260;
    uStack_250 = 0;
    aiStack_154[1] = 0x13838f;
    _auStack_260 = ZEXT816(0);
    if (iRam001efea4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_300,uRam001efe9c,uRam001efea0);
    }
    else {
      auStack_2f8._0_4_ = iRam001efea4;
      uStack_300 = CONCAT44(uRam001efea0,uRam001efe9c);
    }
    dStack_140 = 0.0;
    uStack_148 = 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined8 *)(puVar2 + 3) = uStack_300;
    puVar2[5] = auStack_2f8._0_4_;
    _auStack_130 = ZEXT816(0);
    uStack_138 = CONCAT44(puVar2,puVar2 + 3);
    if (cRam001efed0 == '\0') {
      uStack_384 = 9;
      uStack_388 = 0x14a584;
      uStack_390 = 0x90014a584;
      unnamed_function_7018(0x1efea8,&uStack_390,0);
      unnamed_function_14685(0x250a);
      cRam001efed0 = '\x01';
    }
    uStack_120 = 0x1459bf;
    auStack_118 = auRam001efea8;
    uStack_108 = CONCAT44(iRam001efebc,uRam001efeb8);
    if (iRam001efebc != 0) {
      *(int *)(iRam001efebc + 4) = *(int *)(iRam001efebc + 4) + 1;
    }
    auStack_100._4_4_ = iRam001efec4;
    auStack_100._0_4_ = uRam001efec0;
    if (iRam001efec4 != 0) {
      *(int *)(iRam001efec4 + 4) = *(int *)(iRam001efec4 + 4) + 1;
    }
    uStack_f8 = uRam001efec8;
    piStack_f4 = (int *)iRam001efecc;
    if (iRam001efecc != 0) {
      *(int *)(iRam001efecc + 4) = *(int *)(iRam001efecc + 4) + 1;
    }
    uStack_f0 = 0x148030;
    if (iRam001eff14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_300,uRam001eff0c,uRam001eff10);
    }
    else {
      auStack_2f8._0_4_ = iRam001eff14;
      uStack_300 = CONCAT44(uRam001eff10,uRam001eff0c);
    }
    uStack_e0 = 0;
    uStack_e8 = 3;
    puStack_d4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_d4 = 0x174328;
    *(undefined8 *)(puStack_d4 + 1) = 0;
    *(undefined8 *)(puStack_d4 + 3) = uStack_300;
    puStack_d4[5] = auStack_2f8._0_4_;
    auStack_d0 = ZEXT816(0);
    puStack_d8 = puStack_d4 + 3;
    if (cRam001eff40 == '\0') {
      uStack_384 = 9;
      uStack_388 = 0x14a584;
      uStack_390 = 0x90014a584;
      unnamed_function_7018(0x1eff18,&uStack_390,0);
      unnamed_function_14685(0x250c);
      cRam001eff40 = '\x01';
    }
    uStack_c0 = 0x1459ec;
    auStack_b8 = auRam001eff18;
    iStack_a4 = iRam001eff2c;
    uStack_a8 = uRam001eff28;
    if (iRam001eff2c != 0) {
      *(int *)(iRam001eff2c + 4) = *(int *)(iRam001eff2c + 4) + 1;
    }
    uStack_a0 = uRam001eff30;
    iStack_9c = iRam001eff34;
    if (iRam001eff34 != 0) {
      *(int *)(iRam001eff34 + 4) = *(int *)(iRam001eff34 + 4) + 1;
    }
    uStack_98 = uRam001eff38;
    iStack_94 = iRam001eff3c;
    if (iRam001eff3c != 0) {
      *(int *)(iRam001eff3c + 4) = *(int *)(iRam001eff3c + 4) + 1;
    }
    uStack_90 = 0x1386a6;
    if (iRam001eff4c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_300,uRam001eff44,uRam001eff48);
    }
    else {
      auStack_2f8._0_4_ = iRam001eff4c;
      uStack_300 = CONCAT44(uRam001eff48,uRam001eff44);
    }
    uStack_80 = 0;
    uStack_88 = 3;
    puStack_74 = (undefined4 *)export::_Znwm(0x18);
    *puStack_74 = 0x174328;
    *(undefined8 *)(puStack_74 + 1) = 0;
    *(undefined8 *)(puStack_74 + 3) = uStack_300;
    puStack_74[5] = auStack_2f8._0_4_;
    auStack_70 = ZEXT816(0);
    puStack_78 = puStack_74 + 3;
    uStack_60 = 0x13963e;
    if (iRam001efedc < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_300,uRam001efed4,uRam001efed8);
    }
    else {
      auStack_2f8._0_4_ = iRam001efedc;
      uStack_300 = CONCAT44(uRam001efed8,uRam001efed4);
    }
    uStack_50 = 0;
    uStack_58 = 3;
    puStack_44 = (undefined4 *)export::_Znwm(0x18);
    *puStack_44 = 0x174328;
    *(undefined8 *)(puStack_44 + 1) = 0;
    *(undefined8 *)(puStack_44 + 3) = uStack_300;
    puStack_44[5] = auStack_2f8._0_4_;
    auStack_40 = ZEXT816(0);
    puStack_48 = puStack_44 + 3;
    if (cRam001eff08 == '\0') {
      uStack_384 = 0x3f;
      uStack_388 = 0x1162fc;
      uStack_390 = 0x3f001162fc;
      unnamed_function_7018(0x1efee0,&uStack_390,0);
      unnamed_function_14685(0x250b);
      cRam001eff08 = '\x01';
    }
    uStack_30 = 0x1361d0;
    auStack_28 = auRam001efee0;
    iStack_14 = iRam001efef4;
    uStack_18 = uRam001efef0;
    if (iRam001efef4 != 0) {
      *(int *)(iRam001efef4 + 4) = *(int *)(iRam001efef4 + 4) + 1;
    }
    uStack_10 = uRam001efef8;
    iStack_c = iRam001efefc;
    if (iRam001efefc != 0) {
      *(int *)(iRam001efefc + 4) = *(int *)(iRam001efefc + 4) + 1;
    }
    uStack_8 = uRam001eff00;
    iStack_4 = iRam001eff04;
    if (iRam001eff04 != 0) {
      *(int *)(iRam001eff04 + 4) = *(int *)(iRam001eff04 + 4) + 1;
    }
    uStack_294 = 7;
    piStack_298 = aiStack_154 + 1;
    uStack_360 = CONCAT44(7,piStack_298);
    unnamed_function_5756(auStack_328,&uStack_360);
    iVar6 = 0x150;
    do {
      piVar5 = *(int **)((int)aiStack_154 + iVar6);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&uStack_160 + iVar6 + 4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)&puStack_164 + iVar6);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uStack_2d8 = uStack_308;
      iVar6 = iVar6 + -0x30;
    } while (iVar6 != 0);
    uStack_300 = CONCAT44(uStack_300._4_4_,0x13a2cd);
    auStack_2f8 = auStack_328;
    _auStack_2e8 = _auStack_318;
    uStack_308 = 0;
    uStack_138 = 0;
    uStack_148 = 2;
    aiStack_154[1] = 0x12f853;
    _auStack_130 = ZEXT816(0);
    uStack_108 = 0;
    auStack_118._8_8_ = param5;
    auStack_118[0] = 2;
    uStack_120 = 0x12f06b;
    _auStack_100 = ZEXT816(0);
    uStack_354 = 2;
    piStack_358 = aiStack_154 + 1;
    uStack_368 = CONCAT44(2,piStack_358);
    _auStack_318 = ZEXT816(0);
    dStack_140 = param4;
    unnamed_function_5756(auStack_350,&uStack_368);
    uStack_2a8 = uStack_330;
    uStack_29c = 2;
    uStack_2d0 = 0x13a330;
    auStack_2c8 = auStack_350;
    _auStack_2b8 = _auStack_340;
    uStack_330 = 0;
    puStack_2a0 = &uStack_300;
    uStack_370 = CONCAT44(2,puStack_2a0);
    _auStack_340 = ZEXT816(0);
    unnamed_function_5756(&piStack_298,&uStack_370);
    uStack_190 = uStack_278;
    uStack_1b8 = 0x140ba4;
    auStack_1b0._4_4_ = uStack_294;
    auStack_1b0._0_4_ = piStack_298;
    auStack_1b0._8_8_ = uStack_290;
    auStack_1a0 = _auStack_288;
    uStack_278 = 0;
    _auStack_288 = ZEXT816(0);
    puStack_164 = (undefined4 *)export::_Znwm(0x18);
    puStack_164[5] = 0;
    *puStack_164 = 0x1743b8;
    *(undefined1 (*) [16])(puStack_164 + 1) = ZEXT816(0);
    aiStack_154[0] = 5;
    uStack_180 = 4;
    uStack_188 = 0x13a7a7;
    auStack_178 = ZEXT816(0);
    uStack_160 = 0;
    puStack_168 = puStack_164 + 3;
    puStack_158 = auStack_248;
    uStack_378 = CONCAT44(5,puStack_158);
    unnamed_function_5756(param1,&uStack_378);
    iVar6 = 0xf0;
    do {
      piVar5 = *(int **)((int)auStack_248 + iVar6 + -4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_260 + iVar6 + 0xc);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_260 + iVar6 + 4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar6 = iVar6 + -0x30;
    } while (iVar6 != 0);
    piVar5 = uStack_278._4_4_;
    if ((uStack_278._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_278._4_4_[1], uStack_278._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_278._4_4_ + 8) * 4))(uStack_278._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_27c;
    if ((piStack_27c != (int *)0x0) &&
       (iVar6 = piStack_27c[1], piStack_27c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_288._4_4_;
    if (((int *)auStack_288._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_288._4_4_ + 4), *(int *)(auStack_288._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_288._4_4_ + 8) * 4))(auStack_288._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_2a8._4_4_;
    if ((uStack_2a8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))(uStack_2a8._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_2ac;
    if ((piStack_2ac != (int *)0x0) &&
       (iVar6 = piStack_2ac[1], piStack_2ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2ac + 8) * 4))(piStack_2ac);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_2b8._4_4_;
    if (((int *)auStack_2b8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_2b8._4_4_ + 4), *(int *)(auStack_2b8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2b8._4_4_ + 8) * 4))(auStack_2b8._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_2d8._4_4_;
    if ((uStack_2d8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uStack_2d8._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar6 = piStack_2dc[1], piStack_2dc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_2e8._4_4_;
    if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_2e8._4_4_ + 4), *(int *)(auStack_2e8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(auStack_2e8._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_330._4_4_;
    if ((uStack_330._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_330._4_4_[1], uStack_330._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_330._4_4_ + 8) * 4))(uStack_330._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_334;
    if ((piStack_334 != (int *)0x0) &&
       (iVar6 = piStack_334[1], piStack_334[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(piStack_334);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_340._4_4_;
    if (((int *)auStack_340._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(auStack_340._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_f4;
    if ((piStack_f4 != (int *)0x0) &&
       (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_100._4_4_;
    if (((int *)auStack_100._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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
    piVar5 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar6 = piStack_124[1], piStack_124[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_138._4_4_;
    if ((uStack_138._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_308._4_4_;
    if ((uStack_308._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uStack_308._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar6 = piStack_30c[1], piStack_30c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_318._4_4_;
    if (((int *)auStack_318._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(auStack_318._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = uStack_250._4_4_;
    if ((uStack_250._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_250._4_4_[1], uStack_250._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_250._4_4_ + 8) * 4))(uStack_250._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_25c[2];
    if ((apiStack_25c[2] != (int *)0x0) &&
       (iVar6 = apiStack_25c[2][1], apiStack_25c[2][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[2] + 8) * 4))(apiStack_25c[2]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_25c[0];
    if ((apiStack_25c[0] != (int *)0x0) &&
       (iVar6 = apiStack_25c[0][1], apiStack_25c[0][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_25c[0] + 8) * 4))(apiStack_25c[0]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12731   WASM index 12731  Address 0x80eb40d2 */

void unnamed_function_12731(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [12];
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  cStack_5 = '\t';
  uStack_7 = 0;
  uStack_10 = uRam00138b53;
  uStack_8 = uRam00138b5b;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&uStack_10,auStack_38);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F12732   WASM index 12732  Address 0x80eb42aa */

void unnamed_function_12732(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12756(*param1);
  return;
}



/* F12733   WASM index 12733  Address 0x80eb42b6 */

void unnamed_function_12733(int *param1,undefined4 param2)

{
  int param1_00;
  double dVar1;
  
  param1_00 = *param1;
  dVar1 = *(double *)(param1_00 + 0x100) + 1.0;
  *(double *)(param1_00 + 0x100) = dVar1;
  if (*(double *)(param1_00 + 0x108) == dVar1) {
    dVar1 = *(double *)(param1_00 + 0xf8) + 1.0;
    *(double *)(param1_00 + 0xf8) = dVar1;
    if (*(double *)(param1_00 + 0x110) == dVar1) {
      *(undefined8 *)(param1_00 + 0xf8) = 0x3ff0000000000000;
      dVar1 = 1.0;
    }
    *(undefined8 *)(param1_00 + 0x100) = 0;
    unnamed_function_12757(param1_00,dVar1);
    dVar1 = *(double *)(param1_00 + 0x100);
  }
  unnamed_function_12758(param1_00,dVar1);
  return;
}



/* F12734   WASM index 12734  Address 0x80eb4341 */

void unnamed_function_12734(int param1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  cStack_5 = '\x03';
  uVar1 = uStack_10 >> 0x18;
  uStack_10._0_3_ = CONCAT12(uRam0013a1fe,uRam0013a1fc);
  uStack_10 = CONCAT53((int5)uVar1,(undefined3)uStack_10) & 0xffffffff00ffffff;
  uStack_130 = 0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  uStack_9c = 4;
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x4090300000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 0x4084700000000000;
  uStack_c8 = 2;
  auStack_b0 = ZEXT816(0);
  puStack_a0 = auStack_140;
  uStack_158 = CONCAT44(4,puStack_a0);
  auVar6._0_8_ = (dRam001de1b0 + -1036.0) * 0.5 + 0.5;
  auVar6._8_8_ = (dRam001de1b8 + -654.0) * 0.5 + 0.5;
  auVar6 = f64x2_floor(auVar6);
  dStack_110 = auVar6._8_8_;
  dStack_138 = auVar6._0_8_;
  unnamed_function_5755(auStack_98,&uStack_158);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_160 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_160);
  unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_38);
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar4 = 0xa0;
  do {
    piVar3 = *(int **)(auStack_140 + iVar4 + -4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)&iStack_14c + iVar4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)&uStack_158 + iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  uStack_8 = 0;
  uStack_10 = 0x706f72646b636162;
  cStack_5 = '\b';
  uStack_130 = 0;
  auStack_140[0] = 2;
  auStack_128 = ZEXT816(0);
  dStack_138 = FLOOR((dRam001de1b0 + -1920.0) * 0.5 + 0.5);
  iStack_14c = 4;
  uStack_108 = 0;
  uStack_118 = 2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x409e000000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_b8 = 0;
  uStack_c0 = 0x4096800000000000;
  uStack_c8 = 2;
  auStack_b0 = ZEXT816(0);
  puStack_150 = auStack_140;
  uStack_168 = CONCAT44(4,puStack_150);
  dStack_110 = FLOOR((dRam001de1b8 + -1440.0) * 0.5 + 0.5);
  unnamed_function_5755(auStack_98,&uStack_168);
  uStack_48 = uStack_78;
  iStack_144 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_148 = auStack_70;
  uStack_170 = CONCAT44(1,puStack_148);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_170);
  unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar3 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar3 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar4 = 0xa0;
  do {
    piVar3 = *(int **)(auStack_140 + iVar4 + -4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)&iStack_14c + iVar4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)((int)&uStack_158 + iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F12735   WASM index 12735  Address 0x80eb5008 */

void unnamed_function_12735(undefined4 *param1)

{
  unnamed_function_12737(*param1);
  return;
}



/* F12736   WASM index 12736  Address 0x80eb5013 */

void unnamed_function_12736(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12737(*param1);
  return;
}



/* F12737   WASM index 12737  Address 0x80eb501f */

void unnamed_function_12737(int *param1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int *piVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int param1_00;
  double dVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined4 auStack_f0 [2];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [12];
  int *piStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 auStack_5c [2];
  char cStack_51;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((param1[2] != 0) && (*(int *)(param1[2] + 4) != -1)) {
    param1_00 = *param1;
    iVar11 = *(int *)(param1_00 + 0x70);
    *(int *)(param1_00 + 0x70) = iVar11 + 1;
    if (0 < iVar11) {
      *(undefined1 *)(param1_00 + 0x6d) = 1;
      iVar11 = *(int *)(param1_00 + 0x120);
      if (0 < iVar11) {
        do {
          *(int *)(param1_00 + 0x120) = iVar11 + -1;
          export::_ZNSt3__29to_stringEi(auStack_f0,iVar11 + -1);
          puVar7 = (ulonglong *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_f0,0,0x13ffca,2);
          uStack_148 = (int)puVar7[1];
          uStack_150 = *puVar7;
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          unnamed_function_12912(param1_00 + 0x48,&uStack_150);
          if (uStack_148 < 0) {
            unnamed_function_14769((undefined4)uStack_150);
          }
          if (auStack_e8[3] < '\0') {
            unnamed_function_14769(auStack_f0[0]);
          }
          iVar11 = *(int *)(param1_00 + 0x120);
        } while (0 < iVar11);
      }
      iVar11 = unnamed_function_4552();
      uVar5 = uRam0013ff0c;
      uVar4 = uRam0013ff0a;
      uVar3 = uRam0013cbeb;
      uVar2 = uRam0013cbe7;
      if (1 < iVar11) {
        dVar10 = 1.0;
        iVar13 = 1;
        do {
          iVar12 = *(int *)(param1_00 + 0x120);
          *(int *)(param1_00 + 0x120) = iVar12 + 1;
          export::_ZNSt3__29to_stringEi(&uStack_150,iVar12);
          puVar8 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_150,0,0x13ffca,2);
          iStack_8 = *(int *)(puVar8 + 1);
          uStack_10 = *puVar8;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          if (uStack_148 < 0) {
            unnamed_function_14769((undefined4)uStack_150);
          }
          cStack_11 = '\x03';
          uStack_1c = uVar4;
          uStack_1a = uVar5;
          uStack_19 = 0;
          uStack_28 = 0x4030000000000000;
          uStack_30 = 0x4060e00000000000;
          uStack_38 = (double)(iVar13 + -1) * 21.0 + 80.0;
          uStack_40 = 0x4024000000000000;
          uStack_78 = 0;
          _auStack_70 = ZEXT816(0);
          auStack_88[0] = 2;
          dStack_80 = dVar10;
          unnamed_function_4553(auStack_f0,auStack_88);
          unnamed_function_5761(auStack_5c,auStack_f0);
          puVar8 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_5c,0,0x16e88e,2);
          iStack_48 = *(int *)(puVar8 + 1);
          uStack_50 = *puVar8;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          uVar9 = unnamed_function_8429();
          uStack_90 = 0;
          _auStack_a0 = ZEXT816(0);
          auStack_b0 = ZEXT816(0);
          unnamed_function_11738(&uStack_150,&uStack_10,&uStack_40,&uStack_50,uVar9,auStack_b0);
          unnamed_function_12908(param1_00 + 0x48,&uStack_1c,&uStack_150,0xffffffff);
          uVar9 = auStack_130._4_4_;
          if (((int *)auStack_130._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_130._4_4_ + 4),
             *(int *)(auStack_130._4_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))
                      (auStack_130._4_4_);
            iVar12 = *(int *)(uVar9 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          piVar6 = uStack_138._4_4_;
          if ((uStack_138._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = uStack_140._4_4_;
          if ((uStack_140._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = uStack_90._4_4_;
          if ((uStack_90._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_94;
          if ((piStack_94 != (int *)0x0) &&
             (iVar12 = piStack_94[1], piStack_94[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar9 = auStack_a0._4_4_;
          if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
            iVar12 = *(int *)(uVar9 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          if (iStack_48 < 0) {
            unnamed_function_14769((undefined4)uStack_50);
          }
          if (cStack_51 < '\0') {
            unnamed_function_14769(auStack_5c[0]);
          }
          piVar6 = piStack_cc;
          if ((piStack_cc != (int *)0x0) &&
             (iVar12 = piStack_cc[1], piStack_cc[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar9 = auStack_d8._4_4_;
          if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
            iVar12 = *(int *)(uVar9 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          uVar9 = auStack_e8._12_4_;
          if (((int *)auStack_e8._12_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_e8._12_4_ + 4),
             *(int *)(auStack_e8._12_4_ + 4) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._12_4_ + 8) * 4))
                      (auStack_e8._12_4_);
            iVar12 = *(int *)(uVar9 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          piVar6 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar12 = piStack_64[1], piStack_64[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar9 = auStack_70._4_4_;
          if (((int *)auStack_70._4_4_ != (int *)0x0) &&
             (iVar12 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar12 + -1,
             iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
            iVar12 = *(int *)(uVar9 + 8);
            if ((iVar12 == 0) || (*(int *)(uVar9 + 8) = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
            }
          }
          piVar6 = uStack_78._4_4_;
          if ((uStack_78._4_4_ != (int *)0x0) &&
             (iVar12 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
            iVar12 = piVar6[2];
            if ((iVar12 == 0) || (piVar6[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c)));
          }
          iStack_b4 = 0x1d30b8;
          uStack_b8 = 0x33ce;
          uStack_148 = CONCAT13(5,(undefined3)uStack_148);
          uVar1 = uStack_150 >> 0x28;
          uStack_150._0_5_ = CONCAT14(uVar3,uVar2);
          uStack_150 = CONCAT35((int3)uVar1,(undefined5)uStack_150) & 0xffff00ffffffffff;
          iStack_c0 = param1_00;
          iStack_bc = iVar13;
          unnamed_function_12913(param1_00 + 0x48,&uStack_10,&uStack_150,&iStack_c0);
          if (*(uint *)(iStack_b4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(iStack_c0);
          }
          if (uStack_148 < 0) {
            unnamed_function_14769((undefined4)uStack_150);
          }
          if (iStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          dVar10 = dVar10 + 1.0;
          iVar13 = iVar13 + 1;
        } while (iVar11 != iVar13);
      }
      uStack_38._0_4_ = CONCAT13(3,(undefined3)uStack_38);
      uVar1 = uStack_40 >> 0x18;
      uStack_40._0_3_ = CONCAT12(uRam0013ff0c,uRam0013ff0a);
      uStack_40 = CONCAT53((int5)uVar1,(undefined3)uStack_40) & 0xffffffff00ffffff;
      uStack_138 = 0;
      uStack_140 = (double)iVar11 * 16.0 + 100.0;
      uStack_148 = CONCAT31(uStack_148._1_3_,2);
      uStack_150 = CONCAT44(uStack_150._4_4_,0x152ecf);
      _auStack_130 = ZEXT816(0);
      uStack_118 = 2;
      uStack_120 = 0x14febb;
      auStack_110 = ZEXT816(0);
      _auStack_100 = ZEXT816(0);
      uStack_18 = 2;
      uStack_1c = SUB42(&uStack_150,0);
      uStack_1a = (undefined1)((uint)&uStack_150 >> 0x10);
      uStack_19 = (undefined1)((uint)&uStack_150 >> 0x18);
      uStack_158 = CONCAT44(2,&uStack_150);
      unnamed_function_5756(auStack_b0,&uStack_158);
      uStack_c8 = uStack_90;
      auStack_f0[0] = 0x1336c1;
      auStack_e8 = auStack_b0;
      _auStack_d8 = _auStack_a0;
      uStack_90 = 0;
      uStack_10 = CONCAT44(1,auStack_f0);
      uStack_160 = uStack_10;
      _auStack_a0 = ZEXT816(0);
      unnamed_function_5756(auStack_88,&uStack_160);
      unnamed_function_12909(param1_00 + 0x48,&uStack_40,auStack_88);
      piVar6 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_70._4_4_;
      if (((int *)auStack_70._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_c8._4_4_;
      if ((uStack_c8._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar11 = piStack_cc[1], piStack_cc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_d8._4_4_;
      if (((int *)auStack_d8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_d8._4_4_ + 4), *(int *)(auStack_d8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._4_4_ + 8) * 4))(auStack_d8._4_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_90._4_4_;
      if ((uStack_90._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_a0._4_4_;
      if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar11 = piStack_f4[1], piStack_f4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_110._12_4_;
      if (((int *)auStack_110._12_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_110._12_4_ + 4), *(int *)(auStack_110._12_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._12_4_ + 8) * 4))(auStack_110._12_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = piStack_124;
      if ((piStack_124 != (int *)0x0) &&
         (iVar11 = piStack_124[1], piStack_124[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar2 = auStack_130._4_4_;
      if (((int *)auStack_130._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
        iVar11 = *(int *)(uVar2 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar2 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar6 = uStack_138._4_4_;
      if ((uStack_138._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
        iVar11 = piVar6[2];
        if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_38._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_40);
      }
      unnamed_function_12766(param1_00);
    }
  }
  return;
}



/* F12738   WASM index 12738  Address 0x80eb5efc */

void unnamed_function_12738(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  int param1_00;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  param1_00 = *param2;
  memory_fill(0,0x80,0,&uStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 0;
  unnamed_function_240(param1_00 + 0x80,&uStack_78);
  unnamed_function_240(param1_00 + 0xa8,auStack_50);
  unnamed_function_240(param1_00 + 0xd0,auStack_28);
  unnamed_function_12750(&uStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 1;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  if (*pcVar3 == '\0') {
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_78 = 0x3ff0000000000000;
    uStack_80 = 2;
    _auStack_68 = ZEXT816(0);
  }
  else {
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,0);
    auVar6 = *pauVar4;
    uStack_80 = auVar6[0];
    uStack_7f = auVar6._1_7_;
    uStack_78 = auVar6._8_8_;
    uStack_70 = *(undefined4 *)pauVar4[1];
    piStack_6c = *(int **)(pauVar4[1] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    iVar5 = *(int *)(pauVar4[1] + 0xc);
    auStack_68 = *(undefined1 (*) [8])(pauVar4[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)pauVar4[2];
    piStack_5c = *(int **)(pauVar4[2] + 4);
    if (piStack_5c != (int *)0x0) {
      *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
    }
  }
  unnamed_function_241(param1_00 + 0x80,&uStack_80);
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  pcVar3 = (char *)unnamed_function_7012(param3,1);
  if (*pcVar3 == '\0') {
    uStack_80 = 2;
    uStack_78 = 0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    _auStack_68 = ZEXT816(0);
  }
  else {
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
    auVar6 = *pauVar4;
    uStack_80 = auVar6[0];
    uStack_7f = auVar6._1_7_;
    uStack_78 = auVar6._8_8_;
    uStack_70 = *(undefined4 *)pauVar4[1];
    piStack_6c = *(int **)(pauVar4[1] + 4);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    iVar5 = *(int *)(pauVar4[1] + 0xc);
    auStack_68 = *(undefined1 (*) [8])(pauVar4[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)pauVar4[2];
    piStack_5c = *(int **)(pauVar4[2] + 4);
    if (piStack_5c != (int *)0x0) {
      *(int *)((int)piStack_5c + 4) = *(int *)((int)piStack_5c + 4) + 1;
    }
  }
  unnamed_function_241(param1_00 + 0xa8,&uStack_80);
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12767(param1_00);
  unnamed_function_12766(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12739   WASM index 12739  Address 0x80eb635c */

void unnamed_function_12739(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  param1_00 = *param2;
  memory_fill(0,0x80,0,auStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 0;
  unnamed_function_240(param1_00 + 0x80,auStack_78);
  unnamed_function_240(param1_00 + 0xa8,auStack_50);
  unnamed_function_240(param1_00 + 0xd0,auStack_28);
  unnamed_function_12750(auStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 2;
  uVar1 = unnamed_function_7012(param3,0);
  unnamed_function_241(param1_00 + 0x80,uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  unnamed_function_241(param1_00 + 0xa8,uVar1);
  unnamed_function_12767(param1_00);
  unnamed_function_12766(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12740   WASM index 12740  Address 0x80eb6420 */

void unnamed_function_12740(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int param1_00;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  param1_00 = *param2;
  memory_fill(0,0x80,0,auStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 0;
  unnamed_function_240(param1_00 + 0x80,auStack_78);
  unnamed_function_240(param1_00 + 0xa8,auStack_50);
  unnamed_function_240(param1_00 + 0xd0,auStack_28);
  unnamed_function_12750(auStack_80);
  *(undefined4 *)(param1_00 + 0x78) = 3;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_241(param1_00 + 0xd0,param2_00);
  unnamed_function_12767(param1_00);
  unnamed_function_12766(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12741   WASM index 12741  Address 0x80eb64d6 */

void unnamed_function_12741(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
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
  
  iVar3 = *param2;
  if (*(char *)(iVar3 + 0x6c) == '\x01') {
    *(undefined1 *)(iVar3 + 0x6c) = 0;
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
    unnamed_function_12909(iVar3 + 0x48,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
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
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    unnamed_function_12755(0);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12742   WASM index 12742  Address 0x80eb67ed */

void unnamed_function_12742(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12756(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12743   WASM index 12743  Address 0x80eb6830 */

void unnamed_function_12743(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  double dVar1;
  
  param1_00 = *param2;
  dVar1 = *(double *)(param1_00 + 0x100) + 1.0;
  *(double *)(param1_00 + 0x100) = dVar1;
  if (*(double *)(param1_00 + 0x108) == dVar1) {
    dVar1 = *(double *)(param1_00 + 0xf8) + 1.0;
    *(double *)(param1_00 + 0xf8) = dVar1;
    if (*(double *)(param1_00 + 0x110) == dVar1) {
      *(undefined8 *)(param1_00 + 0xf8) = 0x3ff0000000000000;
      dVar1 = 1.0;
    }
    *(undefined8 *)(param1_00 + 0x100) = 0;
    unnamed_function_12757(param1_00,dVar1);
    dVar1 = *(double *)(param1_00 + 0x100);
  }
  unnamed_function_12758(param1_00,dVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12744   WASM index 12744  Address 0x80eb68f1 */

void unnamed_function_12744(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  double param2_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_12757(param1_01,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12745   WASM index 12745  Address 0x80eb693d */

void unnamed_function_12745(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  double param2_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_5753(param1_00);
  unnamed_function_12758(param1_01,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12746   WASM index 12746  Address 0x80eb6989 */

void unnamed_function_12746(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12734(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12747   WASM index 12747  Address 0x80eb69cb */

void unnamed_function_12747(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0xf8);
  return;
}



/* F12748   WASM index 12748  Address 0x80eb6a02 */

void unnamed_function_12748(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x100);
  return;
}



/* F12749   WASM index 12749  Address 0x80eb6a3a */

undefined4 * unnamed_function_12749(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d2f48;
  unnamed_function_12750(param1 + 0x1e);
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12750   WASM index 12750  Address 0x80eb6b26 */

void unnamed_function_12750(int param1)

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



/* F12751   WASM index 12751  Address 0x80eb6e28 */

void unnamed_function_12751(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12749(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12752   WASM index 12752  Address 0x80eb6e33 */

uint unnamed_function_12752(int param1)

{
  return (uint)*(byte *)(param1 + 0x6c);
}



/* F12753   WASM index 12753  Address 0x80eb6e3b */

void unnamed_function_12753(undefined4 param1)

{
  unnamed_function_12734(param1);
  return;
}



/* F12754   WASM index 12754  Address 0x80eb6e44 */

void unnamed_function_12754(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x68);
  *(undefined8 *)(param1 + 100) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  if (*(char *)(param1 + 0x6c) == '\x01') {
    unnamed_function_12755(0);
  }
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  *(undefined1 *)(param1 + 0x6c) = 0;
  return;
}



/* F12755   WASM index 12755  Address 0x80eb6ed5 */

void unnamed_function_12755(uint param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x1379ee;
  uStack_4 = 8;
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x139943;
  piStack_ac = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_ac + 0x17) = 4;
  *piStack_ac = 0x174328;
  piStack_ac[1] = 0;
  piStack_ac[2] = 0;
  *(undefined1 *)(piStack_ac + 4) = 0;
  piStack_ac[3] = 0x706c6568;
  _auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x4050400000000000;
  uStack_90 = 2;
  uStack_98 = 0x12e198;
  _auStack_78 = ZEXT816(0);
  dStack_58 = (double)param1;
  uStack_60 = 1;
  uStack_68 = 0x13a1d1;
  _auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  piStack_b0 = piStack_ac + 3;
  uStack_34 = 3;
  puStack_38 = auStack_c8;
  uStack_d0 = CONCAT44(3,puStack_38);
  unnamed_function_5756(auStack_30,&uStack_d0);
  uStack_d8 = CONCAT44(uStack_4,uStack_8);
  unnamed_function_6993(&uStack_d8,auStack_30);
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
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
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
  piVar1 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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



/* F12756   WASM index 12756  Address 0x80eb7431 */

void unnamed_function_12756(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  dVar3 = *(double *)(param1 + 0x100) + -1.0;
  *(double *)(param1 + 0x100) = dVar3;
  if (dVar3 < 0.0) {
    dVar3 = *(double *)(param1 + 0xf8) + -1.0;
    *(double *)(param1 + 0xf8) = dVar3;
    if (dVar3 == 0.0) {
      dStack_48 = *(double *)(param1 + 0x110) + -1.0;
      *(double *)(param1 + 0xf8) = dStack_48;
      uStack_40 = 0;
      auStack_50[0] = 2;
      _auStack_38 = ZEXT816(0);
      unnamed_function_4557(auStack_28,auStack_50);
      dVar3 = unnamed_function_5753(auStack_28);
      *(double *)(param1 + 0x108) = dVar3;
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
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
      piVar1 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = uStack_40._4_4_;
      if ((uStack_40._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      dVar3 = *(double *)(param1 + 0xf8);
    }
    *(double *)(param1 + 0x100) = *(double *)(param1 + 0x108) + -1.0;
    unnamed_function_12757(param1,dVar3);
    dVar3 = *(double *)(param1 + 0x100);
  }
  unnamed_function_12758(param1,dVar3);
  return;
}



/* F12757   WASM index 12757  Address 0x80eb7726 */

void unnamed_function_12757(int param1,double param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  ulonglong *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  int iStack_130;
  undefined8 uStack_12c;
  int iStack_124;
  int *apiStack_120 [2];
  undefined4 uStack_118;
  int iStack_114;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [12];
  int *piStack_f4;
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined1 *puStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int *piStack_84;
  undefined8 uStack_80;
  undefined1 uStack_78;
  char cStack_75;
  undefined8 uStack_70;
  undefined1 auStack_68 [3];
  char cStack_65;
  undefined1 auStack_64 [12];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint3 uStack_30;
  undefined1 uStack_2d;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(double *)(param1 + 0xf8) = param2;
  auStack_64._4_8_ = 0;
  _auStack_68 = param2;
  uStack_70 = CONCAT71(uStack_70._1_7_,2);
  piStack_58 = (int *)0x0;
  piStack_54 = (int *)0x0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  unnamed_function_4558(auStack_28,&uStack_70);
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar12 = piStack_5c[1], piStack_5c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar12 = piVar10[2];
    if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar6 = unnamed_function_7011(auStack_28);
  *(double *)(param1 + 0x108) = (double)uVar6;
  uStack_30 = (uint3)_uStack_30 & 0xffff00;
  uStack_38 = 0x79726f6765746163;
  _uStack_30 = CONCAT13(8,uStack_30);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  uStack_d0 = CONCAT31(uStack_d0._1_3_,2);
  uStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  uStack_c8 = param2;
  unnamed_function_4553(&uStack_a8,&uStack_d0);
  unnamed_function_5761(&uStack_80,&uStack_a8);
  puVar7 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_80,0,0x16e88e,2);
  uVar14 = *puVar7;
  *puVar7 = 0;
  iVar12 = *(int *)(puVar7 + 1);
  *(undefined4 *)(puVar7 + 1) = 0;
  auStack_64._4_8_ = 0;
  auStack_68[0] = 3;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x130738);
  piStack_54 = (int *)export::_Znwm(0x18);
  piStack_54[5] = iVar12;
  *(undefined8 *)(piStack_54 + 3) = uVar14;
  *piStack_54 = 0x174328;
  piStack_54[1] = 0;
  piStack_54[2] = 0;
  uStack_3c = 1;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  piStack_58 = piStack_54 + 3;
  puStack_40 = &uStack_70;
  uStack_138 = CONCAT44(1,puStack_40);
  unnamed_function_5756(auStack_110,&uStack_138);
  iVar12 = param1 + 0x48;
  unnamed_function_12909(iVar12,&uStack_38,auStack_110);
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
    iVar13 = *(int *)(auStack_f0._4_4_ + 8);
    if ((iVar13 == 0) || (*(int *)(auStack_f0._4_4_ + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 0x10) * 4))(auStack_f0._4_4_);
    }
  }
  piVar10 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (((int *)auStack_100._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
    iVar13 = *(int *)(auStack_100._4_4_ + 8);
    if ((iVar13 == 0) || (*(int *)(auStack_100._4_4_ + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 0x10) * 4))(auStack_100._4_4_);
    }
  }
  piVar10 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (cStack_75 < '\0') {
    unnamed_function_14769((undefined4)uStack_80);
  }
  piVar10 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (_uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  _uStack_30 = CONCAT13(3,uStack_30);
  uVar3 = uStack_38 >> 0x18;
  uStack_38._0_3_ = CONCAT12(uRam0013ff0c,uRam0013ff0a);
  uStack_38 = CONCAT53((int5)uVar3,(undefined3)uStack_38) & 0xffffffff00ffffff;
  uStack_dc = 1;
  auStack_110[8] = 2;
  auStack_110._0_4_ = 0x14febb;
  _auStack_100 = ZEXT816(0);
  _auStack_f0 = ZEXT816(0);
  puStack_e0 = auStack_110;
  uStack_140 = CONCAT44(1,puStack_e0);
  unnamed_function_5756(&uStack_d0,&uStack_140);
  piStack_44 = piStack_ac;
  uStack_48 = uStack_b0;
  piStack_4c = piStack_b4;
  uStack_50 = uStack_b8;
  uStack_d4 = 1;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x1336c1);
  unique0x1000071e = uStack_cc;
  _auStack_68 = uStack_d0;
  unique0x10000722 = (int)uStack_c8;
  piStack_5c = (int *)uStack_c8._4_4_;
  uStack_b8 = 0;
  piStack_b4 = (int *)0x0;
  piStack_58 = (int *)uStack_c0;
  piStack_54 = piStack_bc;
  uStack_b0 = 0;
  piStack_ac = (int *)0x0;
  puStack_d8 = &uStack_70;
  uStack_148 = CONCAT44(1,puStack_d8);
  uStack_c0 = 0;
  piStack_bc = (int *)0x0;
  unnamed_function_5756(&uStack_a8,&uStack_148);
  unnamed_function_12909(iVar12,&uStack_38,&uStack_a8);
  if ((piStack_84 != (int *)0x0) &&
     (iVar13 = piStack_84[1], piStack_84[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar13 = piStack_84[2];
    if ((iVar13 == 0) || (piStack_84[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  piVar10 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar13 = piStack_44[1], piStack_44[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) &&
     (iVar13 = piStack_b4[1], piStack_b4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = uStack_e8._4_4_;
  if ((uStack_e8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar4 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar13 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar13 + -1,
     iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
    iVar13 = *(int *)(uVar4 + 8);
    if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar10 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar13 = piVar10[2];
    if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if (_uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  iVar13 = *(int *)(param1 + 0x124);
  while (0 < iVar13) {
    *(int *)(param1 + 0x124) = iVar13 + -1;
    export::_ZNSt3__29to_stringEi(auStack_110,iVar13 + -1);
    puVar9 = (ulonglong *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_110,0,0x13aefd,2);
    _auStack_68 = (int)puVar9[1];
    uStack_70 = *puVar9;
    *puVar9 = 0;
    *(undefined4 *)(puVar9 + 1) = 0;
    unnamed_function_12912(iVar12,&uStack_70);
    if (cStack_65 < '\0') {
      unnamed_function_14769((undefined4)uStack_70);
    }
    if (auStack_110[0xb] < '\0') {
      unnamed_function_14769(auStack_110._0_4_);
    }
    iVar13 = *(int *)(param1 + 0x124);
  }
  iVar13 = unnamed_function_7011(auStack_28);
  uVar5 = uRam0013cbeb;
  uVar4 = uRam0013cbe7;
  if (iVar13 != 0) {
    uVar6 = 0;
    do {
      uVar8 = unnamed_function_7012(auStack_28,uVar6);
      unnamed_function_4559(&uStack_70,uVar8);
      unnamed_function_5761(auStack_110,&uStack_70);
      puVar7 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_110,0,0x16e88e,2);
      uStack_c8._0_4_ = *(int *)(puVar7 + 1);
      uStack_d0 = (undefined4)*puVar7;
      uStack_cc = (undefined4)((ulonglong)*puVar7 >> 0x20);
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 1) = 0;
      if (auStack_110[0xb] < '\0') {
        unnamed_function_14769(auStack_110._0_4_);
      }
      piVar10 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar13 = *(int *)(param1 + 0x124);
      *(int *)(param1 + 0x124) = iVar13 + 1;
      export::_ZNSt3__29to_stringEi(&uStack_70,iVar13);
      puVar9 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_70,0,0x13aefd,2);
      _uStack_30 = (int)puVar9[1];
      uStack_38 = *puVar9;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      if (cStack_65 < '\0') {
        unnamed_function_14769((undefined4)uStack_70);
      }
      uStack_78 = 0;
      uStack_80 = 0x736e6f6974636573;
      cStack_75 = '\b';
      uStack_90 = 0x4030000000000000;
      uStack_98 = 0x4070000000000000;
      if (uVar6 < 10) {
        uVar11 = uVar6 - 5;
        if (uVar6 < 5) {
          uVar11 = uVar6;
        }
        uStack_a8 = 0x407d200000000000;
        if (uVar6 < 5) {
          uStack_a8 = 0x4069000000000000;
        }
      }
      else {
        uVar11 = uVar6 - 10;
        uStack_a8 = 0x4086e00000000000;
      }
      dStack_a0 = (double)uVar11 * 21.0 + 78.0;
      uVar8 = unnamed_function_8429();
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uStack_e8;
      _auStack_f0 = auVar2 << 0x40;
      _auStack_100 = ZEXT816(0);
      auStack_110 = ZEXT816(0);
      unnamed_function_11738(&uStack_70,&uStack_38,&uStack_a8,&uStack_d0,uVar8,auStack_110);
      unnamed_function_12908(iVar12,&uStack_80,&uStack_70,0xffffffff);
      piVar10 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar13 = piStack_4c[1], piStack_4c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar13 = piStack_54[1], piStack_54[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar8 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar13 = *(int *)(uVar8 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar10 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar13 = piStack_f4[1], piStack_f4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar13 = piVar10[2];
        if ((iVar13 == 0) || (piVar10[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar8 = auStack_100._4_4_;
      if (((int *)auStack_100._4_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_100._4_4_ + 4), *(int *)(auStack_100._4_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._4_4_ + 8) * 4))(auStack_100._4_4_);
        iVar13 = *(int *)(uVar8 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar8 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      if (cStack_75 < '\0') {
        unnamed_function_14769((undefined4)uStack_80);
      }
      cStack_65 = 5;
      uVar3 = uStack_70 >> 0x28;
      uStack_70._0_5_ = CONCAT14(uVar5,uVar4);
      uStack_70 = CONCAT35((int3)uVar3,(undefined5)uStack_70) & 0xffff00ffffffffff;
      iStack_130 = param1;
      if ((int)uStack_c8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_12c,uStack_d0,uStack_cc);
      }
      else {
        iStack_124 = (int)uStack_c8;
        uStack_12c = CONCAT44(uStack_cc,uStack_d0);
      }
      iVar13 = iStack_130;
      iStack_114 = 0x1d3088;
      uStack_118 = 0x33cf;
      piVar10 = (int *)export::_Znwm(0x10);
      *piVar10 = iVar13;
      if (iStack_124 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar10 + 1,(undefined4)uStack_12c,uStack_12c._4_4_);
      }
      else {
        piVar10[3] = iStack_124;
        *(undefined8 *)(piVar10 + 1) = uStack_12c;
      }
      apiStack_120[0] = piVar10;
      unnamed_function_12913(iVar12,&uStack_38,&uStack_70,apiStack_120);
      if (*(uint *)(iStack_114 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_114 + 4) * 4))(apiStack_120[0]);
      }
      if (iStack_124 < 0) {
        unnamed_function_14769((undefined4)uStack_12c);
      }
      if (cStack_65 < '\0') {
        unnamed_function_14769((undefined4)uStack_70);
      }
      if (_uStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      if ((int)uStack_c8 < 0) {
        unnamed_function_14769(uStack_d0);
      }
      uVar11 = unnamed_function_7011(auStack_28);
    } while ((uVar6 + 1 < uVar11) && (bVar1 = uVar6 < 0xe, uVar6 = uVar6 + 1, bVar1));
  }
  if ((piStack_4 != (int *)0x0) && (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar12 = piStack_4[2];
    if ((iVar12 == 0) || (piStack_4[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar12 = piStack_c[1], piStack_c[1] = iVar12 + -1, iVar12 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar12 = piStack_c[2];
    if ((iVar12 == 0) || (piStack_c[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar12 = piStack_14[1], piStack_14[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar12 = piStack_14[2];
    if ((iVar12 == 0) || (piStack_14[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F12758   WASM index 12758  Address 0x80eb8bd7 */

void unnamed_function_12758(int param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(double *)(param1 + 0x100) = param2;
  uStack_40 = 0;
  auStack_50[0] = 2;
  _auStack_38 = ZEXT816(0);
  uStack_48 = *(undefined8 *)(param1 + 0xf8);
  unnamed_function_4556(auStack_28,auStack_50);
  dVar3 = unnamed_function_5753(auStack_28);
  unnamed_function_12760(param1,param2 + dVar3);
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
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_38._4_4_;
  if (((int *)auStack_38._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12759   WASM index 12759  Address 0x80eb8e3f */

void unnamed_function_12759(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int param1_00;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  param1_00 = *piVar3;
  if (*(char *)((int)piVar3 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,piVar3[1],piVar3[2]);
  }
  else {
    iStack_30 = piVar3[3];
    uStack_38 = *(undefined8 *)(piVar3 + 1);
  }
  uStack_20 = 0;
  auStack_28[0] = 3;
  piStack_14 = (int *)export::_Znwm(0x18);
  *piStack_14 = 0x174328;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  *(undefined8 *)(piStack_14 + 3) = uStack_38;
  piStack_14[5] = iStack_30;
  _auStack_10 = ZEXT816(0);
  uStack_38 = 0;
  iStack_30 = 0;
  piStack_18 = piStack_14 + 3;
  iVar2 = unnamed_function_4562(auStack_28);
  *(double *)(param1_00 + 0x100) = (double)iVar2;
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar2 = *(int *)(uVar1 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  unnamed_function_12760(param1_00,*(double *)(param1_00 + 0x100));
  return;
}



/* F12760   WASM index 12760  Address 0x80eb903d */

void unnamed_function_12760(int param1,double param2)

{
  int iVar1;
  double dVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iVar5 = unnamed_function_5754(0x1e37c8);
  if (iVar5 != 0) {
    *(double *)(param1 + 0x118) = param2;
    iVar5 = *(int *)(param1 + 100);
    piVar8 = *(int **)(param1 + 0x68);
    if (piVar8 == (int *)0x0) {
      dVar2 = param2;
      uVar6 = unnamed_function_5280(param2);
      uVar4 = (undefined4)((ulonglong)dVar2 >> 0x20);
      unnamed_function_4564(&pcStack_8,uVar6);
    }
    else {
      piVar8[2] = piVar8[2] + 1;
      dVar2 = param2;
      uVar6 = unnamed_function_5280(param2);
      uVar4 = (undefined4)((ulonglong)dVar2 >> 0x20);
      unnamed_function_4564(&pcStack_8,uVar6);
      piVar8[2] = piVar8[2] + 1;
    }
    iVar1 = 0x1d3078;
    iStack_c = 0x1d3078;
    uStack_10 = 0x33d0;
    piStack_18 = (int *)export::_Znwm(0x18);
    *(double *)(piStack_18 + 4) = param2;
    piStack_18[2] = (int)piVar8;
    piStack_18[1] = iVar5;
    *piStack_18 = param1;
    if (*pcStack_8 == '\x01') {
      if ((((piVar8 != (int *)0x0) && ((pcStack_8[1] & 1U) == 0)) && (piVar8[1] != -1)) &&
         (*(double *)(param1 + 0x118) == param2)) {
        unnamed_function_12762(param1,param2);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&piStack_18);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x1d3078;
        *puVar7 = CONCAT44(uStack_14,piStack_18);
        *(undefined4 *)(puVar7 + 1) = 0x33d0;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x40) = (int)puVar7 - *(int *)(pcStack_8 + 0x3c) >> 4;
      iVar1 = iStack_c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      uVar3 = CONCAT44(uVar4,piStack_18);
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_4[2];
      if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piVar8 != (int *)0x0) &&
       ((iVar5 = piVar8[2], iVar5 == 0 || (piVar8[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(CONCAT44(uVar4,piVar8));
    }
  }
  return;
}



/* F12761   WASM index 12761  Address 0x80eb9249 */

void unnamed_function_12761(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    if (*(double *)(piVar1 + 4) == *(double *)(*piVar1 + 0x118)) {
      unnamed_function_12762(*piVar1,*(double *)(piVar1 + 4));
    }
  }
  return;
}



/* F12762   WASM index 12762  Address 0x80eb9288 */

void unnamed_function_12762(int param1,double param2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  int iVar26;
  undefined8 *puVar27;
  uint param2_00;
  undefined8 uStack_650;
  undefined4 uStack_648;
  undefined4 uStack_644;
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
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 *puStack_558;
  undefined4 uStack_554;
  undefined4 *puStack_550;
  undefined4 uStack_54c;
  undefined8 *puStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined1 *puStack_538;
  undefined4 uStack_534;
  uint *puStack_530;
  undefined4 uStack_52c;
  undefined4 *puStack_528;
  undefined4 uStack_524;
  undefined8 *puStack_520;
  undefined4 uStack_51c;
  undefined8 *puStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  int aiStack_4fc [5];
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [3];
  char cStack_4dd;
  undefined1 auStack_4dc [12];
  undefined8 uStack_4d8;
  int *piStack_4d0;
  int *piStack_4cc;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  undefined4 uStack_4c0;
  int *piStack_4bc;
  undefined1 auStack_4b8 [16];
  undefined1 auStack_4a8 [8];
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  int *piStack_494;
  undefined4 uStack_490;
  int *piStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 auStack_480 [16];
  undefined4 uStack_470;
  int iStack_46c;
  undefined4 uStack_468;
  int iStack_464;
  undefined4 uStack_460;
  int iStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [8];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined1 auStack_420 [16];
  undefined4 uStack_410;
  int iStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f8;
  undefined1 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined4 uStack_3c8;
  undefined1 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined4 uStack_398;
  undefined1 uStack_390;
  undefined8 uStack_388;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  undefined1 auStack_378 [16];
  undefined8 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [12];
  int *piStack_344;
  undefined8 uStack_340;
  uint uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int *piStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  undefined8 uStack_310;
  uint *puStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [12];
  int *piStack_2e4;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined8 uStack_2c8;
  int iStack_2c0;
  int iStack_2bc;
  undefined1 auStack_2b8 [8];
  undefined8 uStack_2b0;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int *piStack_28c;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [8];
  undefined8 uStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 uStack_240;
  double dStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  uint uStack_210;
  undefined7 uStack_20c;
  char cStack_205;
  undefined4 uStack_204;
  undefined1 auStack_200 [4];
  int *apiStack_1fc [3];
  undefined8 uStack_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined2 uStack_1df;
  char cStack_1dd;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [8];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_128;
  undefined1 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int *piStack_9c;
  undefined4 auStack_98 [2];
  char cStack_8d;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  char cStack_55;
  undefined8 *puStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [2];
  char cStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2_00 = 0;
  iVar17 = *(int *)(param1 + 0x128);
  if (0 < iVar17) {
    do {
      *(int *)(param1 + 0x128) = iVar17 + -1;
      export::_ZNSt3__29to_stringEi(&uStack_1e8,iVar17 + -1);
      puVar12 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_1e8,0,0x13db4c,2);
      _auStack_4e0 = *(undefined4 *)(puVar12 + 1);
      uStack_4e8 = *puVar12;
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 1) = 0;
      unnamed_function_12912(param1 + 0x48,&uStack_4e8);
      if (cStack_4dd < '\0') {
        unnamed_function_14769((undefined8 *)uStack_4e8);
      }
      if (cStack_1dd < '\0') {
        unnamed_function_14769(uStack_1e8);
      }
      iVar17 = *(int *)(param1 + 0x128);
    } while (0 < iVar17);
  }
  uStack_4d8 = 0;
  _auStack_4e0 = param2;
  uStack_4e8 = CONCAT71(uStack_4e8._1_7_,2);
  piStack_4d0 = (int *)0x0;
  piStack_4cc = (int *)0x0;
  uStack_4c8 = 0;
  piStack_4c4 = (int *)0x0;
  unnamed_function_4563(auStack_28,&uStack_4e8);
  piVar18 = piStack_4c4;
  if ((piStack_4c4 != (int *)0x0) &&
     (iVar17 = piStack_4c4[1], piStack_4c4[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
    iVar17 = piVar18[2];
    if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = piStack_4cc;
  if ((piStack_4cc != (int *)0x0) &&
     (iVar17 = piStack_4cc[1], piStack_4cc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
    iVar17 = piVar18[2];
    if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  piVar18 = uStack_4d8._4_4_;
  if ((uStack_4d8._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_4d8._4_4_[1], uStack_4d8._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4d8._4_4_ + 8) * 4))(uStack_4d8._4_4_);
    iVar17 = piVar18[2];
    if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  if (cRam001efe08 == '\0') {
    uStack_644 = 0x49;
    uStack_648 = 0x117476;
    uStack_650 = 0x4900117476;
    unnamed_function_7018(0x1efde0,&uStack_650,0);
    unnamed_function_14685(0x2506);
    cRam001efe08 = '\x01';
  }
  uStack_2c = 4;
  uStack_30 = 0x143393;
  uStack_560 = 0x400143393;
  pcVar10 = (char *)unnamed_function_7014(0x1efde0,&uStack_560);
  cVar1 = *pcVar10;
  dVar22 = *(double *)(pcVar10 + 8);
  piVar18 = *(int **)(param1 + 0x68);
  if (piVar18 != (int *)0x0) {
    piVar18[2] = piVar18[2] + 1;
  }
  dVar25 = 0.0;
  iVar17 = unnamed_function_7011(auStack_28);
  if (iVar17 != 0) {
    if (1 < (byte)(cVar1 - 1U)) {
      dVar22 = 0.0;
    }
    iVar17 = param1 + 0x48;
    dVar24 = 203.0;
    do {
      uVar11 = unnamed_function_7012(auStack_28,param2_00);
      uStack_34 = 1;
      uStack_38 = 0x133f4f;
      uStack_568 = 0x100133f4f;
      pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_568);
      if (*pcVar10 == '\x02') {
        uStack_40 = 0x133f4f;
        uStack_3c = 1;
        uStack_570 = 0x100133f4f;
        pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_570);
        if ((byte)(*pcVar10 - 1U) < 2) {
          dVar23 = *(double *)(pcVar10 + 8);
          if (dVar23 == 3.0) {
            uStack_210 = uStack_210 & 0xffffff00;
            cStack_205 = '\0';
            register0x50000018 = 0x4036000000000000;
            auStack_b0._0_8_ = 0x4088b00000000000;
            auStack_c0._8_8_ = 0x4069600000000000;
            auStack_c0._0_8_ = 0x4069000000000000;
            _auStack_4e0 = ZEXT816(0);
            piStack_4d0 = (int *)0x0;
            piStack_4cc = (int *)0x0;
            uStack_4c8 = 0;
            piStack_4c4 = (int *)0x0;
            auStack_4b8 = ZEXT816(0);
            _auStack_4a8 = ZEXT816(0);
            auStack_480 = ZEXT816(0);
            uStack_490 = 0;
            piStack_48c = (int *)0x0;
            uStack_488 = 0;
            uStack_484 = 0;
            uStack_468 = 0;
            iStack_464 = 0;
            uStack_460 = 0;
            iStack_45c = 0;
            uStack_458 = 0;
            uStack_454 = 0;
            uStack_450 = 0;
            uStack_4e8 = CONCAT71(uStack_4e8._1_7_,2);
            uStack_4c0 = CONCAT31(uStack_4c0._1_3_,2);
            uStack_498 = CONCAT31(uStack_498._1_3_,2);
            uStack_470 = CONCAT31(uStack_470._1_3_,2);
            uStack_50 = 4;
            puStack_54 = &uStack_4e8;
            uStack_620 = CONCAT44(4,puStack_54);
            unnamed_function_5755(auStack_2b8,&uStack_620);
            uStack_318 = 0;
            piStack_314 = (int *)0x0;
            uStack_328 = 0;
            piStack_324 = (int *)0x0;
            uStack_320 = 0;
            piStack_31c = (int *)0x0;
            uStack_338 = 0;
            uStack_334 = 0;
            uStack_330 = 0;
            uStack_32c = 0;
            unnamed_function_11740
                      (&uStack_1e8,&uStack_210,auStack_c0,0x1f000c,auStack_2b8,&uStack_338);
            unnamed_function_12763(auStack_4c,param1,&uStack_1e8);
            if (cStack_41 < '\0') {
              unnamed_function_14769(auStack_4c[0]);
            }
            piVar20 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar21 = piStack_1cc[1], piStack_1cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_314;
            if ((piStack_314 != (int *)0x0) &&
               (iVar21 = piStack_314[1], piStack_314[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_31c;
            if ((piStack_31c != (int *)0x0) &&
               (iVar21 = piStack_31c[1], piStack_31c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_324;
            if ((piStack_324 != (int *)0x0) &&
               (iVar21 = piStack_324[1], piStack_324[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_294;
            if ((piStack_294 != (int *)0x0) &&
               (iVar21 = piStack_294[1], piStack_294[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_29c;
            if ((piStack_29c != (int *)0x0) &&
               (iVar21 = piStack_29c[1], piStack_29c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_2a4;
            if ((piStack_2a4 != (int *)0x0) &&
               (iVar21 = piStack_2a4[1], piStack_2a4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            iVar21 = 0xa0;
            do {
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 0x10);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 8);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x28;
            } while (iVar21 != 0);
            if (cStack_205 < '\0') {
              unnamed_function_14769(uStack_210);
            }
            uStack_338 = uStack_338 & 0xffffff00;
            uStack_330 = uStack_330 & 0xffffff;
            uStack_64 = 1;
            uStack_68 = 0x12f853;
            uStack_2a8 = 0;
            piStack_2a4 = (int *)0x4088b000;
            piStack_2a0 = (int *)0x0;
            piStack_29c = (int *)0x40360000;
            uStack_2b0 = 0x4069600000000000;
            auStack_2b8 = (undefined1  [8])0x4069000000000000;
            uStack_628 = 0x10012f853;
            uVar11 = unnamed_function_7014(uVar11,&uStack_628);
            unnamed_function_5761(&uStack_210,uVar11);
            puVar12 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&uStack_210,0,0x16e88e,2);
            auStack_c0._8_4_ = *(undefined4 *)(puVar12 + 1);
            auStack_c0._0_8_ = *puVar12;
            *puVar12 = 0;
            *(undefined4 *)(puVar12 + 1) = 0;
            if (cRam001f0040 == '\0') {
              uStack_644 = 0x7b;
              uStack_648 = 0x11248e;
              uStack_650 = 0x7b0011248e;
              unnamed_function_7018(0x1f0018,&uStack_650,0);
              unnamed_function_14685(0x2511);
              cRam001f0040 = '\x01';
            }
            uStack_1c8 = 0;
            piStack_1c4 = (int *)0x0;
            uStack_1d8 = 0;
            piStack_1d4 = (int *)0x0;
            piStack_1d0 = (int *)0x0;
            piStack_1cc = (int *)0x0;
            uStack_1e8 = 0;
            uStack_1e4 = 0;
            uStack_1e0 = 0;
            uStack_1df = 0;
            cStack_1dd = '\0';
            uStack_1dc = 0;
            unnamed_function_11737
                      (&uStack_4e8,&uStack_338,auStack_2b8,auStack_c0,0x1f0018,&uStack_1e8);
            unnamed_function_12763(auStack_60,param1,&uStack_4e8);
            if (cStack_55 < '\0') {
              unnamed_function_14769(auStack_60[0]);
            }
            piVar20 = piStack_4c4;
            if ((piStack_4c4 != (int *)0x0) &&
               (iVar21 = piStack_4c4[1], piStack_4c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4cc;
            if ((piStack_4cc != (int *)0x0) &&
               (iVar21 = piStack_4cc[1], piStack_4cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = uStack_4d8._4_4_;
            if ((uStack_4d8._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_4d8._4_4_[1], uStack_4d8._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_4d8._4_4_ + 8) * 4))(uStack_4d8._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar21 = piStack_1cc[1], piStack_1cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            if (auStack_c0[0xb] < '\0') {
              unnamed_function_14769(auStack_c0._0_4_);
            }
            if (cStack_205 < '\0') {
              unnamed_function_14769(uStack_210);
            }
            if ((int)uStack_330 < 0) {
              unnamed_function_14769(uStack_338);
            }
            dVar24 = 250.0;
            dVar25 = dVar25 + 22.0;
          }
          else if (dVar23 == 4.0) {
            uStack_338 = uStack_338 & 0xffffff00;
            uStack_330 = uStack_330 & 0xffffff;
            uStack_78 = 1;
            uStack_7c = 0x12f853;
            piStack_2a0 = (int *)0x0;
            piStack_29c = (int *)0x40340000;
            uStack_2a8 = 0;
            piStack_2a4 = (int *)0x4088b000;
            uStack_2b0 = dVar24;
            auStack_2b8 = (undefined1  [8])0x4069000000000000;
            uStack_618 = 0x10012f853;
            uVar11 = unnamed_function_7014(uVar11,&uStack_618);
            unnamed_function_5761(&uStack_210,uVar11);
            puVar12 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&uStack_210,0,0x16e88e,2);
            auStack_c0._8_4_ = *(undefined4 *)(puVar12 + 1);
            auStack_c0._0_8_ = *puVar12;
            *puVar12 = 0;
            *(undefined4 *)(puVar12 + 1) = 0;
            if (cRam001effd8 == '\0') {
              uStack_644 = 0x76;
              uStack_648 = 0x112601;
              uStack_650 = 0x7600112601;
              unnamed_function_7018(0x1effb0,&uStack_650,0);
              unnamed_function_14685(0x250f);
              cRam001effd8 = '\x01';
            }
            uStack_1c8 = 0;
            piStack_1c4 = (int *)0x0;
            uStack_1d8 = 0;
            piStack_1d4 = (int *)0x0;
            piStack_1d0 = (int *)0x0;
            piStack_1cc = (int *)0x0;
            uStack_1e8 = 0;
            uStack_1e4 = 0;
            uStack_1e0 = 0;
            uStack_1df = 0;
            cStack_1dd = '\0';
            uStack_1dc = 0;
            unnamed_function_11737
                      (&uStack_4e8,&uStack_338,auStack_2b8,auStack_c0,0x1effb0,&uStack_1e8);
            unnamed_function_12763(auStack_74,param1,&uStack_4e8);
            if (cStack_69 < '\0') {
              unnamed_function_14769(auStack_74[0]);
            }
            piVar20 = piStack_4c4;
            if ((piStack_4c4 != (int *)0x0) &&
               (iVar21 = piStack_4c4[1], piStack_4c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4cc;
            if ((piStack_4cc != (int *)0x0) &&
               (iVar21 = piStack_4cc[1], piStack_4cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = uStack_4d8._4_4_;
            if ((uStack_4d8._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_4d8._4_4_[1], uStack_4d8._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_4d8._4_4_ + 8) * 4))(uStack_4d8._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar21 = piStack_1cc[1], piStack_1cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            if (auStack_c0[0xb] < '\0') {
              unnamed_function_14769(auStack_c0._0_4_);
            }
            if (cStack_205 < '\0') {
              unnamed_function_14769(uStack_210);
            }
            if ((int)uStack_330 < 0) {
              unnamed_function_14769(uStack_338);
            }
            dVar24 = dVar24 + 45.0;
            dVar25 = dVar25 + 22.0;
          }
          else if (dVar23 == 1.0) {
            uStack_80 = 1;
            uStack_84 = 0x12e198;
            uStack_5a8 = 0x10012e198;
            uVar9 = 0x133248;
            pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_5a8);
            if (*pcVar10 == '\x02') {
              uStack_88 = 1;
              uStack_8c = 0x12e198;
              uStack_5b0 = 0x10012e198;
              uVar19 = 0x137b86;
              pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_5b0);
              if (*(double *)(pcVar10 + 8) != 4.0) {
                uVar19 = 0x133248;
              }
              uVar9 = 0x133248;
              if ((byte)(*pcVar10 - 1U) < 2) {
                uVar9 = uVar19;
              }
            }
            uStack_1d8 = 0;
            piStack_1d4 = (int *)0x0;
            uStack_1e0 = 3;
            uStack_1e8 = 0x1460d2;
            piStack_1cc = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_1cc + 0x17) = 5;
            *piStack_1cc = 0x174328;
            piStack_1cc[1] = 0;
            piStack_1cc[2] = 0;
            iVar21 = 0;
            *(undefined1 *)((int)piStack_1cc + 0x11) = 0;
            uStack_1c8 = 0;
            piStack_1c4 = (int *)0x0;
            uStack_1c0 = 0;
            piStack_1bc = (int *)0x0;
            piStack_1cc[3] = iRam0013c24a;
            *(undefined1 *)(piStack_1cc + 4) = uRam0013c24e;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uStack_1a0;
            _auStack_1a8 = auVar3 << 0x40;
            uStack_1b0 = CONCAT71(uStack_1b0._1_7_,3);
            dStack_1b8 = (double)CONCAT44(dStack_1b8._4_4_,0x146670);
            piStack_1d0 = piStack_1cc + 3;
            puVar15 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puVar15 + 0x17) = 0;
            *puVar15 = 0x174328;
            *(undefined8 *)(puVar15 + 1) = 0;
            *(undefined1 *)(puVar15 + 3) = 0;
            auStack_198 = ZEXT816(0);
            uStack_1a0._0_4_ = puVar15 + 3;
            uStack_1a0._4_4_ = puVar15;
            uStack_2a8 = 0;
            piStack_2a4 = (int *)0x0;
            piStack_2a0 = (int *)0x0;
            piStack_29c = (int *)0x0;
            uStack_298 = 0;
            piStack_294 = (int *)0x0;
            uStack_280 = 0;
            _auStack_278 = ZEXT816(0);
            uStack_258 = 0;
            auStack_250 = ZEXT816(0);
            auStack_230 = ZEXT816(0);
            uStack_220 = 0;
            uStack_2b0 = 0x4069000000000000;
            auStack_2b8[0] = 2;
            uStack_290 = CONCAT31(uStack_290._1_3_,2);
            uStack_260 = 0x4088b00000000000;
            auStack_268[0] = 2;
            uStack_240 = 2;
            uStack_214 = 4;
            puStack_218 = auStack_2b8;
            uStack_5b8 = CONCAT44(4,puStack_218);
            dStack_288 = dVar24;
            dStack_238 = dVar22;
            unnamed_function_5755(&uStack_210,&uStack_5b8);
            uVar8 = uStack_1f0;
            auStack_180._4_7_ = uStack_20c;
            auStack_180._0_4_ = uStack_210;
            auStack_180[0xb] = cStack_205;
            auStack_180._12_4_ = uStack_204;
            iStack_2cc = 1;
            uStack_2d0 = 0x12f853;
            uStack_188 = CONCAT44(uStack_188._4_4_,0x13393e);
            auStack_170 = _auStack_200;
            uStack_1f0 = 0;
            auStack_160._0_8_ = uVar8;
            uStack_5c0 = 0x10012f853;
            _auStack_200 = ZEXT816(0);
            pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_5c0);
            if (*pcVar10 == '\0') {
              uVar11 = 0;
              uVar19 = 0;
            }
            else {
              uStack_2d4 = 1;
              uStack_2d8 = 0x12f853;
              uStack_5c8 = 0x10012f853;
              uVar11 = unnamed_function_7014(uVar11,&uStack_5c8);
              unnamed_function_5761(&uStack_2c8,uVar11);
              uVar11 = (undefined4)uStack_2c8;
              iVar21 = iStack_2c0;
              uVar19 = uStack_2c8._4_4_;
            }
            uStack_2c8 = 0;
            auStack_160._8_4_ = 0x130738;
            iStack_2c0 = 0;
            uStack_148 = 0;
            uStack_150 = CONCAT71(uStack_150._1_7_,3);
            puStack_13c = (undefined4 *)export::_Znwm(0x18);
            puStack_13c[5] = iVar21;
            puStack_13c[4] = uVar19;
            puStack_13c[3] = uVar11;
            *puStack_13c = 0x174328;
            *(undefined8 *)(puStack_13c + 1) = 0;
            auStack_138 = ZEXT816(0);
            auStack_118 = ZEXT816(0);
            auStack_108 = ZEXT816(0);
            uStack_120 = 1;
            uStack_128 = 0x132900;
            puStack_140 = puStack_13c + 3;
            uStack_4d8 = 0;
            auStack_4e0[0] = 3;
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,0x12e990);
            piStack_4cc = (int *)export::_Znwm(0x18);
            *piStack_4cc = 0x174328;
            *(undefined8 *)(piStack_4cc + 1) = 0;
            *(undefined2 *)((int)piStack_4cc + 0x16) = 0xa00;
            uStack_4c8 = 0;
            piStack_4c4 = (int *)0x0;
            uStack_4c0 = 0;
            piStack_4bc = (int *)0x0;
            *(undefined8 *)(piStack_4cc + 3) = uRam0013c8c4;
            *(undefined2 *)(piStack_4cc + 5) = uRam0013c8cc;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uStack_4a0;
            _auStack_4a8 = auVar4 << 0x40;
            auStack_4b8[8] = 3;
            auStack_4b8._0_4_ = 0x13cd1e;
            piStack_4d0 = piStack_4cc + 3;
            puVar15 = (undefined4 *)export::_Znwm(0x18);
            *puVar15 = 0x174328;
            *(undefined8 *)(puVar15 + 1) = 0;
            pauVar13 = (undefined1 (*) [16])export::_Znwm(0x40);
            *(undefined8 *)(puVar15 + 4) = 0x8000004000000033;
            puVar15[3] = pauVar13;
            pauVar13[3][3] = 0;
            uStack_498 = 0;
            piStack_494 = (int *)0x0;
            uStack_490 = 0;
            piStack_48c = (int *)0x0;
            auVar2[0xf] = (undefined1)uRam00140563;
            auVar2._0_15_ = auRam00140554;
            pauVar13[2] = auVar2;
            *(undefined4 *)(pauVar13[2] + 0xf) = uRam00140563;
            pauVar13[1] = auRam00140544;
            *pauVar13 = auRam00140534;
            aiStack_4fc[3] = 0x140d53;
            aiStack_4fc[4] = 4;
            uStack_4a0._0_4_ = puVar15 + 3;
            uStack_4a0._4_4_ = puVar15;
            uStack_5d0 = 0x400140d53;
            pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1efde0,&uStack_5d0);
            uStack_488 = 0x140d53;
            auStack_480 = *pauVar13;
            iStack_46c = *(int *)(pauVar13[1] + 4);
            uStack_470 = *(undefined4 *)pauVar13[1];
            if (iStack_46c != 0) {
              *(int *)(iStack_46c + 4) = *(int *)(iStack_46c + 4) + 1;
            }
            uStack_468 = *(undefined4 *)(pauVar13[1] + 8);
            iStack_464 = *(int *)(pauVar13[1] + 0xc);
            if (iStack_464 != 0) {
              *(int *)(iStack_464 + 4) = *(int *)(iStack_464 + 4) + 1;
            }
            uStack_460 = *(undefined4 *)pauVar13[2];
            iStack_45c = *(int *)(pauVar13[2] + 4);
            if (iStack_45c != 0) {
              *(int *)(iStack_45c + 4) = *(int *)(iStack_45c + 4) + 1;
            }
            aiStack_4fc[2] = 5;
            aiStack_4fc[1] = 0x137288;
            uStack_5d8 = 0x500137288;
            pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1efde0,&uStack_5d8);
            uStack_458 = 0x137288;
            uStack_450 = SUB168(*pauVar13,0);
            uStack_448 = SUB168(*pauVar13,8);
            iVar21 = *(int *)(pauVar13[1] + 4);
            auStack_440._4_4_ = iVar21;
            auStack_440._0_4_ = *(undefined4 *)pauVar13[1];
            if (iVar21 != 0) {
              *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
            }
            uStack_438._0_4_ = *(undefined4 *)(pauVar13[1] + 8);
            uStack_438._4_4_ = *(int *)(pauVar13[1] + 0xc);
            if (uStack_438._4_4_ != 0) {
              *(int *)(uStack_438._4_4_ + 4) = *(int *)(uStack_438._4_4_ + 4) + 1;
            }
            iVar21 = *(int *)(pauVar13[2] + 4);
            uStack_430 = *(undefined8 *)pauVar13[2];
            if (iVar21 != 0) {
              *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
            }
            aiStack_4fc[0] = 4;
            uStack_500 = 0x143393;
            uStack_5e0 = 0x400143393;
            pauVar13 = (undefined1 (*) [16])unnamed_function_7014(0x1efde0,&uStack_5e0);
            uStack_428 = 0x132dc5;
            auStack_420 = *pauVar13;
            iStack_40c = *(int *)(pauVar13[1] + 4);
            uStack_410 = *(undefined4 *)pauVar13[1];
            if (iStack_40c != 0) {
              *(int *)(iStack_40c + 4) = *(int *)(iStack_40c + 4) + 1;
            }
            uStack_408 = *(undefined4 *)(pauVar13[1] + 8);
            iStack_404 = *(int *)(pauVar13[1] + 0xc);
            if (iStack_404 != 0) {
              *(int *)(iStack_404 + 4) = *(int *)(iStack_404 + 4) + 1;
            }
            uStack_400 = *(undefined4 *)pauVar13[2];
            iStack_3fc = *(int *)(pauVar13[2] + 4);
            if (iStack_3fc != 0) {
              *(int *)(iStack_3fc + 4) = *(int *)(iStack_3fc + 4) + 1;
            }
            uStack_3e0 = 0;
            auStack_3d8 = ZEXT816(0);
            uStack_3b0 = 0;
            auStack_3a8 = ZEXT816(0);
            uStack_3e8 = 0x3ff0000000000000;
            uStack_3f0 = 1;
            uStack_3f8 = 0x138d58;
            uStack_3b8 = 0x3ff0000000000000;
            uStack_3c0 = 1;
            uStack_3c8 = 0x145c78;
            uStack_388 = 0;
            uStack_390 = 3;
            uStack_398 = 0x13a739;
            puVar15 = (undefined4 *)export::_Znwm(0x18);
            *puVar15 = 0x174328;
            *(undefined8 *)(puVar15 + 1) = 0;
            uVar16 = unnamed_function_14745(uVar9);
            if (0x7fffffee < uVar16) {
code_r0x80ebcebf:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (uVar16 < 0xb) {
              *(char *)((int)puVar15 + 0x17) = (char)uVar16;
              puVar14 = puVar15 + 3;
            }
            else {
              puVar14 = (undefined4 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
              puVar15[5] = (uVar16 & 0x7ffffff0) + 0x80000010;
              puVar15[4] = uVar16;
              puVar15[3] = puVar14;
            }
            if (uVar16 != 0) {
              memory_copy(0,0,uVar16,uVar9,puVar14);
            }
            *(undefined1 *)((int)puVar14 + uVar16) = 0;
            auStack_378 = ZEXT816(0);
            uStack_364 = 8;
            puStack_368 = &uStack_4e8;
            uStack_5e8 = CONCAT44(8,puStack_368);
            puStack_380 = puVar15 + 3;
            puStack_37c = puVar15;
            unnamed_function_5756(auStack_360,&uStack_5e8);
            uStack_310 = uStack_340;
            uStack_330 = auStack_360._0_4_;
            uStack_32c = auStack_360._4_4_;
            uStack_328 = auStack_360._8_4_;
            piStack_324 = auStack_360._12_4_;
            uStack_304 = 1;
            uStack_338 = 0x131a8f;
            uStack_320 = auStack_350._0_4_;
            piStack_31c = auStack_350._4_4_;
            uStack_318 = auStack_350._8_4_;
            piStack_314 = auStack_350._12_4_;
            uStack_340 = 0;
            puStack_308 = &uStack_338;
            uStack_5f0 = CONCAT44(1,puStack_308);
            _auStack_350 = ZEXT816(0);
            unnamed_function_5756(auStack_300,&uStack_5f0);
            uStack_d0 = uStack_2e0;
            auStack_f0 = auStack_300;
            uStack_c4 = 6;
            uStack_f8 = 0x143d1f;
            auStack_e0 = _auStack_2f0;
            uStack_2e0 = 0;
            puStack_c8 = &uStack_1e8;
            uStack_5f8 = CONCAT44(6,puStack_c8);
            _auStack_2f0 = ZEXT816(0);
            unnamed_function_5756(auStack_c0,&uStack_5f8);
            unnamed_function_12763(auStack_98,param1,auStack_c0);
            piVar20 = piStack_9c;
            if ((piStack_9c != (int *)0x0) &&
               (iVar21 = piStack_9c[1], piStack_9c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar21 = piStack_a4[1], piStack_a4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar11 = auStack_b0._4_4_;
            if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_b0._4_4_ + 4),
               *(int *)(auStack_b0._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                        (auStack_b0._4_4_);
              iVar21 = *(int *)(uVar11 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
              }
            }
            iVar21 = 0x120;
            do {
              piVar20 = *(int **)((int)&uStack_1f0 + iVar21 + 4);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)(auStack_200 + iVar21 + 0xc);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)(auStack_200 + iVar21 + 4);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x30;
            } while (iVar21 != 0);
            piVar20 = uStack_2e0._4_4_;
            if ((uStack_2e0._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uStack_2e0._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_2e4;
            if ((piStack_2e4 != (int *)0x0) &&
               (iVar21 = piStack_2e4[1], piStack_2e4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar11 = auStack_2f0._4_4_;
            if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_2f0._4_4_ + 4),
               *(int *)(auStack_2f0._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))
                        (auStack_2f0._4_4_);
              iVar21 = *(int *)(uVar11 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
              }
            }
            piVar20 = uStack_310._4_4_;
            if ((uStack_310._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_314;
            if ((piStack_314 != (int *)0x0) &&
               (iVar21 = piStack_314[1], piStack_314[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_31c;
            if ((piStack_31c != (int *)0x0) &&
               (iVar21 = piStack_31c[1], piStack_31c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = uStack_340._4_4_;
            if ((uStack_340._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uStack_340._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_344;
            if ((piStack_344 != (int *)0x0) &&
               (iVar21 = piStack_344[1], piStack_344[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(piStack_344);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar11 = auStack_350._4_4_;
            if (((int *)auStack_350._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_350._4_4_ + 4),
               *(int *)(auStack_350._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))
                        (auStack_350._4_4_);
              iVar21 = *(int *)(uVar11 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar11 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
              }
            }
            iVar21 = 0x180;
            do {
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 0x10);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 8);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x30;
            } while (iVar21 != 0);
            if (iStack_2c0 < 0) {
              unnamed_function_14769((undefined4)uStack_2c8);
            }
            piVar20 = uStack_1f0._4_4_;
            if ((uStack_1f0._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uStack_1f0._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = apiStack_1fc[2];
            if ((apiStack_1fc[2] != (int *)0x0) &&
               (iVar21 = apiStack_1fc[2][1], apiStack_1fc[2][1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*apiStack_1fc[2] + 8) * 4))(apiStack_1fc[2]);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = apiStack_1fc[0];
            if ((apiStack_1fc[0] != (int *)0x0) &&
               (iVar21 = apiStack_1fc[0][1], apiStack_1fc[0][1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*apiStack_1fc[0] + 8) * 4))(apiStack_1fc[0]);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            iVar21 = 0xa0;
            do {
              piVar20 = *(int **)((int)&iStack_2bc + iVar21);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)&uStack_2c8 + iVar21 + 4);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)&iStack_2cc + iVar21);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x28;
            } while (iVar21 != 0);
            unnamed_function_12910(&uStack_1e8,iVar17,auStack_98);
            dVar23 = 0.0;
            iVar21 = unnamed_function_5754(&uStack_1e8);
            if (iVar21 != 0) {
              uStack_504 = 5;
              uStack_508 = 0x135932;
              uStack_600 = 0x500135932;
              uVar11 = unnamed_function_7014(&uStack_1e8,&uStack_600);
              iVar21 = unnamed_function_5754(uVar11);
              if (iVar21 != 0) {
                uStack_50c = 5;
                uStack_510 = 0x135932;
                uStack_608 = 0x500135932;
                pcVar10 = (char *)unnamed_function_7014(&uStack_1e8,&uStack_608);
                dVar23 = *(double *)(pcVar10 + 8);
                if (1 < (byte)(*pcVar10 - 1U)) {
                  dVar23 = 0.0;
                }
                dVar23 = dVar22 * dVar23;
              }
            }
            uStack_4c8 = 0;
            piStack_4c4 = (int *)0x0;
            uStack_4c0 = 0;
            piStack_4bc = (int *)0x0;
            piStack_4d0 = (int *)0x0;
            piStack_4cc = (int *)0x0;
            uStack_514 = 1;
            uStack_4d8 = dVar23;
            auStack_4e0[0] = 2;
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,0x13daef);
            puStack_518 = &uStack_4e8;
            uStack_610 = CONCAT44(1,puStack_518);
            unnamed_function_5756(auStack_2b8,&uStack_610);
            unnamed_function_12909(iVar17,auStack_98,auStack_2b8);
            piVar20 = piStack_294;
            if ((piStack_294 != (int *)0x0) &&
               (iVar21 = piStack_294[1], piStack_294[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_29c;
            if ((piStack_29c != (int *)0x0) &&
               (iVar21 = piStack_29c[1], piStack_29c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_2a4;
            if ((piStack_2a4 != (int *)0x0) &&
               (iVar21 = piStack_2a4[1], piStack_2a4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4bc;
            if ((piStack_4bc != (int *)0x0) &&
               (iVar21 = piStack_4bc[1], piStack_4bc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4c4;
            if ((piStack_4c4 != (int *)0x0) &&
               (iVar21 = piStack_4c4[1], piStack_4c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4cc;
            if ((piStack_4cc != (int *)0x0) &&
               (iVar21 = piStack_4cc[1], piStack_4cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar21 = piStack_1cc[1], piStack_1cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            if (cStack_8d < '\0') {
              unnamed_function_14769(auStack_98[0]);
            }
            dVar24 = dVar24 + dVar23 + 25.0;
            dVar25 = dVar25 + dVar23;
          }
          else {
            if (dVar23 != 2.0) goto code_r0x80ebcea8;
            uStack_4d8 = 0;
            auStack_4e0[0] = 3;
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,0x1460d2);
            piStack_4cc = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_4cc + 0x17) = 5;
            *piStack_4cc = 0x174328;
            *(undefined8 *)(piStack_4cc + 1) = 0;
            *(undefined1 *)((int)piStack_4cc + 0x11) = 0;
            uStack_4c8 = 0;
            piStack_4c4 = (int *)0x0;
            uStack_4c0 = 0;
            piStack_4bc = (int *)0x0;
            piStack_4cc[3] = uRam00144eb6;
            *(undefined1 *)(piStack_4cc + 4) = uRam00144eba;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uStack_4a0;
            _auStack_4a8 = auVar5 << 0x40;
            auStack_4b8[8] = 3;
            auStack_4b8._0_4_ = 0x146670;
            piStack_4d0 = piStack_4cc + 3;
            puVar15 = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puVar15 + 0x17) = 0;
            *puVar15 = 0x174328;
            *(undefined8 *)(puVar15 + 1) = 0;
            *(undefined1 *)(puVar15 + 3) = 0;
            uStack_498 = 0;
            piStack_494 = (int *)0x0;
            uStack_490 = 0;
            piStack_48c = (int *)0x0;
            uStack_4a0._0_4_ = puVar15 + 3;
            uStack_4a0._4_4_ = puVar15;
            uStack_1d8 = 0;
            piStack_1d4 = (int *)0x0;
            piStack_1d0 = (int *)0x0;
            piStack_1cc = (int *)0x0;
            uStack_1c8 = 0;
            piStack_1c4 = (int *)0x0;
            uStack_1b0 = 0;
            _auStack_1a8 = ZEXT816(0);
            uStack_188 = 0;
            auStack_180 = ZEXT816(0);
            auStack_160 = ZEXT816(0);
            uStack_150 = 0;
            uStack_1e0 = 0;
            uStack_1df = 0;
            cStack_1dd = '\0';
            uStack_1dc = 0x407a4000;
            uStack_1e8 = CONCAT31(uStack_1e8._1_3_,2);
            uStack_1c0 = CONCAT31(uStack_1c0._1_3_,2);
            auStack_198._8_8_ = 0x4075e00000000000;
            auStack_198[0] = 2;
            auStack_170._8_8_ = 0x4070600000000000;
            auStack_170[0] = 2;
            uStack_524 = 4;
            puStack_528 = &uStack_1e8;
            uStack_578 = CONCAT44(4,puStack_528);
            dStack_1b8 = dVar24;
            unnamed_function_5755(&uStack_210,&uStack_578);
            uVar8 = uStack_1f0;
            auStack_480._4_7_ = uStack_20c;
            auStack_480._0_4_ = uStack_210;
            auStack_480[0xb] = cStack_205;
            auStack_480._12_4_ = uStack_204;
            uStack_488 = 0x13393e;
            uStack_470 = auStack_200;
            iStack_46c = auStack_200._4_4_;
            uStack_468 = auStack_200._8_4_;
            iStack_464 = auStack_200._12_4_;
            uStack_1f0 = 0;
            uStack_460 = (undefined4)uVar8;
            iStack_45c = (int)((ulonglong)uVar8 >> 0x20);
            uStack_2a8 = 0;
            piStack_2a4 = (int *)0x0;
            uStack_2b0._0_1_ = 3;
            auStack_2b8._0_4_ = 0x131357;
            _auStack_200 = ZEXT816(0);
            piStack_29c = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_29c + 0x17) = 0;
            *piStack_29c = 0x174328;
            piStack_29c[1] = 0;
            piStack_29c[2] = 0;
            *(undefined1 *)(piStack_29c + 3) = 0;
            uStack_298 = 0;
            piStack_294 = (int *)0x0;
            uStack_290 = 0;
            piStack_28c = (int *)0x0;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uStack_270;
            _auStack_278 = auVar6 << 0x40;
            uStack_280 = CONCAT71(uStack_280._1_7_,3);
            dStack_288 = (double)CONCAT44(dStack_288._4_4_,0x132917);
            piStack_2a0 = piStack_29c + 3;
            puVar15 = (undefined4 *)export::_Znwm(0x18);
            *puVar15 = 0x174328;
            *(undefined8 *)(puVar15 + 1) = 0;
            *(undefined2 *)((int)puVar15 + 0x16) = 0xa00;
            _auStack_268 = ZEXT816(0);
            *(undefined8 *)(puVar15 + 3) = uRam00139638;
            *(undefined2 *)(puVar15 + 5) = uRam00139640;
            uStack_534 = 2;
            uStack_270._0_4_ = puVar15 + 3;
            uStack_270._4_4_ = puVar15;
            puStack_538 = auStack_2b8;
            uStack_580 = CONCAT44(2,puStack_538);
            unnamed_function_5756(auStack_360,&uStack_580);
            uStack_310 = uStack_340;
            uStack_330 = auStack_360._0_4_;
            uStack_32c = auStack_360._4_4_;
            uStack_328 = auStack_360._8_4_;
            piStack_324 = auStack_360._12_4_;
            uStack_52c = 1;
            uStack_338 = 0x144eb6;
            uStack_320 = auStack_350._0_4_;
            piStack_31c = auStack_350._4_4_;
            uStack_318 = auStack_350._8_4_;
            piStack_314 = auStack_350._12_4_;
            uStack_340 = 0;
            puStack_530 = &uStack_338;
            uStack_588 = CONCAT44(1,puStack_530);
            _auStack_350 = ZEXT816(0);
            unnamed_function_5756(auStack_300,&uStack_588);
            uStack_430 = uStack_2e0;
            uStack_450 = auStack_300._0_8_;
            uStack_448 = auStack_300._8_8_;
            uStack_51c = 4;
            uStack_458 = 0x143d1f;
            _auStack_440 = _auStack_2f0;
            uStack_2e0 = 0;
            puStack_520 = &uStack_4e8;
            uStack_590 = CONCAT44(4,puStack_520);
            _auStack_2f0 = ZEXT816(0);
            unnamed_function_5756(auStack_c0,&uStack_590);
            unnamed_function_12763(auStack_98,param1,auStack_c0);
            piVar20 = piStack_9c;
            if ((piStack_9c != (int *)0x0) &&
               (iVar21 = piStack_9c[1], piStack_9c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_a4;
            if ((piStack_a4 != (int *)0x0) &&
               (iVar21 = piStack_a4[1], piStack_a4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar9 = auStack_b0._4_4_;
            if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_b0._4_4_ + 4),
               *(int *)(auStack_b0._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))
                        (auStack_b0._4_4_);
              iVar21 = *(int *)(uVar9 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            iVar21 = 0xc0;
            do {
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 0x10);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21 + 8);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)((int)aiStack_4fc + iVar21);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x30;
            } while (iVar21 != 0);
            piVar20 = uStack_2e0._4_4_;
            if ((uStack_2e0._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_2e0._4_4_[1], uStack_2e0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_2e0._4_4_ + 8) * 4))(uStack_2e0._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_2e4;
            if ((piStack_2e4 != (int *)0x0) &&
               (iVar21 = piStack_2e4[1], piStack_2e4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(piStack_2e4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar9 = auStack_2f0._4_4_;
            if (((int *)auStack_2f0._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_2f0._4_4_ + 4),
               *(int *)(auStack_2f0._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f0._4_4_ + 8) * 4))
                        (auStack_2f0._4_4_);
              iVar21 = *(int *)(uVar9 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar20 = uStack_310._4_4_;
            if ((uStack_310._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_310._4_4_[1], uStack_310._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_310._4_4_ + 8) * 4))(uStack_310._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_314;
            if ((piStack_314 != (int *)0x0) &&
               (iVar21 = piStack_314[1], piStack_314[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_31c;
            if ((piStack_31c != (int *)0x0) &&
               (iVar21 = piStack_31c[1], piStack_31c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = uStack_340._4_4_;
            if ((uStack_340._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uStack_340._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_344;
            if ((piStack_344 != (int *)0x0) &&
               (iVar21 = piStack_344[1], piStack_344[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(piStack_344);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar9 = auStack_350._4_4_;
            if (((int *)auStack_350._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_350._4_4_ + 4),
               *(int *)(auStack_350._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_350._4_4_ + 8) * 4))
                        (auStack_350._4_4_);
              iVar21 = *(int *)(uVar9 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar20 = uStack_260._4_4_;
            if ((uStack_260._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uStack_260._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            uVar9 = auStack_268._4_4_;
            if (((int *)auStack_268._4_4_ != (int *)0x0) &&
               (iVar21 = *(int *)(auStack_268._4_4_ + 4),
               *(int *)(auStack_268._4_4_ + 4) = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))
                        (auStack_268._4_4_);
              iVar21 = *(int *)(uVar9 + 8);
              if ((iVar21 == 0) || (*(int *)(uVar9 + 8) = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar20 = uStack_270._4_4_;
            if ((uStack_270._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uStack_270._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_28c;
            if ((piStack_28c != (int *)0x0) &&
               (iVar21 = piStack_28c[1], piStack_28c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(piStack_28c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_294;
            if ((piStack_294 != (int *)0x0) &&
               (iVar21 = piStack_294[1], piStack_294[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_29c;
            if ((piStack_29c != (int *)0x0) &&
               (iVar21 = piStack_29c[1], piStack_29c[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = uStack_1f0._4_4_;
            if ((uStack_1f0._4_4_ != (int *)0x0) &&
               (iVar21 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uStack_1f0._4_4_);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = apiStack_1fc[2];
            if ((apiStack_1fc[2] != (int *)0x0) &&
               (iVar21 = apiStack_1fc[2][1], apiStack_1fc[2][1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*apiStack_1fc[2] + 8) * 4))(apiStack_1fc[2]);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = apiStack_1fc[0];
            if ((apiStack_1fc[0] != (int *)0x0) &&
               (iVar21 = apiStack_1fc[0][1], apiStack_1fc[0][1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*apiStack_1fc[0] + 8) * 4))(apiStack_1fc[0]);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            iVar21 = 0xa0;
            do {
              piVar20 = *(int **)((int)&uStack_1f0 + iVar21 + 4);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)(auStack_200 + iVar21 + 0xc);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              piVar20 = *(int **)(auStack_200 + iVar21 + 4);
              if ((piVar20 != (int *)0x0) &&
                 (iVar26 = piVar20[1], piVar20[1] = iVar26 + -1, iVar26 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                iVar26 = piVar20[2];
                if ((iVar26 == 0) || (piVar20[2] = iVar26 + -1, iVar26 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                }
              }
              iVar21 = iVar21 + -0x28;
            } while (iVar21 != 0);
            uStack_53c = 1;
            uStack_540 = 0x12f853;
            uStack_598 = 0x10012f853;
            uVar11 = unnamed_function_7014(uVar11,&uStack_598);
            unnamed_function_5761(&uStack_4e8,uVar11);
            iVar26 = (int)cStack_4dd;
            iVar21 = uStack_4e8._4_4_;
            if (-1 < iVar26) {
              iVar21 = iVar26;
            }
            uVar16 = iVar21 + 5;
            if (0x7fffffee < uVar16) goto code_r0x80ebcebf;
            puVar12 = (undefined8 *)uStack_4e8;
            if (uVar16 < 0xb) {
              uStack_2b0._3_1_ = (char)uVar16;
              puVar15 = (undefined4 *)auStack_2b8;
            }
            else {
              puVar15 = (undefined4 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
              uStack_2b0._0_4_ = (uVar16 & 0x7ffffff0) + 0x80000010;
              auStack_2b8._4_4_ = uVar16;
              auStack_2b8._0_4_ = puVar15;
            }
            *(undefined1 *)(puVar15 + 1) = uRam0016725e;
            *puVar15 = uRam0016725a;
            if (iVar21 != 0) {
              puVar27 = puVar12;
              if (-1 < iVar26) {
                puVar27 = &uStack_4e8;
              }
              memory_copy(0,0,iVar21,puVar27,(int)puVar15 + 5);
            }
            *(undefined1 *)((int)puVar15 + 5 + iVar21) = 0;
            if (iVar26 < 0) {
              unnamed_function_14769(puVar12);
            }
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,0x131357);
            cVar1 = uStack_2b0._3_1_;
            if (uStack_2b0._3_1_ < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_1e8,auStack_2b8._0_4_,auStack_2b8._4_4_);
            }
            else {
              uStack_1e0 = auStack_2b8[8];
              uStack_1df = auStack_2b8._9_2_;
              uStack_1e8 = auStack_2b8._0_4_;
              uStack_1e4 = auStack_2b8._4_4_;
              cStack_1dd = uStack_2b0._3_1_;
            }
            uStack_4d8 = 0;
            stack0xfffffb21 = (uint7)((ulonglong)_auStack_4e0 >> 8);
            auStack_4e0[0] = 3;
            piStack_4cc = (int *)export::_Znwm(0x18);
            *piStack_4cc = 0x174328;
            piStack_4cc[1] = 0;
            piStack_4cc[2] = 0;
            uStack_4c8 = 0;
            piStack_4c4 = (int *)0x0;
            uStack_4c0 = 0;
            piStack_4bc = (int *)0x0;
            piStack_4cc[5] = CONCAT13(cStack_1dd,CONCAT21(uStack_1df,uStack_1e0));
            *(ulonglong *)(piStack_4cc + 3) = CONCAT44(uStack_1e4,uStack_1e8);
            uStack_544 = 1;
            piStack_4d0 = piStack_4cc + 3;
            puStack_548 = &uStack_4e8;
            uStack_5a0 = CONCAT44(1,puStack_548);
            unnamed_function_5756(&uStack_1e8,&uStack_5a0);
            unnamed_function_12909(iVar17,auStack_98,&uStack_1e8);
            piVar20 = piStack_1c4;
            if ((piStack_1c4 != (int *)0x0) &&
               (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1cc;
            if ((piStack_1cc != (int *)0x0) &&
               (iVar21 = piStack_1cc[1], piStack_1cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar21 = piStack_1d4[1], piStack_1d4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4bc;
            if ((piStack_4bc != (int *)0x0) &&
               (iVar21 = piStack_4bc[1], piStack_4bc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4c4;
            if ((piStack_4c4 != (int *)0x0) &&
               (iVar21 = piStack_4c4[1], piStack_4c4[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_4cc;
            if ((piStack_4cc != (int *)0x0) &&
               (iVar21 = piStack_4cc[1], piStack_4cc[1] = iVar21 + -1, iVar21 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
              iVar21 = piVar20[2];
              if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            if (cVar1 < '\0') {
              unnamed_function_14769(auStack_2b8._0_4_);
            }
            if (cStack_8d < '\0') {
              unnamed_function_14769(auStack_98[0]);
            }
            dVar24 = dVar24 + 287.0;
            dVar25 = dVar25 + 262.0;
          }
          dVar25 = dVar25 + 25.0;
        }
      }
code_r0x80ebcea8:
      uVar16 = unnamed_function_7011(auStack_28);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar16);
  }
  auStack_c0[0xb] = 7;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auStack_c0._8_8_;
  auStack_c0 = auVar7 << 0x40;
  auVar3 = auStack_c0;
  auStack_c0._4_3_ = uRam00131e0e;
  auStack_c0[3] = uRam00131e0a._3_1_;
  auStack_c0._7_9_ = auVar3._7_9_;
  auStack_c0._0_3_ = (undefined3)uRam00131e0a;
  piStack_4d0 = (int *)0x0;
  piStack_4cc = (int *)0x0;
  uStack_4d8 = dVar25;
  auStack_4e0[0] = 2;
  uStack_4e8 = CONCAT44(uStack_4e8._4_4_,0x152ecf);
  uStack_4c8 = 0;
  piStack_4c4 = (int *)0x0;
  uStack_4c0 = 0;
  piStack_4bc = (int *)0x0;
  auStack_4b8[8] = 2;
  auStack_4b8._0_4_ = 0x14febb;
  _auStack_4a8 = ZEXT816(0);
  uStack_498 = 0;
  piStack_494 = (int *)0x0;
  uStack_490 = 0;
  piStack_48c = (int *)0x0;
  uStack_554 = 2;
  puStack_558 = &uStack_4e8;
  uStack_630 = CONCAT44(2,puStack_558);
  unnamed_function_5756(&uStack_338,&uStack_630);
  piStack_1bc = piStack_314;
  uStack_1c0 = uStack_318;
  piStack_1c4 = piStack_31c;
  uStack_1c8 = uStack_320;
  uStack_54c = 1;
  uStack_1e8 = 0x1336c1;
  uStack_1e0 = (undefined1)uStack_338;
  uStack_1df = (undefined2)(uStack_338 >> 8);
  cStack_1dd = (char)(uStack_338 >> 0x18);
  uStack_1dc = uStack_334;
  uStack_1d8 = uStack_330;
  piStack_1d4 = (int *)uStack_32c;
  uStack_320 = 0;
  piStack_31c = (int *)0x0;
  piStack_1d0 = (int *)uStack_328;
  piStack_1cc = piStack_324;
  uStack_318 = 0;
  piStack_314 = (int *)0x0;
  puStack_550 = &uStack_1e8;
  uStack_638 = CONCAT44(1,puStack_550);
  uStack_328 = 0;
  piStack_324 = (int *)0x0;
  unnamed_function_5756(auStack_2b8,&uStack_638);
  unnamed_function_12909(param1 + 0x48,auStack_c0,auStack_2b8);
  piVar20 = piStack_294;
  if ((piStack_294 != (int *)0x0) &&
     (iVar17 = piStack_294[1], piStack_294[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_294 + 8) * 4))(piStack_294);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_29c;
  if ((piStack_29c != (int *)0x0) &&
     (iVar17 = piStack_29c[1], piStack_29c[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_29c + 8) * 4))(piStack_29c);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_2a4;
  if ((piStack_2a4 != (int *)0x0) &&
     (iVar17 = piStack_2a4[1], piStack_2a4[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2a4 + 8) * 4))(piStack_2a4);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar17 = piStack_1bc[1], piStack_1bc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar17 = piStack_1c4[1], piStack_1c4[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar17 = piStack_1cc[1], piStack_1cc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(piStack_1cc);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_314;
  if ((piStack_314 != (int *)0x0) &&
     (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_31c;
  if ((piStack_31c != (int *)0x0) &&
     (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_324;
  if ((piStack_324 != (int *)0x0) &&
     (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_48c;
  if ((piStack_48c != (int *)0x0) &&
     (iVar17 = piStack_48c[1], piStack_48c[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(piStack_48c);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_494;
  if ((piStack_494 != (int *)0x0) &&
     (iVar17 = piStack_494[1], piStack_494[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_494 + 8) * 4))(piStack_494);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = uStack_4a0._4_4_;
  if ((uStack_4a0._4_4_ != (int *)0x0) &&
     (iVar17 = uStack_4a0._4_4_[1], uStack_4a0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4a0._4_4_ + 8) * 4))(uStack_4a0._4_4_);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_4bc;
  if ((piStack_4bc != (int *)0x0) &&
     (iVar17 = piStack_4bc[1], piStack_4bc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4bc + 8) * 4))(piStack_4bc);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_4c4;
  if ((piStack_4c4 != (int *)0x0) &&
     (iVar17 = piStack_4c4[1], piStack_4c4[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c4 + 8) * 4))(piStack_4c4);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_4cc;
  if ((piStack_4cc != (int *)0x0) &&
     (iVar17 = piStack_4cc[1], piStack_4cc[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4cc + 8) * 4))(piStack_4cc);
    iVar17 = piVar20[2];
    if ((iVar17 == 0) || (piVar20[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (auStack_c0[0xb] < '\0') {
    unnamed_function_14769(auStack_c0._0_4_);
  }
  if ((piVar18 != (int *)0x0) &&
     ((iVar17 = piVar18[2], iVar17 == 0 || (piVar18[2] = iVar17 + -1, iVar17 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
  }
  if ((piStack_4 != (int *)0x0) && (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar17 = piStack_4[2];
    if ((iVar17 == 0) || (piStack_4[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar17 = piStack_c[1], piStack_c[1] = iVar17 + -1, iVar17 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar17 = piStack_c[2];
    if ((iVar17 == 0) || (piStack_c[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar17 = piStack_14[1], piStack_14[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar17 = piStack_14[2];
    if ((iVar17 == 0) || (piStack_14[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F12763   WASM index 12763  Address 0x80ebd69a */

void unnamed_function_12763(undefined8 *param1,int param2,undefined4 param3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_5757(auStack_28,param3);
  iVar4 = *(int *)(param2 + 0x128);
  *(int *)(param2 + 0x128) = iVar4 + 1;
  export::_ZNSt3__29to_stringEi(&uStack_34,iVar4);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_34,0,0x13db4c,2);
  uVar3 = *puVar1;
  *puVar1 = 0;
  uVar2 = *(undefined4 *)(puVar1 + 1);
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)(param1 + 1) = uVar2;
  *param1 = uVar3;
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  uStack_38 = 2;
  uStack_3c = 0x146670;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_70 = *(int *)(param1 + 1);
    uStack_78 = *param1;
  }
  uStack_60 = 0;
  uStack_68 = 3;
  puStack_54 = (undefined4 *)export::_Znwm(0x18);
  *puStack_54 = 0x174328;
  *(undefined8 *)(puStack_54 + 1) = 0;
  puStack_54[5] = iStack_70;
  *(undefined8 *)(puStack_54 + 3) = uStack_78;
  auStack_90 = ZEXT816(0);
  puStack_58 = puStack_54 + 3;
  uStack_78 = 0;
  iStack_70 = 0;
  auStack_a8._1_7_ = uStack_67;
  auStack_a8[0] = uStack_68;
  auStack_a8._8_8_ = uStack_60;
  uStack_80 = CONCAT44(uStack_38,uStack_3c);
  uStack_98 = CONCAT44(puStack_54,puStack_58);
  auStack_50 = auStack_90;
  unnamed_function_7016(auStack_28,&uStack_80,auStack_a8);
  if (iStack_70 < 0) {
    unnamed_function_14769((undefined4)uStack_78);
  }
  cStack_29 = '\a';
  uStack_2d = 0;
  uStack_34 = uRam00131e0a;
  uStack_30 = uRam00131e0e;
  unnamed_function_12908(param2 + 0x48,&uStack_34,auStack_28,0xffffffff);
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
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
  return;
}



/* F12764   WASM index 12764  Address 0x80ebd99c */

undefined8 * unnamed_function_12764(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[2] = param1[2];
  return puVar1;
}



/* F12765   WASM index 12765  Address 0x80ebd9da */

void unnamed_function_12765(undefined4 *param1,undefined4 param2)

{
  unnamed_function_12757(*param1,(double)(int)param1[1]);
  return;
}



/* F12766   WASM index 12766  Address 0x80ebd9ec */

void unnamed_function_12766(int param1)

{
  undefined4 uVar1;
  int iVar2;
  double param2;
  double dVar3;
  double dVar4;
  undefined1 auStack_128 [20];
  int *piStack_114;
  int *piStack_10c;
  int *piStack_104;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  int *piStack_e4;
  int *piStack_dc;
  undefined1 auStack_d0 [40];
  undefined1 auStack_a8 [40];
  int aiStack_80 [2];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (((*(char *)(param1 + 0x6d) == '\x01') && ((*(byte *)(param1 + 0x6c) & 1) != 0)) &&
     (aiStack_80[0] = *(int *)(param1 + 0x78), aiStack_80[0] != 0)) {
    auStack_78 = *(undefined1 (*) [16])(param1 + 0x80);
    uStack_68 = *(undefined4 *)(param1 + 0x90);
    iStack_64 = *(int *)(param1 + 0x94);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_60 = *(undefined4 *)(param1 + 0x98);
    iStack_5c = *(int *)(param1 + 0x9c);
    if (iStack_5c != 0) {
      *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(param1 + 0xa0);
    iStack_54 = *(int *)(param1 + 0xa4);
    if (iStack_54 != 0) {
      *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
    }
    auStack_50 = *(undefined1 (*) [16])(param1 + 0xa8);
    uStack_40 = *(undefined4 *)(param1 + 0xb8);
    iStack_3c = *(int *)(param1 + 0xbc);
    if (iStack_3c != 0) {
      *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
    }
    uStack_38 = *(undefined4 *)(param1 + 0xc0);
    iStack_34 = *(int *)(param1 + 0xc4);
    if (iStack_34 != 0) {
      *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
    }
    uStack_30 = *(undefined4 *)(param1 + 200);
    iStack_2c = *(int *)(param1 + 0xcc);
    if (iStack_2c != 0) {
      *(int *)(iStack_2c + 4) = *(int *)(iStack_2c + 4) + 1;
    }
    auStack_28 = *(undefined1 (*) [16])(param1 + 0xd0);
    uStack_18 = *(undefined4 *)(param1 + 0xe0);
    iStack_14 = *(int *)(param1 + 0xe4);
    if (iStack_14 != 0) {
      *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(param1 + 0xe8);
    iStack_c = *(int *)(param1 + 0xec);
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_8 = *(undefined4 *)(param1 + 0xf0);
    iStack_4 = *(int *)(param1 + 0xf4);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    memory_fill(0,0x80,0,auStack_100);
    *(undefined4 *)(param1 + 0x78) = 0;
    unnamed_function_240(param1 + 0x80,auStack_f8);
    unnamed_function_240(param1 + 0xa8,auStack_d0);
    unnamed_function_240(param1 + 0xd0,auStack_a8);
    unnamed_function_12750(auStack_100);
    if (aiStack_80[0] == 2) {
      param2 = unnamed_function_5753(auStack_78);
      dVar3 = unnamed_function_5753(auStack_50);
      unnamed_function_4556(auStack_100,auStack_78);
      dVar4 = unnamed_function_5753(auStack_100);
      if ((piStack_dc != (int *)0x0) &&
         (iVar2 = piStack_dc[1], piStack_dc[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar2 = piStack_dc[2];
        if ((iVar2 == 0) || (piStack_dc[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
        }
      }
      if ((piStack_e4 != (int *)0x0) &&
         (iVar2 = piStack_e4[1], piStack_e4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar2 = piStack_e4[2];
        if ((iVar2 == 0) || (piStack_e4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar2 = piStack_ec[1], piStack_ec[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar2 = piStack_ec[2];
        if ((iVar2 == 0) || (piStack_ec[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
        }
      }
      dVar3 = dVar3 - dVar4;
    }
    else if (aiStack_80[0] == 3) {
      unnamed_function_4566(auStack_100,auStack_28);
      iVar2 = unnamed_function_5754(auStack_100);
      if (iVar2 == 0) {
        param2 = 1.0;
        dVar3 = 0.0;
      }
      else {
        uVar1 = unnamed_function_7012(auStack_100,0);
        param2 = unnamed_function_5753(uVar1);
        uVar1 = unnamed_function_7012(auStack_100,1);
        dVar3 = unnamed_function_5753(uVar1);
        uVar1 = unnamed_function_7012(auStack_100,0);
        unnamed_function_4556(auStack_128,uVar1);
        dVar4 = unnamed_function_5753(auStack_128);
        if ((piStack_104 != (int *)0x0) &&
           (iVar2 = piStack_104[1], piStack_104[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
          iVar2 = piStack_104[2];
          if ((iVar2 == 0) || (piStack_104[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
          }
        }
        if ((piStack_10c != (int *)0x0) &&
           (iVar2 = piStack_10c[1], piStack_10c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
          iVar2 = piStack_10c[2];
          if ((iVar2 == 0) || (piStack_10c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
          }
        }
        if ((piStack_114 != (int *)0x0) &&
           (iVar2 = piStack_114[1], piStack_114[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar2 = piStack_114[2];
          if ((iVar2 == 0) || (piStack_114[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(piStack_114);
          }
        }
        dVar3 = dVar3 - dVar4;
      }
      if ((piStack_dc != (int *)0x0) &&
         (iVar2 = piStack_dc[1], piStack_dc[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar2 = piStack_dc[2];
        if ((iVar2 == 0) || (piStack_dc[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
        }
      }
      if ((piStack_e4 != (int *)0x0) &&
         (iVar2 = piStack_e4[1], piStack_e4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar2 = piStack_e4[2];
        if ((iVar2 == 0) || (piStack_e4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar2 = piStack_ec[1], piStack_ec[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar2 = piStack_ec[2];
        if ((iVar2 == 0) || (piStack_ec[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
        }
      }
    }
    else {
      param2 = unnamed_function_5753(auStack_78);
      dVar3 = unnamed_function_5753(auStack_50);
    }
    *(double *)(param1 + 0x100) = dVar3;
    *(double *)(param1 + 0xf8) = param2;
    iVar2 = unnamed_function_4552();
    *(double *)(param1 + 0x110) = (double)iVar2;
    unnamed_function_12757(param1,param2);
    unnamed_function_12758(param1,dVar3);
    unnamed_function_12750(aiStack_80);
  }
  return;
}



/* F12767   WASM index 12767  Address 0x80ebe01a */

void unnamed_function_12767(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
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
  
  if (*(char *)(param1 + 0x6c) == '\0') {
    *(undefined1 *)(param1 + 0x6c) = 1;
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uStack_60 = 0x3ff0000000000000;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piStack_14[2];
      if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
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
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    unnamed_function_12755(1);
    unnamed_function_12734(param1);
  }
  return;
}



/* F12768   WASM index 12768  Address 0x80ebe2f6 */

void unnamed_function_12768(undefined4 param1)

{
  if (iRam001f476c < 0) {
    unnamed_function_14769(uRam001f4764);
  }
  return;
}



/* F12770   WASM index 12770  Address 0x80ec61ff */

void unnamed_function_12770(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 auStack_250 [2];
  undefined1 uStack_248;
  undefined8 uStack_240;
  int *piStack_238;
  int *piStack_234;
  undefined1 auStack_230 [12];
  int *piStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [4];
  int *apiStack_204 [3];
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [4];
  int *apiStack_134 [3];
  undefined8 uStack_128;
  undefined4 auStack_120 [2];
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uStack_110 = 0;
  uStack_118 = 3;
  auStack_120[0] = 0x1460d2;
  puStack_104 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_104 + 0x17) = 5;
  *puStack_104 = 0x174328;
  *(undefined8 *)(puStack_104 + 1) = 0;
  *(undefined1 *)((int)puStack_104 + 0x11) = 0;
  puStack_104[3] = uRam001385be;
  *(undefined1 *)(puStack_104 + 4) = uRam001385c2;
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 3;
  uStack_f0 = 0x146670;
  puStack_108 = puStack_104 + 3;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  *puVar2 = 0x174328;
  *(undefined8 *)(puVar2 + 1) = 0;
  uVar3 = unnamed_function_14745(param2);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      *(char *)((int)puVar2 + 0x17) = (char)uVar3;
      puVar4 = puVar2 + 3;
    }
    else {
      puVar4 = (undefined4 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      puVar2[5] = (uVar3 & 0x7ffffff0) + 0x80000010;
      puVar2[4] = uVar3;
      puVar2[3] = puVar4;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar3) = 0;
    auStack_d0 = ZEXT816(0);
    auStack_1f0[0] = 2;
    auStack_1e8 = ZEXT816(0);
    auStack_1d8 = ZEXT816(0);
    uStack_1c8 = 2;
    auStack_1c0 = ZEXT816(0);
    auStack_1b0 = ZEXT816(0);
    uStack_1a0 = 2;
    auStack_198 = ZEXT816(0);
    auStack_188 = ZEXT816(0);
    uStack_178 = 2;
    auStack_170 = ZEXT816(0);
    auStack_160 = ZEXT816(0);
    uStack_14c = 4;
    puStack_150 = auStack_1f0;
    uStack_258 = CONCAT44(4,puStack_150);
    puStack_d8 = puVar2 + 3;
    puStack_d4 = puVar2;
    unnamed_function_5755(auStack_148,&uStack_258);
    uStack_98 = uStack_128;
    uStack_c0 = 0x13393e;
    auStack_b8 = auStack_148;
    auStack_a8 = _auStack_138;
    uStack_128 = 0;
    uStack_240 = 0;
    uStack_248 = 3;
    auStack_250[0] = 0x13ba9a;
    _auStack_138 = ZEXT816(0);
    piStack_234 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_234 + 0x17) = 4;
    *piStack_234 = 0x174328;
    piStack_234[1] = 0;
    piStack_234[2] = 0;
    *(undefined1 *)(piStack_234 + 4) = 0;
    piStack_234[3] = 0x30303023;
    uStack_21c = 1;
    _auStack_230 = ZEXT816(0);
    piStack_238 = piStack_234 + 3;
    puStack_220 = auStack_250;
    uStack_260 = CONCAT44(1,puStack_220);
    unnamed_function_5756(auStack_218,&uStack_260);
    uStack_68 = uStack_1f8;
    uStack_2c = 5;
    uStack_90 = 0x143d1f;
    uStack_58 = 1;
    uStack_60 = 0x14467c;
    auStack_50 = ZEXT816(0);
    auStack_40 = ZEXT816(0);
    auStack_88 = auStack_218;
    auStack_78 = _auStack_208;
    uStack_1f8 = 0;
    puStack_30 = auStack_120;
    uStack_268 = CONCAT44(5,puStack_30);
    _auStack_208 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_268);
    uStack_270 = uStack_8;
    auStack_280 = auStack_18;
    auStack_290 = auStack_28;
    unnamed_function_11734(param1,auStack_290,param3);
    iVar6 = 0xf0;
    do {
      piVar5 = *(int **)((int)auStack_120 + iVar6 + -4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_138 + iVar6 + 0xc);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_138 + iVar6 + 4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar6 = iVar6 + -0x30;
    } while (iVar6 != 0);
    piVar5 = uStack_1f8._4_4_;
    if ((uStack_1f8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_1f8._4_4_[1], uStack_1f8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1f8._4_4_ + 8) * 4))(uStack_1f8._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_204[2];
    if ((apiStack_204[2] != (int *)0x0) &&
       (iVar6 = apiStack_204[2][1], apiStack_204[2][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_204[2] + 8) * 4))(apiStack_204[2]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_204[0];
    if ((apiStack_204[0] != (int *)0x0) &&
       (iVar6 = apiStack_204[0][1], apiStack_204[0][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_204[0] + 8) * 4))(apiStack_204[0]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar6 = piStack_224[1], piStack_224[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar1 = auStack_230._4_4_;
    if (((int *)auStack_230._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_230._4_4_ + 4), *(int *)(auStack_230._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._4_4_ + 8) * 4))(auStack_230._4_4_);
      iVar6 = *(int *)(uVar1 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar1 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar5 = piStack_234;
    if ((piStack_234 != (int *)0x0) &&
       (iVar6 = piStack_234[1], piStack_234[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(piStack_234);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_134[2];
    if ((apiStack_134[2] != (int *)0x0) &&
       (iVar6 = apiStack_134[2][1], apiStack_134[2][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[2] + 8) * 4))(apiStack_134[2]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = apiStack_134[0];
    if ((apiStack_134[0] != (int *)0x0) &&
       (iVar6 = apiStack_134[0][1], apiStack_134[0][1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*apiStack_134[0] + 8) * 4))(apiStack_134[0]);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar6 = 0xa0;
    do {
      piVar5 = *(int **)(auStack_1f0 + iVar6 + -4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_208 + iVar6 + 0xc);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(auStack_208 + iVar6 + 4);
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar6 = iVar6 + -0x28;
    } while (iVar6 != 0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12771   WASM index 12771  Address 0x80ec6bc3 */

void unnamed_function_12771
               (undefined4 param1,undefined8 *param2,undefined1 (*param3) [16],undefined4 *param4,
               double param5,undefined8 *param6,undefined4 param7,undefined4 param8,
               undefined4 param9,undefined4 param10)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 aauStack_260 [2] [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined8 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [12];
  int *piStack_18c;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined4 auStack_150 [2];
  undefined1 uStack_148;
  undefined8 uStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  auStack_150[0] = 0x12e990;
  uStack_140 = 0;
  uStack_148 = 3;
  uVar5 = *param4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(uVar5);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar1 + 3;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,uVar5,puVar3);
    }
    *(undefined1 *)((int)puVar3 + uVar2) = 0;
    auStack_130 = ZEXT816(0);
    uStack_120 = 0x13cd1e;
    uStack_110 = 0;
    uStack_118 = 3;
    uVar5 = param4[1];
    puStack_138 = puVar1 + 3;
    puStack_134 = puVar1;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    uVar2 = unnamed_function_14745(uVar5);
    if (uVar2 < 0x7fffffef) {
      puVar3 = puVar1 + 3;
      if (uVar2 < 0xb) {
        *(char *)((int)puVar1 + 0x17) = (char)uVar2;
        puVar4 = puVar3;
      }
      else {
        puVar4 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
        puVar1[4] = uVar2;
        puVar1[3] = puVar4;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,uVar5,puVar4);
      }
      *(undefined1 *)((int)puVar4 + uVar2) = 0;
      auStack_100 = ZEXT816(0);
      uStack_d8 = 0;
      auStack_e8._8_8_ = param5;
      auStack_e8[0] = 2;
      uStack_f0 = 0x140d53;
      auStack_d0 = ZEXT816(0);
      uStack_c0 = 0x137288;
      puStack_108 = puVar3;
      puStack_104 = puVar1;
      if (*(char *)((int)param6 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_1e0,*(undefined4 *)param6,*(undefined4 *)((int)param6 + 4));
      }
      else {
        auStack_1d8._0_4_ = *(undefined4 *)(param6 + 1);
        uStack_1e0 = *param6;
      }
      uStack_b0 = 0;
      uStack_b8 = 3;
      puStack_a4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_a4 = 0x174328;
      *(undefined8 *)(puStack_a4 + 1) = 0;
      *(undefined8 *)(puStack_a4 + 3) = uStack_1e0;
      puStack_a4[5] = auStack_1d8._0_4_;
      auStack_a0 = ZEXT816(0);
      puStack_a8 = puStack_a4 + 3;
      auStack_88._8_8_ = 0;
      auStack_88[0] = 3;
      uStack_90 = 0x13a739;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      uVar2 = unnamed_function_14745(param7);
      if (uVar2 < 0x7fffffef) {
        if (uVar2 < 0xb) {
          *(char *)((int)puVar1 + 0x17) = (char)uVar2;
          puVar3 = puVar1 + 3;
        }
        else {
          puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
          puVar1[4] = uVar2;
          puVar1[3] = puVar3;
        }
        if (uVar2 != 0) {
          memory_copy(0,0,uVar2,param7,puVar3);
        }
        *(undefined1 *)((int)puVar3 + uVar2) = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_50 = 0;
        uStack_58 = 3;
        uStack_60 = 0x13a738;
        puStack_78 = puVar1 + 3;
        puStack_74 = puVar1;
        puVar1 = (undefined4 *)export::_Znwm(0x18);
        *puVar1 = 0x174328;
        *(undefined8 *)(puVar1 + 1) = 0;
        uVar2 = unnamed_function_14745(param8);
        if (uVar2 < 0x7fffffef) {
          if (uVar2 < 0xb) {
            *(char *)((int)puVar1 + 0x17) = (char)uVar2;
            puVar3 = puVar1 + 3;
          }
          else {
            puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
            puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
            puVar1[4] = uVar2;
            puVar1[3] = puVar3;
          }
          if (uVar2 != 0) {
            memory_copy(0,0,uVar2,param8,puVar3);
          }
          *(undefined1 *)((int)puVar3 + uVar2) = 0;
          uStack_2c = 6;
          auStack_40 = ZEXT816(0);
          puStack_30 = auStack_150;
          uStack_238 = CONCAT44(6,puStack_30);
          puStack_48 = puVar1 + 3;
          puStack_44 = puVar1;
          unnamed_function_5756(auStack_28,&uStack_238);
          iVar7 = 0x120;
          do {
            piVar6 = *(int **)((int)auStack_150 + iVar7 + -4);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = *(int **)(auStack_168 + iVar7 + 0xc);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = *(int **)(auStack_168 + iVar7 + 4);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            iVar7 = iVar7 + -0x30;
          } while (iVar7 != 0);
          uStack_140 = 0;
          uStack_148 = 3;
          auStack_150[0] = 0x1460d2;
          puStack_134 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_134 + 0x17) = 5;
          *puStack_134 = 0x174328;
          *(undefined8 *)(puStack_134 + 1) = 0;
          *(undefined1 *)((int)puStack_134 + 0x11) = 0;
          puStack_134[3] = uRam0013c24a;
          *(undefined1 *)(puStack_134 + 4) = uRam0013c24e;
          auStack_130 = ZEXT816(0);
          puStack_138 = puStack_134 + 3;
          uStack_120 = 0x146670;
          if (*(char *)((int)param2 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_1e0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
          }
          else {
            auStack_1d8._0_4_ = *(undefined4 *)(param2 + 1);
            uStack_1e0 = *param2;
          }
          uStack_110 = 0;
          uStack_118 = 3;
          puStack_104 = (undefined4 *)export::_Znwm(0x18);
          *puStack_104 = 0x174328;
          *(undefined8 *)(puStack_104 + 1) = 0;
          *(undefined8 *)(puStack_104 + 3) = uStack_1e0;
          puStack_104[5] = auStack_1d8._0_4_;
          auStack_100 = ZEXT816(0);
          puStack_108 = puStack_104 + 3;
          uStack_f0 = 0x13393e;
          auStack_e8 = *param3;
          iVar7 = *(int *)(param3[1] + 4);
          uStack_d8 = *(undefined8 *)param3[1];
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          iVar7 = *(int *)(param3[1] + 0xc);
          auStack_d0._0_8_ = *(undefined8 *)(param3[1] + 8);
          if (iVar7 != 0) {
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          }
          auStack_d0._8_4_ = *(undefined4 *)param3[2];
          auStack_d0._12_4_ = *(undefined4 *)(param3[2] + 4);
          if (auStack_d0._12_4_ != 0) {
            *(int *)(auStack_d0._12_4_ + 4) = *(int *)(auStack_d0._12_4_ + 4) + 1;
          }
          uStack_b0 = 0;
          uStack_b8 = 3;
          uStack_c0 = 0x130738;
          puStack_a4 = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_a4 + 0x17) = 0;
          *puStack_a4 = 0x174328;
          *(undefined8 *)(puStack_a4 + 1) = 0;
          *(undefined1 *)(puStack_a4 + 3) = 0;
          auStack_a0 = ZEXT816(0);
          puStack_a8 = puStack_a4 + 3;
          auStack_230 = auStack_28;
          uStack_220 = uStack_18;
          piStack_21c = piStack_14;
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_218 = uStack_10;
          piStack_214 = piStack_c;
          if (piStack_c != (int *)0x0) {
            piStack_c[1] = piStack_c[1] + 1;
          }
          uStack_210 = uStack_8;
          piStack_20c = piStack_4;
          if (piStack_4 != (int *)0x0) {
            piStack_4[1] = piStack_4[1] + 1;
          }
          aauStack_260[0] = auStack_28;
          unnamed_function_11734(auStack_208,aauStack_260,param10);
          uStack_1b8 = uStack_1e8;
          uStack_1ac = 1;
          uStack_1e0 = CONCAT44(uStack_1e0._4_4_,0x131a8f);
          auStack_1d8 = auStack_208;
          _auStack_1c8 = _auStack_1f8;
          uStack_1e8 = 0;
          puStack_1b0 = &uStack_1e0;
          uStack_268 = CONCAT44(1,puStack_1b0);
          _auStack_1f8 = ZEXT816(0);
          unnamed_function_5756(auStack_1a8,&uStack_268);
          uStack_68 = uStack_188;
          uStack_17c = 5;
          uStack_90 = 0x143d1f;
          auStack_88 = auStack_1a8;
          puStack_78 = auStack_198._0_4_;
          puStack_74 = auStack_198._4_4_;
          uStack_70 = auStack_198._8_8_;
          uStack_188 = 0;
          puStack_180 = auStack_150;
          uStack_270 = CONCAT44(5,puStack_180);
          _auStack_198 = ZEXT816(0);
          unnamed_function_5756(auStack_178,&uStack_270);
          uStack_278 = uStack_158;
          auStack_288 = auStack_168;
          auStack_298 = auStack_178;
          unnamed_function_11734(param1,auStack_298,param9);
          iVar7 = 0xf0;
          do {
            piVar6 = *(int **)((int)auStack_150 + iVar7 + -4);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = *(int **)(auStack_168 + iVar7 + 0xc);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = *(int **)(auStack_168 + iVar7 + 4);
            if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar8 = piVar6[2];
              if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            iVar7 = iVar7 + -0x30;
          } while (iVar7 != 0);
          piVar6 = uStack_188._4_4_;
          if ((uStack_188._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_18c;
          if ((piStack_18c != (int *)0x0) &&
             (iVar7 = piStack_18c[1], piStack_18c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar5 = auStack_198._4_4_;
          if (((int *)auStack_198._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_198._4_4_ + 4), *(int *)(auStack_198._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._4_4_ + 8) * 4))
                      (auStack_198._4_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar6 = uStack_1b8._4_4_;
          if ((uStack_1b8._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_1bc;
          if ((piStack_1bc != (int *)0x0) &&
             (iVar7 = piStack_1bc[1], piStack_1bc[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar5 = auStack_1c8._4_4_;
          if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))
                      (auStack_1c8._4_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar6 = uStack_1e8._4_4_;
          if ((uStack_1e8._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_1e8._4_4_[1], uStack_1e8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_1e8._4_4_ + 8) * 4))(uStack_1e8._4_4_);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          piVar6 = piStack_1ec;
          if ((piStack_1ec != (int *)0x0) &&
             (iVar7 = piStack_1ec[1], piStack_1ec[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          uVar5 = auStack_1f8._4_4_;
          if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))
                      (auStack_1f8._4_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          if ((piStack_4 != (int *)0x0) &&
             (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar7 = piStack_4[2];
            if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
            }
          }
          if ((piStack_c != (int *)0x0) &&
             (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar7 = piStack_c[2];
            if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
            }
          }
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar7 = piStack_14[2];
            if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          return;
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12772   WASM index 12772  Address 0x80ec7ad5 */

void unnamed_function_12772(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  char *param2_00;
  undefined4 uVar1;
  double param5;
  double param6;
  undefined4 param2_01;
  int iVar2;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  param2_01 = *param2;
  param2_00 = (char *)unnamed_function_7012(param3,2);
  if (*param2_00 == '\0') {
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam00146b98;
    uStack_10 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_18,param2_00);
  }
  uVar1 = unnamed_function_7012(param3,0);
  param5 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  param6 = unnamed_function_5753(uVar1);
  unnamed_function_12804(auStack_8,param2_01,&uStack_18,0,param5,param6,0);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12773   WASM index 12773  Address 0x80ec7c05 */

void unnamed_function_12773(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  char *param2_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 param4;
  undefined4 uVar3;
  longlong lVar4;
  double dVar5;
  double param6;
  undefined4 param2_01;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  param2_01 = *param2;
  param2_00 = (char *)unnamed_function_7012(param3,2);
  if (*param2_00 == '\0') {
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam00146b98;
    uStack_10 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_18,param2_00);
  }
  uVar1 = unnamed_function_7012(param3,3);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar4;
  }
  param4 = unnamed_function_5280(dVar5);
  uVar1 = (undefined4)((ulonglong)dVar5 >> 0x20);
  uVar3 = unnamed_function_7012(param3,0);
  dVar5 = unnamed_function_5753(uVar3);
  uVar3 = unnamed_function_7012(param3,1);
  param6 = unnamed_function_5753(uVar3);
  unnamed_function_12804(auStack_8,param2_01,&uStack_18,param4,dVar5,param6,0);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(CONCAT44(uVar1,piStack_4));
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12774   WASM index 12774  Address 0x80ec7d55 */

void unnamed_function_12774(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  char *param2_00;
  int iVar2;
  undefined4 param4;
  longlong lVar3;
  double param1_01;
  undefined4 param2_01;
  double *param7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  char cStack_45;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  
  param2_01 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  uStack_24 = 1;
  uStack_28 = 0x12f853;
  uStack_58 = 0x10012f853;
  uVar1 = unnamed_function_7014(param1_00,&uStack_58);
  dStack_20 = unnamed_function_5753(uVar1);
  uStack_2c = 1;
  uStack_30 = 0x12f06b;
  uStack_60 = 0x10012f06b;
  uVar1 = unnamed_function_7014(param1_00,&uStack_60);
  dStack_18 = unnamed_function_5753(uVar1);
  uStack_34 = 1;
  uStack_38 = 0x12e198;
  uStack_68 = 0x10012e198;
  uVar1 = unnamed_function_7014(param1_00,&uStack_68);
  dStack_10 = unnamed_function_5753(uVar1);
  param2_00 = (char *)unnamed_function_7012(param3,1);
  if (*param2_00 == '\0') {
    cStack_45 = '\t';
    uStack_47 = 0;
    uStack_50 = uRam00146b98;
    uStack_48 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_50,param2_00);
  }
  uVar1 = unnamed_function_7012(param3,2);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_01 = (double)lVar3;
  }
  param4 = unnamed_function_5280(param1_01);
  param7 = &dStack_20;
  uVar1 = (undefined4)((ulonglong)param1_01 >> 0x20);
  iVar2 = unnamed_function_5754(param1_00);
  if (iVar2 == 0) {
    param7 = (double *)0x0;
  }
  unnamed_function_12804(auStack_40,param2_01,&uStack_50,param4,0.0,0.0,param7);
  if ((piStack_3c != (int *)0x0) && (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(CONCAT44(uVar1,piStack_3c));
    iVar2 = piStack_3c[2];
    if ((iVar2 == 0) || (piStack_3c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  if (cStack_45 < '\0') {
    unnamed_function_14769((undefined4)uStack_50);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12775   WASM index 12775  Address 0x80ec7f4b */

void unnamed_function_12775(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  char *param2_00;
  double dVar2;
  double dVar3;
  undefined4 param2_01;
  int iVar4;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  int iStack_8;
  int *piStack_4;
  
  param2_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  dVar2 = unnamed_function_5753(uVar1);
  uVar1 = unnamed_function_7012(param3,1);
  dVar3 = unnamed_function_5753(uVar1);
  param2_00 = (char *)unnamed_function_7012(param3,2);
  if (*param2_00 == '\0') {
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam00146b98;
    uStack_10 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_18,param2_00);
  }
  unnamed_function_12804(&iStack_8,param2_01,&uStack_18,0,0.0,0.0,0);
  *(double *)(iStack_8 + 0x30) = dVar2 + FLOOR((dRam001de1b0 + -1020.0) * 0.5);
  *(double *)(iStack_8 + 0x38) = dVar3 + FLOOR((dRam001de1b8 + -638.0) * 0.5);
  unnamed_function_12801(param2_01,iStack_8);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12776   WASM index 12776  Address 0x80ec80ec */

void unnamed_function_12776(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  char *param2_00;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 auVar6 [4];
  int *piVar7;
  int iVar8;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 uStack_67;
  char cStack_65;
  int iStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [12];
  undefined8 uStack_4c;
  int iStack_44;
  int *apiStack_40 [2];
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  iVar5 = *param2;
  param2_00 = (char *)unnamed_function_7012(param3,0);
  if (*param2_00 == '\0') {
    cStack_65 = '\t';
    uStack_67 = 0;
    uStack_70 = uRam00146b98;
    uStack_68 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_70,param2_00);
  }
  unnamed_function_12804(&iStack_8,iVar5,&uStack_70,0,0.0,0.0,0);
  piVar2 = piStack_4;
  auVar6 = *(undefined1 (*) [4])(iVar5 + 100);
  piVar7 = *(int **)(iVar5 + 0x68);
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[2] = piStack_4[2] + 1;
  }
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 1;
  }
  if (piStack_4 != (int *)0x0) {
    piStack_4[2] = piStack_4[2] + 1;
  }
  if ((((piVar7 != (int *)0x0) && (piStack_4 != (int *)0x0)) && (piVar7[1] != -1)) &&
     (piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piStack_4), piVar3 != (int *)0x0
     )) {
    if (iStack_8 != 0) {
      *(double *)(iStack_8 + 0x30) =
           (FLOOR((dRam001de1b0 + -1020.0) * 0.5) + 510.0) -
           FLOOR(*(double *)(iStack_8 + 0x40) * 0.5);
      *(double *)(iStack_8 + 0x38) =
           (FLOOR((dRam001de1b8 + -638.0) * 0.5) + 250.0) -
           FLOOR(*(double *)(iStack_8 + 0x48) * 0.5);
      unnamed_function_12801(iVar5,iStack_8);
    }
    iVar8 = piVar3[1];
    piVar3[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  unnamed_function_12805(&uStack_14,&uStack_70);
  iVar8 = iStack_c;
  if (iStack_c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,uStack_14,uStack_10);
  }
  else {
    iStack_28 = iStack_c;
    uStack_30 = CONCAT44(uStack_10,uStack_14);
  }
  puVar4 = (undefined8 *)export::_Znwm(0xc);
  uStack_18 = 1;
  puStack_20 = puVar4;
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar4,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    *(int *)(puVar4 + 1) = iStack_28;
    *puVar4 = uStack_30;
  }
  auStack_58._0_4_ = piVar7;
  auStack_5c = auVar6;
  iStack_1c = ((int)puVar4 + (0xc - (int)puStack_20)) / 0xc;
  if (piVar7 != (int *)0x0) {
    piVar7[2] = piVar7[2] + 1;
  }
  auStack_58._4_4_ = iStack_8;
  auStack_58._8_4_ = piVar2;
  if (piVar2 != (int *)0x0) {
    piVar2[2] = piVar2[2] + 1;
  }
  iStack_60 = iVar5;
  if (iVar8 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_4c,uStack_14,uStack_10);
    auVar6 = auStack_5c;
  }
  else {
    iStack_44 = iStack_c;
    uStack_4c = CONCAT44(uStack_10,uStack_14);
  }
  iVar1 = iStack_60;
  iStack_34 = 0x1d3258;
  uStack_38 = 0x33f9;
  apiStack_40[0] = (int *)export::_Znwm(0x20);
  apiStack_40[0][1] = (int)auVar6;
  *apiStack_40[0] = iVar1;
  apiStack_40[0][2] = auStack_58._0_4_;
  *(undefined8 *)(apiStack_40[0] + 3) = auStack_58._4_8_;
  _auStack_5c = ZEXT816(0);
  if (iStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_40[0] + 5,(undefined4)uStack_4c,uStack_4c._4_4_);
  }
  else {
    apiStack_40[0][7] = iStack_44;
    *(undefined8 *)(apiStack_40[0] + 5) = uStack_4c;
  }
  unnamed_function_11902(&puStack_20,apiStack_40,iVar5);
  if (*(uint *)(iStack_34 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(apiStack_40[0]);
  }
  if (iStack_44 < 0) {
    unnamed_function_14769((undefined4)uStack_4c);
  }
  if (((int *)auStack_58._8_4_ != (int *)0x0) &&
     ((iVar5 = *(int *)(auStack_58._8_4_ + 8), iVar5 == 0 ||
      (*(int *)(auStack_58._8_4_ + 8) = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._8_4_ + 0x10) * 4))(auStack_58._8_4_);
  }
  if (((int *)auStack_58._0_4_ != (int *)0x0) &&
     ((iVar5 = *(int *)(auStack_58._0_4_ + 8), iVar5 == 0 ||
      (*(int *)(auStack_58._0_4_ + 8) = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._0_4_ + 0x10) * 4))(auStack_58._0_4_);
  }
  puVar4 = puStack_20;
  if (puStack_20 != (undefined8 *)0x0) {
    if (iStack_1c != 0) {
      iVar5 = iStack_1c * 0xc;
      do {
        if (*(char *)((int)puVar4 + iVar5 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar5 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
    }
    iStack_1c = ((int)puVar4 - (int)puStack_20) / 0xc;
    unnamed_function_14769(puStack_20);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iVar8 < 0) {
    unnamed_function_14769(uStack_14);
  }
  if ((piVar2 != (int *)0x0) &&
     ((iVar5 = piVar2[2], iVar5 == 0 || (piVar2[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  if ((piVar7 != (int *)0x0) &&
     ((iVar5 = piVar7[2], iVar5 == 0 || (piVar7[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  if ((piVar2 != (int *)0x0) &&
     ((iVar5 = piVar2[2], iVar5 == 0 || (piVar2[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  if ((piVar7 != (int *)0x0) &&
     ((iVar5 = piVar7[2], iVar5 == 0 || (piVar7[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769((undefined4)uStack_70);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12777   WASM index 12777  Address 0x80ec8723 */

void unnamed_function_12777(undefined8 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *param2;
  piVar2 = *(int **)(iVar1 + 0x70);
  piVar4 = piVar2;
  if (*(int *)(iVar1 + 0x74) != 0) {
    iVar3 = *(int *)(iVar1 + 0x74) << 3;
    do {
      unnamed_function_12912(iVar1 + 0x48,*piVar2 + 0x50);
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + -8;
    } while (iVar3 != 0);
    piVar2 = *(int **)(iVar1 + 0x70);
    piVar4 = piVar2;
    if (*(int *)(iVar1 + 0x74) != 0) {
      iVar3 = *(int *)(iVar1 + 0x74) << 3;
      do {
        piVar4 = *(int **)((int)piVar2 + iVar3 + -4);
        if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar5 = piVar4[2];
          if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      piVar4 = *(int **)(iVar1 + 0x70);
    }
  }
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(int *)(iVar1 + 0x74) = (int)piVar2 - (int)piVar4 >> 3;
  return;
}



/* F12778   WASM index 12778  Address 0x80ec883e */

/* WARNING: Removing unreachable block (ram,0x80ec8d07) */
/* WARNING: Removing unreachable block (ram,0x80ec8a44) */
/* WARNING: Removing unreachable block (ram,0x80ec8fc5) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12778(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined4 param2_00;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  char *param2_01;
  char *param2_02;
  char *param2_03;
  char *param2_04;
  undefined8 *puVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *******pppppppuVar15;
  int iVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 ******ppppppuVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  int iStack_33c;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined4 uStack_308;
  undefined1 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined4 uStack_2d8;
  undefined1 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined4 uStack_2a8;
  undefined1 uStack_2a0;
  undefined8 uStack_298;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  undefined1 auStack_288 [16];
  undefined8 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [20];
  int *piStack_25c;
  int *piStack_254;
  int *piStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [12];
  int *piStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined8 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined1 uStack_1a8;
  undefined1 uStack_1a7;
  byte bStack_1a5;
  int *piStack_19c;
  int *piStack_194;
  int *piStack_18c;
  undefined8 uStack_188;
  undefined1 auStack_180 [3];
  byte bStack_17d;
  undefined1 auStack_17c [12];
  int *piStack_174;
  undefined8 uStack_170;
  int *piStack_168;
  int *piStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined1 uStack_138;
  double dStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 uStack_110;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 *puStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  char cStack_ad;
  int *piStack_a4;
  int *piStack_9c;
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined3 uStack_60;
  undefined1 uStack_5d;
  char cStack_59;
  undefined8 *******pppppppuStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar11 = *param2;
  uVar6 = unnamed_function_7012(param3,0);
  dVar9 = unnamed_function_5753(uVar6);
  uVar6 = unnamed_function_7012(param3,1);
  dVar10 = unnamed_function_5753(uVar6);
  param2_01 = (char *)unnamed_function_7012(param3,2);
  param2_02 = (char *)unnamed_function_7012(param3,3);
  param2_03 = (char *)unnamed_function_7012(param3,4);
  param2_04 = (char *)unnamed_function_7012(param3,5);
  if (*param2_04 == '\0') {
    uStack_340 = CONCAT13(9,(undefined3)uStack_340);
    uStack_348 = uRam00146b98;
    uStack_340 = CONCAT31((int3)(uStack_340 >> 8),uRam00146ba0) & 0xffff00ff;
  }
  else {
    unnamed_function_5761(&uStack_348,param2_04);
  }
  iVar21 = *(int *)(iVar11 + 0x6c) + 1;
  *(int *)(iVar11 + 0x6c) = iVar21;
  export::_ZNSt3__29to_stringEi(&uStack_338,iVar21);
  puVar7 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_338,0,0x136f05,1);
  uStack_8 = *(int *)(puVar7 + 1);
  uStack_10 = *puVar7;
  *puVar7 = 0;
  *(undefined4 *)(puVar7 + 1) = 0;
  if ((int)uStack_330 < 0) {
    unnamed_function_14769((undefined8 *)uStack_338);
  }
  if (*param2_01 == '\0') {
    cStack_ad = '\t';
    uStack_af = 0;
    uStack_b8 = uRam00146b98;
    uStack_b0 = uRam00146ba0;
  }
  else {
    unnamed_function_5761(&uStack_b8,param2_01);
  }
  puVar7 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_b8,0,0x16d446,4);
  uVar20 = *puVar7;
  *puVar7 = 0;
  uVar12 = *(uint *)(puVar7 + 1);
  *(undefined4 *)(puVar7 + 1) = 0;
  uVar13 = (uVar12 & 0x7fffffff) - 1;
  uStack_88._3_1_ = (char)(uVar12 >> 0x18);
  uVar23 = (uint)uStack_88._3_1_;
  bVar1 = -1 < (int)uVar23;
  if (bVar1) {
    uVar13 = 10;
  }
  uStack_90._4_4_ = (uint)((ulonglong)uVar20 >> 0x20);
  uVar24 = uStack_90._4_4_;
  if (bVar1) {
    uVar24 = uVar23;
  }
  uStack_90 = uVar20;
  uStack_88 = uVar12;
  if (uVar13 == uVar24) {
    if (0x7fffffed < (int)uVar13) goto code_r0x80ec9237;
    uVar24 = uVar13 + 1;
    uVar12 = uVar24;
    if (uVar24 <= uVar13 << 1) {
      uVar12 = uVar13 << 1;
    }
    uVar14 = 0x7ffffff0;
    if (uVar13 < 0x3fffffe8) {
      uVar14 = (uVar12 & 0x7ffffff0) + 0x10;
    }
    iVar21 = export::_Znwm(uVar14);
    if (uVar13 != 0) {
      puVar7 = (undefined8 *)uStack_90;
      if (-1 < (int)uVar23) {
        puVar7 = &uStack_90;
      }
      memory_copy(0,0,uVar13,puVar7,iVar21);
    }
    *(undefined1 *)(iVar21 + uVar24) = 0;
    *(undefined1 *)(uVar13 + iVar21) = 0x2c;
    if ((int)uVar23 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
    uStack_90 = CONCAT44(uVar24,iVar21);
    uStack_88 = uVar14 | 0x80000000;
  }
  else {
    uStack_90._0_4_ = (undefined8 *)uVar20;
    puVar7 = (undefined8 *)uStack_90;
    if (bVar1) {
      puVar7 = &uStack_90;
    }
    *(undefined1 *)((int)puVar7 + uVar24) = 0x2c;
    iVar21 = uVar24 + 1;
    if ((int)uStack_88 < 0) {
      uStack_90 = CONCAT44(iVar21,(undefined8 *)uStack_90);
    }
    else {
      uStack_88 = CONCAT13((char)iVar21,(undefined3)uStack_88) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)puVar7) = 0;
  }
  uStack_50 = uStack_88;
  pppppppuStack_58 = (undefined8 *******)uStack_90;
  uStack_54 = (uint)((ulonglong)uStack_90 >> 0x20);
  uStack_90 = 0;
  uStack_88 = 0;
  if (*param2_02 == '\0') {
    uVar13 = 9;
    bStack_17d = 9;
    auVar2._14_2_ = 0;
    auVar2._0_14_ = stack0xfffffe82;
    _auStack_180 = auVar2 << 0x10;
    uStack_188 = uRam00146b98;
    auStack_180[0] = uRam00146ba0;
    uVar12 = 0x656e6966;
    puVar7 = (undefined8 *)0x65646e75;
  }
  else {
    unnamed_function_5761(&uStack_188,param2_02);
    uVar13 = (uint)bStack_17d;
    uVar12 = uStack_188._4_4_;
    puVar7 = (undefined8 *)uStack_188;
  }
  if (-1 < (char)uVar13) {
    uVar12 = uVar13;
    puVar7 = &uStack_188;
  }
  iVar21 = (uStack_50 & 0x7fffffff) - 1;
  uVar23 = (uint)uStack_50._3_1_;
  uVar13 = uStack_54;
  if (-1 < (int)uVar23) {
    iVar21 = 10;
    uVar13 = uVar23;
  }
  if (iVar21 - uVar13 < uVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppppppuStack_58,iVar21,(uVar12 + uVar13) - iVar21,uVar13,uVar13,0,uVar12,puVar7);
  }
  else if (uVar12 != 0) {
    pppppppuVar15 = pppppppuStack_58;
    if (-1 < (int)uVar23) {
      pppppppuVar15 = (undefined8 *******)&pppppppuStack_58;
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,puVar7,uVar13 + (int)pppppppuVar15);
    }
    uVar12 = uVar12 + uVar13;
    uVar13 = uVar12;
    if (-1 < (int)uStack_50) {
      uStack_50 = CONCAT13((char)uVar12,(undefined3)uStack_50) & 0x7fffffff;
      uVar13 = uStack_54;
    }
    uStack_54 = uVar13;
    *(undefined1 *)(uVar12 + (int)pppppppuVar15) = 0;
  }
  uVar13 = uStack_50;
  uVar23 = uStack_54;
  pppppppuVar15 = pppppppuStack_58;
  uStack_210 = uStack_50;
  uStack_218 = CONCAT44(uStack_54,pppppppuStack_58);
  pppppppuStack_58 = (undefined8 *******)0x0;
  uStack_54 = 0;
  uStack_50 = 0;
  uVar12 = (uVar13 & 0x7fffffff) - 1;
  uStack_210._3_1_ = (char)(uVar13 >> 0x18);
  uVar24 = (uint)uStack_210._3_1_;
  if (-1 < (int)uVar24) {
    uVar12 = 10;
    uVar23 = uVar24;
  }
  uStack_210 = uVar13;
  if (uVar12 == uVar23) {
    if (0x7fffffed < (int)uVar12) goto code_r0x80ec9237;
    uVar23 = uVar12 + 1;
    uVar13 = uVar23;
    if (uVar23 <= uVar12 << 1) {
      uVar13 = uVar12 << 1;
    }
    uVar14 = 0x7ffffff0;
    if (uVar12 < 0x3fffffe8) {
      uVar14 = (uVar13 & 0x7ffffff0) + 0x10;
    }
    iVar21 = export::_Znwm(uVar14);
    if (uVar12 != 0) {
      ppppppuVar22 = (undefined8 ******)uStack_218;
      if (-1 < (int)uVar24) {
        ppppppuVar22 = (undefined8 ******)&uStack_218;
      }
      memory_copy(0,0,uVar12,ppppppuVar22,iVar21);
    }
    *(undefined1 *)(iVar21 + uVar23) = 0;
    *(undefined1 *)(uVar12 + iVar21) = 0x2c;
    if ((int)uVar24 < 0) {
      unnamed_function_14769((undefined8 ******)uStack_218);
    }
    uStack_218 = CONCAT44(uVar23,iVar21);
    uStack_210 = uVar14 | 0x80000000;
  }
  else {
    if (-1 < (int)uVar24) {
      pppppppuVar15 = (undefined8 *******)&uStack_218;
    }
    *(undefined1 *)((int)pppppppuVar15 + uVar23) = 0x2c;
    iVar21 = uVar23 + 1;
    if ((int)uStack_210 < 0) {
      uStack_218 = CONCAT44(iVar21,(undefined8 ******)uStack_218);
    }
    else {
      uStack_210 = CONCAT13((char)iVar21,(undefined3)uStack_210) & 0x7fffffff;
    }
    *(undefined1 *)(iVar21 + (int)pppppppuVar15) = 0;
  }
  uStack_158 = CONCAT44(uStack_158._4_4_,uStack_210);
  uStack_160 = uStack_218;
  uStack_218 = 0;
  uStack_210 = 0;
  if (*param2_03 == '\0') {
    uVar13 = 9;
    bStack_1a5 = 9;
    uStack_1a7 = 0;
    uStack_1b0 = uRam00146b98;
    uStack_1a8 = uRam00146ba0;
    uVar12 = 0x656e6966;
    puVar7 = (undefined8 *)0x65646e75;
  }
  else {
    unnamed_function_5761(&uStack_1b0,param2_03);
    uVar13 = (uint)bStack_1a5;
    uVar12 = uStack_1b0._4_4_;
    puVar7 = (undefined8 *)uStack_1b0;
  }
  if (-1 < (char)uVar13) {
    uVar12 = uVar13;
    puVar7 = &uStack_1b0;
  }
  iVar21 = ((uint)uStack_158 & 0x7fffffff) - 1;
  iVar25 = (int)uStack_158._3_1_;
  if (-1 < iVar25) {
    iVar21 = 10;
  }
  iVar16 = uStack_160._4_4_;
  if (-1 < iVar25) {
    iVar16 = iVar25;
  }
  if ((uint)(iVar21 - iVar16) < uVar12) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_160,iVar21,(uVar12 + iVar16) - iVar21,iVar16,iVar16,0,uVar12,puVar7);
  }
  else if (uVar12 != 0) {
    puVar18 = (undefined8 *)uStack_160;
    if (-1 < iVar25) {
      puVar18 = &uStack_160;
    }
    if (uVar12 != 0) {
      memory_copy(0,0,uVar12,puVar7,iVar16 + (int)puVar18);
    }
    iVar16 = uVar12 + iVar16;
    if (uStack_158._3_1_ < '\0') {
      uStack_160 = CONCAT44(iVar16,(undefined8 *)uStack_160);
    }
    else {
      uStack_158 = CONCAT44(uStack_158._4_4_,CONCAT13((char)iVar16,(undefined3)uStack_158)) &
                   0xffffffff7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar18) = 0;
  }
  uVar3 = uStack_158;
  uVar20 = uStack_160;
  uVar12 = (uint)uStack_158;
  uStack_330 = (undefined4 *)(uint)uStack_158;
  uStack_338 = uStack_160;
  uStack_160 = 0;
  uStack_158 = uStack_158 & 0xffffffff00000000;
  uVar13 = (uVar12 & 0x7fffffff) - 1;
  uStack_330._3_1_ = (char)(uVar3 >> 0x18);
  uVar23 = (uint)uStack_330._3_1_;
  bVar1 = -1 < (int)uVar23;
  if (bVar1) {
    uVar13 = 10;
  }
  uStack_338._4_4_ = (uint)((ulonglong)uVar20 >> 0x20);
  uVar24 = uStack_338._4_4_;
  if (bVar1) {
    uVar24 = uVar23;
  }
  uStack_338 = uVar20;
  uStack_330 = (undefined4 *)uVar12;
  if (uVar13 == uVar24) {
    if (0x7fffffed < (int)uVar13) {
code_r0x80ec9237:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar24 = uVar13 + 1;
    uVar12 = uVar24;
    if (uVar24 <= uVar13 << 1) {
      uVar12 = uVar13 << 1;
    }
    uVar14 = 0x7ffffff0;
    if (uVar13 < 0x3fffffe8) {
      uVar14 = (uVar12 & 0x7ffffff0) + 0x10;
    }
    iVar21 = export::_Znwm(uVar14);
    if (uVar13 != 0) {
      puVar7 = (undefined8 *)uStack_338;
      if (-1 < (int)uVar23) {
        puVar7 = &uStack_338;
      }
      memory_copy(0,0,uVar13,puVar7,iVar21);
    }
    *(undefined1 *)(iVar21 + uVar24) = 0;
    *(undefined1 *)(uVar13 + iVar21) = 0x29;
    if ((int)uVar23 < 0) {
      unnamed_function_14769((undefined8 *)uStack_338);
    }
    uStack_338 = CONCAT44(uVar24,iVar21);
    uStack_330 = (undefined4 *)(uVar14 | 0x80000000);
  }
  else {
    uStack_338._0_4_ = (undefined8 *)uVar20;
    puVar7 = (undefined8 *)uStack_338;
    if (bVar1) {
      puVar7 = &uStack_338;
    }
    *(undefined1 *)((int)puVar7 + uVar24) = 0x29;
    iVar21 = uVar24 + 1;
    if ((int)uStack_330 < 0) {
      uStack_338 = CONCAT44(iVar21,(undefined8 *)uStack_338);
    }
    else {
      uStack_330 = (undefined4 *)(CONCAT13((char)iVar21,(undefined3)uStack_330) & 0x7fffffff);
    }
    *(undefined1 *)(iVar21 + (int)puVar7) = 0;
  }
  uStack_18 = (uint)uStack_330;
  uStack_20 = uStack_338;
  uStack_338 = 0;
  uStack_330 = (undefined4 *)0x0;
  if ((char)bStack_1a5 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_1b0);
  }
  if (uStack_158._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_160);
  }
  if ((char)bStack_17d < '\0') {
    unnamed_function_14769((undefined8 *)uStack_188);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769(pppppppuStack_58);
  }
  if (cStack_ad < '\0') {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  uStack_48 = 0;
  uStack_44 = 0;
  puStack_40 = (undefined8 *)0x0;
  iStack_3c = 0;
  pppppppuStack_58 = (undefined8 *******)0x0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  auStack_30 = ZEXT816(0);
  iStack_38 = 0;
  uVar13 = uStack_340;
  uVar20 = uStack_20;
  pppppppuVar15 = (undefined8 *******)(undefined8 ******)uStack_348;
  uVar23 = uStack_348._4_4_;
  uVar12 = uStack_18;
  if ((int)uStack_340 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&pppppppuStack_58,(undefined8 ******)uStack_348,uStack_348._4_4_);
    auStack_30._8_8_ = dVar10;
    auStack_30._0_8_ = dVar9;
    uVar12 = (uint)uStack_18._3_1_;
    uVar13 = uStack_50;
    uVar20 = uStack_20;
    pppppppuVar15 = pppppppuStack_58;
    uVar23 = uStack_54;
    if ((int)uStack_44 < 0) {
      puVar7 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar12) {
        puVar7 = &uStack_20;
      }
      uVar13 = uStack_20._4_4_;
      if (-1 < (int)uVar12) {
        uVar13 = uVar12;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (&uStack_4c,puVar7,uVar13);
      goto code_r0x80ec9253;
    }
  }
  uStack_54 = uVar23;
  pppppppuStack_58 = pppppppuVar15;
  uStack_50 = uVar13;
  uStack_20._0_4_ = (undefined8 *)uVar20;
  uStack_20._4_4_ = (uint)((ulonglong)uVar20 >> 0x20);
  uVar6 = uStack_20._4_4_;
  uStack_20 = uVar20;
  if ((int)uVar12 < 0) {
    auStack_30._8_8_ = dVar10;
    auStack_30._0_8_ = dVar9;
    param2_00 = (undefined8 *)uStack_20;
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&uStack_4c,param2_00,uVar6);
  }
  else {
    auStack_30._8_8_ = dVar10;
    auStack_30._0_8_ = dVar9;
    uStack_4c = (undefined8 *)uStack_20;
    uStack_48 = uStack_20._4_4_;
    uStack_44 = uStack_18;
  }
code_r0x80ec9253:
  iVar21 = (int)uStack_8._3_1_;
  if (iStack_38 < 0) {
    iVar25 = uStack_10._4_4_;
    puVar7 = (undefined8 *)uStack_10;
    if (-1 < iVar21) {
      iVar25 = iVar21;
      puVar7 = &uStack_10;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (&puStack_40,puVar7,iVar25);
  }
  else if (iVar21 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&puStack_40,(undefined8 *)uStack_10,uStack_10._4_4_);
  }
  else {
    iStack_38 = uStack_8;
    puStack_40 = (undefined8 *)uStack_10;
    iStack_3c = uStack_10._4_4_;
  }
  cStack_59 = '\a';
  uStack_5d = 0;
  uStack_64 = uRam0013546b;
  uStack_60 = uRam0013546f;
  uStack_150 = 0;
  uStack_158 = 0x4024000000000000;
  uStack_160 = CONCAT71(uStack_160._1_7_,2);
  _auStack_148 = ZEXT816(0);
  uStack_128 = 0;
  uStack_138 = 2;
  auStack_120 = ZEXT816(0);
  uStack_bc = 4;
  uStack_100 = 0;
  uStack_110 = 2;
  auStack_f8 = ZEXT816(0);
  uStack_d8 = 0;
  uStack_e0 = 0x404e000000000000;
  uStack_e8 = 2;
  auStack_d0 = ZEXT816(0);
  dStack_108 = dRam001de1b0 + -20.0;
  puStack_c0 = &uStack_160;
  uStack_350 = CONCAT44(4,puStack_c0);
  dStack_130 = dVar10;
  unnamed_function_5755(&uStack_b8,&uStack_350);
  uStack_170 = 0;
  _auStack_180 = ZEXT816(0);
  uStack_188 = CONCAT71(uStack_188._1_7_,5);
  piStack_164 = (int *)export::_Znwm(0x18);
  piStack_164[5] = 0;
  *piStack_164 = 0x174360;
  *(undefined1 (*) [16])(piStack_164 + 1) = ZEXT816(0);
  piStack_168 = piStack_164 + 3;
  uStack_200 = 0;
  uStack_208 = 0x3ff0000000000000;
  uStack_210 = CONCAT31(uStack_210._1_3_,1);
  uStack_218 = CONCAT44(uStack_218._4_4_,0x138d58);
  _auStack_1f8 = ZEXT816(0);
  uStack_320 = 0;
  uStack_328 = 0x3ff0000000000000;
  uStack_330 = (undefined4 *)CONCAT31(uStack_330._1_3_,2);
  uStack_338 = CONCAT44(uStack_338._4_4_,0x12f853);
  _auStack_318 = ZEXT816(0);
  uStack_2f0 = 0;
  uStack_2f8 = 0x3ff0000000000000;
  uStack_300 = 2;
  uStack_308 = 0x12f06b;
  auStack_2e8 = ZEXT816(0);
  uStack_2d0 = 2;
  uStack_2d8 = 0x136f2c;
  auStack_2c8 = ZEXT816(0);
  auStack_2b8 = ZEXT816(0);
  uStack_2a8 = 0x137288;
  uStack_2a0 = 3;
  uStack_298 = 0;
  puStack_28c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_28c + 0x17) = 4;
  *puStack_28c = 0x174328;
  *(undefined8 *)(puStack_28c + 1) = 0;
  *(undefined1 *)(puStack_28c + 4) = 0;
  puStack_28c[3] = 0x30303023;
  uStack_274 = 4;
  auStack_288 = ZEXT816(0);
  puStack_290 = puStack_28c + 3;
  puStack_278 = &uStack_338;
  uStack_358 = CONCAT44(4,puStack_278);
  unnamed_function_5756(auStack_270,&uStack_358);
  uStack_244 = 1;
  uStack_360 = CONCAT44(1,auStack_270);
  puStack_248 = auStack_270;
  unnamed_function_5755(auStack_240,&uStack_360);
  uStack_1c0 = uStack_220;
  uStack_1b4 = 2;
  uStack_1e8 = 0x13400e;
  auStack_1e0 = auStack_240;
  _auStack_1d0 = _auStack_230;
  uStack_220 = 0;
  puStack_1b8 = &uStack_218;
  uStack_368 = CONCAT44(2,puStack_1b8);
  _auStack_230 = ZEXT816(0);
  unnamed_function_5756(&uStack_1b0,&uStack_368);
  unnamed_function_12771
            (&uStack_90,&uStack_10,&uStack_b8,0x1d31dc,12.0,&uStack_20,0x137b86,0x144580,&uStack_188
             ,&uStack_1b0);
  unnamed_function_12908(iVar11 + 0x48,&uStack_64,&uStack_90,0xffffffff);
  if ((piStack_6c != (int *)0x0) &&
     (iVar21 = piStack_6c[1], piStack_6c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar21 = piStack_6c[2];
    if ((iVar21 == 0) || (piStack_6c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) &&
     (iVar21 = piStack_74[1], piStack_74[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar21 = piStack_74[2];
    if ((iVar21 == 0) || (piStack_74[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  if ((piStack_7c != (int *)0x0) &&
     (iVar21 = piStack_7c[1], piStack_7c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar21 = piStack_7c[2];
    if ((iVar21 == 0) || (piStack_7c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  if ((piStack_18c != (int *)0x0) &&
     (iVar21 = piStack_18c[1], piStack_18c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar21 = piStack_18c[2];
    if ((iVar21 == 0) || (piStack_18c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 0x10) * 4))(piStack_18c);
    }
  }
  if ((piStack_194 != (int *)0x0) &&
     (iVar21 = piStack_194[1], piStack_194[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar21 = piStack_194[2];
    if ((iVar21 == 0) || (piStack_194[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 0x10) * 4))(piStack_194);
    }
  }
  if ((piStack_19c != (int *)0x0) &&
     (iVar21 = piStack_19c[1], piStack_19c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar21 = piStack_19c[2];
    if ((iVar21 == 0) || (piStack_19c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_19c + 0x10) * 4))(piStack_19c);
    }
  }
  piVar17 = uStack_1c0._4_4_;
  if ((uStack_1c0._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uStack_1c0._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar21 = piStack_1c4[1], piStack_1c4[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar6 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(auStack_1d0._4_4_);
    iVar21 = *(int *)(uVar6 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar6 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar17 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar21 = piStack_1ec[1], piStack_1ec[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar6 = auStack_1f8._4_4_;
  if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(auStack_1f8._4_4_);
    iVar21 = *(int *)(uVar6 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar6 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar17 = uStack_200._4_4_;
  if ((uStack_200._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = uStack_220._4_4_;
  if ((uStack_220._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_220._4_4_[1], uStack_220._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_220._4_4_ + 8) * 4))(uStack_220._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar21 = piStack_224[1], piStack_224[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar6 = auStack_230._4_4_;
  if (((int *)auStack_230._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_230._4_4_ + 4), *(int *)(auStack_230._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._4_4_ + 8) * 4))(auStack_230._4_4_);
    iVar21 = *(int *)(uVar6 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar6 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  if ((piStack_24c != (int *)0x0) &&
     (iVar21 = piStack_24c[1], piStack_24c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24c + 8) * 4))(piStack_24c);
    iVar21 = piStack_24c[2];
    if ((iVar21 == 0) || (piStack_24c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24c + 0x10) * 4))(piStack_24c);
    }
  }
  if ((piStack_254 != (int *)0x0) &&
     (iVar21 = piStack_254[1], piStack_254[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
    iVar21 = piStack_254[2];
    if ((iVar21 == 0) || (piStack_254[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(piStack_254);
    }
  }
  if ((piStack_25c != (int *)0x0) &&
     (iVar21 = piStack_25c[1], piStack_25c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
    iVar21 = piStack_25c[2];
    if ((iVar21 == 0) || (piStack_25c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(piStack_25c);
    }
  }
  iVar21 = 0xc0;
  do {
    piVar17 = *(int **)((int)&iStack_33c + iVar21);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&uStack_348 + iVar21 + 4);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&uStack_350 + iVar21 + 4);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = piStack_164;
    iVar21 = iVar21 + -0x30;
  } while (iVar21 != 0);
  if ((piStack_164 != (int *)0x0) &&
     (iVar21 = piStack_164[1], piStack_164[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = uStack_170._4_4_;
  if ((uStack_170._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_170._4_4_[1], uStack_170._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_170._4_4_ + 8) * 4))(uStack_170._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_174;
  if ((piStack_174 != (int *)0x0) &&
     (iVar21 = piStack_174[1], piStack_174[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  if ((piStack_94 != (int *)0x0) &&
     (iVar21 = piStack_94[1], piStack_94[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar21 = piStack_94[2];
    if ((iVar21 == 0) || (piStack_94[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
    }
  }
  if ((piStack_9c != (int *)0x0) &&
     (iVar21 = piStack_9c[1], piStack_9c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar21 = piStack_9c[2];
    if ((iVar21 == 0) || (piStack_9c[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
    }
  }
  if ((piStack_a4 != (int *)0x0) &&
     (iVar21 = piStack_a4[1], piStack_a4[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
    iVar21 = piStack_a4[2];
    if ((iVar21 == 0) || (piStack_a4[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
    }
  }
  iVar21 = 0xa0;
  do {
    piVar17 = *(int **)((int)&piStack_164 + iVar21);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&uStack_170 + iVar21 + 4);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    piVar17 = *(int **)((int)&piStack_174 + iVar21);
    if ((piVar17 != (int *)0x0) && (iVar25 = piVar17[1], piVar17[1] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
      iVar25 = piVar17[2];
      if ((iVar25 == 0) || (piVar17[2] = iVar25 + -1, iVar25 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
      }
    }
    iVar21 = iVar21 + -0x28;
  } while (iVar21 != 0);
  if (cStack_59 < '\0') {
    unnamed_function_14769(uStack_64);
  }
  uStack_338 = CONCAT44(uStack_338._4_4_,0x130738);
  if ((int)uStack_340 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_160,(undefined8 ******)uStack_348,uStack_348._4_4_);
  }
  else {
    uStack_158 = CONCAT44(uStack_158._4_4_,uStack_340);
    uStack_160 = uStack_348;
  }
  uStack_328 = 0;
  uStack_330 = (undefined4 *)CONCAT31(uStack_330._1_3_,3);
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  *puVar8 = 0x174328;
  *(undefined8 *)(puVar8 + 1) = 0;
  puVar8[5] = (uint)uStack_158;
  *(undefined8 *)(puVar8 + 3) = uStack_160;
  _auStack_318 = ZEXT816(0);
  uStack_320 = CONCAT44(puVar8,puVar8 + 3);
  uStack_218 = CONCAT44(1,&uStack_338);
  uStack_370 = uStack_218;
  unnamed_function_5756(&uStack_160,&uStack_370);
  unnamed_function_12909(iVar11 + 0x48,&uStack_10,&uStack_160);
  piVar17 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar21 = piStack_13c[1], piStack_13c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar6 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
    iVar21 = *(int *)(uVar6 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar6 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar17 = uStack_150._4_4_;
  if ((uStack_150._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_150._4_4_[1], uStack_150._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_150._4_4_ + 8) * 4))(uStack_150._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar17 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar21 = piStack_30c[1], piStack_30c[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(piStack_30c);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  uVar6 = auStack_318._4_4_;
  if (((int *)auStack_318._4_4_ != (int *)0x0) &&
     (iVar21 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar21 + -1,
     iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(auStack_318._4_4_);
    iVar21 = *(int *)(uVar6 + 8);
    if ((iVar21 == 0) || (*(int *)(uVar6 + 8) = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  piVar17 = uStack_320._4_4_;
  if ((uStack_320._4_4_ != (int *)0x0) &&
     (iVar21 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uStack_320._4_4_);
    iVar21 = piVar17[2];
    if ((iVar21 == 0) || (piVar17[2] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  puVar7 = (undefined8 *)(*(int *)(iVar11 + 0x7c) + *(int *)(iVar11 + 0x80) * 0x38);
  uStack_160 = CONCAT44(uStack_160._4_4_,puVar7);
  puVar8 = (undefined4 *)(iVar11 + 0x7c);
  uStack_338 = CONCAT44(&pppppppuStack_58,&uStack_160);
  uStack_330 = puVar8;
  if (*(int *)(iVar11 + 0x80) == *(int *)(iVar11 + 0x84)) {
    iVar21 = *(int *)(iVar11 + 0x80);
    uVar12 = iVar21 + 1;
    if (0x4924924 < uVar12) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = *(uint *)(iVar11 + 0x84) << 1;
    if (uVar13 <= uVar12) {
      uVar13 = uVar12;
    }
    uVar12 = 0x4924924;
    if (*(uint *)(iVar11 + 0x84) < 0x2492492) {
      uVar12 = uVar13;
    }
    if (uVar12 == 0) {
      iVar25 = 0;
    }
    else {
      if (0x4924924 < uVar12) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar25 = export::_Znwm(uVar12 * 0x38);
    }
    puVar7 = (undefined8 *)(iVar25 + iVar21 * 0x38);
    if ((int)uStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7,pppppppuStack_58,uStack_54);
    }
    else {
      *(uint *)(puVar7 + 1) = uStack_50;
      *puVar7 = CONCAT44(uStack_54,pppppppuStack_58);
    }
    if ((int)uStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0xc),uStack_4c,uStack_48);
    }
    else {
      *(uint *)((int)puVar7 + 0x14) = uStack_44;
      *(undefined8 *)((int)puVar7 + 0xc) = CONCAT44(uStack_48,uStack_4c);
    }
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 3,puStack_40,iStack_3c);
    }
    else {
      *(int *)(puVar7 + 4) = iStack_38;
      puVar7[3] = CONCAT44(iStack_3c,puStack_40);
    }
    *(undefined1 (*) [16])(puVar7 + 5) = auStack_30;
    puVar18 = (undefined8 *)*puVar8;
    iVar21 = *(int *)(iVar11 + 0x80);
    if (iVar21 != 0) {
      puVar4 = puVar7 + iVar21 * -7;
      puVar5 = puVar18;
      do {
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
        *puVar4 = *puVar5;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)((int)puVar5 + 0x14);
        *(undefined8 *)((int)puVar4 + 0xc) = *(undefined8 *)((int)puVar5 + 0xc);
        *(undefined8 *)((int)puVar5 + 0xc) = 0;
        *(undefined4 *)((int)puVar5 + 0x14) = 0;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar5 + 4);
        puVar4[3] = puVar5[3];
        puVar5[3] = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined1 (*) [16])(puVar4 + 5) = *(undefined1 (*) [16])(puVar5 + 5);
        puVar4 = puVar4 + 7;
        puVar5 = puVar5 + 7;
      } while (puVar5 != puVar18 + iVar21 * 7);
      iVar25 = 0;
      do {
        puVar19 = (undefined4 *)(iVar25 + (int)puVar18);
        if (*(char *)((int)puVar19 + 0x23) < '\0') {
          unnamed_function_14769(puVar19[6]);
        }
        if (*(char *)((int)puVar19 + 0x17) < '\0') {
          unnamed_function_14769(puVar19[3]);
        }
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          unnamed_function_14769(*puVar19);
        }
        iVar25 = iVar25 + 0x38;
      } while (iVar21 * 0x38 != iVar25);
      puVar18 = (undefined8 *)*puVar8;
    }
    *puVar8 = puVar7 + iVar21 * -7;
    *(uint *)(iVar11 + 0x84) = uVar12;
    *(int *)(iVar11 + 0x80) = (iVar21 * 0x38 + 0x38) / 0x38;
    if (puVar18 != (undefined8 *)0x0) {
      unnamed_function_14769(puVar18);
    }
    *(undefined8 **)(undefined8 *)uStack_338 = puVar7 + 7;
  }
  else {
    if ((int)uStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7,pppppppuStack_58,uStack_54);
    }
    else {
      *(uint *)(puVar7 + 1) = uStack_50;
      *puVar7 = CONCAT44(uStack_54,pppppppuStack_58);
    }
    if ((int)uStack_44 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0xc),uStack_4c,uStack_48);
    }
    else {
      *(uint *)((int)puVar7 + 0x14) = uStack_44;
      *(undefined8 *)((int)puVar7 + 0xc) = CONCAT44(uStack_48,uStack_4c);
    }
    if (iStack_38 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 3,puStack_40,iStack_3c);
    }
    else {
      *(int *)(puVar7 + 4) = iStack_38;
      puVar7[3] = CONCAT44(iStack_3c,puStack_40);
    }
    *(undefined1 (*) [16])(puVar7 + 5) = auStack_30;
    uStack_160 = CONCAT44(uStack_160._4_4_,(int)(undefined8 *)uStack_160 + 0x38);
  }
  *(int *)(iVar11 + 0x80) = ((int)(undefined8 *)uStack_160 - *(int *)(iVar11 + 0x7c)) / 0x38;
  if (iStack_38 < 0) {
    unnamed_function_14769(puStack_40);
  }
  if ((int)uStack_44 < 0) {
    unnamed_function_14769(uStack_4c);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769(pppppppuStack_58);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int)uStack_340 < 0) {
    unnamed_function_14769((undefined8 ******)uStack_348);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12779   WASM index 12779  Address 0x80eca967 */

void unnamed_function_12779(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int param2_00;
  
  iVar1 = *param2;
  if (*(int *)(iVar1 + 0x80) != 0) {
    iVar2 = *(int *)(iVar1 + 0x80) * 0x38;
    param2_00 = *(int *)(iVar1 + 0x7c) + 0x18;
    do {
      unnamed_function_12912(iVar1 + 0x48,param2_00);
      param2_00 = param2_00 + 0x38;
      iVar2 = iVar2 + -0x38;
    } while (iVar2 != 0);
  }
  unnamed_function_12798(iVar1 + 0x7c);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12780   WASM index 12780  Address 0x80eca9ef */

void unnamed_function_12780(undefined8 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *param1 = 0;
  *(char *)(iVar2 + 0x94) = (char)uVar1;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F12781   WASM index 12781  Address 0x80ecaa3d */

/* WARNING: Removing unreachable block (ram,0x80ecad06) */
/* WARNING: Removing unreachable block (ram,0x80ecb0b4) */
/* WARNING: Removing unreachable block (ram,0x80ecb0bd) */
/* WARNING: Removing unreachable block (ram,0x80ecb0c9) */
/* WARNING: Removing unreachable block (ram,0x80ecb0bb) */
/* WARNING: Removing unreachable block (ram,0x80ecb0cc) */

void unnamed_function_12781(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *****pppppuVar7;
  undefined1 (*pauVar8) [16];
  int param3_00;
  byte *pbVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint param1_00;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined8 ****ppppuVar18;
  uint uVar19;
  undefined8 uStack_78;
  byte *pbStack_70;
  undefined8 uStack_6c;
  byte *pbStack_64;
  undefined1 (*apauStack_60 [2]) [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  byte *pbStack_38;
  undefined8 uStack_30;
  byte *pbStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 ****ppppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  param3_00 = *param2;
  uVar5 = unnamed_function_7012(param3,0);
  iVar6 = unnamed_function_5754(uVar5);
  *(char *)(param3_00 + 0x95) = (char)iVar6;
  if (iVar6 != 0) {
    *(undefined8 *)(param3_00 + 0x118) = *(undefined8 *)(param3_00 + 0x128);
    uVar5 = *(undefined4 *)(param3_00 + 100);
    pbVar9 = *(byte **)(param3_00 + 0x68);
    if (pbVar9 != (byte *)0x0) {
      *(int *)(pbVar9 + 8) = *(int *)(pbVar9 + 8) + 1;
    }
    iVar6 = 0;
    do {
      uVar15 = uRam001f4764;
      iVar14 = (int)cRam001f476f;
      iVar16 = iRam001f4768;
      if (-1 < iVar14) {
        iVar16 = iVar14;
      }
      uVar10 = iVar16 + 0xd;
      if (0x7fffffee < uVar10) {
code_r0x80ecb247:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar10 < 0xb) {
        uStack_8 = (byte *)CONCAT13((char)uVar10,(undefined3)uStack_8);
        pppppuVar7 = &ppppuStack_10;
      }
      else {
        pppppuVar7 = (undefined8 *****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
        uStack_8 = _type_ram_80000008.type_0.param_types + (uVar10 & 0x7ffffff0) + 1;
        ppppuStack_10 = (undefined8 ****)pppppuVar7;
        uStack_c = uVar10;
      }
      if (iVar16 != 0) {
        if (-1 < iVar14) {
          uVar15 = 0x1f4764;
        }
        memory_copy(0,0,iVar16,uVar15,pppppuVar7);
      }
      puVar11 = (undefined8 *)(iVar16 + (int)pppppuVar7);
      *(undefined1 *)((int)puVar11 + 0xd) = 0;
      *(ulonglong *)((int)puVar11 + 5) = CONCAT53(uRam00166fa0,uRam00166f9d);
      *puVar11 = CONCAT35(uRam00166f9d,uRam00166f98);
      iVar16 = iVar6 + 1;
      export::_ZNSt3__29to_stringEi(&uStack_20,iVar16);
      uVar10 = (uint)uStack_18._3_1_;
      puVar11 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar10) {
        puVar11 = &uStack_20;
      }
      uVar12 = uStack_20._4_4_;
      if (-1 < (int)uVar10) {
        uVar12 = uVar10;
      }
      iVar14 = ((uint)uStack_8 & 0x7fffffff) - 1;
      uVar19 = (uint)uStack_8._3_1_;
      uVar10 = uStack_c;
      if (-1 < (int)uVar19) {
        iVar14 = 10;
        uVar10 = uVar19;
      }
      if (iVar14 - uVar10 < uVar12) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&ppppuStack_10,iVar14,(uVar12 + uVar10) - iVar14,uVar10,uVar10,0,uVar12,puVar11);
      }
      else if (uVar12 != 0) {
        pppppuVar7 = (undefined8 *****)ppppuStack_10;
        if (-1 < (int)uVar19) {
          pppppuVar7 = &ppppuStack_10;
        }
        if (uVar12 != 0) {
          memory_copy(0,0,uVar12,puVar11,uVar10 + (int)pppppuVar7);
        }
        uVar12 = uVar12 + uVar10;
        uVar10 = uVar12;
        if (-1 < (int)uStack_8) {
          uStack_8 = (byte *)(CONCAT13((char)uVar12,(undefined3)uStack_8) & 0x7fffffff);
          uVar10 = uStack_c;
        }
        uStack_c = uVar10;
        *(undefined1 *)(uVar12 + (int)pppppuVar7) = 0;
      }
      pbVar4 = uStack_8;
      uVar12 = uStack_c;
      pppppuVar7 = (undefined8 *****)ppppuStack_10;
      uStack_48 = uStack_8;
      uStack_50 = CONCAT44(uStack_c,ppppuStack_10);
      ppppuStack_10 = (undefined8 ****)0x0;
      uStack_c = 0;
      uStack_8 = (byte *)0x0;
      uVar10 = ((uint)pbVar4 & 0x7fffffff) - 1;
      uStack_48._3_1_ = (char)((uint)pbVar4 >> 0x18);
      uVar19 = (uint)uStack_48._3_1_;
      bVar1 = -1 < (int)uVar19;
      if (bVar1) {
        uVar10 = 10;
        uVar12 = uVar19;
      }
      uStack_48 = pbVar4;
      if (uVar10 - uVar12 < 4) {
        uVar13 = uVar12 + 4;
        if (0x7fffffee < uVar13) goto code_r0x80ecb247;
        uVar17 = uVar13;
        if (uVar13 <= uVar10 << 1) {
          uVar17 = uVar10 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar10 < 0x3fffffe8) {
          param1_00 = (uVar17 & 0x7ffffff0) + 0x10;
        }
        iVar14 = export::_Znwm(param1_00);
        if (uVar12 != 0) {
          ppppuVar18 = (undefined8 ****)uStack_50;
          if (bVar1) {
            ppppuVar18 = (undefined8 ****)&uStack_50;
          }
          memory_copy(0,0,uVar12,ppppuVar18,iVar14);
        }
        *(undefined1 *)(uVar13 + iVar14) = 0;
        *(undefined4 *)(uVar12 + iVar14) = 0x676e702e;
        if ((int)uVar19 < 0) {
          unnamed_function_14769((undefined8 ****)uStack_50);
        }
        uStack_50 = CONCAT44(uVar13,iVar14);
        uStack_48 = (byte *)(param1_00 | 0x80000000);
      }
      else {
        if (bVar1) {
          pppppuVar7 = (undefined8 *****)&uStack_50;
        }
        *(undefined4 *)((int)pppppuVar7 + uVar12) = 0x676e702e;
        iVar14 = uVar12 + 4;
        if ((int)uStack_48 < 0) {
          uStack_50 = CONCAT44(iVar14,(undefined8 ****)uStack_50);
        }
        else {
          uStack_48 = (byte *)(CONCAT13((char)iVar14,(undefined3)uStack_48) & 0x7fffffff);
        }
        *(undefined1 *)(iVar14 + (int)pppppuVar7) = 0;
      }
      pbStack_28 = uStack_48;
      uStack_30 = uStack_50;
      if ((int)uStack_18 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769(ppppuStack_10);
      }
      uStack_50 = CONCAT44(uVar5,param3_00);
      if (pbVar9 != (byte *)0x0) {
        *(int *)(pbVar9 + 8) = *(int *)(pbVar9 + 8) + 1;
      }
      uStack_48 = pbVar9;
      iStack_44 = iVar6;
      if ((int)pbStack_28 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,(undefined4)uStack_30,uStack_30._4_4_);
      }
      else {
        pbStack_38 = pbStack_28;
        uStack_40 = uStack_30;
      }
      iVar6 = unnamed_function_11899(&uStack_30);
      if (iVar6 == 0) {
        if ((int)pbStack_28 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,(undefined4)uStack_30,uStack_30._4_4_);
        }
        else {
          uStack_18 = pbStack_28;
          uStack_20 = uStack_30;
        }
        pppppuVar7 = (undefined8 *****)export::_Znwm(0xc);
        uStack_c = 0;
        uStack_8 = (byte *)0x1;
        ppppuStack_10 = (undefined8 ****)pppppuVar7;
        if ((int)uStack_18 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pppppuVar7,(undefined8 *)uStack_20,uStack_20._4_4_);
        }
        else {
          pppppuVar7[2] = (undefined8 ****)uStack_18;
          *(undefined8 *)pppppuVar7 = uStack_20;
        }
        iVar6 = iStack_44;
        pbVar4 = uStack_48;
        uVar3 = uStack_50;
        uStack_c = ((int)pppppuVar7 + (0xc - (int)ppppuStack_10)) / 0xc;
        if (uStack_48 != (byte *)0x0) {
          *(int *)(uStack_48 + 8) = *(int *)(uStack_48 + 8) + 1;
        }
        if ((int)pbStack_38 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_78,(undefined4)uStack_40,uStack_40._4_4_);
        }
        else {
          pbStack_70 = pbStack_38;
          uStack_78 = uStack_40;
        }
        if ((int)pbStack_28 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_6c,(undefined4)uStack_30,uStack_30._4_4_);
        }
        else {
          pbStack_64 = pbStack_28;
          uStack_6c = uStack_30;
        }
        iStack_54 = 0x1d32c8;
        uStack_58 = 0x33fa;
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x28);
        auVar2._8_4_ = pbVar4;
        auVar2._0_8_ = uVar3;
        auVar2._12_4_ = iVar6;
        *pauVar8 = auVar2;
        if ((int)pbStack_70 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar8 + 1,(undefined4)uStack_78,uStack_78._4_4_);
        }
        else {
          *(byte **)(pauVar8[1] + 8) = pbStack_70;
          *(undefined8 *)pauVar8[1] = uStack_78;
        }
        if ((int)pbStack_64 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar8[1] + 0xc,(undefined4)uStack_6c,uStack_6c._4_4_);
        }
        else {
          *(byte **)(pauVar8[2] + 4) = pbStack_64;
          *(undefined8 *)(pauVar8[1] + 0xc) = uStack_6c;
        }
        apauStack_60[0] = pauVar8;
        unnamed_function_11902(&ppppuStack_10,apauStack_60,param3_00);
        if (*(uint *)(iStack_54 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(apauStack_60[0]);
        }
        if ((int)pbStack_64 < 0) {
          unnamed_function_14769((undefined4)uStack_6c);
        }
        if ((int)pbStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        ppppuVar18 = ppppuStack_10;
        if ((undefined8 *****)ppppuStack_10 != (undefined8 *****)0x0) {
          if (uStack_c != 0) {
            iVar6 = uStack_c * 0xc;
            do {
              if (*(char *)((int)ppppuVar18 + iVar6 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)ppppuVar18 + iVar6 + -0xc));
              }
              iVar6 = iVar6 + -0xc;
            } while (iVar6 != 0);
          }
          uStack_c = ((int)ppppuVar18 - (int)ppppuStack_10) / 0xc;
          unnamed_function_14769(ppppuStack_10);
        }
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
      }
      else {
        unnamed_function_12814(&uStack_50);
      }
      if ((int)pbStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      if ((uStack_48 != (byte *)0x0) &&
         ((iVar6 = *(int *)(uStack_48 + 8), iVar6 == 0 ||
          (*(int *)(uStack_48 + 8) = iVar6 + -1, iVar6 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uStack_48 + 0x10) * 4))(uStack_48);
      }
      if ((int)pbStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      iVar6 = iVar16;
    } while (iVar16 != 8);
    if ((pbVar9 != (byte *)0x0) &&
       ((iVar6 = *(int *)(pbVar9 + 8), iVar6 == 0 || (*(int *)(pbVar9 + 8) = iVar6 + -1, iVar6 == 0)
        ))) {
      (**(code **)((ulonglong)*(uint *)(*(int *)pbVar9 + 0x10) * 4))(pbVar9);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12782   WASM index 12782  Address 0x80ecb24e */

void unnamed_function_12782(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int param2_00;
  int iVar5;
  undefined8 uStack_88;
  undefined4 auStack_80 [2];
  undefined1 uStack_78;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param2_00 = 0;
  iVar4 = *param2;
  *(undefined1 *)(iVar4 + 0x95) = 0;
  do {
    export::_ZNSt3__29to_stringEi(auStack_1c,param2_00);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x13ab8f,3);
    iStack_8 = *(int *)(puVar3 + 1);
    uStack_10 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    uStack_70 = 0;
    uStack_78 = 3;
    auStack_80[0] = 0x131357;
    piStack_64 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_64 + 0x17) = 0;
    *piStack_64 = 0x174328;
    piStack_64[1] = 0;
    piStack_64[2] = 0;
    *(undefined1 *)(piStack_64 + 3) = 0;
    _auStack_60 = ZEXT816(0);
    uStack_4c = 1;
    piStack_68 = piStack_64 + 3;
    puStack_50 = auStack_80;
    uStack_88 = CONCAT44(1,puStack_50);
    unnamed_function_5756(auStack_48,&uStack_88);
    unnamed_function_12909(iVar4 + 0x48,&uStack_10,auStack_48);
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
    param2_00 = param2_00 + 1;
  } while (param2_00 != 8);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12783   WASM index 12783  Address 0x80ecb5d6 */

void unnamed_function_12783(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *(char *)(iVar3 + 0x96) = (char)uVar1;
  uVar2 = unnamed_function_7011(param3);
  if (1 < uVar2) {
    uVar1 = unnamed_function_7012(param3,1);
    unnamed_function_241(iVar3 + 200,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12784   WASM index 12784  Address 0x80ecb640 */

void unnamed_function_12784(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  iVar1 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_241(iVar1 + 200,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12785   WASM index 12785  Address 0x80ecb68d */

void unnamed_function_12785(undefined8 *param1,int *param2,undefined4 param3)

{
  int iVar1;
  
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  iVar1 = *param2;
  *(undefined4 *)(iVar1 + 0x130) = 1;
  *(undefined8 *)(iVar1 + 0x120) = 0x3ff0000000000000;
  return;
}



/* F12786   WASM index 12786  Address 0x80ecb6e5 */

void unnamed_function_12786(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    uVar1 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_10,uVar1);
  }
  if (*(char *)(iVar3 + 0x13f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar3 + 0x134));
  }
  *(undefined4 *)(iVar3 + 0x13c) = uStack_8;
  *(undefined8 *)(iVar3 + 0x134) = uStack_10;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12787   WASM index 12787  Address 0x80ecb79a */

void unnamed_function_12787(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  iVar1 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_241(iVar1 + 0xf0,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12788   WASM index 12788  Address 0x80ecb7e8 */

void unnamed_function_12788(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    uVar1 = unnamed_function_7012(param3,0);
    unnamed_function_5761(&uStack_10,uVar1);
  }
  if (*(char *)(iVar3 + 0x14b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar3 + 0x140));
  }
  *(undefined4 *)(iVar3 + 0x148) = uStack_8;
  *(undefined8 *)(iVar3 + 0x140) = uStack_10;
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    uStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    uVar1 = unnamed_function_7012(param3,1);
    unnamed_function_5761(&uStack_10,uVar1);
  }
  if (*(char *)(iVar3 + 0x157) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar3 + 0x14c));
  }
  *(undefined4 *)(iVar3 + 0x154) = uStack_8;
  *(undefined8 *)(iVar3 + 0x14c) = uStack_10;
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12789   WASM index 12789  Address 0x80ecb900 */

void unnamed_function_12789(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = *param2;
  if (*(char *)(iVar1 + 0x14b) < '\0') {
    **(undefined1 **)(iVar1 + 0x140) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x14b) = 0;
    *(undefined1 *)(iVar1 + 0x140) = 0;
  }
  if (*(char *)(iVar1 + 0x157) < '\0') {
    **(undefined1 **)(iVar1 + 0x14c) = 0;
    *(undefined4 *)(iVar1 + 0x150) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x157) = 0;
    *(undefined1 *)(iVar1 + 0x14c) = 0;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12790   WASM index 12790  Address 0x80ecb9a7 */

void unnamed_function_12790(undefined8 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *param1 = 0;
  *(char *)(iVar2 + 0x97) = (char)uVar1;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F12791   WASM index 12791  Address 0x80ecb9f4 */

void unnamed_function_12791(undefined8 *param1,int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *param1 = 0;
  *(char *)(iVar2 + 0x98) = (char)uVar1;
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  return;
}



/* F12792   WASM index 12792  Address 0x80ecba41 */

void unnamed_function_12792(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x118);
  return;
}



/* F12793   WASM index 12793  Address 0x80ecba78 */

void unnamed_function_12793(int *param1,undefined4 param2)

{
  double dVar1;
  int iVar2;
  
  iVar2 = *param1;
  dVar1 = unnamed_function_5753(param2);
  *(double *)(iVar2 + 0x118) = dVar1;
  return;
}



/* F12794   WASM index 12794  Address 0x80ecba89 */

void unnamed_function_12794(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = *(undefined8 *)(*param2 + 0x128);
  return;
}



/* F12795   WASM index 12795  Address 0x80ecbac0 */

void unnamed_function_12795(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x95);
  return;
}



/* F12796   WASM index 12796  Address 0x80ecbaf8 */

void unnamed_function_12796(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x94);
  return;
}



/* F12797   WASM index 12797  Address 0x80ecbb31 */

undefined4 * unnamed_function_12797(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d31c0;
  if (*(char *)((int)param1 + 0x16f) < '\0') {
    unnamed_function_14769(param1[0x59]);
  }
  if (*(char *)((int)param1 + 0x163) < '\0') {
    unnamed_function_14769(param1[0x56]);
  }
  if (*(char *)((int)param1 + 0x157) < '\0') {
    unnamed_function_14769(param1[0x53]);
  }
  if (*(char *)((int)param1 + 0x14b) < '\0') {
    unnamed_function_14769(param1[0x50]);
  }
  if (*(char *)((int)param1 + 0x13f) < '\0') {
    unnamed_function_14769(param1[0x4d]);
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
  puStack_c = param1 + 0x22;
  unnamed_function_3558(&puStack_c,param1[0x23]);
  if (param1[0x1f] != 0) {
    unnamed_function_12798(param1 + 0x1f);
    unnamed_function_14769(param1[0x1f]);
  }
  iVar2 = param1[0x1c];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x1d] != 0) {
      iVar3 = param1[0x1d] << 3;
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
      iVar3 = param1[0x1c];
    }
    param1[0x1d] = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_12905(param1 + 0x12);
  unnamed_function_12899(param1 + 10);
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



/* F12798   WASM index 12798  Address 0x80ecc088 */

void unnamed_function_12798(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = *param1;
  iVar4 = iVar1;
  if (param1[1] != 0) {
    iVar2 = param1[1] * 0x38;
    do {
      iVar3 = iVar4 + iVar2;
      if (*(char *)(iVar3 + -0x15) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x20));
      }
      if (*(char *)(iVar3 + -0x21) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x2c));
      }
      if (*(char *)(iVar3 + -0x2d) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x38));
      }
      iVar4 = iVar4 + -0x38;
      iVar5 = iVar5 + 0x38;
    } while (iVar2 != iVar5);
    iVar4 = *param1;
  }
  param1[1] = (iVar1 - iVar4) / 0x38;
  return;
}



/* F12799   WASM index 12799  Address 0x80ecc137 */

void unnamed_function_12799(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12797(param1);
  unnamed_function_14769(param1_00);
  return;
}


