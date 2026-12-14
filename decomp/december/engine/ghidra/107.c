
/* F10700   WASM index 10700  Address 0x80b0e22b */

void unnamed_function_10700(void)

{
  int iVar1;
  
  if ((iRam001de48c != 0) && (*(byte *)(iRam001de48c + 0x90) != bRam001de5c8)) {
    *(byte *)(iRam001de48c + 0x90) = bRam001de5c8;
    uRam001f2fd8 = 0;
  }
  if ((iRam001de488 != 0) && (*(byte *)(iRam001de488 + 0x90) != bRam001de5c8)) {
    *(byte *)(iRam001de488 + 0x90) = bRam001de5c8;
    uRam001f2fd8 = 0;
  }
  if (((bRam001de5c8 & 1) != 0) && (iRam001de4c4 != 0)) {
    unnamed_function_10555();
    unnamed_function_9289(iRam001de4c4);
    return;
  }
  if ((((bRam001de5c8 & 1) == 0) && (iRam001de4c4 != 0)) &&
     (iVar1 = unnamed_function_9285(), iVar1 == iRam001de4c4)) {
    unnamed_function_9289(0);
  }
  return;
}



/* F10701   WASM index 10701  Address 0x80b0e2f3 */

void unnamed_function_10701(undefined4 *param1,undefined4 param2,int *param3)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 param2_00;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar2 == 5) {
    piVar3 = (int *)*param3;
    if (-1 < iVar4) {
      piVar3 = param3;
    }
    if (*piVar3 == 0x63696c63 && (char)piVar3[1] == 'k') {
      puVar5 = (undefined4 *)*param1;
      auStack_50 = *(undefined1 (*) [16])(puVar5 + 2);
      uStack_18 = puVar5[6];
      iStack_14 = puVar5[7];
      uVar1 = *(undefined8 *)(puVar5 + 6);
      param2_00 = *puVar5;
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      uStack_10 = puVar5[8];
      iStack_c = puVar5[9];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_8 = puVar5[10];
      iStack_4 = puVar5[0xb];
      uStack_30 = *(undefined8 *)(puVar5 + 10);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      auStack_40._8_4_ = uStack_10;
      auStack_40._0_8_ = uVar1;
      auStack_40._12_4_ = iStack_c;
      auStack_28 = auStack_50;
      unnamed_function_10972(0x1361e8,param2_00,auStack_50);
    }
  }
  return;
}



/* F10702   WASM index 10702  Address 0x80b0e40a */

void unnamed_function_10702(void)

{
  undefined4 *puVar1;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((cRam001de5c9 == '\x01') && (iRam001de4c4 != 0)) {
    if (*(char *)(iRam001de4c4 + 0x3b3) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)(iRam001de4c4 + 0x3a8),
                 *(undefined4 *)(iRam001de4c4 + 0x3ac));
    }
    else {
      iStack_60 = *(undefined4 *)(iRam001de4c4 + 0x3b0);
      uStack_68 = *(undefined8 *)(iRam001de4c4 + 0x3a8);
    }
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined8 *)(puVar1 + 3) = uStack_68;
    puVar1[5] = iStack_60;
    uStack_68 = 0;
    iStack_60 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_58 = 5;
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    puStack_34[5] = 0;
    *puStack_34 = 0x174360;
    *(undefined1 (*) [16])(puStack_34 + 1) = ZEXT816(0);
    uStack_4 = 4;
    uStack_8 = 0x130738;
    uStack_30 = 3;
    puStack_20 = puVar1 + 3;
    auStack_18 = ZEXT816(0);
    uStack_28 = 0;
    puStack_38 = puStack_34 + 3;
    uStack_90 = 0;
    uStack_70 = 0x400130738;
    uStack_98 = CONCAT71(uStack_2f,3);
    uStack_88 = CONCAT44(puVar1,puStack_20);
    uStack_80 = 0;
    uStack_78 = 0;
    puStack_1c = puVar1;
    unnamed_function_7016(&uStack_58,&uStack_70,&uStack_98);
    uStack_c0 = CONCAT71(uStack_57,uStack_58);
    auStack_b8._8_8_ = uStack_48;
    auStack_b8._0_8_ = uStack_50;
    auStack_a8._8_4_ = puStack_38;
    auStack_a8._0_8_ = uStack_40;
    auStack_a8._12_4_ = puStack_34;
    unnamed_function_10972(0x1361e8,0x13b05b,&uStack_c0);
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
  }
  return;
}



/* F10703   WASM index 10703  Address 0x80b0e60a */

undefined4 unnamed_function_10703(int param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((param1 == 0) || (piVar3 = *(int **)(param1 + 800), piVar3 == (int *)0x0)) {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x14) * 4))(auStack_28,piVar3,param1);
  }
  uStack_2c = 4;
  uStack_30 = 0x13963e;
  uStack_38 = 0x40013963e;
  uVar2 = unnamed_function_7014(auStack_28,&uStack_38);
  uVar2 = unnamed_function_7010(uVar2);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  return uVar2;
}



/* F10704   WASM index 10704  Address 0x80b0e7db */

void unnamed_function_10704(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  undefined8 *param2;
  int param3;
  
  if (iRam001de4c4 != 0) {
    param1_00 = (undefined8 *)(iRam001de4c4 + 0x3a8);
    if (param1_00 != param1) {
      iVar1 = (int)*(char *)((int)param1 + 0xb);
      if (*(char *)(iRam001de4c4 + 0x3b3) < '\0') {
        param2 = *(undefined8 **)param1;
        if (-1 < iVar1) {
          param2 = param1;
        }
        param3 = *(int *)((int)param1 + 4);
        if (-1 < iVar1) {
          param3 = iVar1;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2,param3);
      }
      else if (iVar1 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
      }
      else {
        *(undefined4 *)(iRam001de4c4 + 0x3b0) = *(undefined4 *)(param1 + 1);
        *param1_00 = *param1;
      }
    }
    iVar1 = iRam001de4c4;
    *(undefined1 (*) [16])(iRam001de4c4 + 1000) = ZEXT816(0);
    if (*(char *)(iVar1 + 0x4ef) < '\0') {
      **(undefined1 **)(iVar1 + 0x4e4) = 0;
      *(undefined4 *)(iVar1 + 0x4e8) = 0;
      iVar1 = iRam001de4c4;
    }
    else {
      *(undefined1 *)(iVar1 + 0x4ef) = 0;
      *(undefined1 *)(iVar1 + 0x4e4) = 0;
    }
    unnamed_function_9287(iVar1);
    uRam001f2fd8 = 0;
  }
  return;
}



/* F10705   WASM index 10705  Address 0x80b0e8cd */

void unnamed_function_10705(undefined4 param1)

{
  if (iRam001f3048 < 0) {
    unnamed_function_14769(uRam001f3040);
  }
  return;
}



/* F10706   WASM index 10706  Address 0x80b0e8f2 */

void unnamed_function_10706(undefined4 param1)

{
  if (iRam001f3054 < 0) {
    unnamed_function_14769(uRam001f304c);
  }
  return;
}



/* F10707   WASM index 10707  Address 0x80b0e917 */

void unnamed_function_10707(undefined4 param1)

{
  if (iRam001f3060 < 0) {
    unnamed_function_14769(uRam001f3058);
  }
  return;
}



/* F10708   WASM index 10708  Address 0x80b0e93c */

void unnamed_function_10708(undefined4 param1)

{
  if (iRam001f306c < 0) {
    unnamed_function_14769(uRam001f3064);
  }
  return;
}



/* F10709   WASM index 10709  Address 0x80b0e962 */

void unnamed_function_10709(int *param1,int *param2)

{
  bool bVar1;
  undefined4 ****param8;
  undefined8 uVar2;
  int param2_00;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 ***pppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  param2_00 = 1;
  do {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar7 = param2[1];
    if (-1 < iVar6) {
      iVar7 = iVar6;
    }
    uVar4 = iVar7 + 0x18;
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar5 = (int *)*param2;
    if (uVar4 < 0xb) {
      uStack_38 = CONCAT13((char)uVar4,(undefined3)uStack_38);
      pauVar3 = (undefined1 (*) [16])&uStack_40;
    }
    else {
      pauVar3 = (undefined1 (*) [16])export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_38 = (uVar4 & 0x7ffffff0) + 0x80000010;
      uStack_40._4_4_ = uVar4;
      uStack_40._0_4_ = pauVar3;
    }
    *(undefined8 *)pauVar3[1] = uRam001671cb;
    *pauVar3 = auRam001671bb;
    if (iVar7 != 0) {
      if (-1 < iVar6) {
        piVar5 = param2;
      }
      memory_copy(0,0,iVar7,piVar5,pauVar3[1] + 8);
    }
    (pauVar3[1] + 8)[iVar7] = 0;
    export::_ZNSt3__29to_stringEi(&pppuStack_4c,param2_00);
    uVar4 = uStack_48;
    param8 = (undefined4 ****)pppuStack_4c;
    if (-1 < cStack_41) {
      uVar4 = (int)cStack_41;
      param8 = &pppuStack_4c;
    }
    iVar7 = (uStack_38 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_38._3_1_;
    if (bVar1) {
      iVar7 = 10;
    }
    iVar6 = uStack_40._4_4_;
    if (bVar1) {
      iVar6 = (int)uStack_38._3_1_;
    }
    if ((uint)(iVar7 - iVar6) < uVar4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_40,iVar7,(uVar4 + iVar6) - iVar7,iVar6,iVar6,0,uVar4,param8);
    }
    else if (uVar4 != 0) {
      puVar8 = (undefined8 *)(undefined1 (*) [16])uStack_40;
      if (bVar1) {
        puVar8 = &uStack_40;
      }
      if (uVar4 != 0) {
        memory_copy(0,0,uVar4,param8,iVar6 + (int)puVar8);
      }
      iVar6 = uVar4 + iVar6;
      if ((int)uStack_38 < 0) {
        uStack_40._4_4_ = iVar6;
      }
      else {
        uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar8) = 0;
    }
    uVar4 = uStack_38;
    uVar2 = uStack_40;
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    iVar7 = (uVar4 & 0x7fffffff) - 1;
    uStack_28._3_1_ = (char)(uVar4 >> 0x18);
    bVar1 = -1 < uStack_28._3_1_;
    if (bVar1) {
      iVar7 = 10;
    }
    uStack_30._4_4_ = SUB84(uVar2,4);
    iVar6 = uStack_30._4_4_;
    if (bVar1) {
      iVar6 = (int)uStack_28._3_1_;
    }
    uStack_30 = uVar2;
    uStack_28 = uVar4;
    if ((uint)(iVar7 - iVar6) < 4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar7,(iVar6 - iVar7) + 4,iVar6,iVar6,0,4,0x13f8b0);
    }
    else {
      uStack_30._0_4_ = (undefined8 *)uVar2;
      puVar8 = (undefined8 *)uStack_30;
      if (bVar1) {
        puVar8 = &uStack_30;
      }
      *(undefined4 *)((int)puVar8 + iVar6) = 0x676e702e;
      iVar6 = iVar6 + 4;
      if ((int)uStack_28 < 0) {
        uStack_30._4_4_ = iVar6;
      }
      else {
        uStack_28 = CONCAT13((char)iVar6,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar8) = 0;
    }
    uVar4 = uStack_28;
    uVar2 = uStack_30;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
    puStack_c = &uStack_20;
    ppuStack_10 = &puStack_14;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_378(&ppuStack_10);
      puVar8 = puStack_14;
    }
    else {
      *(uint *)(puStack_14 + 1) = uVar4;
      *puStack_14 = uVar2;
      uStack_20 = 0;
      uStack_18 = 0;
      puVar8 = (undefined8 *)((int)puStack_14 + 0xc);
    }
    param1[1] = ((int)puVar8 - *param1) / 0xc;
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(pppuStack_4c);
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined1 (*) [16])uStack_40);
    }
    param2_00 = param2_00 + 1;
  } while (param2_00 != 0xb);
  return;
}



/* F10710   WASM index 10710  Address 0x80b0ed06 */

int * unnamed_function_10710(int *param1,undefined4 param2,undefined4 param3)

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
    uVar1 = unnamed_function_14745(param3);
    if (uVar1 < 0x7fffffef) {
      if (uVar1 < 0xb) {
        piVar2 = param1 + 3;
        *(char *)((int)param1 + 0x17) = (char)uVar1;
      }
      else {
        piVar2 = (int *)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        param1[5] = (uVar1 & 0x7ffffff0) + 0x80000010;
        param1[4] = uVar1;
        param1[3] = (int)piVar2;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param3,piVar2);
      }
      *(undefined1 *)(uVar1 + (int)piVar2) = 0;
      return param1;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10711   WASM index 10711  Address 0x80b0edf9 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_10711(int *param1,int *param2,int *param3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int *param2_00;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  if (param2 != param3) {
    iVar3 = param1[1];
    if (param1[1] == 0) {
      puVar4 = (undefined8 *)export::_Znwm(0x28);
      *(undefined4 *)puVar4 = 0;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar4 + 2,*param2,param2[1]);
      }
      else {
        *(int *)(puVar4 + 3) = param2[2];
        puVar4[2] = *(undefined8 *)param2;
      }
      if (*(char *)((int)param2 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  ((undefined8 *)((int)puVar4 + 0x1c),param2[3],param2[4]);
      }
      else {
        *(int *)((int)puVar4 + 0x24) = param2[5];
        *(undefined8 *)((int)puVar4 + 0x1c) = *(undefined8 *)(param2 + 3);
      }
      *puVar4 = 0;
      param1[1] = (int)puVar4;
      *(int **)(puVar4 + 1) = param1 + 1;
      if (*(int *)*param1 != 0) {
        *param1 = *(int *)*param1;
      }
      unnamed_function_395(puVar4,puVar4);
      param1[2] = param1[2] + 1;
      param2 = param2 + 6;
      iVar3 = param1[1];
    }
    do {
      iStack_c = iVar3;
      iVar3 = *(int *)(iStack_c + 4);
    } while (*(int *)(iStack_c + 4) != 0);
    for (; param2 != param3; param2 = param2 + 6) {
      piStack_4 = &iStack_c;
      uVar6 = (uint)*(char *)(iStack_c + 0x1b);
      iVar3 = *(int *)(iStack_c + 0x10);
      if (-1 < (int)uVar6) {
        iVar3 = iStack_c + 0x10;
      }
      uVar8 = (uint)*(char *)((int)param2 + 0xb);
      param2_00 = (int *)*param2;
      if (-1 < (int)uVar8) {
        param2_00 = param2;
      }
      uVar7 = param2[1];
      if (-1 < (int)uVar8) {
        uVar7 = uVar8;
      }
      uVar8 = *(uint *)(iStack_c + 0x14);
      if (-1 < (int)uVar6) {
        uVar8 = uVar6;
      }
      uVar6 = uVar7;
      if (uVar8 <= uVar7) {
        uVar6 = uVar8;
      }
      piStack_8 = param1;
      iVar3 = unnamed_function_14743(iVar3,param2_00,uVar6);
      if (iVar3 == 0) {
        if (uVar7 <= uVar8) goto code_r0x80b0f07e;
code_r0x80b0efa0:
        puVar4 = (undefined8 *)export::_Znwm(0x28);
        *(undefined4 *)puVar4 = 0;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4 + 2,*param2,param2[1]);
        }
        else {
          *(int *)(puVar4 + 3) = param2[2];
          puVar4[2] = *(undefined8 *)param2;
        }
        if (*(char *)((int)param2 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar4 + 0x1c),param2[3],param2[4]);
        }
        else {
          *(int *)((int)puVar4 + 0x24) = param2[5];
          *(undefined8 *)((int)puVar4 + 0x1c) = *(undefined8 *)(param2 + 3);
        }
        *puVar4 = 0;
        iVar3 = *piStack_4;
        *(undefined8 **)(iVar3 + 4) = puVar4;
        *(int *)(puVar4 + 1) = iVar3;
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],puVar4);
        *piStack_4 = (int)puVar4;
        param1[2] = param1[2] + 1;
      }
      else {
        if (iVar3 < 0) goto code_r0x80b0efa0;
code_r0x80b0f07e:
        piVar5 = (int *)param1[1];
        if ((int *)param1[1] == (int *)0x0) {
          piVar1 = param1 + 1;
          piVar2 = piVar1;
        }
        else {
          do {
            while( true ) {
              piVar1 = piVar5;
              uVar6 = (uint)*(char *)((int)piVar1 + 0x1b);
              piVar5 = (int *)piVar1[4];
              if (-1 < (int)uVar6) {
                piVar5 = piVar1 + 4;
              }
              uVar8 = piVar1[5];
              if (-1 < (int)uVar6) {
                uVar8 = uVar6;
              }
              uVar6 = uVar8;
              if (uVar7 <= uVar8) {
                uVar6 = uVar7;
              }
              iVar3 = unnamed_function_14743(param2_00,piVar5,uVar6);
              if (iVar3 == 0) break;
              if (iVar3 < 0) goto code_r0x80b0f0ea;
code_r0x80b0f0fa:
              piVar5 = (int *)piVar1[1];
              if ((int *)piVar1[1] == (int *)0x0) {
                piVar2 = piVar1 + 1;
                goto code_r0x80b0f10c;
              }
            }
            if (uVar8 == uVar7) goto code_r0x80b0f1d3;
            if (uVar8 <= uVar7) goto code_r0x80b0f0fa;
code_r0x80b0f0ea:
            piVar5 = (int *)*piVar1;
            piVar2 = piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
code_r0x80b0f10c:
        puVar4 = (undefined8 *)export::_Znwm(0x28);
        *(undefined4 *)puVar4 = 0;
        if (*(char *)((int)param2 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4 + 2,*param2,param2[1]);
        }
        else {
          *(int *)(puVar4 + 3) = param2[2];
          puVar4[2] = *(undefined8 *)param2;
        }
        if (*(char *)((int)param2 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar4 + 0x1c),param2[3],param2[4]);
        }
        else {
          *(int *)((int)puVar4 + 0x24) = param2[5];
          *(undefined8 *)((int)puVar4 + 0x1c) = *(undefined8 *)(param2 + 3);
        }
        *puVar4 = 0;
        *piVar2 = (int)puVar4;
        *(int **)(puVar4 + 1) = piVar1;
        if (*(int *)*param1 != 0) {
          *param1 = *(int *)*param1;
        }
        unnamed_function_395(param1[1],puVar4);
        param1[2] = param1[2] + 1;
      }
code_r0x80b0f1d3:
    }
  }
  return;
}



/* F10712   WASM index 10712  Address 0x80b0f1ea */

void unnamed_function_10712(undefined4 *param1)

{
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return;
}



/* F10713   WASM index 10713  Address 0x80b0f21f */

void unnamed_function_10713(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3070;
  unnamed_function_6776(&uStack_4,uRam001f3074);
  return;
}



/* F10714   WASM index 10714  Address 0x80b0f253 */

void unnamed_function_10714(undefined4 *param1,int param2,undefined8 *param3)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 *apuStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  if (param1[1] != 0) {
    uVar6 = *param1;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
      uVar12 = *param3;
      uVar9 = *(undefined4 *)(param3 + 1);
      puVar10 = *(uint **)((int)param3 + 0xc);
      uVar5 = (undefined4)uVar12;
      uStack_18 = uVar6;
      piStack_14 = piVar3;
      uStack_10 = uVar12;
      uStack_8 = uVar9;
      puStack_4 = puVar10;
      if (*puVar10 != 0) {
        uVar5 = (**(code **)((ulonglong)*puVar10 * 4))(uVar5);
        uStack_10 = CONCAT44(uStack_10._4_4_,uVar5);
      }
      if (param2 == 0) {
        unnamed_function_10715(&uStack_18);
      }
      else {
        _auStack_28 = ZEXT816(0);
        auStack_38 = ZEXT816(0);
        auStack_40[0] = 4;
        puVar4 = (undefined4 *)export::_Znwm(0x18);
        puVar4[5] = 0;
        *puVar4 = 0x1743b8;
        *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
        auStack_24._0_4_ = puVar4;
        auStack_28 = (undefined1  [4])(puVar4 + 3);
        auStack_a0 = *(undefined1 (*) [16])(param1 + 2);
        uStack_58 = param1[6];
        iStack_54 = param1[7];
        uVar1 = *(undefined8 *)(param1 + 6);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        uStack_50 = param1[8];
        iStack_4c = param1[9];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = param1[10];
        iStack_44 = param1[0xb];
        uStack_80 = *(undefined8 *)(param1 + 10);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        auStack_90._8_4_ = uStack_50;
        auStack_90._0_8_ = uVar1;
        auStack_90._12_4_ = iStack_4c;
        auStack_68 = auStack_a0;
        unnamed_function_7013(auStack_40,auStack_a0);
        auStack_c8 = *(undefined1 (*) [16])(param1 + 0xc);
        uStack_58 = param1[0x10];
        iStack_54 = param1[0x11];
        uVar1 = *(undefined8 *)(param1 + 0x10);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        uStack_50 = param1[0x12];
        iStack_4c = param1[0x13];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = param1[0x14];
        iStack_44 = param1[0x15];
        uStack_a8 = *(undefined8 *)(param1 + 0x14);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        auStack_b8._8_4_ = uStack_50;
        auStack_b8._0_8_ = uVar1;
        auStack_b8._12_4_ = iStack_4c;
        auStack_68 = auStack_c8;
        unnamed_function_7013(auStack_40,auStack_c8);
        auStack_f0 = *(undefined1 (*) [16])(param1 + 0x16);
        uStack_58 = param1[0x1a];
        iStack_54 = param1[0x1b];
        uVar1 = *(undefined8 *)(param1 + 0x1a);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        uStack_50 = param1[0x1c];
        iStack_4c = param1[0x1d];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = param1[0x1e];
        iStack_44 = param1[0x1f];
        uStack_d0 = *(undefined8 *)(param1 + 0x1e);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        auStack_e0._8_4_ = uStack_50;
        auStack_e0._0_8_ = uVar1;
        auStack_e0._12_4_ = iStack_4c;
        auStack_68 = auStack_f0;
        unnamed_function_7013(auStack_40,auStack_f0);
        auStack_118 = *(undefined1 (*) [16])(param1 + 0x20);
        uStack_58 = param1[0x24];
        iStack_54 = param1[0x25];
        uVar1 = *(undefined8 *)(param1 + 0x24);
        if (iStack_54 != 0) {
          *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
        }
        uStack_50 = param1[0x26];
        iStack_4c = param1[0x27];
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = param1[0x28];
        iStack_44 = param1[0x29];
        uStack_f8 = *(undefined8 *)(param1 + 0x28);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        auStack_108._8_4_ = uStack_50;
        auStack_108._0_8_ = uVar1;
        auStack_108._12_4_ = iStack_4c;
        auStack_68 = auStack_118;
        unnamed_function_7013(auStack_40,auStack_118);
        piVar3[1] = piVar3[1] + 1;
        if (*puVar10 != 0) {
          uVar5 = (**(code **)((ulonglong)*puVar10 * 4))(uVar5);
        }
        iStack_6c = 0x1cd720;
        uStack_70 = 0x2c9e;
        apuStack_78[0] = (undefined4 *)export::_Znwm(0x18);
        apuStack_78[0][3] = (int)((ulonglong)uVar12 >> 0x20);
        apuStack_78[0][2] = uVar5;
        apuStack_78[0][1] = piVar3;
        *apuStack_78[0] = uVar6;
        apuStack_78[0][5] = puVar10;
        apuStack_78[0][4] = uVar9;
        uVar7 = puVar10[1];
        (**(code **)((ulonglong)(uint)param1[0x5c] * 4))(param1 + 0x5a,auStack_40,apuStack_78);
        if (*(uint *)(iStack_6c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(apuStack_78[0]);
        }
        puVar8 = (uint *)0x1743cc;
        if (uVar7 == 0) {
          puVar8 = puVar10;
        }
        if (puVar8[1] != 0) {
          (**(code **)((ulonglong)puVar8[1] * 4))(uVar5);
        }
        uVar6 = auStack_24._8_4_;
        if (((int *)auStack_24._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(auStack_24._8_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_24._0_4_;
        if (((int *)auStack_24._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(auStack_24._0_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
        uVar6 = auStack_38._12_4_;
        if (((int *)auStack_38._12_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))(auStack_38._12_4_);
          iVar11 = *(int *)(uVar6 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar6 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
          }
        }
      }
      if (puStack_4[1] != 0) {
        (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar11 = piVar3[1];
      piVar3[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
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



/* F10715   WASM index 10715  Address 0x80b0f907 */

void unnamed_function_10715(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int param1_00;
  int iVar4;
  int iVar5;
  double dVar6;
  undefined1 (*pauVar7) [16];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar3 = *param1;
  param1_00 = iVar3 + 8;
  iVar4 = *(int *)(iVar3 + 0xb0);
  if (iVar4 == -1) {
    dVar6 = *(double *)(iVar3 + 0xb8);
    if (dVar6 == 1.0) {
      iVar4 = unnamed_function_7010(param1_00);
      if (iVar4 == 0) {
        dVar6 = *(double *)(iVar3 + 0xb8);
        goto code_r0x80b0f96f;
      }
      iVar4 = 0;
      *(undefined4 *)(iVar3 + 0xb0) = 0;
    }
    else {
code_r0x80b0f96f:
      if (dVar6 == 2.0) {
        iVar4 = unnamed_function_7010(iVar3 + 0x30);
        if (iVar4 == 0) {
          dVar6 = *(double *)(iVar3 + 0xb8);
          goto code_r0x80b0f992;
        }
code_r0x80b0fa6a:
        iVar4 = 1;
        *(undefined4 *)(iVar3 + 0xb0) = 1;
      }
      else {
code_r0x80b0f992:
        if (dVar6 == 3.0) {
          iVar4 = unnamed_function_7010(iVar3 + 0x58);
          if (iVar4 != 0) {
            iVar4 = 2;
            *(undefined4 *)(iVar3 + 0xb0) = 2;
            goto code_r0x80b0fa77;
          }
          dVar6 = *(double *)(iVar3 + 0xb8);
        }
        if ((dVar6 == 4.0) && (iVar4 = unnamed_function_7010(iVar3 + 0x80), iVar4 != 0)) {
          iVar4 = 3;
          *(undefined4 *)(iVar3 + 0xb0) = 3;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0xb0);
          if (iVar4 != -1) goto code_r0x80b0fa60;
          if (*(int *)(iVar3 + 0xac) < 1) goto code_r0x80b0fa8d;
          iVar4 = unnamed_function_7010(param1_00);
          if (iVar4 == 0) {
            iVar4 = unnamed_function_7010(iVar3 + 0x30);
            if (iVar4 != 0) goto code_r0x80b0fa6a;
            iVar4 = unnamed_function_7010(iVar3 + 0x58);
            if (iVar4 == 0) {
              iVar4 = unnamed_function_7010(iVar3 + 0x80);
              if (iVar4 == 0) {
                iVar4 = *(int *)(iVar3 + 0xb0);
                goto code_r0x80b0fa60;
              }
              iVar4 = 3;
              *(undefined4 *)(iVar3 + 0xb0) = 3;
            }
            else {
              iVar4 = 2;
              *(undefined4 *)(iVar3 + 0xb0) = 2;
            }
          }
          else {
            iVar4 = 0;
            *(undefined4 *)(iVar3 + 0xb0) = 0;
          }
        }
      }
    }
code_r0x80b0fa77:
    iVar4 = unnamed_function_7010(param1_00 + iVar4 * 0x28);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar3 + 0xb0) = 0xfffffffe;
      goto code_r0x80b0fa8d;
    }
    iVar4 = *param1 + 0x158;
    if (-1 < *(int *)(iVar3 + 0xb0)) {
      pauVar7 = (undefined1 (*) [16])(param1_00 + *(int *)(iVar3 + 0xb0) * 0x28);
      auStack_28 = *pauVar7;
      iVar5 = *(int *)(pauVar7[1] + 4);
      auStack_18 = *(undefined1 (*) [8])pauVar7[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_c = *(int **)(pauVar7[1] + 0xc);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)pauVar7[2];
      piStack_4 = *(int **)(pauVar7[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
      goto code_r0x80b0fb7a;
    }
  }
  else {
code_r0x80b0fa60:
    if (-1 < iVar4) goto code_r0x80b0fa77;
code_r0x80b0fa8d:
    iVar4 = *param1 + 0x158;
  }
  uStack_8 = 0;
  piStack_4 = (int *)0x0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80b0fb7a:
  (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4,auStack_28);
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
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  iVar4 = *param1;
  iVar5 = *(int *)(iVar3 + 0xb0);
  if (iVar5 < 0) {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x100) * 4))(iVar4 + 0xf8);
  }
  else {
    uStack_2c = 5;
    uStack_30 = 0x13bfeb;
    uStack_38 = 0x50013bfeb;
    uVar2 = unnamed_function_7014(param1_00 + iVar5 * 0x28,&uStack_38);
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x150) * 4))(iVar4 + 0x148,iVar5,uVar2);
  }
  (**(code **)((ulonglong)*(uint *)(*param1 + 0x180) * 4))
            (*param1 + 0x178,*(undefined4 *)(iVar3 + 0xb0));
  (**(code **)((ulonglong)*(uint *)(*param1 + 0x110) * 4))(*param1 + 0x108);
  if (*(char *)(param1[5] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)param1[4] * 4))(param1 + 2);
  }
  return;
}



/* F10716   WASM index 10716  Address 0x80b0fd3d */

void unnamed_function_10716(undefined4 *param1)

{
  unnamed_function_10715(*param1);
  return;
}



/* F10717   WASM index 10717  Address 0x80b0fd49 */

void unnamed_function_10717(int *param1,undefined4 param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int iVar5;
  undefined1 (*param2_00) [16];
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined4 *apuStack_110 [2];
  undefined4 uStack_108;
  int iStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  char cStack_c9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  param2_00 = (undefined1 (*) [16])*param1;
  unnamed_function_10724(0x137c77,param2_00);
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
  uStack_2c = 9;
  uStack_30 = 0x137c6d;
  uStack_48 = *(undefined4 *)param2_00[1];
  iStack_44 = *(int *)(param2_00[1] + 4);
  uStack_58 = SUB168(*param2_00,0);
  uStack_50 = SUB168(*param2_00,8);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(param2_00[1] + 8);
  iStack_3c = *(int *)(param2_00[1] + 0xc);
  uVar1 = *(undefined8 *)(param2_00[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)param2_00[2];
  iStack_34 = *(int *)(param2_00[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_118 = 0x900137c6d;
  uStack_140 = uStack_58;
  auStack_138._8_4_ = uStack_48;
  auStack_138._0_8_ = uStack_50;
  auStack_138._12_4_ = iStack_44;
  auStack_128._8_4_ = uStack_38;
  auStack_128._0_8_ = uVar1;
  auStack_128._12_4_ = iStack_34;
  unnamed_function_7016(&uStack_28,&uStack_118,&uStack_140);
  uStack_8c = 5;
  uStack_90 = 0x1396f3;
  uStack_5c = 5;
  uStack_60 = 0x1396f3;
  uStack_148 = 0x5001396f3;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_148);
  uStack_88 = SUB168(*pauVar3,0);
  uStack_80 = SUB168(*pauVar3,8);
  uStack_78 = *(undefined4 *)pauVar3[1];
  iStack_74 = *(int *)(pauVar3[1] + 4);
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  uStack_70 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_6c = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = *(undefined4 *)pauVar3[2];
  iStack_64 = *(int *)(pauVar3[2] + 4);
  if (iStack_64 != 0) {
    *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
  }
  uStack_150 = CONCAT44(uStack_5c,uStack_60);
  uStack_178 = uStack_88;
  auStack_170._8_4_ = uStack_78;
  auStack_170._0_8_ = uStack_80;
  auStack_170._12_4_ = iStack_74;
  auStack_160._8_4_ = uStack_68;
  auStack_160._0_8_ = uVar1;
  auStack_160._12_4_ = iStack_64;
  unnamed_function_7016(&uStack_28,&uStack_150,&uStack_178);
  uStack_c4 = 7;
  uStack_c8 = 0x139f90;
  uStack_94 = 7;
  uStack_98 = 0x139f90;
  uStack_180 = 0x700139f90;
  pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_180);
  uStack_c0 = SUB168(*pauVar3,0);
  uStack_b8 = SUB168(*pauVar3,8);
  uStack_b0 = *(undefined4 *)pauVar3[1];
  iStack_ac = *(int *)(pauVar3[1] + 4);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = *(undefined4 *)(pauVar3[1] + 8);
  iStack_a4 = *(int *)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (iStack_a4 != 0) {
    *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
  }
  uStack_a0 = *(undefined4 *)pauVar3[2];
  iStack_9c = *(int *)(pauVar3[2] + 4);
  if (iStack_9c != 0) {
    *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
  }
  uStack_188 = CONCAT44(uStack_94,uStack_98);
  uStack_1b0 = uStack_c0;
  auStack_1a8._8_4_ = uStack_b0;
  auStack_1a8._0_8_ = uStack_b8;
  auStack_1a8._12_4_ = iStack_ac;
  auStack_198._8_4_ = uStack_a0;
  auStack_198._0_8_ = uVar1;
  auStack_198._12_4_ = iStack_9c;
  unnamed_function_7016(&uStack_28,&uStack_188,&uStack_1b0);
  cStack_c9 = '\x05';
  uStack_100 = CONCAT71(uStack_27,uStack_28);
  uStack_f8 = uStack_20;
  uStack_f0 = uStack_18;
  piStack_ec = piStack_14;
  uStack_cf = 0;
  uStack_d4 = uRam001463ea;
  uStack_d0 = uRam001463ee;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_e8 = (undefined4)uStack_10;
  iStack_e4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_e0 = piStack_8;
  piStack_dc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uVar4 = *(undefined4 *)(param2_00[2] + 8);
  iVar5 = *(int *)(param2_00[2] + 0xc);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_104 = 0x1cd730;
  uStack_108 = 0x2ca1;
  apuStack_110[0] = (undefined4 *)export::_Znwm(8);
  apuStack_110[0][1] = iVar5;
  *apuStack_110[0] = uVar4;
  uStack_1d8 = uStack_100;
  auStack_1d0._8_4_ = uStack_f0;
  auStack_1d0._0_8_ = uStack_f8;
  auStack_1d0._12_4_ = piStack_ec;
  auStack_1c0._4_4_ = iStack_e4;
  auStack_1c0._0_4_ = uStack_e8;
  auStack_1c0._8_4_ = piStack_e0;
  auStack_1c0._12_4_ = piStack_dc;
  unnamed_function_10961(&uStack_d4,&uStack_1d8,apuStack_110);
  if (*(uint *)(iStack_104 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(apuStack_110[0]);
  }
  if (cStack_c9 < '\0') {
    unnamed_function_14769(uStack_d4);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F10718   WASM index 10718  Address 0x80b1035a */

void unnamed_function_10718(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 ***apppuStack_30 [2];
  undefined4 ***apppuStack_28 [2];
  char cStack_1d;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  unnamed_function_10950(apppuStack_28,param2);
  apppuStack_30[0] = apppuStack_28[0];
  if (-1 < cStack_1d) {
    apppuStack_30[0] = apppuStack_28;
  }
  unnamed_function_7048(2,0x136ebb,apppuStack_30);
  if (cStack_1d < '\0') {
    unnamed_function_14769(apppuStack_28[0]);
  }
  unnamed_function_10949(apppuStack_28,param2);
  unnamed_function_10726(param1_00,apppuStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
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



/* F10719   WASM index 10719  Address 0x80b104cb */

undefined4 unnamed_function_10719(int param1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  
  if (*(double *)(param1 + 200) == 1.0) {
    uVar1 = unnamed_function_7010(param1 + 8);
    return uVar1 ^ 1;
  }
  dVar4 = *(double *)(param1 + 0xc0);
  iVar2 = unnamed_function_7010(param1 + 8);
  if (dVar4 == 0.0) {
    if (iVar2 != 0) {
      uVar3 = 0;
      iVar2 = unnamed_function_7010(param1 + 0x30);
      if (iVar2 == 0) {
        uVar3 = 2;
      }
      return uVar3;
    }
    return 1;
  }
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = unnamed_function_7010(param1 + 0x30);
  if (iVar2 != 0) {
    iVar2 = unnamed_function_7010(param1 + 0x58);
    if (iVar2 != 0) {
      uVar3 = 0;
      iVar2 = unnamed_function_7010(param1 + 0x80);
      if (iVar2 == 0) {
        uVar3 = 4;
      }
      return uVar3;
    }
    return 3;
  }
  return 2;
}



/* F10720   WASM index 10720  Address 0x80b10562 */

void unnamed_function_10720(undefined4 *param1,undefined4 param2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *param1_00;
  undefined4 *param1_01;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  double param1_02;
  int *piVar12;
  undefined4 *apuStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x1314fc;
  param1_01 = *(undefined4 **)*param1;
  uStack_20 = 0x4001314fc;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_20);
  puStack_c = (uint *)0x1743cc;
  uStack_10 = 0x8a4;
  param1_02 = *(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    param1_02 = 0.0;
  }
  iVar6 = unnamed_function_5280(param1_02);
  uVar3 = (undefined4)((ulonglong)param1_02 >> 0x20);
  if (iVar6 - 1U < 4) {
    uStack_28 = 0;
    _auStack_38 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    unnamed_function_240(param1_01 + iVar6 * 10 + -8,auStack_48);
    piVar7 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,uStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar7[2];
      if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar7 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = piVar7[2];
      if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,piVar7);
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar4 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,auStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar3,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
  }
  param1_01[0x2b] = param1_01[0x2b] + -1;
  iVar6 = param1_01[0x2a];
  param1_01[0x2a] = iVar6 + -1;
  if (iVar6 < 2) {
    param1_01[0x2c] = 0xfffffffe;
    *(undefined8 *)(param1_01 + 0x2a) = 0;
    uVar2 = CONCAT44(uVar3,param1_01 + 0x3e);
    (**(code **)((ulonglong)(uint)param1_01[0x40] * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  else {
    param1_01[0x2c] = 0xffffffff;
  }
  uVar2 = CONCAT44(uVar3,param1_01 + 0x3a);
  (**(code **)((ulonglong)(uint)param1_01[0x3c] * 4))(uVar2);
  uVar2 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),param1_01 + 0x36);
  (**(code **)((ulonglong)(uint)param1_01[0x38] * 4))(uVar2);
  if (param1_01[1] != 0) {
    uVar9 = *param1_01;
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    piVar7 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_01[1]);
    puVar1 = puStack_c;
    uVar3 = uStack_10;
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
      uVar8 = uStack_18;
      if (*puStack_c != 0) {
        uVar2 = CONCAT44(uVar4,uStack_18);
        uVar8 = (**(code **)((ulonglong)*puStack_c * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      uStack_4c = 0x1cd790;
      uStack_50 = 0x2ca5;
      param1_00 = (undefined4 *)export::_Znwm(0x18);
      param1_00[3] = uStack_14;
      param1_00[2] = uVar8;
      param1_00[1] = piVar7;
      *param1_00 = uVar9;
      param1_00[5] = puVar1;
      param1_00[4] = uVar3;
      uVar10 = puVar1[1];
      apuStack_58[0] = param1_00;
      unnamed_function_10714(param1_01,1,apuStack_58);
      if (*(uint *)(param1_00[5] + 4) != 0) {
        uVar2 = CONCAT44(uVar4,param1_00[2]);
        (**(code **)((ulonglong)*(uint *)(param1_00[5] + 4) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      puVar11 = (uint *)0x1743cc;
      if (uVar10 == 0) {
        puVar11 = puVar1;
      }
      piVar12 = (int *)param1_00[1];
      if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
        uVar2 = CONCAT44(uVar4,piVar12);
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar6 = piVar12[2];
        if ((iVar6 == 0) || (piVar12[2] = iVar6 + -1, iVar6 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar12);
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      unnamed_function_14769(param1_00);
      if (puVar11[1] != 0) {
        uVar2 = CONCAT44(uVar4,uVar8);
        (**(code **)((ulonglong)puVar11[1] * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
      iVar6 = piVar7[1];
      piVar7[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(CONCAT44(uVar4,piVar7));
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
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



/* F10721   WASM index 10721  Address 0x80b10946 */

void unnamed_function_10721(int *param1,undefined4 param2)

{
  undefined4 in_register_20000014;
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *apiStack_48 [2];
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar3 = (int *)*param1;
  unnamed_function_10949(auStack_28,param2);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x140) * 4))(*piVar3 + 0x138);
  uVar7 = CONCAT44(in_register_20000014,1);
  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1d0) * 4))(*piVar3 + 0x1c8,uVar7);
  uStack_2c = 0xe;
  uStack_30 = 0x135f9a;
  uStack_50 = 0xe00135f9a;
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_50);
  iVar4 = *piVar3;
  if (*pcVar2 == '\x02') {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x130) * 4))(iVar4 + 0x128);
    uStack_34 = 0xe;
    uStack_38 = 0x135f9a;
    iVar4 = *piVar3;
    uStack_58 = 0xe00135f9a;
    pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_58);
    uVar7 = *(undefined8 *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar7 = 0;
    }
    iVar5 = *piVar3;
    iVar6 = piVar3[1];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iStack_3c = 0x1cd770;
    iStack_40 = 0x2ca4;
    apiStack_48[0] = (int *)export::_Znwm(8);
    apiStack_48[0][1] = iVar6;
    *apiStack_48[0] = iVar5;
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x1e0) * 4))(iVar4 + 0x1d8,uVar7,apiStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apiStack_48[0]);
    }
  }
  else {
    unnamed_function_10950(apiStack_48,param2);
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x200) * 4))
              (iVar4 + 0x1f8,CONCAT44(uVar1,apiStack_48));
    if (iStack_40 < 0) {
      unnamed_function_14769(apiStack_48[0]);
    }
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



/* F10722   WASM index 10722  Address 0x80b10be1 */

void unnamed_function_10722(int *param1)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x130) * 4))(*piVar1 + 0x128);
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x1c0) * 4))(*piVar1 + 0x1b8,1);
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x1d0) * 4))(*piVar1 + 0x1c8,1);
  if (*(char *)(piVar1[5] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)piVar1[4] * 4))(piVar1 + 2);
  }
  return;
}



/* F10723   WASM index 10723  Address 0x80b10c44 */

void unnamed_function_10723(undefined4 *param1)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x1c0) * 4))(*(int *)*param1 + 0x1b8,1);
  return;
}



/* F10724   WASM index 10724  Address 0x80b10c61 */

void unnamed_function_10724(undefined4 param1,undefined1 (*param2) [16])

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_94;
  undefined3 uStack_90;
  undefined1 uStack_8d;
  char cStack_89;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
  uStack_2c = 2;
  uStack_30 = 0x13a748;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param1);
  if (uVar4 < 0x7fffffef) {
    puVar6 = puVar3 + 3;
    if (uVar4 < 0xb) {
      *(char *)((int)puVar3 + 0x17) = (char)uVar4;
      puVar5 = puVar6;
    }
    else {
      puVar5 = (undefined4 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      puVar3[5] = (uVar4 & 0x7ffffff0) + 0x80000010;
      puVar3[4] = uVar4;
      puVar3[3] = puVar5;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,param1,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_d8 = CONCAT44(uStack_2c,uStack_30);
    auStack_100._1_7_ = uStack_57;
    auStack_100[0] = uStack_58;
    auStack_100._8_8_ = uStack_50;
    uStack_f0 = CONCAT44(puVar3,puVar6);
    uStack_e8 = 0;
    uStack_e0 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(&uStack_28,&uStack_d8,auStack_100);
    uStack_5c = 5;
    uStack_60 = 0x14147f;
    uStack_88 = SUB168(*param2,0);
    uStack_80 = SUB168(*param2,8);
    uStack_78 = *(undefined4 *)param2[1];
    iStack_74 = *(int *)(param2[1] + 4);
    if (iStack_74 != 0) {
      *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
    }
    uStack_70 = *(undefined4 *)(param2[1] + 8);
    iStack_6c = *(int *)(param2[1] + 0xc);
    uVar1 = *(undefined8 *)(param2[1] + 8);
    if (iStack_6c != 0) {
      *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
    }
    uStack_68 = *(undefined4 *)param2[2];
    iStack_64 = *(int *)(param2[2] + 4);
    if (iStack_64 != 0) {
      *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
    }
    uStack_108 = 0x50014147f;
    uStack_130 = uStack_88;
    auStack_128._8_4_ = uStack_78;
    auStack_128._0_8_ = uStack_80;
    auStack_128._12_4_ = iStack_74;
    auStack_118._8_4_ = uStack_68;
    auStack_118._0_8_ = uVar1;
    auStack_118._12_4_ = iStack_64;
    unnamed_function_7016(&uStack_28,&uStack_108,&uStack_130);
    cStack_89 = '\a';
    uStack_158 = CONCAT71(uStack_27,uStack_28);
    uStack_b8 = uStack_20;
    uStack_b0 = uStack_18;
    piStack_ac = piStack_14;
    uStack_8d = 0;
    uStack_94 = uRam00139f90;
    uStack_90 = uRam00139f94;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_a8 = (undefined4)uStack_10;
    iStack_a4 = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_a0 = piStack_8;
    piStack_9c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_c4 = 0x1743cc;
    uStack_c8 = 0x2c43;
    auStack_150._8_4_ = uStack_18;
    auStack_150._0_8_ = uStack_20;
    auStack_150._12_4_ = piStack_14;
    auStack_140._8_4_ = piStack_8;
    auStack_140._0_8_ = uStack_10;
    auStack_140._12_4_ = piStack_4;
    uStack_c0 = uStack_158;
    unnamed_function_10941(&uStack_94,&uStack_158,auStack_d0);
    if (*(uint *)(iStack_c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(auStack_d0[0]);
    }
    if (cStack_89 < '\0') {
      unnamed_function_14769(uStack_94);
    }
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
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10725   WASM index 10725  Address 0x80b11139 */

void unnamed_function_10725(undefined4 *param1,int param2,char *param3)

{
  undefined4 param1_00;
  undefined8 *puVar1;
  int iVar2;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (param2 == 0) {
    param1_00 = *param1;
    uStack_39 = 0;
    auStack_44[0] = 0;
    puVar1 = *(undefined8 **)(param3 + 0x10);
    if (*param3 != '\x03') {
      puVar1 = (undefined8 *)auStack_44;
    }
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    }
    else {
      iStack_30 = *(int *)(puVar1 + 1);
      uStack_38 = *puVar1;
    }
    unnamed_function_10949(auStack_28,&uStack_38);
    unnamed_function_10726(param1_00,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
  }
  else {
    unnamed_function_10814();
  }
  return;
}



/* F10726   WASM index 10726  Address 0x80b112e6 */

void unnamed_function_10726(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 param1_00;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  double param1_01;
  int iVar7;
  ulonglong *puVar8;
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
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10814();
  iVar5 = *param1;
  *(undefined1 *)(iVar5 + 0xd1) = 0;
  uVar2 = CONCAT44(in_register_20000004,iVar5 + 0x1b8);
  (**(code **)((ulonglong)*(uint *)(iVar5 + 0x1c0) * 4))(uVar2,1);
  uStack_4 = 0xc;
  uStack_8 = 0x147995;
  uStack_50 = 0xc00147995;
  uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
  param1_00 = unnamed_function_7014(param2,&uStack_50);
  iVar5 = unnamed_function_7010(param1_00);
  iVar6 = *param1;
  if (iVar5 != 0) {
    uStack_c = 0xc;
    uStack_10 = 0x147995;
    uStack_70 = 0xc00147995;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_70);
    param1_01 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      param1_01 = 0.0;
    }
    uVar3 = unnamed_function_5280(param1_01);
    iStack_14 = 0x1743cc;
    uStack_18 = 0x8a4;
    (**(code **)((ulonglong)*(uint *)(iVar6 + 0x210) * 4))(iVar6 + 0x208,uVar3,auStack_20);
    if (*(uint *)(iStack_14 + 4) == 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    return;
  }
  uStack_34 = 7;
  uStack_38 = 0x144e53;
  uStack_58 = 0x700144e53;
  pcVar4 = (char *)unnamed_function_7014(param2,&uStack_58);
  if (*pcVar4 == '\x03') {
    uStack_3c = 7;
    uStack_40 = 0x144e53;
    uStack_60 = 0x700144e53;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_60);
    iVar5 = 0x1c0b90;
    if (*pcVar4 == '\x03') {
      iVar5 = *(int *)(pcVar4 + 0x10);
    }
    iVar7 = *(int *)(iVar5 + 4);
    if (-1 < *(char *)(iVar5 + 0xb)) {
      iVar7 = (int)*(char *)(iVar5 + 0xb);
    }
    if (iVar7 != 0) {
      uStack_44 = 7;
      uStack_48 = 0x144e53;
      uStack_68 = 0x700144e53;
      pcVar4 = (char *)unnamed_function_7014(param2,&uStack_68);
      puVar8 = (ulonglong *)0x1c0b90;
      if (*pcVar4 == '\x03') {
        puVar8 = *(ulonglong **)(pcVar4 + 0x10);
      }
      if (*(char *)((int)puVar8 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,(int)*puVar8,*(undefined4 *)((int)puVar8 + 4));
      }
      else {
        uStack_28 = (int)puVar8[1];
        uStack_30 = *puVar8;
      }
      goto code_r0x80b114ee;
    }
  }
  uStack_28 = CONCAT13(5,(undefined3)uStack_28);
  uVar1 = uStack_30 >> 0x28;
  uStack_30._0_5_ = CONCAT14(uRam0013721a,uRam00137216);
  uStack_30 = CONCAT35((int3)uVar1,(undefined5)uStack_30) & 0xffff00ffffffffff;
code_r0x80b114ee:
  (**(code **)((ulonglong)*(uint *)(iVar6 + 0x200) * 4))(CONCAT44(uVar3,iVar6 + 0x1f8),&uStack_30);
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  return;
}



/* F10727   WASM index 10727  Address 0x80b11520 */

undefined1 (*) [16] unnamed_function_10727(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x30);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar2 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[2] + 8) = *(undefined4 *)(param1[2] + 8);
  iVar2 = *(int *)(param1[2] + 0xc);
  *(int *)(pauVar1[2] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F10728   WASM index 10728  Address 0x80b115d9 */

void unnamed_function_10728(int param1)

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
    unnamed_function_14769(param1);
  }
  return;
}



/* F10729   WASM index 10729  Address 0x80b1173c */

void unnamed_function_10729(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3084;
  if ((piRam001f3084 != (int *)0x0) &&
     (iVar2 = piRam001f3084[1], piRam001f3084[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F10730_ui_cs_enter   WASM index 10730  Address 0x80b1179a */

void unnamed_function_10730(undefined1 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *apuStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined8 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_1c;
  int iStack_18;
  undefined1 auStack_10 [16];
  
  unnamed_function_10732();
  piVar1 = (int *)export::_Znwm(0x2e8);
  *piVar1 = 0x1cd7b8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar5 = piVar1 + 4;
  memory_fill(0,0x2d0,0,piVar5);
  piVar1[0x57] = 0x1743cc;
  piVar1[0x56] = 0x2cb9;
  piVar1[0x53] = 0x1743cc;
  piVar1[0x52] = 0x14ec;
  piVar1[0x4f] = 0x1743cc;
  piVar1[0x4e] = 0x2cba;
  piVar1[0x4b] = 0x1743cc;
  piVar1[0x4a] = 0x2cbb;
  piVar1[0x47] = 0x1743cc;
  piVar1[0x46] = 0x1983;
  piVar1[0x43] = 0x1743cc;
  piVar1[0x42] = 0x1983;
  piVar1[0x3f] = 0x1743cc;
  piVar1[0x3e] = 0x1983;
  piVar1[0x3b] = 0x1743cc;
  piVar1[0x3a] = 0x12a;
  piVar1[0x37] = 0x1743cc;
  piVar1[0x36] = 0x8a4;
  piVar1[0x33] = 0x1743cc;
  piVar1[0x32] = 0x15db;
  piVar1[0x2f] = 0x1743cc;
  piVar1[0x2e] = 0x2cbc;
  piVar1[0x2b] = 0x1743cc;
  piVar1[0x2a] = 0x1d5;
  piVar1[0x27] = 0x1743cc;
  piVar1[0x26] = 0x1ee7;
  piVar1[0x23] = 0x1743cc;
  piVar1[0x22] = 0x8a4;
  piVar1[0x1f] = 0x1743cc;
  piVar1[0x1e] = 0x8a4;
  piVar1[0x1b] = 0x1743cc;
  piVar1[0x1a] = 0x8a4;
  piVar1[0x17] = 0x1743cc;
  piVar1[0x16] = 0x8a4;
  piVar1[0x13] = 0x1743cc;
  piVar1[0x12] = 0x8a4;
  piVar1[0xf] = 0x1743cc;
  piVar1[0xe] = 0x8a4;
  piVar1[0xb] = 0x1743cc;
  piVar1[10] = 0x8a4;
  *(undefined8 *)((int)piVar1 + 0x17d) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x5c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x58) = ZEXT816(0);
  memory_fill(0,0x91,0,piVar1 + 0x62);
  *(undefined1 *)(piVar1 + 0x90) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x8c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x88) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x92) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0x96) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0x9a) = 0;
  *(undefined1 (*) [16])(piVar1 + 0x9c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xa0) = ZEXT816(0);
  *(undefined1 *)(piVar1 + 0xa4) = 0;
  piVar1[0xa6] = 0;
  piVar1[0xa7] = 0;
  *(undefined1 (*) [16])(piVar1 + 0xa8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar1 + 0xac) = ZEXT816(0);
  piVar1[0xb0] = 0;
  piVar1[0xb8] = 0;
  piVar1[0xb9] = -0x40100000;
  piVar1[0xb4] = 0;
  piVar1[0xb5] = -0x40100000;
  piVar1[0xb2] = 0;
  piVar1[0xb3] = -0x40100000;
  piVar1[1] = piVar1[1] + 1;
  piVar6 = piRam001f3084;
  piRam001f3080 = piVar5;
  piVar8 = piVar1;
  if ((piRam001f3084 != (int *)0x0) &&
     (iVar11 = piRam001f3084[1], piVar8 = piRam001f3084 + 1, piRam001f3084 = piVar1,
     *piVar8 = iVar11 + -1, piVar8 = piRam001f3084, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, piVar8 = piRam001f3084, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      piVar8 = piRam001f3084;
    }
  }
  piRam001f3084 = piVar8;
  unnamed_function_10939();
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar2[1][4] = 0;
  *pauVar2 = auRam0016a83b;
  *(undefined4 *)pauVar2[1] = uRam0016a84b;
  auStack_10._0_12_ = ZEXT812(0x8000002000000014) << 0x20;
  auStack_10._0_4_ = pauVar2;
  unnamed_function_10806(auStack_10);
  if (auStack_10[0xb] < '\0') {
    unnamed_function_14769(auStack_10._0_4_);
  }
  if (cRam001efc08 == '\0') {
    iStack_54 = 0x378;
    uStack_58 = 0x14e7a6;
    iStack_60 = 0x14e7a6;
    uStack_5c = 0x378;
    unnamed_function_7018(0x1efbe0,&iStack_60,0);
    unnamed_function_14685(0x24f6);
    cRam001efc08 = '\x01';
  }
  unnamed_function_10947(&iStack_34,0x1efbe0);
  if (iRam001efbb4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,uRam001efbac,uRam001efbb0);
  }
  else {
    iStack_60 = iRam001efbb4;
    uStack_68 = CONCAT44(uRam001efbb0,uRam001efbac);
  }
  if (iRam001efbc0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_5c,uRam001efbb8,uRam001efbbc);
  }
  else {
    iStack_54 = iRam001efbc0;
    uStack_5c = uRam001efbb8;
    uStack_58 = uRam001efbbc;
  }
  puVar3 = (undefined8 *)export::_Znwm(0x18);
  uStack_38 = 2;
  puStack_40 = puVar3;
  if (iStack_60 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3,(undefined4)uStack_68,uStack_68._4_4_);
  }
  else {
    *(int *)(puVar3 + 1) = iStack_60;
    *puVar3 = uStack_68;
  }
  if (iStack_54 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar3 + 0xc),uStack_5c,uStack_58);
    iStack_3c = 2;
    if (iStack_54 < 0) {
      unnamed_function_14769(uStack_5c);
    }
  }
  else {
    iStack_3c = 2;
    *(int *)((int)puVar3 + 0x14) = iStack_54;
    *(undefined8 *)((int)puVar3 + 0xc) = CONCAT44(uStack_58,uStack_5c);
  }
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  unnamed_function_10948(&iStack_28,&iStack_34,&puStack_40);
  uVar4 = unnamed_function_10507();
  unnamed_function_10948(&iStack_1c,&iStack_28,uVar4);
  piVar1[1] = piVar1[1] + 1;
  auStack_10 = *param3;
  uVar4 = *(undefined4 *)param3[1];
  piVar6 = *(int **)(param3[1] + 4);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uVar7 = *(undefined4 *)(param3[1] + 8);
  piVar8 = *(int **)(param3[1] + 0xc);
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  uVar9 = *(undefined4 *)param3[2];
  piVar10 = *(int **)(param3[2] + 4);
  if (piVar10 != (int *)0x0) {
    piVar10[1] = piVar10[1] + 1;
  }
  iStack_44 = 0x1cda18;
  uStack_48 = 0x2cbd;
  apuStack_50[0] = (undefined4 *)export::_Znwm(0x30);
  apuStack_50[0][1] = piVar1;
  *apuStack_50[0] = piVar5;
  apuStack_50[0][7] = piVar6;
  apuStack_50[0][6] = uVar4;
  *(undefined1 (*) [16])(apuStack_50[0] + 2) = auStack_10;
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  apuStack_50[0][9] = piVar8;
  apuStack_50[0][8] = uVar7;
  if (piVar8 != (int *)0x0) {
    piVar8[1] = piVar8[1] + 1;
  }
  apuStack_50[0][0xb] = piVar10;
  apuStack_50[0][10] = uVar9;
  if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar11 = piVar10[2];
    if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar11 = piVar8[2];
    if ((iVar11 == 0) || (piVar8[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar11 = piVar6[2];
    if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  unnamed_function_10958(&iStack_1c,1,apuStack_50);
  if (*(uint *)(iStack_44 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apuStack_50[0]);
  }
  iVar11 = iStack_1c;
  if (iStack_1c != 0) {
    if (iStack_18 != 0) {
      iVar12 = iStack_18 * 0xc;
      do {
        iVar13 = iVar12 + iVar11;
        if (*(char *)(iVar13 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar13 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iStack_18 = (iVar11 - iStack_1c) / 0xc;
    unnamed_function_14769(iStack_1c);
  }
  iVar11 = iStack_28;
  if (iStack_28 != 0) {
    if (iStack_24 != 0) {
      iVar12 = iStack_24 * 0xc;
      do {
        iVar13 = iVar12 + iVar11;
        if (*(char *)(iVar13 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar13 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iStack_24 = (iVar11 - iStack_28) / 0xc;
    unnamed_function_14769(iStack_28);
  }
  puVar3 = puStack_40;
  if (puStack_40 != (undefined8 *)0x0) {
    if (iStack_3c != 0) {
      iVar11 = iStack_3c * 0xc;
      do {
        if (*(char *)((int)puVar3 + iVar11 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar3 + iVar11 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
    }
    iStack_3c = ((int)puVar3 - (int)puStack_40) / 0xc;
    unnamed_function_14769(puStack_40);
  }
  iVar11 = iStack_34;
  if (iStack_34 != 0) {
    if (iStack_30 != 0) {
      iVar12 = iStack_30 * 0xc;
      do {
        iVar13 = iVar12 + iVar11;
        if (*(char *)(iVar13 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar13 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    iStack_30 = (iVar11 - iStack_34) / 0xc;
    unnamed_function_14769(iStack_34);
  }
  iVar11 = piVar1[1];
  piVar1[1] = iVar11 + -1;
  if (iVar11 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar11 = piVar1[2];
    if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10731_ui_cs_leave   WASM index 10731  Address 0x80b121dc */

void unnamed_function_10731(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10732();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10732   WASM index 10732  Address 0x80b1221b */

void unnamed_function_10732(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined8 uStack_68;
  undefined2 uStack_60;
  short sStack_5e;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar3 = piRam001f3084;
  puVar2 = puRam001f3080;
  if (piRam001f3084 != (int *)0x0) {
    piRam001f3084[1] = piRam001f3084[1] + 1;
  }
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
    if (*(int *)(puVar2 + 0x2c8) != 0) {
      unnamed_function_7091(*(int *)(puVar2 + 0x2c8));
      iVar6 = *(int *)(puVar2 + 0x2c8);
      *(undefined4 *)(puVar2 + 0x2c8) = 0;
      if (iVar6 != 0) {
        uVar5 = unnamed_function_7090(iVar6);
        unnamed_function_14769(uVar5);
      }
    }
    uVar1 = (uint)uStack_90 >> 0x10;
    uStack_90 = CONCAT22((ushort)uVar1 & 0xff00,0x7363);
    auStack_88[3] = 2;
    iStack_4 = 0x1743cc;
    uStack_8 = 0x12a;
    unnamed_function_10956(&uStack_90,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (auStack_88[3] < '\0') {
      unnamed_function_14769(uStack_90);
    }
    iStack_14 = 0x1743cc;
    uStack_18 = 0x1d5;
    auStack_88[3] = 5;
    uStack_8b = 0;
    uStack_90 = uRam001361e8;
    uStack_8c = uRam001361ec;
    unnamed_function_10970(&uStack_90,auStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
    }
    if (auStack_88[3] < '\0') {
      unnamed_function_14769(uStack_90);
    }
    iStack_24 = 0x1743cc;
    uStack_28 = 0x8a4;
    unnamed_function_10943(auStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
    }
    if (*(int *)(puVar2 + 4) != 0) {
      unnamed_function_10518(*(int *)(puVar2 + 4));
    }
    if (puVar2[1] == '\x01') {
      sStack_5e = 0xa00;
      uStack_68 = uRam00145403;
      uStack_60 = uRam0014540b;
      uStack_78 = 0;
      auStack_88 = ZEXT216(0);
      uStack_90 = CONCAT31(uStack_90._1_3_,5);
      piStack_6c = (int *)export::_Znwm(0x18);
      piStack_6c[5] = 0;
      *piStack_6c = 0x174360;
      *(undefined1 (*) [16])(piStack_6c + 1) = ZEXT216(0);
      piStack_70 = piStack_6c + 3;
      unnamed_function_10969(auStack_58,&uStack_68,&uStack_90);
      if ((piStack_34 != (int *)0x0) &&
         (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar6 = piStack_34[2];
        if ((iVar6 == 0) || (piStack_34[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar6 = piStack_3c[2];
        if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar6 = piStack_44[2];
        if ((iVar6 == 0) || (piStack_44[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      piVar4 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      piVar4 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar6 = piVar4[2];
        if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      uVar5 = auStack_88._12_4_;
      if (((int *)auStack_88._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      if (sStack_5e < 0) {
        unnamed_function_14769((undefined4)uStack_68);
      }
    }
    unnamed_function_10960();
    piVar4 = piRam001f3084;
    puRam001f3080 = (undefined1 *)0x0;
    piRam001f3084 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (iVar6 = piVar4[1], piVar4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar6 = piVar3[1], piVar3[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar6 = piVar3[2];
    if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F10733   WASM index 10733  Address 0x80b1272a */

void unnamed_function_10733(undefined4 param1,double param2,undefined4 param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F10734   WASM index 10734  Address 0x80b12732 */

void unnamed_function_10734(undefined4 *param1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  undefined8 *param1_00;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  int *apiStack_144 [2];
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  undefined8 *puStack_128;
  undefined8 uStack_124;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_110 [20];
  int *piStack_fc;
  int *piStack_f4;
  int *piStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  piVar6 = (int *)*param1;
  unnamed_function_10814();
  if (*(char *)*piVar6 == '\x01') {
    auStack_30._0_4_ = 0xa000000;
    uStack_38 = uRam001339f5;
    auStack_30._0_2_ = uRam001339fd;
    iStack_60 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    unnamed_function_10957(&uStack_38,&uStack_68);
    if (iStack_60 < 0) {
      unnamed_function_14769(uStack_68);
    }
    if (auStack_30[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_38);
    }
  }
  else {
    if (((cRam001de1c0 == '\x01') && (cRam001de1a4 == '\0')) && (iRam001e2574 != 0)) {
      iVar8 = iRam001e2574 * 0xc;
      iVar7 = iRam001e2570;
      do {
        unnamed_function_10737(iVar7);
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + -0xc;
      } while (iVar8 != 0);
    }
    uStack_20 = 0;
    auStack_30 = ZEXT816(0);
    uStack_38 = CONCAT71(uStack_38._1_7_,5);
    piStack_14 = (int *)export::_Znwm(0x18);
    piStack_14[5] = 0;
    *piStack_14 = 0x174360;
    *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
    uStack_3c = 8;
    uStack_40 = 0x1313c3;
    piStack_18 = piStack_14 + 3;
    if (iRam001efbb4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_78,uRam001efbac,uRam001efbb0);
    }
    else {
      iStack_70 = iRam001efbb4;
      uStack_78 = CONCAT44(uRam001efbb0,uRam001efbac);
    }
    iStack_60 = 0;
    uStack_5c = 0;
    uStack_68 = CONCAT31(uStack_68._1_3_,3);
    puStack_54 = (undefined4 *)export::_Znwm(0x18);
    *puStack_54 = 0x174328;
    *(undefined8 *)(puStack_54 + 1) = 0;
    puStack_54[5] = iStack_70;
    *(undefined8 *)(puStack_54 + 3) = uStack_78;
    auStack_160 = ZEXT816(0);
    puStack_58 = puStack_54 + 3;
    uStack_78 = 0;
    iStack_70 = 0;
    auStack_178._4_4_ = uStack_64;
    auStack_178._0_4_ = uStack_68;
    auStack_178._8_4_ = iStack_60;
    auStack_178._12_4_ = uStack_5c;
    uStack_150 = CONCAT44(uStack_3c,uStack_40);
    uStack_168 = CONCAT44(puStack_54,puStack_58);
    auStack_50 = auStack_160;
    unnamed_function_7016(&uStack_38,&uStack_150,auStack_178);
    if (iStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    uStack_7c = 9;
    uStack_80 = 0x131364;
    if (iRam001efbc0 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b8,uRam001efbb8,uRam001efbbc);
    }
    else {
      iStack_b0 = iRam001efbc0;
      uStack_b8 = CONCAT44(uRam001efbbc,uRam001efbb8);
    }
    uStack_a0 = 0;
    uStack_a8 = 3;
    puStack_94 = (undefined4 *)export::_Znwm(0x18);
    *puStack_94 = 0x174328;
    *(undefined8 *)(puStack_94 + 1) = 0;
    puStack_94[5] = iStack_b0;
    *(undefined8 *)(puStack_94 + 3) = uStack_b8;
    auStack_190 = ZEXT816(0);
    puStack_98 = puStack_94 + 3;
    uStack_b8 = 0;
    iStack_b0 = 0;
    auStack_1a8._1_7_ = uStack_a7;
    auStack_1a8[0] = uStack_a8;
    auStack_1a8._8_8_ = uStack_a0;
    uStack_180 = CONCAT44(uStack_7c,uStack_80);
    uStack_198 = CONCAT44(puStack_94,puStack_98);
    auStack_90 = auStack_190;
    unnamed_function_7016(&uStack_38,&uStack_180,auStack_1a8);
    if (iStack_b0 < 0) {
      unnamed_function_14769((undefined4)uStack_b8);
    }
    uStack_bc = 0xb;
    uStack_c0 = 0x143d6e;
    pauVar4 = (undefined1 (*) [16])unnamed_function_10944();
    uStack_e8 = SUB168(*pauVar4,0);
    uStack_e0 = SUB168(*pauVar4,8);
    uStack_d8 = *(undefined4 *)pauVar4[1];
    iStack_d4 = *(int *)(pauVar4[1] + 4);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)(pauVar4[1] + 8);
    iStack_cc = *(int *)(pauVar4[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar4[1] + 8);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_c8 = *(undefined4 *)pauVar4[2];
    iStack_c4 = *(int *)(pauVar4[2] + 4);
    if (iStack_c4 != 0) {
      *(int *)(iStack_c4 + 4) = *(int *)(iStack_c4 + 4) + 1;
    }
    uStack_1b0 = CONCAT44(uStack_bc,uStack_c0);
    uStack_1d8 = uStack_e8;
    auStack_1d0._8_4_ = uStack_d8;
    auStack_1d0._0_8_ = uStack_e0;
    auStack_1d0._12_4_ = iStack_d4;
    auStack_1c0._8_4_ = uStack_c8;
    auStack_1c0._0_8_ = uVar1;
    auStack_1c0._12_4_ = iStack_c4;
    unnamed_function_7016(&uStack_38,&uStack_1b0,&uStack_1d8);
    auStack_10._10_2_ = 0xa00;
    auStack_10._8_2_ = uRam0012fa97;
    auStack_10._0_8_ = uRam0012fa8f;
    unnamed_function_10969(auStack_110,auStack_10,&uStack_38);
    if ((piStack_ec != (int *)0x0) &&
       (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar7 = piStack_ec[2];
      if ((iVar7 == 0) || (piStack_ec[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
      }
    }
    if ((piStack_f4 != (int *)0x0) &&
       (iVar7 = piStack_f4[1], piStack_f4[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
      iVar7 = piStack_f4[2];
      if ((iVar7 == 0) || (piStack_f4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar7 = piStack_fc[1], piStack_fc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar7 = piStack_fc[2];
      if ((iVar7 == 0) || (piStack_fc[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    *(undefined1 *)(*piVar6 + 1) = 1;
    pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar4[1][4] = 0;
    *pauVar4 = auRam0016a83b;
    *(undefined4 *)pauVar4[1] = uRam0016a84b;
    auStack_10._0_12_ = ZEXT812(0x8000002000000014) << 0x20;
    auStack_10._0_4_ = pauVar4;
    unnamed_function_10806(auStack_10);
    if (auStack_10[0xb] < '\0') {
      unnamed_function_14769(auStack_10._0_4_);
    }
    if (iRam001f3048 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_10,uRam001f3040,uRam001f3044);
    }
    else {
      auStack_10._8_4_ = iRam001f3048;
      auVar3 = auStack_10;
      auStack_10._4_4_ = uRam001f3044;
      auStack_10._0_4_ = uRam001f3040;
      auStack_10._8_8_ = auVar3._8_8_;
    }
    param1_00 = (undefined8 *)export::_Znwm(0xc);
    if (auStack_10[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,auStack_10._0_4_,auStack_10._4_4_);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
    }
    else {
      *(undefined4 *)(param1_00 + 1) = auStack_10._8_4_;
      *param1_00 = auStack_10._0_8_;
    }
    puVar5 = (undefined8 *)export::_Znwm(0xc);
    uStack_124 = 0x100000000;
    puStack_128 = puVar5;
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar5,*(undefined4 *)param1_00,*(undefined4 *)((int)param1_00 + 4));
    }
    else {
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param1_00 + 1);
      *puVar5 = *param1_00;
    }
    uStack_124 = CONCAT44(uStack_124._4_4_,((int)puVar5 + (0xc - (int)puStack_128)) / 0xc);
    unnamed_function_10709(&iStack_134,0x1f304c);
    unnamed_function_10948(&iStack_11c,&puStack_128,&iStack_134);
    iVar7 = *piVar6;
    iVar8 = piVar6[1];
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    auStack_10 = *(undefined1 (*) [16])(piVar6 + 2);
    iVar9 = piVar6[6];
    piVar10 = (int *)piVar6[7];
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    iVar11 = piVar6[8];
    piVar12 = (int *)piVar6[9];
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    iVar13 = piVar6[10];
    piVar6 = (int *)piVar6[0xb];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_138 = 0x1cda08;
    uStack_13c = 0x2cbe;
    apiStack_144[0] = (int *)export::_Znwm(0x30);
    apiStack_144[0][1] = iVar8;
    *apiStack_144[0] = iVar7;
    apiStack_144[0][7] = (int)piVar10;
    apiStack_144[0][6] = iVar9;
    *(undefined1 (*) [16])(apiStack_144[0] + 2) = auStack_10;
    if (piVar10 != (int *)0x0) {
      piVar10[1] = piVar10[1] + 1;
    }
    apiStack_144[0][9] = (int)piVar12;
    apiStack_144[0][8] = iVar11;
    if (piVar12 != (int *)0x0) {
      piVar12[1] = piVar12[1] + 1;
    }
    apiStack_144[0][0xb] = (int)piVar6;
    apiStack_144[0][10] = iVar13;
    if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
      iVar7 = piVar12[2];
      if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
      }
    }
    if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    unnamed_function_10958(&iStack_11c,0,apiStack_144);
    if (*(uint *)(iStack_138 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_138 + 4) * 4))(apiStack_144[0]);
    }
    iVar7 = iStack_11c;
    if (iStack_11c != 0) {
      if (iStack_118 != 0) {
        iVar8 = iStack_118 * 0xc;
        do {
          iVar9 = iVar8 + iVar7;
          if (*(char *)(iVar9 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
          }
          iVar8 = iVar8 + -0xc;
        } while (iVar8 != 0);
      }
      iStack_118 = (iVar7 - iStack_11c) / 0xc;
      unnamed_function_14769(iStack_11c);
    }
    iVar7 = iStack_134;
    if (iStack_134 != 0) {
      if (iStack_130 != 0) {
        iVar8 = iStack_130 * 0xc;
        do {
          iVar9 = iVar8 + iVar7;
          if (*(char *)(iVar9 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
          }
          iVar8 = iVar8 + -0xc;
        } while (iVar8 != 0);
      }
      iStack_130 = (iVar7 - iStack_134) / 0xc;
      unnamed_function_14769(iStack_134);
    }
    puVar5 = puStack_128;
    if (puStack_128 != (undefined8 *)0x0) {
      if ((int)uStack_124 != 0) {
        iVar7 = (int)uStack_124 * 0xc;
        do {
          if (*(char *)((int)puVar5 + iVar7 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar7 + -0xc));
          }
          iVar7 = iVar7 + -0xc;
        } while (iVar7 != 0);
      }
      uStack_124 = CONCAT44(uStack_124._4_4_,((int)puVar5 - (int)puStack_128) / 0xc);
      unnamed_function_14769(puStack_128);
    }
    if (*(char *)((int)param1_00 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1_00);
    }
    unnamed_function_14769(param1_00);
    piVar6 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar7 = piVar6[2];
      if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    uVar2 = auStack_30._12_4_;
    if (((int *)auStack_30._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F10735   WASM index 10735  Address 0x80b13385 */

void unnamed_function_10735(int param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar2 = *(int *)(param1 + 0x2d8);
  *(undefined4 *)(param1 + 0x2d8) = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_7090(iVar2);
    unnamed_function_14769(uVar1);
  }
  if (*(char *)(param1 + 0x2c3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2b8));
  }
  do {
    iVar2 = param1 + iVar4;
    piVar3 = *(int **)(iVar2 + 0x2b4);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(iVar2 + 0x2ac);
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(iVar2 + 0x2a4);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x28;
  } while (iVar4 != -0xa0);
  if (*(char *)(param1 + 0x217) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20c));
  }
  if (*(char *)(param1 + 0x20b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x200));
  }
  if (*(char *)(param1 + 0x1ff) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 500));
  }
  if (*(char *)(param1 + 499) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1e8));
  }
  if (*(char *)(param1 + 0x1e7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1dc));
  }
  if (*(char *)(param1 + 0x1db) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1d0));
  }
  if (*(char *)(param1 + 0x1cf) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c4));
  }
  if (*(char *)(param1 + 0x1c3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1b8));
  }
  if (*(char *)(param1 + 0x1b7) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1ac));
  }
  if (*(char *)(param1 + 0x1ab) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1a0));
  }
  if (*(char *)(param1 + 0x19f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x194));
  }
  if (*(char *)(param1 + 0x193) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x188));
  }
  if (*(char *)(param1 + 0x183) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x178));
  }
  if (*(char *)(param1 + 0x177) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x16c));
  }
  if (*(char *)(param1 + 0x16b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x160));
  }
  unnamed_function_10736(param1 + 0x20);
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  iVar4 = *(int *)(param1 + 0x14);
  *(undefined4 *)(param1 + 0x14) = 0;
  if (iVar4 != 0) {
    uVar1 = unnamed_function_10517(iVar4);
    unnamed_function_14769(uVar1);
  }
  return;
}



/* F10736   WASM index 10736  Address 0x80b13700 */

void unnamed_function_10736(undefined4 *param1)

{
  if (*(uint *)(param1[0x4f] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x4f] + 4) * 4))(param1[0x4c]);
  }
  if (*(uint *)(param1[0x4b] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x4b] + 4) * 4))(param1[0x48]);
  }
  if (*(uint *)(param1[0x47] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x47] + 4) * 4))(param1[0x44]);
  }
  if (*(uint *)(param1[0x43] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x43] + 4) * 4))(param1[0x40]);
  }
  if (*(uint *)(param1[0x3f] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x3f] + 4) * 4))(param1[0x3c]);
  }
  if (*(uint *)(param1[0x3b] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x3b] + 4) * 4))(param1[0x38]);
  }
  if (*(uint *)(param1[0x37] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x37] + 4) * 4))(param1[0x34]);
  }
  if (*(uint *)(param1[0x33] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x33] + 4) * 4))(param1[0x30]);
  }
  if (*(uint *)(param1[0x2f] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x2f] + 4) * 4))(param1[0x2c]);
  }
  if (*(uint *)(param1[0x2b] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x2b] + 4) * 4))(param1[0x28]);
  }
  if (*(uint *)(param1[0x27] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x27] + 4) * 4))(param1[0x24]);
  }
  if (*(uint *)(param1[0x23] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x23] + 4) * 4))(param1[0x20]);
  }
  if (*(uint *)(param1[0x1f] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x1f] + 4) * 4))(param1[0x1c]);
  }
  if (*(uint *)(param1[0x1b] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x1b] + 4) * 4))(param1[0x18]);
  }
  if (*(uint *)(param1[0x17] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x17] + 4) * 4))(param1[0x14]);
  }
  if (*(uint *)(param1[0x13] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x13] + 4) * 4))(param1[0x10]);
  }
  if (*(uint *)(param1[0xf] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xf] + 4) * 4))(param1[0xc]);
  }
  if (*(uint *)(param1[0xb] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0xb] + 4) * 4))(param1[8]);
  }
  if (*(uint *)(param1[7] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[7] + 4) * 4))(param1[4]);
  }
  if (*(uint *)(param1[3] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[3] + 4) * 4))(*param1);
  }
  return;
}



/* F10737   WASM index 10737  Address 0x80b138ea */

void unnamed_function_10737(undefined4 param1)

{
  int iVar1;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  iStack_c = 0x1743cc;
  uStack_10 = 0xd;
  unnamed_function_185(&pcStack_8,param1,auStack_18,1);
  iStack_1c = 0x1cd7cc;
  uStack_20 = 0x2cbf;
  if (*pcStack_8 == '\0') {
    if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
      iVar1 = unnamed_function_180(pcStack_8 + 0x24,auStack_28);
    }
    else {
      iVar1 = *(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10;
      *(undefined4 *)(iVar1 + 0xc) = 0x1cd7cc;
      *(undefined4 *)(iVar1 + 8) = 0x2cbf;
      iVar1 = iVar1 + 0x10;
    }
    *(int *)(pcStack_8 + 0x28) = iVar1 - *(int *)(pcStack_8 + 0x24) >> 4;
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  return;
}



/* F10738   WASM index 10738  Address 0x80b13a22 */

void unnamed_function_10738(undefined4 *param1)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte *****param1_00;
  undefined1 auVar8 [4];
  undefined1 auVar9 [16];
  undefined1 param1_01 [4];
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined1 (*pauVar27) [16];
  int *piVar28;
  int *piVar29;
  ulonglong *puVar30;
  int *piVar31;
  int iVar32;
  undefined8 *puVar33;
  int *piVar34;
  int *piVar35;
  int iVar36;
  uint **ppuVar37;
  byte ******ppppppbVar38;
  byte *pbVar39;
  uint uVar40;
  uint uVar41;
  undefined1 *puVar42;
  char *pcVar43;
  byte bVar44;
  byte ******ppppppbVar45;
  int iVar46;
  int iVar47;
  int *piVar48;
  int *piVar49;
  int *piVar50;
  int *piVar51;
  int iVar52;
  undefined8 uStack_4a0;
  int iStack_498;
  uint *puStack_494;
  undefined8 uStack_490;
  int iStack_488;
  uint *puStack_484;
  undefined8 uStack_480;
  int iStack_478;
  uint *puStack_474;
  undefined8 uStack_470;
  int iStack_468;
  uint *puStack_464;
  undefined8 uStack_460;
  int iStack_458;
  uint *puStack_454;
  undefined8 uStack_450;
  int iStack_448;
  uint *puStack_444;
  undefined8 uStack_440;
  int iStack_438;
  uint *puStack_434;
  undefined8 uStack_430;
  int iStack_428;
  uint *puStack_424;
  undefined8 uStack_420;
  int iStack_418;
  uint *puStack_414;
  undefined8 uStack_410;
  int iStack_408;
  uint *puStack_404;
  undefined8 uStack_400;
  int iStack_3f8;
  uint *puStack_3f4;
  undefined8 uStack_3f0;
  int iStack_3e8;
  uint *puStack_3e4;
  undefined8 uStack_3e0;
  int iStack_3d8;
  uint *puStack_3d4;
  undefined8 uStack_3d0;
  int iStack_3c8;
  uint *puStack_3c4;
  undefined8 uStack_3c0;
  int iStack_3b8;
  uint *puStack_3b4;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  int iStack_398;
  uint *puStack_394;
  ulonglong uStack_390;
  int iStack_388;
  uint *puStack_384;
  byte *****pppppbStack_380;
  int *piStack_37c;
  undefined4 uStack_378;
  uint *puStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  int *apiStack_2e0 [2];
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 auStack_2d0 [2];
  undefined4 uStack_2c8;
  int iStack_2c4;
  int *apiStack_2c0 [2];
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [2];
  undefined1 auStack_2aa [2];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  int *piStack_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int *piStack_280;
  int iStack_27c;
  undefined1 auStack_278 [8];
  undefined8 uStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 auStack_168 [2];
  undefined4 uStack_160;
  int iStack_15c;
  undefined1 auStack_158 [20];
  int *piStack_144;
  int *piStack_13c;
  int *piStack_134;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  char *pcStack_90;
  int *piStack_8c;
  uint uStack_88;
  int iStack_84;
  char *pcStack_80;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int *piStack_54;
  int iStack_50;
  undefined1 auStack_4c [12];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar31 = (int *)*param1;
  iVar32 = *piVar31;
  puVar33 = (undefined8 *)(iVar32 + 0x150);
  if (puVar33 != (undefined8 *)0x1f304c) {
    iVar10 = (int)uRam001f3054._3_1_;
    if (*(char *)(iVar32 + 0x15b) < '\0') {
      iVar32 = iRam001f3050;
      uVar12 = uRam001f304c;
      if (-1 < iVar10) {
        uVar12 = 0x1f304c;
        iVar32 = iVar10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar33,uVar12,iVar32);
    }
    else if (iVar10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar33,uRam001f304c,iRam001f3050);
    }
    else {
      *(undefined4 *)(iVar32 + 0x158) = uRam001f3054;
      *puVar33 = CONCAT44(iRam001f3050,uRam001f304c);
    }
  }
  uStack_a8 = 0;
  auStack_b8 = ZEXT816(0);
  auStack_c0[0] = 5;
  piStack_9c = (int *)export::_Znwm(0x18);
  piStack_9c[5] = 0;
  *piStack_9c = 0x174360;
  *(undefined1 (*) [16])(piStack_9c + 1) = ZEXT816(0);
  uStack_c4 = 4;
  uStack_c8 = 0x13ffae;
  piStack_a0 = piStack_9c + 3;
  if (iRam001f3048 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_100,uRam001f3040,uRam001f3044);
  }
  else {
    iStack_f8 = iRam001f3048;
    uStack_100 = CONCAT44(uRam001f3044,uRam001f3040);
  }
  uStack_e8 = 0;
  uStack_f0 = 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  puStack_dc[5] = iStack_f8;
  *(undefined8 *)(puStack_dc + 3) = uStack_100;
  auStack_308 = ZEXT816(0);
  puStack_e0 = puStack_dc + 3;
  uStack_100 = 0;
  iStack_f8 = 0;
  auStack_320._1_7_ = uStack_ef;
  auStack_320[0] = uStack_f0;
  auStack_320._8_8_ = uStack_e8;
  uStack_2f8 = CONCAT44(uStack_c4,uStack_c8);
  uStack_310 = CONCAT44(puStack_dc,puStack_e0);
  auStack_d8 = auStack_308;
  unnamed_function_7016(auStack_c0,&uStack_2f8,auStack_320);
  if (iStack_f8 < 0) {
    unnamed_function_14769((undefined4)uStack_100);
  }
  uStack_104 = 5;
  uStack_108 = 0x135b34;
  unnamed_function_10709(auStack_2b0,0x1f304c);
  unnamed_function_215(&uStack_130,auStack_2b0);
  uStack_328 = CONCAT44(uStack_104,uStack_108);
  uStack_350 = uStack_130;
  auStack_348 = auStack_128;
  auStack_338 = auStack_118;
  unnamed_function_7016(auStack_c0,&uStack_328,&uStack_350);
  auVar8 = auStack_2b0;
  if (auStack_2b0 != (undefined1  [4])0x0) {
    param1_01 = auStack_2b0;
    if (_auStack_2ac != (int *)0x0) {
      iVar32 = (int)_auStack_2ac * 0xc;
      do {
        iVar10 = iVar32 + (int)auVar8;
        if (*(char *)(iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + -0xc));
        }
        iVar32 = iVar32 + -0xc;
      } while (iVar32 != 0);
      param1_01 = auStack_2b0;
    }
    _auStack_2ac = (int *)(((int)auVar8 - (int)param1_01) / 0xc);
    unnamed_function_14769(param1_01);
  }
  auVar6 = _auStack_2b0;
  uStack_2a8._0_1_ = 0;
  _auStack_2b0 = 0x67622e73632e6975;
  auVar9 = _auStack_2b0;
  uStack_2a8._4_4_ = auVar6._12_4_;
  _auStack_2b0 = auVar9._0_11_;
  uStack_2a8._3_1_ = 8;
  unnamed_function_10969(auStack_158,auStack_2b0,auStack_c0);
  if ((piStack_134 != (int *)0x0) &&
     (iVar32 = piStack_134[1], piStack_134[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
    iVar32 = piStack_134[2];
    if ((iVar32 == 0) || (piStack_134[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 0x10) * 4))(piStack_134);
    }
  }
  if ((piStack_13c != (int *)0x0) &&
     (iVar32 = piStack_13c[1], piStack_13c[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar32 = piStack_13c[2];
    if ((iVar32 == 0) || (piStack_13c[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(piStack_13c);
    }
  }
  if ((piStack_144 != (int *)0x0) &&
     (iVar32 = piStack_144[1], piStack_144[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar32 = piStack_144[2];
    if ((iVar32 == 0) || (piStack_144[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
    }
  }
  if (uStack_2a8._3_1_ < '\0') {
    unnamed_function_14769(auStack_2b0);
  }
  unnamed_function_10814();
  if (*(char *)*piVar31 == '\x01') {
    uStack_2a8._2_2_ = 0xa00;
    uStack_2a8._0_2_ = uRam001339fd;
    _auStack_2b0 = uRam001339f5;
    iStack_50 = 0;
    puStack_58 = (undefined4 *)0x0;
    piStack_54 = (int *)0x0;
    unnamed_function_10957(auStack_2b0,&puStack_58);
    if (iStack_50 < 0) {
      unnamed_function_14769(puStack_58);
    }
    if (uStack_2a8._3_1_ < '\0') {
      unnamed_function_14769(auStack_2b0);
    }
    goto code_r0x80b177dd;
  }
  iVar10 = export::_Znwm(0x128);
  memory_fill(0,0x4a,0,iVar10);
  memory_fill(0,0xc4,0,iVar10 + 0x50);
  *(undefined4 *)(iVar10 + 0x11c) = 0;
  *(undefined1 *)(iVar10 + 0x118) = 0;
  *(undefined4 *)(iVar10 + 0x114) = 0xffffffff;
  puVar11 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar11 + 3) = 1;
  *puVar11 = 0x1745a4;
  *(undefined8 *)(puVar11 + 1) = 0;
  *(undefined4 **)(iVar10 + 0x124) = puVar11;
  *(undefined4 **)(iVar10 + 0x120) = puVar11 + 3;
  unnamed_function_10117(iVar10);
  piVar34 = (int *)(iVar10 + 0x10);
  iVar32 = 0x38;
  do {
    unnamed_function_483(&pppppbStack_380,iVar10 + 8);
    piVar35 = (int *)piVar34[1];
    *(ulonglong *)piVar34 = CONCAT44(piStack_37c,pppppbStack_380);
    pppppbStack_380 = (byte *****)0x0;
    piStack_37c = (int *)0x0;
    if ((piVar35 != (int *)0x0) && (iVar13 = piVar35[1], piVar35[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
      iVar13 = piVar35[2];
      if ((iVar13 == 0) || (piVar35[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    piVar35 = piStack_37c;
    if ((piStack_37c != (int *)0x0) &&
       (iVar13 = piStack_37c[1], piStack_37c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
      iVar13 = piVar35[2];
      if ((iVar13 == 0) || (piVar35[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
    *(undefined1 *)(*piVar34 + 0x199) = 1;
    uStack_370 = 0;
    uStack_36c = 0;
    pppppbStack_380 = (byte *****)0x0;
    piStack_37c = (int *)0x0;
    uStack_378 = (uint *)0x0;
    puStack_374 = (uint *)0x0;
    uVar12 = export::_Znwm(0x58);
    iVar13 = unnamed_function_7249(uVar12,&pppppbStack_380,0.5,0.12);
    iVar36 = *(int *)(iVar10 + iVar32);
    *(int *)(iVar10 + iVar32) = iVar13;
    if (iVar36 != 0) {
      piVar35 = *(int **)(iVar36 + 0x4c);
      if ((piVar35 != (int *)0x0) && (iVar13 = piVar35[1], piVar35[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar13 = piVar35[2];
        if ((iVar13 == 0) || (piVar35[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      piVar35 = *(int **)(iVar36 + 0x44);
      if ((piVar35 != (int *)0x0) && (iVar13 = piVar35[1], piVar35[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar13 = piVar35[2];
        if ((iVar13 == 0) || (piVar35[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      unnamed_function_14769(iVar36);
    }
    piVar34 = piVar34 + 2;
    iVar32 = iVar32 + 4;
  } while (iVar32 != 0x48);
  pppppbStack_380 = (byte *****)0x0;
  piStack_37c = (int *)0xc0240000;
  uStack_378 = (uint *)0x0;
  puStack_374 = (uint *)0x0;
  uStack_370 = 0;
  uStack_36c = 0;
  uVar14 = export::_Znwm(0x58);
  uVar12 = 0x40000000;
  uVar14 = unnamed_function_7249(uVar14,&pppppbStack_380,2.0,0.75);
  iVar32 = *(int *)(iVar10 + 0x34);
  *(undefined4 *)(iVar10 + 0x34) = uVar14;
  if (iVar32 != 0) {
    piVar34 = *(int **)(iVar32 + 0x4c);
    if ((piVar34 != (int *)0x0) && (iVar13 = piVar34[1], piVar34[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
      iVar13 = piVar34[2];
      if ((iVar13 == 0) || (piVar34[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    piVar34 = *(int **)(iVar32 + 0x44);
    if ((piVar34 != (int *)0x0) && (iVar13 = piVar34[1], piVar34[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
      iVar13 = piVar34[2];
      if ((iVar13 == 0) || (piVar34[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
    unnamed_function_14769(iVar32);
  }
  iVar32 = *piVar31;
  iVar13 = *(int *)(iVar32 + 0x2c8);
  *(int *)(iVar32 + 0x2c8) = iVar10;
  if (iVar13 != 0) {
    uVar14 = unnamed_function_7090(iVar13);
    unnamed_function_14769(uVar14);
    iVar32 = *piVar31;
  }
  *(undefined1 *)(iVar32 + 2) = 1;
  *(undefined8 *)(iVar32 + 0x2d0) = 0xbff0000000000000;
  iStack_15c = 0x1743cc;
  uStack_160 = 0x1d4;
  uVar14 = unnamed_function_10531(auStack_168);
  iVar32 = *(int *)(*piVar31 + 4);
  *(undefined4 *)(*piVar31 + 4) = uVar14;
  if (iVar32 != 0) {
    uVar14 = unnamed_function_10517(iVar32);
    unnamed_function_14769(uVar14);
  }
  if (*(uint *)(iStack_15c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_15c + 4) * 4))(auStack_168[0]);
  }
  if ((cRam001f3089 == '\0') && (iVar32 = *piVar31, *(int *)(iVar32 + 4) != 0)) {
    bVar2 = false;
    if (cRam001e1950 == '\0') {
      unnamed_function_1632();
      unnamed_function_14685(0x5f6);
      cRam001e1950 = '\x01';
    }
    if (cRam001e1910 == '\x01') {
      uStack_368 = 0x20013bfbe;
      uStack_3a0 = 0x20013bfbe;
      uVar14 = unnamed_function_7014(0x1e18e8,&uStack_3a0);
      uStack_36c = 8;
      uStack_370 = 0x142bc8;
      uStack_3a8 = 0x800142bc8;
      bVar2 = true;
      uVar15 = unnamed_function_7014(uVar14,&uStack_3a8);
      iVar10 = unnamed_function_7010(uVar15);
      if (iVar10 == 0) {
        puStack_384 = (uint *)0x8;
        iStack_388 = 0x137d23;
        uStack_3b0 = 0x800137d23;
        pcVar43 = (char *)unnamed_function_7014(uVar14,&uStack_3b0);
        uStack_390 = uStack_390 & 0xffffffffffffff;
        puStack_394 = (uint *)((uint)puStack_394 & 0xffffff00);
        ppuVar37 = *(uint ***)(pcVar43 + 0x10);
        if (*pcVar43 != '\x03') {
          ppuVar37 = &puStack_394;
        }
        if (*(char *)((int)ppuVar37 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppbStack_380,*ppuVar37,ppuVar37[1]);
        }
        else {
          uStack_378 = ppuVar37[2];
          pppppbStack_380 = (byte *****)*(undefined8 *)ppuVar37;
          piStack_37c = (int *)((ulonglong)*(undefined8 *)ppuVar37 >> 0x20);
        }
        uVar41 = (uint)uStack_378._3_1_;
        piVar34 = piStack_37c;
        if (-1 < (int)uVar41) {
          piVar34 = (int *)uVar41;
        }
        if (piVar34 != (int *)0x0) {
          ppppppbVar38 = (byte ******)pppppbStack_380;
          if (-1 < (int)uVar41) {
            ppppppbVar38 = &pppppbStack_380;
          }
          do {
            bVar1 = *(byte *)ppppppbVar38;
            bVar44 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              bVar44 = bVar1;
            }
            *(byte *)ppppppbVar38 = bVar44;
            ppppppbVar38 = (byte ******)((int)ppppppbVar38 + 1);
            piVar34 = (int *)((int)piVar34 - 1);
          } while (piVar34 != (int *)0x0);
          uVar41 = (uint)uStack_378 >> 0x18;
        }
        param1_00 = pppppbStack_380;
        piVar34 = piStack_37c;
        ppppppbVar38 = (byte ******)pppppbStack_380;
        if (-1 < (char)uVar41) {
          piVar34 = (int *)uVar41;
          ppppppbVar38 = &pppppbStack_380;
        }
        pbVar39 = (byte *)((int)ppppppbVar38 + (int)piVar34);
        uVar40 = (uint)piVar34;
        ppppppbVar45 = ppppppbVar38;
        if (0x12 < (int)piVar34) {
          while (pbVar16 = (byte *)unnamed_function_14742(ppppppbVar45,0x62,uVar40 - 0x12),
                pbVar16 != (byte *)0x0) {
            if ((*(longlong *)pbVar16 == 0x6572206369736162 &&
                *(longlong *)(pbVar16 + 3) == 0x65646e6572206369) &&
                (*(longlong *)(pbVar16 + 8) == 0x697264207265646e &&
                *(longlong *)(pbVar16 + 0xb) == 0x7265766972642072)) {
              if ((pbVar16 != pbVar39) && ((int)pbVar16 - (int)ppppppbVar38 != -1)) {
                bVar2 = true;
                goto code_r0x80b14685;
              }
              break;
            }
            ppppppbVar45 = (byte ******)(pbVar16 + 1);
            uVar40 = (int)pbVar39 - (int)ppppppbVar45;
            if ((int)uVar40 < 0x13) break;
          }
        }
        uVar40 = (uint)piVar34;
        ppppppbVar45 = ppppppbVar38;
        if (10 < (int)piVar34) {
          while (pbVar16 = (byte *)unnamed_function_14742(ppppppbVar45,0x73,uVar40 - 10),
                pbVar16 != (byte *)0x0) {
            if (*(longlong *)pbVar16 == 0x6168737466697773 &&
                *(longlong *)(pbVar16 + 3) == 0x7265646168737466) {
              if ((pbVar16 != pbVar39) && ((int)pbVar16 - (int)ppppppbVar38 != -1)) {
                bVar2 = true;
                goto code_r0x80b14685;
              }
              break;
            }
            ppppppbVar45 = (byte ******)(pbVar16 + 1);
            uVar40 = (int)pbVar39 - (int)ppppppbVar45;
            if ((int)uVar40 < 0xb) break;
          }
        }
        ppppppbVar45 = ppppppbVar38;
        while( true ) {
          bVar2 = false;
          if (((int)piVar34 < 8) ||
             (pbVar16 = (byte *)unnamed_function_14742(ppppppbVar45,0x6c,(int)piVar34 - 7),
             bVar2 = false, pbVar16 == (byte *)0x0)) goto code_r0x80b14679;
          if (*(longlong *)pbVar16 == 0x657069706d766c6c) break;
          ppppppbVar45 = (byte ******)(pbVar16 + 1);
          piVar34 = (int *)((int)pbVar39 - (int)ppppppbVar45);
        }
        bVar2 = pbVar16 != pbVar39;
        pbVar39 = pbVar16;
code_r0x80b14679:
        bVar2 = (bool)(bVar2 & (int)pbVar39 - (int)ppppppbVar38 != -1);
code_r0x80b14685:
        if ((char)uVar41 < '\0') {
          unnamed_function_14769(param1_00);
        }
      }
    }
    if (bVar2) {
      cRam001f3089 = '\x01';
      uStack_64 = 0x32;
      puStack_68 = (undefined4 *)0x1377a2;
      uStack_358 = 0x32001377a2;
      if (uRam001e5088 != 0) {
        uStack_370 = 0x1377a2;
        uStack_36c = 0x32;
        uStack_368 = uStack_358;
        (**(code **)((ulonglong)uRam001e5088 * 4))(1,&uStack_370);
      }
      iRam001e508c = iRam001e508c + 1;
      import::h::log(1,0x1377a2,0x32);
      iRam001e508c = iRam001e508c + -1;
      uVar14 = *(undefined4 *)(iVar32 + 4);
      puStack_58 = (undefined4 *)export::_Znwm(0x100);
      piStack_54 = (int *)0xf1;
      iStack_50 = -0x7fffff00;
      memory_copy(0,0,0xf1,0x168768,puStack_58);
      *(undefined1 *)((int)puStack_58 + 0xf1) = 0;
      uStack_2a8._0_4_ = 0x8a4;
      uStack_2a8._4_4_ = 0x1743cc;
      unnamed_function_10524(uVar14,&puStack_58,auStack_2b0);
      if (*(uint *)(uStack_2a8._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_2a8._4_4_ + 4) * 4))(auStack_2b0);
      }
      if (iStack_50 < 0) {
        unnamed_function_14769(puStack_58);
      }
    }
  }
  iVar32 = *piVar31;
  piVar34 = (int *)piVar31[1];
  if (piVar34 != (int *)0x0) {
    piVar34[1] = piVar34[1] + 1;
    piVar34[2] = piVar34[2] + 1;
  }
  iStack_174 = 0x1743cc;
  uStack_178 = 0x2cb9;
  iStack_184 = 0x1743cc;
  uStack_188 = 0x14ec;
  iStack_194 = 0x1743cc;
  uStack_198 = 0x2cba;
  iStack_1a4 = 0x1743cc;
  uStack_1a8 = 0x2cbb;
  iStack_1b4 = 0x1743cc;
  uStack_1b8 = 0x1983;
  iStack_1c4 = 0x1743cc;
  uStack_1c8 = 0x1983;
  iStack_1d4 = 0x1743cc;
  uStack_1d8 = 0x1983;
  iStack_1e4 = 0x1743cc;
  uStack_1e8 = 0x12a;
  iStack_1f4 = 0x1743cc;
  uStack_1f8 = 0x8a4;
  iStack_204 = 0x1743cc;
  uStack_208 = 0x15db;
  iStack_214 = 0x1743cc;
  uStack_218 = 0x2cbc;
  iStack_224 = 0x1743cc;
  uStack_228 = 0x1d5;
  iStack_234 = 0x1743cc;
  uStack_238 = 0x1ee7;
  iStack_244 = 0x1743cc;
  uStack_248 = 0x8a4;
  iStack_254 = 0x1743cc;
  uStack_258 = 0x8a4;
  auStack_268 = (undefined1  [8])0x1743cc00000000;
  auStack_268._0_4_ = 0x8a4;
  auStack_278 = (undefined1  [8])0x1743cc00000000;
  auStack_278._0_4_ = 0x8a4;
  iStack_284 = 0x1743cc;
  iStack_288 = 0x8a4;
  auStack_2a0._8_4_ = 0x8a4;
  auStack_2a0._12_4_ = 0x1743cc;
  uStack_2a8._0_4_ = 0x8a4;
  uStack_2a8._4_4_ = 0x1743cc;
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar35 = (int *)export::_Znwm(8);
  piVar35[1] = (int)piVar34;
  *piVar35 = iVar32;
  uStack_2a8._0_4_ = 0x2cc0;
  uStack_2a8._4_4_ = 0x1cd7dc;
  auStack_2b0 = (undefined1  [4])piVar35;
  if (uRam001743d0 != 0) {
    (**(code **)((ulonglong)uRam001743d0 * 4))(&uStack_360);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar35 = (int *)export::_Znwm(8);
  auVar6 = auStack_2a0;
  piVar35[1] = (int)piVar34;
  *piVar35 = iVar32;
  uVar15 = auStack_2a0._12_4_;
  auStack_2a0._8_4_ = 0x2cc1;
  auVar9 = auStack_2a0;
  auStack_2a0._0_4_ = auVar6._0_4_;
  uVar14 = auStack_2a0._0_4_;
  auStack_2a0._4_12_ = auVar9._4_12_;
  auStack_2a0._0_4_ = piVar35;
  auStack_2a0._12_4_ = 0x1cd7ec;
  if (*(uint *)(uVar15 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uVar15 + 4) * 4))(uVar14);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_234;
  piVar35 = piStack_240;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_238 = 0x2cc2;
  iStack_234 = 0x1cd80c;
  piStack_240 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_284;
  piVar35 = piStack_290;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  iStack_288 = 0x2cc3;
  iStack_284 = 0x1cd81c;
  piStack_290 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_224;
  piVar35 = piStack_230;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_228 = 0x2cc4;
  iStack_224 = 0x1cd82c;
  piStack_230 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_214;
  piVar35 = piStack_220;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_218 = 0x2cc5;
  iStack_214 = 0x1cd86c;
  piStack_220 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_204;
  piVar35 = piStack_210;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_208 = 0x2cc6;
  iStack_204 = 0x1cd87c;
  piStack_210 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_1f4;
  piVar35 = piStack_200;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_1f8 = 0x2cc7;
  iStack_1f4 = 0x1cd88c;
  piStack_200 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_1e4;
  piVar35 = piStack_1f0;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_1e8 = 0x2cc8;
  iStack_1e4 = 0x1cd89c;
  piStack_1f0 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  piVar35 = piStack_280;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uVar14 = auStack_278._4_4_;
  auStack_278 = (undefined1  [8])0x1cd8ac00002cc9;
  piStack_280 = piVar17;
  if (*(uint *)(uVar14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uVar14 + 4) * 4))(piVar35);
  }
  iVar10 = iStack_1c4;
  uStack_1c8 = 0x2cca;
  iStack_1c4 = 0x1cd8bc;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(uStack_1d0);
  }
  uVar14 = auStack_268._4_4_;
  auStack_268 = (undefined1  [8])0x1cd8cc00002ccb;
  if (*(uint *)(uVar14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uVar14 + 4) * 4))((undefined4)uStack_270);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_1a4;
  piVar35 = piStack_1b0;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_1a8 = 0x2ccc;
  iStack_1a4 = 0x1cd8dc;
  piStack_1b0 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_194;
  piVar35 = piStack_1a0;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_198 = 0x2ccd;
  iStack_194 = 0x1cd8ec;
  piStack_1a0 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_184;
  piVar35 = piStack_190;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_188 = 0x2cce;
  iStack_184 = 0x1cd8fc;
  piStack_190 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  if (piVar34 != (int *)0x0) {
    piVar34[2] = piVar34[2] + 1;
  }
  piVar17 = (int *)export::_Znwm(8);
  iVar10 = iStack_174;
  piVar35 = piStack_180;
  piVar17[1] = (int)piVar34;
  *piVar17 = iVar32;
  uStack_178 = 0x2ccf;
  iStack_174 = 0x1cd90c;
  piStack_180 = piVar17;
  if (*(uint *)(iVar10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piVar35);
  }
  iVar32 = iStack_254;
  uStack_258 = 0x2cd0;
  iStack_254 = 0x1cd91c;
  if (*(uint *)(iVar32 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar32 + 4) * 4))((undefined4)uStack_260);
  }
  iVar32 = iStack_244;
  uStack_248 = 0x2cd1;
  iStack_244 = 0x1cd92c;
  if (*(uint *)(iVar32 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar32 + 4) * 4))(uStack_250);
  }
  iVar32 = iStack_1b4;
  uStack_1b8 = 0x2cd2;
  iStack_1b4 = 0x1cd93c;
  if (*(uint *)(iVar32 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar32 + 4) * 4))(uStack_1c0);
  }
  iVar32 = iStack_1d4;
  uStack_1d8 = 0x2cd3;
  iStack_1d4 = 0x1cd94c;
  if (*(uint *)(iVar32 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar32 + 4) * 4))(uStack_1e0);
  }
  if (piVar34 != (int *)0x0) {
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
    iVar32 = piVar34[1];
    piVar34[1] = iVar32 + -1;
    if (iVar32 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
      iVar32 = piVar34[2];
      if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
  }
  iVar32 = *piVar31;
  *(undefined4 *)(iVar32 + 0x18) = 0;
  iVar10 = *(int *)(iVar32 + 0x1c);
  *(undefined4 *)(iVar32 + 0x1c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x10));
  }
  *(ulonglong *)(iVar32 + 0x10) = _auStack_2b0;
  *(ulonglong *)(iVar32 + 0x18) = uStack_2a8;
  uStack_2a8._0_4_ = 0;
  uStack_2a8._4_4_ = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x28) = 0;
  iVar10 = *(int *)(iVar32 + 0x2c);
  *(undefined4 *)(iVar32 + 0x2c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x20));
  }
  *(undefined8 *)(iVar32 + 0x20) = auStack_2a0._0_8_;
  *(undefined8 *)(iVar32 + 0x28) = auStack_2a0._8_8_;
  auStack_2a0._8_4_ = 0;
  auStack_2a0._12_4_ = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x38) = 0;
  iVar10 = *(int *)(iVar32 + 0x3c);
  *(undefined4 *)(iVar32 + 0x3c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x30));
  }
  *(ulonglong *)(iVar32 + 0x30) = CONCAT44(iStack_28c,piStack_290);
  *(ulonglong *)(iVar32 + 0x38) = CONCAT44(iStack_284,iStack_288);
  iStack_288 = 0;
  iStack_284 = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x48) = 0;
  iVar10 = *(int *)(iVar32 + 0x4c);
  *(undefined4 *)(iVar32 + 0x4c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x40));
  }
  *(ulonglong *)(iVar32 + 0x40) = CONCAT44(iStack_27c,piStack_280);
  *(undefined1 (*) [8])(iVar32 + 0x48) = auStack_278;
  auStack_278 = (undefined1  [8])0x1743cc00000000;
  *(undefined4 *)(iVar32 + 0x58) = 0;
  iVar10 = *(int *)(iVar32 + 0x5c);
  *(undefined4 *)(iVar32 + 0x5c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x50));
  }
  *(undefined8 *)(iVar32 + 0x50) = uStack_270;
  *(undefined1 (*) [8])(iVar32 + 0x58) = auStack_268;
  auStack_268 = (undefined1  [8])0x1743cc00000000;
  *(undefined4 *)(iVar32 + 0x68) = 0;
  iVar10 = *(int *)(iVar32 + 0x6c);
  *(undefined4 *)(iVar32 + 0x6c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x60));
  }
  *(undefined8 *)(iVar32 + 0x60) = uStack_260;
  *(ulonglong *)(iVar32 + 0x68) = CONCAT44(iStack_254,uStack_258);
  uStack_258 = 0;
  iStack_254 = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x78) = 0;
  iVar10 = *(int *)(iVar32 + 0x7c);
  *(undefined4 *)(iVar32 + 0x7c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x70));
  }
  *(ulonglong *)(iVar32 + 0x70) = CONCAT44(uStack_24c,uStack_250);
  *(ulonglong *)(iVar32 + 0x78) = CONCAT44(iStack_244,uStack_248);
  iVar10 = *(int *)(iVar32 + 0x8c);
  *(undefined4 *)(iVar32 + 0x8c) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x88) = 0;
  iStack_244 = 0x1743cc;
  uStack_248 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x80));
  }
  *(ulonglong *)(iVar32 + 0x80) = CONCAT44(uStack_23c,piStack_240);
  *(ulonglong *)(iVar32 + 0x88) = CONCAT44(iStack_234,uStack_238);
  iVar10 = *(int *)(iVar32 + 0x9c);
  *(undefined4 *)(iVar32 + 0x9c) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x98) = 0;
  iStack_234 = 0x1743cc;
  uStack_238 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x90));
  }
  *(ulonglong *)(iVar32 + 0x90) = CONCAT44(uStack_22c,piStack_230);
  *(ulonglong *)(iVar32 + 0x98) = CONCAT44(iStack_224,uStack_228);
  iVar10 = *(int *)(iVar32 + 0xac);
  *(undefined4 *)(iVar32 + 0xac) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0xa8) = 0;
  iStack_224 = 0x1743cc;
  uStack_228 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xa0));
  }
  *(ulonglong *)(iVar32 + 0xa0) = CONCAT44(uStack_21c,piStack_220);
  *(ulonglong *)(iVar32 + 0xa8) = CONCAT44(iStack_214,uStack_218);
  iVar10 = *(int *)(iVar32 + 0xbc);
  *(undefined4 *)(iVar32 + 0xbc) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0xb8) = 0;
  iStack_214 = 0x1743cc;
  uStack_218 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xb0));
  }
  *(ulonglong *)(iVar32 + 0xb0) = CONCAT44(uStack_20c,piStack_210);
  *(ulonglong *)(iVar32 + 0xb8) = CONCAT44(iStack_204,uStack_208);
  iVar10 = *(int *)(iVar32 + 0xcc);
  *(undefined4 *)(iVar32 + 0xcc) = 0x1743cc;
  *(undefined4 *)(iVar32 + 200) = 0;
  iStack_204 = 0x1743cc;
  uStack_208 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xc0));
  }
  *(ulonglong *)(iVar32 + 0xc0) = CONCAT44(uStack_1fc,piStack_200);
  *(ulonglong *)(iVar32 + 200) = CONCAT44(iStack_1f4,uStack_1f8);
  iVar10 = *(int *)(iVar32 + 0xdc);
  *(undefined4 *)(iVar32 + 0xdc) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0xd8) = 0;
  iStack_1f4 = 0x1743cc;
  uStack_1f8 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xd0));
  }
  *(ulonglong *)(iVar32 + 0xd0) = CONCAT44(uStack_1ec,piStack_1f0);
  *(ulonglong *)(iVar32 + 0xd8) = CONCAT44(iStack_1e4,uStack_1e8);
  iVar10 = *(int *)(iVar32 + 0xec);
  *(undefined4 *)(iVar32 + 0xec) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0xe8) = 0;
  iStack_1e4 = 0x1743cc;
  uStack_1e8 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xe0));
  }
  *(ulonglong *)(iVar32 + 0xe0) = CONCAT44(uStack_1dc,uStack_1e0);
  *(ulonglong *)(iVar32 + 0xe8) = CONCAT44(iStack_1d4,uStack_1d8);
  uStack_1d8 = 0;
  iStack_1d4 = 0x1743cc;
  *(undefined4 *)(iVar32 + 0xf8) = 0;
  iVar10 = *(int *)(iVar32 + 0xfc);
  *(undefined4 *)(iVar32 + 0xfc) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0xf0));
  }
  *(ulonglong *)(iVar32 + 0xf0) = CONCAT44(uStack_1cc,uStack_1d0);
  *(ulonglong *)(iVar32 + 0xf8) = CONCAT44(iStack_1c4,uStack_1c8);
  uStack_1c8 = 0;
  iStack_1c4 = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x108) = 0;
  iVar10 = *(int *)(iVar32 + 0x10c);
  *(undefined4 *)(iVar32 + 0x10c) = 0x1743cc;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x100));
  }
  *(ulonglong *)(iVar32 + 0x100) = CONCAT44(uStack_1bc,uStack_1c0);
  *(ulonglong *)(iVar32 + 0x108) = CONCAT44(iStack_1b4,uStack_1b8);
  iVar10 = *(int *)(iVar32 + 0x11c);
  *(undefined4 *)(iVar32 + 0x11c) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x118) = 0;
  iStack_1b4 = 0x1743cc;
  uStack_1b8 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x110));
  }
  *(ulonglong *)(iVar32 + 0x110) = CONCAT44(uStack_1ac,piStack_1b0);
  *(ulonglong *)(iVar32 + 0x118) = CONCAT44(iStack_1a4,uStack_1a8);
  iVar10 = *(int *)(iVar32 + 300);
  *(undefined4 *)(iVar32 + 300) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x128) = 0;
  iStack_1a4 = 0x1743cc;
  uStack_1a8 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x120));
  }
  *(ulonglong *)(iVar32 + 0x120) = CONCAT44(uStack_19c,piStack_1a0);
  *(ulonglong *)(iVar32 + 0x128) = CONCAT44(iStack_194,uStack_198);
  iVar10 = *(int *)(iVar32 + 0x13c);
  *(undefined4 *)(iVar32 + 0x13c) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x138) = 0;
  iStack_194 = 0x1743cc;
  uStack_198 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x130));
  }
  *(ulonglong *)(iVar32 + 0x130) = CONCAT44(uStack_18c,piStack_190);
  *(ulonglong *)(iVar32 + 0x138) = CONCAT44(iStack_184,uStack_188);
  iVar10 = *(int *)(iVar32 + 0x14c);
  *(undefined4 *)(iVar32 + 0x14c) = 0x1743cc;
  *(undefined4 *)(iVar32 + 0x148) = 0;
  iStack_184 = 0x1743cc;
  uStack_188 = 0;
  uVar41 = *(uint *)(iVar10 + 4);
  if (uVar41 != 0) {
    (**(code **)((ulonglong)uVar41 * 4))(*(undefined4 *)(iVar32 + 0x140));
  }
  *(ulonglong *)(iVar32 + 0x140) = CONCAT44(uStack_17c,piStack_180);
  *(ulonglong *)(iVar32 + 0x148) = CONCAT44(iStack_174,uStack_178);
  iStack_174 = 0x1743cc;
  uStack_178 = 0;
  unnamed_function_10736(auStack_2b0);
  iVar32 = *piVar31;
  piVar34 = (int *)export::_Znwm(0x228);
  *piVar34 = 0x1cd964;
  piVar34[1] = 0;
  piVar34[2] = 0;
  uStack_4a0 = *(undefined8 *)(iVar32 + 0x10);
  iStack_498 = *(int *)(iVar32 + 0x18);
  puStack_494 = *(uint **)(iVar32 + 0x1c);
  if (*puStack_494 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_494 * 4))(*(undefined4 *)(iVar32 + 0x10));
    uStack_4a0 = CONCAT44(uStack_4a0._4_4_,uVar14);
  }
  uStack_490 = *(undefined8 *)(iVar32 + 0x20);
  iStack_488 = *(int *)(iVar32 + 0x28);
  puStack_484 = *(uint **)(iVar32 + 0x2c);
  if (*puStack_484 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_484 * 4))(*(undefined4 *)(iVar32 + 0x20));
    uStack_490 = CONCAT44(uStack_490._4_4_,uVar14);
  }
  uStack_480 = *(undefined8 *)(iVar32 + 0x30);
  iStack_478 = *(int *)(iVar32 + 0x38);
  puStack_474 = *(uint **)(iVar32 + 0x3c);
  if (*puStack_474 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_474 * 4))(*(undefined4 *)(iVar32 + 0x30));
    uStack_480 = CONCAT44(uStack_480._4_4_,uVar14);
  }
  uStack_470 = *(undefined8 *)(iVar32 + 0x40);
  iStack_468 = *(int *)(iVar32 + 0x48);
  puStack_464 = *(uint **)(iVar32 + 0x4c);
  if (*puStack_464 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_464 * 4))(*(undefined4 *)(iVar32 + 0x40));
    uStack_470 = CONCAT44(uStack_470._4_4_,uVar14);
  }
  uStack_460 = *(undefined8 *)(iVar32 + 0x50);
  iStack_458 = *(int *)(iVar32 + 0x58);
  puStack_454 = *(uint **)(iVar32 + 0x5c);
  if (*puStack_454 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_454 * 4))(*(undefined4 *)(iVar32 + 0x50));
    uStack_460 = CONCAT44(uStack_460._4_4_,uVar14);
  }
  uStack_450 = *(undefined8 *)(iVar32 + 0x60);
  iStack_448 = *(int *)(iVar32 + 0x68);
  puStack_444 = *(uint **)(iVar32 + 0x6c);
  if (*puStack_444 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_444 * 4))(*(undefined4 *)(iVar32 + 0x60));
    uStack_450 = CONCAT44(uStack_450._4_4_,uVar14);
  }
  uStack_440 = *(undefined8 *)(iVar32 + 0x70);
  iStack_438 = *(int *)(iVar32 + 0x78);
  puStack_434 = *(uint **)(iVar32 + 0x7c);
  if (*puStack_434 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_434 * 4))(*(undefined4 *)(iVar32 + 0x70));
    uStack_440 = CONCAT44(uStack_440._4_4_,uVar14);
  }
  uStack_430 = *(undefined8 *)(iVar32 + 0x80);
  iStack_428 = *(int *)(iVar32 + 0x88);
  puStack_424 = *(uint **)(iVar32 + 0x8c);
  if (*puStack_424 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_424 * 4))(*(undefined4 *)(iVar32 + 0x80));
    uStack_430 = CONCAT44(uStack_430._4_4_,uVar14);
  }
  uStack_420 = *(undefined8 *)(iVar32 + 0x90);
  iStack_418 = *(int *)(iVar32 + 0x98);
  puStack_414 = *(uint **)(iVar32 + 0x9c);
  if (*puStack_414 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_414 * 4))(*(undefined4 *)(iVar32 + 0x90));
    uStack_420 = CONCAT44(uStack_420._4_4_,uVar14);
  }
  uStack_410 = *(undefined8 *)(iVar32 + 0xa0);
  iStack_408 = *(int *)(iVar32 + 0xa8);
  puStack_404 = *(uint **)(iVar32 + 0xac);
  if (*puStack_404 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_404 * 4))(*(undefined4 *)(iVar32 + 0xa0));
    uStack_410 = CONCAT44(uStack_410._4_4_,uVar14);
  }
  uStack_400 = *(undefined8 *)(iVar32 + 0xb0);
  iStack_3f8 = *(int *)(iVar32 + 0xb8);
  puStack_3f4 = *(uint **)(iVar32 + 0xbc);
  if (*puStack_3f4 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_3f4 * 4))(*(undefined4 *)(iVar32 + 0xb0));
    uStack_400 = CONCAT44(uStack_400._4_4_,uVar14);
  }
  uStack_3f0 = *(undefined8 *)(iVar32 + 0xc0);
  iStack_3e8 = *(int *)(iVar32 + 200);
  puStack_3e4 = *(uint **)(iVar32 + 0xcc);
  if (*puStack_3e4 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_3e4 * 4))(*(undefined4 *)(iVar32 + 0xc0));
    uStack_3f0 = CONCAT44(uStack_3f0._4_4_,uVar14);
  }
  uStack_3e0 = *(undefined8 *)(iVar32 + 0xd0);
  iStack_3d8 = *(int *)(iVar32 + 0xd8);
  puStack_3d4 = *(uint **)(iVar32 + 0xdc);
  if (*puStack_3d4 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_3d4 * 4))(*(undefined4 *)(iVar32 + 0xd0));
    uStack_3e0 = CONCAT44(uStack_3e0._4_4_,uVar14);
  }
  uStack_3d0 = *(undefined8 *)(iVar32 + 0xe0);
  iStack_3c8 = *(int *)(iVar32 + 0xe8);
  puStack_3c4 = *(uint **)(iVar32 + 0xec);
  if (*puStack_3c4 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_3c4 * 4))(*(undefined4 *)(iVar32 + 0xe0));
    uStack_3d0 = CONCAT44(uStack_3d0._4_4_,uVar14);
  }
  uStack_3c0 = *(undefined8 *)(iVar32 + 0xf0);
  iStack_3b8 = *(int *)(iVar32 + 0xf8);
  puStack_3b4 = *(uint **)(iVar32 + 0xfc);
  if (*puStack_3b4 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_3b4 * 4))(*(undefined4 *)(iVar32 + 0xf0));
    uStack_3c0 = CONCAT44(uStack_3c0._4_4_,uVar14);
  }
  uStack_3b0 = *(undefined8 *)(iVar32 + 0x100);
  uStack_3a8 = *(undefined8 *)(iVar32 + 0x108);
  if (**(uint **)(iVar32 + 0x10c) != 0) {
    uVar14 = (**(code **)((ulonglong)**(uint **)(iVar32 + 0x10c) * 4))
                       (*(undefined4 *)(iVar32 + 0x100));
    uStack_3b0 = CONCAT44(uStack_3b0._4_4_,uVar14);
  }
  uStack_3a0 = *(undefined8 *)(iVar32 + 0x110);
  iStack_398 = *(int *)(iVar32 + 0x118);
  puStack_394 = *(uint **)(iVar32 + 0x11c);
  if (*puStack_394 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_394 * 4))(*(undefined4 *)(iVar32 + 0x110));
    uStack_3a0 = CONCAT44(uStack_3a0._4_4_,uVar14);
  }
  uStack_390 = *(ulonglong *)(iVar32 + 0x120);
  iStack_388 = *(int *)(iVar32 + 0x128);
  puStack_384 = *(uint **)(iVar32 + 300);
  if (*puStack_384 != 0) {
    uVar14 = (**(code **)((ulonglong)*puStack_384 * 4))(*(undefined4 *)(iVar32 + 0x120));
    uStack_390 = CONCAT44(uStack_390._4_4_,uVar14);
  }
  pppppbStack_380 = (byte *****)*(undefined8 *)(iVar32 + 0x130);
  piStack_37c = (int *)((ulonglong)*(undefined8 *)(iVar32 + 0x130) >> 0x20);
  uStack_378 = *(uint **)(iVar32 + 0x138);
  puStack_374 = *(uint **)(iVar32 + 0x13c);
  if (*puStack_374 != 0) {
    pppppbStack_380 =
         (byte *****)(**(code **)((ulonglong)*puStack_374 * 4))(*(undefined4 *)(iVar32 + 0x130));
  }
  uStack_370 = (undefined4)*(undefined8 *)(iVar32 + 0x140);
  uStack_36c = (undefined4)((ulonglong)*(undefined8 *)(iVar32 + 0x140) >> 0x20);
  uStack_368 = *(undefined8 *)(iVar32 + 0x148);
  if (**(uint **)(iVar32 + 0x14c) != 0) {
    uStack_370 = (**(code **)((ulonglong)**(uint **)(iVar32 + 0x14c) * 4))
                           (*(undefined4 *)(iVar32 + 0x140));
  }
  *(undefined1 *)(piVar34 + 0x10) = 0;
  *(undefined1 (*) [16])(piVar34 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar34 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar34 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar34 + 0x16) = ZEXT816(0);
  *(undefined1 *)(piVar34 + 0x1a) = 0;
  *(undefined1 (*) [16])(piVar34 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar34 + 0x20) = ZEXT816(0);
  *(undefined1 *)(piVar34 + 0x24) = 0;
  piVar34[0x26] = 0;
  piVar34[0x27] = 0;
  *(undefined1 (*) [16])(piVar34 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar34 + 0x2c) = ZEXT816(0);
  piVar34[4] = 0;
  piVar34[5] = 0;
  *(undefined1 *)(piVar34 + 6) = 0;
  piVar34[0x36] = 0;
  piVar34[0x37] = 0;
  piVar34[0x30] = -1;
  *(undefined1 (*) [16])(piVar34 + 0x32) = ZEXT816(0);
  *(undefined2 *)(piVar34 + 0x38) = 1;
  *(undefined8 *)(piVar34 + 0x3a) = uStack_4a0;
  piVar34[0x3c] = iStack_498;
  piVar34[0x3d] = (int)puStack_494;
  if (puStack_494[1] != 0) {
    iStack_498 = 0;
    puStack_494 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x3e) = uStack_490;
  piVar34[0x40] = iStack_488;
  piVar34[0x41] = (int)puStack_484;
  if (puStack_484[1] != 0) {
    iStack_488 = 0;
    puStack_484 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x42) = uStack_480;
  piVar34[0x44] = iStack_478;
  piVar34[0x45] = (int)puStack_474;
  if (puStack_474[1] != 0) {
    iStack_478 = 0;
    puStack_474 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x46) = uStack_470;
  piVar34[0x48] = iStack_468;
  piVar34[0x49] = (int)puStack_464;
  if (puStack_464[1] != 0) {
    iStack_468 = 0;
    puStack_464 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x4a) = uStack_460;
  piVar34[0x4c] = iStack_458;
  piVar34[0x4d] = (int)puStack_454;
  if (puStack_454[1] != 0) {
    iStack_458 = 0;
    puStack_454 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x4e) = uStack_450;
  piVar34[0x50] = iStack_448;
  piVar34[0x51] = (int)puStack_444;
  if (puStack_444[1] != 0) {
    iStack_448 = 0;
    puStack_444 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x52) = uStack_440;
  piVar34[0x54] = iStack_438;
  piVar34[0x55] = (int)puStack_434;
  if (puStack_434[1] != 0) {
    iStack_438 = 0;
    puStack_434 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x56) = uStack_430;
  piVar34[0x58] = iStack_428;
  piVar34[0x59] = (int)puStack_424;
  if (puStack_424[1] != 0) {
    iStack_428 = 0;
    puStack_424 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x5a) = uStack_420;
  piVar34[0x5c] = iStack_418;
  piVar34[0x5d] = (int)puStack_414;
  if (puStack_414[1] != 0) {
    iStack_418 = 0;
    puStack_414 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x5e) = uStack_410;
  piVar34[0x60] = iStack_408;
  piVar34[0x61] = (int)puStack_404;
  if (puStack_404[1] != 0) {
    iStack_408 = 0;
    puStack_404 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x62) = uStack_400;
  piVar34[100] = iStack_3f8;
  piVar34[0x65] = (int)puStack_3f4;
  if (puStack_3f4[1] != 0) {
    iStack_3f8 = 0;
    puStack_3f4 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x66) = uStack_3f0;
  piVar34[0x68] = iStack_3e8;
  piVar34[0x69] = (int)puStack_3e4;
  if (puStack_3e4[1] != 0) {
    iStack_3e8 = 0;
    puStack_3e4 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x6a) = uStack_3e0;
  piVar34[0x6c] = iStack_3d8;
  piVar34[0x6d] = (int)puStack_3d4;
  if (puStack_3d4[1] != 0) {
    iStack_3d8 = 0;
    puStack_3d4 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x6e) = uStack_3d0;
  piVar34[0x70] = iStack_3c8;
  piVar34[0x71] = (int)puStack_3c4;
  if (puStack_3c4[1] != 0) {
    iStack_3c8 = 0;
    puStack_3c4 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x72) = uStack_3c0;
  piVar34[0x74] = iStack_3b8;
  piVar34[0x75] = (int)puStack_3b4;
  if (puStack_3b4[1] != 0) {
    iStack_3b8 = 0;
    puStack_3b4 = (uint *)0x1743cc;
  }
  *(undefined8 *)(piVar34 + 0x76) = uStack_3b0;
  piVar34[0x78] = (int)uStack_3a8;
  piVar34[0x79] = uStack_3a8._4_4_;
  if (*(int *)(uStack_3a8._4_4_ + 4) != 0) {
    uStack_3a8 = 0x1743cc00000000;
  }
  *(undefined8 *)(piVar34 + 0x7a) = uStack_3a0;
  piVar34[0x7c] = iStack_398;
  piVar34[0x7d] = (int)puStack_394;
  if (puStack_394[1] != 0) {
    iStack_398 = 0;
    puStack_394 = (uint *)0x1743cc;
  }
  *(ulonglong *)(piVar34 + 0x7e) = uStack_390;
  piVar34[0x80] = iStack_388;
  piVar34[0x81] = (int)puStack_384;
  if (puStack_384[1] != 0) {
    iStack_388 = 0;
    puStack_384 = (uint *)0x1743cc;
  }
  *(ulonglong *)(piVar34 + 0x82) = CONCAT44(piStack_37c,pppppbStack_380);
  piVar34[0x84] = (int)uStack_378;
  piVar34[0x85] = (int)puStack_374;
  if (puStack_374[1] != 0) {
    uStack_378 = (uint *)0x0;
    puStack_374 = (uint *)0x1743cc;
  }
  *(ulonglong *)(piVar34 + 0x86) = CONCAT44(uStack_36c,uStack_370);
  piVar34[0x88] = (int)uStack_368;
  piVar34[0x89] = uStack_368._4_4_;
  if (*(int *)(uStack_368._4_4_ + 4) != 0) {
    uStack_368 = 0x1743cc00000000;
  }
  unnamed_function_10736(&uStack_4a0);
  _auStack_2ac = piVar34;
  auStack_2b0 = (undefined1  [4])(piVar34 + 4);
  piVar35 = (int *)piVar34[5];
  if (piVar35 == (int *)0x0) {
    piVar34[4] = (int)(piVar34 + 4);
    piVar34[1] = piVar34[1] + 1;
    piVar34[2] = piVar34[2] + 1;
    piVar34[5] = (int)piVar34;
code_r0x80b162a8:
    iVar32 = piVar34[1];
    piVar34[1] = iVar32 + -1;
    if (iVar32 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
      iVar32 = piVar34[2];
      if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
      }
    }
  }
  else if (piVar35[1] == -1) {
    piVar34[4] = (int)(piVar34 + 4);
    piVar34[1] = piVar34[1] + 1;
    piVar34[2] = piVar34[2] + 1;
    piVar34[5] = (int)piVar34;
    iVar32 = piVar35[2];
    if ((iVar32 == 0) || (piVar35[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
    goto code_r0x80b162a8;
  }
  piVar34 = *(int **)(*piVar31 + 0xc);
  *(ulonglong *)(*piVar31 + 8) = _auStack_2b0;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uStack_2a8;
  _auStack_2b0 = auVar6 << 0x40;
  if ((piVar34 != (int *)0x0) && (iVar32 = piVar34[1], piVar34[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
  piVar34 = _auStack_2ac;
  if ((_auStack_2ac != (int *)0x0) &&
     (iVar32 = _auStack_2ac[1], _auStack_2ac[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*_auStack_2ac + 8) * 4))(_auStack_2ac);
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
  uStack_2a8._3_1_ = 5;
  auVar9._10_6_ = 0;
  auVar9._0_10_ = _auStack_2aa;
  _auStack_2b0 = auVar9 << 0x30;
  auStack_2ac[0] = uRam001361ec;
  auStack_2b0 = (undefined1  [4])uRam001361e8;
  iVar32 = *piVar31;
  iVar10 = piVar31[1];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_2b4 = 0x1cd978;
  uStack_2b8 = 0x2cd4;
  apiStack_2c0[0] = (int *)export::_Znwm(8);
  apiStack_2c0[0][1] = iVar10;
  *apiStack_2c0[0] = iVar32;
  unnamed_function_10970(auStack_2b0,apiStack_2c0);
  if (*(uint *)(iStack_2b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2b4 + 4) * 4))(apiStack_2c0[0]);
  }
  if (uStack_2a8._3_1_ < '\0') {
    unnamed_function_14769(auStack_2b0);
  }
  iStack_2c4 = 0x1cd988;
  uStack_2c8 = 0x2cd5;
  unnamed_function_10943(auStack_2d0);
  if (*(uint *)(iStack_2c4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c4 + 4) * 4))(auStack_2d0[0]);
  }
  unnamed_function_10760(*piVar31);
  iVar32 = *piVar31;
  if (*(char *)(iVar32 + 0x2b3) < '\0') {
    *(undefined4 *)(iVar32 + 0x2ac) = 0;
    puVar42 = *(undefined1 **)(iVar32 + 0x2a8);
  }
  else {
    *(undefined1 *)(iVar32 + 0x2b3) = 0;
    puVar42 = (undefined1 *)(iVar32 + 0x2a8);
  }
  *puVar42 = 0;
  unnamed_function_10761(*piVar31);
  uStack_2a8._3_1_ = 2;
  auVar7._13_3_ = 0;
  auVar7._0_13_ = stack0xfffffd53;
  _auStack_2b0 = auVar7 << 0x18;
  auStack_2b0._0_2_ = 0x7363;
  iVar32 = *piVar31;
  iVar10 = piVar31[1];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iStack_2d4 = 0x1cd998;
  uStack_2d8 = 0x2cd6;
  apiStack_2e0[0] = (int *)export::_Znwm(8);
  apiStack_2e0[0][1] = iVar10;
  *apiStack_2e0[0] = iVar32;
  unnamed_function_10956(auStack_2b0,apiStack_2e0);
  if (*(uint *)(iStack_2d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(apiStack_2e0[0]);
  }
  if (uStack_2a8._3_1_ < '\0') {
    unnamed_function_14769(auStack_2b0);
  }
  if (cRam001f3098 == '\0') {
    puVar11 = (undefined4 *)unnamed_function_547(auStack_2b0,0x13055c);
    puVar18 = (undefined4 *)unnamed_function_547(puVar11 + 3,0x1304eb);
    puVar19 = (undefined4 *)unnamed_function_547(puVar11 + 6,0x1304b9);
    puVar20 = (undefined4 *)unnamed_function_547(puVar11 + 9,0x130487);
    puVar21 = (undefined4 *)unnamed_function_547(puVar11 + 0xc,0x130455);
    puVar22 = (undefined4 *)unnamed_function_547(puVar11 + 0xf,0x130346);
    puVar23 = (undefined4 *)unnamed_function_547(puVar11 + 0x12,0x13032e);
    puVar24 = (undefined4 *)unnamed_function_547(puVar11 + 0x15,0x1302d8);
    puVar25 = (undefined4 *)unnamed_function_547(puVar11 + 0x18,0x130590);
    puVar26 = (undefined4 *)unnamed_function_547(puVar11 + 0x1b,0x130506);
    piStack_54 = (int *)0xa;
    uStack_360 = CONCAT44(10,puVar11);
    puStack_58 = puVar11;
    unnamed_function_8950(0x1f308c,&uStack_360);
    if (*(char *)((int)puVar11 + 0x77) < '\0') {
      unnamed_function_14769(*puVar26);
    }
    if (*(char *)((int)puVar11 + 0x6b) < '\0') {
      unnamed_function_14769(*puVar25);
    }
    if (*(char *)((int)puVar11 + 0x5f) < '\0') {
      unnamed_function_14769(*puVar24);
    }
    if (*(char *)((int)puVar11 + 0x53) < '\0') {
      unnamed_function_14769(*puVar23);
    }
    if (*(char *)((int)puVar11 + 0x47) < '\0') {
      unnamed_function_14769(*puVar22);
    }
    if (*(char *)((int)puVar11 + 0x3b) < '\0') {
      unnamed_function_14769(*puVar21);
    }
    if (*(char *)((int)puVar11 + 0x2f) < '\0') {
      unnamed_function_14769(*puVar20);
    }
    if (*(char *)((int)puVar11 + 0x23) < '\0') {
      unnamed_function_14769(*puVar19);
    }
    if (*(char *)((int)puVar11 + 0x17) < '\0') {
      unnamed_function_14769(*puVar18);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      unnamed_function_14769(*puVar11);
    }
    unnamed_function_14685(0x2cd7);
    cRam001f3098 = '\x01';
  }
  unnamed_function_10951(0x1f308c);
  (**(code **)((ulonglong)*(uint *)(*piVar31 + 0xe8) * 4))(*piVar31 + 0xe0,1);
  unnamed_function_5225(auStack_2b0);
  pcVar43 = (char *)*piVar31;
  iVar32 = piVar31[1];
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  iStack_2e4 = 0x1cd9a8;
  uStack_2e8 = 0x2cd8;
  piVar34 = (int *)export::_Znwm(8);
  piVar34[1] = iVar32;
  *piVar34 = (int)pcVar43;
  auVar8 = auStack_2b0;
  piStack_2f0 = piVar34;
  if (*(char *)auStack_2b0 == '\x01') {
    if ((*(char *)((int)auStack_2b0 + 1) == '\0') && (*pcVar43 == '\0')) {
      (**(code **)((ulonglong)*(uint *)(pcVar43 + 0x18) * 4))(pcVar43 + 0x10);
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x48) * 4))(*piVar34 + 0x40);
      iVar32 = *piVar34;
      iVar10 = *(int *)(*(int *)(iVar32 + 8) + 0xb0);
      if (-1 < iVar10) {
        (**(code **)((ulonglong)*(uint *)(iVar32 + 0x88) * 4))
                  (iVar32 + 0x80,iVar10,CONCAT44(uVar12,iVar32 + iVar10 * 0x28 + 0x208));
      }
    }
  }
  else {
    if (*(int *)((int)auStack_2b0 + 0x40) == *(int *)((int)auStack_2b0 + 0x44)) {
      puVar33 = (undefined8 *)unnamed_function_180((char *)((int)auStack_2b0 + 0x3c),&piStack_2f0);
    }
    else {
      puVar33 = (undefined8 *)
                (*(int *)((int)auStack_2b0 + 0x3c) + *(int *)((int)auStack_2b0 + 0x40) * 0x10);
      *puVar33 = CONCAT44(uStack_2ec,piVar34);
      *(undefined4 *)(puVar33 + 1) = uStack_2e8;
      *(int *)((int)puVar33 + 0xc) = iStack_2e4;
      if (*(int *)(iStack_2e4 + 4) != 0) {
        uStack_2e8 = 0;
        iStack_2e4 = 0x1743cc;
      }
      puVar33 = puVar33 + 2;
    }
    *(int *)((int)auVar8 + 0x40) = (int)puVar33 - *(int *)((int)auVar8 + 0x3c) >> 4;
  }
  if (*(uint *)(iStack_2e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2e4 + 4) * 4))(piStack_2f0);
  }
  piVar34 = _auStack_2ac;
  if ((_auStack_2ac != (int *)0x0) &&
     (iVar32 = _auStack_2ac[1], _auStack_2ac[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*_auStack_2ac + 8) * 4))(_auStack_2ac);
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
  puVar11 = (undefined4 *)*piVar31;
  piVar34 = (int *)piVar31[1];
  if (piVar34 != (int *)0x0) {
    piVar34[1] = piVar34[1] + 1;
  }
  pauVar27 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar27[1][5] = 0;
  auVar3._13_3_ = uRam0016a751;
  auVar3._0_13_ = auRam0016a744;
  *pauVar27 = auVar3;
  *(ulonglong *)(*pauVar27 + 0xd) = CONCAT53(uRam0016a754,uRam0016a751);
  _auStack_2b0 = ZEXT812(0x8000002000000015) << 0x20;
  auStack_2b0 = (undefined1  [4])pauVar27;
  unnamed_function_10806(auStack_2b0);
  if (uStack_2a8._3_1_ < '\0') {
    unnamed_function_14769(auStack_2b0);
  }
  unnamed_function_5309(&piStack_8);
  piVar35 = (int *)export::_Znwm(0x38);
  piVar35[4] = 0;
  piVar35[5] = 0;
  *piVar35 = 0x175148;
  piVar35[1] = 0;
  piVar35[2] = 0;
  *(undefined1 (*) [16])(piVar35 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar35 + 10) = ZEXT816(0);
  piVar17 = (int *)export::_Znwm(0x38);
  piVar17[4] = 0;
  piVar17[5] = 0;
  *piVar17 = 0x175148;
  piVar17[1] = 0;
  piVar17[2] = 0;
  *(undefined1 (*) [16])(piVar17 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar17 + 10) = ZEXT816(0);
  piVar28 = (int *)export::_Znwm(0x10);
  piVar28[3] = 2;
  *piVar28 = 0x179c70;
  piVar28[1] = 0;
  piVar28[2] = 0;
  piVar29 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar29 + 3) = 0;
  *piVar29 = 0x1745a4;
  piVar29[1] = 0;
  piVar29[2] = 0;
  if (piVar34 == (int *)0x0) {
    piVar29[1] = piVar29[1] + 1;
    piStack_54 = (int *)0x0;
  }
  else {
    piVar34[1] = piVar34[1] + 1;
    piVar29[1] = piVar29[1] + 1;
    piVar34[1] = piVar34[1] + 1;
    piStack_54 = piVar34;
  }
  iStack_50 = SUB164(*(undefined1 (*) [16])(piVar31 + 2),0);
  auStack_4c = SUB1612(*(undefined1 (*) [16])(piVar31 + 2),4);
  iVar32 = piVar31[6];
  iVar10 = piVar31[7];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar13 = piVar31[8];
  iVar36 = piVar31[9];
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  iVar46 = piVar31[10];
  iVar47 = piVar31[0xb];
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  piVar35[1] = piVar35[1] + 1;
  piVar17[1] = piVar17[1] + 1;
  piVar28[1] = piVar28[1] + 1;
  piVar29[1] = piVar29[1] + 1;
  piVar48 = piVar35 + 4;
  piVar49 = piVar17 + 4;
  piVar50 = piVar28 + 3;
  piVar51 = piVar29 + 3;
  puStack_58 = puVar11;
  iStack_40 = iVar32;
  iStack_3c = iVar10;
  iStack_38 = iVar13;
  iStack_34 = iVar36;
  iStack_30 = iVar46;
  iStack_2c = iVar47;
  piStack_28 = piVar48;
  piStack_24 = piVar35;
  piStack_20 = piVar49;
  piStack_1c = piVar17;
  piStack_18 = piVar50;
  piStack_14 = piVar28;
  piStack_10 = piVar51;
  piStack_c = piVar29;
  (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x18) * 4))(&pcStack_90,piStack_8);
  piVar31 = piStack_54;
  piVar35[1] = piVar35[1] + 1;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  piVar35[1] = piVar35[1] + 1;
  piVar17[1] = piVar17[1] + 1;
  piVar28[1] = piVar28[1] + 1;
  piVar29[1] = piVar29[1] + 1;
  uStack_260._0_4_ = piVar51;
  uStack_260._4_4_ = piVar29;
  auStack_268._4_4_ = piVar28;
  auStack_268._0_4_ = piVar50;
  uStack_270._0_4_ = piVar49;
  uStack_270._4_4_ = piVar17;
  auStack_278._4_4_ = piVar35;
  auStack_278._0_4_ = piVar48;
  auStack_2a0._4_12_ = auStack_4c;
  auStack_2a0._0_4_ = iStack_50;
  iStack_5c = 0x1cd9d8;
  uStack_60 = 0x2cd9;
  piStack_290 = (int *)iVar32;
  iStack_28c = iVar10;
  iStack_288 = iVar13;
  iStack_284 = iVar36;
  piStack_280 = (int *)iVar46;
  iStack_27c = iVar47;
  puStack_68 = (undefined4 *)export::_Znwm(0x58);
  puStack_68[3] = piVar31;
  puStack_68[2] = puVar11;
  puStack_68[1] = piVar35;
  *puStack_68 = piVar48;
  puStack_68[9] = iVar10;
  puStack_68[8] = iVar32;
  auVar4._4_12_ = auStack_4c;
  auVar4._0_4_ = iStack_50;
  *(undefined1 (*) [16])(puStack_68 + 4) = auVar4;
  _auStack_2b0 = ZEXT816(0);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  puStack_68[0xb] = iVar36;
  puStack_68[10] = iVar13;
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  puStack_68[0xd] = iVar47;
  puStack_68[0xc] = iVar46;
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  puStack_68[0x11] = piVar17;
  puStack_68[0x10] = piVar49;
  puStack_68[0xf] = piVar35;
  puStack_68[0xe] = piVar48;
  puStack_68[0x15] = piVar29;
  puStack_68[0x14] = piVar51;
  puStack_68[0x13] = piVar28;
  puStack_68[0x12] = piVar50;
  _auStack_278 = ZEXT816(0);
  _auStack_268 = ZEXT816(0);
  unnamed_function_10766((uint)auStack_2b0 | 8);
  pcVar43 = pcStack_90;
  if (*pcStack_90 == '\x01') {
    if (pcStack_90[1] == '\0') {
      (**(code **)((ulonglong)uStack_60 * 4))(&puStack_68,pcStack_90 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_90 + 0x40) == *(int *)(pcStack_90 + 0x44)) {
      puVar33 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x3c,&puStack_68);
    }
    else {
      puVar33 = (undefined8 *)(*(int *)(pcStack_90 + 0x3c) + *(int *)(pcStack_90 + 0x40) * 0x10);
      *puVar33 = CONCAT44(uStack_64,puStack_68);
      *(uint *)(puVar33 + 1) = uStack_60;
      *(int *)((int)puVar33 + 0xc) = iStack_5c;
      if (*(int *)(iStack_5c + 4) != 0) {
        uStack_60 = 0;
        iStack_5c = 0x1743cc;
      }
      puVar33 = puVar33 + 2;
    }
    *(int *)(pcVar43 + 0x40) = (int)puVar33 - *(int *)(pcVar43 + 0x3c) >> 4;
  }
  if (piVar34 != (int *)0x0) {
    piVar34[1] = piVar34[1] + 1;
  }
  piVar29[1] = piVar29[1] + 1;
  iStack_6c = 0x1cd9e8;
  uStack_70 = 0x2cda;
  piStack_78 = (int *)export::_Znwm(0x10);
  piStack_78[3] = (int)piVar29;
  piStack_78[2] = (int)piVar51;
  piStack_78[1] = (int)piVar34;
  *piStack_78 = (int)puVar11;
  if (*pcStack_90 == '\x01') {
    if (pcStack_90[1] == '\x01') {
      unnamed_function_10767(&piStack_78,pcStack_90 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_90 + 0x4c) == *(int *)(pcStack_90 + 0x50)) {
      puVar33 = (undefined8 *)unnamed_function_180(pcStack_90 + 0x48,&piStack_78);
    }
    else {
      puVar33 = (undefined8 *)(*(int *)(pcStack_90 + 0x48) + *(int *)(pcStack_90 + 0x4c) * 0x10);
      *puVar33 = CONCAT44(uStack_74,piStack_78);
      *(undefined4 *)(puVar33 + 1) = uStack_70;
      *(int *)((int)puVar33 + 0xc) = iStack_6c;
      if (*(int *)(iStack_6c + 4) != 0) {
        uStack_70 = 0;
        iStack_6c = 0x1743cc;
      }
      puVar33 = puVar33 + 2;
    }
    *(int *)(pcStack_90 + 0x4c) = (int)puVar33 - *(int *)(pcStack_90 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_6c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
  }
  if (*(uint *)(iStack_5c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
  }
  piVar31 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar52 = piStack_8c[1], piStack_8c[1] = iVar52 + -1, iVar52 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar52 = piVar31[2];
    if ((iVar52 == 0) || (piVar31[2] = iVar52 + -1, iVar52 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x14) * 4))(&pcStack_80,piStack_8);
  piVar31 = piStack_54;
  piVar17[1] = piVar17[1] + 1;
  if (piStack_54 != (int *)0x0) {
    piStack_54[1] = piStack_54[1] + 1;
  }
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  piVar35[1] = piVar35[1] + 1;
  piVar17[1] = piVar17[1] + 1;
  piVar28[1] = piVar28[1] + 1;
  piVar29[1] = piVar29[1] + 1;
  auStack_2a0._4_12_ = auStack_4c;
  auStack_2a0._0_4_ = iStack_50;
  iStack_84 = 0x1cd9f8;
  uStack_88 = 0x2cdb;
  piStack_290 = (int *)iVar32;
  iStack_28c = iVar10;
  iStack_288 = iVar13;
  iStack_284 = iVar36;
  piStack_280 = (int *)iVar46;
  iStack_27c = iVar47;
  pcStack_90 = (char *)export::_Znwm(0x58);
  *(int **)(pcStack_90 + 0xc) = piVar31;
  *(undefined4 **)(pcStack_90 + 8) = puVar11;
  *(int **)(pcStack_90 + 4) = piVar17;
  *(int **)pcStack_90 = piVar49;
  *(int *)(pcStack_90 + 0x24) = iVar10;
  *(int *)(pcStack_90 + 0x20) = iVar32;
  auVar5._4_12_ = auStack_4c;
  auVar5._0_4_ = iStack_50;
  *(undefined1 (*) [16])(pcStack_90 + 0x10) = auVar5;
  _auStack_2b0 = ZEXT816(0);
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  *(int *)(pcStack_90 + 0x2c) = iVar36;
  *(int *)(pcStack_90 + 0x28) = iVar13;
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  *(int *)(pcStack_90 + 0x34) = iVar47;
  *(int *)(pcStack_90 + 0x30) = iVar46;
  if (iVar47 != 0) {
    *(int *)(iVar47 + 4) = *(int *)(iVar47 + 4) + 1;
  }
  *(int **)(pcStack_90 + 0x44) = piVar17;
  *(int **)(pcStack_90 + 0x40) = piVar49;
  *(int **)(pcStack_90 + 0x3c) = piVar35;
  *(int **)(pcStack_90 + 0x38) = piVar48;
  *(int **)(pcStack_90 + 0x54) = piVar29;
  *(int **)(pcStack_90 + 0x50) = piVar51;
  *(int **)(pcStack_90 + 0x4c) = piVar28;
  *(int **)(pcStack_90 + 0x48) = piVar50;
  _auStack_278 = ZEXT816(0);
  _auStack_268 = ZEXT816(0);
  unnamed_function_10766((uint)auStack_2b0 | 8);
  pcVar43 = pcStack_80;
  if (*pcStack_80 == '\x01') {
    if (pcStack_80[1] == '\0') {
      (**(code **)((ulonglong)uStack_88 * 4))(&pcStack_90,pcStack_80 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_80 + 0x40) == *(int *)(pcStack_80 + 0x44)) {
      puVar33 = (undefined8 *)unnamed_function_180(pcStack_80 + 0x3c,&pcStack_90);
    }
    else {
      puVar33 = (undefined8 *)(*(int *)(pcStack_80 + 0x3c) + *(int *)(pcStack_80 + 0x40) * 0x10);
      *puVar33 = CONCAT44(piStack_8c,pcStack_90);
      *(uint *)(puVar33 + 1) = uStack_88;
      *(int *)((int)puVar33 + 0xc) = iStack_84;
      if (*(int *)(iStack_84 + 4) != 0) {
        uStack_88 = 0;
        iStack_84 = 0x1743cc;
      }
      puVar33 = puVar33 + 2;
    }
    *(int *)(pcVar43 + 0x40) = (int)puVar33 - *(int *)(pcVar43 + 0x3c) >> 4;
  }
  if (piVar34 != (int *)0x0) {
    piVar34[1] = piVar34[1] + 1;
  }
  piVar29[1] = piVar29[1] + 1;
  uStack_2a8._0_4_ = 0x2cda;
  uStack_2a8._4_4_ = 0x1cd9e8;
  piVar31 = (int *)export::_Znwm(0x10);
  auVar6 = _auStack_2b0;
  piVar31[3] = (int)piVar29;
  piVar31[2] = (int)piVar51;
  piVar31[1] = (int)piVar34;
  *piVar31 = (int)puVar11;
  auStack_2b0 = (undefined1  [4])piVar31;
  auVar9 = _auStack_2b0;
  if (*pcStack_80 == '\x01') {
    if (pcStack_80[1] == '\x01') {
      unnamed_function_10767(auStack_2b0,pcStack_80 + 0x30);
    }
  }
  else {
    if (*(int *)(pcStack_80 + 0x4c) == *(int *)(pcStack_80 + 0x50)) {
      puVar30 = (ulonglong *)unnamed_function_180(pcStack_80 + 0x48,auStack_2b0);
    }
    else {
      puVar30 = (ulonglong *)(*(int *)(pcStack_80 + 0x48) + *(int *)(pcStack_80 + 0x4c) * 0x10);
      *puVar30 = _auStack_2b0;
      uStack_2a8._0_4_ = auVar6._8_4_;
      *(undefined4 *)(puVar30 + 1) = (undefined4)uStack_2a8;
      uStack_2a8._4_4_ = auVar6._12_4_;
      *(int *)((int)puVar30 + 0xc) = uStack_2a8._4_4_;
      if (*(int *)(uStack_2a8._4_4_ + 4) != 0) {
        uStack_2a8._0_4_ = 0;
        uStack_2a8._4_4_ = 0x1743cc;
        auVar9 = _auStack_2b0;
      }
      _auStack_2b0 = auVar9;
      puVar30 = puVar30 + 2;
    }
    *(int *)(pcStack_80 + 0x4c) = (int)puVar30 - *(int *)(pcStack_80 + 0x48) >> 4;
  }
  if (*(uint *)(uStack_2a8._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uStack_2a8._4_4_ + 4) * 4))(auStack_2b0);
  }
  if (*(uint *)(iStack_84 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(pcStack_90);
  }
  if ((piStack_7c != (int *)0x0) &&
     (iVar32 = piStack_7c[1], piStack_7c[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar32 = piStack_7c[2];
    if ((iVar32 == 0) || (piStack_7c[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  unnamed_function_10766(&puStack_58);
  iVar32 = piVar29[1];
  piVar29[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
    iVar32 = piVar29[2];
    if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if ((piVar34 != (int *)0x0) && (iVar32 = piVar34[1], piVar34[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
  iVar32 = piVar29[1];
  piVar29[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
    iVar32 = piVar29[2];
    if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  iVar32 = piVar28[1];
  piVar28[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar28 + 8) * 4))(piVar28);
    iVar32 = piVar28[2];
    if ((iVar32 == 0) || (piVar28[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar28 + 0x10) * 4))(piVar28);
    }
  }
  iVar32 = piVar17[1];
  piVar17[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar32 = piVar17[2];
    if ((iVar32 == 0) || (piVar17[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  iVar32 = piVar35[1];
  piVar35[1] = iVar32 + -1;
  if (iVar32 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
    iVar32 = piVar35[2];
    if ((iVar32 == 0) || (piVar35[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar32 = piStack_4[1], piStack_4[1] = iVar32 + -1, iVar32 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar32 = piStack_4[2];
    if ((iVar32 == 0) || (piStack_4[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piVar34 != (int *)0x0) && (iVar32 = piVar34[1], piVar34[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
    iVar32 = piVar34[2];
    if ((iVar32 == 0) || (piVar34[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
code_r0x80b177dd:
  piVar31 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar32 = piStack_9c[1], piStack_9c[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar32 = piVar31[2];
    if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  piVar31 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar32 = piVar31[2];
    if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  uVar12 = auStack_b8._12_4_;
  if (((int *)auStack_b8._12_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_b8._12_4_ + 4), *(int *)(auStack_b8._12_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._12_4_ + 8) * 4))(auStack_b8._12_4_);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  return;
}



/* F10739   WASM index 10739  Address 0x80b178e8 */

void unnamed_function_10739(int *param1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  ulonglong *puVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int param1_00;
  uint uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  int iVar30;
  int iVar31;
  undefined4 uVar32;
  double dVar33;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined1 uStack_158;
  undefined1 uStack_157;
  byte bStack_155;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined1 auStack_8c [11];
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar31 = 0;
  piVar13 = (int *)*param1;
  iVar14 = piVar13[1];
  if ((iVar14 != 0) &&
     (piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar14), piVar8 != (int *)0x0))
  {
    iVar14 = *piVar13;
    if (iVar14 != 0) {
      if (*(int *)(*(int *)(iVar14 + 8) + 0xa8) != 0) {
        iVar15 = iVar14 + 0x1d8;
        iVar16 = iVar14 + 0x1a8;
code_r0x80b17957:
        iVar17 = iVar31 * 0x28;
        param1_00 = iVar17 + *(int *)(iVar14 + 8) + 8;
        iVar9 = unnamed_function_7010(param1_00);
        if (iVar9 != 0) {
          puVar19 = &uStack_28;
          iVar9 = unnamed_function_7010(param1_00);
          if (iVar9 != 0) {
            uStack_104 = 9;
            uStack_108 = 0x13cc9d;
            uStack_170 = 0x90013cc9d;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_170);
            if (*pcVar10 != '\x02') {
code_r0x80b17c01:
              uStack_124 = 2;
              uStack_128 = 0x146670;
              uStack_180 = 0x200146670;
              pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_180);
              if (*pcVar10 == '\0') {
                uStack_118 = CONCAT13(9,(undefined3)uStack_118);
                uStack_120 = uRam00146b98;
                uStack_118 = CONCAT31((int3)(uStack_118 >> 8),uRam00146ba0) & 0xffff00ff;
              }
              else {
                unnamed_function_5761(&uStack_120,pcVar10);
              }
              puVar11 = (ulonglong *)
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                  (&uStack_120,0,0x16dbea,7);
              uStack_28 = *puVar11;
              *puVar11 = 0;
              uVar4 = puVar11[1];
              *(undefined4 *)(puVar11 + 1) = 0;
              auStack_20._0_4_ = (int)uVar4;
              if ((int)uStack_118 < 0) {
                unnamed_function_14769((undefined4)uStack_120);
              }
              goto code_r0x80b18142;
            }
            uStack_10c = 9;
            uStack_110 = 0x13cc9d;
            uStack_178 = 0x90013cc9d;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_178);
            if ((1 < (byte)(*pcVar10 - 1U)) || (*(double *)(pcVar10 + 8) != 1.0))
            goto code_r0x80b17c01;
            uVar27 = 9;
            uStack_14c = 9;
            uStack_150 = 0x143a47;
            uStack_188 = 0x900143a47;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_188);
            if (*pcVar10 == '\0') {
              uStack_140 = CONCAT13(9,(undefined3)uStack_140);
              uStack_148 = uRam00146b98;
              uStack_140 = CONCAT31((int3)(uStack_140 >> 8),uRam00146ba0) & 0xffff00ff;
              uVar6 = 0x656e6966;
            }
            else {
              unnamed_function_5761(&uStack_148,pcVar10);
              uVar27 = uStack_140 >> 0x18;
              uVar6 = uStack_148._4_4_;
            }
            uVar18 = (uStack_140 & 0x7fffffff) - 1;
            bVar3 = -1 < (char)uVar27;
            if (bVar3) {
              uVar18 = 10;
              uVar6 = uVar27;
            }
            if (uVar18 == uVar6) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_148,uVar18,1,uVar18,uVar18,0,1,0x16e88f);
            }
            else {
              puVar5 = (undefined8 *)uStack_148;
              if (bVar3) {
                puVar5 = &uStack_148;
              }
              *(undefined1 *)((int)puVar5 + uVar6) = 0x20;
              iVar9 = uVar6 + 1;
              if ((int)uStack_140 < 0) {
                uStack_148 = CONCAT44(iVar9,(undefined8 *)uStack_148);
              }
              else {
                uStack_140 = CONCAT13((char)iVar9,(undefined3)uStack_140) & 0x7fffffff;
              }
              *(undefined1 *)((int)puVar5 + iVar9) = 0;
            }
            uStack_164 = 8;
            uStack_168 = 0x143a66;
            uStack_130 = uStack_140;
            uStack_138 = uStack_148;
            uStack_148 = 0;
            uStack_140 = 0;
            uStack_190 = 0x800143a66;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_190);
            if (*pcVar10 == '\0') {
              bStack_155 = 9;
              uStack_157 = 0;
              uStack_160 = uRam00146b98;
              uStack_158 = uRam00146ba0;
              puVar5 = (undefined8 *)0x65646e75;
              uVar27 = 0x656e6966;
            }
            else {
              unnamed_function_5761(&uStack_160,pcVar10);
              puVar5 = (undefined8 *)uStack_160;
              uVar27 = uStack_160._4_4_;
            }
            if (-1 < (char)bStack_155) {
              puVar5 = &uStack_160;
            }
            if (-1 < (char)bStack_155) {
              uVar27 = (uint)bStack_155;
            }
            iVar9 = (uStack_130 & 0x7fffffff) - 1;
            iVar22 = (int)uStack_130._3_1_;
            if (-1 < iVar22) {
              iVar9 = 10;
            }
            iVar30 = uStack_138._4_4_;
            if (-1 < iVar22) {
              iVar30 = iVar22;
            }
            if ((uint)(iVar9 - iVar30) < uVar27) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_138,iVar9,(uVar27 + iVar30) - iVar9,iVar30,iVar30,0,uVar27,puVar5);
            }
            else if (uVar27 != 0) {
              puVar28 = (undefined8 *)uStack_138;
              if (-1 < iVar22) {
                puVar28 = &uStack_138;
              }
              if (uVar27 != 0) {
                memory_copy(0,0,uVar27,puVar5,(int)puVar28 + iVar30);
              }
              iVar30 = uVar27 + iVar30;
              if ((int)uStack_130 < 0) {
                uStack_138 = CONCAT44(iVar30,(undefined8 *)uStack_138);
              }
              else {
                uStack_130 = CONCAT13((char)iVar30,(undefined3)uStack_130) & 0x7fffffff;
              }
              *(undefined1 *)((int)puVar28 + iVar30) = 0;
            }
            uVar27 = uStack_130;
            uVar24 = uStack_138;
            uStack_118 = uStack_130;
            uStack_120 = uStack_138;
            uStack_138 = 0;
            uVar6 = 0;
            uStack_130 = 0;
            puVar5 = (undefined8 *)uVar24;
            uVar18 = 0;
            uStack_120._4_4_ = (uint)((ulonglong)uVar24 >> 0x20);
            uStack_118._3_1_ = (char)(uVar27 >> 0x18);
            uVar26 = (uint)uStack_118._3_1_;
            if (-1 < (int)uVar26) {
              uStack_120._4_4_ = uVar26;
            }
            uStack_120 = uVar24;
            uStack_118 = uVar27;
            if (uStack_120._4_4_ != 0) {
              uVar27 = uVar18;
              puVar28 = puVar5;
              if (-1 < (int)uVar26) {
                puVar28 = &uStack_120;
              }
              do {
                uVar6 = uStack_120._4_4_;
                if (((((*(char *)((int)puVar28 + uVar27) != ' ') &&
                      (cVar1 = *(char *)((int)puVar28 + uVar27), cVar1 != '\t')) && (cVar1 != '\n'))
                    && ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) && (cVar1 != '\v')
                   ) {
                  if (uStack_120._4_4_ <= uVar27) goto code_r0x80b1804e;
                  uVar18 = uStack_120._4_4_;
                  puVar28 = puVar5;
                  if (-1 < (int)uVar26) {
                    puVar28 = &uStack_120;
                  }
                  goto code_r0x80b18010;
                }
                uVar27 = uVar27 + 1;
                uVar18 = uStack_120._4_4_;
              } while (uStack_120._4_4_ != uVar27);
            }
            goto code_r0x80b18056;
          }
          uStack_28 = uStack_28 & 0xffffffffffffff00;
          auStack_20[3] = 0;
          goto code_r0x80b18142;
        }
        iVar9 = iVar31 * 0xc;
        puVar20 = (undefined4 *)(iVar14 + 0x178 + iVar9);
        if (*(char *)((int)puVar20 + 0xb) < '\0') {
          puVar20[1] = 0;
          puVar20 = (undefined4 *)*puVar20;
        }
        else {
          *(undefined1 *)((int)puVar20 + 0xb) = 0;
        }
        *(undefined1 *)puVar20 = 0;
        puVar20 = (undefined4 *)(iVar9 + iVar16);
        if (*(char *)((int)puVar20 + 0xb) < '\0') {
          puVar20[1] = 0;
          puVar20 = (undefined4 *)*puVar20;
        }
        else {
          *(undefined1 *)((int)puVar20 + 0xb) = 0;
        }
        *(undefined1 *)puVar20 = 0;
        puVar20 = (undefined4 *)(iVar9 + iVar15);
        if (*(char *)((int)puVar20 + 0xb) < '\0') {
          puVar20[1] = 0;
          puVar20 = (undefined4 *)*puVar20;
        }
        else {
          *(undefined1 *)((int)puVar20 + 0xb) = 0;
        }
        *(undefined1 *)puVar20 = 0;
        auStack_20 = ZEXT816(0);
        _auStack_10 = ZEXT816(0);
        uStack_28 = CONCAT71(uStack_28._1_7_,2);
        unnamed_function_240(iVar14 + 0x208 + iVar17,&uStack_28);
        piVar13 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar9 = piVar13[2];
          if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        uVar12 = auStack_10._4_4_;
        if (((int *)auStack_10._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
          iVar9 = *(int *)(uVar12 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar12 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
          }
        }
        uVar12 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar9 = *(int *)(uVar12 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar12 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
          }
        }
        goto code_r0x80b18943;
      }
      unnamed_function_10760(iVar14);
      if (*(char *)(iVar14 + 0x2b3) < '\0') {
        *(undefined4 *)(iVar14 + 0x2ac) = 0;
        puVar23 = *(undefined1 **)(iVar14 + 0x2a8);
      }
      else {
        *(undefined1 *)(iVar14 + 0x2b3) = 0;
        puVar23 = (undefined1 *)(iVar14 + 0x2a8);
      }
      *puVar23 = 0;
    }
code_r0x80b1898b:
    iVar31 = piVar8[1];
    piVar8[1] = iVar31 + -1;
    if (iVar31 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar31 = piVar8[2];
      if ((iVar31 == 0) || (piVar8[2] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  return;
  while (uVar18 = uVar18 - 1, uVar6 = uVar27, uVar27 < uVar18) {
code_r0x80b18010:
    pcVar10 = (char *)((int)puVar28 + (uVar18 - 1));
    if (((((*pcVar10 != ' ') && (cVar1 = *pcVar10, cVar1 != '\t')) && (cVar1 != '\n')) &&
        ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) &&
       (uVar6 = uVar18, cVar1 != '\v')) break;
  }
code_r0x80b1804e:
  uVar18 = uVar27;
  if (uStack_120._4_4_ < uVar27) {
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
code_r0x80b18056:
  uVar27 = uStack_120._4_4_ - uVar18;
  if (uVar6 - uVar18 <= uStack_120._4_4_ - uVar18) {
    uVar27 = uVar6 - uVar18;
  }
  if (0x7fffffee < uVar27) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar27 < 0xb) {
    auStack_20[3] = (char)uVar27;
  }
  else {
    puVar19 = (undefined8 *)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
    auStack_20._0_4_ = (uVar27 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar27,puVar19);
  }
  if (uVar27 != 0) {
    puVar28 = puVar5;
    if (-1 < (int)uVar26) {
      puVar28 = &uStack_120;
    }
    memory_copy(0,0,uVar27,(int)puVar28 + uVar18,puVar19);
  }
  *(undefined1 *)((int)puVar19 + uVar27) = 0;
  if ((int)uVar26 < 0) {
    unnamed_function_14769(puVar5);
  }
  if ((char)bStack_155 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_160);
  }
  if ((int)uStack_130 < 0) {
    unnamed_function_14769((undefined8 *)uStack_138);
  }
  if ((int)uStack_140 < 0) {
    unnamed_function_14769((undefined8 *)uStack_148);
  }
code_r0x80b18142:
  iVar9 = iVar31 * 0xc;
  puVar11 = (ulonglong *)(iVar14 + 0x178 + iVar9);
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    unnamed_function_14769((int)*puVar11);
  }
  *(undefined4 *)(puVar11 + 1) = auStack_20._0_4_;
  *puVar11 = uStack_28;
  uStack_2c = 0xe;
  uStack_30 = 0x14025f;
  uStack_b0 = 0xe0014025f;
  pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_b0);
  if (*pcVar10 == '\x02') {
    uStack_34 = 0xe;
    uStack_38 = 0x14025f;
    uStack_b8 = 0xe0014025f;
    pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_b8);
    if (((byte)(*pcVar10 - 3U) < 0xfe) || (*(double *)(pcVar10 + 8) == 0.0)) {
      puVar19 = (undefined8 *)(iVar9 + iVar16);
      if (puVar19 != (undefined8 *)0x1f3058) {
        iVar22 = (int)uRam001f3060._3_1_;
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          iVar30 = iRam001f305c;
          uVar12 = uRam001f3058;
          if (-1 < iVar22) {
            uVar12 = 0x1f3058;
            iVar30 = iVar22;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar19,uVar12,iVar30);
        }
        else if (iVar22 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar19,uRam001f3058,iRam001f305c);
        }
        else {
          *(undefined4 *)(puVar19 + 1) = uRam001f3060;
          *puVar19 = CONCAT44(iRam001f305c,uRam001f3058);
        }
      }
      puVar20 = (undefined4 *)(iVar9 + iVar15);
      if (*(char *)((int)puVar20 + 0xb) < '\0') {
        puVar20[1] = 0;
        *(undefined1 *)*puVar20 = 0;
      }
      else {
        *(undefined1 *)((int)puVar20 + 0xb) = 0;
        *(undefined1 *)puVar20 = 0;
      }
      goto code_r0x80b18918;
    }
  }
  uStack_3c = 0xc;
  uStack_40 = 0x1401d7;
  uStack_c0 = 0xc001401d7;
  pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_c0);
  if (*pcVar10 == '\x02') {
    uStack_44 = 0xc;
    uStack_48 = 0x1401d7;
    uStack_c8 = 0xc001401d7;
    pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_c8);
    if (((byte)(*pcVar10 - 3U) < 0xfe) || (*(double *)(pcVar10 + 8) == 0.0)) {
      puVar19 = (undefined8 *)(iVar9 + iVar16);
      if (puVar19 != (undefined8 *)0x1f3064) {
        iVar22 = (int)uRam001f306c._3_1_;
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          iVar30 = iRam001f3068;
          uVar12 = uRam001f3064;
          if (-1 < iVar22) {
            uVar12 = 0x1f3064;
            iVar30 = iVar22;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar19,uVar12,iVar30);
        }
        else if (iVar22 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar19,uRam001f3064,iRam001f3068);
        }
        else {
          *(undefined4 *)(puVar19 + 1) = uRam001f306c;
          *puVar19 = CONCAT44(iRam001f3068,uRam001f3064);
        }
      }
      puVar19 = (undefined8 *)(iVar9 + iVar15);
      if (puVar19 != (undefined8 *)0x1cd694) {
        iVar9 = (int)uRam001cd69c._3_1_;
        if (*(char *)((int)puVar19 + 0xb) < '\0') {
          iVar22 = iRam001cd698;
          uVar12 = uRam001cd694;
          if (-1 < iVar9) {
            uVar12 = 0x1cd694;
            iVar22 = iVar9;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar19,uVar12,iVar22);
        }
        else if (iVar9 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar19,uRam001cd694,iRam001cd698);
        }
        else {
          *(undefined4 *)(puVar19 + 1) = uRam001cd69c;
          *puVar19 = CONCAT44(iRam001cd698,uRam001cd694);
        }
      }
      goto code_r0x80b18918;
    }
  }
  uStack_4c = 9;
  uStack_50 = 0x1396f9;
  uStack_d0 = 0x9001396f9;
  uVar12 = unnamed_function_7014(param1_00,&uStack_d0);
  uStack_54 = 1;
  uStack_58 = 0x12f853;
  uStack_d8 = 0x10012f853;
  pcVar10 = (char *)unnamed_function_7014(uVar12,&uStack_d8);
  uStack_5c = 9;
  uStack_60 = 0x1396f9;
  uVar24 = *(undefined8 *)(pcVar10 + 8);
  cVar1 = *pcVar10;
  uStack_e0 = 0x9001396f9;
  uVar12 = unnamed_function_7014(param1_00,&uStack_e0);
  uStack_64 = 1;
  uStack_68 = 0x12f06b;
  uStack_e8 = 0x10012f06b;
  uVar29 = (undefined4)uVar24;
  uVar32 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if (1 < (byte)(cVar1 - 1U)) {
    uVar29 = 0;
    uVar32 = 0;
  }
  pcVar10 = (char *)unnamed_function_7014(uVar12,&uStack_e8);
  dVar33 = *(double *)(pcVar10 + 8);
  if (1 < (byte)(*pcVar10 - 1U)) {
    dVar33 = 0.0;
  }
  unnamed_function_5228(&uStack_28,(double)CONCAT44(uVar32,uVar29) / 100.0,dVar33 / 100.0);
  uStack_7c = 4;
  uStack_80 = 0x13f95a;
  uStack_f0 = 0x40013f95a;
  pcVar10 = (char *)unnamed_function_7014(&uStack_28,&uStack_f0);
  uStack_81 = 0;
  auStack_8c[0] = 0;
  puVar19 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar19 = (undefined8 *)auStack_8c;
  }
  if (*(char *)((int)puVar19 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_78,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
  }
  else {
    uStack_70 = *(int *)(puVar19 + 1);
    uStack_78 = *puVar19;
  }
  iVar30 = (int)uStack_70._3_1_;
  iVar22 = uStack_78._4_4_;
  if (-1 < iVar30) {
    iVar22 = iVar30;
  }
  pbVar21 = (byte *)uStack_78;
  iVar7 = uStack_78._4_4_;
  if (iVar22 != 0) {
    if (-1 < iVar30) {
      pbVar21 = (byte *)&uStack_78;
    }
    do {
      bVar2 = *pbVar21;
      bVar25 = bVar2 & 0x5f;
      if (0x19 < bVar2 - 0x61) {
        bVar25 = bVar2;
      }
      *pbVar21 = bVar25;
      pbVar21 = pbVar21 + 1;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
    pbVar21 = (byte *)uStack_78;
    iVar7 = uStack_78._4_4_;
  }
  iVar22 = uStack_70;
  uStack_78 = 0;
  uStack_70 = 0;
  puVar20 = (undefined4 *)(iVar9 + iVar16);
  if (*(char *)((int)puVar20 + 0xb) < '\0') {
    unnamed_function_14769(*puVar20);
  }
  puVar20[2] = iVar22;
  puVar20[1] = iVar7;
  *puVar20 = pbVar21;
  if (uStack_70 < 0) {
    unnamed_function_14769((byte *)uStack_78);
  }
  uStack_9c = 4;
  uStack_a0 = 0x1430bb;
  uStack_f8 = 0x4001430bb;
  pcVar10 = (char *)unnamed_function_7014(&uStack_28,&uStack_f8);
  uStack_81 = 0;
  auStack_8c[0] = 0;
  puVar19 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar19 = (undefined8 *)auStack_8c;
  }
  if (*(char *)((int)puVar19 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)puVar19,*(undefined4 *)((int)puVar19 + 4));
  }
  else {
    uStack_90 = *(int *)(puVar19 + 1);
    uStack_98 = *puVar19;
  }
  iVar30 = (int)uStack_90._3_1_;
  iVar22 = uStack_98._4_4_;
  if (-1 < iVar30) {
    iVar22 = iVar30;
  }
  pbVar21 = (byte *)uStack_98;
  iVar7 = uStack_98._4_4_;
  if (iVar22 != 0) {
    if (-1 < iVar30) {
      pbVar21 = (byte *)&uStack_98;
    }
    do {
      bVar2 = *pbVar21;
      bVar25 = bVar2 & 0x5f;
      if (0x19 < bVar2 - 0x61) {
        bVar25 = bVar2;
      }
      *pbVar21 = bVar25;
      pbVar21 = pbVar21 + 1;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
    pbVar21 = (byte *)uStack_98;
    iVar7 = uStack_98._4_4_;
  }
  iVar22 = uStack_90;
  uStack_98 = 0;
  uStack_90 = 0;
  puVar20 = (undefined4 *)(iVar9 + iVar15);
  if (*(char *)((int)puVar20 + 0xb) < '\0') {
    unnamed_function_14769(*puVar20);
  }
  puVar20[2] = iVar22;
  puVar20[1] = iVar7;
  *puVar20 = pbVar21;
  if (uStack_90 < 0) {
    unnamed_function_14769((byte *)uStack_98);
  }
  piVar13 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar13[2];
    if ((iVar9 == 0) || (piVar13[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar12 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar9 = *(int *)(uVar12 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar12 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
  uVar12 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar9 = *(int *)(uVar12 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar12 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar12);
    }
  }
code_r0x80b18918:
  uStack_a4 = 5;
  uStack_a8 = 0x13bfeb;
  uStack_100 = 0x50013bfeb;
  uVar12 = unnamed_function_7014(param1_00,&uStack_100);
  unnamed_function_241(iVar14 + 0x208 + iVar17,uVar12);
code_r0x80b18943:
  iVar31 = iVar31 + 1;
  if (iVar31 == 4) goto code_r0x80b1898b;
  goto code_r0x80b17957;
}



/* F10740   WASM index 10740  Address 0x80b189de */

void unnamed_function_10740(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      unnamed_function_10760(iVar3);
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



/* F10741   WASM index 10741  Address 0x80b18a57 */

/* WARNING: Removing unreachable block (ram,0x80b19263) */

void unnamed_function_10741(int *param1,uint param2,undefined4 param3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  ulonglong *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  char cVar12;
  undefined1 uVar13;
  char cVar14;
  undefined2 uVar15;
  short sVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined1 auStack_138 [120];
  ulonglong auStack_c0 [3];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  ulonglong uStack_80;
  int iStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  uint uStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  ulonglong uStack_48;
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [12];
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 *puStack_c;
  uint uStack_8;
  
  piVar6 = (int *)*param1;
  iVar7 = piVar6[1];
  if (iVar7 == 0) {
    return;
  }
  piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar7);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar7 = *piVar6;
  if (iVar7 == 0) goto code_r0x80b196d9;
  if (param2 < 4) {
    iVar9 = iVar7 + param2 * 0xc;
    if (*(char *)(iVar9 + 0x183) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)(iVar9 + 0x178),*(undefined4 *)(iVar9 + 0x17c));
    }
    else {
      uStack_40 = CONCAT44(uStack_40._4_4_,*(undefined4 *)(iVar9 + 0x180));
      uStack_48 = *(ulonglong *)(iVar9 + 0x178);
    }
  }
  else {
    uStack_48 = uStack_48 & 0xffffffffffffff00;
    uStack_40._0_4_ = (uint)(uint3)uStack_40;
  }
  if (*(char *)(iVar7 + 0x2b3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(iVar7 + 0x2a8));
  }
  *(uint *)(iVar7 + 0x2b0) = (uint)uStack_40;
  *(ulonglong *)(iVar7 + 0x2a8) = uStack_48;
  uStack_20 = uRam0014395a;
  uStack_18 = CONCAT22(0xa00,uRam00143962);
  if (*(char *)(iVar7 + 0x2b3) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)(iVar7 + 0x2a8),*(undefined4 *)(iVar7 + 0x2ac));
  }
  else {
    iStack_78 = *(int *)(iVar7 + 0x2b0);
    uStack_80 = *(ulonglong *)(iVar7 + 0x2a8);
  }
  piVar6 = (int *)export::_Znwm(0x18);
  *piVar6 = 0x174328;
  piVar6[1] = 0;
  piVar6[2] = 0;
  *(ulonglong *)(piVar6 + 3) = uStack_80;
  piVar6[5] = iStack_78;
  uStack_80 = 0;
  iStack_78 = 0;
  uStack_68 = 0;
  _auStack_60 = ZEXT216(0);
  uStack_70 = CONCAT71(uStack_70._1_7_,5);
  piStack_4c = (int *)export::_Znwm(0x18);
  piStack_4c[5] = 0;
  *piStack_4c = 0x174360;
  *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT216(0);
  uStack_8 = 4;
  puStack_c = (undefined8 *)0x130738;
  uStack_48 = CONCAT71(uStack_48._1_7_,3);
  piStack_38 = piVar6 + 3;
  _auStack_30 = ZEXT216(0);
  uStack_40 = 0;
  piStack_50 = piStack_4c + 3;
  auStack_c0[1] = 0;
  uStack_98 = 0x400130738;
  auStack_c0[0] = uStack_48;
  auStack_c0[2] = CONCAT44(piVar6,piStack_38);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_34 = piVar6;
  unnamed_function_7016(&uStack_70,&uStack_98,auStack_c0);
  unnamed_function_10969(&uStack_48,&uStack_20,&uStack_70);
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_30._4_4_;
  if (((int *)auStack_30._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar6 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar9 = piStack_54[1], piStack_54[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar9 = piVar6[2];
    if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar2 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
    iVar9 = *(int *)(uVar2 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (param2 < 4) {
    iVar9 = iVar7 + param2 * 0xc;
    if (*(char *)(iVar9 + 0x1e3) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)(iVar9 + 0x1d8),*(undefined4 *)(iVar9 + 0x1dc));
    }
    else {
      uStack_68 = CONCAT44(uStack_68._4_4_,*(undefined4 *)(iVar9 + 0x1e0));
      uStack_70 = *(ulonglong *)(iVar9 + 0x1d8);
    }
  }
  else {
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    uStack_68._0_4_ = (uint)(uint3)uStack_68;
  }
  if (cRam001f307c == '\0') {
    iVar9 = unnamed_function_10710(auStack_138,0x153717,0x14879f);
    unnamed_function_10710(iVar9 + 0x18,0x151092,0x148784);
    unnamed_function_10710(iVar9 + 0x30,0x151a50,0x148791);
    unnamed_function_10710(iVar9 + 0x48,0x151077,0x148779);
    unnamed_function_10710(iVar9 + 0x60,0x151069,0x14876a);
    uRam001f3070 = 0x1f3074;
    uRam001f3074 = 0;
    unnamed_function_10711(0x1f3070,iVar9,iVar9 + 0x78);
    unnamed_function_10712(iVar9 + 0x60);
    unnamed_function_10712(iVar9 + 0x48);
    unnamed_function_10712(iVar9 + 0x30);
    unnamed_function_10712(iVar9 + 0x18);
    unnamed_function_10712(iVar9);
    unnamed_function_14685(0x2c99);
    cRam001f307c = '\x01';
  }
  if ((int *)uRam001f3074 != (int *)0x0) {
    uVar3 = CONCAT22(uStack_68._3_1_ >> 7,(short)uStack_68._3_1_);
    piVar6 = (int *)uRam001f3074;
    do {
      while( true ) {
        iVar9 = piVar6[4];
        uVar11 = (undefined1)iVar9;
        uVar13 = (undefined1)((uint)iVar9 >> 8);
        uVar15 = (undefined2)((uint)iVar9 >> 0x10);
        piVar17 = piVar6 + 4;
        uVar20 = (uint)*(char *)((int)piVar6 + 0x1b);
        if (-1 < (int)uVar20) {
          uVar11 = SUB41(piVar17,0);
          uVar13 = (undefined1)((uint)piVar17 >> 8);
          uVar15 = (undefined2)((uint)piVar17 >> 0x10);
        }
        uVar18 = piVar6[5];
        if (-1 < (int)uVar20) {
          uVar18 = uVar20;
        }
        uVar20 = uVar18;
        if (uVar3 <= uVar18) {
          uVar20 = uVar3;
        }
        iVar9 = unnamed_function_14743(&uStack_70,CONCAT22(uVar15,CONCAT11(uVar13,uVar11)),uVar20);
        if (iVar9 != 0) break;
        if (uVar18 == uVar3) {
          if (piVar6 != (int *)0x1f3074) {
            if (*(char *)((int)piVar6 + 0x27) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_8c,piVar6[7],piVar6[8]);
            }
            else {
              uStack_84 = piVar6[9];
              uStack_8c = *(ulonglong *)(piVar6 + 7);
            }
            goto code_r0x80b19135;
          }
          goto code_r0x80b19126;
        }
        if (uVar3 < uVar18) goto code_r0x80b190cd;
code_r0x80b1911b:
        piVar6 = (int *)piVar6[1];
        if (piVar6 == (int *)0x0) goto code_r0x80b19126;
      }
      if (-1 < iVar9) goto code_r0x80b1911b;
code_r0x80b190cd:
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
code_r0x80b19126:
  uStack_84 = 0;
  uStack_8c = 0;
code_r0x80b19135:
  if (uStack_68._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if (CONCAT22(uStack_84._3_1_ >> 7,(short)uStack_84._3_1_) != 0) {
    piVar4[1] = piVar4[1] + 1;
    iVar9 = CONCAT22(uStack_84._3_1_ >> 7,(short)uStack_84._3_1_);
    if ((iVar9 != 0) &&
       ((CONCAT22(*(char *)(iVar7 + 0x15b) >> 7,(short)*(char *)(iVar7 + 0x15b)) != iVar9 ||
        (iVar19 = unnamed_function_14743(&uStack_8c,iVar7 + 0x150,iVar9), iVar19 != 0)))) {
      if (*(char *)(iVar7 + 0x174) == '\x01') {
        uVar2 = *(undefined4 *)(iVar7 + 0x160);
        cVar14 = (char)((uint)uVar2 >> 8);
        sVar16 = (short)((uint)uVar2 >> 0x10);
        cVar1 = *(char *)(iVar7 + 0x167);
        cVar12 = (char)uVar2;
        if (-1 < cVar1) {
          cVar14 = cVar1 >> 7;
          sVar16 = (short)(cVar1 >> 7);
          cVar12 = cVar1;
        }
        if (iVar9 == CONCAT22(sVar16,CONCAT11(cVar14,cVar12))) {
          uVar2 = *(undefined4 *)(iVar7 + 0x15c);
          uVar11 = (undefined1)uVar2;
          uVar13 = (undefined1)((uint)uVar2 >> 8);
          uVar15 = (undefined2)((uint)uVar2 >> 0x10);
          iVar19 = iVar7 + 0x15c;
          if (-1 < cVar1) {
            uVar11 = (undefined1)iVar19;
            uVar13 = (undefined1)((uint)iVar19 >> 8);
            uVar15 = (undefined2)((uint)iVar19 >> 0x10);
          }
          iVar19 = unnamed_function_14743(&uStack_8c,CONCAT22(uVar15,CONCAT11(uVar13,uVar11)),iVar9)
          ;
          if (iVar19 == 0) goto code_r0x80b19671;
        }
      }
      puVar8 = (ulonglong *)(iVar7 + 0x15c);
      if (puVar8 != &uStack_8c) {
        if (*(char *)(iVar7 + 0x167) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar8,&uStack_8c,iVar9);
        }
        else {
          *(uint *)(iVar7 + 0x164) = uStack_84;
          *puVar8 = uStack_8c;
        }
      }
      *(undefined1 *)(iVar7 + 0x174) = 1;
      unnamed_function_10709(&puStack_c,&uStack_8c);
      piVar4[1] = piVar4[1] + 1;
      uStack_70 = CONCAT44(piVar4,iVar7);
      if ((int)uStack_84 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_68,(undefined4)uStack_8c,uStack_8c._4_4_);
      }
      else {
        auStack_60._0_4_ = uStack_84;
        uStack_68 = uStack_8c;
      }
      uVar3 = uStack_8;
      puVar10 = puStack_c;
      _auStack_60 = ZEXT416((uint)auStack_60._0_4_);
      if (uStack_8 == 0) {
        uVar3 = 0;
        puVar10 = (undefined8 *)0x0;
      }
      else {
        if (0x15555555 < uStack_8) goto code_r0x80b1972c;
        iVar9 = uStack_8 * 0xc;
        puVar5 = (undefined8 *)export::_Znwm(iVar9);
        auStack_60._4_4_ = puVar5;
        uStack_58 = 0;
        piStack_54 = (int *)uVar3;
        iVar7 = -(int)puVar5;
        do {
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar5,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar10 + 1);
            *puVar5 = *puVar10;
          }
          iVar7 = iVar7 + -0xc;
          puVar5 = (undefined8 *)((int)puVar5 + 0xc);
          puVar10 = (undefined8 *)((int)puVar10 + 0xc);
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
        puVar10 = (undefined8 *)auStack_60._4_4_;
        uVar3 = -(auStack_60._4_4_ + iVar7) / 0xc;
        uStack_58 = uVar3;
      }
      iStack_14 = 0x1cd7fc;
      uStack_18 = 0x2cdc;
      puVar8 = (ulonglong *)export::_Znwm(0x20);
      *puVar8 = uStack_70;
      uStack_70 = 0;
      if (auStack_60[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar8 + 1,(uint)uStack_68,uStack_68._4_4_);
        puVar10 = (undefined8 *)auStack_60._4_4_;
        uVar3 = uStack_58;
      }
      else {
        *(undefined4 *)(puVar8 + 2) = auStack_60._0_4_;
        puVar8[1] = uStack_68;
      }
      *(undefined4 *)((int)puVar8 + 0x1c) = 0;
      *(undefined8 *)((int)puVar8 + 0x14) = 0;
      if (uVar3 != 0) {
        if (0x15555555 < uVar3) {
code_r0x80b1972c:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar9 = uVar3 * 0xc;
        puVar5 = (undefined8 *)export::_Znwm(iVar9);
        *(uint *)((int)puVar8 + 0x1c) = uVar3;
        *(undefined4 *)(puVar8 + 3) = 0;
        *(undefined8 **)((int)puVar8 + 0x14) = puVar5;
        iVar7 = -(int)puVar5;
        do {
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar5,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
          }
          else {
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar10 + 1);
            *puVar5 = *puVar10;
          }
          iVar7 = iVar7 + -0xc;
          puVar5 = (undefined8 *)((int)puVar5 + 0xc);
          puVar10 = (undefined8 *)((int)puVar10 + 0xc);
          iVar9 = iVar9 + -0xc;
        } while (iVar9 != 0);
        *(int *)(puVar8 + 3) = -(*(int *)((int)puVar8 + 0x14) + iVar7) / 0xc;
      }
      uStack_20 = CONCAT44(uStack_20._4_4_,puVar8);
      unnamed_function_10958(&puStack_c,0,&uStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))((undefined4)uStack_20);
      }
      uVar2 = auStack_60._4_4_;
      if (auStack_60._4_4_ != 0) {
        iVar7 = auStack_60._4_4_;
        if (uStack_58 != 0) {
          iVar7 = uStack_58 * 0xc;
          do {
            iVar9 = iVar7 + uVar2;
            if (*(char *)(iVar9 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar9 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
          iVar7 = auStack_60._4_4_;
        }
        uStack_58 = (uVar2 - iVar7) / 0xc;
        unnamed_function_14769(iVar7);
      }
      if (auStack_60[3] < '\0') {
        unnamed_function_14769((uint)uStack_68);
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar7 = piVar6[2];
        if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      puVar10 = puStack_c;
      if (puStack_c != (undefined8 *)0x0) {
        if (uStack_8 != 0) {
          iVar7 = uStack_8 * 0xc;
          do {
            if (*(char *)((int)puVar10 + iVar7 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar10 + iVar7 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
        }
        uStack_8 = ((int)puVar10 - (int)puStack_c) / 0xc;
        unnamed_function_14769(puStack_c);
      }
    }
code_r0x80b19671:
    iVar7 = piVar4[1];
    piVar4[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  if (uStack_84._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_8c);
  }
code_r0x80b196d9:
  iVar7 = piVar4[1];
  piVar4[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return;
}



/* F10742   WASM index 10742  Address 0x80b19733 */

void unnamed_function_10742(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined2 uStack_38;
  short sStack_36;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  iVar4 = piVar3[1];
  if ((iVar4 != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4), piVar2 != (int *)0x0)) {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0x2b3) < '\0') {
        *(undefined4 *)(iVar4 + 0x2ac) = 0;
        puVar5 = *(undefined1 **)(iVar4 + 0x2a8);
      }
      else {
        *(undefined1 *)(iVar4 + 0x2b3) = 0;
        puVar5 = (undefined1 *)(iVar4 + 0x2a8);
      }
      *puVar5 = 0;
    }
    iVar4 = piVar2[1];
    piVar2[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  sStack_36 = 0xa00;
  uStack_40 = uRam0014395a;
  uStack_38 = uRam00143962;
  piVar3 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar3 + 0x17) = 0;
  *piVar3 = 0x174328;
  piVar3[1] = 0;
  piVar3[2] = 0;
  *(undefined1 *)(piVar3 + 3) = 0;
  uStack_60 = 0;
  _auStack_58 = ZEXT216(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT216(0);
  uStack_4 = 4;
  uStack_8 = 0x130738;
  uStack_30 = 3;
  piStack_20 = piVar3 + 3;
  _auStack_18 = ZEXT216(0);
  uStack_28 = 0;
  piStack_48 = piStack_44 + 3;
  uStack_90 = 0;
  uStack_70 = 0x400130738;
  uStack_98 = CONCAT71(uStack_2f,3);
  uStack_88 = CONCAT44(piVar3,piStack_20);
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_1c = piVar3;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&uStack_40,auStack_68);
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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
  piVar3 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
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
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (sStack_36 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F10743   WASM index 10743  Address 0x80b19b60 */

void unnamed_function_10743(int *param1,undefined4 param2)

{
  char cVar1;
  bool bVar2;
  undefined4 *******param8;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint param7;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  double dVar13;
  int param3;
  undefined8 *param2_00;
  int iVar14;
  double param3_00;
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 ******ppppppuStack_74;
  uint uStack_70;
  char cStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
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
  
  piVar7 = (int *)*param1;
  iVar8 = piVar7[1];
  if (iVar8 == 0) {
    return;
  }
  piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar8);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar8 = *piVar7;
  if ((iVar8 == 0) || (iVar4 = unnamed_function_7010(param2), iVar4 == 0)) goto code_r0x80b1a1bc;
  uStack_4 = 9;
  uStack_8 = 0x1396f9;
  uStack_a0 = 0x9001396f9;
  uVar5 = unnamed_function_7014(param2,&uStack_a0);
  iVar4 = unnamed_function_7010(uVar5);
  if (iVar4 == 0) goto code_r0x80b1a1bc;
  uStack_c = 0xe;
  uStack_10 = 0x14025f;
  uStack_a8 = 0xe0014025f;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_a8);
  if (*pcVar6 == '\x02') {
    uStack_14 = 0xe;
    uStack_18 = 0x14025f;
    uStack_b0 = 0xe0014025f;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_b0);
    if (((byte)(*pcVar6 - 3U) < 0xfe) || (*(double *)(pcVar6 + 8) == 0.0)) goto code_r0x80b1a1bc;
  }
  uStack_1c = 0xc;
  uStack_20 = 0x1401d7;
  uStack_b8 = 0xc001401d7;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_b8);
  if (*pcVar6 == '\x02') {
    uStack_24 = 0xc;
    uStack_28 = 0x1401d7;
    uStack_c0 = 0xc001401d7;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_c0);
    if (((byte)(*pcVar6 - 3U) < 0xfe) || (*(double *)(pcVar6 + 8) == 0.0)) goto code_r0x80b1a1bc;
  }
  uStack_5c = 9;
  uStack_60 = 0x1396f9;
  uStack_c8 = 0x9001396f9;
  uVar5 = unnamed_function_7014(param2,&uStack_c8);
  uStack_64 = 1;
  uStack_68 = 0x12f853;
  uStack_d0 = 0x10012f853;
  uVar5 = unnamed_function_7014(uVar5,&uStack_d0);
  unnamed_function_5761(&uStack_58,uVar5);
  iVar4 = (uStack_50 & 0x7fffffff) - 1;
  bVar2 = -1 < uStack_50._3_1_;
  if (bVar2) {
    iVar4 = 10;
  }
  iVar9 = uStack_58._4_4_;
  if (bVar2) {
    iVar9 = (int)uStack_50._3_1_;
  }
  if (iVar4 == iVar9) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_58,iVar4,1,iVar4,iVar4,0,1,0x165db0);
  }
  else {
    puVar11 = (undefined8 *)uStack_58;
    if (bVar2) {
      puVar11 = &uStack_58;
    }
    *(undefined1 *)((int)puVar11 + iVar9) = 0x3a;
    iVar9 = iVar9 + 1;
    if ((int)uStack_50 < 0) {
      uStack_58 = CONCAT44(iVar9,(undefined8 *)uStack_58);
    }
    else {
      uStack_50 = CONCAT13((char)iVar9,(undefined3)uStack_50) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar11) = 0;
  }
  uStack_78 = 9;
  uStack_7c = 0x1396f9;
  uStack_40 = uStack_50;
  uStack_48 = uStack_58;
  uStack_58 = 0;
  uStack_d8 = 0x9001396f9;
  uStack_50 = 0;
  uVar5 = unnamed_function_7014(param2,&uStack_d8);
  uStack_80 = 1;
  uStack_84 = 0x12f06b;
  uStack_e0 = 0x10012f06b;
  uVar5 = unnamed_function_7014(uVar5,&uStack_e0);
  unnamed_function_5761(&ppppppuStack_74,uVar5);
  param7 = uStack_70;
  param8 = (undefined4 *******)ppppppuStack_74;
  if (-1 < cStack_69) {
    param7 = (int)cStack_69;
    param8 = &ppppppuStack_74;
  }
  iVar4 = (uStack_40 & 0x7fffffff) - 1;
  iVar9 = (int)uStack_40._3_1_;
  if (-1 < iVar9) {
    iVar4 = 10;
  }
  iVar10 = uStack_48._4_4_;
  if (-1 < iVar9) {
    iVar10 = iVar9;
  }
  if ((uint)(iVar4 - iVar10) < param7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar4,(param7 + iVar10) - iVar4,iVar10,iVar10,0,param7,param8);
  }
  else if (param7 != 0) {
    puVar11 = (undefined8 *)uStack_48;
    if (-1 < iVar9) {
      puVar11 = &uStack_48;
    }
    if (param7 != 0) {
      memory_copy(0,0,param7,param8,iVar10 + (int)puVar11);
    }
    iVar10 = param7 + iVar10;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar10,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar10,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar10 + (int)puVar11) = 0;
  }
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  if ((cStack_69 < '\0') && (unnamed_function_14769(ppppppuStack_74), (int)uStack_40 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if ((int)uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  puVar11 = (undefined8 *)(iVar8 + 0x168);
  iVar9 = (int)*(char *)(iVar8 + 0x173);
  iVar4 = *(int *)(iVar8 + 0x16c);
  if (-1 < iVar9) {
    iVar4 = iVar9;
  }
  iVar10 = uStack_38._4_4_;
  iVar14 = (int)uStack_30._3_1_;
  param3 = uStack_38._4_4_;
  if (-1 < iVar14) {
    param3 = iVar14;
  }
  if (iVar4 == param3) {
    puVar12 = *(undefined8 **)puVar11;
    if (-1 < iVar9) {
      puVar12 = puVar11;
    }
    param2_00 = (undefined8 *)uStack_38;
    if (-1 < iVar14) {
      param2_00 = &uStack_38;
    }
    iVar4 = unnamed_function_14743(puVar12,param2_00,iVar4);
    if (iVar4 != 0) goto code_r0x80b1a001;
  }
  else {
code_r0x80b1a001:
    if (puVar11 != &uStack_38) {
      if (iVar9 < 0) {
        puVar12 = (undefined8 *)uStack_38;
        if (-1 < iVar14) {
          puVar12 = &uStack_38;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar11,puVar12,param3);
      }
      else if (iVar14 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar11,(undefined8 *)uStack_38,iVar10);
      }
      else {
        *(uint *)(iVar8 + 0x170) = uStack_30;
        *puVar11 = uStack_38;
      }
    }
    if (cRam001de1c0 == '\x01') {
      uStack_58 = 0x9001396f9;
      uStack_e8 = 0x9001396f9;
      uVar5 = unnamed_function_7014(param2,&uStack_e8);
      uStack_70 = 1;
      ppppppuStack_74 = (undefined4 *******)0x12f853;
      uStack_f0 = 0x10012f853;
      pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_f0);
      uStack_88 = 9;
      uStack_8c = 0x1396f9;
      cVar1 = *pcVar6;
      dVar13 = *(double *)(pcVar6 + 8);
      uStack_f8 = 0x9001396f9;
      uVar5 = unnamed_function_7014(param2,&uStack_f8);
      uStack_90 = 1;
      uStack_94 = 0x12f06b;
      uStack_100 = 0x10012f06b;
      dVar13 = dVar13 / 100.0;
      if (1 < (byte)(cVar1 - 1U)) {
        dVar13 = 0.0;
      }
      pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_100);
      param3_00 = *(double *)(pcVar6 + 8) / 100.0;
      if (1 < (byte)(*pcVar6 - 1U)) {
        param3_00 = 0.0;
      }
      unnamed_function_2819(&uStack_48,dVar13,param3_00);
      if (uStack_48._4_4_ != 0) {
        iVar4 = uStack_48._4_4_ * 0xc;
        iVar8 = (int)(undefined8 *)uStack_48;
        do {
          unnamed_function_10737(iVar8);
          iVar8 = iVar8 + 0xc;
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
      }
      unnamed_function_2288(&uStack_48);
    }
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
code_r0x80b1a1bc:
  iVar8 = piVar3[1];
  piVar3[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar8 = piVar3[2];
    if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F10744   WASM index 10744  Address 0x80b1a210 */

void unnamed_function_10744(int *param1,undefined1 (*param2) [16],undefined8 *param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  undefined8 uVar32;
  int iStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  undefined1 auStack_130 [16];
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  uint uStack_100;
  uint *puStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  uint *puStack_ec;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  uint uStack_c8;
  uint *puStack_c4;
  int iStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  uint uStack_80;
  uint *puStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  uint *puStack_6c;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_48;
  uint uStack_40;
  uint *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint *puStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  uint uStack_10;
  uint *puStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar16 = (int *)*param1;
  uVar32 = *param3;
  uVar21 = *(uint *)(param3 + 1);
  puVar22 = *(uint **)((int)param3 + 0xc);
  if (puVar22[1] != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  uStack_48 = uVar32;
  uStack_40 = uVar21;
  puStack_3c = puVar22;
  pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_18[1][5] = 0;
  auVar1._13_3_ = uRam0016a751;
  auVar1._0_13_ = auRam0016a744;
  *pauStack_18 = auVar1;
  *(ulonglong *)(*pauStack_18 + 0xd) = CONCAT53(uRam0016a754,uRam0016a751);
  uStack_14 = 0x15;
  uStack_10 = 0x80000020;
  unnamed_function_10806(&pauStack_18);
  if ((int)uStack_10 < 0) {
    unnamed_function_14769(pauStack_18);
  }
  iVar17 = piVar16[1];
  piVar18 = (int *)0x0;
  if ((((iVar17 == 0) ||
       (piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar17), piVar18 = (int *)0x0,
       piVar8 == (int *)0x0)) || (iVar17 = *piVar16, piVar18 = piVar8, iVar17 == 0)) ||
     (iVar17 = *(int *)(iVar17 + 0x2c8), iVar17 == 0)) {
    piVar8 = piVar18;
    unnamed_function_10814();
    if ((char)puVar22[2] == '\0') {
      (**(code **)((ulonglong)uVar21 * 4))(&uStack_48);
    }
    if (piVar8 == (int *)0x0) goto code_r0x80b1ae98;
  }
  else {
    uVar13 = (undefined4)uVar32;
    puStack_c = (uint *)0x1cd83c;
    uStack_10 = 0x2cdd;
    puStack_1c = (uint *)0x1cd84c;
    iStack_20 = 0x2cde;
    piVar16 = (int *)export::_Znwm(0x34);
    *piVar16 = 0x17439c;
    *(undefined1 (*) [16])(piVar16 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar16 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar16 + 9) = ZEXT816(0);
    piVar23 = piVar16 + 3;
    iVar24 = *(int *)(iVar17 + 0x11c) + 1;
    *(int *)(iVar17 + 0x11c) = iVar24;
    piStack_8 = piVar23;
    piStack_4 = piVar16;
    unnamed_function_529(*(undefined4 *)(iVar17 + 0x10));
    *(undefined1 *)(iVar17 + 0x30) = 0;
    piVar18 = *(int **)(*(int *)(iVar17 + 0x38) + 0x44);
    *(undefined8 *)(*(int *)(iVar17 + 0x38) + 0x40) = 0;
    if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    unnamed_function_529(*(undefined4 *)(iVar17 + 0x18));
    *(undefined1 *)(iVar17 + 0x31) = 0;
    piVar18 = *(int **)(*(int *)(iVar17 + 0x3c) + 0x44);
    *(undefined8 *)(*(int *)(iVar17 + 0x3c) + 0x40) = 0;
    if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    unnamed_function_529(*(undefined4 *)(iVar17 + 0x20));
    *(undefined1 *)(iVar17 + 0x32) = 0;
    piVar18 = *(int **)(*(int *)(iVar17 + 0x40) + 0x44);
    *(undefined8 *)(*(int *)(iVar17 + 0x40) + 0x40) = 0;
    if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    unnamed_function_529(*(undefined4 *)(iVar17 + 0x28));
    *(undefined1 *)(iVar17 + 0x33) = 0;
    piVar18 = *(int **)(*(int *)(iVar17 + 0x44) + 0x44);
    *(undefined8 *)(*(int *)(iVar17 + 0x44) + 0x40) = 0;
    if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    uStack_d0 = CONCAT44(uStack_14,pauStack_18);
    uStack_c8 = uStack_10;
    puStack_c4 = puStack_c;
    if (*puStack_c != 0) {
      uVar9 = (**(code **)((ulonglong)*puStack_c * 4))(pauStack_18);
      uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar9);
    }
    uVar9 = unnamed_function_7012(param2,0);
    iVar10 = unnamed_function_7010(uVar9);
    if ((iVar10 != 0) && ((char)puStack_c4[2] == '\0')) {
      (**(code **)((ulonglong)uStack_c8 * 4))(&uStack_d0,0,0);
    }
    uVar9 = unnamed_function_7012(param2,1);
    iVar10 = unnamed_function_7010(uVar9);
    if ((iVar10 != 0) && ((char)puStack_c4[2] == '\0')) {
      (**(code **)((ulonglong)uStack_c8 * 4))(&uStack_d0,1,0);
    }
    uVar9 = unnamed_function_7012(param2,2);
    iVar10 = unnamed_function_7010(uVar9);
    if ((iVar10 != 0) && ((char)puStack_c4[2] == '\0')) {
      (**(code **)((ulonglong)uStack_c8 * 4))(&uStack_d0,2,0);
    }
    uVar9 = unnamed_function_7012(param2,3);
    iVar10 = unnamed_function_7010(uVar9);
    if ((iVar10 != 0) && ((char)puStack_c4[2] == '\0')) {
      (**(code **)((ulonglong)uStack_c8 * 4))(&uStack_d0,3,0);
    }
    piVar11 = (int *)export::_Znwm(0x20);
    *piVar11 = 0x1c0f24;
    piVar11[1] = 0;
    piVar11[2] = 0;
    *(undefined1 (*) [16])(piVar11 + 3) = ZEXT816(0);
    piVar11[7] = 0;
    piVar18 = (int *)(iVar17 + 0x120);
    iVar10 = *piVar18;
    piVar19 = *(int **)(iVar17 + 0x124);
    uVar2 = *(undefined8 *)piVar18;
    uStack_13c = *(undefined8 *)piVar18;
    if (piVar19 != (int *)0x0) {
      piVar19[2] = piVar19[2] + 1;
    }
    piVar18 = (int *)export::_Znwm(0x1c);
    puVar20 = puStack_c4;
    uVar5 = uStack_c8;
    piVar18[6] = 0x1743cc;
    piVar18[5] = 0x15db;
    *piVar18 = 0x1c0f40;
    piVar18[1] = 0;
    piVar18[2] = 1;
    if (piVar19 != (int *)0x0) {
      piVar19[2] = piVar19[2] + 1;
    }
    auStack_130 = *param2;
    iVar25 = *(int *)param2[1];
    iVar26 = *(int *)(param2[1] + 4);
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    iVar27 = *(int *)(param2[1] + 8);
    iVar28 = *(int *)(param2[1] + 0xc);
    if (iVar28 != 0) {
      *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
    }
    iVar29 = *(int *)param2[2];
    iVar30 = *(int *)(param2[2] + 4);
    if (iVar30 != 0) {
      *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
    }
    uStack_108 = uStack_d0;
    uStack_100 = uStack_c8;
    puStack_fc = puStack_c4;
    iStack_140 = iVar17;
    iStack_134 = iVar24;
    iStack_120 = iVar25;
    iStack_11c = iVar26;
    iStack_118 = iVar27;
    iStack_114 = iVar28;
    iStack_110 = iVar29;
    iStack_10c = iVar30;
    if (*puStack_c4 != 0) {
      uVar9 = (**(code **)((ulonglong)*puStack_c4 * 4))((int)uStack_d0);
      uStack_108 = CONCAT44(uStack_108._4_4_,uVar9);
    }
    puVar7 = puStack_1c;
    iVar6 = iStack_20;
    uStack_f8 = CONCAT44(uStack_24,uStack_28);
    iStack_f0 = iStack_20;
    puStack_ec = puStack_1c;
    if (*puStack_1c != 0) {
      uVar9 = (**(code **)((ulonglong)*puStack_1c * 4))(uStack_28);
      uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar9);
    }
    uVar4 = uStack_f8;
    uVar3 = uStack_108;
    piVar11[1] = piVar11[1] + 1;
    piVar16[1] = piVar16[1] + 1;
    piVar18[2] = piVar18[2] + 1;
    piVar31 = piVar18 + 3;
    uStack_13c = 0;
    auStack_b0 = auStack_130;
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    if (iVar28 != 0) {
      *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
    }
    if (iVar30 != 0) {
      *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
    }
    uStack_80 = uVar5;
    uStack_88 = uStack_108;
    puStack_7c = puVar20;
    if (puVar20[1] != 0) {
      uStack_100 = 0;
      puStack_fc = (uint *)0x1743cc;
    }
    iStack_70 = iVar6;
    uStack_78 = uStack_f8;
    puStack_6c = puVar7;
    if (puVar7[1] != 0) {
      iStack_f0 = 0;
      puStack_ec = (uint *)0x1743cc;
    }
    uStack_60._0_4_ = piVar23;
    uStack_60._4_4_ = piVar16;
    auStack_68._4_4_ = piVar11;
    auStack_68._0_4_ = piVar11 + 3;
    auStack_e8 = ZEXT816(0);
    uStack_58 = CONCAT44(piVar18,piVar31);
    uStack_d8 = 0;
    iStack_c0 = iVar17;
    uStack_bc = uVar2;
    iStack_b4 = iVar24;
    iStack_a0 = iVar25;
    iStack_9c = iVar26;
    iStack_98 = iVar27;
    iStack_94 = iVar28;
    iStack_90 = iVar29;
    iStack_8c = iVar30;
    piVar12 = (int *)export::_Znwm(0x70);
    piVar12[2] = (int)piVar19;
    piVar12[1] = iVar10;
    *piVar12 = iVar17;
    piVar12[3] = iVar24;
    piVar12[9] = iVar26;
    piVar12[8] = iVar25;
    *(undefined1 (*) [16])(piVar12 + 4) = auStack_130;
    uStack_bc = 0;
    if (iVar26 != 0) {
      *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
    }
    piVar12[0xb] = iVar28;
    piVar12[10] = iVar27;
    if (iVar28 != 0) {
      *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
    }
    piVar12[0xd] = iVar30;
    piVar12[0xc] = iVar29;
    if (iVar30 != 0) {
      *(int *)(iVar30 + 4) = *(int *)(iVar30 + 4) + 1;
    }
    *(undefined8 *)(piVar12 + 0xe) = uVar3;
    piVar12[0x11] = (int)puVar20;
    piVar12[0x10] = uVar5;
    if (puVar20[1] != 0) {
      uStack_80 = 0;
      puStack_7c = (uint *)0x1743cc;
    }
    *(undefined8 *)(piVar12 + 0x12) = uVar4;
    piVar12[0x15] = (int)puVar7;
    piVar12[0x14] = iVar6;
    if (puVar7[1] != 0) {
      iStack_70 = 0;
      puStack_6c = (uint *)0x1743cc;
    }
    piVar12[0x19] = (int)piVar16;
    piVar12[0x18] = (int)piVar23;
    piVar12[0x17] = (int)piVar11;
    piVar12[0x16] = (int)(piVar11 + 3);
    piVar12[0x1b] = (int)piVar18;
    piVar12[0x1a] = (int)piVar31;
    piVar18[6] = 0x1c0fa4;
    piVar18[5] = 0x20db;
    piVar18[3] = (int)piVar12;
    _auStack_68 = ZEXT816(0);
    uStack_58 = 0;
    unnamed_function_7096(&iStack_c0);
    unnamed_function_7096(&iStack_140);
    (**(code **)((ulonglong)(uint)piVar18[5] * 4))(piVar31,0);
    iVar17 = piVar18[2];
    if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
    iVar17 = piVar18[1];
    piVar18[1] = iVar17 + -1;
    if (iVar17 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
      iVar17 = piVar18[2];
      if ((iVar17 == 0) || (piVar18[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    if ((piVar19 != (int *)0x0) &&
       ((iVar17 = piVar19[2], iVar17 == 0 || (piVar19[2] = iVar17 + -1, iVar17 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
    }
    iVar17 = piVar11[1];
    piVar11[1] = iVar17 + -1;
    if (iVar17 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar17 = piVar11[2];
      if ((iVar17 == 0) || (piVar11[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
    if (puStack_c4[1] != 0) {
      (**(code **)((ulonglong)puStack_c4[1] * 4))((undefined4)uStack_d0);
    }
    if (*puVar22 != 0) {
      uVar13 = (**(code **)((ulonglong)*puVar22 * 4))(uVar13);
    }
    iVar17 = 0x1cd85c;
    iStack_2c = 0x1cd85c;
    uStack_30 = 0x2cdf;
    puVar14 = (undefined4 *)export::_Znwm(0x10);
    piVar16 = piStack_8;
    puVar14[1] = (int)((ulonglong)uVar32 >> 0x20);
    *puVar14 = uVar13;
    puVar14[3] = puVar22;
    puVar14[2] = uVar21;
    uVar21 = puVar22[1];
    puStack_38 = puVar14;
    if ((char)*piStack_8 == '\x01') {
      if ((*(char *)((int)piStack_8 + 1) == '\0') &&
         (unnamed_function_10814(), *(char *)(puVar14[3] + 8) == '\0')) {
        (**(code **)((ulonglong)(uint)puVar14[2] * 4))(puVar14);
      }
    }
    else {
      if (piStack_8[5] == piStack_8[6]) {
        puVar15 = (undefined8 *)unnamed_function_180(piStack_8 + 4,&puStack_38);
      }
      else {
        puVar15 = (undefined8 *)(piStack_8[4] + piStack_8[5] * 0x10);
        *(undefined4 *)((int)puVar15 + 0xc) = 0x1cd85c;
        *puVar15 = CONCAT44(uStack_34,puVar14);
        *(undefined4 *)(puVar15 + 1) = 0x2cdf;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar15 = puVar15 + 2;
      }
      piVar16[5] = (int)puVar15 - piVar16[4] >> 4;
      iVar17 = iStack_2c;
    }
    if (*(uint *)(iVar17 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar17 + 4) * 4))(puStack_38);
    }
    puVar20 = (uint *)0x1743cc;
    if (uVar21 == 0) {
      puVar20 = puVar22;
    }
    if (puVar20[1] != 0) {
      (**(code **)((ulonglong)puVar20[1] * 4))(uVar13);
    }
    piVar16 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar17 = piStack_4[1], piStack_4[1] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar17 = piVar16[2];
      if ((iVar17 == 0) || (piVar16[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if (puStack_1c[1] != 0) {
      (**(code **)((ulonglong)puStack_1c[1] * 4))(uStack_28);
    }
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))(pauStack_18);
    }
  }
  iVar17 = piVar8[1];
  piVar8[1] = iVar17 + -1;
  if (iVar17 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar17 = piVar8[2];
    if ((iVar17 == 0) || (piVar8[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
code_r0x80b1ae98:
  if (puStack_3c[1] != 0) {
    (**(code **)((ulonglong)puStack_3c[1] * 4))((undefined4)uStack_48);
  }
  return;
}



/* F10745   WASM index 10745  Address 0x80b1aeba */

void unnamed_function_10745(int *param1,uint param2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar4 = (int *)*param1;
  iVar5 = piVar4[1];
  if ((iVar5 != 0) &&
     (piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5), piVar3 != (int *)0x0)) {
    iVar5 = *piVar4;
    if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x2c8), iVar5 != 0)) {
      *(uint *)(iVar5 + 0x114) = param2;
      iVar6 = *(int *)(iVar5 + 0x34);
      bVar1 = true;
      if ((param2 < 4) && (*(char *)(iVar5 + param2 + 0x30) == '\x01')) {
        iVar5 = *(int *)(iVar5 + param2 * 8 + 0x10);
        uVar2 = *(undefined4 *)(iVar5 + 0x10);
        piVar4 = *(int **)(iVar5 + 0x14);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4[1] = piVar4[1] + 2;
          bVar1 = false;
        }
      }
      else {
        uVar2 = 0;
        piVar4 = (int *)0x0;
      }
      *(undefined4 *)(iVar6 + 0x40) = uVar2;
      piVar7 = *(int **)(iVar6 + 0x44);
      *(int **)(iVar6 + 0x44) = piVar4;
      if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar5 = piVar7[2];
        if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((!bVar1) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar5 = piVar4[2];
        if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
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
  }
  return;
}



/* F10746   WASM index 10746  Address 0x80b1b05c */

void unnamed_function_10746(int *param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x2c8), iVar3 != 0)) {
      *(undefined8 *)(*(int *)(iVar3 + 0x34) + 8) = 0;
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



/* F10747   WASM index 10747  Address 0x80b1b0e8 */

void unnamed_function_10747(int *param1,double param2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  if ((iVar3 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar3), piVar1 != (int *)0x0)) {
    iVar3 = *piVar2;
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x2c8), iVar3 != 0)) {
      iVar3 = *(int *)(iVar3 + 0x34);
      *(double *)(iVar3 + 8) = param2 + *(double *)(iVar3 + 8);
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



/* F10748   WASM index 10748  Address 0x80b1b17c */

/* WARNING: Removing unreachable block (ram,0x80b1bdd8) */
/* WARNING: Removing unreachable block (ram,0x80b1beb9) */

void unnamed_function_10748(int *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *param1_00;
  uint uVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uStack_6b0;
  undefined4 ***pppuStack_6ac;
  undefined1 uStack_6a8;
  undefined1 uStack_6a7;
  undefined1 uStack_6a6;
  char cStack_6a5;
  undefined4 uStack_6a4;
  undefined8 uStack_698;
  double dStack_690;
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined8 uStack_670;
  undefined8 uStack_668;
  double dStack_660;
  undefined8 uStack_658;
  undefined1 auStack_650 [16];
  undefined8 uStack_640;
  undefined8 uStack_638;
  double dStack_630;
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined8 uStack_578;
  double dStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_4b0 [16];
  undefined1 auStack_4a0 [16];
  undefined8 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  undefined1 auStack_450 [16];
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined1 auStack_428 [16];
  undefined8 uStack_418;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [16];
  undefined8 uStack_3f0;
  undefined8 *puStack_3e4;
  longlong lStack_3e0;
  undefined1 auStack_3d8 [20];
  int *piStack_3c4;
  int *piStack_3bc;
  int *piStack_3b4;
  undefined1 uStack_3b0;
  undefined7 uStack_3af;
  double dStack_3a8;
  undefined8 uStack_3a0;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 uStack_380;
  undefined7 uStack_37f;
  double dStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined1 uStack_350;
  undefined7 uStack_34f;
  double dStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  int iStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int *piStack_2ac;
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined1 uStack_290;
  undefined7 uStack_28f;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  ulonglong uStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  ulonglong uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  double dStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  int *piStack_180;
  int *piStack_17c;
  ulonglong uStack_178;
  uint uStack_170;
  undefined1 uStack_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  int iStack_138;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  int iStack_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [17];
  byte bStack_3;
  byte bStack_2;
  byte bStack_1;
  
  iVar18 = 0;
  piVar9 = (int *)*param1;
  iVar10 = piVar9[1];
  if ((iVar10 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar10), piVar1 != (int *)0x0))
  {
    iVar10 = *piVar9;
    if (iVar10 != 0) {
      iVar11 = *(int *)(iVar10 + 8);
      if (*(double *)(iVar11 + 200) == 1.0) {
        uVar3 = unnamed_function_7010(iVar11 + 8);
        bStack_3 = (byte)uVar3 ^ 1;
      }
      else if (*(double *)(iVar11 + 0xc0) == 1.0) {
        bStack_3 = *(int *)(iVar11 + 0xac) != 4;
      }
      else {
        iVar2 = unnamed_function_7010(iVar11 + 8);
        if (iVar2 == 0) {
          bStack_3 = 1;
        }
        else {
          uVar3 = unnamed_function_7010(iVar11 + 0x30);
          bStack_3 = (byte)uVar3 ^ 1;
        }
      }
      bStack_2 = *(int *)(iVar11 + 0xac) != 0;
      _auStack_18 = ZEXT816(0);
      uStack_28 = 0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      uStack_30 = 4;
      bStack_1 = bStack_2;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_14._0_4_ = puVar4;
      auStack_18 = (undefined1  [4])(puVar4 + 3);
      _auStack_40 = ZEXT816(0);
      uStack_50 = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_58 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_3c._0_4_ = puVar4;
      auStack_40 = (undefined1  [4])(puVar4 + 3);
      _auStack_68 = ZEXT816(0);
      uStack_78 = 0;
      uStack_70 = 0;
      piStack_6c = (int *)0x0;
      uStack_80 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_64._0_4_ = puVar4;
      auStack_68 = (undefined1  [4])(puVar4 + 3);
      _auStack_90 = ZEXT816(0);
      uStack_a0 = 0;
      uStack_98 = 0;
      piStack_94 = (int *)0x0;
      uStack_a8 = 4;
      puVar4 = (undefined4 *)export::_Znwm(0x18);
      puVar4[5] = 0;
      *puVar4 = 0x1743b8;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      auStack_8c._0_4_ = puVar4;
      auStack_90 = (undefined1  [4])(puVar4 + 3);
      iVar2 = 0x208;
      do {
        uVar5 = unnamed_function_7010(iVar11 + iVar2 + -0x200);
        uStack_c0 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        uStack_d0 = 1;
        dStack_c8 = (double)uVar5;
        auStack_400 = ZEXT816(0);
        uStack_3f0 = 0;
        auStack_410._1_7_ = uStack_cf;
        auStack_410[0] = 1;
        auStack_410._8_8_ = dStack_c8;
        iVar12 = iVar10 + iVar18;
        unnamed_function_7013(&uStack_30,auStack_410);
        if (*(char *)(iVar12 + 0x183) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_108,*(undefined4 *)(iVar12 + 0x178),*(undefined4 *)(iVar12 + 0x17c));
        }
        else {
          iStack_100 = *(int *)(iVar12 + 0x180);
          uStack_108 = *(undefined8 *)(iVar12 + 0x178);
        }
        uStack_f0 = 0;
        uStack_f8 = 3;
        puStack_e4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_e4 = 0x174328;
        *(undefined8 *)(puStack_e4 + 1) = 0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        puStack_e4[5] = iStack_100;
        *(undefined8 *)(puStack_e4 + 3) = uStack_108;
        puStack_e8 = puStack_e4 + 3;
        uStack_108 = 0;
        iStack_100 = 0;
        uStack_418 = 0;
        auStack_438._1_7_ = uStack_f7;
        auStack_438[0] = uStack_f8;
        auStack_438._8_8_ = uStack_f0;
        auStack_428._4_4_ = puStack_e4;
        auStack_428._0_4_ = puStack_e8;
        auStack_428._8_8_ = 0;
        unnamed_function_7013(&uStack_58,auStack_438);
        if (iStack_100 < 0) {
          unnamed_function_14769((undefined4)uStack_108);
        }
        if (*(char *)(iVar2 + iVar10) == '\0') {
          cStack_6a5 = '\t';
          uStack_6a7 = 0;
          uStack_6b0 = (undefined4)uRam00146b98;
          pppuStack_6ac = (undefined4 ***)((ulonglong)uRam00146b98 >> 0x20);
          uStack_6a8 = uRam00146ba0;
        }
        else {
          unnamed_function_5761(&uStack_6b0,(char *)(iVar2 + iVar10));
        }
        puVar6 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (&uStack_6b0,0,0x16e11e,6);
        uStack_140 = *puVar6;
        *puVar6 = 0;
        iStack_138 = *(int *)(puVar6 + 1);
        *(undefined4 *)(puVar6 + 1) = 0;
        if (cStack_6a5 < '\0') {
          unnamed_function_14769(uStack_6b0);
        }
        uStack_128 = 0;
        uStack_130 = 3;
        puStack_11c = (undefined4 *)export::_Znwm(0x18);
        *puStack_11c = 0x174328;
        *(undefined8 *)(puStack_11c + 1) = 0;
        uStack_118 = 0;
        uStack_110 = 0;
        puStack_11c[5] = iStack_138;
        *(undefined8 *)(puStack_11c + 3) = uStack_140;
        puStack_120 = puStack_11c + 3;
        uStack_140 = 0;
        iStack_138 = 0;
        uStack_440 = 0;
        auStack_460._1_7_ = uStack_12f;
        auStack_460[0] = uStack_130;
        auStack_460._8_8_ = uStack_128;
        auStack_450._4_4_ = puStack_11c;
        auStack_450._0_4_ = puStack_120;
        auStack_450._8_8_ = 0;
        unnamed_function_7013(&uStack_80,auStack_460);
        if (iStack_138 < 0) {
          unnamed_function_14769((undefined4)uStack_140);
        }
        piVar9 = (int *)(iVar12 + 0x1d8);
        piVar13 = (int *)(iVar12 + 0x1a8);
        iVar17 = (int)*(char *)(iVar12 + 0x1b3);
        iVar20 = *(int *)(iVar12 + 0x1ac);
        if (-1 < iVar17) {
          iVar20 = iVar17;
        }
        if (iVar20 == 0) {
          uStack_178 = uStack_178 & 0xffffffffffffff00;
          uStack_170 = uStack_170 & 0xffffff;
        }
        else {
          piVar14 = (int *)*piVar13;
          iVar19 = (int)cRam001f3063;
          iVar7 = iRam001f305c;
          if (-1 < iVar19) {
            iVar7 = iVar19;
          }
          if (iVar20 == iVar7) {
            param1_00 = piVar14;
            if (-1 < iVar17) {
              param1_00 = piVar13;
            }
            uVar3 = 0x1f3058;
            if (iVar19 < 0) {
              uVar3 = uRam001f3058;
            }
            iVar7 = unnamed_function_14743(param1_00,uVar3,iVar20);
            if (iVar7 == 0) {
              uVar5 = iVar20 + 2;
              if (0x7fffffee < uVar5) goto code_r0x80b1bad7;
              if (uVar5 < 0xb) {
                uStack_6a4 = CONCAT13((char)uVar5,(undefined3)uStack_6a4);
                ppppuVar8 = &pppuStack_6ac;
              }
              else {
                ppppuVar8 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
                uStack_6a4 = (uVar5 & 0x7ffffff0) + 0x80000010;
                uStack_6a7 = (undefined1)(uVar5 >> 8);
                uStack_6a6 = (undefined1)(uVar5 >> 0x10);
                cStack_6a5 = (char)(uVar5 >> 0x18);
                pppuStack_6ac = ppppuVar8;
                uStack_6a8 = (char)uVar5;
              }
              if (iVar20 != 0) {
                memory_copy(0,0,iVar20,param1_00,ppppuVar8);
              }
              *(undefined2 *)(iVar20 + (int)ppppuVar8) = 0x2020;
              *(undefined1 *)((undefined2 *)(iVar20 + (int)ppppuVar8) + 1) = 0;
              uVar5 = (uint)*(char *)(iVar12 + 0x1e3);
              piVar13 = (int *)*piVar9;
              if (-1 < (int)uVar5) {
                piVar13 = piVar9;
              }
              uVar15 = *(uint *)(iVar12 + 0x1dc);
              if (-1 < (int)uVar5) {
                uVar15 = uVar5;
              }
              iVar12 = (uStack_6a4 & 0x7fffffff) - 1;
              iVar20 = (int)uStack_6a4._3_1_;
              if (-1 < iVar20) {
                iVar12 = 10;
              }
              iVar17 = CONCAT13(cStack_6a5,CONCAT12(uStack_6a6,CONCAT11(uStack_6a7,uStack_6a8)));
              if (-1 < iVar20) {
                iVar17 = iVar20;
              }
              if ((uint)(iVar12 - iVar17) < uVar15) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&pppuStack_6ac,iVar12,(uVar15 + iVar17) - iVar12,iVar17,iVar17,0,uVar15,
                           piVar13);
              }
              else if (uVar15 != 0) {
                ppppuVar8 = (undefined4 ****)pppuStack_6ac;
                if (-1 < iVar20) {
                  ppppuVar8 = &pppuStack_6ac;
                }
                if (uVar15 != 0) {
                  memory_copy(0,0,uVar15,piVar13,iVar17 + (int)ppppuVar8);
                }
                iVar17 = uVar15 + iVar17;
                if ((int)uStack_6a4 < 0) {
                  uStack_6a7 = (undefined1)((uint)iVar17 >> 8);
                  uStack_6a6 = (undefined1)((uint)iVar17 >> 0x10);
                  cStack_6a5 = (char)((uint)iVar17 >> 0x18);
                  uStack_6a8 = (char)iVar17;
                }
                else {
                  uStack_6a4 = CONCAT13((char)iVar17,(undefined3)uStack_6a4) & 0x7fffffff;
                }
                *(undefined1 *)(iVar17 + (int)ppppuVar8) = 0;
              }
              uStack_170 = uStack_6a4;
              uStack_178 = CONCAT17(cStack_6a5,
                                    CONCAT16(uStack_6a6,
                                             CONCAT15(uStack_6a7,CONCAT14(uStack_6a8,pppuStack_6ac))
                                            ));
              goto code_r0x80b1bacd;
            }
          }
          uVar5 = iVar20 + 3;
          if (0x7fffffee < uVar5) {
code_r0x80b1bad7:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar5 < 0xb) {
            uStack_6a4 = CONCAT13((char)uVar5,(undefined3)uStack_6a4);
            ppppuVar8 = &pppuStack_6ac;
          }
          else {
            ppppuVar8 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
            uStack_6a4 = (uVar5 & 0x7ffffff0) + 0x80000010;
            uStack_6a7 = (undefined1)(uVar5 >> 8);
            uStack_6a6 = (undefined1)(uVar5 >> 0x10);
            cStack_6a5 = (char)(uVar5 >> 0x18);
            pppuStack_6ac = ppppuVar8;
            uStack_6a8 = (char)uVar5;
          }
          if (iVar20 != 0) {
            if (-1 < iVar17) {
              piVar14 = piVar13;
            }
            memory_copy(0,0,iVar20,piVar14,ppppuVar8);
          }
          puVar16 = (undefined2 *)(iVar20 + (int)ppppuVar8);
          *(undefined1 *)((int)puVar16 + 3) = 0;
          *(undefined1 *)(puVar16 + 1) = uRam0016e48c;
          *puVar16 = uRam0016e48a;
          uVar5 = (uint)*(char *)(iVar12 + 0x1e3);
          piVar13 = (int *)*piVar9;
          if (-1 < (int)uVar5) {
            piVar13 = piVar9;
          }
          uVar15 = *(uint *)(iVar12 + 0x1dc);
          if (-1 < (int)uVar5) {
            uVar15 = uVar5;
          }
          iVar12 = (uStack_6a4 & 0x7fffffff) - 1;
          iVar20 = (int)uStack_6a4._3_1_;
          if (-1 < iVar20) {
            iVar12 = 10;
          }
          iVar17 = CONCAT13(cStack_6a5,CONCAT12(uStack_6a6,CONCAT11(uStack_6a7,uStack_6a8)));
          if (-1 < iVar20) {
            iVar17 = iVar20;
          }
          if ((uint)(iVar12 - iVar17) < uVar15) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&pppuStack_6ac,iVar12,(uVar15 + iVar17) - iVar12,iVar17,iVar17,0,uVar15,
                       piVar13);
          }
          else if (uVar15 != 0) {
            ppppuVar8 = (undefined4 ****)pppuStack_6ac;
            if (-1 < iVar20) {
              ppppuVar8 = &pppuStack_6ac;
            }
            if (uVar15 != 0) {
              memory_copy(0,0,uVar15,piVar13,iVar17 + (int)ppppuVar8);
            }
            iVar17 = uVar15 + iVar17;
            if ((int)uStack_6a4 < 0) {
              uStack_6a7 = (undefined1)((uint)iVar17 >> 8);
              uStack_6a6 = (undefined1)((uint)iVar17 >> 0x10);
              cStack_6a5 = (char)((uint)iVar17 >> 0x18);
              uStack_6a8 = (char)iVar17;
            }
            else {
              uStack_6a4 = CONCAT13((char)iVar17,(undefined3)uStack_6a4) & 0x7fffffff;
            }
            *(undefined1 *)(iVar17 + (int)ppppuVar8) = 0;
          }
          uStack_170 = uStack_6a4;
          uStack_178 = CONCAT17(cStack_6a5,
                                CONCAT16(uStack_6a6,
                                         CONCAT15(uStack_6a7,CONCAT14(uStack_6a8,pppuStack_6ac))));
        }
code_r0x80b1bacd:
        uStack_160 = 0;
        uStack_168 = 3;
        puStack_154 = (undefined4 *)export::_Znwm(0x18);
        *puStack_154 = 0x174328;
        *(undefined8 *)(puStack_154 + 1) = 0;
        uStack_150 = 0;
        uStack_148 = 0;
        puStack_154[5] = uStack_170;
        *(ulonglong *)(puStack_154 + 3) = uStack_178;
        puStack_158 = puStack_154 + 3;
        uStack_178 = 0;
        uStack_170 = 0;
        uStack_468 = 0;
        auStack_488._1_7_ = uStack_167;
        auStack_488[0] = uStack_168;
        auStack_488._8_8_ = uStack_160;
        auStack_478._4_4_ = puStack_154;
        auStack_478._0_4_ = puStack_158;
        auStack_478._8_8_ = 0;
        unnamed_function_7013(&uStack_a8,auStack_488);
        if ((int)uStack_170 < 0) {
          unnamed_function_14769((undefined4)uStack_178);
        }
        iVar2 = iVar2 + 0x28;
        iVar18 = iVar18 + 0xc;
      } while (iVar18 != 0x30);
      uStack_188 = 0;
      auStack_198 = ZEXT816(0);
      auStack_1a0[0] = 5;
      piStack_17c = (int *)export::_Znwm(0x18);
      piStack_17c[5] = 0;
      *piStack_17c = 0x174360;
      *(undefined1 (*) [16])(piStack_17c + 1) = ZEXT816(0);
      uStack_1a4 = 5;
      uStack_1a8 = 0x1349bf;
      piStack_180 = piStack_17c + 3;
      uStack_4b8 = CONCAT71(uStack_2f,uStack_30);
      uStack_1c8 = uStack_28;
      uStack_1c0 = uStack_20;
      piStack_1bc = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_1b8 = auStack_18;
      iStack_1b4 = auStack_14._0_4_;
      if (auStack_14._0_4_ != 0) {
        *(int *)(auStack_14._0_4_ + 4) = *(int *)(auStack_14._0_4_ + 4) + 1;
      }
      uStack_1b0 = auStack_14._4_4_;
      iStack_1ac = auStack_14._8_4_;
      if (auStack_14._8_4_ != 0) {
        *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
      }
      uStack_490 = 0x5001349bf;
      auStack_4b0._8_4_ = uStack_20;
      auStack_4b0._0_8_ = uStack_28;
      auStack_4b0._12_4_ = piStack_1c;
      auStack_4a0 = _auStack_18;
      uStack_1d0 = uStack_4b8;
      unnamed_function_7016(auStack_1a0,&uStack_490,&uStack_4b8);
      auStack_1e8 = ZEXT816(0);
      uStack_200 = 2;
      uStack_1d4 = 7;
      uStack_1d8 = 0x131e48;
      uStack_1f0 = 0;
      uStack_4c8 = 0;
      uStack_4d8 = 0;
      uStack_4d0 = 0;
      dStack_4e0 = (double)*(int *)(iVar11 + 0xb0);
      uStack_4e8 = CONCAT71(uStack_1ff,2);
      uStack_4c0 = 0x700131e48;
      dStack_1f8 = dStack_4e0;
      unnamed_function_7016(auStack_1a0,&uStack_4c0,&uStack_4e8);
      uStack_204 = 0xb;
      uStack_208 = 0x140138;
      uStack_228 = *(ulonglong *)(iVar11 + 0xc0);
      uStack_220 = 0;
      auStack_500 = ZEXT816(0);
      uStack_230 = 2;
      uStack_4f0 = 0xb00140138;
      auStack_510._8_8_ = 0;
      auStack_510._0_8_ = uStack_228;
      uStack_518 = CONCAT71(uStack_22f,2);
      auStack_218 = auStack_500;
      unnamed_function_7016(auStack_1a0,&uStack_4f0,&uStack_518);
      uStack_234 = 0xc;
      uStack_238 = 0x1402a0;
      uStack_258 = *(ulonglong *)(iVar11 + 200);
      uStack_250 = 0;
      auStack_530 = ZEXT816(0);
      uStack_260 = 2;
      uStack_520 = 0xc001402a0;
      auStack_540._8_8_ = 0;
      auStack_540._0_8_ = uStack_258;
      uStack_548 = CONCAT71(uStack_25f,2);
      auStack_248 = auStack_530;
      unnamed_function_7016(auStack_1a0,&uStack_520,&uStack_548);
      auStack_278 = ZEXT816(0);
      uStack_290 = 1;
      uStack_264 = 5;
      uStack_268 = 0x147daf;
      uStack_280 = 0;
      uStack_558 = 0;
      uStack_568 = 0;
      uStack_560 = 0;
      dStack_570 = (double)*(byte *)(iVar11 + 0xd0);
      uStack_578 = CONCAT71(uStack_28f,1);
      uStack_550 = 0x500147daf;
      dStack_288 = dStack_570;
      unnamed_function_7016(auStack_1a0,&uStack_550,&uStack_578);
      uStack_294 = 5;
      uStack_298 = 0x135a1d;
      uStack_5a8 = CONCAT71(uStack_57,uStack_58);
      uStack_2b8 = uStack_50;
      uStack_2b0 = uStack_48;
      piStack_2ac = piStack_44;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      uStack_2a8 = auStack_40;
      iStack_2a4 = auStack_3c._0_4_;
      if (auStack_3c._0_4_ != 0) {
        *(int *)(auStack_3c._0_4_ + 4) = *(int *)(auStack_3c._0_4_ + 4) + 1;
      }
      uStack_2a0 = auStack_3c._4_4_;
      iStack_29c = auStack_3c._8_4_;
      if (auStack_3c._8_4_ != 0) {
        *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
      }
      uStack_580 = 0x500135a1d;
      auStack_5a0._8_4_ = uStack_48;
      auStack_5a0._0_8_ = uStack_50;
      auStack_5a0._12_4_ = piStack_44;
      auStack_590 = _auStack_40;
      uStack_2c0 = uStack_5a8;
      unnamed_function_7016(auStack_1a0,&uStack_580,&uStack_5a8);
      uStack_2c4 = 6;
      uStack_2c8 = 0x135196;
      uStack_5d8 = CONCAT71(uStack_7f,uStack_80);
      uStack_2e8 = uStack_78;
      uStack_2e0 = uStack_70;
      piStack_2dc = piStack_6c;
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_2d8 = auStack_68;
      iStack_2d4 = auStack_64._0_4_;
      if (auStack_64._0_4_ != 0) {
        *(int *)(auStack_64._0_4_ + 4) = *(int *)(auStack_64._0_4_ + 4) + 1;
      }
      uStack_2d0 = auStack_64._4_4_;
      iStack_2cc = auStack_64._8_4_;
      if (auStack_64._8_4_ != 0) {
        *(int *)(auStack_64._8_4_ + 4) = *(int *)(auStack_64._8_4_ + 4) + 1;
      }
      uStack_5b0 = 0x600135196;
      auStack_5d0._8_4_ = uStack_70;
      auStack_5d0._0_8_ = uStack_78;
      auStack_5d0._12_4_ = piStack_6c;
      auStack_5c0 = _auStack_68;
      uStack_2f0 = uStack_5d8;
      unnamed_function_7016(auStack_1a0,&uStack_5b0,&uStack_5d8);
      uStack_2f4 = 9;
      uStack_2f8 = 0x134dc5;
      uStack_608 = CONCAT71(uStack_a7,uStack_a8);
      uStack_318 = uStack_a0;
      uStack_310 = uStack_98;
      piStack_30c = piStack_94;
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_308 = auStack_90;
      iStack_304 = auStack_8c._0_4_;
      if (auStack_8c._0_4_ != 0) {
        *(int *)(auStack_8c._0_4_ + 4) = *(int *)(auStack_8c._0_4_ + 4) + 1;
      }
      uStack_300 = auStack_8c._4_4_;
      iStack_2fc = auStack_8c._8_4_;
      if (auStack_8c._8_4_ != 0) {
        *(int *)(auStack_8c._8_4_ + 4) = *(int *)(auStack_8c._8_4_ + 4) + 1;
      }
      uStack_5e0 = 0x900134dc5;
      auStack_600._8_4_ = uStack_98;
      auStack_600._0_8_ = uStack_a0;
      auStack_600._12_4_ = piStack_94;
      auStack_5f0 = _auStack_90;
      uStack_320 = uStack_608;
      unnamed_function_7016(auStack_1a0,&uStack_5e0,&uStack_608);
      uStack_324 = 0xd;
      uStack_328 = 0x146eb9;
      uStack_350 = 1;
      uStack_340 = 0;
      auStack_338 = ZEXT816(0);
      uStack_628 = 0;
      auStack_620 = ZEXT816(0);
      dStack_630 = (double)bStack_3;
      uStack_610 = 0xd00146eb9;
      uStack_638 = CONCAT71(uStack_34f,1);
      dStack_348 = dStack_630;
      unnamed_function_7016(auStack_1a0,&uStack_610,&uStack_638);
      uStack_354 = 0xd;
      uStack_358 = 0x146eab;
      uStack_380 = 1;
      uStack_370 = 0;
      auStack_368 = ZEXT816(0);
      uStack_658 = 0;
      auStack_650 = ZEXT816(0);
      dStack_660 = (double)bStack_2;
      uStack_640 = 0xd00146eab;
      uStack_668 = CONCAT71(uStack_37f,1);
      dStack_378 = dStack_660;
      unnamed_function_7016(auStack_1a0,&uStack_640,&uStack_668);
      uStack_384 = 0xc;
      uStack_388 = 0x146e8a;
      uStack_3b0 = 1;
      uStack_3a0 = 0;
      auStack_398 = ZEXT816(0);
      uStack_688 = 0;
      auStack_680 = ZEXT816(0);
      dStack_690 = (double)bStack_1;
      uStack_670 = 0xc00146e8a;
      uStack_698 = CONCAT71(uStack_3af,1);
      dStack_3a8 = dStack_690;
      unnamed_function_7016(auStack_1a0,&uStack_670,&uStack_698);
      puStack_3e4 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_3e4 + 0xb) = 0;
      *puStack_3e4 = CONCAT17((undefined1)uRam00131b6d,uRam00131b66);
      *(undefined4 *)((int)puStack_3e4 + 7) = uRam00131b6d;
      lStack_3e0 = -0x7fffffeffffffff5;
      unnamed_function_10969(auStack_3d8,&puStack_3e4,auStack_1a0);
      if ((piStack_3b4 != (int *)0x0) &&
         (iVar18 = piStack_3b4[1], piStack_3b4[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 8) * 4))(piStack_3b4);
        iVar18 = piStack_3b4[2];
        if ((iVar18 == 0) || (piStack_3b4[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3b4 + 0x10) * 4))(piStack_3b4);
        }
      }
      if ((piStack_3bc != (int *)0x0) &&
         (iVar18 = piStack_3bc[1], piStack_3bc[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 8) * 4))(piStack_3bc);
        iVar18 = piStack_3bc[2];
        if ((iVar18 == 0) || (piStack_3bc[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3bc + 0x10) * 4))(piStack_3bc);
        }
      }
      if ((piStack_3c4 != (int *)0x0) &&
         (iVar18 = piStack_3c4[1], piStack_3c4[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 8) * 4))(piStack_3c4);
        iVar18 = piStack_3c4[2];
        if ((iVar18 == 0) || (piStack_3c4[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c4 + 0x10) * 4))(piStack_3c4);
        }
      }
      if (lStack_3e0 < 0) {
        unnamed_function_14769(puStack_3e4);
      }
      piVar9 = piStack_17c;
      if ((piStack_17c != (int *)0x0) &&
         (iVar18 = piStack_17c[1], piStack_17c[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar9 = uStack_188._4_4_;
      if ((uStack_188._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_198._12_4_;
      if (((int *)auStack_198._12_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_198._12_4_ + 4), *(int *)(auStack_198._12_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._12_4_ + 8) * 4))(auStack_198._12_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_8c._8_4_;
      if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(auStack_8c._8_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_8c._0_4_;
      if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(auStack_8c._0_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar18 = piStack_94[1], piStack_94[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar18 = piStack_6c[1], piStack_6c[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar18 = piStack_44[1], piStack_44[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      uVar3 = auStack_14._8_4_;
      if (((int *)auStack_14._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      uVar3 = auStack_14._0_4_;
      if (((int *)auStack_14._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
        iVar18 = *(int *)(uVar3 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar3 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
        }
      }
      piVar9 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar18 = piVar9[2];
        if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    iVar18 = piVar1[1];
    piVar1[1] = iVar18 + -1;
    if (iVar18 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar18 = piVar1[2];
      if ((iVar18 == 0) || (piVar1[2] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F10749   WASM index 10749  Address 0x80b1cb74 */

void unnamed_function_10749(undefined4 param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xd) = 0;
  *puStack_3c = CONCAT35(uRam00146d6f,uRam00146d6a);
  *(ulonglong *)((int)puStack_3c + 5) = CONCAT53(uRam00146d72,uRam00146d6f);
  lStack_38 = -0x7fffffeffffffff3;
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_30 = 1;
  auStack_80 = ZEXT816(0);
  uStack_20 = 0;
  dStack_90 = (double)param2;
  piStack_48 = piStack_44 + 3;
  uStack_88 = 0;
  uStack_70 = 0x20013a1d1;
  uStack_98 = CONCAT71(uStack_2f,1);
  dStack_28 = dStack_90;
  _auStack_18 = auStack_80;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F10750   WASM index 10750  Address 0x80b1cee5 */

void unnamed_function_10750(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xc) = 0;
  *puStack_3c = uRam00141736;
  *(undefined4 *)(puStack_3c + 1) = uRam0014173e;
  lStack_38 = -0x7fffffeffffffff4;
  piVar2 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar2 + 0x17) = 4;
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  piVar2[3] = 0x776f6873;
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_8 = 0x138a35;
  uStack_30 = 3;
  piStack_20 = piVar2 + 3;
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  piStack_48 = piStack_44 + 3;
  uStack_90 = 0;
  uStack_70 = 0x200138a35;
  uStack_98 = CONCAT71(uStack_2f,3);
  uStack_88 = CONCAT44(piVar2,piStack_20);
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_1c = piVar2;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F10751   WASM index 10751  Address 0x80b1d298 */

void unnamed_function_10751(int *param1,double param2,undefined8 *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 ****param8;
  undefined4 in_register_20000004;
  double dVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  double param2_00;
  undefined4 uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  undefined4 param1_00;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  double param1_01;
  undefined8 *puVar16;
  int iVar17;
  undefined4 ***pppuStack_6c;
  uint uStack_68;
  char cStack_61;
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
  uint *puStack_14;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar7 = *(undefined4 *)(param3 + 1);
  piVar8 = (int *)*param1;
  uVar11 = *param3;
  puVar9 = *(uint **)((int)param3 + 0xc);
  if (puVar9[1] != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  iVar10 = piVar8[1];
  if ((iVar10 != 0) &&
     (piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar10), piVar5 != (int *)0x0))
  {
    iVar10 = *piVar8;
    if (iVar10 != 0) {
      param1_00 = *(undefined4 *)(iVar10 + 4);
      if (0.0 < param2) {
        param1_01 = FLOOR((param2 + 59.0) / 60.0);
        dVar3 = param1_01;
        param2_00 = unnamed_function_14700(param1_01,60.0);
        in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
        if (0.0 < FLOOR(param1_01 / 60.0)) {
          unnamed_function_5760(&uStack_60,FLOOR(param1_01 / 60.0));
          iVar10 = (uStack_58 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_58._3_1_;
          if (bVar1) {
            iVar10 = 10;
          }
          iVar13 = uStack_60._4_4_;
          if (bVar1) {
            iVar13 = (int)uStack_58._3_1_;
          }
          if ((uint)(iVar10 - iVar13) < 2) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_60,iVar10,(iVar13 - iVar10) + 2,iVar13,iVar13,0,2,0x16de50);
          }
          else {
            puVar12 = (undefined8 *)uStack_60;
            if (bVar1) {
              puVar12 = &uStack_60;
            }
            *(undefined2 *)((int)puVar12 + iVar13) = 0x2068;
            iVar13 = iVar13 + 2;
            if ((int)uStack_58 < 0) {
              uStack_60 = CONCAT44(iVar13,(undefined8 *)uStack_60);
            }
            else {
              uStack_58 = CONCAT13((char)iVar13,(undefined3)uStack_58) & 0x7fffffff;
            }
            *(undefined1 *)(iVar13 + (int)puVar12) = 0;
          }
          uStack_48 = uStack_58;
          uStack_50 = uStack_60;
          uStack_60 = 0;
          uStack_58 = 0;
          unnamed_function_5760(&pppuStack_6c,param2_00);
          param8 = (undefined4 ****)pppuStack_6c;
          if (-1 < cStack_61) {
            uStack_68 = (int)cStack_61;
            param8 = &pppuStack_6c;
          }
          iVar10 = (uStack_48 & 0x7fffffff) - 1;
          iVar13 = (int)uStack_48._3_1_;
          if (-1 < iVar13) {
            iVar10 = 10;
          }
          iVar17 = uStack_50._4_4_;
          if (-1 < iVar13) {
            iVar17 = iVar13;
          }
          if ((uint)(iVar10 - iVar17) < uStack_68) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_50,iVar10,(uStack_68 + iVar17) - iVar10,iVar17,iVar17,0,uStack_68,
                       param8);
          }
          else if (uStack_68 != 0) {
            puVar12 = (undefined8 *)uStack_50;
            if (-1 < iVar13) {
              puVar12 = &uStack_50;
            }
            if (uStack_68 != 0) {
              memory_copy(0,0,uStack_68,param8,iVar17 + (int)puVar12);
            }
            iVar17 = uStack_68 + iVar17;
            if ((int)uStack_48 < 0) {
              uStack_50 = CONCAT44(iVar17,(undefined8 *)uStack_50);
            }
            else {
              uStack_48 = CONCAT13((char)iVar17,(undefined3)uStack_48) & 0x7fffffff;
            }
            *(undefined1 *)(iVar17 + (int)puVar12) = 0;
          }
          uVar14 = uStack_48;
          uVar4 = uStack_50;
          uStack_38 = uStack_48;
          uStack_40 = uStack_50;
          uStack_50 = 0;
          uStack_48 = 0;
          iVar10 = (uVar14 & 0x7fffffff) - 1;
          uStack_38._3_1_ = (char)(uVar14 >> 0x18);
          bVar1 = -1 < uStack_38._3_1_;
          if (bVar1) {
            iVar10 = 10;
          }
          uStack_40._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
          iVar13 = uStack_40._4_4_;
          if (bVar1) {
            iVar13 = (int)uStack_38._3_1_;
          }
          uStack_40 = uVar4;
          uStack_38 = uVar14;
          if (iVar10 == iVar13) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_40,iVar10,1,iVar10,iVar10,0,1,0x13b833);
          }
          else {
            uStack_40._0_4_ = (undefined8 *)uVar4;
            puVar12 = (undefined8 *)uStack_40;
            if (bVar1) {
              puVar12 = &uStack_40;
            }
            *(undefined1 *)((int)puVar12 + iVar13) = 0x6d;
            iVar13 = iVar13 + 1;
            if ((int)uStack_38 < 0) {
              uStack_40 = CONCAT44(iVar13,(undefined8 *)uStack_40);
            }
            else {
              uStack_38 = CONCAT13((char)iVar13,(undefined3)uStack_38) & 0x7fffffff;
            }
            *(undefined1 *)(iVar13 + (int)puVar12) = 0;
          }
          uStack_28 = uStack_38;
          uStack_30 = uStack_40;
          uStack_40 = 0;
          uStack_38 = 0;
          if (cStack_61 < '\0') {
            unnamed_function_14769(pppuStack_6c);
          }
          if ((int)uStack_48 < 0) {
            unnamed_function_14769((undefined8 *)uStack_50);
          }
          if ((int)uStack_58 < 0) {
            unnamed_function_14769((undefined8 *)uStack_60);
          }
        }
        else {
          unnamed_function_5760(&uStack_40,param2_00);
          iVar10 = (uStack_38 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_38._3_1_;
          if (bVar1) {
            iVar10 = 10;
          }
          iVar13 = uStack_40._4_4_;
          if (bVar1) {
            iVar13 = (int)uStack_38._3_1_;
          }
          if (iVar10 == iVar13) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_40,iVar10,1,iVar10,iVar10,0,1,0x13b833);
          }
          else {
            puVar12 = (undefined8 *)uStack_40;
            if (bVar1) {
              puVar12 = &uStack_40;
            }
            *(undefined1 *)((int)puVar12 + iVar13) = 0x6d;
            iVar13 = iVar13 + 1;
            if ((int)uStack_38 < 0) {
              uStack_40 = CONCAT44(iVar13,(undefined8 *)uStack_40);
            }
            else {
              uStack_38 = CONCAT13((char)iVar13,(undefined3)uStack_38) & 0x7fffffff;
            }
            *(undefined1 *)(iVar13 + (int)puVar12) = 0;
          }
          uStack_28 = uStack_38;
          uStack_30 = uStack_40;
        }
        iVar13 = (int)uStack_28._3_1_;
        iVar10 = uStack_30._4_4_;
        if (-1 < iVar13) {
          iVar10 = iVar13;
        }
        uVar14 = iVar10 + 0x55;
        if (0x7fffffee < uVar14) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar12 = (undefined8 *)uStack_30;
        if (uVar14 < 0xb) {
          uStack_38 = CONCAT13((char)uVar14,(undefined3)uStack_38);
          puVar6 = &uStack_40;
        }
        else {
          puVar6 = (undefined8 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
          uStack_38 = (uVar14 & 0x7ffffff0) + 0x80000010;
          uStack_40 = CONCAT44(uVar14,puVar6);
        }
        memory_copy(0,0,0x55,0x16dd42,puVar6);
        if (iVar10 != 0) {
          puVar16 = puVar12;
          if (-1 < iVar13) {
            puVar16 = &uStack_30;
          }
          memory_copy(0,0,iVar10,puVar16,(int)puVar6 + 0x55);
        }
        *(undefined1 *)((int)puVar6 + 0x55 + iVar10) = 0;
        iVar10 = (uStack_38 & 0x7fffffff) - 1;
        iVar17 = (int)uStack_38._3_1_;
        if (-1 < iVar17) {
          iVar10 = 10;
        }
        iVar15 = uStack_40._4_4_;
        if (-1 < iVar17) {
          iVar15 = iVar17;
        }
        if (iVar10 == iVar15) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_40,iVar10,1,iVar10,iVar10,0,1,0x16a94b);
        }
        else {
          puVar6 = (undefined8 *)uStack_40;
          if (-1 < iVar17) {
            puVar6 = &uStack_40;
          }
          *(undefined1 *)((int)puVar6 + iVar15) = 0x2e;
          iVar15 = iVar15 + 1;
          if ((int)uStack_38 < 0) {
            uStack_40 = CONCAT44(iVar15,(undefined8 *)uStack_40);
          }
          else {
            uStack_38 = CONCAT13((char)iVar15,(undefined3)uStack_38) & 0x7fffffff;
          }
          *(undefined1 *)(iVar15 + (int)puVar6) = 0;
        }
        uStack_4 = uStack_38;
        puStack_c = (undefined8 *)uStack_40;
        uStack_8 = (undefined4)((ulonglong)uStack_40 >> 0x20);
        if (iVar13 < 0) {
          unnamed_function_14769(puVar12);
        }
      }
      else {
        puStack_c = (undefined8 *)export::_Znwm(0x30);
        uStack_8 = 0x2b;
        uStack_4 = 0x80000030;
        *(undefined1 *)((int)puStack_c + 0x2b) = 0;
        *puStack_c = uRam00167552;
        *(undefined1 (*) [16])(puStack_c + 1) = auRam0016755a;
        auVar2[0xf] = (undefined1)uRam00167579;
        auVar2._0_15_ = auRam0016756a;
        *(undefined1 (*) [16])(puStack_c + 3) = auVar2;
        *(undefined4 *)((int)puStack_c + 0x27) = uRam00167579;
      }
      uStack_20 = uVar11;
      uStack_18 = uVar7;
      puStack_14 = puVar9;
      if (*puVar9 != 0) {
        uVar4 = CONCAT44(in_register_20000004,(int)uVar11);
        uVar7 = (**(code **)((ulonglong)*puVar9 * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uStack_20 = CONCAT44(uStack_20._4_4_,uVar7);
      }
      unnamed_function_10524(param1_00,&puStack_c,&uStack_20);
      if (puStack_14[1] != 0) {
        uVar4 = CONCAT44(in_register_20000004,(undefined4)uStack_20);
        (**(code **)((ulonglong)puStack_14[1] * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      if ((int)uStack_4 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    iVar10 = piVar5[1];
    piVar5[1] = iVar10 + -1;
    if (iVar10 == 0) {
      uVar4 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  if (puVar9[1] != 0) {
    (**(code **)((ulonglong)puVar9[1] * 4))(CONCAT44(in_register_20000004,(int)uVar11));
  }
  return;
}



/* F10752   WASM index 10752  Address 0x80b1d9a3 */

void unnamed_function_10752(int *param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 param1_00;
  undefined8 uVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  uVar2 = *(undefined4 *)(param3 + 1);
  piVar3 = (int *)*param1;
  uVar6 = *param3;
  puVar4 = *(uint **)((int)param3 + 0xc);
  if (puVar4[1] != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  iVar5 = piVar3[1];
  if ((iVar5 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5), piVar1 != (int *)0x0)) {
    iVar5 = *piVar3;
    if (iVar5 != 0) {
      param1_00 = *(undefined4 *)(iVar5 + 4);
      uStack_10 = uVar6;
      uStack_8 = uVar2;
      puStack_4 = puVar4;
      if (*puVar4 != 0) {
        uVar2 = (**(code **)((ulonglong)*puVar4 * 4))((int)uVar6);
        uStack_10 = CONCAT44(uStack_10._4_4_,uVar2);
      }
      unnamed_function_10523(param1_00,param2,&uStack_10);
      if (puStack_4[1] != 0) {
        (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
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
  if (puVar4[1] != 0) {
    (**(code **)((ulonglong)puVar4[1] * 4))((int)uVar6);
  }
  return;
}



/* F10753   WASM index 10753  Address 0x80b1dabe */

void unnamed_function_10753(int *param1,undefined4 param2,undefined8 *param3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 param1_00;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  uint *puStack_4;
  
  uVar2 = *(undefined4 *)(param3 + 1);
  piVar3 = (int *)*param1;
  uVar6 = *param3;
  puVar4 = *(uint **)((int)param3 + 0xc);
  if (puVar4[1] != 0) {
    *(undefined4 *)(param3 + 1) = 0;
    *(undefined4 *)((int)param3 + 0xc) = 0x1743cc;
  }
  iVar5 = piVar3[1];
  if ((iVar5 != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar5), piVar1 != (int *)0x0)) {
    iVar5 = *piVar3;
    if (iVar5 != 0) {
      param1_00 = *(undefined4 *)(iVar5 + 4);
      uStack_10 = uVar6;
      uStack_8 = uVar2;
      puStack_4 = puVar4;
      if (*puVar4 != 0) {
        uVar2 = (**(code **)((ulonglong)*puVar4 * 4))((int)uVar6);
        uStack_10 = CONCAT44(uStack_10._4_4_,uVar2);
      }
      iStack_14 = 0x1743cc;
      uStack_18 = 0x8a4;
      uStack_24 = 0;
      uStack_2c = 0;
      unnamed_function_10527(param1_00,param2,&uStack_10,auStack_20,&uStack_2c,0);
      iVar5 = (int)uStack_2c;
      if ((int)uStack_2c != 0) {
        iVar7 = (int)uStack_2c;
        if (uStack_2c._4_4_ != 0) {
          iVar7 = uStack_2c._4_4_ * 0xc;
          do {
            iVar8 = iVar5 + iVar7;
            if (*(char *)(iVar8 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
            }
            iVar7 = iVar7 + -0xc;
          } while (iVar7 != 0);
          iVar7 = (int)uStack_2c;
        }
        uStack_2c = CONCAT44((iVar5 - iVar7) / 0xc,(int)uStack_2c);
        unnamed_function_14769(iVar7);
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
      }
      if (puStack_4[1] != 0) {
        (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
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
  if (puVar4[1] != 0) {
    (**(code **)((ulonglong)puVar4[1] * 4))((int)uVar6);
  }
  return;
}



/* F10754   WASM index 10754  Address 0x80b1dc8e */

void unnamed_function_10754(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xc) = 0;
  *puStack_3c = uRam00141736;
  *(undefined4 *)(puStack_3c + 1) = uRam0014173e;
  lStack_38 = -0x7fffffeffffffff4;
  piVar2 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar2 + 0x17) = 4;
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  piVar2[3] = 0x65646968;
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_8 = 0x138a35;
  uStack_30 = 3;
  piStack_20 = piVar2 + 3;
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  piStack_48 = piStack_44 + 3;
  uStack_90 = 0;
  uStack_70 = 0x200138a35;
  uStack_98 = CONCAT71(uStack_2f,3);
  uStack_88 = CONCAT44(piVar2,piStack_20);
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_1c = piVar2;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F10755   WASM index 10755  Address 0x80b1e041 */

void unnamed_function_10755(undefined4 param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_3c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_3c + 0xc) = 0;
  *puStack_3c = uRam00141736;
  *(undefined4 *)(puStack_3c + 1) = uRam0014173e;
  lStack_38 = -0x7fffffeffffffff4;
  piVar2 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar2 + 0x17) = 5;
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined1 *)((int)piVar2 + 0x11) = 0;
  piVar2[3] = iRam00138286;
  *(undefined1 *)(piVar2 + 4) = uRam0013828a;
  uStack_60 = 0;
  _auStack_58 = ZEXT816(0);
  auStack_68[0] = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
  uStack_4 = 2;
  uStack_8 = 0x138a35;
  uStack_30 = 3;
  piStack_20 = piVar2 + 3;
  _auStack_18 = ZEXT816(0);
  uStack_28 = 0;
  piStack_48 = piStack_44 + 3;
  uStack_90 = 0;
  uStack_70 = 0x200138a35;
  uStack_98 = CONCAT71(uStack_2f,3);
  uStack_88 = CONCAT44(piVar2,piStack_20);
  uStack_80 = 0;
  uStack_78 = 0;
  piStack_1c = piVar2;
  unnamed_function_7016(auStack_68,&uStack_70,&uStack_98);
  unnamed_function_10969(&uStack_30,&puStack_3c,auStack_68);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_38 < 0) {
    unnamed_function_14769(puStack_3c);
  }
  return;
}



/* F10756   WASM index 10756  Address 0x80b1e403 */

void unnamed_function_10756(undefined4 param1,uint param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *puStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  piVar2 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piVar2 + 0x17) = 7;
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  *(undefined1 *)((int)piVar2 + 0x13) = 0;
  piVar2[3] = iRam00146daf;
  *(uint *)((int)piVar2 + 0xf) = CONCAT31(uRam00146db3,iRam00146daf._3_1_);
  uStack_48 = 0;
  _auStack_40 = ZEXT816(0);
  auStack_50[0] = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_88 = 2;
  puStack_8c = (undefined8 *)0x138a35;
  uStack_28 = 3;
  piStack_18 = piVar2 + 3;
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  piStack_30 = piStack_2c + 3;
  uStack_b8 = 0;
  uStack_98 = 0x200138a35;
  uStack_c0 = CONCAT71(uStack_27,3);
  uStack_b0 = CONCAT44(piVar2,piStack_18);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_14 = piVar2;
  unnamed_function_7016(auStack_50,&uStack_98,&uStack_c0);
  uStack_54 = 2;
  uStack_58 = 0x13a1d1;
  uStack_80 = 1;
  dStack_e8 = (double)param2;
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x20013a1d1;
  uStack_f0 = CONCAT71(uStack_7f,1);
  dStack_78 = dStack_e8;
  unnamed_function_7016(auStack_50,&uStack_c8,&uStack_f0);
  puStack_8c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_8c + 0xc) = 0;
  *puStack_8c = uRam00141736;
  *(undefined4 *)(puStack_8c + 1) = uRam0014173e;
  uStack_88 = 0xc;
  iStack_84 = -0x7ffffff0;
  unnamed_function_10969(&uStack_28,&puStack_8c,auStack_50);
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (iStack_84 < 0) {
    unnamed_function_14769(puStack_8c);
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10757   WASM index 10757  Address 0x80b1e85d */

void unnamed_function_10757(undefined4 param1,int param2)

{
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  if (param2 == 0) {
    unnamed_function_10952(0.0);
  }
  else {
    unnamed_function_10952(0.5);
    cStack_1 = '\x05';
    uStack_7 = 0;
    uStack_c = uRam0012ee21;
    uStack_8 = uRam0012ee25;
    unnamed_function_10953(&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F10758   WASM index 10758  Address 0x80b1e8db */

void unnamed_function_10758(undefined4 *param1,char *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  double dVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 in_register_20000004;
  double dVar13;
  undefined8 uVar14;
  int *piVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined8 *puVar18;
  undefined4 uVar19;
  char *pcVar20;
  int *piVar21;
  int *piVar22;
  longlong *plVar23;
  int iVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [16];
  undefined8 uStack_540;
  double dStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [16];
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined1 auStack_4c8 [16];
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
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
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [16];
  undefined8 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [16];
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  int *piStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  undefined1 (*pauStack_340) [16];
  undefined4 uStack_33c;
  uint uStack_338;
  int iStack_334;
  int *piStack_330;
  int *piStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  int iStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 auStack_2f8 [2];
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 auStack_2e0 [2];
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  int *piStack_2c0;
  int *piStack_2bc;
  char *pcStack_2b8;
  undefined1 (*pauStack_2b4) [16];
  int *piStack_2b0;
  int *piStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  int *piStack_298;
  int iStack_294;
  int *piStack_290;
  int *piStack_28c;
  char *pcStack_288;
  undefined1 (*pauStack_284) [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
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
  undefined4 auStack_240 [2];
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 auStack_228 [2];
  undefined4 uStack_220;
  int iStack_21c;
  undefined8 uStack_218;
  undefined8 uStack_210;
  int *piStack_208;
  int *piStack_204;
  char *pcStack_200;
  undefined1 (*pauStack_1fc) [16];
  int *piStack_1f8;
  int *piStack_1f4;
  undefined8 uStack_1f0;
  undefined2 uStack_1e8;
  short sStack_1e6;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  char *pcStack_190;
  undefined1 (*pauStack_18c) [16];
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  char *pcStack_158;
  undefined1 (*pauStack_154) [16];
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined4 uStack_130;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  int *piStack_120;
  int iStack_11c;
  int *piStack_118;
  int *piStack_114;
  char *pcStack_110;
  undefined1 (*pauStack_10c) [16];
  char *pcStack_108;
  undefined1 (*pauStack_104) [16];
  undefined4 *puStack_100;
  byte *pbStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined2 uStack_f0;
  undefined1 uStack_ee;
  char cStack_ed;
  undefined4 uStack_ec;
  char *pcStack_e8;
  undefined1 (*pauStack_e4) [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  char *pcStack_d0;
  undefined1 (*pauStack_cc) [16];
  undefined1 (*pauStack_c8) [16];
  byte *pbStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  char *pcStack_b0;
  undefined1 (*pauStack_ac) [16];
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  char *pcStack_98;
  undefined1 (*pauStack_94) [16];
  undefined1 (*pauStack_90) [16];
  byte *pbStack_8c;
  int *piStack_88;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined2 uStack_82;
  undefined4 uStack_80;
  int *piStack_7c;
  char *pcStack_78;
  undefined1 (*pauStack_74) [16];
  char *pcStack_70;
  undefined1 (*pauStack_6c) [16];
  undefined4 uStack_68;
  byte *pbStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  pcVar20 = *(char **)*param1;
  piVar21 = (int *)((undefined4 *)*param1)[1];
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
  }
  if ((*param2 != '\x05') ||
     (uStack_e0 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0),
     uStack_68 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68),
     uStack_188 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188), *pcVar20 != '\0'))
  goto code_r0x80b216e8;
  uStack_14 = 4;
  uStack_18 = 0x142bfb;
  piVar22 = *(int **)(pcVar20 + 8);
  uStack_40 = 0x400142bfb;
  pcVar20 = (char *)unnamed_function_7014(param2,&uStack_40);
  uStack_20 = uStack_20 & 0xffffff;
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  plVar23 = *(longlong **)(pcVar20 + 0x10);
  if (*pcVar20 != '\x03') {
    plVar23 = &uStack_28;
  }
  if (*(char *)((int)plVar23 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar23,*(undefined4 *)((int)plVar23 + 4));
  }
  else {
    uStack_8 = (int)plVar23[1];
    uStack_10 = *plVar23;
  }
  dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
  puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
  dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
  bVar1 = -1 < uStack_8._3_1_;
  iVar25 = uStack_10._4_4_;
  if (bVar1) {
    iVar25 = (int)uStack_8._3_1_;
  }
  if (iVar25 == 4) {
    plVar23 = (longlong *)uStack_10;
    if (bVar1) {
      plVar23 = &uStack_10;
    }
    dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
    puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
    dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
    if ((int)*plVar23 == 0x74697571) {
      uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
      (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
      uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
      unnamed_function_5309(&piStack_88);
      uVar14 = CONCAT44(uVar19,piStack_88);
      (**(code **)((ulonglong)*(uint *)(*piStack_88 + 0x30) * 4))(uVar14);
      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
      piVar22 = (int *)CONCAT22(uStack_82,CONCAT11(uStack_83,uStack_84));
      if ((piVar22 != (int *)0x0) && (iVar25 = piVar22[1], piVar22[1] = iVar25 + -1, iVar25 == 0)) {
        uVar14 = CONCAT44(in_register_20000004,piVar22);
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar14);
        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar25 = piVar22[2];
        if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
          uVar14 = CONCAT44(in_register_20000004,piVar22);
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
      }
      uStack_68._0_2_ = 0;
      uStack_68._2_2_ = 0;
      pbStack_64 = (byte *)0x0;
      pcStack_78 = (char *)0x0;
      pauStack_74 = (undefined1 (*) [16])0x0;
      pcStack_70 = (char *)0x0;
      pauStack_6c = (undefined1 (*) [16])0x0;
      piStack_88 = (int *)0x0;
      uStack_84 = 0;
      uStack_83 = 0;
      uStack_82 = 0;
      uStack_80 = (int *)0x0;
      piStack_7c = (int *)0x0;
      unnamed_function_10724(0x138286,&piStack_88);
      piStack_a8 = (int *)0x0;
      piStack_a4 = (int *)0x0;
      uStack_a0 = 0;
      piStack_9c = (int *)0x0;
      pcStack_98 = (char *)0x0;
      pauStack_94 = (undefined1 (*) [16])0x0;
      pcStack_b0 = (char *)CONCAT31(pcStack_b0._1_3_,5);
      uStack_80 = (int *)CONCAT13(5,(undefined3)uStack_80);
      piStack_88 = piRam0013a30d;
      uStack_84 = uRam0013a311;
      uStack_83 = 0;
      pbStack_c4 = (byte *)export::_Znwm(0x18);
      *(undefined4 *)(pbStack_c4 + 0x14) = 0;
      *(undefined4 *)pbStack_c4 = 0x174360;
      *(undefined1 (*) [16])(pbStack_c4 + 4) = ZEXT816(0);
      pauStack_c8 = (undefined1 (*) [16])(pbStack_c4 + 0xc);
      piStack_b4 = (int *)0x1743cc;
      piStack_b8 = (int *)0x2c43;
      pcStack_e8 = pcStack_b0;
      pauStack_e4 = pauStack_ac;
      uStack_e0._0_4_ = piStack_a8;
      uStack_e0._4_4_ = piStack_a4;
      uStack_d8 = uStack_a0;
      piStack_d4 = piStack_9c;
      pcStack_d0 = pcStack_98;
      pauStack_cc = pauStack_94;
      pauStack_90 = pauStack_c8;
      pbStack_8c = pbStack_c4;
      unnamed_function_10961(&piStack_88,&pcStack_e8,&piStack_c0);
      if (piStack_b4[1] != 0) {
        uVar14 = CONCAT44(in_register_20000004,piStack_c0);
        (**(code **)((ulonglong)(uint)piStack_b4[1] * 4))(uVar14);
        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
      if ((int)uStack_80 < 0) {
        unnamed_function_14769(piStack_88);
      }
      dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
      puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
      dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
    }
code_r0x80b216c7:
    uStack_e0 = dVar13;
    uStack_68 = puVar7;
    uStack_188 = dVar8;
  }
  else {
    if (iVar25 == 5) {
      plVar23 = (longlong *)uStack_10;
      if (bVar1) {
        plVar23 = &uStack_10;
      }
      if ((int)*plVar23 == 0x65746e65 && *(char *)((int)plVar23 + 4) == 'r') {
        iVar25 = piVar22[0x2c];
        if (iVar25 < 0) {
          uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
          (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,1);
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
        else {
          auVar26 = *(undefined1 (*) [16])(piVar22 + iVar25 * 10 + 2);
          pcStack_98 = auVar26._0_4_;
          pauStack_94 = auVar26._4_4_;
          pauStack_90 = auVar26._8_4_;
          pbStack_8c = auVar26._12_4_;
          piStack_88 = (int *)piVar22[iVar25 * 10 + 6];
          iVar24 = piVar22[iVar25 * 10 + 7];
          uStack_84 = (undefined1)iVar24;
          uStack_83 = (undefined1)((uint)iVar24 >> 8);
          uStack_82 = (undefined2)((uint)iVar24 >> 0x10);
          if (iVar24 != 0) {
            *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + 1;
          }
          uStack_80 = (int *)piVar22[iVar25 * 10 + 8];
          piStack_7c = (int *)piVar22[iVar25 * 10 + 9];
          if (piStack_7c != (int *)0x0) {
            piStack_7c[1] = piStack_7c[1] + 1;
          }
          pcStack_78 = (char *)piVar22[iVar25 * 10 + 10];
          pauStack_74 = (undefined1 (*) [16])piVar22[iVar25 * 10 + 0xb];
          if (pauStack_74 != (undefined1 (*) [16])0x0) {
            *(int *)(*pauStack_74 + 4) = *(int *)(*pauStack_74 + 4) + 1;
          }
          iVar25 = unnamed_function_7010(&pcStack_98);
          if (iVar25 == 0) {
            uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
            (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,1);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          }
          else {
            piStack_9c = (int *)0xe;
            uStack_a0 = 0x14025f;
            uStack_358 = 0xe0014025f;
            pcVar20 = (char *)unnamed_function_7014(&pcStack_98,&uStack_358);
            if ((*pcVar20 == '\x02') && (*(double *)(pcVar20 + 8) == 0.0)) {
              uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
              (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
              pcStack_b0 = (char *)0x0;
              pauStack_ac = (undefined1 (*) [16])0x0;
              piStack_c0 = (int *)0x0;
              piStack_bc = (int *)0x0;
              piStack_b8 = (int *)0x0;
              piStack_b4 = (int *)0x0;
              pauStack_c8 = (undefined1 (*) [16])CONCAT31(pauStack_c8._1_3_,5);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              piStack_a4 = (int *)export::_Znwm(0x18);
              piStack_a4[5] = 0;
              *piStack_a4 = 0x174360;
              *(undefined1 (*) [16])(piStack_a4 + 1) = ZEXT816(0);
              pbStack_fc = (byte *)0x3;
              puStack_100 = (undefined4 *)0x146550;
              pauStack_cc = (undefined1 (*) [16])0x3;
              pcStack_d0 = (char *)0x146550;
              piStack_a8 = piStack_a4 + 3;
              uStack_430 = 0x300146550;
              pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&pcStack_98,&uStack_430);
              auVar26 = *pauVar17;
              puStack_f8 = auVar26._0_4_;
              puStack_f4 = auVar26._4_4_;
              uStack_f0 = auVar26._8_2_;
              uStack_ee = auVar26[10];
              cStack_ed = auVar26[0xb];
              uStack_ec = auVar26._12_4_;
              pcStack_e8 = *(char **)pauVar17[1];
              pauStack_e4 = *(undefined1 (**) [16])(pauVar17[1] + 4);
              if (pauStack_e4 != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_e4 + 4) = *(int *)(*pauStack_e4 + 4) + 1;
              }
              uStack_e0._0_4_ = *(int **)(pauVar17[1] + 8);
              uStack_e0._4_4_ = *(int **)(pauVar17[1] + 0xc);
              uVar14 = *(undefined8 *)(pauVar17[1] + 8);
              if (uStack_e0._4_4_ != (int *)0x0) {
                *(int *)((int)uStack_e0._4_4_ + 4) = *(int *)((int)uStack_e0._4_4_ + 4) + 1;
              }
              uStack_d8 = *(undefined4 *)pauVar17[2];
              piStack_d4 = *(int **)(pauVar17[2] + 4);
              if (piStack_d4 != (int *)0x0) {
                piStack_d4[1] = piStack_d4[1] + 1;
              }
              uStack_438 = CONCAT44(pauStack_cc,pcStack_d0);
              uStack_460 = auVar26._0_8_;
              auStack_458._8_4_ = pcStack_e8;
              auStack_458._0_8_ = auVar26._8_8_;
              auStack_458._12_4_ = pauStack_e4;
              auStack_448._8_4_ = uStack_d8;
              auStack_448._0_8_ = uVar14;
              auStack_448._12_4_ = piStack_d4;
              unnamed_function_7016(&pauStack_c8,&uStack_438,&uStack_460);
              uStack_138 = 0x4001314fc;
              pauStack_104 = (undefined1 (*) [16])0x4;
              pcStack_108 = (char *)0x1314fc;
              uStack_468 = 0x4001314fc;
              pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&pcStack_98,&uStack_468);
              auVar26 = *pauVar17;
              uStack_130 = auVar26._0_4_;
              iStack_12c = auVar26._4_4_;
              piStack_128 = auVar26._8_4_;
              iStack_124 = auVar26._12_4_;
              piStack_120 = *(int **)pauVar17[1];
              iStack_11c = *(int *)(pauVar17[1] + 4);
              if (iStack_11c != 0) {
                *(int *)(iStack_11c + 4) = *(int *)(iStack_11c + 4) + 1;
              }
              piStack_118 = *(int **)(pauVar17[1] + 8);
              piStack_114 = *(int **)(pauVar17[1] + 0xc);
              uVar14 = *(undefined8 *)(pauVar17[1] + 8);
              if (piStack_114 != (int *)0x0) {
                piStack_114[1] = piStack_114[1] + 1;
              }
              pcStack_110 = *(char **)pauVar17[2];
              pauStack_10c = *(undefined1 (**) [16])(pauVar17[2] + 4);
              if (pauStack_10c != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_10c + 4) = *(int *)(*pauStack_10c + 4) + 1;
              }
              uStack_470 = CONCAT44(pauStack_104,pcStack_108);
              uStack_498 = auVar26._0_8_;
              auStack_490._8_4_ = piStack_120;
              auStack_490._0_8_ = auVar26._8_8_;
              auStack_490._12_4_ = iStack_11c;
              auStack_480._8_4_ = pcStack_110;
              auStack_480._0_8_ = uVar14;
              auStack_480._12_4_ = pauStack_10c;
              unnamed_function_7016(&pauStack_c8,&uStack_470,&uStack_498);
              auStack_178._8_4_ = 0x143a47;
              auStack_178._12_4_ = 9;
              uStack_13c = 9;
              uStack_140 = 0x143a47;
              uStack_4a0 = auStack_178._8_8_;
              pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&pcStack_98,&uStack_4a0);
              uStack_168 = SUB168(*pauVar17,0);
              uStack_160 = SUB168(*pauVar17,8);
              pcStack_158 = *(char **)pauVar17[1];
              pauStack_154 = *(undefined1 (**) [16])(pauVar17[1] + 4);
              if (pauStack_154 != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_154 + 4) = *(int *)(*pauStack_154 + 4) + 1;
              }
              piStack_150 = *(int **)(pauVar17[1] + 8);
              piStack_14c = *(int **)(pauVar17[1] + 0xc);
              uVar14 = *(undefined8 *)(pauVar17[1] + 8);
              if (piStack_14c != (int *)0x0) {
                piStack_14c[1] = piStack_14c[1] + 1;
              }
              piStack_148 = *(int **)pauVar17[2];
              piStack_144 = *(int **)(pauVar17[2] + 4);
              if (piStack_144 != (int *)0x0) {
                piStack_144[1] = piStack_144[1] + 1;
              }
              uStack_4a8 = CONCAT44(uStack_13c,uStack_140);
              uStack_4d0 = uStack_168;
              auStack_4c8._8_4_ = pcStack_158;
              auStack_4c8._0_8_ = uStack_160;
              auStack_4c8._12_4_ = pauStack_154;
              auStack_4b8._8_4_ = piStack_148;
              auStack_4b8._0_8_ = uVar14;
              auStack_4b8._12_4_ = piStack_144;
              unnamed_function_7016(&pauStack_c8,&uStack_4a8,&uStack_4d0);
              auStack_1b0._8_4_ = 0x143a66;
              auStack_1b0._12_4_ = 8;
              auStack_178._0_8_ = 0x800000000;
              auStack_178._0_4_ = 0x143a66;
              uStack_4d8 = auStack_1b0._8_8_;
              pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&pcStack_98,&uStack_4d8);
              uStack_1a0 = SUB168(*pauVar17,0);
              uStack_198 = SUB168(*pauVar17,8);
              pcStack_190 = *(char **)pauVar17[1];
              pauStack_18c = *(undefined1 (**) [16])(pauVar17[1] + 4);
              if (pauStack_18c != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_18c + 4) = *(int *)(*pauStack_18c + 4) + 1;
              }
              uStack_188._0_4_ = *(undefined4 **)(pauVar17[1] + 8);
              uStack_188._4_4_ = *(byte **)(pauVar17[1] + 0xc);
              uVar14 = *(undefined8 *)(pauVar17[1] + 8);
              if (uStack_188._4_4_ != (byte *)0x0) {
                *(int *)(uStack_188._4_4_ + 4) = *(int *)(uStack_188._4_4_ + 4) + 1;
              }
              puStack_180 = *(undefined4 **)pauVar17[2];
              puStack_17c = *(undefined4 **)(pauVar17[2] + 4);
              if (puStack_17c != (undefined4 *)0x0) {
                puStack_17c[1] = puStack_17c[1] + 1;
              }
              uStack_4e0 = auStack_178._0_8_;
              uStack_508 = uStack_1a0;
              auStack_500._8_4_ = pcStack_190;
              auStack_500._0_8_ = uStack_198;
              auStack_500._12_4_ = pauStack_18c;
              auStack_4f0._8_4_ = puStack_180;
              auStack_4f0._0_8_ = uVar14;
              auStack_4f0._12_4_ = puStack_17c;
              unnamed_function_7016(&pauStack_c8,&uStack_4e0,&uStack_508);
              uStack_1dc = 9;
              uStack_1e0 = 0x13cc9d;
              auStack_1b0._0_8_ = 0xd00000000;
              auStack_1b0._0_4_ = 0x143cb4;
              uStack_510 = 0x90013cc9d;
              pcVar20 = (char *)unnamed_function_7014(&pcStack_98,&uStack_510);
              uStack_1d8 = 1;
              auStack_1c0 = ZEXT816(0);
              uStack_1c8 = 0;
              uStack_518 = auStack_1b0._0_8_;
              uStack_530 = 0;
              uStack_520 = 0;
              uStack_540 = CONCAT71(uStack_1d7,1);
              uStack_528 = 0;
              dStack_538 = (double)(*pcVar20 == '\x02' && *(double *)(pcVar20 + 8) == 1.0);
              dStack_1d0 = dStack_538;
              unnamed_function_7016(&pauStack_c8,&uStack_518,&uStack_540);
              sStack_1e6 = 0xa00;
              uStack_1f0 = uRam00141b5a;
              uStack_1e8 = uRam00141b62;
              uStack_568 = CONCAT44(pbStack_c4,pauStack_c8);
              auVar3._8_4_ = piStack_c0;
              auVar3._0_8_ = uStack_568;
              auVar3._12_4_ = piStack_bc;
              uStack_210 = auVar3._8_8_;
              piStack_208 = piStack_b8;
              piStack_204 = piStack_b4;
              if (piStack_b4 != (int *)0x0) {
                piStack_b4[1] = piStack_b4[1] + 1;
              }
              pcStack_200 = pcStack_b0;
              pauStack_1fc = pauStack_ac;
              if (pauStack_ac != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_ac + 4) = *(int *)(*pauStack_ac + 4) + 1;
              }
              piStack_1f8 = piStack_a8;
              piStack_1f4 = piStack_a4;
              if (piStack_a4 != (int *)0x0) {
                piStack_a4[1] = piStack_a4[1] + 1;
              }
              iStack_21c = 0x1743cc;
              uStack_220 = 0x2c43;
              auStack_560._8_4_ = piStack_b8;
              auStack_560._0_8_ = uStack_210;
              auStack_560._12_4_ = piStack_b4;
              auStack_550._4_4_ = pauStack_ac;
              auStack_550._0_4_ = pcStack_b0;
              auStack_550._8_4_ = piStack_a8;
              auStack_550._12_4_ = piStack_a4;
              uStack_218 = uStack_568;
              unnamed_function_10961(&uStack_1f0,&uStack_568,auStack_228);
              if (*(uint *)(iStack_21c + 4) != 0) {
                uVar14 = CONCAT44(in_register_20000004,auStack_228[0]);
                (**(code **)((ulonglong)*(uint *)(iStack_21c + 4) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              }
              if (sStack_1e6 < 0) {
                unnamed_function_14769((char *)uStack_1f0);
              }
              piVar22 = piStack_a4;
              if ((piStack_a4 != (int *)0x0) &&
                 (iVar25 = piStack_a4[1], piStack_a4[1] = iVar25 + -1, iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,piStack_a4);
                (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,piVar22);
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
              pauVar17 = pauStack_ac;
              if ((pauStack_ac != (undefined1 (*) [16])0x0) &&
                 (iVar25 = *(int *)(*pauStack_ac + 4), *(int *)(*pauStack_ac + 4) = iVar25 + -1,
                 iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pauStack_ac);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_ac + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = *(int *)(*pauVar17 + 8);
                if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,pauVar17);
                  (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
              piVar22 = piStack_b4;
              if ((piStack_b4 != (int *)0x0) &&
                 (iVar25 = piStack_b4[1], piStack_b4[1] = iVar25 + -1, iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,piStack_b4);
                (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = piVar22[2];
                if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,piVar22);
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
            }
            else {
              uStack_22c = 9;
              uStack_230 = 0x13cc9d;
              uStack_360 = 0x90013cc9d;
              pcVar20 = (char *)unnamed_function_7014(&pcStack_98,&uStack_360);
              if ((*pcVar20 == '\x02') && (*(double *)(pcVar20 + 8) == 2.0)) {
                iStack_234 = 0x1743cc;
                uStack_238 = 0x8a4;
                uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x82);
                (**(code **)((ulonglong)(uint)piVar22[0x84] * 4))(uVar14,0xe2,auStack_240);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                if (*(uint *)(iStack_234 + 4) != 0) {
                  uVar14 = CONCAT44(in_register_20000004,auStack_240[0]);
                  (**(code **)((ulonglong)*(uint *)(iStack_234 + 4) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
              else {
                uStack_244 = 0xc;
                uStack_248 = 0x1401d7;
                uStack_368 = 0xc001401d7;
                pcVar20 = (char *)unnamed_function_7014(&pcStack_98,&uStack_368);
                if ((*pcVar20 == '\x02') && (*(double *)(pcVar20 + 8) == 0.0)) {
                  uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
                  (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
                  pcStack_b0 = (char *)0x0;
                  pauStack_ac = (undefined1 (*) [16])0x0;
                  piStack_c0 = (int *)0x0;
                  piStack_bc = (int *)0x0;
                  piStack_b8 = (int *)0x0;
                  piStack_b4 = (int *)0x0;
                  pauStack_c8 = (undefined1 (*) [16])CONCAT31(pauStack_c8._1_3_,5);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  piStack_a4 = (int *)export::_Znwm(0x18);
                  piStack_a4[5] = 0;
                  *piStack_a4 = 0x174360;
                  *(undefined1 (*) [16])(piStack_a4 + 1) = ZEXT816(0);
                  uStack_24c = 5;
                  uStack_250 = 0x143448;
                  uStack_270 = 0;
                  uStack_278 = 3;
                  piStack_a8 = piStack_a4 + 3;
                  puStack_264 = (undefined4 *)export::_Znwm(0x18);
                  *(undefined1 *)((int)puStack_264 + 0x17) = 8;
                  *puStack_264 = 0x174328;
                  *(undefined8 *)(puStack_264 + 1) = 0;
                  *(undefined1 *)(puStack_264 + 5) = 0;
                  *(undefined8 *)(puStack_264 + 3) = 0x6c6169726f747574;
                  puStack_268 = puStack_264 + 3;
                  auStack_260 = ZEXT816(0);
                  auStack_3b8 = ZEXT816(0);
                  uStack_3a8 = CONCAT44(uStack_24c,uStack_250);
                  auStack_3d0._1_7_ = uStack_277;
                  auStack_3d0[0] = uStack_278;
                  auStack_3d0._8_8_ = uStack_270;
                  uStack_3c0 = CONCAT44(puStack_264,puStack_268);
                  unnamed_function_7016(&pauStack_c8,&uStack_3a8,auStack_3d0);
                  uStack_27c = 9;
                  uStack_280 = 0x137c6d;
                  uStack_400 = CONCAT44(pauStack_94,pcStack_98);
                  auVar5._8_4_ = pauStack_90;
                  auVar5._0_8_ = uStack_400;
                  auVar5._12_4_ = pbStack_8c;
                  uStack_2a0 = auVar5._8_8_;
                  piStack_298 = piStack_88;
                  iStack_294 = CONCAT22(uStack_82,CONCAT11(uStack_83,uStack_84));
                  if (iStack_294 != 0) {
                    *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
                  }
                  piStack_290 = uStack_80;
                  piStack_28c = piStack_7c;
                  if (piStack_7c != (int *)0x0) {
                    piStack_7c[1] = piStack_7c[1] + 1;
                  }
                  pcStack_288 = pcStack_78;
                  pauStack_284 = pauStack_74;
                  if (pauStack_74 != (undefined1 (*) [16])0x0) {
                    *(int *)(*pauStack_74 + 4) = *(int *)(*pauStack_74 + 4) + 1;
                  }
                  uStack_3d8 = 0x900137c6d;
                  auStack_3f8._8_4_ = piStack_88;
                  auStack_3f8._0_8_ = uStack_2a0;
                  auStack_3f8._12_4_ = iStack_294;
                  auStack_3e8._4_4_ = piStack_7c;
                  auStack_3e8._0_4_ = uStack_80;
                  auStack_3e8._8_4_ = pcStack_78;
                  auStack_3e8._12_4_ = pauStack_74;
                  uStack_2a8 = uStack_400;
                  unnamed_function_7016(&pauStack_c8,&uStack_3d8,&uStack_400);
                  sStack_1e6 = 0xa00;
                  uStack_1f0 = uRam00138cad;
                  uStack_1e8 = uRam00138cb5;
                  uStack_428 = CONCAT44(pbStack_c4,pauStack_c8);
                  auVar4._8_4_ = piStack_c0;
                  auVar4._0_8_ = uStack_428;
                  auVar4._12_4_ = piStack_bc;
                  uStack_2c8 = auVar4._8_8_;
                  piStack_2c0 = piStack_b8;
                  piStack_2bc = piStack_b4;
                  if (piStack_b4 != (int *)0x0) {
                    piStack_b4[1] = piStack_b4[1] + 1;
                  }
                  pcStack_2b8 = pcStack_b0;
                  pauStack_2b4 = pauStack_ac;
                  if (pauStack_ac != (undefined1 (*) [16])0x0) {
                    *(int *)(*pauStack_ac + 4) = *(int *)(*pauStack_ac + 4) + 1;
                  }
                  piStack_2b0 = piStack_a8;
                  piStack_2ac = piStack_a4;
                  if (piStack_a4 != (int *)0x0) {
                    piStack_a4[1] = piStack_a4[1] + 1;
                  }
                  iStack_2d4 = 0x1743cc;
                  uStack_2d8 = 0x2c43;
                  auStack_420._8_4_ = piStack_b8;
                  auStack_420._0_8_ = uStack_2c8;
                  auStack_420._12_4_ = piStack_b4;
                  auStack_410._4_4_ = pauStack_ac;
                  auStack_410._0_4_ = pcStack_b0;
                  auStack_410._8_4_ = piStack_a8;
                  auStack_410._12_4_ = piStack_a4;
                  uStack_2d0 = uStack_428;
                  unnamed_function_10961(&uStack_1f0,&uStack_428,auStack_2e0);
                  if (*(uint *)(iStack_2d4 + 4) != 0) {
                    uVar14 = CONCAT44(in_register_20000004,auStack_2e0[0]);
                    (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  }
                  if (sStack_1e6 < 0) {
                    unnamed_function_14769((char *)uStack_1f0);
                  }
                  piVar22 = piStack_a4;
                  if ((piStack_a4 != (int *)0x0) &&
                     (iVar25 = piStack_a4[1], piStack_a4[1] = iVar25 + -1, iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_a4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar22[2];
                    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar22);
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  pauVar17 = pauStack_ac;
                  if ((pauStack_ac != (undefined1 (*) [16])0x0) &&
                     (iVar25 = *(int *)(*pauStack_ac + 4), *(int *)(*pauStack_ac + 4) = iVar25 + -1,
                     iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,pauStack_ac);
                    (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_ac + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = *(int *)(*pauVar17 + 8);
                    if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,pauVar17);
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  piVar22 = piStack_b4;
                  if ((piStack_b4 != (int *)0x0) &&
                     (iVar25 = piStack_b4[1], piStack_b4[1] = iVar25 + -1, iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_b4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar22[2];
                    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar22);
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                }
                else {
                  if (*(double *)(piVar22 + 0x30) == 0.0) {
                    uStack_2e4 = 0xb;
                    uStack_2e8 = 0x140238;
                    uStack_370 = 0xb00140238;
                    pcVar20 = (char *)unnamed_function_7014(&pcStack_98,&uStack_370);
                    if ((*pcVar20 == '\x02') && (*(double *)(pcVar20 + 8) == 1.0)) {
                      iStack_2ec = 0x1743cc;
                      uStack_2f0 = 0x8a4;
                      uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x82);
                      (**(code **)((ulonglong)(uint)piVar22[0x84] * 4))(uVar14,0xc4,auStack_2f8);
                      uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      if (*(uint *)(iStack_2ec + 4) != 0) {
                        uVar14 = CONCAT44(uVar19,auStack_2f8[0]);
                        (**(code **)((ulonglong)*(uint *)(iStack_2ec + 4) * 4))(uVar14);
                        uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                      uVar14 = CONCAT44(uVar19,piVar22 + 0x6e);
                      (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,1);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      goto code_r0x80b20893;
                    }
                  }
                  uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
                  (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
                  *(undefined1 *)((int)piVar22 + 0xd1) = 1;
                  uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  pauStack_c8 = (undefined1 (*) [16])export::_Znwm(0x20);
                  pauStack_c8[1][5] = 0;
                  auVar2._13_3_ = uRam0016a893;
                  auVar2._0_13_ = auRam0016a886;
                  *pauStack_c8 = auVar2;
                  *(ulonglong *)(*pauStack_c8 + 0xd) = CONCAT53(uRam0016a896,uRam0016a893);
                  pbStack_c4 = (byte *)0x15;
                  piStack_c0 = (int *)0x80000020;
                  unnamed_function_10806(&pauStack_c8);
                  if ((int)piStack_c0 < 0) {
                    unnamed_function_14769(pauStack_c8);
                  }
                  if (piVar22[1] == 0) {
code_r0x80b2099c:
                    unnamed_function_546();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar25 = *piVar22;
                  piVar22 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[1]);
                  if (piVar22 == (int *)0x0) goto code_r0x80b2099c;
                  piVar22[1] = piVar22[1] + 1;
                  pcStack_b0 = (char *)0x0;
                  pauStack_ac = (undefined1 (*) [16])0x0;
                  piStack_a8 = (int *)0x0;
                  piStack_a4 = (int *)0x0;
                  piStack_c0 = (int *)0x0;
                  piStack_bc = (int *)0x0;
                  piStack_b8 = (int *)0x0;
                  piStack_b4 = (int *)0x0;
                  pauStack_c8 = (undefined1 (*) [16])CONCAT31(pauStack_c8._1_3_,4);
                  pauStack_ac = (undefined1 (*) [16])export::_Znwm(0x18);
                  *(undefined4 *)(pauStack_ac[1] + 4) = 0;
                  *(undefined4 *)*pauStack_ac = 0x1743b8;
                  *(undefined1 (*) [16])(*pauStack_ac + 4) = ZEXT816(0);
                  uStack_324 = 2;
                  uStack_328 = 0x146670;
                  pcStack_b0 = *pauStack_ac + 0xc;
                  uStack_378 = 0x200146670;
                  pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&pcStack_98,&uStack_378);
                  auStack_3a0 = *pauVar17;
                  uStack_310 = *(undefined4 *)pauVar17[1];
                  iStack_30c = *(int *)(pauVar17[1] + 4);
                  uVar14 = *(undefined8 *)pauVar17[1];
                  if (iStack_30c != 0) {
                    *(int *)(iStack_30c + 4) = *(int *)(iStack_30c + 4) + 1;
                  }
                  uStack_308 = *(undefined4 *)(pauVar17[1] + 8);
                  iStack_304 = *(int *)(pauVar17[1] + 0xc);
                  if (iStack_304 != 0) {
                    *(int *)(iStack_304 + 4) = *(int *)(iStack_304 + 4) + 1;
                  }
                  uStack_300 = *(undefined4 *)pauVar17[2];
                  iStack_2fc = *(int *)(pauVar17[2] + 4);
                  uStack_380 = *(undefined8 *)pauVar17[2];
                  if (iStack_2fc != 0) {
                    *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
                  }
                  auStack_390._8_4_ = uStack_308;
                  auStack_390._0_8_ = uVar14;
                  auStack_390._12_4_ = iStack_304;
                  auStack_320 = auStack_3a0;
                  unnamed_function_7013(&pauStack_c8,auStack_3a0);
                  unnamed_function_5309(&piStack_330);
                  uVar14 = CONCAT44(uVar19,&uStack_1f0);
                  (**(code **)((ulonglong)*(uint *)(*piStack_330 + 0x2c) * 4))
                            (uVar14,piStack_330,&pauStack_c8);
                  pauVar17 = pauStack_74;
                  pcVar20 = pcStack_78;
                  piVar12 = piStack_7c;
                  piVar11 = uStack_80;
                  piVar10 = piStack_88;
                  pcStack_70 = pcStack_98;
                  pauStack_6c = pauStack_94;
                  uStack_68._0_2_ = SUB42(pauStack_90,0);
                  uStack_68._2_2_ = (undefined2)((uint)pauStack_90 >> 0x10);
                  pbStack_64 = pbStack_8c;
                  piVar15 = (int *)CONCAT22(uStack_82,CONCAT11(uStack_83,uStack_84));
                  if (piVar15 != (int *)0x0) {
                    piVar15[1] = piVar15[1] + 1;
                  }
                  if (piStack_7c != (int *)0x0) {
                    piStack_7c[1] = piStack_7c[1] + 1;
                  }
                  if (pauStack_74 != (undefined1 (*) [16])0x0) {
                    *(int *)(*pauStack_74 + 4) = *(int *)(*pauStack_74 + 4) + 1;
                  }
                  piVar22[1] = piVar22[1] + 1;
                  iStack_334 = 0x1cd740;
                  uStack_338 = 0x2c9f;
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  pauStack_340 = (undefined1 (*) [16])export::_Znwm(0x30);
                  *(int **)(pauStack_340[1] + 4) = piVar15;
                  *(int **)pauStack_340[1] = piVar10;
                  auVar6._4_4_ = pauStack_6c;
                  auVar6._0_4_ = pcStack_70;
                  auVar6._8_2_ = (undefined2)uStack_68;
                  auVar6._10_2_ = uStack_68._2_2_;
                  auVar6._12_4_ = pbStack_64;
                  *pauStack_340 = auVar6;
                  if (piVar15 != (int *)0x0) {
                    piVar15[1] = piVar15[1] + 1;
                  }
                  *(int **)(pauStack_340[1] + 0xc) = piVar12;
                  *(int **)(pauStack_340[1] + 8) = piVar11;
                  if (piVar12 != (int *)0x0) {
                    piVar12[1] = piVar12[1] + 1;
                  }
                  *(undefined1 (**) [16])(pauStack_340[2] + 4) = pauVar17;
                  *(char **)pauStack_340[2] = pcVar20;
                  if (pauVar17 == (undefined1 (*) [16])0x0) {
                    *(int **)(pauStack_340[2] + 0xc) = piVar22;
                    *(int *)(pauStack_340[2] + 8) = iVar25;
                  }
                  else {
                    *(int *)(*pauVar17 + 4) = *(int *)(*pauVar17 + 4) + 1;
                    *(int **)(pauStack_340[2] + 0xc) = piVar22;
                    *(int *)(pauStack_340[2] + 8) = iVar25;
                    iVar24 = *(int *)(*pauVar17 + 4);
                    *(int *)(*pauVar17 + 4) = iVar24 + -1;
                    if (iVar24 == 0) {
                      uVar14 = CONCAT44(in_register_20000004,pauVar17);
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar24 = *(int *)(*pauVar17 + 8);
                      if ((iVar24 == 0) || (*(int *)(*pauVar17 + 8) = iVar24 + -1, iVar24 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,pauVar17);
                        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                  }
                  if ((piVar12 != (int *)0x0) &&
                     (iVar24 = piVar12[1], piVar12[1] = iVar24 + -1, iVar24 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar24 = piVar12[2];
                    if ((iVar24 == 0) || (piVar12[2] = iVar24 + -1, iVar24 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar12);
                      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  if ((piVar15 != (int *)0x0) &&
                     (iVar24 = piVar15[1], piVar15[1] = iVar24 + -1, iVar24 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piVar15);
                    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar24 = piVar15[2];
                    if ((iVar24 == 0) || (piVar15[2] = iVar24 + -1, iVar24 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  pcVar20 = (char *)uStack_1f0;
                  if (*(char *)uStack_1f0 == '\x01') {
                    if (((char *)uStack_1f0)[1] == '\0') {
                      uVar14 = CONCAT44(in_register_20000004,&pauStack_340);
                      (**(code **)((ulonglong)uStack_338 * 4))(uVar14,(char *)uStack_1f0 + 8);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  else {
                    if (*(int *)((char *)uStack_1f0 + 0x40) == *(int *)((char *)uStack_1f0 + 0x44))
                    {
                      puVar18 = (undefined8 *)
                                unnamed_function_180((char *)uStack_1f0 + 0x3c,&pauStack_340);
                    }
                    else {
                      puVar18 = (undefined8 *)
                                (*(int *)((char *)uStack_1f0 + 0x3c) +
                                *(int *)((char *)uStack_1f0 + 0x40) * 0x10);
                      *puVar18 = CONCAT44(uStack_33c,pauStack_340);
                      *(uint *)(puVar18 + 1) = uStack_338;
                      *(int *)((int)puVar18 + 0xc) = iStack_334;
                      if (*(int *)(iStack_334 + 4) != 0) {
                        uStack_338 = 0;
                        iStack_334 = 0x1743cc;
                      }
                      puVar18 = puVar18 + 2;
                    }
                    *(int *)(pcVar20 + 0x40) = (int)puVar18 - *(int *)(pcVar20 + 0x3c) >> 4;
                  }
                  piVar22[1] = piVar22[1] + 1;
                  iStack_344 = 0x1cd750;
                  uStack_348 = 0x2ca0;
                  piStack_350 = (int *)export::_Znwm(8);
                  piStack_350[1] = (int)piVar22;
                  *piStack_350 = iVar25;
                  pcVar20 = (char *)uStack_1f0;
                  if (*(char *)uStack_1f0 == '\x01') {
                    if (((char *)uStack_1f0)[1] == '\x01') {
                      unnamed_function_10718(&piStack_350,(char *)uStack_1f0 + 0x30);
                    }
                  }
                  else {
                    if (*(int *)((char *)uStack_1f0 + 0x4c) == *(int *)((char *)uStack_1f0 + 0x50))
                    {
                      puVar18 = (undefined8 *)
                                unnamed_function_180((char *)uStack_1f0 + 0x48,&piStack_350);
                    }
                    else {
                      puVar18 = (undefined8 *)
                                (*(int *)((char *)uStack_1f0 + 0x48) +
                                *(int *)((char *)uStack_1f0 + 0x4c) * 0x10);
                      *puVar18 = CONCAT44(uStack_34c,piStack_350);
                      *(undefined4 *)(puVar18 + 1) = uStack_348;
                      *(int *)((int)puVar18 + 0xc) = iStack_344;
                      if (*(int *)(iStack_344 + 4) != 0) {
                        uStack_348 = 0;
                        iStack_344 = 0x1743cc;
                      }
                      puVar18 = puVar18 + 2;
                    }
                    *(int *)(pcVar20 + 0x4c) = (int)puVar18 - *(int *)(pcVar20 + 0x48) >> 4;
                  }
                  if (*(uint *)(iStack_344 + 4) != 0) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_350);
                    (**(code **)((ulonglong)*(uint *)(iStack_344 + 4) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  }
                  if (*(uint *)(iStack_334 + 4) != 0) {
                    uVar14 = CONCAT44(in_register_20000004,pauStack_340);
                    (**(code **)((ulonglong)*(uint *)(iStack_334 + 4) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  }
                  piVar15 = uStack_1f0._4_4_;
                  if ((uStack_1f0._4_4_ != (int *)0x0) &&
                     (iVar25 = uStack_1f0._4_4_[1], uStack_1f0._4_4_[1] = iVar25 + -1, iVar25 == 0))
                  {
                    uVar14 = CONCAT44(in_register_20000004,uStack_1f0._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_1f0._4_4_ + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar15[2];
                    if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  if ((piStack_32c != (int *)0x0) &&
                     (iVar25 = piStack_32c[1], piStack_32c[1] = iVar25 + -1, iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_32c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piStack_32c[2];
                    if ((iVar25 == 0) || (piStack_32c[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piStack_32c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_32c + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  piVar15 = piStack_a4;
                  if ((piStack_a4 != (int *)0x0) &&
                     (iVar25 = piStack_a4[1], piStack_a4[1] = iVar25 + -1, iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_a4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar15[2];
                    if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  pauVar17 = pauStack_ac;
                  if ((pauStack_ac != (undefined1 (*) [16])0x0) &&
                     (iVar25 = *(int *)(*pauStack_ac + 4), *(int *)(*pauStack_ac + 4) = iVar25 + -1,
                     iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,pauStack_ac);
                    (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_ac + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = *(int *)(*pauVar17 + 8);
                    if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,pauVar17);
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  piVar15 = piStack_b4;
                  if ((piStack_b4 != (int *)0x0) &&
                     (iVar25 = piStack_b4[1], piStack_b4[1] = iVar25 + -1, iVar25 == 0)) {
                    uVar14 = CONCAT44(in_register_20000004,piStack_b4);
                    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar15[2];
                    if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar15);
                      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  iVar25 = piVar22[1];
                  piVar22[1] = iVar25 + -1;
                  if (iVar25 == 0) {
                    uVar14 = CONCAT44(in_register_20000004,piVar22);
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar22[2];
                    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar22);
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                  iVar25 = piVar22[1];
                  piVar22[1] = iVar25 + -1;
                  if (iVar25 == 0) {
                    uVar14 = CONCAT44(in_register_20000004,piVar22);
                    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar14);
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    iVar25 = piVar22[2];
                    if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piVar22);
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                  }
                }
              }
            }
          }
code_r0x80b20893:
          pauVar17 = pauStack_74;
          if ((pauStack_74 != (undefined1 (*) [16])0x0) &&
             (iVar25 = *(int *)(*pauStack_74 + 4), *(int *)(*pauStack_74 + 4) = iVar25 + -1,
             iVar25 == 0)) {
            uVar14 = CONCAT44(in_register_20000004,pauStack_74);
            (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_74 + 8) * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            iVar25 = *(int *)(*pauVar17 + 8);
            if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,pauVar17);
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            }
          }
          piVar22 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar25 = piStack_7c[1], piStack_7c[1] = iVar25 + -1, iVar25 == 0)) {
            uVar14 = CONCAT44(in_register_20000004,piStack_7c);
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            iVar25 = piVar22[2];
            if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            }
          }
          piVar22 = (int *)CONCAT22(uStack_82,CONCAT11(uStack_83,uStack_84));
          if ((piVar22 != (int *)0x0) &&
             (iVar25 = piVar22[1], piVar22[1] = iVar25 + -1, iVar25 == 0)) {
            uVar14 = CONCAT44(in_register_20000004,piVar22);
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            iVar25 = piVar22[2];
            if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,piVar22);
              (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            }
          }
        }
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
      }
      else if ((int)*plVar23 == 0x6973756d && *(char *)((int)plVar23 + 4) == 'c') {
        uStack_28 = 0x50014147f;
        uStack_58 = 0x50014147f;
        uVar19 = unnamed_function_7014(param2,&uStack_58);
        uVar19 = unnamed_function_7010(uVar19);
        *(char *)(piVar22 + 0x34) = (char)uVar19;
        uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6a);
        (**(code **)((ulonglong)(uint)piVar22[0x6c] * 4))(uVar14,uVar19);
        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
      }
      goto code_r0x80b216c7;
    }
    if (iVar25 == 6) {
      plVar23 = (longlong *)uStack_10;
      if (bVar1) {
        plVar23 = &uStack_10;
      }
      if ((int)*plVar23 == 0x656c6573 && *(short *)((int)plVar23 + 4) == 0x7463) {
        uStack_28 = 0x50012f51d;
        uStack_60 = 0x50012f51d;
        pcVar20 = (char *)unnamed_function_7014(param2,&uStack_60);
        dVar13 = *(double *)(pcVar20 + 8);
        if (1 < (byte)(*pcVar20 - 1U)) {
          dVar13 = 0.0;
        }
        uVar16 = unnamed_function_5280(dVar13);
        in_register_20000004 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if ((uVar16 < 4) && (iVar25 = unnamed_function_7010(piVar22 + uVar16 * 10 + 2), iVar25 != 0)
           ) {
          piVar22[0x2c] = uVar16;
          uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x62);
          (**(code **)((ulonglong)(uint)piVar22[100] * 4))(uVar14);
          pbStack_64 = (byte *)0x1743cc;
          uStack_68._0_2_ = 0x8a4;
          uStack_68._2_2_ = 0;
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          unnamed_function_10714(piVar22,0,&pcStack_70);
        }
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
      }
      else if ((int)*plVar23 == 0x6b636f6c && *(short *)((int)plVar23 + 4) == 0x6465) {
        uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
        (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
        if (piVar22[1] == 0) {
code_r0x80b1ec0f:
          unnamed_function_546();
          do {
            halt_trap();
          } while( true );
        }
        iVar25 = *piVar22;
        uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
        piVar15 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[1]);
        if (piVar15 == (int *)0x0) goto code_r0x80b1ec0f;
        pauStack_6c = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_6c[1][1] = 0;
        *pauStack_6c = auRam0012e905;
        pauStack_6c[1][0] = uRam0012e915;
        uStack_68._0_2_ = 0x11;
        uStack_68._2_2_ = 0;
        pbStack_64 = _type_ram_80000008.type_3.return_types;
        piVar15[1] = piVar15[1] + 1;
        pauStack_74 = (undefined1 (*) [16])0x2ca6;
        pcStack_70 = (char *)0x1cd7a0;
        piStack_7c = (int *)export::_Znwm(8);
        piStack_7c[1] = (int)piVar15;
        *piStack_7c = iVar25;
        uVar14 = CONCAT44(uVar19,piVar22 + 0x7a);
        (**(code **)((ulonglong)(uint)piVar22[0x7c] * 4))(uVar14,&pauStack_6c,&piStack_7c);
        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if (*(uint *)(pcStack_70 + 4) != 0) {
          uVar14 = CONCAT44(in_register_20000004,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(pcStack_70 + 4) * 4))(uVar14);
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
        }
        if ((int)pbStack_64 < 0) {
          unnamed_function_14769(pauStack_6c);
        }
        iVar25 = piVar15[1];
        piVar15[1] = iVar25 + -1;
        if (iVar25 == 0) {
          uVar14 = CONCAT44(in_register_20000004,piVar15);
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar14);
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar25 = piVar15[2];
          if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
            uVar14 = CONCAT44(in_register_20000004,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          }
        }
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
      }
      else if ((int)*plVar23 == 0x656c6564 && *(short *)((int)plVar23 + 4) == 0x6574) {
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
        if (-1 < piVar22[0x2c]) {
          iVar25 = unnamed_function_7010(piVar22 + piVar22[0x2c] * 10 + 2);
          dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
          puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
          dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
          if (iVar25 != 0) {
            uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
            (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
            uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar22 + 0x46);
            (**(code **)((ulonglong)(uint)piVar22[0x48] * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
            puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
            dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
          }
        }
      }
      else {
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
        if ((int)*plVar23 == 0x61657263 && *(short *)((int)plVar23 + 4) == 0x6574) {
          uVar16 = unnamed_function_10719(piVar22);
          dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
          puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
          dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
          if (uVar16 != 0) {
            uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x6e);
            (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,0);
            pcStack_70 = (char *)0x0;
            pauStack_6c = (undefined1 (*) [16])0x0;
            uStack_80 = (int *)0x0;
            piStack_7c = (int *)0x0;
            pcStack_78 = (char *)0x0;
            pauStack_74 = (undefined1 (*) [16])0x0;
            piStack_88 = (int *)CONCAT31(piStack_88._1_3_,5);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            pbStack_64 = (byte *)export::_Znwm(0x18);
            *(undefined4 *)(pbStack_64 + 0x14) = 0;
            *(undefined4 *)pbStack_64 = 0x174360;
            *(undefined1 (*) [16])(pbStack_64 + 4) = ZEXT816(0);
            pbStack_8c = (byte *)0x5;
            pauStack_90 = (undefined1 (*) [16])0x143448;
            pcStack_b0 = (char *)0x0;
            pauStack_ac = (undefined1 (*) [16])0x0;
            piStack_b8 = (int *)CONCAT31(piStack_b8._1_3_,3);
            uStack_68 = (undefined4 *)(pbStack_64 + 0xc);
            piStack_14c = (int *)export::_Znwm(0x18);
            *piStack_14c = 0x174328;
            piStack_14c[1] = 0;
            piStack_14c[2] = 0;
            *(undefined2 *)((int)piStack_14c + 0x16) = 0xa00;
            *(undefined2 *)(piStack_14c + 5) = uRam00141b6d;
            *(undefined8 *)(piStack_14c + 3) = uRam00141b65;
            piStack_150 = piStack_14c + 3;
            uStack_a0 = 0;
            piStack_9c = (int *)0x0;
            pcStack_98 = (char *)0x0;
            pauStack_94 = (undefined1 (*) [16])0x0;
            piStack_148 = (int *)0x0;
            piStack_144 = (int *)0x0;
            uStack_140 = 0;
            uStack_13c = 0;
            uStack_138 = CONCAT44(pbStack_8c,pauStack_90);
            uStack_160 = CONCAT44(piStack_b4,piStack_b8);
            pcStack_158 = pcStack_b0;
            pauStack_154 = pauStack_ac;
            piStack_a8 = piStack_150;
            piStack_a4 = piStack_14c;
            unnamed_function_7016(&piStack_88,&uStack_138,&uStack_160);
            piStack_bc = (int *)0x4;
            piStack_c0 = (int *)0x1314fc;
            pcStack_e8 = (char *)CONCAT31(pcStack_e8._1_3_,2);
            uStack_e0 = (double)uVar16;
            uStack_d8 = 0;
            piStack_d4 = (int *)0x0;
            pcStack_d0 = (char *)0x0;
            pauStack_cc = (undefined1 (*) [16])0x0;
            pauStack_c8 = (undefined1 (*) [16])0x0;
            pbStack_c4 = (byte *)0x0;
            puStack_180 = (undefined4 *)0x0;
            puStack_17c = (undefined4 *)0x0;
            auStack_178 = ZEXT816(0);
            uStack_168 = 0x4001314fc;
            pcStack_190 = pcStack_e8;
            pauStack_18c = pauStack_e4;
            uStack_188 = uStack_e0;
            unnamed_function_7016(&piStack_88,&uStack_168,&pcStack_190);
            uStack_ee = 0;
            cStack_ed = '\n';
            puStack_f8 = (undefined4 *)uRam00138cad;
            puStack_f4 = (undefined4 *)((ulonglong)uRam00138cad >> 0x20);
            uStack_f0 = uRam00138cb5;
            uVar14 = CONCAT26(uStack_82,CONCAT15(uStack_83,CONCAT14(uStack_84,piStack_88)));
            piStack_120 = piStack_88;
            iStack_11c = (int)((ulonglong)uVar14 >> 0x20);
            piStack_118 = uStack_80;
            piStack_114 = piStack_7c;
            pcStack_110 = pcStack_78;
            pauStack_10c = pauStack_74;
            if (pauStack_74 != (undefined1 (*) [16])0x0) {
              *(int *)(*pauStack_74 + 4) = *(int *)(*pauStack_74 + 4) + 1;
            }
            pcStack_108 = pcStack_70;
            pauStack_104 = pauStack_6c;
            if (pauStack_6c != (undefined1 (*) [16])0x0) {
              *(int *)(*pauStack_6c + 4) = *(int *)(*pauStack_6c + 4) + 1;
            }
            puStack_100 = uStack_68;
            pbStack_fc = pbStack_64;
            if (pbStack_64 != (byte *)0x0) {
              *(int *)(pbStack_64 + 4) = *(int *)(pbStack_64 + 4) + 1;
            }
            iStack_124 = 0x1743cc;
            piStack_128 = (int *)0x2c43;
            auStack_1c0._8_8_ = uVar14;
            auStack_1b0._4_4_ = piStack_7c;
            auStack_1b0._0_4_ = uStack_80;
            auStack_1b0._8_4_ = pcStack_78;
            auStack_1b0._12_4_ = pauStack_74;
            uStack_1a0 = CONCAT44(pauStack_6c,pcStack_70);
            auVar26._8_4_ = uStack_68;
            auVar26._0_8_ = uStack_1a0;
            auVar26._12_4_ = pbStack_64;
            uStack_198 = auVar26._8_8_;
            unnamed_function_10961(&puStack_f8,auStack_1c0 + 8,&uStack_130);
            if (*(uint *)(iStack_124 + 4) != 0) {
              uVar14 = CONCAT44(in_register_20000004,uStack_130);
              (**(code **)((ulonglong)*(uint *)(iStack_124 + 4) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            }
            if (cStack_ed < '\0') {
              unnamed_function_14769(puStack_f8);
            }
            pbVar9 = pbStack_64;
            if ((pbStack_64 != (byte *)0x0) &&
               (iVar25 = *(int *)(pbStack_64 + 4), *(int *)(pbStack_64 + 4) = iVar25 + -1,
               iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,pbStack_64);
              (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_64 + 8) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              iVar25 = *(int *)(pbVar9 + 8);
              if ((iVar25 == 0) || (*(int *)(pbVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pbVar9);
                (**(code **)((ulonglong)*(uint *)(*(int *)pbVar9 + 0x10) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              }
            }
            pauVar17 = pauStack_6c;
            if ((pauStack_6c != (undefined1 (*) [16])0x0) &&
               (iVar25 = *(int *)(*pauStack_6c + 4), *(int *)(*pauStack_6c + 4) = iVar25 + -1,
               iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,pauStack_6c);
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_6c + 8) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              iVar25 = *(int *)(*pauVar17 + 8);
              if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pauVar17);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              }
            }
            pauVar17 = pauStack_74;
            dVar13 = uStack_e0;
            puVar7 = uStack_68;
            dVar8 = uStack_188;
            if ((pauStack_74 != (undefined1 (*) [16])0x0) &&
               (iVar25 = *(int *)(*pauStack_74 + 4), *(int *)(*pauStack_74 + 4) = iVar25 + -1,
               iVar25 == 0)) {
              uVar14 = CONCAT44(in_register_20000004,pauStack_74);
              (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_74 + 8) * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              iVar25 = *(int *)(*pauVar17 + 8);
              if ((iVar25 == 0) ||
                 (*(int *)(*pauVar17 + 8) = iVar25 + -1, dVar13 = uStack_e0, puVar7 = uStack_68,
                 dVar8 = uStack_188, iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pauVar17);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                dVar13 = uStack_e0;
                puVar7 = uStack_68;
                dVar8 = uStack_188;
              }
            }
          }
        }
      }
      goto code_r0x80b216c7;
    }
    if ((iVar25 != 7) && (iVar25 != 8)) {
      if (iVar25 == 9) {
        plVar23 = (longlong *)uStack_10;
        if (bVar1) {
          plVar23 = &uStack_10;
        }
        dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
        puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
        dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
        if (*plVar23 == 0x65636e61436c6564 && (char)plVar23[1] == 'l') {
          uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x4a);
          (**(code **)((ulonglong)(uint)piVar22[0x4c] * 4))(uVar14);
          uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),piVar22 + 0x6e);
          (**(code **)((ulonglong)(uint)piVar22[0x70] * 4))(uVar14,1);
          in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
          puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
          dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
        }
      }
      else {
        if (iVar25 != 10) goto code_r0x80b216cf;
        plVar23 = (longlong *)uStack_10;
        if (bVar1) {
          plVar23 = &uStack_10;
        }
        if (*plVar23 == 0x657263736c6c7566 && (short)plVar23[1] == 0x6e65) {
          uStack_68._2_2_ = 0xa00;
          pauStack_90 = (undefined1 (*) [16])0x0;
          pbStack_8c = (byte *)0x0;
          piStack_88 = (int *)0x0;
          uStack_84 = 0;
          uStack_83 = 0;
          uStack_82 = 0;
          uStack_80 = (int *)0x0;
          piStack_7c = (int *)0x0;
          pcStack_98 = (char *)CONCAT31(pcStack_98._1_3_,5);
          pcStack_70 = (char *)uRam0013aa11;
          pauStack_6c = (undefined1 (*) [16])((ulonglong)uRam0013aa11 >> 0x20);
          uStack_68._0_2_ = uRam0013aa19;
          pauStack_ac = (undefined1 (*) [16])export::_Znwm(0x18);
          *(undefined4 *)(pauStack_ac[1] + 4) = 0;
          *(undefined4 *)*pauStack_ac = 0x174360;
          *(undefined1 (*) [16])(*pauStack_ac + 4) = ZEXT816(0);
          pcStack_b0 = *pauStack_ac + 0xc;
          piStack_9c = (int *)0x1743cc;
          uStack_a0 = 0x2c43;
          pcStack_d0 = pcStack_98;
          pauStack_cc = pauStack_94;
          pauStack_c8 = pauStack_90;
          pbStack_c4 = pbStack_8c;
          piStack_c0 = piStack_88;
          piStack_bc = (int *)(CONCAT26(uStack_82,CONCAT15(uStack_83,CONCAT14(uStack_84,piStack_88))
                                       ) >> 0x20);
          piStack_b8 = uStack_80;
          piStack_b4 = piStack_7c;
          pcStack_78 = pcStack_b0;
          pauStack_74 = pauStack_ac;
          unnamed_function_10941(&pcStack_70,&pcStack_d0,&piStack_a8);
          if (piStack_9c[1] != 0) {
            uVar14 = CONCAT44(in_register_20000004,piStack_a8);
            (**(code **)((ulonglong)(uint)piStack_9c[1] * 4))(uVar14);
            in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
          }
          dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
          puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
          dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
        }
        else {
          dVar13 = uStack_e0;
          puVar7 = uStack_68;
          dVar8 = uStack_188;
          if (*plVar23 == 0x69666e6f436c6564 && (short)plVar23[1] == 0x6d72) {
            uStack_2c = 4;
            uStack_30 = 0x130738;
            uStack_48 = 0x400130738;
            pcVar20 = (char *)unnamed_function_7014(param2,&uStack_48);
            if (*pcVar20 == '\0') {
              uStack_20 = 0;
              uStack_28 = 0;
            }
            else {
              uStack_34 = 4;
              uStack_38 = 0x130738;
              uStack_50 = 0x400130738;
              uVar19 = unnamed_function_7014(param2,&uStack_50);
              unnamed_function_5761(&uStack_28,uVar19);
            }
            if ((piVar22[0x2a] < 1) || (piVar22[0x2c] < 0)) {
              uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x4e);
              (**(code **)((ulonglong)(uint)piVar22[0x50] * 4))(uVar14);
              in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
            }
            else {
              pauVar17 = (undefined1 (*) [16])(piVar22 + piVar22[0x2c] * 10 + 2);
              auVar26 = *pauVar17;
              piStack_88 = auVar26._0_4_;
              uStack_84 = auVar26[4];
              uStack_83 = auVar26[5];
              uStack_82 = auVar26._6_2_;
              uStack_80 = auVar26._8_4_;
              piStack_7c = auVar26._12_4_;
              pcStack_78 = *(char **)pauVar17[1];
              pauStack_74 = *(undefined1 (**) [16])((int)pauVar17[1] + 4);
              if (pauStack_74 != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_74 + 4) = *(int *)(*pauStack_74 + 4) + 1;
              }
              pcStack_70 = *(char **)((int)pauVar17[1] + 8);
              pauStack_6c = *(undefined1 (**) [16])((int)pauVar17[1] + 0xc);
              if (pauStack_6c != (undefined1 (*) [16])0x0) {
                *(int *)(*pauStack_6c + 4) = *(int *)(*pauStack_6c + 4) + 1;
              }
              uStack_68._0_2_ = (undefined2)*(int *)pauVar17[2];
              uStack_68._2_2_ = (undefined2)((uint)*(int *)pauVar17[2] >> 0x10);
              pbStack_64 = *(byte **)((int)pauVar17[2] + 4);
              if (pbStack_64 != (byte *)0x0) {
                *(int *)(pbStack_64 + 4) = *(int *)(pbStack_64 + 4) + 1;
              }
              iVar25 = unnamed_function_7010(&piStack_88);
              if (iVar25 == 0) {
                uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x4e);
                (**(code **)((ulonglong)(uint)piVar22[0x50] * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              }
              else {
                iVar24 = (int)uStack_20._3_1_;
                iVar25 = uStack_28._4_4_;
                if (-1 < iVar24) {
                  iVar25 = iVar24;
                }
                if (iVar25 == 6) {
                  piVar15 = (int *)uStack_28;
                  if (-1 < iVar24) {
                    piVar15 = (int *)&uStack_28;
                  }
                  if (*piVar15 == 0x454c4544 && (short)piVar15[1] == 0x4554) {
                    uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x72);
                    (**(code **)((ulonglong)(uint)piVar22[0x74] * 4))(uVar14,0);
                    if (piVar22[1] == 0) {
code_r0x80b21655:
                      unnamed_function_546();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar25 = *piVar22;
                    uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    piVar22 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar22[1]);
                    if (piVar22 == (int *)0x0) goto code_r0x80b21655;
                    pcStack_98 = (char *)0x0;
                    pauStack_94 = (undefined1 (*) [16])0x0;
                    pauStack_90 = (undefined1 (*) [16])0x0;
                    pbStack_8c = (byte *)0x0;
                    piStack_a8 = (int *)0x0;
                    piStack_a4 = (int *)0x0;
                    uStack_a0 = 0;
                    piStack_9c = (int *)0x0;
                    pcStack_b0 = (char *)CONCAT31(pcStack_b0._1_3_,4);
                    pauStack_94 = (undefined1 (*) [16])export::_Znwm(0x18);
                    *(undefined4 *)(pauStack_94[1] + 4) = 0;
                    *(undefined4 *)*pauStack_94 = 0x1743b8;
                    *(undefined1 (*) [16])(*pauStack_94 + 4) = ZEXT816(0);
                    uStack_e0._4_4_ = (int *)0x2;
                    uStack_e0._0_4_ = (int *)0x146670;
                    pcStack_98 = *pauStack_94 + 0xc;
                    uStack_140 = 0x146670;
                    uStack_13c = 2;
                    pauVar17 = (undefined1 (*) [16])unnamed_function_7014(&piStack_88,&uStack_140);
                    auVar26 = *pauVar17;
                    uStack_d8 = auVar26._0_4_;
                    piStack_d4 = auVar26._4_4_;
                    pcStack_d0 = auVar26._8_4_;
                    pauStack_cc = auVar26._12_4_;
                    pauStack_c8 = *(undefined1 (**) [16])pauVar17[1];
                    pbStack_c4 = *(byte **)(pauVar17[1] + 4);
                    uVar14 = *(undefined8 *)pauVar17[1];
                    if (pbStack_c4 != (byte *)0x0) {
                      *(int *)(pbStack_c4 + 4) = *(int *)(pbStack_c4 + 4) + 1;
                    }
                    piStack_150 = *(int **)(pauVar17[1] + 8);
                    piStack_14c = *(int **)(pauVar17[1] + 0xc);
                    if (piStack_14c != (int *)0x0) {
                      piStack_14c[1] = piStack_14c[1] + 1;
                    }
                    piStack_148 = *(int **)pauVar17[2];
                    piStack_144 = *(int **)(pauVar17[2] + 4);
                    if (piStack_144 != (int *)0x0) {
                      piStack_144[1] = piStack_144[1] + 1;
                    }
                    pcStack_158 = (char *)uVar14;
                    pauStack_154 = (undefined1 (*) [16])((ulonglong)uVar14 >> 0x20);
                    uStack_168 = auVar26._0_8_;
                    uStack_160 = auVar26._8_8_;
                    piStack_c0 = piStack_150;
                    piStack_bc = piStack_14c;
                    piStack_b8 = piStack_148;
                    piStack_b4 = piStack_144;
                    unnamed_function_7013(&pcStack_b0,&uStack_168);
                    puStack_100 = (undefined4 *)0x0;
                    pbStack_fc = (byte *)0x0;
                    pcStack_108 = (char *)CONCAT31(pcStack_108._1_3_,3);
                    puStack_17c = (undefined4 *)export::_Znwm(0x18);
                    *(undefined1 *)((int)puStack_17c + 0x17) = 6;
                    *puStack_17c = 0x174328;
                    *(undefined8 *)(puStack_17c + 1) = 0;
                    *(undefined1 *)((int)puStack_17c + 0x12) = 0;
                    *(undefined2 *)(puStack_17c + 4) = uRam0015354f;
                    puStack_17c[3] = uRam0015354b;
                    puStack_180 = puStack_17c + 3;
                    uStack_f0 = 0;
                    uStack_ee = 0;
                    cStack_ed = '\0';
                    uStack_ec = 0;
                    pcStack_e8 = (char *)0x0;
                    pauStack_e4 = (undefined1 (*) [16])0x0;
                    auStack_178 = ZEXT816(0);
                    pcStack_190 = pcStack_108;
                    pauStack_18c = pauStack_104;
                    uStack_188._0_4_ = puStack_100;
                    uStack_188._4_4_ = pbStack_fc;
                    puStack_f8 = puStack_180;
                    puStack_f4 = puStack_17c;
                    unnamed_function_7013(&pcStack_b0,&pcStack_190);
                    unnamed_function_5309(&piStack_118);
                    uVar14 = CONCAT44(uVar19,&pcStack_110);
                    (**(code **)((ulonglong)*(uint *)(*piStack_118 + 0x1c) * 4))
                              (uVar14,piStack_118,&pcStack_b0);
                    piVar22[1] = piVar22[1] + 1;
                    iStack_11c = 0x1cd760;
                    piStack_120 = (int *)0x2ca2;
                    in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    piStack_128 = (int *)export::_Znwm(8);
                    pcVar20 = pcStack_110;
                    piStack_128[1] = (int)piVar22;
                    *piStack_128 = iVar25;
                    if (*pcStack_110 == '\x01') {
                      if (pcStack_110[1] == '\0') {
                        unnamed_function_10720(&piStack_128,pcStack_110 + 8);
                      }
                    }
                    else {
                      if (*(int *)(pcStack_110 + 0x40) == *(int *)(pcStack_110 + 0x44)) {
                        puVar18 = (undefined8 *)
                                  unnamed_function_180(pcStack_110 + 0x3c,&piStack_128);
                      }
                      else {
                        puVar18 = (undefined8 *)
                                  (*(int *)(pcStack_110 + 0x3c) +
                                  *(int *)(pcStack_110 + 0x40) * 0x10);
                        *puVar18 = CONCAT44(iStack_124,piStack_128);
                        *(int **)(puVar18 + 1) = piStack_120;
                        *(int *)((int)puVar18 + 0xc) = iStack_11c;
                        if (*(int *)(iStack_11c + 4) != 0) {
                          piStack_120 = (int *)0x0;
                          iStack_11c = 0x1743cc;
                        }
                        puVar18 = puVar18 + 2;
                      }
                      *(int *)(pcVar20 + 0x40) = (int)puVar18 - *(int *)(pcVar20 + 0x3c) >> 4;
                    }
                    piVar22[1] = piVar22[1] + 1;
                    iStack_12c = 0x1cd780;
                    uStack_130 = 0x2ca3;
                    piVar15 = (int *)export::_Znwm(8);
                    pcVar20 = pcStack_110;
                    piVar15[1] = (int)piVar22;
                    *piVar15 = iVar25;
                    uStack_138 = CONCAT44(uStack_138._4_4_,piVar15);
                    if (*pcStack_110 == '\x01') {
                      if (pcStack_110[1] == '\x01') {
                        unnamed_function_10721(&uStack_138,pcStack_110 + 0x30);
                      }
                    }
                    else {
                      if (*(int *)(pcStack_110 + 0x4c) == *(int *)(pcStack_110 + 0x50)) {
                        puVar18 = (undefined8 *)unnamed_function_180(pcStack_110 + 0x48,&uStack_138)
                        ;
                      }
                      else {
                        puVar18 = (undefined8 *)
                                  (*(int *)(pcStack_110 + 0x48) +
                                  *(int *)(pcStack_110 + 0x4c) * 0x10);
                        *puVar18 = uStack_138;
                        *(undefined4 *)(puVar18 + 1) = uStack_130;
                        *(int *)((int)puVar18 + 0xc) = iStack_12c;
                        if (*(int *)(iStack_12c + 4) != 0) {
                          uStack_130 = 0;
                          iStack_12c = 0x1743cc;
                        }
                        puVar18 = puVar18 + 2;
                      }
                      *(int *)(pcVar20 + 0x4c) = (int)puVar18 - *(int *)(pcVar20 + 0x48) >> 4;
                    }
                    if (*(uint *)(iStack_12c + 4) != 0) {
                      uVar14 = CONCAT44(in_register_20000004,(undefined4)uStack_138);
                      (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    if (*(uint *)(iStack_11c + 4) != 0) {
                      uVar14 = CONCAT44(in_register_20000004,piStack_128);
                      (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    }
                    pauVar17 = pauStack_10c;
                    if ((pauStack_10c != (undefined1 (*) [16])0x0) &&
                       (iVar25 = *(int *)(*pauStack_10c + 4),
                       *(int *)(*pauStack_10c + 4) = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,pauStack_10c);
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_10c + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = *(int *)(*pauVar17 + 8);
                      if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,pauVar17);
                        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    piVar15 = piStack_114;
                    if ((piStack_114 != (int *)0x0) &&
                       (iVar25 = piStack_114[1], piStack_114[1] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piStack_114);
                      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = piVar15[2];
                      if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,piVar15);
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    pbVar9 = pbStack_8c;
                    if ((pbStack_8c != (byte *)0x0) &&
                       (iVar25 = *(int *)(pbStack_8c + 4), *(int *)(pbStack_8c + 4) = iVar25 + -1,
                       iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,pbStack_8c);
                      (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_8c + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = *(int *)(pbVar9 + 8);
                      if ((iVar25 == 0) || (*(int *)(pbVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,pbVar9);
                        (**(code **)((ulonglong)*(uint *)(*(int *)pbVar9 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    pauVar17 = pauStack_94;
                    if ((pauStack_94 != (undefined1 (*) [16])0x0) &&
                       (iVar25 = *(int *)(*pauStack_94 + 4),
                       *(int *)(*pauStack_94 + 4) = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,pauStack_94);
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_94 + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = *(int *)(*pauVar17 + 8);
                      if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,pauVar17);
                        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    piVar15 = piStack_9c;
                    if ((piStack_9c != (int *)0x0) &&
                       (iVar25 = piStack_9c[1], piStack_9c[1] = iVar25 + -1, iVar25 == 0)) {
                      uVar14 = CONCAT44(in_register_20000004,piStack_9c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = piVar15[2];
                      if ((iVar25 == 0) || (piVar15[2] = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,piVar15);
                        (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    iVar25 = piVar22[1];
                    piVar22[1] = iVar25 + -1;
                    if (iVar25 == 0) {
                      uVar14 = CONCAT44(in_register_20000004,piVar22);
                      (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(uVar14);
                      in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      iVar25 = piVar22[2];
                      if ((iVar25 == 0) || (piVar22[2] = iVar25 + -1, iVar25 == 0)) {
                        uVar14 = CONCAT44(in_register_20000004,piVar22);
                        (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(uVar14);
                        in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      }
                    }
                    goto code_r0x80b2154c;
                  }
                }
                uVar14 = CONCAT44(in_register_20000004,piVar22 + 0x4e);
                (**(code **)((ulonglong)(uint)piVar22[0x50] * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
              }
code_r0x80b2154c:
              pbVar9 = pbStack_64;
              if ((pbStack_64 != (byte *)0x0) &&
                 (iVar25 = *(int *)(pbStack_64 + 4), *(int *)(pbStack_64 + 4) = iVar25 + -1,
                 iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pbStack_64);
                (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_64 + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = *(int *)(pbVar9 + 8);
                if ((iVar25 == 0) || (*(int *)(pbVar9 + 8) = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,pbVar9);
                  (**(code **)((ulonglong)*(uint *)(*(int *)pbVar9 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
              pauVar17 = pauStack_6c;
              if ((pauStack_6c != (undefined1 (*) [16])0x0) &&
                 (iVar25 = *(int *)(*pauStack_6c + 4), *(int *)(*pauStack_6c + 4) = iVar25 + -1,
                 iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pauStack_6c);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_6c + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = *(int *)(*pauVar17 + 8);
                if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,pauVar17);
                  (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
              pauVar17 = pauStack_74;
              if ((pauStack_74 != (undefined1 (*) [16])0x0) &&
                 (iVar25 = *(int *)(*pauStack_74 + 4), *(int *)(*pauStack_74 + 4) = iVar25 + -1,
                 iVar25 == 0)) {
                uVar14 = CONCAT44(in_register_20000004,pauStack_74);
                (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_74 + 8) * 4))(uVar14);
                in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                iVar25 = *(int *)(*pauVar17 + 8);
                if ((iVar25 == 0) || (*(int *)(*pauVar17 + 8) = iVar25 + -1, iVar25 == 0)) {
                  uVar14 = CONCAT44(in_register_20000004,pauVar17);
                  (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar17 + 0x10) * 4))(uVar14);
                  in_register_20000004 = (undefined4)((ulonglong)uVar14 >> 0x20);
                }
              }
            }
            dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
            puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
            dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
            if ((int)uStack_20 < 0) {
              unnamed_function_14769((int *)uStack_28);
              dVar13 = (double)CONCAT44(uStack_e0._4_4_,(int *)uStack_e0);
              puVar7 = (undefined4 *)CONCAT22(uStack_68._2_2_,(undefined2)uStack_68);
              dVar8 = (double)CONCAT44(uStack_188._4_4_,(undefined4 *)uStack_188);
            }
          }
        }
      }
      goto code_r0x80b216c7;
    }
  }
code_r0x80b216cf:
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769((longlong *)uStack_10);
  }
code_r0x80b216e8:
  if ((piVar21 != (int *)0x0) && (iVar25 = piVar21[1], piVar21[1] = iVar25 + -1, iVar25 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(CONCAT44(in_register_20000004,piVar21));
    iVar25 = piVar21[2];
    if ((iVar25 == 0) || (piVar21[2] = iVar25 + -1, iVar25 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  return;
}



/* F10759   WASM index 10759  Address 0x80b21741 */

void unnamed_function_10759(undefined4 param1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 *puStack_4c;
  longlong lStack_48;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_4c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_4c + 0xc) = 0;
  *puStack_4c = uRam001444cb;
  *(undefined4 *)(puStack_4c + 1) = uRam001444d3;
  lStack_48 = -0x7fffffeffffffff4;
  pauVar3 = (undefined1 (*) [16])unnamed_function_10944();
  auStack_40 = *pauVar3;
  uStack_20 = *(undefined4 *)pauVar3[1];
  piStack_1c = *(int **)(pauVar3[1] + 4);
  uStack_98 = *(undefined8 *)pauVar3[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uVar4 = *(undefined4 *)(pauVar3[1] + 8);
  piVar5 = *(int **)(pauVar3[1] + 0xc);
  uVar1 = *(undefined8 *)(pauVar3[1] + 8);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uVar6 = *(undefined4 *)pauVar3[2];
  piVar7 = *(int **)(pauVar3[2] + 4);
  uVar2 = *(undefined8 *)pauVar3[2];
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uStack_70 = 0;
  _auStack_68 = ZEXT816(0);
  auStack_78[0] = 5;
  piStack_54 = (int *)export::_Znwm(0x18);
  piStack_54[5] = 0;
  *piStack_54 = 0x174360;
  *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
  uStack_4 = 5;
  uStack_8 = 0x143d1f;
  piStack_58 = piStack_54 + 3;
  uStack_30 = auStack_40._0_8_;
  uStack_28 = auStack_40._8_8_;
  uStack_a8 = auStack_40._0_8_;
  uStack_a0 = auStack_40._8_8_;
  uStack_80 = 0x500143d1f;
  uStack_90 = uVar1;
  uStack_88 = uVar2;
  uStack_18 = uVar4;
  piStack_14 = piVar5;
  uStack_10 = uVar6;
  piStack_c = piVar7;
  unnamed_function_7016(auStack_78,&uStack_80,&uStack_a8);
  unnamed_function_10969(&uStack_30,&puStack_4c,auStack_78);
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar8 = piStack_1c[1], piStack_1c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar4 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar8 = *(int *)(uVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar4 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (lStack_48 < 0) {
    unnamed_function_14769(puStack_4c);
  }
  return;
}



/* F10760   WASM index 10760  Address 0x80b21b3d */

void unnamed_function_10760(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar6 = 0;
  iVar3 = 0x208;
  do {
    iVar4 = param1 + iVar6;
    puVar5 = (undefined4 *)(iVar4 + 0x178);
    if (*(char *)(iVar4 + 0x183) < '\0') {
      *(undefined4 *)(iVar4 + 0x17c) = 0;
      puVar5 = (undefined4 *)*puVar5;
    }
    else {
      *(char *)(iVar4 + 0x183) = '\0';
    }
    *(undefined1 *)puVar5 = 0;
    auStack_20 = ZEXT816(0);
    _auStack_10 = ZEXT816(0);
    auStack_28[0] = 2;
    unnamed_function_240(param1 + iVar3,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    puVar5 = (undefined4 *)(iVar4 + 0x1a8);
    if (*(char *)(iVar4 + 0x1b3) < '\0') {
      *(undefined4 *)(iVar4 + 0x1ac) = 0;
      puVar5 = (undefined4 *)*puVar5;
    }
    else {
      *(char *)(iVar4 + 0x1b3) = '\0';
    }
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)(iVar4 + 0x1d8);
    if (*(char *)(iVar4 + 0x1e3) < '\0') {
      *(undefined4 *)(iVar4 + 0x1dc) = 0;
      puVar5 = (undefined4 *)*puVar5;
    }
    else {
      *(char *)(iVar4 + 0x1e3) = '\0';
    }
    *(undefined1 *)puVar5 = 0;
    iVar3 = iVar3 + 0x28;
    iVar6 = iVar6 + 0xc;
  } while (iVar6 != 0x30);
  return;
}



/* F10761   WASM index 10761  Address 0x80b21d77 */

void unnamed_function_10761(int param1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 param1_00;
  undefined8 *puVar8;
  char cVar16;
  char cVar17;
  int iVar9;
  int iVar10;
  int iVar11;
  int param2;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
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
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  dVar24 = dRam001de1b8;
  dVar19 = dRam001de1b0;
  *(double *)(param1 + 0x2c0) = dRam001de1b8;
  *(double *)(param1 + 0x2b8) = dVar19;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x13a500;
  piStack_8 = piStack_4 + 3;
  dVar19 = FLOOR(dVar19 * 0.5);
  unnamed_function_10768(&uStack_58,dVar19 + -510.0,FLOOR(dVar24 * 0.5) + -315.0,550.0,583.0);
  uStack_110 = CONCAT44(uStack_2c,uStack_30);
  uStack_138 = uStack_58;
  auStack_130 = auStack_50;
  auStack_120 = auStack_40;
  unnamed_function_7016(auStack_28,&uStack_110,&uStack_138);
  uStack_5c = 5;
  uStack_60 = 0x13c138;
  dVar19 = dVar19 + 30.0;
  dVar24 = FLOOR(dVar24 * 0.5) + -288.0;
  unnamed_function_10768(&uStack_88,dVar19,dVar24,478.0,600.0);
  uStack_140 = CONCAT44(uStack_5c,uStack_60);
  uStack_168 = uStack_88;
  auStack_160 = auStack_80;
  auStack_150 = auStack_70;
  unnamed_function_7016(auStack_28,&uStack_140,&uStack_168);
  _auStack_98 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  uStack_b0 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_94._0_4_ = puVar5;
  auStack_98 = (undefined1  [4])(puVar5 + 3);
  unnamed_function_10768
            (auStack_d8,dVar19 + dRam001cd6a0,dVar24 + dRam001cd6a8,dRam001cd6b0,dRam001cd6b8);
  uStack_170 = uStack_b8;
  auStack_180 = auStack_c8;
  auStack_190 = auStack_d8;
  unnamed_function_7013(&uStack_b0,auStack_190);
  unnamed_function_10768
            (auStack_d8,dVar19 + dRam001cd6c0,dVar24 + dRam001cd6c8,dRam001cd6d0,dRam001cd6d8);
  uStack_198 = uStack_b8;
  auStack_1a8 = auStack_c8;
  auStack_1b8 = auStack_d8;
  unnamed_function_7013(&uStack_b0,auStack_1b8);
  unnamed_function_10768
            (auStack_d8,dVar19 + dRam001cd6e0,dVar24 + dRam001cd6e8,dRam001cd6f0,dRam001cd6f8);
  uStack_1c0 = uStack_b8;
  auStack_1d0 = auStack_c8;
  auStack_1e0 = auStack_d8;
  unnamed_function_7013(&uStack_b0,auStack_1e0);
  unnamed_function_10768
            (auStack_d8,dVar19 + dRam001cd700,dVar24 + dRam001cd708,dRam001cd710,dRam001cd718);
  uStack_1e8 = uStack_b8;
  auStack_1f8 = auStack_c8;
  auStack_208 = auStack_d8;
  unnamed_function_7013(&uStack_b0,auStack_208);
  uStack_dc = 5;
  uStack_e0 = 0x1341f6;
  uStack_238 = CONCAT71(uStack_af,uStack_b0);
  uStack_100 = uStack_a8;
  uStack_f8 = uStack_a0;
  piStack_f4 = piStack_9c;
  if (piStack_9c != (int *)0x0) {
    piStack_9c[1] = piStack_9c[1] + 1;
  }
  uStack_f0 = auStack_98;
  iStack_ec = auStack_94._0_4_;
  if (auStack_94._0_4_ != 0) {
    *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
  }
  uStack_e8 = auStack_94._4_4_;
  iStack_e4 = auStack_94._8_4_;
  if (auStack_94._8_4_ != 0) {
    *(int *)(auStack_94._8_4_ + 4) = *(int *)(auStack_94._8_4_ + 4) + 1;
  }
  uStack_210 = 0x5001341f6;
  auStack_230._8_4_ = uStack_a0;
  auStack_230._0_8_ = uStack_a8;
  auStack_230._12_4_ = piStack_9c;
  auStack_220 = _auStack_98;
  uStack_108 = uStack_238;
  unnamed_function_7016(auStack_28,&uStack_210,&uStack_238);
  iVar9 = *(int *)(param1 + 0x2c8);
  if (iVar9 != 0) {
    uStack_264 = 4;
    uStack_268 = 0x13a500;
    uStack_290 = 0x40013a500;
    pcVar6 = (char *)unnamed_function_7014(auStack_28,&uStack_290);
    cVar16 = *pcVar6;
    *(bool *)(iVar9 + 0x48) = cVar16 == '\x05';
    if (cVar16 == '\x05') {
      uStack_26c = 4;
      uStack_270 = 0x13a500;
      uStack_298 = 0x40013a500;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_298);
      uStack_244 = 1;
      uStack_248 = 0x12f853;
      uStack_2a0 = 0x10012f853;
      puVar8 = (undefined8 *)unnamed_function_7014(uVar7,&uStack_2a0);
      uStack_24c = 1;
      uStack_250 = 0x12f06b;
      uVar12 = puVar8[1];
      uVar1 = *puVar8;
      uStack_2a8 = 0x10012f06b;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2a8);
      uStack_254 = 1;
      uStack_258 = 0x130162;
      cVar16 = *pcVar6;
      uVar13 = *(undefined8 *)(pcVar6 + 8);
      uStack_2b0 = 0x100130162;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2b0);
      uStack_25c = 1;
      uStack_260 = 0x13daef;
      cVar17 = *pcVar6;
      uVar14 = *(undefined8 *)(pcVar6 + 8);
      uStack_2b8 = 0x10013daef;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2b8);
      uVar15 = *(undefined8 *)(pcVar6 + 8);
      auVar23[0] = (char)uVar1 + -1;
      auVar23[1] = cVar16 + -1;
      auVar23[2] = cVar17 + -1;
      auVar23[3] = *pcVar6 + -1;
      auVar23[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
      auVar23[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
      auVar23[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
      auVar23[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
      auVar23[8] = 0xff;
      auVar23[9] = 0xff;
      auVar23[10] = 0xff;
      auVar23[0xb] = 0xff;
      auVar23[0xc] = 0xff;
      auVar23[0xd] = 0xff;
      auVar23[0xe] = 0xff;
      auVar23[0xf] = 0xff;
      auVar25._8_8_ = 0x202020202020202;
      auVar25._0_8_ = 0x202020202020202;
      auVar23 = i8x16_lt_u(auVar25,auVar23);
      auVar22 = i16x8_extend_low_i8x16_s(auVar23);
      auVar22 = i32x4_extend_low_i16x8_s(auVar22);
      auVar22 = i64x2_extend_low_i32x4_s(auVar22);
      auVar26._8_8_ = uVar13;
      auVar26._0_8_ = uVar12;
      *(undefined1 (*) [16])(iVar9 + 0x50) = auVar22 & auVar26;
      uVar18 = auVar23[0];
      auVar22[2] = uVar18;
      auVar22._0_2_ = auVar23._2_2_;
      auVar22[3] = uVar18;
      auVar22[4] = uVar18;
      auVar22[5] = uVar18;
      auVar22[6] = uVar18;
      auVar22[7] = uVar18;
      auVar22[8] = uVar18;
      auVar22[9] = uVar18;
      auVar22[10] = uVar18;
      auVar22[0xb] = uVar18;
      auVar22[0xc] = uVar18;
      auVar22[0xd] = uVar18;
      auVar22[0xe] = uVar18;
      auVar22[0xf] = uVar18;
      auVar22 = i16x8_extend_low_i8x16_s(auVar22);
      auVar22 = i32x4_extend_low_i16x8_s(auVar22);
      auVar22 = i64x2_extend_low_i32x4_s(auVar22);
      auVar27._8_8_ = uVar15;
      auVar27._0_8_ = uVar14;
      *(undefined1 (*) [16])(iVar9 + 0x60) = auVar22 & auVar27;
    }
    uStack_278 = 0x13c138;
    uStack_274 = 5;
    uStack_2c0 = 0x50013c138;
    pcVar6 = (char *)unnamed_function_7014(auStack_28,&uStack_2c0);
    cVar16 = *pcVar6;
    *(bool *)(iVar9 + 0x49) = cVar16 == '\x05';
    if (cVar16 == '\x05') {
      uStack_27c = 5;
      uStack_280 = 0x13c138;
      uStack_2c8 = 0x50013c138;
      uVar7 = unnamed_function_7014(auStack_28,&uStack_2c8);
      uStack_244 = 1;
      uStack_248 = 0x12f853;
      uStack_2d0 = 0x10012f853;
      puVar8 = (undefined8 *)unnamed_function_7014(uVar7,&uStack_2d0);
      uStack_24c = 1;
      uStack_250 = 0x12f06b;
      uVar12 = puVar8[1];
      uVar1 = *puVar8;
      uStack_2d8 = 0x10012f06b;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2d8);
      uStack_254 = 1;
      uStack_258 = 0x130162;
      cVar16 = *pcVar6;
      uVar13 = *(undefined8 *)(pcVar6 + 8);
      uStack_2e0 = 0x100130162;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2e0);
      uStack_25c = 1;
      uStack_260 = 0x13daef;
      cVar17 = *pcVar6;
      uVar14 = *(undefined8 *)(pcVar6 + 8);
      uStack_2e8 = 0x10013daef;
      pcVar6 = (char *)unnamed_function_7014(uVar7,&uStack_2e8);
      uVar15 = *(undefined8 *)(pcVar6 + 8);
      auVar20[0] = (char)uVar1 + -1;
      auVar20[1] = cVar16 + -1;
      auVar20[2] = cVar17 + -1;
      auVar20[3] = *pcVar6 + -1;
      auVar20[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
      auVar20[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
      auVar20[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
      auVar20[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
      auVar20[8] = 0xff;
      auVar20[9] = 0xff;
      auVar20[10] = 0xff;
      auVar20[0xb] = 0xff;
      auVar20[0xc] = 0xff;
      auVar20[0xd] = 0xff;
      auVar20[0xe] = 0xff;
      auVar20[0xf] = 0xff;
      auVar28._8_8_ = 0x202020202020202;
      auVar28._0_8_ = 0x202020202020202;
      auVar22 = i8x16_lt_u(auVar28,auVar20);
      auVar23 = i16x8_extend_low_i8x16_s(auVar22);
      auVar23 = i32x4_extend_low_i16x8_s(auVar23);
      auVar23 = i64x2_extend_low_i32x4_s(auVar23);
      auVar29._8_8_ = uVar13;
      auVar29._0_8_ = uVar12;
      *(undefined1 (*) [16])(iVar9 + 0x70) = auVar23 & auVar29;
      uVar18 = auVar22[0];
      auVar3[2] = uVar18;
      auVar3._0_2_ = auVar22._2_2_;
      auVar3[3] = uVar18;
      auVar3[4] = uVar18;
      auVar3[5] = uVar18;
      auVar3[6] = uVar18;
      auVar3[7] = uVar18;
      auVar3[8] = uVar18;
      auVar3[9] = uVar18;
      auVar3[10] = uVar18;
      auVar3[0xb] = uVar18;
      auVar3[0xc] = uVar18;
      auVar3[0xd] = uVar18;
      auVar3[0xe] = uVar18;
      auVar3[0xf] = uVar18;
      auVar22 = i16x8_extend_low_i8x16_s(auVar3);
      auVar22 = i32x4_extend_low_i16x8_s(auVar22);
      auVar22 = i64x2_extend_low_i32x4_s(auVar22);
      auVar30._8_8_ = uVar15;
      auVar30._0_8_ = uVar14;
      *(undefined1 (*) [16])(iVar9 + 0x80) = auVar22 & auVar30;
    }
    uStack_284 = 5;
    uStack_288 = 0x1341f6;
    uStack_2f0 = 0x5001341f6;
    iVar11 = 0;
    uVar7 = unnamed_function_7014(auStack_28,&uStack_2f0);
    param2 = 0;
    do {
      pcVar6 = (char *)unnamed_function_7012(uVar7,param2);
      cVar16 = *pcVar6;
      *(bool *)(param2 + iVar9 + 0x110) = cVar16 == '\x05';
      if (cVar16 == '\x05') {
        param1_00 = unnamed_function_7012(uVar7,param2);
        uStack_244 = 1;
        uStack_248 = 0x12f853;
        uStack_2f8 = 0x10012f853;
        puVar8 = (undefined8 *)unnamed_function_7014(param1_00,&uStack_2f8);
        uStack_24c = 1;
        uStack_250 = 0x12f06b;
        uVar12 = puVar8[1];
        uVar1 = *puVar8;
        uStack_300 = 0x10012f06b;
        pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_300);
        uStack_254 = 1;
        uStack_258 = 0x130162;
        cVar16 = *pcVar6;
        uVar13 = *(undefined8 *)(pcVar6 + 8);
        uStack_308 = 0x100130162;
        pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_308);
        uStack_25c = 1;
        uStack_260 = 0x13daef;
        cVar17 = *pcVar6;
        uVar14 = *(undefined8 *)(pcVar6 + 8);
        uStack_310 = 0x10013daef;
        pcVar6 = (char *)unnamed_function_7014(param1_00,&uStack_310);
        uVar15 = *(undefined8 *)(pcVar6 + 8);
        iVar10 = iVar11 + iVar9 + 0x110;
        auVar21[0] = (char)uVar1 + -1;
        auVar21[1] = cVar16 + -1;
        auVar21[2] = cVar17 + -1;
        auVar21[3] = *pcVar6 + -1;
        auVar21[4] = (char)((ulonglong)uVar1 >> 0x20) + -1;
        auVar21[5] = (char)((ulonglong)uVar1 >> 0x28) + -1;
        auVar21[6] = (char)((ulonglong)uVar1 >> 0x30) + -1;
        auVar21[7] = (char)((ulonglong)uVar1 >> 0x38) + -1;
        auVar21[8] = 0xff;
        auVar21[9] = 0xff;
        auVar21[10] = 0xff;
        auVar21[0xb] = 0xff;
        auVar21[0xc] = 0xff;
        auVar21[0xd] = 0xff;
        auVar21[0xe] = 0xff;
        auVar21[0xf] = 0xff;
        auVar31._8_8_ = 0x202020202020202;
        auVar31._0_8_ = 0x202020202020202;
        auVar22 = i8x16_lt_u(auVar31,auVar21);
        auVar23 = i16x8_extend_low_i8x16_s(auVar22);
        auVar23 = i32x4_extend_low_i16x8_s(auVar23);
        auVar23 = i64x2_extend_low_i32x4_s(auVar23);
        auVar32._8_8_ = uVar13;
        auVar32._0_8_ = uVar12;
        *(undefined1 (*) [16])(iVar10 + -0x80) = auVar23 & auVar32;
        uVar18 = auVar22[0];
        auVar2[2] = uVar18;
        auVar2._0_2_ = auVar22._2_2_;
        auVar2[3] = uVar18;
        auVar2[4] = uVar18;
        auVar2[5] = uVar18;
        auVar2[6] = uVar18;
        auVar2[7] = uVar18;
        auVar2[8] = uVar18;
        auVar2[9] = uVar18;
        auVar2[10] = uVar18;
        auVar2[0xb] = uVar18;
        auVar2[0xc] = uVar18;
        auVar2[0xd] = uVar18;
        auVar2[0xe] = uVar18;
        auVar2[0xf] = uVar18;
        auVar22 = i16x8_extend_low_i8x16_s(auVar2);
        auVar22 = i32x4_extend_low_i16x8_s(auVar22);
        auVar22 = i64x2_extend_low_i32x4_s(auVar22);
        auVar33._8_8_ = uVar15;
        auVar33._0_8_ = uVar14;
        *(undefined1 (*) [16])(iVar10 + -0x70) = auVar22 & auVar33;
      }
      iVar11 = iVar11 + 0x20;
      param2 = param2 + 1;
    } while (param2 != 4);
  }
  uVar7 = auStack_94._8_4_;
  if (((int *)auStack_94._8_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(auStack_94._8_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_94._0_4_;
  if (((int *)auStack_94._0_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(auStack_94._0_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  piVar4 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar9 = piStack_9c[1], piStack_9c[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar7 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  return;
}



/* F10762   WASM index 10762  Address 0x80b229cd */

void unnamed_function_10762(undefined4 *param1,double param2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined4 uVar3;
  int *piVar4;
  double dVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *apiStack_f8 [2];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined1 uStack_e0;
  char cStack_dd;
  undefined1 auStack_d8 [16];
  double dStack_c8;
  double dStack_c0;
  double adStack_b8 [2];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined2 uStack_38;
  short sStack_36;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar7 = 0.0;
  piVar4 = (int *)*param1;
  if (*(char *)*piVar4 == '\0') {
    iVar6 = *piVar4;
    if ((dRam001de1b0 != *(double *)(iVar6 + 0x2b8)) || (dRam001de1b8 != *(double *)(iVar6 + 0x2c0))
       ) {
      unnamed_function_10761(iVar6);
      iVar6 = *piVar4;
    }
    if (*(int *)(iVar6 + 0x2c8) != 0) {
      if (0.0 <= *(double *)(iVar6 + 0x2d0)) {
        dVar7 = (param2 - *(double *)(iVar6 + 0x2d0)) / 1000.0;
        if (dVar7 <= 0.0) {
          dVar7 = 0.0;
        }
        if (0.1 <= dVar7) {
          dVar7 = 0.1;
        }
      }
      *(double *)(iVar6 + 0x2d0) = param2;
      if (*(int *)(iVar6 + 8) != 0) {
        sStack_36 = 0xa00;
        uStack_40 = uRam0013cb72;
        uStack_38 = uRam0013cb7a;
        uStack_60 = 0;
        _auStack_58 = ZEXT816(0);
        uStack_68 = CONCAT31(uStack_68._1_3_,5);
        piStack_44 = (int *)export::_Znwm(0x18);
        piStack_44[5] = 0;
        *piStack_44 = 0x174360;
        *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
        uStack_4 = 2;
        uStack_8 = 0x1338f5;
        uStack_30 = 2;
        auStack_80 = ZEXT816(0);
        uStack_20 = 0;
        piStack_48 = piStack_44 + 3;
        uStack_88 = 0;
        uStack_70 = 0x2001338f5;
        uStack_98 = CONCAT71(uStack_2f,2);
        dStack_90 = dVar7;
        dStack_28 = dVar7;
        _auStack_18 = auStack_80;
        unnamed_function_7016(&uStack_68,&uStack_70,&uStack_98);
        unnamed_function_10969(&uStack_30,&uStack_40,&uStack_68);
        piVar4 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar9 = piStack_44[1], piStack_44[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_58._4_4_;
        if (((int *)auStack_58._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        if (sStack_36 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
        if (*(int *)(*(int *)(iVar6 + 8) + 0xa8) != 0) {
          uStack_64 = 4;
          uStack_68 = 0x133248;
          uStack_a0 = 0x400133248;
          uVar3 = unnamed_function_7014(&uStack_30,&uStack_a0);
          iVar9 = unnamed_function_7010(uVar3);
          if (iVar9 != 0) {
            iVar9 = *(int *)(*(int *)(iVar6 + 0x2c8) + 0x34);
            *(double *)(iVar9 + 8) = *(double *)(iVar9 + 8) + dVar7 * -100.0;
          }
          uStack_40 = 0x500132c89;
          uStack_a8 = 0x500132c89;
          uVar3 = unnamed_function_7014(&uStack_30,&uStack_a8);
          iVar9 = unnamed_function_7010(uVar3);
          if (iVar9 != 0) {
            iVar9 = *(int *)(*(int *)(iVar6 + 0x2c8) + 0x34);
            *(double *)(iVar9 + 8) = dVar7 * 100.0 + *(double *)(iVar9 + 8);
          }
        }
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar3 = auStack_18._4_4_;
        if (((int *)auStack_18._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
          iVar9 = *(int *)(uVar3 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar3 + 8) = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
          }
        }
        piVar4 = uStack_20._4_4_;
        if ((uStack_20._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
      piVar4 = *(int **)(iVar6 + 0x2c8);
      dVar5 = dRam001de198 * dRam001de1a8;
      adStack_b8[0] = dVar5;
      if ((char)piVar4[0x46] == '\0') {
        if ((char)piVar4[0xc] == '\x01') {
          unnamed_function_758(piVar4[4],dVar7);
        }
        if (*(char *)((int)piVar4 + 0x31) == '\x01') {
          unnamed_function_758(piVar4[6],dVar7);
        }
        if (*(char *)((int)piVar4 + 0x32) == '\x01') {
          unnamed_function_758(piVar4[8],dVar7);
        }
        if (*(char *)((int)piVar4 + 0x33) == '\x01') {
          unnamed_function_758(piVar4[10],dVar7);
        }
        iVar6 = *piVar4;
        unnamed_function_6811(iVar6,1);
        uVar2 = uStack_e8;
        uStack_e8._0_3_ = (undefined3)uRam0013a4f5;
        if ((((char)piVar4[0x12] == '\x01') && ((uint)piVar4[0x45] < 4)) &&
           (*(char *)((int)piVar4 + piVar4[0x45] + 0x30U) == '\x01')) {
          dVar7 = *(double *)(piVar4 + 0x1a);
          dVar8 = *(double *)(piVar4 + 0x18);
          auStack_d8 = *(undefined1 (*) [16])(piVar4 + 0x14);
          iVar9 = piVar4[0xd];
          cStack_dd = '\a';
          uStack_e8 = (ulonglong)
                      CONCAT43(CONCAT31(uRam0013a4f9,uRam0013a4f5._3_1_),(undefined3)uStack_e8);
          iStack_ec = 0x1c0fb4;
          uStack_f0 = 0x20df;
          dStack_c8 = dVar8;
          dStack_c0 = dVar7;
          apiStack_f8[0] = (int *)export::_Znwm(0x10);
          apiStack_f8[0][3] = iVar6;
          *apiStack_f8[0] = iVar9;
          apiStack_f8[0][2] = (int)adStack_b8;
          apiStack_f8[0][1] = (int)auStack_d8;
          iVar11 = (int)FLOOR(dVar8 * dVar5 + 0.5);
          iVar9 = 1;
          if (1 < iVar11) {
            iVar9 = iVar11;
          }
          iVar10 = (int)FLOOR(dVar5 * dVar7 + 0.5);
          iVar11 = 1;
          if (1 < iVar10) {
            iVar11 = iVar10;
          }
          unnamed_function_11202(&uStack_e8,iVar9,iVar11,apiStack_f8);
          if (*(uint *)(iStack_ec + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(apiStack_f8[0]);
          }
          if (cStack_dd < '\0') {
            unnamed_function_14769((undefined4)uStack_e8);
          }
        }
        else {
          auStack_d8[0xb] = 7;
          auVar1._8_8_ = 0;
          auVar1._0_8_ = auStack_d8._8_8_;
          auStack_d8 = auVar1 << 0x40;
          auVar1 = auStack_d8;
          auStack_d8._4_3_ = uRam0013a4f9;
          auStack_d8[3] = uRam0013a4f5._3_1_;
          auStack_d8._7_9_ = auVar1._7_9_;
          auStack_d8._0_3_ = (undefined3)uStack_e8;
          uStack_e8 = uVar2;
          unnamed_function_11208(auStack_d8);
          if (auStack_d8[0xb] < '\0') {
            unnamed_function_14769(auStack_d8._0_4_);
          }
        }
        dVar7 = adStack_b8[0];
        if (*(char *)((int)piVar4 + 0x49) == '\x01') {
          dVar5 = *(double *)(piVar4 + 0x22);
          dVar8 = *(double *)(piVar4 + 0x20);
          auStack_d8 = *(undefined1 (*) [16])(piVar4 + 0x1c);
          uStack_e0 = 0;
          uStack_e8 = 0x6c656e61702e7363;
          cStack_dd = '\b';
          iStack_ec = 0x1c0fc4;
          uStack_f0 = 0x20e0;
          dStack_c8 = dVar8;
          dStack_c0 = dVar5;
          apiStack_f8[0] = (int *)export::_Znwm(0x10);
          apiStack_f8[0][3] = iVar6;
          *apiStack_f8[0] = (int)piVar4;
          apiStack_f8[0][2] = (int)adStack_b8;
          apiStack_f8[0][1] = (int)auStack_d8;
          iVar9 = (int)FLOOR(dVar7 * dVar8 + 0.5);
          iVar6 = 1;
          if (1 < iVar9) {
            iVar6 = iVar9;
          }
          iVar11 = (int)FLOOR(dVar7 * dVar5 + 0.5);
          iVar9 = 1;
          if (1 < iVar11) {
            iVar9 = iVar11;
          }
          unnamed_function_11202(&uStack_e8,iVar6,iVar9,apiStack_f8);
          if (*(uint *)(iStack_ec + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(apiStack_f8[0]);
          }
          if (cStack_dd < '\0') {
            unnamed_function_14769((undefined4)uStack_e8);
          }
        }
      }
    }
    unnamed_function_10568();
  }
  return;
}



/* F10763   WASM index 10763  Address 0x80b231be */

void unnamed_function_10763(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f308c;
  if (iRam001f308c != 0) {
    if (iRam001f3090 != 0) {
      iVar2 = iRam001f3090 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f3090 = (iVar1 - iRam001f308c) / 0xc;
    unnamed_function_14769(iRam001f308c);
  }
  return;
}



/* F10764   WASM index 10764  Address 0x80b23241 */

void unnamed_function_10764(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)*param1;
  pcVar2 = (char *)*piVar1;
  if (*pcVar2 == '\0') {
    (**(code **)((ulonglong)*(uint *)(pcVar2 + 0x18) * 4))(pcVar2 + 0x10);
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x48) * 4))(*piVar1 + 0x40);
    iVar3 = *piVar1;
    iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0xb0);
    if (-1 < iVar4) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x88) * 4))
                (iVar3 + 0x80,iVar4,iVar3 + iVar4 * 0x28 + 0x208);
    }
  }
  return;
}



/* F10765   WASM index 10765  Address 0x80b232aa */

void unnamed_function_10765(int *param1,undefined4 param2)

{
  uint *puVar1;
  undefined4 in_register_20000004;
  undefined4 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int param1_00;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  int *apiStack_208 [2];
  undefined4 uStack_200;
  uint *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [12];
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  int *piStack_108;
  undefined4 uStack_100;
  uint *puStack_fc;
  undefined4 auStack_f8 [2];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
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
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  puVar6 = (undefined4 *)*param1;
  unnamed_function_241(*puVar6,param2);
  if ((*(char *)puVar6[0x14] == '\0') &&
     (iVar19 = *(int *)puVar6[0x12], *(int *)puVar6[0x12] = iVar19 + -1, iVar19 < 2)) {
    uStack_48 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = 5;
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    uStack_64 = 2;
    uStack_68 = 0x13a748;
    uStack_88 = 0;
    uStack_90 = 3;
    piStack_40 = piStack_3c + 3;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    *puVar2 = 0x174328;
    *(undefined8 *)(puVar2 + 1) = 0;
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar2 + 4) = 0x800000100000000d;
    puVar2[3] = puVar3;
    *(undefined1 *)((int)puVar3 + 0xd) = 0;
    *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam00134911,uRam0013490e);
    *puVar3 = CONCAT35(uRam0013490e,uRam00134909);
    puStack_80 = puVar2 + 3;
    auStack_78 = ZEXT816(0);
    auStack_130 = ZEXT816(0);
    uStack_120 = CONCAT44(uStack_64,uStack_68);
    auStack_148._1_7_ = uStack_8f;
    auStack_148[0] = uStack_90;
    auStack_148._8_8_ = uStack_88;
    uStack_138 = CONCAT44(puVar2,puStack_80);
    puStack_7c = puVar2;
    unnamed_function_7016(&uStack_60,&uStack_120,auStack_148);
    uStack_94 = 5;
    uStack_98 = 0x14147f;
    pauVar20 = (undefined1 (*) [16])puVar6[0x10];
    uStack_c0 = SUB168(*pauVar20,0);
    uStack_b8 = SUB168(*pauVar20,8);
    uStack_b0 = *(undefined4 *)pauVar20[1];
    iStack_ac = *(int *)(pauVar20[1] + 4);
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)(pauVar20[1] + 8);
    iStack_a4 = *(int *)(pauVar20[1] + 0xc);
    uVar21 = *(undefined8 *)(pauVar20[1] + 8);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)pauVar20[2];
    iStack_9c = *(int *)(pauVar20[2] + 4);
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    uStack_150 = 0x50014147f;
    uStack_178 = uStack_c0;
    auStack_170._8_4_ = uStack_b0;
    auStack_170._0_8_ = uStack_b8;
    auStack_170._12_4_ = iStack_ac;
    auStack_160._8_4_ = uStack_a0;
    auStack_160._0_8_ = uVar21;
    auStack_160._12_4_ = iStack_9c;
    unnamed_function_7016(&uStack_60,&uStack_150,&uStack_178);
    auStack_30[3] = 7;
    uStack_1a0 = CONCAT71(uStack_5f,uStack_60);
    uStack_e0 = uStack_58;
    uStack_d8 = uStack_50;
    piStack_d4 = piStack_4c;
    uStack_38 = (ulonglong)CONCAT43(CONCAT31(uRam00139f94,uRam00139f90._3_1_),(int3)uRam00139f90);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_d0 = (undefined4)uStack_48;
    iStack_cc = (int)uStack_48._4_4_;
    if (uStack_48._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
    }
    piStack_c8 = piStack_40;
    piStack_c4 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iStack_ec = 0x1743cc;
    uStack_f0 = 0x2c43;
    auStack_198._8_4_ = uStack_50;
    auStack_198._0_8_ = uStack_58;
    auStack_198._12_4_ = piStack_4c;
    auStack_188._8_4_ = piStack_40;
    auStack_188._0_8_ = uStack_48;
    auStack_188._12_4_ = piStack_3c;
    uStack_e8 = uStack_1a0;
    unnamed_function_10941(&uStack_38,&uStack_1a0,auStack_f8);
    if (*(uint *)(iStack_ec + 4) != 0) {
      uVar21 = CONCAT44(in_register_20000004,auStack_f8[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(uVar21);
      in_register_20000004 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
    if (auStack_30[3] < '\0') {
      unnamed_function_14769((undefined4)uStack_38);
    }
    pcVar7 = (char *)puVar6[0x10];
    uVar8 = puVar6[0xe];
    iVar19 = puVar6[2];
    param1_00 = *(int *)(iVar19 + 8);
    iVar9 = puVar6[3];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    auStack_118 = *(undefined1 (*) [16])(puVar6 + 4);
    iVar10 = puVar6[8];
    iVar11 = puVar6[9];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar12 = puVar6[10];
    iVar13 = puVar6[0xb];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar14 = puVar6[0xc];
    iVar15 = puVar6[0xd];
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    iVar16 = puVar6[0x10];
    iVar17 = puVar6[0x11];
    uStack_8 = *(undefined8 *)(puVar6 + 0x10);
    if (iVar17 != 0) {
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
    }
    puStack_fc = (uint *)0x1cd9c8;
    uStack_100 = 0x2ce0;
    auStack_30 = auStack_118;
    iStack_20 = iVar10;
    iStack_1c = iVar11;
    iStack_18 = iVar12;
    iStack_14 = iVar13;
    iStack_10 = iVar14;
    iStack_c = iVar15;
    piStack_108 = (int *)export::_Znwm(0x38);
    piStack_108[1] = iVar9;
    *piStack_108 = iVar19;
    piStack_108[7] = iVar11;
    piStack_108[6] = iVar10;
    *(undefined1 (*) [16])(piStack_108 + 2) = auStack_118;
    uStack_38 = 0;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    piStack_108[9] = iVar13;
    piStack_108[8] = iVar12;
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    piStack_108[0xb] = iVar15;
    piStack_108[10] = iVar14;
    if (iVar15 != 0) {
      *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
    }
    piStack_108[0xd] = iVar17;
    piStack_108[0xc] = iVar16;
    uStack_8 = 0;
    unnamed_function_10777(&uStack_38);
    uStack_1a4 = 0xe;
    uStack_1a8 = 0x131760;
    uStack_210 = 0xe00131760;
    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_210);
    uVar21 = *(undefined8 *)(pcVar4 + 8);
    if (*pcVar4 != '\x02') {
      uVar21 = 0x7ff8000000000000;
    }
    *(undefined8 *)(param1_00 + 0xb8) = uVar21;
    uStack_1ac = 0xb;
    uStack_1b0 = 0x140138;
    uStack_218 = 0xb00140138;
    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_218);
    uVar21 = *(undefined8 *)(pcVar4 + 8);
    if (*pcVar4 != '\x02') {
      uVar21 = 0x7ff8000000000000;
    }
    *(undefined8 *)(param1_00 + 0xc0) = uVar21;
    uStack_1b4 = 0xc;
    uStack_1b8 = 0x1402a0;
    uStack_220 = 0xc001402a0;
    uVar21 = CONCAT44(in_register_20000004,uVar8);
    pcVar4 = (char *)unnamed_function_7014(uVar8,&uStack_220);
    uVar22 = *(undefined8 *)(pcVar4 + 8);
    if (*pcVar4 != '\x02') {
      uVar22 = 0x7ff8000000000000;
    }
    *(undefined8 *)(param1_00 + 200) = uVar22;
    iVar19 = 8;
    do {
      uStack_1c0 = 0;
      _auStack_1d0 = ZEXT816(0);
      auStack_1e0 = ZEXT816(0);
      uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),param1_00 + iVar19);
      unnamed_function_240(param1_00 + iVar19,auStack_1e0);
      piVar5 = uStack_1c0._4_4_;
      if ((uStack_1c0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_1c0._4_4_[1], uStack_1c0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uStack_1c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1c0._4_4_ + 8) * 4))(uVar21);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar21);
        }
      }
      piVar5 = piStack_1c4;
      if ((piStack_1c4 != (int *)0x0) &&
         (iVar9 = piStack_1c4[1], piStack_1c4[1] = iVar9 + -1, iVar9 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piStack_1c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar21);
        iVar9 = piVar5[2];
        if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),piVar5);
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar21);
        }
      }
      uVar8 = auStack_1d0._4_4_;
      if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),auStack_1d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar21);
        iVar9 = *(int *)(uVar8 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
          uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar21);
        }
      }
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar19 = iVar19 + 0x28;
    } while (iVar19 != 0xa8);
    *(undefined4 *)(param1_00 + 0xb0) = 0xffffffff;
    *(undefined4 *)(param1_00 + 0xa8) = 0;
    piVar5 = (int *)0x1c0b78;
    if (*pcVar7 == '\x04') {
      piVar5 = *(int **)(pcVar7 + 0x18);
    }
    if (piVar5[1] != 0) {
      iVar19 = piVar5[1] * 0x28;
      iVar9 = *piVar5;
      uStack_1e4 = 4;
      uStack_1e8 = 0x1314fc;
      do {
        uStack_228 = CONCAT44(uStack_1e4,uStack_1e8);
        pcVar7 = (char *)unnamed_function_7014(iVar9,&uStack_228);
        dVar18 = *(double *)(pcVar7 + 8);
        if (1 < (byte)(*pcVar7 - 1U)) {
          dVar18 = 0.0;
        }
        iVar10 = unnamed_function_5280(dVar18);
        uVar8 = (undefined4)((ulonglong)dVar18 >> 0x20);
        if (0xfffffffb < iVar10 - 5U) {
          unnamed_function_241(param1_00 + -0x20 + iVar10 * 0x28,iVar9);
          iVar10 = *(int *)(param1_00 + 0xa8);
          *(int *)(param1_00 + 0xa8) = iVar10 + 1;
          if ((*(double *)(param1_00 + 0xc0) == 0.0) && (1 < iVar10)) {
            uStack_1ec = 4;
            uStack_1f0 = 0x1314fc;
            uStack_230 = 0x4001314fc;
            pcVar7 = (char *)unnamed_function_7014(iVar9,&uStack_230);
            if (*pcVar7 == '\x02') {
              uStack_1f4 = 4;
              uStack_1f8 = 0x1314fc;
              uStack_238 = 0x4001314fc;
              pcVar7 = (char *)unnamed_function_7014(iVar9,&uStack_238);
              dVar18 = *(double *)(pcVar7 + 8);
              if (1 < (byte)(*pcVar7 - 1U)) {
                dVar18 = 0.0;
              }
              if (dVar18 == *(double *)(param1_00 + 0xb8)) {
                *(undefined8 *)(param1_00 + 0xb8) = 0x3ff0000000000000;
              }
            }
          }
        }
        iVar9 = iVar9 + 0x28;
        iVar19 = iVar19 + -0x28;
      } while (iVar19 != 0);
    }
    *(int *)(param1_00 + 0xac) = *(int *)(param1_00 + 0xa8);
    if (*(int *)(param1_00 + 0xa8) == 0) {
      *(undefined4 *)(param1_00 + 0xb0) = 0xfffffffe;
    }
    uVar21 = CONCAT44(uVar8,param1_00 + 0xd8);
    (**(code **)((ulonglong)*(uint *)(param1_00 + 0xe0) * 4))(uVar21);
    puVar1 = puStack_fc;
    uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    apiStack_208[0] = piStack_108;
    uStack_200 = uStack_100;
    puStack_1fc = puStack_fc;
    piVar5 = piStack_108;
    if (*puStack_fc != 0) {
      uVar21 = CONCAT44(uVar8,piStack_108);
      piVar5 = (int *)(**(code **)((ulonglong)*puStack_fc * 4))(uVar21);
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
    apiStack_208[0] = piVar5;
    unnamed_function_10714(param1_00,1,apiStack_208);
    if (puVar1[1] != 0) {
      uVar21 = CONCAT44(uVar8,piVar5);
      (**(code **)((ulonglong)puVar1[1] * 4))(uVar21);
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
    if (puStack_fc[1] != 0) {
      uVar21 = CONCAT44(uVar8,piStack_108);
      (**(code **)((ulonglong)puStack_fc[1] * 4))(uVar21);
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar19 = piStack_3c[1], piStack_3c[1] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(uVar8,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar21);
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar19 = piVar5[2];
      if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
        uVar21 = CONCAT44(uVar8,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar21);
        uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar19 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
      uVar21 = CONCAT44(uVar8,uStack_48._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar21);
      uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar19 = piVar5[2];
      if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
        uVar21 = CONCAT44(uVar8,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar21);
        uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar19 = piStack_4c[1], piStack_4c[1] = iVar19 + -1, iVar19 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(CONCAT44(uVar8,piStack_4c));
      iVar19 = piVar5[2];
      if ((iVar19 == 0) || (piVar5[2] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F10766   WASM index 10766  Address 0x80b23d97 */

void unnamed_function_10766(int param1)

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



/* F10767   WASM index 10767  Address 0x80b24045 */

void unnamed_function_10767(int *param1,undefined4 param2)

{
  int *piVar1;
  char *pcVar2;
  int param1_00;
  undefined4 **appuStack_40 [4];
  undefined8 uStack_30;
  int iStack_28;
  undefined4 **appuStack_20 [2];
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  piVar1 = (int *)*param1;
  pcVar2 = (char *)piVar1[2];
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    unnamed_function_10950(appuStack_20,param2);
    appuStack_40[0] = appuStack_20[0];
    if (-1 < iStack_18) {
      appuStack_40[0] = appuStack_20;
    }
    unnamed_function_7048(2,0x136ebb,appuStack_40);
    if (iStack_18 < 0) {
      unnamed_function_14769(appuStack_20[0]);
    }
    param1_00 = *(int *)(*piVar1 + 4);
    if (param1_00 != 0) {
      unnamed_function_10950(&uStack_10,param2);
      iStack_14 = 0x1743cc;
      iStack_18 = 0x8a4;
      unnamed_function_10524(param1_00,&uStack_10,appuStack_20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(appuStack_20[0]);
      }
      if (uStack_6._1_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    unnamed_function_10814();
    uStack_6 = 0xa00;
    uStack_10 = uRam001339f5;
    uStack_8 = uRam001339fd;
    iStack_28 = 0;
    uStack_30 = 0;
    unnamed_function_10957(&uStack_10,&uStack_30);
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if (uStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F10768   WASM index 10768  Address 0x80b24196 */

void unnamed_function_10768
               (undefined1 *param1,double param2,double param3,double param4,double param5)

{
  undefined4 *puVar1;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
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
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x10012f853;
  uStack_f0 = CONCAT71(uStack_2f,2);
  dStack_e8 = param2;
  dStack_28 = param2;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_34 = 1;
  uStack_38 = 0x12f06b;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x10012f06b;
  uStack_120 = CONCAT71(uStack_5f,2);
  dStack_118 = param3;
  dStack_58 = param3;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  uStack_64 = 1;
  uStack_68 = 0x130162;
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x100130162;
  uStack_150 = CONCAT71(uStack_8f,2);
  dStack_148 = param4;
  dStack_88 = param4;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_94 = 1;
  uStack_98 = 0x13daef;
  uStack_c0 = 2;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x10013daef;
  uStack_180 = CONCAT71(uStack_bf,2);
  dStack_178 = param5;
  dStack_b8 = param5;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  return;
}



/* F10769   WASM index 10769  Address 0x80b2445b */

void unnamed_function_10769(undefined4 *param1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char *param1_00;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *param2;
  int iVar10;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)*param1;
  pcVar5 = (char *)*piVar4;
  if (pcVar5[0x174] == '\x01') {
    bVar1 = pcVar5[0x167] < 0;
    iVar3 = *(int *)(pcVar5 + 0x160);
    if (!bVar1) {
      iVar3 = (int)pcVar5[0x167];
    }
    iVar10 = (int)*(char *)((int)piVar4 + 0x13);
    iVar8 = piVar4[3];
    if (-1 < iVar10) {
      iVar8 = iVar10;
    }
    if (iVar3 == iVar8) {
      pcVar6 = *(char **)(pcVar5 + 0x15c);
      param1_00 = pcVar6;
      if (!bVar1) {
        param1_00 = pcVar5 + 0x15c;
      }
      piVar9 = piVar4 + 2;
      piVar7 = (int *)*piVar9;
      if (-1 < iVar10) {
        piVar7 = piVar9;
      }
      iVar3 = unnamed_function_14743(param1_00,piVar7,iVar3);
      if ((iVar3 == 0) && (*pcVar5 == '\0')) {
        pcVar5[0x174] = '\0';
        if (bVar1) {
          *pcVar6 = '\0';
          pcVar5[0x160] = '\0';
          pcVar5[0x161] = '\0';
          pcVar5[0x162] = '\0';
          pcVar5[0x163] = '\0';
        }
        else {
          pcVar5[0x167] = '\0';
          pcVar5[0x15c] = '\0';
        }
        iVar3 = *piVar4;
        piVar7 = (int *)(iVar3 + 0x150);
        if (piVar7 != piVar9) {
          iVar8 = (int)*(char *)((int)piVar4 + 0x13);
          if (*(char *)(iVar3 + 0x15b) < '\0') {
            param2 = (int *)piVar4[2];
            if (-1 < iVar8) {
              param2 = piVar9;
            }
            iVar3 = piVar4[3];
            if (-1 < iVar8) {
              iVar3 = iVar8;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (piVar7,param2,iVar3);
          }
          else if (iVar8 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (piVar7,piVar4[2],piVar4[3]);
          }
          else {
            *(int *)(iVar3 + 0x158) = piVar4[4];
            *(undefined8 *)piVar7 = *(undefined8 *)piVar9;
          }
        }
        uStack_38 = 0;
        uStack_40 = 0x67622e73632e6975;
        cStack_35 = '\b';
        unnamed_function_215(auStack_90,piVar4 + 5);
        uStack_60 = 0;
        _auStack_58 = ZEXT816(0);
        auStack_68[0] = 5;
        auStack_30 = auStack_90;
        piStack_44 = (int *)export::_Znwm(0x18);
        piStack_44[5] = 0;
        *piStack_44 = 0x174360;
        *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT816(0);
        uStack_4 = 5;
        uStack_8 = 0x135b34;
        uStack_10 = uStack_70;
        piStack_48 = piStack_44 + 3;
        _auStack_20 = auStack_80;
        auStack_b0 = auStack_80;
        uStack_98 = 0x500135b34;
        auStack_c0 = auStack_30;
        uStack_a0 = uStack_70;
        unnamed_function_7016(auStack_68,&uStack_98,auStack_c0);
        unnamed_function_10969(auStack_30,&uStack_40,auStack_68);
        piVar4 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar2 = auStack_20._4_4_;
        if (((int *)auStack_20._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
          iVar3 = *(int *)(uVar2 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar4 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
        if (cStack_35 < '\0') {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
  }
  return;
}



/* F10770   WASM index 10770  Address 0x80b248d3 */

undefined4 * unnamed_function_10770(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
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
  puVar1[7] = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  uVar2 = param1[6];
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = (undefined8 *)param1[5];
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    puVar1[7] = uVar2;
    puVar1[6] = 0;
    puVar1[5] = param1_00;
    iVar4 = -(int)param1_00;
    do {
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1_00,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1_00 = *puVar3;
      }
      iVar4 = iVar4 + -0xc;
      param1_00 = (undefined8 *)((int)param1_00 + 0xc);
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      param1_01 = param1_01 + -0xc;
    } while (param1_01 != 0);
    puVar1[6] = -(puVar1[5] + iVar4) / 0xc;
  }
  return puVar1;
}



/* F10771   WASM index 10771  Address 0x80b24a0e */

void unnamed_function_10771(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 0x14);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0x18) != 0) {
        iVar3 = *(int *)(param1 + 0x18) * 0xc;
        do {
          if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = *(int *)(param1 + 0x14);
      }
      *(int *)(param1 + 0x18) = (iVar1 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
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



/* F10772   WASM index 10772  Address 0x80b24afb */

void unnamed_function_10772(undefined4 param1,int param2,double param3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  export::_ZNSt3__29to_stringEi(auStack_1c,param2 + 1);
  puVar1 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_1c,0,0x16dbfa,10);
  iVar3 = *(int *)(puVar1 + 1);
  uVar4 = *puVar1;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  uStack_10._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
  uStack_8._3_1_ = (char)((uint)iVar3 >> 0x18);
  iVar2 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar2 = (int)uStack_8._3_1_;
  }
  uStack_10 = uVar4;
  uStack_8 = iVar3;
  if (iVar2 != 0) {
    unnamed_function_10812(&uStack_10,param3,1,0);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
}



/* F10773   WASM index 10773  Address 0x80b24ba7 */

void unnamed_function_10773(undefined4 param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined1 uStack_70;
  char cStack_69;
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined1 auStack_10 [16];
  
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar3 + 0x17) = 2;
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 0xe) = 0;
  *(undefined2 *)(puVar3 + 3) = 0x7363;
  uStack_48 = 0;
  _auStack_40 = ZEXT816(0);
  uStack_50 = 5;
  piStack_2c = (int *)export::_Znwm(0x18);
  piStack_2c[5] = 0;
  *piStack_2c = 0x174360;
  *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
  uStack_9c = 3;
  uStack_a0 = 0x12eab4;
  uStack_28 = 3;
  puStack_18 = puVar3 + 3;
  auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  piStack_30 = piStack_2c + 3;
  uStack_d8 = 0;
  uStack_b8 = 0x30012eab4;
  uStack_e0 = CONCAT71(uStack_27,3);
  uStack_d0 = CONCAT44(puVar3,puStack_18);
  uStack_c8 = 0;
  uStack_c0 = 0;
  puStack_14 = puVar3;
  unnamed_function_7016(&uStack_50,&uStack_b8,&uStack_e0);
  uStack_54 = 4;
  uStack_58 = 0x130738;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_60 = *(int *)(param2 + 1);
    uStack_68 = *param2;
  }
  uStack_20 = 0;
  uStack_28 = 3;
  puStack_14 = (undefined4 *)export::_Znwm(0x18);
  *puStack_14 = 0x174328;
  *(undefined8 *)(puStack_14 + 1) = 0;
  puStack_14[5] = iStack_60;
  *(undefined8 *)(puStack_14 + 3) = uStack_68;
  auStack_f8 = ZEXT816(0);
  puStack_18 = puStack_14 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_110._1_7_ = uStack_27;
  auStack_110[0] = uStack_28;
  auStack_110._8_8_ = uStack_20;
  uStack_e8 = CONCAT44(uStack_54,uStack_58);
  uStack_100 = CONCAT44(puStack_14,puStack_18);
  auStack_10 = auStack_f8;
  unnamed_function_7016(&uStack_50,&uStack_e8,auStack_110);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_70 = 0;
  uStack_74 = 0x67616964;
  cStack_69 = '\x04';
  uStack_138 = CONCAT71(uStack_4f,uStack_50);
  uStack_a0 = (undefined4)uStack_138;
  uStack_9c = (undefined4)((uint7)uStack_4f >> 0x18);
  uStack_98 = uStack_48;
  uStack_90 = auStack_40._0_4_;
  iStack_8c = auStack_40._4_4_;
  if (auStack_40._4_4_ != 0) {
    *(int *)(auStack_40._4_4_ + 4) = *(int *)(auStack_40._4_4_ + 4) + 1;
  }
  uStack_88 = uStack_38;
  iStack_84 = (int)piStack_34;
  if (piStack_34 != (int *)0x0) {
    *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
  }
  piStack_80 = piStack_30;
  piStack_7c = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iStack_a4 = 0x1743cc;
  uStack_a8 = 0x2c43;
  auStack_130._8_4_ = auStack_40._0_4_;
  auStack_130._0_8_ = uStack_48;
  auStack_130._12_4_ = auStack_40._4_4_;
  auStack_120._8_4_ = piStack_30;
  auStack_120._0_8_ = auStack_40._8_8_;
  auStack_120._12_4_ = piStack_2c;
  unnamed_function_10941(&uStack_74,&uStack_138,auStack_b0);
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(auStack_b0[0]);
  }
  if (cStack_69 < '\0') {
    unnamed_function_14769(uStack_74);
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F10774   WASM index 10774  Address 0x80b25052 */

void unnamed_function_10774(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *param1;
  unnamed_function_10814();
  if (*(char *)(*(int *)(iVar1 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1);
  }
  return;
}



/* F10775   WASM index 10775  Address 0x80b25076 */

void unnamed_function_10775(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  unnamed_function_10736(param1 + 0xe8);
  do {
    iVar1 = param1 + 0x10 + iVar3;
    piVar2 = *(int **)(iVar1 + 0xa4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x9c);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(iVar1 + 0x94);
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x28;
  } while (iVar3 != -0xa0);
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F10776   WASM index 10776  Address 0x80b251dc */

void unnamed_function_10776(int *param1)

{
  undefined1 auVar1 [16];
  undefined4 param1_00;
  int iVar2;
  int *piVar3;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined2 uStack_98;
  short sStack_96;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  char cStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  uStack_4 = 9;
  uStack_8 = 0x13a313;
  uStack_e0 = 0x90013a313;
  param1_00 = unnamed_function_7014(piVar3 + 2,&uStack_e0);
  iVar2 = unnamed_function_7010(param1_00);
  if ((iVar2 == 0) ||
     (((*(char *)piVar3[0xc] == '\x04' &&
       (iVar2 = unnamed_function_7011((char *)piVar3[0xc]), iVar2 != 0)) ||
      (iVar2 = unnamed_function_10719(*(undefined4 *)(*piVar3 + 8)), iVar2 == 0)))) {
    unnamed_function_10814();
    uStack_26 = 0;
    cStack_25 = '\n';
    uStack_30 = (undefined4)uRam001339f5;
    uStack_2c = (undefined4)((ulonglong)uRam001339f5 >> 0x20);
    uStack_28 = uRam001339fd;
    iStack_58 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    unnamed_function_10957(&uStack_30,&uStack_60);
    if (iStack_58 < 0) {
      unnamed_function_14769(uStack_60);
    }
    if (cStack_25 < '\0') {
      unnamed_function_14769(uStack_30);
    }
  }
  else {
    unnamed_function_10814();
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_26 = 0;
    cStack_25 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_30 = CONCAT31(uStack_30._1_3_,5);
    piStack_c = (int *)export::_Znwm(0x18);
    piStack_c[5] = 0;
    *piStack_c = 0x174360;
    *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
    uStack_34 = 5;
    uStack_38 = 0x143448;
    iStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = CONCAT31(uStack_60._1_3_,3);
    piStack_10 = piStack_c + 3;
    puStack_4c = (undefined4 *)export::_Znwm(0x18);
    *puStack_4c = 0x174328;
    *(undefined8 *)(puStack_4c + 1) = 0;
    *(undefined2 *)((int)puStack_4c + 0x16) = 0xa00;
    *(undefined2 *)(puStack_4c + 5) = uRam00141b6d;
    *(undefined8 *)(puStack_4c + 3) = uRam00141b65;
    puStack_50 = puStack_4c + 3;
    auStack_48 = ZEXT816(0);
    auStack_f8 = ZEXT816(0);
    uStack_e8 = CONCAT44(uStack_34,uStack_38);
    auStack_110._4_4_ = uStack_5c;
    auStack_110._0_4_ = uStack_60;
    auStack_110._8_4_ = iStack_58;
    auStack_110._12_4_ = uStack_54;
    uStack_100 = CONCAT44(puStack_4c,puStack_50);
    unnamed_function_7016(&uStack_30,&uStack_e8,auStack_110);
    uStack_64 = 4;
    uStack_68 = 0x1314fc;
    uStack_90 = 2;
    dStack_138 = (double)iVar2;
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_130 = 0;
    auStack_128 = ZEXT816(0);
    uStack_118 = 0x4001314fc;
    uStack_140 = CONCAT71(uStack_8f,2);
    dStack_88 = dStack_138;
    unnamed_function_7016(&uStack_30,&uStack_118,&uStack_140);
    sStack_96 = 0xa00;
    uStack_a0 = uRam00138cad;
    uStack_98 = uRam00138cb5;
    uStack_168 = CONCAT44(uStack_2c,uStack_30);
    auVar1._8_2_ = uStack_28;
    auVar1._0_8_ = uStack_168;
    auVar1[10] = uStack_26;
    auVar1[0xb] = cStack_25;
    auVar1._12_4_ = uStack_24;
    uStack_c0 = auVar1._8_8_;
    uStack_b8 = uStack_20;
    piStack_b4 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_b0 = (undefined4)uStack_18;
    iStack_ac = (int)uStack_18._4_4_;
    if (uStack_18._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
    }
    piStack_a8 = piStack_10;
    piStack_a4 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    iStack_cc = 0x1cd9b8;
    uStack_d0 = 0x2ce1;
    auStack_160._8_4_ = uStack_20;
    auStack_160._0_8_ = uStack_c0;
    auStack_160._12_4_ = piStack_1c;
    auStack_150._8_4_ = piStack_10;
    auStack_150._0_8_ = uStack_18;
    auStack_150._12_4_ = piStack_c;
    uStack_c8 = uStack_168;
    unnamed_function_10961(&uStack_a0,&uStack_168,auStack_d8);
    if (*(uint *)(iStack_cc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_cc + 4) * 4))(auStack_d8[0]);
    }
    if (sStack_96 < 0) {
      unnamed_function_14769((undefined4)uStack_a0);
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  }
  return;
}



/* F10777   WASM index 10777  Address 0x80b256f2 */

int unnamed_function_10777(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F10778   WASM index 10778  Address 0x80b258a3 */

void unnamed_function_10778(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_20;
  int iStack_18;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  unnamed_function_10814();
  sStack_6 = 0xa00;
  uStack_10 = uRam001339f5;
  uStack_8 = uRam001339fd;
  iStack_18 = 0;
  uStack_20 = 0;
  unnamed_function_10957(&uStack_10,&uStack_20);
  if (iStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  if (sStack_6 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F10779   WASM index 10779  Address 0x80b25926 */

undefined4 * unnamed_function_10779(undefined4 *param1)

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
  puVar1[0xc] = param1[0xc];
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F10780   WASM index 10780  Address 0x80b25a06 */

void unnamed_function_10780(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_10777(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F10781   WASM index 10781  Address 0x80b25a17 */

undefined4 * unnamed_function_10781(undefined4 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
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



/* F10782   WASM index 10782  Address 0x80b25b98 */

void unnamed_function_10782(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_10766(param1 + 8);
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



/* F10783_ui_debug_toggle   WASM index 10783  Address 0x80b25c05 */

void unnamed_function_10783(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  bVar6 = bRam001f39a0 ^ 1;
  if (bRam001f39a0 == 1) {
    bRam001f39a0 = bVar6;
    unnamed_function_10790();
  }
  else {
    bRam001f39a0 = bVar6;
    if (cRam001f39b0 == '\0') {
      unnamed_function_10791();
    }
    uStack_3c = 1;
    uStack_8 = uStack_8 & 0xffffff00;
    pppuStack_c = (undefined4 ****)0x746f6f72;
    uStack_4 = CONCAT13(4,(undefined3)uStack_4);
    puStack_40 = auStack_70;
    uStack_80 = CONCAT44(1,puStack_40);
    auStack_60 = ZEXT816(0x3ff0000000000000);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_80);
    unnamed_function_12909(0x1f39a4,&pppuStack_c,auStack_38);
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar2 = *(int *)(uVar5 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    uVar5 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar2 = *(int *)(uVar5 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar5 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    iVar2 = -0x10;
    do {
      uVar5 = *(undefined4 *)(iVar2 + 0x1cda60);
      uVar3 = unnamed_function_14745(uVar5);
      if (0x7fffffee < uVar3) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar3 < 0xb) {
        uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
        ppppuVar4 = &pppuStack_c;
      }
      else {
        ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar4;
        uStack_8 = uVar3;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,uVar5,ppppuVar4);
      }
      *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
      _auStack_50 = ZEXT816(0);
      auStack_60 = ZEXT816(0);
      uStack_74 = 1;
      uStack_68 = 1;
      auStack_70[0] = 0x14467c;
      puStack_78 = auStack_70;
      uStack_88 = CONCAT44(1,puStack_78);
      unnamed_function_5756(auStack_38,&uStack_88);
      unnamed_function_12909(0x1f39a4,&pppuStack_c,auStack_38);
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar5 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_60._12_4_;
      if (((int *)auStack_60._12_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
        iVar7 = *(int *)(uVar5 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10784_ui_debug_visible   WASM index 10784  Address 0x80b2628d */

void unnamed_function_10784(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bRam001f39a0;
  return;
}



/* F10785_ui_debug_hide   WASM index 10785  Address 0x80b262e4 */

void unnamed_function_10785(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  if (cRam001f39a0 == '\x01') {
    cRam001f39a0 = '\0';
    unnamed_function_10790();
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10786_ui_debug_frame   WASM index 10786  Address 0x80b26358 */

void unnamed_function_10786(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  float fVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  uStack_8 = 0x1338f5;
  uStack_4 = 2;
  uStack_18 = 0x2001338f5;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  fVar3 = (float)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    fVar3 = 0.0;
  }
  *(float *)(iRam001f399c * 4 + 0x1f309c) = fVar3;
  uStack_c = 4;
  uStack_10 = 0x13c75a;
  uStack_20 = 0x40013c75a;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  iVar2 = iRam001f399c * 4;
  fVar3 = (float)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    fVar3 = 0.0;
  }
  iRam001f399c = (iRam001f399c + 1) % 0x120;
  *(float *)(iVar2 + 0x1f351c) = fVar3;
  return;
}



/* F10787_ui_debug_update   WASM index 10787  Address 0x80b26486 */

void unnamed_function_10787(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  byte bVar8;
  char cVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined4 ****ppppuVar12;
  int iVar13;
  undefined4 ****ppppuVar14;
  undefined4 uVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint uVar23;
  undefined2 *puVar24;
  undefined4 uVar25;
  double dVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  char cVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined1 aauStack_3e8 [2] [16];
  undefined1 auStack_3c0 [16];
  undefined1 auStack_3b0 [16];
  undefined8 uStack_3a0;
  undefined1 aauStack_398 [2] [16];
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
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
  undefined8 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 ***pppuStack_2b8;
  undefined4 uStack_2b4;
  undefined8 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 ***pppuStack_2a8;
  undefined4 uStack_2a4;
  undefined8 *puStack_2a0;
  undefined4 uStack_29c;
  undefined4 ***pppuStack_298;
  undefined4 uStack_294;
  undefined8 *puStack_290;
  undefined4 uStack_28c;
  undefined4 ***pppuStack_288;
  undefined4 uStack_284;
  undefined8 *puStack_280;
  undefined4 uStack_27c;
  undefined2 uStack_278;
  undefined2 uStack_276;
  undefined7 uStack_274;
  char cStack_26d;
  int *piStack_26c;
  undefined1 auStack_268 [12];
  int *piStack_25c;
  undefined8 uStack_258;
  undefined4 ***pppuStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  undefined8 *puStack_238;
  int iStack_234;
  undefined4 ***pppuStack_230;
  int iStack_22c;
  undefined8 uStack_228;
  undefined1 auStack_220 [8];
  undefined8 uStack_218;
  int *piStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  int *piStack_1fc;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 *puStack_188;
  undefined4 uStack_184;
  undefined4 ***pppuStack_180;
  int iStack_17c;
  undefined1 uStack_178;
  undefined2 uStack_177;
  byte bStack_175;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined4 ***pppuStack_120;
  undefined4 uStack_11c;
  undefined8 *puStack_118;
  undefined4 uStack_114;
  undefined4 ***pppuStack_110;
  uint uStack_10c;
  char cStack_105;
  undefined4 ***pppuStack_104;
  uint uStack_100;
  char cStack_f9;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  char cStack_ed;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined2 uStack_d8;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined2 uStack_d4;
  undefined1 uStack_d2;
  undefined4 uStack_d1;
  byte bStack_cd;
  undefined4 uStack_cc;
  int *piStack_c4;
  int *piStack_bc;
  int *piStack_b4;
  undefined4 ***pppuStack_b0;
  int iStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 ***pppuStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar22 = 0.0;
  uStack_18 = 0x138856;
  uStack_14 = 3;
  uStack_50 = 0x300138856;
  pcVar10 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar11 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar11 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar11 + 1);
    uStack_10 = *puVar11;
  }
  uStack_34 = 6;
  uStack_38 = 0x13b132;
  uStack_58 = 0x60013b132;
  pcVar10 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar11 = *(undefined8 **)(pcVar10 + 0x10);
  if (*pcVar10 != '\x03') {
    puVar11 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_28 = *(int *)(puVar11 + 1);
    uStack_30 = *puVar11;
  }
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  if (cRam001f39a0 != '\x01') goto code_r0x80b2a69e;
  if (cRam001f39b0 == '\0') {
    unnamed_function_10791();
  }
  dVar20 = dRam001de190;
  dVar19 = dRam001de188;
  uStack_278 = 0;
  cStack_26d = '\x01';
  iVar33 = (int)uStack_8._3_1_;
  puVar11 = (undefined8 *)uStack_10;
  if (-1 < iVar33) {
    puVar11 = &uStack_10;
  }
  iVar13 = uStack_10._4_4_;
  if (-1 < iVar33) {
    iVar13 = iVar33;
  }
  puVar11 = (undefined8 *)
            export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                      (&uStack_278,0,puVar11,iVar13);
  uVar27 = *(uint *)(puVar11 + 1);
  uStack_d1._1_3_ = (undefined3)uVar27;
  bStack_cd = (byte)(uVar27 >> 0x18);
  uVar29 = *puVar11;
  uStack_d8 = (undefined2)uVar29;
  uStack_d6 = (undefined1)((ulonglong)uVar29 >> 0x10);
  uStack_d5 = (undefined1)((ulonglong)uVar29 >> 0x18);
  uStack_d4 = (undefined2)((ulonglong)uVar29 >> 0x20);
  uStack_d2 = (undefined1)((ulonglong)uVar29 >> 0x30);
  uStack_d1._0_1_ = (undefined1)((ulonglong)uVar29 >> 0x38);
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  uVar31 = (uint)uStack_28._3_1_;
  puVar11 = (undefined8 *)uStack_30;
  if (-1 < (int)uVar31) {
    puVar11 = &uStack_30;
  }
  uVar23 = uStack_30._4_4_;
  if (-1 < (int)uVar31) {
    uVar23 = uVar31;
  }
  iVar33 = (uVar27 & 0x7fffffff) - 1;
  iVar32 = (int)(char)bStack_cd;
  iVar13 = (int)((ulonglong)uVar29 >> 0x20);
  if (-1 < iVar32) {
    iVar33 = 10;
    iVar13 = iVar32;
  }
  if ((uint)(iVar33 - iVar13) < uVar23) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_d8,iVar33,(uVar23 + iVar13) - iVar33,iVar13,iVar13,0,uVar23,puVar11);
  }
  else if (uVar23 != 0) {
    puVar24 = (undefined2 *)uVar29;
    if (-1 < iVar32) {
      puVar24 = &uStack_d8;
    }
    if (uVar23 != 0) {
      memory_copy(0,0,uVar23,puVar11,iVar13 + (int)puVar24);
    }
    iVar13 = uVar23 + iVar13;
    if ((int)uVar27 < 0) {
      uStack_d4 = (undefined2)iVar13;
      uStack_d2 = (undefined1)((uint)iVar13 >> 0x10);
      uStack_d1._0_1_ = (undefined1)((uint)iVar13 >> 0x18);
    }
    else {
      bStack_cd = (byte)iVar13 & 0x7f;
    }
    *(undefined1 *)(iVar13 + (int)puVar24) = 0;
  }
  bVar8 = bStack_cd;
  dVar19 = dVar19 + -20.0;
  uStack_a8 = CONCAT13(bStack_cd,uStack_d1._1_3_);
  pppuStack_b0 = (undefined4 ***)CONCAT13(uStack_d5,CONCAT12(uStack_d6,uStack_d8));
  iStack_ac = (int)(CONCAT17((undefined1)uStack_d1,
                             CONCAT16(uStack_d2,CONCAT24(uStack_d4,pppuStack_b0))) >> 0x20);
  uStack_d8 = 0;
  uStack_d6 = 0;
  uStack_d5 = 0;
  uStack_d4 = 0;
  uStack_d2 = 0;
  uStack_d1 = 0;
  bStack_cd = '\0';
  uStack_f8 = uStack_f8 & 0xffffffffffff0000;
  cStack_ed = '\x01';
  iVar33 = (uStack_a8 & 0x7fffffff) - 1;
  iVar32 = (int)(char)bVar8;
  iVar13 = iStack_ac;
  if (-1 < iVar32) {
    iVar33 = 10;
    iVar13 = iVar32;
  }
  if (iVar33 == iVar13) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_b0,iVar33,1,iVar33,iVar33,0,1,&uStack_f8);
  }
  else {
    ppppuVar12 = (undefined4 ****)pppuStack_b0;
    if (-1 < iVar32) {
      ppppuVar12 = &pppuStack_b0;
    }
    *(undefined1 *)((int)ppppuVar12 + iVar13) = 0;
    iVar13 = iVar13 + 1;
    iVar33 = iVar13;
    if (-1 < (int)uStack_a8) {
      uStack_a8 = CONCAT13((char)iVar13,(undefined3)uStack_a8) & 0x7fffffff;
      iVar33 = iStack_ac;
    }
    iStack_ac = iVar33;
    *(undefined1 *)(iVar13 + (int)ppppuVar12) = 0;
  }
  uStack_80 = uStack_a8;
  pppuStack_88 = pppuStack_b0;
  uStack_84 = iStack_ac;
  pppuStack_b0 = (undefined4 ***)0x0;
  iStack_ac = 0;
  uStack_a8 = 0;
  unnamed_function_5760(&pppuStack_104,dVar19);
  ppppuVar12 = (undefined4 ****)pppuStack_104;
  if (-1 < cStack_f9) {
    uStack_100 = (int)cStack_f9;
    ppppuVar12 = &pppuStack_104;
  }
  iVar33 = (uStack_80 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_80._3_1_;
  uVar27 = uStack_84;
  if (-1 < iVar13) {
    iVar33 = 10;
    uVar27 = iVar13;
  }
  if (iVar33 - uVar27 < uStack_100) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_88,iVar33,(uStack_100 + uVar27) - iVar33,uVar27,uVar27,0,uStack_100,
               ppppuVar12);
  }
  else if (uStack_100 != 0) {
    ppppuVar14 = (undefined4 ****)pppuStack_88;
    if (-1 < iVar13) {
      ppppuVar14 = &pppuStack_88;
    }
    if (uStack_100 != 0) {
      memory_copy(0,0,uStack_100,ppppuVar12,uVar27 + (int)ppppuVar14);
    }
    iVar33 = uStack_100 + uVar27;
    uVar27 = iVar33;
    if (-1 < (int)uStack_80) {
      uStack_80 = CONCAT13((char)iVar33,(undefined3)uStack_80) & 0x7fffffff;
      uVar27 = uStack_84;
    }
    uStack_84 = uVar27;
    *(undefined1 *)(iVar33 + (int)ppppuVar14) = 0;
  }
  uVar31 = uStack_80;
  uVar27 = uStack_84;
  ppppuVar12 = (undefined4 ****)pppuStack_88;
  dVar20 = dVar20 + -20.0;
  uStack_178 = (undefined1)uStack_80;
  uStack_177 = (undefined2)(uStack_80 >> 8);
  bStack_175 = (byte)(uStack_80 >> 0x18);
  pppuStack_180 = pppuStack_88;
  iStack_17c = uStack_84;
  pppuStack_88 = (undefined4 ****)0x0;
  uStack_84 = 0;
  uStack_80 = 0;
  iVar33 = (uVar31 & 0x7fffffff) - 1;
  iVar13 = (int)(char)bStack_175;
  if (-1 < iVar13) {
    iVar33 = 10;
    uVar27 = iVar13;
  }
  if (iVar33 == uVar27) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_180,iVar33,1,iVar33,iVar33,0,1,0x12f853);
  }
  else {
    if (-1 < iVar13) {
      ppppuVar12 = &pppuStack_180;
    }
    *(undefined1 *)((int)ppppuVar12 + uVar27) = 0x78;
    iVar13 = uVar27 + 1;
    iVar33 = iVar13;
    if (-1 < (char)bStack_175) {
      bStack_175 = (byte)iVar13 & 0x7f;
      iVar33 = iStack_17c;
    }
    iStack_17c = iVar33;
    *(undefined1 *)(iVar13 + (int)ppppuVar12) = 0;
  }
  auStack_220._1_2_ = uStack_177;
  auStack_220[0] = uStack_178;
  auStack_220[3] = bStack_175;
  uStack_228 = CONCAT44(iStack_17c,pppuStack_180);
  pppuStack_180 = (undefined4 ***)0x0;
  iStack_17c = 0;
  uStack_178 = 0;
  uStack_177 = 0;
  bStack_175 = '\0';
  unnamed_function_5760(&pppuStack_110,dVar20);
  ppppuVar12 = (undefined4 ****)pppuStack_110;
  if (-1 < cStack_105) {
    uStack_10c = (int)cStack_105;
    ppppuVar12 = &pppuStack_110;
  }
  iVar33 = (auStack_220._0_4_ & 0x7fffffff) - 1;
  iVar13 = (int)auStack_220[3];
  if (-1 < iVar13) {
    iVar33 = 10;
  }
  iVar32 = uStack_228._4_4_;
  if (-1 < iVar13) {
    iVar32 = iVar13;
  }
  if ((uint)(iVar33 - iVar32) < uStack_10c) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_228,iVar33,(uStack_10c + iVar32) - iVar33,iVar32,iVar32,0,uStack_10c,
               ppppuVar12);
  }
  else if (uStack_10c != 0) {
    puVar11 = (undefined8 *)uStack_228;
    if (-1 < iVar13) {
      puVar11 = &uStack_228;
    }
    if (uStack_10c != 0) {
      memory_copy(0,0,uStack_10c,ppppuVar12,iVar32 + (int)puVar11);
    }
    iVar32 = uStack_10c + iVar32;
    if (auStack_220[3] < '\0') {
      uStack_228 = CONCAT44(iVar32,(undefined8 *)uStack_228);
    }
    else {
      auStack_220._0_4_ = CONCAT13((char)iVar32,auStack_220._0_3_) & 0x7fffffff;
    }
    *(undefined1 *)(iVar32 + (int)puVar11) = 0;
  }
  uStack_e0 = auStack_220._0_4_;
  uStack_e8 = uStack_228;
  uStack_228 = 0;
  auVar6._12_4_ = 0;
  auVar6._0_12_ = stack0xfffffde4;
  _auStack_220 = auVar6 << 0x20;
  if (cStack_105 < '\0') {
    unnamed_function_14769(pppuStack_110);
    if (auStack_220[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_228);
    }
  }
  if ((char)bStack_175 < '\0') {
    unnamed_function_14769(pppuStack_180);
  }
  if (cStack_f9 < '\0') {
    unnamed_function_14769(pppuStack_104);
  }
  if ((int)uStack_80 < 0) {
    unnamed_function_14769(pppuStack_88);
  }
  if (cStack_ed < '\0') {
    unnamed_function_14769((undefined4)uStack_f8);
  }
  if ((int)uStack_a8 < 0) {
    unnamed_function_14769(pppuStack_b0);
  }
  if ((char)bStack_cd < '\0') {
    unnamed_function_14769(CONCAT13(uStack_d5,CONCAT12(uStack_d6,uStack_d8)));
  }
  if (cStack_26d < '\0') {
    unnamed_function_14769(CONCAT22(uStack_276,uStack_278));
  }
  uVar27 = (uint)uStack_e0._3_1_;
  uVar31 = uStack_e8._4_4_;
  if (-1 < (int)uVar27) {
    uVar31 = uVar27;
  }
  cVar9 = uRam001f39cc._3_1_;
  uVar28 = (uint)uRam001f39cc._3_1_;
  uVar23 = uRam001f39c4._4_4_;
  if (-1 < (int)uVar28) {
    uVar23 = uVar28;
  }
  if (uVar31 == uVar23) {
    puVar11 = (undefined8 *)uStack_e8;
    if (-1 < (int)uVar27) {
      puVar11 = &uStack_e8;
    }
    uVar15 = (undefined4)uRam001f39c4;
    if (-1 < (int)uVar28) {
      uVar15 = 0x1f39c4;
    }
    iVar33 = unnamed_function_14743(puVar11,uVar15,uVar31);
    if (iVar33 != 0) goto code_r0x80b26c9d;
  }
  else {
code_r0x80b26c9d:
    if (uVar23 == 0) {
      iVar33 = -0x10;
      do {
        uVar15 = *(undefined4 *)(iVar33 + 0x1cda60);
        uVar27 = unnamed_function_14745(uVar15);
        if (0x7fffffee < uVar27) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar27 < 0xb) {
          uStack_80 = CONCAT13((char)uVar27,(undefined3)uStack_80);
          ppppuVar12 = &pppuStack_88;
        }
        else {
          ppppuVar12 = (undefined4 ****)export::_Znwm((uVar27 & 0x7ffffff0) + 0x10);
          uStack_80 = (uVar27 & 0x7ffffff0) + 0x80000010;
          pppuStack_88 = ppppuVar12;
          uStack_84 = uVar27;
        }
        if (uVar27 != 0) {
          memory_copy(0,0,uVar27,uVar15,ppppuVar12);
        }
        *(undefined1 *)((int)ppppuVar12 + uVar27) = 0;
        uStack_208 = 0;
        piStack_204 = (int *)0x0;
        uStack_200 = 0;
        piStack_1fc = (int *)0x0;
        piStack_210 = (int *)0x0;
        piStack_20c = (int *)0x0;
        uStack_114 = 1;
        uStack_218 = 0x3ff0000000000000;
        auStack_220[0] = 1;
        uStack_228 = CONCAT44(uStack_228._4_4_,0x14467c);
        puStack_118 = &uStack_228;
        uStack_2c8 = CONCAT44(1,puStack_118);
        unnamed_function_5756(&pppuStack_180,&uStack_2c8);
        unnamed_function_12909(0x1f39a4,&pppuStack_88,&pppuStack_180);
        piVar16 = piStack_15c;
        if ((piStack_15c != (int *)0x0) &&
           (iVar13 = piStack_15c[1], piStack_15c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = piStack_164;
        if ((piStack_164 != (int *)0x0) &&
           (iVar13 = piStack_164[1], piStack_164[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = piStack_16c;
        if ((piStack_16c != (int *)0x0) &&
           (iVar13 = piStack_16c[1], piStack_16c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = piStack_1fc;
        if ((piStack_1fc != (int *)0x0) &&
           (iVar13 = piStack_1fc[1], piStack_1fc[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1fc + 8) * 4))(piStack_1fc);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = piStack_204;
        if ((piStack_204 != (int *)0x0) &&
           (iVar13 = piStack_204[1], piStack_204[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        piVar16 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar13 = piStack_20c[1], piStack_20c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
          iVar13 = piVar16[2];
          if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
          }
        }
        if ((int)uStack_80 < 0) {
          unnamed_function_14769(pppuStack_88);
        }
        iVar33 = iVar33 + 4;
      } while (iVar33 != 0);
      uVar27 = uStack_e0 >> 0x18;
      cVar9 = uRam001f39cc._3_1_;
    }
    cVar30 = (char)uVar27;
    if (cVar9 < '\0') {
      puVar11 = (undefined8 *)uStack_e8;
      if (-1 < cVar30) {
        puVar11 = &uStack_e8;
      }
      uVar31 = uStack_e8._4_4_;
      if (-1 < cVar30) {
        uVar31 = uVar27 & 0xff;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (0x1f39c4,puVar11,uVar31);
    }
    else if (cVar30 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1f39c4,(undefined8 *)uStack_e8,uStack_e8._4_4_);
    }
    else {
      uRam001f39cc = uStack_e0;
      uRam001f39c4 = uStack_e8;
    }
    bStack_cd = '\x03';
    uStack_d5 = 0;
    uStack_d8 = uRam00138856;
    uStack_d6 = uRam00138858;
    pppuStack_180 = (undefined4 ***)0x130738;
    dVar21 = dVar19 + -20.0;
    if (uStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_228,(undefined8 *)uStack_10,uStack_10._4_4_);
    }
    else {
      auStack_220._0_4_ = uStack_8;
      uStack_228 = uStack_10;
    }
    uStack_170 = 0;
    piStack_16c = (int *)0x0;
    uStack_178 = 3;
    piStack_164 = (int *)export::_Znwm(0x18);
    *piStack_164 = 0x174328;
    piStack_164[1] = 0;
    piStack_164[2] = 0;
    *(ulonglong *)(piStack_164 + 3) = uStack_228;
    piStack_164[5] = auStack_220._0_4_;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    piStack_168 = piStack_164 + 3;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    auStack_1f8 = ZEXT816(0x4018000000000000);
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    uStack_1b0 = 2;
    dStack_1a8 = 0.0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_184 = 4;
    puStack_188 = &uStack_228;
    uStack_2d0 = CONCAT44(4,puStack_188);
    dStack_1d0 = dVar21;
    unnamed_function_5755(&pppuStack_b0,&uStack_2d0);
    uStack_128 = uStack_90;
    uStack_11c = 2;
    uStack_150 = 0x13393e;
    auStack_148._4_4_ = iStack_ac;
    auStack_148._0_4_ = pppuStack_b0;
    auStack_148._8_4_ = uStack_a8;
    auStack_148._12_4_ = uStack_a4;
    _auStack_138 = _auStack_a0;
    uStack_90 = 0;
    pppuStack_120 = &pppuStack_180;
    uStack_2d8 = CONCAT44(2,pppuStack_120);
    _auStack_a0 = ZEXT816(0);
    unnamed_function_5756(&pppuStack_88,&uStack_2d8);
    unnamed_function_12909(0x1f39a4,&uStack_d8,&pppuStack_88);
    piVar16 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar33 = piStack_64[1], piStack_64[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar33 = piStack_6c[1], piStack_6c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar33 = piStack_74[1], piStack_74[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar33 = piStack_12c[1], piStack_12c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_138._4_4_;
    if (((int *)auStack_138._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar33 = piStack_94[1], piStack_94[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if ((char)bStack_cd < '\0') {
      unnamed_function_14769(CONCAT13(uStack_d5,CONCAT12(uStack_d6,uStack_d8)));
    }
    bStack_cd = '\x06';
    uStack_d2 = 0;
    uStack_d8 = (undefined2)uRam0013b132;
    uStack_d6 = (undefined1)((uint)uRam0013b132 >> 0x10);
    uStack_d5 = (undefined1)((uint)uRam0013b132 >> 0x18);
    uStack_d4 = uRam0013b136;
    pppuStack_180 = (undefined4 ***)0x130738;
    if (uStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_228,(undefined8 *)uStack_30,uStack_30._4_4_);
    }
    else {
      auStack_220._0_4_ = uStack_28;
      uStack_228 = uStack_30;
    }
    uStack_170 = 0;
    piStack_16c = (int *)0x0;
    uStack_178 = 3;
    piStack_164 = (int *)export::_Znwm(0x18);
    *piStack_164 = 0x174328;
    piStack_164[1] = 0;
    piStack_164[2] = 0;
    *(ulonglong *)(piStack_164 + 3) = uStack_228;
    piStack_164[5] = auStack_220._0_4_;
    uStack_160 = 0;
    piStack_15c = (int *)0x0;
    uStack_158 = 0;
    piStack_154 = (int *)0x0;
    piStack_168 = piStack_164 + 3;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1f8 = ZEXT816(0);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    uStack_1b0 = 2;
    dStack_1a8 = 0.0;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    iStack_234 = 4;
    puStack_238 = &uStack_228;
    uStack_2e0 = CONCAT44(4,puStack_238);
    dStack_1d0 = dVar21;
    unnamed_function_5755(&pppuStack_b0,&uStack_2e0);
    uStack_128 = uStack_90;
    iStack_22c = 2;
    uStack_150 = 0x13393e;
    auStack_148._4_4_ = iStack_ac;
    auStack_148._0_4_ = pppuStack_b0;
    auStack_148._8_4_ = uStack_a8;
    auStack_148._12_4_ = uStack_a4;
    _auStack_138 = _auStack_a0;
    uStack_90 = 0;
    pppuStack_230 = &pppuStack_180;
    uStack_2e8 = CONCAT44(2,pppuStack_230);
    _auStack_a0 = ZEXT816(0);
    unnamed_function_5756(&pppuStack_88,&uStack_2e8);
    unnamed_function_12909(0x1f39a4,&uStack_d8,&pppuStack_88);
    piVar16 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar33 = piStack_64[1], piStack_64[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar33 = piStack_6c[1], piStack_6c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar33 = piStack_74[1], piStack_74[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_128._4_4_;
    if ((uStack_128._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar33 = piStack_12c[1], piStack_12c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_138._4_4_;
    if (((int *)auStack_138._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar33 = piStack_94[1], piStack_94[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if ((char)bStack_cd < '\0') {
      unnamed_function_14769(CONCAT13(uStack_d5,CONCAT12(uStack_d6,uStack_d8)));
    }
    auStack_220[3] = 3;
    uVar7 = uStack_228 >> 0x18;
    uStack_228._0_3_ = CONCAT12(uRam00138858,uRam00138856);
    uStack_228 = CONCAT53((int5)uVar7,(undefined3)uStack_228) & 0xffffffff00ffffff;
    unnamed_function_12910(&pppuStack_88,0x1f39a4,&uStack_228);
    if (auStack_220[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_228);
    }
    auStack_220[3] = 6;
    uVar7 = uStack_228 >> 0x30;
    uStack_228._0_6_ = CONCAT24(uRam0013b136,uRam0013b132);
    uStack_228 = CONCAT26((short)uVar7,(undefined6)uStack_228) & 0xff00ffffffffffff;
    unnamed_function_12910(&pppuStack_b0,0x1f39a4,&uStack_228);
    if (auStack_220[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_228);
    }
    dVar26 = 0.0;
    iVar33 = uStack_10._4_4_;
    if (-1 < uStack_8._3_1_) {
      iVar33 = (int)uStack_8._3_1_;
    }
    if (iVar33 != 0) {
      if ((char)pppuStack_88 == '\x05') {
        iStack_23c = 1;
        uStack_240 = 0x13daef;
        uStack_2f0 = 0x10013daef;
        pcVar10 = (char *)unnamed_function_7014(&pppuStack_88,&uStack_2f0);
        dVar26 = *(double *)(pcVar10 + 8);
        if (1 < (byte)(*pcVar10 - 1U)) {
          dVar26 = 0.0;
        }
      }
      else {
        dVar26 = 0.0;
      }
    }
    iVar33 = uStack_30._4_4_;
    if (-1 < uStack_28._3_1_) {
      iVar33 = (int)uStack_28._3_1_;
    }
    if ((iVar33 != 0) && ((char)pppuStack_b0 == '\x05')) {
      uStack_244 = 1;
      uStack_248 = 0x13daef;
      uStack_2f8 = 0x10013daef;
      pcVar10 = (char *)unnamed_function_7014(&pppuStack_b0,&uStack_2f8);
      dVar22 = *(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        dVar22 = 0.0;
      }
    }
    cStack_ed = '\x03';
    uVar7 = uStack_f8 >> 0x18;
    uStack_f8._0_3_ = CONCAT12(uRam00138858,uRam00138856);
    uStack_f8 = CONCAT53((int5)uVar7,(undefined3)uStack_f8) & 0xffffffff00ffffff;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    auStack_1f8 = ZEXT816(0x4018000000000000);
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    uStack_1b0 = 2;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_27c = 4;
    puStack_280 = &uStack_228;
    uStack_300 = CONCAT44(4,puStack_280);
    dStack_1d0 = dVar21;
    dStack_1a8 = dVar26;
    unnamed_function_5755(&uStack_278,&uStack_300);
    uVar29 = uStack_258;
    uStack_24c = 1;
    pppuStack_180 = (undefined4 ***)0x13393e;
    auVar1._4_7_ = uStack_274;
    auVar1._0_4_ = CONCAT22(uStack_276,uStack_278);
    auVar1[0xb] = cStack_26d;
    uStack_178 = (undefined1)uStack_278;
    uStack_177 = (undefined2)(CONCAT22(uStack_276,uStack_278) >> 8);
    bStack_175 = (byte)((ushort)uStack_276 >> 8);
    uStack_174 = (undefined4)uStack_274;
    uStack_170 = auVar1._8_4_;
    piStack_168 = auStack_268._0_4_;
    piStack_164 = auStack_268._4_4_;
    uStack_160 = auStack_268._8_4_;
    piStack_15c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_158 = (undefined4)uVar29;
    piStack_154 = (int *)((ulonglong)uVar29 >> 0x20);
    pppuStack_250 = &pppuStack_180;
    uStack_308 = CONCAT44(1,pppuStack_250);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_d8,&uStack_308);
    unnamed_function_12909(0x1f39a4,&uStack_f8,&uStack_d8);
    piVar16 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar33 = piStack_b4[1], piStack_b4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    cStack_ed = '\t';
    uStack_ef = 0;
    uStack_f8 = uRam0013cf2e;
    uStack_f0 = uRam0013cf36;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    dVar26 = dVar26 + 6.0 + 5.0;
    auStack_1f8._8_8_ = 0;
    auStack_1f8._0_8_ = dVar26;
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    dStack_1d0 = 288.0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    dStack_1a8 = 56.0;
    uStack_1b0 = 2;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_28c = 4;
    puStack_290 = &uStack_228;
    uStack_310 = CONCAT44(4,puStack_290);
    unnamed_function_5755(&uStack_278,&uStack_310);
    uVar29 = uStack_258;
    uStack_284 = 1;
    pppuStack_180 = (undefined4 ***)0x13393e;
    auVar2._4_7_ = uStack_274;
    auVar2._0_4_ = CONCAT22(uStack_276,uStack_278);
    auVar2[0xb] = cStack_26d;
    uStack_178 = (undefined1)uStack_278;
    uStack_177 = (undefined2)(CONCAT22(uStack_276,uStack_278) >> 8);
    bStack_175 = (byte)((ushort)uStack_276 >> 8);
    uStack_174 = (undefined4)uStack_274;
    uStack_170 = auVar2._8_4_;
    piStack_168 = auStack_268._0_4_;
    piStack_164 = auStack_268._4_4_;
    uStack_160 = auStack_268._8_4_;
    piStack_15c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_158 = (undefined4)uVar29;
    piStack_154 = (int *)((ulonglong)uVar29 >> 0x20);
    pppuStack_288 = &pppuStack_180;
    uStack_318 = CONCAT44(1,pppuStack_288);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_d8,&uStack_318);
    unnamed_function_12909(0x1f39a4,&uStack_f8,&uStack_d8);
    piVar16 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar33 = piStack_b4[1], piStack_b4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    cStack_ed = '\x05';
    uVar7 = uStack_f8 >> 0x28;
    uStack_f8._0_5_ = CONCAT14(uRam0013d77a,uRam0013d776);
    uStack_f8 = CONCAT35((int3)uVar7,(undefined5)uStack_f8) & 0xffff00ffffffffff;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    auStack_1f8._8_8_ = 0;
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    dStack_1d0 = 288.0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    dStack_1a8 = 56.0;
    uStack_1b0 = 2;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_29c = 4;
    puStack_2a0 = &uStack_228;
    uStack_320 = CONCAT44(4,puStack_2a0);
    unnamed_function_5755(&uStack_278,&uStack_320);
    uVar29 = uStack_258;
    uStack_294 = 1;
    pppuStack_180 = (undefined4 ***)0x13393e;
    auVar3._4_7_ = uStack_274;
    auVar3._0_4_ = CONCAT22(uStack_276,uStack_278);
    auVar3[0xb] = cStack_26d;
    uStack_178 = (undefined1)uStack_278;
    uStack_177 = (undefined2)(CONCAT22(uStack_276,uStack_278) >> 8);
    bStack_175 = (byte)((ushort)uStack_276 >> 8);
    uStack_174 = (undefined4)uStack_274;
    uStack_170 = auVar3._8_4_;
    piStack_168 = auStack_268._0_4_;
    piStack_164 = auStack_268._4_4_;
    uStack_160 = auStack_268._8_4_;
    piStack_15c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_158 = (undefined4)uVar29;
    piStack_154 = (int *)((ulonglong)uVar29 >> 0x20);
    pppuStack_298 = &pppuStack_180;
    uStack_328 = CONCAT44(1,pppuStack_298);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_d8,&uStack_328);
    unnamed_function_12909(0x1f39a4,&uStack_f8,&uStack_d8);
    piVar16 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar33 = piStack_b4[1], piStack_b4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    cStack_ed = '\x06';
    uVar7 = uStack_f8 >> 0x30;
    uStack_f8._0_6_ = CONCAT24(uRam0013b136,uRam0013b132);
    uStack_f8 = CONCAT26((short)uVar7,(undefined6)uStack_f8) & 0xff00ffffffffffff;
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    dVar26 = dVar26 + 56.0 + 4.0;
    auStack_1f8._8_8_ = 0;
    auStack_1f8._0_8_ = dVar26;
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    uStack_1b0 = 2;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_2ac = 4;
    puStack_2b0 = &uStack_228;
    uStack_330 = CONCAT44(4,puStack_2b0);
    dStack_1d0 = dVar21;
    dStack_1a8 = dVar22;
    unnamed_function_5755(&uStack_278,&uStack_330);
    uVar29 = uStack_258;
    uStack_2a4 = 1;
    pppuStack_180 = (undefined4 ***)0x13393e;
    auVar4._4_7_ = uStack_274;
    auVar4._0_4_ = CONCAT22(uStack_276,uStack_278);
    auVar4[0xb] = cStack_26d;
    uStack_178 = (undefined1)uStack_278;
    uStack_177 = (undefined2)(CONCAT22(uStack_276,uStack_278) >> 8);
    bStack_175 = (byte)((ushort)uStack_276 >> 8);
    uStack_174 = (undefined4)uStack_274;
    uStack_170 = auVar4._8_4_;
    piStack_168 = auStack_268._0_4_;
    piStack_164 = auStack_268._4_4_;
    uStack_160 = auStack_268._8_4_;
    piStack_15c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_158 = (undefined4)uVar29;
    piStack_154 = (int *)((ulonglong)uVar29 >> 0x20);
    pppuStack_2a8 = &pppuStack_180;
    uStack_338 = CONCAT44(1,pppuStack_2a8);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_d8,&uStack_338);
    unnamed_function_12909(0x1f39a4,&uStack_f8,&uStack_d8);
    piVar16 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar33 = piStack_b4[1], piStack_b4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    uVar7 = uStack_f8 >> 0x20;
    uStack_f8 = CONCAT44((uint)uVar7 & 0xffffff00,0x746f6f72);
    cStack_ed = '\x04';
    _auStack_220 = ZEXT816(0x4024000000000000);
    uStack_228 = CONCAT71(uStack_228._1_7_,2);
    piStack_210 = (int *)0x0;
    piStack_20c = (int *)0x0;
    uStack_208 = 0;
    piStack_204 = (int *)0x0;
    auStack_1f8 = ZEXT816(0x4024000000000000);
    uStack_200 = CONCAT31(uStack_200._1_3_,2);
    auStack_1e8 = ZEXT816(0);
    uStack_1c8 = 0;
    uStack_1d8 = 2;
    auStack_1c0 = ZEXT816(0);
    dStack_1a8 = dVar26 + dVar22 + 6.0;
    if (dVar20 <= dStack_1a8) {
      dStack_1a8 = dVar20;
    }
    uStack_1b0 = 2;
    uStack_1a0 = 0;
    uStack_198 = 0;
    uStack_190 = 0;
    uStack_2bc = 4;
    puStack_2c0 = &uStack_228;
    uStack_340 = CONCAT44(4,puStack_2c0);
    dStack_1d0 = dVar19;
    unnamed_function_5755(&uStack_278,&uStack_340);
    uVar29 = uStack_258;
    uStack_2b4 = 1;
    pppuStack_180 = (undefined4 ***)0x13393e;
    auVar5._4_7_ = uStack_274;
    auVar5._0_4_ = CONCAT22(uStack_276,uStack_278);
    auVar5[0xb] = cStack_26d;
    uStack_178 = (undefined1)uStack_278;
    uStack_177 = (undefined2)(CONCAT22(uStack_276,uStack_278) >> 8);
    bStack_175 = (byte)((ushort)uStack_276 >> 8);
    uStack_174 = (undefined4)uStack_274;
    uStack_170 = auVar5._8_4_;
    piStack_16c = piStack_26c;
    piStack_168 = auStack_268._0_4_;
    piStack_164 = auStack_268._4_4_;
    uStack_160 = auStack_268._8_4_;
    piStack_15c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_158 = (undefined4)uVar29;
    piStack_154 = (int *)((ulonglong)uVar29 >> 0x20);
    pppuStack_2b8 = &pppuStack_180;
    uStack_348 = CONCAT44(1,pppuStack_2b8);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_d8,&uStack_348);
    unnamed_function_12909(0x1f39a4,&uStack_f8,&uStack_d8);
    if ((piStack_b4 != (int *)0x0) &&
       (iVar33 = piStack_b4[1], piStack_b4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar33 = piStack_b4[2];
      if ((iVar33 == 0) || (piStack_b4[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar33 = piStack_bc[1], piStack_bc[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar33 = piStack_bc[2];
      if ((iVar33 == 0) || (piStack_bc[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar33 = piStack_c4[1], piStack_c4[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar33 = piStack_c4[2];
      if ((iVar33 == 0) || (piStack_c4[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
      }
    }
    piVar16 = piStack_154;
    if ((piStack_154 != (int *)0x0) &&
       (iVar33 = piStack_154[1], piStack_154[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar33 = piStack_15c[1], piStack_15c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_164;
    if ((piStack_164 != (int *)0x0) &&
       (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uStack_258._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar33 = piStack_25c[1], piStack_25c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(auStack_268._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    iVar33 = 0xa0;
    do {
      piVar16 = *(int **)((int)&iStack_22c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_234 + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      piVar16 = *(int **)((int)&iStack_23c + iVar33);
      if ((piVar16 != (int *)0x0) && (iVar13 = piVar16[1], piVar16[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
        iVar13 = piVar16[2];
        if ((iVar13 == 0) || (piVar16[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      iVar33 = iVar33 + -0x28;
    } while (iVar33 != 0);
    if (cStack_ed < '\0') {
      unnamed_function_14769((undefined4)uStack_f8);
    }
    piVar16 = uStack_90._4_4_;
    if ((uStack_90._4_4_ != (int *)0x0) &&
       (iVar33 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    piVar16 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar33 = piStack_94[1], piStack_94[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar33 = piVar16[2];
      if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = auStack_a0._4_4_;
    if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
       (iVar33 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar33 + -1,
       iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
      iVar33 = *(int *)(uVar15 + 8);
      if ((iVar33 == 0) || (*(int *)(uVar15 + 8) = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar15 + 0x10) * 4))(uVar15);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar33 = piStack_64[1], piStack_64[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar33 = piStack_64[2];
      if ((iVar33 == 0) || (piStack_64[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar33 = piStack_6c[1], piStack_6c[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar33 = piStack_6c[2];
      if ((iVar33 == 0) || (piStack_6c[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar33 = piStack_74[1], piStack_74[1] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar33 = piStack_74[2];
      if ((iVar33 == 0) || (piStack_74[2] = iVar33 + -1, iVar33 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
      }
    }
  }
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  piStack_210 = (int *)0x0;
  piStack_20c = (int *)0x0;
  uStack_208 = 0;
  piStack_204 = (int *)0x0;
  _auStack_220 = ZEXT816(0);
  uStack_228 = CONCAT71(uStack_228._1_7_,4);
  piStack_20c = (int *)export::_Znwm(0x18);
  piStack_20c[5] = 0;
  *piStack_20c = 0x1743b8;
  *(undefined1 (*) [16])(piStack_20c + 1) = ZEXT816(0);
  piStack_210 = piStack_20c + 3;
  dVar22 = 0.0;
  unnamed_function_10794(&pppuStack_180,0x16bac5,0.0,35.0,288.0,1.0);
  uStack_350 = CONCAT44(piStack_15c,uStack_160);
  auStack_360._4_4_ = piStack_16c;
  auStack_360._0_4_ = uStack_170;
  auStack_360._8_4_ = piStack_168;
  auStack_360._12_4_ = piStack_164;
  auStack_370._4_4_ = iStack_17c;
  auStack_370._0_4_ = pppuStack_180;
  auStack_370[8] = uStack_178;
  auStack_370._9_2_ = uStack_177;
  auStack_370[0xb] = bStack_175;
  auStack_370._12_4_ = uStack_174;
  unnamed_function_7013(&uStack_228,auStack_370);
  unnamed_function_10794(&pppuStack_88,0x16bac5,0.0,15.0,288.0,1.0);
  aauStack_398[0]._4_4_ = uStack_84;
  aauStack_398[0]._0_4_ = pppuStack_88;
  aauStack_398[0]._8_4_ = uStack_80;
  aauStack_398[0]._12_4_ = uStack_7c;
  unnamed_function_7013(&uStack_228,aauStack_398);
  iVar13 = 0;
  iVar33 = iRam001f399c;
  do {
    iVar32 = ((iVar13 + iVar33) % 0x120) * 4;
    fVar17 = *(float *)(iVar32 + 0x1f309c);
    if (0.0 < fVar17) {
      fVar18 = *(float *)(iVar32 + 0x1f351c);
      uVar15 = 0x1485cc;
      dVar19 = (double)fVar17;
      if (34.1 < dVar19) {
        uVar15 = 0x166fc0;
      }
      uVar25 = 0x166f90;
      if (17.4 < dVar19) {
        uVar25 = uVar15;
      }
      dVar20 = FLOOR(dVar19 * 1.2444444444444445 + 0.5);
      if (56.0 <= dVar20) {
        dVar20 = 56.0;
      }
      unnamed_function_10794(&pppuStack_b0,uVar25,dVar22,56.0 - dVar20,1.0,dVar20);
      uStack_3a0 = uStack_90;
      auStack_3b0 = _auStack_a0;
      auStack_3c0._4_4_ = iStack_ac;
      auStack_3c0._0_4_ = pppuStack_b0;
      auStack_3c0._8_4_ = uStack_a8;
      auStack_3c0._12_4_ = uStack_a4;
      unnamed_function_7013(&uStack_228,auStack_3c0);
      uVar15 = 0x140d05;
      if (34.1 < dVar19) {
        uVar15 = 0x166082;
      }
      uVar25 = 0x140cdb;
      if (17.4 < dVar19) {
        uVar25 = uVar15;
      }
      if (fVar18 <= fVar17) {
        dVar19 = (double)fVar18;
      }
      dVar19 = FLOOR(dVar19 * 1.2444444444444445 + 0.5);
      if (dVar20 <= dVar19) {
        dVar19 = dVar20;
      }
      unnamed_function_10794(&uStack_d8,uVar25,dVar22,56.0 - dVar19,1.0,dVar19);
      aauStack_3e8[0][2] = uStack_d6;
      aauStack_3e8[0]._0_2_ = uStack_d8;
      aauStack_3e8[0][3] = uStack_d5;
      aauStack_3e8[0]._4_2_ = uStack_d4;
      aauStack_3e8[0][6] = uStack_d2;
      aauStack_3e8[0]._7_4_ = uStack_d1;
      aauStack_3e8[0][0xb] = bStack_cd;
      aauStack_3e8[0]._12_4_ = uStack_cc;
      unnamed_function_7013(&uStack_228,aauStack_3e8);
      iVar33 = iRam001f399c;
    }
    dVar22 = dVar22 + 1.0;
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x120);
  unnamed_function_8827(uRam001f39c0,&uStack_228);
  piVar16 = piStack_204;
  if ((piStack_204 != (int *)0x0) &&
     (iVar33 = piStack_204[1], piStack_204[1] = iVar33 + -1, iVar33 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_204 + 8) * 4))(piStack_204);
    iVar33 = piVar16[2];
    if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_20c;
  if ((piStack_20c != (int *)0x0) &&
     (iVar33 = piStack_20c[1], piStack_20c[1] = iVar33 + -1, iVar33 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
    iVar33 = piVar16[2];
    if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = uStack_218._4_4_;
  if ((uStack_218._4_4_ != (int *)0x0) &&
     (iVar33 = uStack_218._4_4_[1], uStack_218._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_218._4_4_ + 8) * 4))(uStack_218._4_4_);
    iVar33 = piVar16[2];
    if ((iVar33 == 0) || (piVar16[2] = iVar33 + -1, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  if ((int)uStack_e0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_e8);
  }
code_r0x80b2a69e:
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10788   WASM index 10788  Address 0x80b2a720 */

void unnamed_function_10788(void)

{
  undefined4 *puVar1;
  
  uRam001f39ac = 0;
  uRam001f39a4 = 0;
  uRam001f39a9 = 0;
  memory_fill(0,0x905,0,0x1f309c);
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar1 + 4) = 0;
  *puVar1 = 0x1c94a0;
  *(undefined8 *)(puVar1 + 1) = 0;
  auRam001f39bc = ZEXT816(0);
  puRam001f39b8 = puVar1;
  puVar1[3] = puVar1 + 4;
  puRam001f39b4 = puVar1 + 3;
  uRam001f39cc = 0;
  return;
}



/* F10789   WASM index 10789  Address 0x80b2a7a9 */

void unnamed_function_10789(undefined4 param1)

{
  int param1_00;
  
  if (iRam001f39cc < 0) {
    unnamed_function_14769(uRam001f39c4);
  }
  param1_00 = iRam001f39c0;
  iRam001f39c0 = 0;
  if (param1_00 != 0) {
    unnamed_function_10792(param1_00);
  }
  unnamed_function_12905(0x1f39a4);
  return;
}



/* F10790   WASM index 10790  Address 0x80b2a7f6 */

void unnamed_function_10790(void)

{
  int param1;
  
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  if (cRam001f39b0 == '\x01') {
    unnamed_function_12906(0x1f39a4);
  }
  if (iRam001f39c0 != 0) {
    unnamed_function_8829(iRam001f39c0);
    param1 = iRam001f39c0;
    iRam001f39c0 = 0;
    if (param1 != 0) {
      unnamed_function_10792(param1);
    }
  }
  if (cRam001f39cf < '\0') {
    *puRam001f39c4 = 0;
    uRam001f39c8 = 0;
    return;
  }
  cRam001f39cf = 0;
  puRam001f39c4 = (undefined1 *)((uint)puRam001f39c4 & 0xffffff00);
  return;
}



/* F10791   WASM index 10791  Address 0x80b2a89f */

void unnamed_function_10791(void)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  int iVar10;
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  undefined8 uStack_9c8;
  undefined8 uStack_9c0;
  undefined8 uStack_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined4 *puStack_968;
  undefined4 uStack_964;
  undefined8 *puStack_960;
  undefined4 uStack_95c;
  undefined1 auStack_958 [16];
  undefined4 uStack_948;
  int *piStack_944;
  undefined4 uStack_940;
  int *piStack_93c;
  undefined4 uStack_938;
  int *piStack_934;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [12];
  int *piStack_914;
  undefined8 uStack_910;
  undefined4 auStack_908 [2];
  undefined1 auStack_900 [16];
  undefined1 auStack_8f0 [12];
  int *piStack_8e4;
  undefined8 uStack_8e0;
  undefined4 *puStack_8d8;
  undefined4 uStack_8d4;
  undefined1 auStack_8d0 [16];
  undefined1 auStack_8c0 [4];
  int *apiStack_8bc [3];
  undefined8 uStack_8b0;
  undefined4 uStack_8a8;
  undefined1 uStack_8a4;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined1 auStack_890 [16];
  undefined1 uStack_880;
  undefined1 auStack_878 [16];
  undefined1 auStack_868 [16];
  undefined1 uStack_858;
  undefined1 auStack_850 [16];
  undefined1 auStack_840 [16];
  undefined1 uStack_830;
  undefined1 auStack_828 [16];
  undefined1 auStack_818 [16];
  undefined4 *puStack_808;
  undefined4 uStack_804;
  undefined1 auStack_800 [16];
  undefined1 auStack_7f0 [4];
  int *apiStack_7ec [3];
  undefined8 uStack_7e0;
  undefined4 auStack_7d8 [2];
  undefined1 uStack_7d0;
  undefined8 uStack_7c8;
  int *piStack_7c0;
  int *piStack_7bc;
  undefined1 auStack_7b8 [12];
  int *piStack_7ac;
  undefined4 uStack_7a8;
  undefined1 uStack_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined1 auStack_788 [12];
  int *piStack_77c;
  undefined4 uStack_778;
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [12];
  int *piStack_754;
  undefined8 uStack_750;
  undefined4 uStack_748;
  undefined1 uStack_740;
  undefined8 uStack_738;
  undefined4 *puStack_730;
  undefined4 *puStack_72c;
  undefined1 auStack_728 [16];
  undefined4 uStack_718;
  undefined1 auStack_710 [16];
  undefined1 auStack_700 [16];
  undefined8 uStack_6f0;
  undefined4 *puStack_6e8;
  int iStack_6e4;
  undefined4 uStack_6e0;
  undefined1 uStack_6dc;
  undefined1 uStack_6db;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined1 auStack_6c8 [16];
  undefined1 uStack_6b8;
  undefined1 auStack_6b0 [16];
  undefined1 auStack_6a0 [16];
  undefined1 uStack_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined1 auStack_678 [16];
  undefined1 uStack_668;
  undefined8 uStack_660;
  undefined1 auStack_658 [16];
  undefined8 uStack_648;
  undefined4 *puStack_640;
  undefined4 uStack_63c;
  undefined1 auStack_638 [16];
  undefined1 auStack_628 [4];
  int *apiStack_624 [3];
  undefined8 uStack_618;
  undefined4 auStack_610 [2];
  undefined1 uStack_608;
  undefined8 uStack_600;
  int *piStack_5f8;
  int *piStack_5f4;
  undefined1 auStack_5f0 [16];
  undefined4 uStack_5e0;
  undefined1 uStack_5d8;
  undefined8 uStack_5d0;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined1 auStack_5c0 [16];
  undefined4 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined4 uStack_580;
  undefined1 uStack_578;
  undefined8 uStack_570;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined1 auStack_560 [16];
  undefined4 *puStack_550;
  undefined4 uStack_54c;
  undefined4 auStack_548 [2];
  undefined1 uStack_540;
  undefined8 uStack_538;
  int *piStack_530;
  int *piStack_52c;
  undefined1 auStack_528 [12];
  int *piStack_51c;
  undefined4 uStack_518;
  undefined1 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [12];
  int *piStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [4];
  int *apiStack_4cc [3];
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined1 uStack_490;
  undefined1 auStack_488 [16];
  undefined1 auStack_478 [16];
  undefined1 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  undefined1 uStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  undefined4 *puStack_418;
  undefined4 uStack_414;
  undefined1 auStack_410 [16];
  undefined1 auStack_400 [4];
  int *apiStack_3fc [3];
  undefined8 uStack_3f0;
  undefined4 auStack_3e8 [2];
  undefined1 uStack_3e0;
  undefined8 uStack_3d8;
  int *piStack_3d0;
  int *piStack_3cc;
  undefined1 auStack_3c8 [16];
  undefined4 uStack_3b8;
  undefined1 uStack_3b0;
  undefined8 uStack_3a8;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined8 uStack_330;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [16];
  undefined1 auStack_310 [12];
  int *piStack_304;
  undefined8 uStack_300;
  undefined4 auStack_2f8 [2];
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [12];
  int *piStack_2d4;
  undefined8 uStack_2d0;
  undefined4 *puStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [4];
  int *apiStack_2ac [3];
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined1 auStack_280 [16];
  undefined1 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined1 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [4];
  int *apiStack_1dc [3];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 uStack_1c0;
  undefined1 uStack_1bf;
  char cStack_1bd;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [12];
  int *piStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [12];
  int *piStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined1 uStack_130;
  undefined8 uStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 *puStack_d8;
  int iStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [40];
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (cRam001f39d0 == '\0') {
    unnamed_function_10788();
    unnamed_function_14685(0x2d22);
    cRam001f39d0 = '\x01';
  }
  uStack_1b8 = 0;
  uStack_1c0 = 3;
  uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0x1460d2);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar6 + 0x17) = 5;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  uVar4 = uRam0013c24a;
  puVar6[3] = uRam0013c24a;
  uVar5 = uRam0013c24e;
  *(undefined1 *)(puVar6 + 4) = uRam0013c24e;
  _auStack_1a8 = ZEXT816(0);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uStack_180;
  _auStack_188 = auVar3 << 0x40;
  uStack_190 = 3;
  uStack_198 = 0x146670;
  uStack_1b0 = CONCAT44(puVar6,puVar6 + 3);
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar6 + 0x17) = 3;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 *)((int)puVar6 + 0xf) = 0;
  *(undefined2 *)(puVar6 + 3) = uRam00138856;
  *(undefined1 *)((int)puVar6 + 0xe) = uRam00138858;
  _auStack_178 = ZEXT816(0);
  uStack_180._0_4_ = puVar6 + 3;
  uStack_180._4_4_ = puVar6;
  dStack_288 = 0.0;
  uStack_290 = 0x4024000000000000;
  uStack_298 = CONCAT71(uStack_298._1_7_,2);
  auStack_280 = ZEXT816(0);
  uStack_260 = 0;
  uStack_268 = 0x4018000000000000;
  uStack_270 = 2;
  auStack_258 = ZEXT816(0);
  uStack_248 = 2;
  auStack_240 = ZEXT816(0);
  auStack_230 = ZEXT816(0);
  uStack_220 = 2;
  auStack_218 = ZEXT816(0);
  auStack_208 = ZEXT816(0);
  uStack_1f4 = 4;
  puStack_1f8 = &uStack_298;
  uStack_970 = CONCAT44(4,puStack_1f8);
  unnamed_function_5755(auStack_1f0,&uStack_970);
  uStack_140 = uStack_1d0;
  uStack_168 = 0x13393e;
  uStack_128 = 0;
  uStack_130 = 3;
  uStack_138 = 0x130738;
  auStack_160 = auStack_1f0;
  _auStack_150 = _auStack_1e0;
  uStack_1d0 = 0;
  _auStack_1e0 = ZEXT816(0);
  puStack_11c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_11c + 0x17) = 0;
  *puStack_11c = 0x174328;
  *(undefined8 *)(puStack_11c + 1) = 0;
  *(undefined1 *)(puStack_11c + 3) = 0;
  auStack_118 = ZEXT816(0);
  puStack_120 = puStack_11c + 3;
  unnamed_function_10793(auStack_320);
  uStack_2d0 = uStack_300;
  uStack_2c4 = 1;
  auStack_2f8[0] = 0x131a8f;
  auStack_2f0 = auStack_320;
  _auStack_2e0 = _auStack_310;
  uStack_300 = 0;
  puStack_2c8 = auStack_2f8;
  uStack_978 = CONCAT44(1,puStack_2c8);
  _auStack_310 = ZEXT816(0);
  unnamed_function_5756(auStack_2c0,&uStack_978);
  uStack_e0 = uStack_2a0;
  iStack_d4 = 5;
  uStack_108 = 0x143d1f;
  auStack_100 = auStack_2c0;
  auStack_f0 = _auStack_2b0;
  uStack_2a0 = 0;
  puStack_d8 = &uStack_1c8;
  uStack_980 = CONCAT44(5,puStack_d8);
  _auStack_2b0 = ZEXT816(0);
  unnamed_function_5756(auStack_d0,&uStack_980);
  uStack_3d8 = 0;
  uStack_3e0 = 3;
  auStack_3e8[0] = 0x1460d2;
  piStack_3cc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_3cc + 0x17) = 5;
  *piStack_3cc = 0x174328;
  piStack_3cc[1] = 0;
  piStack_3cc[2] = 0;
  *(undefined1 *)((int)piStack_3cc + 0x11) = 0;
  piStack_3cc[3] = iRam001385be;
  *(undefined1 *)(piStack_3cc + 4) = uRam001385c2;
  auStack_3c8 = ZEXT816(0);
  uStack_3a8 = 0;
  uStack_3b0 = 3;
  uStack_3b8 = 0x146670;
  piStack_3d0 = piStack_3cc + 3;
  puStack_39c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_39c + 0x17) = 9;
  *puStack_39c = 0x174328;
  *(undefined8 *)(puStack_39c + 1) = 0;
  *(undefined1 *)((int)puStack_39c + 0x15) = 0;
  *(undefined8 *)(puStack_39c + 3) = uRam0013cf2e;
  *(undefined1 *)(puStack_39c + 5) = uRam0013cf36;
  auStack_398 = ZEXT816(0);
  puStack_3a0 = puStack_39c + 3;
  uStack_4a8 = 0;
  uStack_4b0 = 0x4024000000000000;
  uStack_4b8 = CONCAT31(uStack_4b8._1_3_,2);
  auStack_4a0 = ZEXT816(0);
  uStack_490 = 2;
  auStack_488 = ZEXT816(0);
  auStack_478 = ZEXT816(0);
  uStack_458 = 0;
  uStack_460 = 0x4072000000000000;
  uStack_468 = 2;
  auStack_450 = ZEXT816(0);
  uStack_438 = 0x404c000000000000;
  uStack_440 = 2;
  auStack_430 = ZEXT816(0);
  uStack_420 = 0;
  uStack_414 = 4;
  puStack_418 = &uStack_4b8;
  uStack_988 = CONCAT44(4,puStack_418);
  unnamed_function_5755(auStack_410,&uStack_988);
  uStack_360 = uStack_3f0;
  uStack_388 = 0x13393e;
  auStack_380 = auStack_410;
  auStack_370 = _auStack_400;
  uStack_3f0 = 0;
  uStack_538 = 0;
  uStack_540 = 3;
  auStack_548[0] = 0x13ba9a;
  _auStack_400 = ZEXT816(0);
  piVar7 = (int *)export::_Znwm(0x18);
  *piVar7 = 0x174328;
  piVar7[1] = 0;
  piVar7[2] = 0;
  pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar7[4] = 0x13;
  piVar7[5] = -0x7fffffe0;
  piVar7[3] = (int)pauVar8;
  pauVar8[1][3] = 0;
  auVar2[0xf] = (undefined1)uRam0016bf7b;
  auVar2._0_15_ = auRam0016bf6c;
  *pauVar8 = auVar2;
  *(undefined4 *)(*pauVar8 + 0xf) = uRam0016bf7b;
  piStack_530 = piVar7 + 3;
  _auStack_528 = ZEXT816(0);
  uStack_500 = 0;
  uStack_508 = 0x4008000000000000;
  uStack_510 = 2;
  uStack_518 = 0x134125;
  _auStack_4f8 = ZEXT816(0);
  uStack_4e4 = 2;
  puStack_4e8 = auStack_548;
  uStack_990 = CONCAT44(2,puStack_4e8);
  piStack_52c = piVar7;
  unnamed_function_5756(auStack_4e0,&uStack_990);
  uStack_330 = uStack_4c0;
  uStack_324 = 4;
  uStack_358 = 0x143d1f;
  auStack_350 = auStack_4e0;
  auStack_340 = _auStack_4d0;
  uStack_4c0 = 0;
  puStack_328 = auStack_3e8;
  uStack_998 = CONCAT44(4,puStack_328);
  _auStack_4d0 = ZEXT816(0);
  unnamed_function_5756(auStack_a8,&uStack_998);
  uStack_600 = 0;
  uStack_608 = 3;
  auStack_610[0] = 0x1460d2;
  piStack_5f4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_5f4 + 0x17) = 6;
  *piStack_5f4 = 0x174328;
  piStack_5f4[1] = 0;
  piStack_5f4[2] = 0;
  *(undefined1 *)((int)piStack_5f4 + 0x12) = 0;
  piStack_5f4[3] = iRam00136216;
  *(undefined2 *)(piStack_5f4 + 4) = uRam0013621a;
  auStack_5f0 = ZEXT816(0);
  uStack_5d0 = 0;
  uStack_5d8 = 3;
  uStack_5e0 = 0x146670;
  piStack_5f8 = piStack_5f4 + 3;
  puStack_5c4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_5c4 + 0x17) = 5;
  *puStack_5c4 = 0x174328;
  *(undefined8 *)(puStack_5c4 + 1) = 0;
  *(undefined1 *)((int)puStack_5c4 + 0x11) = 0;
  puStack_5c4[3] = uRam0013d776;
  *(undefined1 *)(puStack_5c4 + 4) = uRam0013d77a;
  auStack_5c0 = ZEXT816(0);
  puStack_5c8 = puStack_5c4 + 3;
  uStack_6d0 = 0;
  uStack_6d8 = 0x4024000000000000;
  uStack_6e0 = CONCAT31(uStack_6e0._1_3_,2);
  auStack_6c8 = ZEXT816(0);
  uStack_6b8 = 2;
  auStack_6b0 = ZEXT816(0);
  auStack_6a0 = ZEXT816(0);
  uStack_680 = 0;
  uStack_688 = 0x4072000000000000;
  uStack_690 = 2;
  auStack_678 = ZEXT816(0);
  uStack_660 = 0x404c000000000000;
  uStack_668 = 2;
  auStack_658 = ZEXT816(0);
  uStack_648 = 0;
  uStack_63c = 4;
  puStack_640 = &uStack_6e0;
  uStack_9a0 = CONCAT44(4,puStack_640);
  unnamed_function_5755(auStack_638,&uStack_9a0);
  uStack_588 = uStack_618;
  uStack_5b0 = 0x13393e;
  uStack_570 = 0;
  uStack_578 = 3;
  uStack_580 = 0x133629;
  auStack_5a8 = auStack_638;
  auStack_598 = _auStack_628;
  uStack_618 = 0;
  _auStack_628 = ZEXT816(0);
  puStack_564 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_564 + 0x17) = 9;
  *puStack_564 = 0x174328;
  *(undefined8 *)(puStack_564 + 1) = 0;
  *(undefined1 *)((int)puStack_564 + 0x15) = 0;
  *(undefined1 *)(puStack_564 + 5) = uRam0013d77a;
  *(ulonglong *)(puStack_564 + 3) = CONCAT44(uRam0013d776,uRam0013d772);
  uStack_54c = 4;
  auStack_560 = ZEXT816(0);
  puStack_568 = puStack_564 + 3;
  puStack_550 = auStack_610;
  uStack_9a8 = CONCAT44(4,puStack_550);
  unnamed_function_5756(auStack_80,&uStack_9a8);
  uStack_7c8 = 0;
  uStack_7d0 = 3;
  auStack_7d8[0] = 0x1460d2;
  piStack_7bc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_7bc + 0x17) = 5;
  *piStack_7bc = 0x174328;
  *(undefined8 *)(piStack_7bc + 1) = 0;
  *(undefined1 *)((int)piStack_7bc + 0x11) = 0;
  piStack_7bc[3] = uVar4;
  *(undefined1 *)(piStack_7bc + 4) = uVar5;
  _auStack_7b8 = ZEXT816(0);
  uStack_798 = 0;
  uStack_7a0 = 3;
  uStack_7a8 = 0x146670;
  piStack_7c0 = piStack_7bc + 3;
  puVar6 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar6 + 0x17) = 6;
  *puVar6 = 0x174328;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 *)((int)puVar6 + 0x12) = 0;
  puVar6[3] = uRam0013b132;
  *(undefined2 *)(puVar6 + 4) = uRam0013b136;
  _auStack_788 = ZEXT816(0);
  uStack_790 = CONCAT44(puVar6,puVar6 + 3);
  uStack_898 = 0;
  uStack_8a0 = 0x4024000000000000;
  uStack_8a8 = CONCAT31(uStack_8a8._1_3_,2);
  auStack_890 = ZEXT816(0);
  uStack_880 = 2;
  auStack_878 = ZEXT816(0);
  auStack_868 = ZEXT816(0);
  uStack_858 = 2;
  auStack_850 = ZEXT816(0);
  auStack_840 = ZEXT816(0);
  uStack_830 = 2;
  auStack_828 = ZEXT816(0);
  auStack_818 = ZEXT816(0);
  uStack_804 = 4;
  puStack_808 = &uStack_8a8;
  uStack_9b0 = CONCAT44(4,puStack_808);
  unnamed_function_5755(auStack_800,&uStack_9b0);
  uStack_750 = uStack_7e0;
  uStack_778 = 0x13393e;
  uStack_738 = 0;
  uStack_740 = 3;
  uStack_748 = 0x130738;
  auStack_770 = auStack_800;
  _auStack_760 = _auStack_7f0;
  uStack_7e0 = 0;
  _auStack_7f0 = ZEXT816(0);
  puStack_72c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_72c + 0x17) = 0;
  *puStack_72c = 0x174328;
  *(undefined8 *)(puStack_72c + 1) = 0;
  *(undefined1 *)(puStack_72c + 3) = 0;
  auStack_728 = ZEXT816(0);
  puStack_730 = puStack_72c + 3;
  unnamed_function_10793(auStack_930);
  uStack_8e0 = uStack_910;
  uStack_8d4 = 1;
  auStack_908[0] = 0x131a8f;
  auStack_900 = auStack_930;
  _auStack_8f0 = _auStack_920;
  uStack_910 = 0;
  puStack_8d8 = auStack_908;
  uStack_9b8 = CONCAT44(1,puStack_8d8);
  _auStack_920 = ZEXT816(0);
  unnamed_function_5756(auStack_8d0,&uStack_9b8);
  uStack_6f0 = uStack_8b0;
  iStack_6e4 = 5;
  uStack_718 = 0x143d1f;
  auStack_710 = auStack_8d0;
  auStack_700 = _auStack_8c0;
  uStack_8b0 = 0;
  puStack_6e8 = auStack_7d8;
  uStack_9c0 = CONCAT44(5,puStack_6e8);
  _auStack_8c0 = ZEXT816(0);
  unnamed_function_5756(auStack_58,&uStack_9c0);
  uStack_2c = 4;
  uStack_9c8 = CONCAT44(4,auStack_d0);
  puStack_30 = auStack_d0;
  unnamed_function_5755(auStack_28,&uStack_9c8);
  iVar9 = 0xa0;
  do {
    piVar7 = *(int **)(auStack_d0 + iVar9 + -4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)((int)&uStack_e0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_f0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  iVar9 = 0xf0;
  do {
    piVar7 = *(int **)((int)auStack_7d8 + iVar9 + -4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_7f0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_7f0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  piVar7 = uStack_8b0._4_4_;
  if ((uStack_8b0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_8b0._4_4_[1], uStack_8b0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8b0._4_4_ + 8) * 4))(uStack_8b0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_8bc[2];
  if ((apiStack_8bc[2] != (int *)0x0) &&
     (iVar9 = apiStack_8bc[2][1], apiStack_8bc[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_8bc[2] + 8) * 4))(apiStack_8bc[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_8bc[0];
  if ((apiStack_8bc[0] != (int *)0x0) &&
     (iVar9 = apiStack_8bc[0][1], apiStack_8bc[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_8bc[0] + 8) * 4))(apiStack_8bc[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_8e0._4_4_;
  if ((uStack_8e0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_8e0._4_4_[1], uStack_8e0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8e0._4_4_ + 8) * 4))(uStack_8e0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_8e4;
  if ((piStack_8e4 != (int *)0x0) &&
     (iVar9 = piStack_8e4[1], piStack_8e4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8e4 + 8) * 4))(piStack_8e4);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_8f0._4_4_;
  if (((int *)auStack_8f0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_8f0._4_4_ + 4), *(int *)(auStack_8f0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8f0._4_4_ + 8) * 4))(auStack_8f0._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_910._4_4_;
  if ((uStack_910._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_910._4_4_[1], uStack_910._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_910._4_4_ + 8) * 4))(uStack_910._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_914;
  if ((piStack_914 != (int *)0x0) &&
     (iVar9 = piStack_914[1], piStack_914[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_914 + 8) * 4))(piStack_914);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_920._4_4_;
  if (((int *)auStack_920._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_920._4_4_ + 4), *(int *)(auStack_920._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_920._4_4_ + 8) * 4))(auStack_920._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_7e0._4_4_;
  if ((uStack_7e0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_7e0._4_4_[1], uStack_7e0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_7e0._4_4_ + 8) * 4))(uStack_7e0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_7ec[2];
  if ((apiStack_7ec[2] != (int *)0x0) &&
     (iVar9 = apiStack_7ec[2][1], apiStack_7ec[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_7ec[2] + 8) * 4))(apiStack_7ec[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_7ec[0];
  if ((apiStack_7ec[0] != (int *)0x0) &&
     (iVar9 = apiStack_7ec[0][1], apiStack_7ec[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_7ec[0] + 8) * 4))(apiStack_7ec[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar7 = *(int **)((int)&uStack_8b0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_8c0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_8c0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  iVar9 = 0xc0;
  do {
    piVar7 = *(int **)((int)auStack_610 + iVar9 + -4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_628 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_628 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  piVar7 = uStack_618._4_4_;
  if ((uStack_618._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_618._4_4_[1], uStack_618._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_618._4_4_ + 8) * 4))(uStack_618._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_624[2];
  if ((apiStack_624[2] != (int *)0x0) &&
     (iVar9 = apiStack_624[2][1], apiStack_624[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_624[2] + 8) * 4))(apiStack_624[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_624[0];
  if ((apiStack_624[0] != (int *)0x0) &&
     (iVar9 = apiStack_624[0][1], apiStack_624[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_624[0] + 8) * 4))(apiStack_624[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar7 = *(int **)((int)&iStack_6e4 + iVar9);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)((int)&uStack_6f0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_700 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  iVar9 = 0xc0;
  do {
    piVar7 = *(int **)((int)auStack_3e8 + iVar9 + -4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_400 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_400 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  piVar7 = uStack_4c0._4_4_;
  if ((uStack_4c0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_4c0._4_4_[1], uStack_4c0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_4c0._4_4_ + 8) * 4))(uStack_4c0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_4cc[2];
  if ((apiStack_4cc[2] != (int *)0x0) &&
     (iVar9 = apiStack_4cc[2][1], apiStack_4cc[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_4cc[2] + 8) * 4))(apiStack_4cc[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_4cc[0];
  if ((apiStack_4cc[0] != (int *)0x0) &&
     (iVar9 = apiStack_4cc[0][1], apiStack_4cc[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_4cc[0] + 8) * 4))(apiStack_4cc[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_4ec;
  if ((piStack_4ec != (int *)0x0) &&
     (iVar9 = piStack_4ec[1], piStack_4ec[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4ec + 8) * 4))(piStack_4ec);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_4f8._4_4_;
  if (((int *)auStack_4f8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_4f8._4_4_ + 4), *(int *)(auStack_4f8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_4f8._4_4_ + 8) * 4))(auStack_4f8._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_500._4_4_;
  if ((uStack_500._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_500._4_4_[1], uStack_500._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_500._4_4_ + 8) * 4))(uStack_500._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_51c;
  if ((piStack_51c != (int *)0x0) &&
     (iVar9 = piStack_51c[1], piStack_51c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_51c + 8) * 4))(piStack_51c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_528._4_4_;
  if (((int *)auStack_528._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_528._4_4_ + 4), *(int *)(auStack_528._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_528._4_4_ + 8) * 4))(auStack_528._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_52c;
  if ((piStack_52c != (int *)0x0) &&
     (iVar9 = piStack_52c[1], piStack_52c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_52c + 8) * 4))(piStack_52c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_3f0._4_4_;
  if ((uStack_3f0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_3f0._4_4_[1], uStack_3f0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3f0._4_4_ + 8) * 4))(uStack_3f0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_3fc[2];
  if ((apiStack_3fc[2] != (int *)0x0) &&
     (iVar9 = apiStack_3fc[2][1], apiStack_3fc[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_3fc[2] + 8) * 4))(apiStack_3fc[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_3fc[0];
  if ((apiStack_3fc[0] != (int *)0x0) &&
     (iVar9 = apiStack_3fc[0][1], apiStack_3fc[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_3fc[0] + 8) * 4))(apiStack_3fc[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar7 = *(int **)((int)&uStack_4c0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_4d0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_4d0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  iVar9 = 0xf0;
  do {
    piVar7 = *(int **)((int)&uStack_1d0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_1e0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_1e0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x30;
  } while (iVar9 != 0);
  piVar7 = uStack_2a0._4_4_;
  if ((uStack_2a0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uStack_2a0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_2ac[2];
  if ((apiStack_2ac[2] != (int *)0x0) &&
     (iVar9 = apiStack_2ac[2][1], apiStack_2ac[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2ac[2] + 8) * 4))(apiStack_2ac[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_2ac[0];
  if ((apiStack_2ac[0] != (int *)0x0) &&
     (iVar9 = apiStack_2ac[0][1], apiStack_2ac[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_2ac[0] + 8) * 4))(apiStack_2ac[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_2d0._4_4_;
  if ((uStack_2d0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_2d4;
  if ((piStack_2d4 != (int *)0x0) &&
     (iVar9 = piStack_2d4[1], piStack_2d4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_2e0._4_4_;
  if (((int *)auStack_2e0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_2e0._4_4_ + 4), *(int *)(auStack_2e0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e0._4_4_ + 8) * 4))(auStack_2e0._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_300._4_4_;
  if ((uStack_300._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uStack_300._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar9 = piStack_304[1], piStack_304[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(piStack_304);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_310._4_4_;
  if (((int *)auStack_310._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_310._4_4_ + 4), *(int *)(auStack_310._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))(auStack_310._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_1dc[2];
  if ((apiStack_1dc[2] != (int *)0x0) &&
     (iVar9 = apiStack_1dc[2][1], apiStack_1dc[2][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[2] + 8) * 4))(apiStack_1dc[2]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = apiStack_1dc[0];
  if ((apiStack_1dc[0] != (int *)0x0) &&
     (iVar9 = apiStack_1dc[0][1], apiStack_1dc[0][1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_1dc[0] + 8) * 4))(apiStack_1dc[0]);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  iVar9 = 0xa0;
  do {
    piVar7 = *(int **)((int)&uStack_2a0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_2b0 + iVar9 + 0xc);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = *(int **)(auStack_2b0 + iVar9 + 4);
    if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar9 = iVar9 + -0x28;
  } while (iVar9 != 0);
  uStack_4b0._0_4_ = CONCAT13(3,(undefined3)uStack_4b0);
  uStack_4b8 = (uint)CONCAT12(uRam0013ffb5,uRam0013ffb3);
  uStack_6d8._0_4_ = CONCAT13(5,(undefined3)uStack_6d8);
  uStack_6e0 = uRam00144eb0;
  uStack_6dc = uRam00144eb4;
  uStack_6db = 0;
  uStack_8a4 = 0;
  uStack_8a8 = 0x746f6f72;
  uStack_8a0._0_4_ = CONCAT13(4,(undefined3)uStack_8a0);
  uStack_290 = 0x4024000000000000;
  uStack_298 = 0x4024000000000000;
  auStack_280._0_8_ = 0x4028000000000000;
  auStack_958 = auStack_28;
  uStack_948 = uStack_18;
  piStack_944 = piStack_14;
  dStack_288 = dRam001de188 + -20.0;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_940 = uStack_10;
  piStack_93c = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_938 = uStack_8;
  piStack_934 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_1b0 = 0;
  uStack_1b8 = 0x3ff0000000000000;
  uStack_1c0 = 1;
  uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0x13074f);
  _auStack_1a8 = ZEXT816(0);
  uStack_190 = 1;
  uStack_198 = 0x14467c;
  _auStack_188 = ZEXT816(0);
  _auStack_178 = ZEXT816(0);
  uStack_7c8 = 0;
  uStack_7d0 = 3;
  auStack_7d8[0] = 0x13ba9a;
  piVar7 = (int *)export::_Znwm(0x18);
  *piVar7 = 0x174328;
  piVar7[1] = 0;
  piVar7[2] = 0;
  pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
  piVar7[4] = 0x12;
  piVar7[5] = -0x7fffffe0;
  piVar7[3] = (int)pauVar8;
  pauVar8[1][2] = 0;
  *pauVar8 = auRam0016bb76;
  *(undefined2 *)pauVar8[1] = uRam0016bb86;
  piStack_7c0 = piVar7 + 3;
  _auStack_7b8 = ZEXT816(0);
  uStack_790 = 0;
  uStack_798 = 0x4018000000000000;
  uStack_7a0 = 2;
  uStack_7a8 = 0x134125;
  _auStack_788 = ZEXT816(0);
  uStack_778 = 0x138c4c;
  auStack_770[0] = 1;
  auStack_770._8_8_ = 0x3ff0000000000000;
  uStack_964 = 3;
  uStack_750 = 0;
  _auStack_760 = ZEXT816(0);
  puStack_968 = auStack_7d8;
  uStack_9d0 = CONCAT44(3,puStack_968);
  piStack_7bc = piVar7;
  unnamed_function_5756(auStack_d0,&uStack_9d0);
  uStack_140 = uStack_b0;
  uStack_95c = 3;
  uStack_168 = 0x143d1f;
  auStack_160 = auStack_d0;
  _auStack_150 = _auStack_c0;
  uStack_b0 = 0;
  puStack_960 = &uStack_1c8;
  uStack_9d8 = CONCAT44(3,puStack_960);
  _auStack_c0 = ZEXT816(0);
  unnamed_function_5756(auStack_610,&uStack_9d8);
  uStack_9e0 = CONCAT44(piStack_934,uStack_938);
  auStack_9f0._4_4_ = piStack_944;
  auStack_9f0._0_4_ = uStack_948;
  auStack_9f0._8_4_ = uStack_940;
  auStack_9f0._12_4_ = piStack_93c;
  auStack_a00 = auStack_958;
  unnamed_function_11735(auStack_3e8,&uStack_8a8,&uStack_298,auStack_a00,auStack_610);
  unnamed_function_12903(0x1f39a4,&uStack_4b8,&uStack_6e0,auStack_3e8,0x28,0);
  uVar4 = auStack_3c8._4_4_;
  if (((int *)auStack_3c8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_3c8._4_4_ + 4), *(int *)(auStack_3c8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c8._4_4_ + 8) * 4))(auStack_3c8._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_3cc;
  if ((piStack_3cc != (int *)0x0) &&
     (iVar9 = piStack_3cc[1], piStack_3cc[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_3d8._4_4_;
  if ((uStack_3d8._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_3d8._4_4_[1], uStack_3d8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3d8._4_4_ + 8) * 4))(uStack_3d8._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_5f0._4_4_;
  if (((int *)auStack_5f0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_5f0._4_4_ + 4), *(int *)(auStack_5f0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5f0._4_4_ + 8) * 4))(auStack_5f0._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_5f4;
  if ((piStack_5f4 != (int *)0x0) &&
     (iVar9 = piStack_5f4[1], piStack_5f4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5f4 + 8) * 4))(piStack_5f4);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_600._4_4_;
  if ((uStack_600._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_600._4_4_[1], uStack_600._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_600._4_4_ + 8) * 4))(uStack_600._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_140._4_4_;
  if ((uStack_140._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_144;
  if ((piStack_144 != (int *)0x0) &&
     (iVar9 = piStack_144[1], piStack_144[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_150._4_4_;
  if (((int *)auStack_150._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_16c;
  if ((piStack_16c != (int *)0x0) &&
     (iVar9 = piStack_16c[1], piStack_16c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_178._4_4_;
  if (((int *)auStack_178._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_178._4_4_ + 4), *(int *)(auStack_178._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_178._4_4_ + 8) * 4))(auStack_178._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uStack_180._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_19c;
  if ((piStack_19c != (int *)0x0) &&
     (iVar9 = piStack_19c[1], piStack_19c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_1a8._4_4_;
  if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(auStack_1a8._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_1b0._4_4_;
  if ((uStack_1b0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(uStack_1b0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_b4;
  if ((piStack_b4 != (int *)0x0) && (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_750._4_4_;
  if ((uStack_750._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_750._4_4_[1], uStack_750._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_750._4_4_ + 8) * 4))(uStack_750._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_754;
  if ((piStack_754 != (int *)0x0) &&
     (iVar9 = piStack_754[1], piStack_754[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_754 + 8) * 4))(piStack_754);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_760._4_4_;
  if (((int *)auStack_760._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_760._4_4_ + 4), *(int *)(auStack_760._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_760._4_4_ + 8) * 4))(auStack_760._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_77c;
  if ((piStack_77c != (int *)0x0) &&
     (iVar9 = piStack_77c[1], piStack_77c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_77c + 8) * 4))(piStack_77c);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_788._4_4_;
  if (((int *)auStack_788._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_788._4_4_ + 4), *(int *)(auStack_788._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_788._4_4_ + 8) * 4))(auStack_788._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = uStack_790._4_4_;
  if ((uStack_790._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_790._4_4_[1], uStack_790._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_790._4_4_ + 8) * 4))(uStack_790._4_4_);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = piStack_7ac;
  if ((piStack_7ac != (int *)0x0) &&
     (iVar9 = piStack_7ac[1], piStack_7ac[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7ac + 8) * 4))(piStack_7ac);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uVar4 = auStack_7b8._4_4_;
  if (((int *)auStack_7b8._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_7b8._4_4_ + 4), *(int *)(auStack_7b8._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7b8._4_4_ + 8) * 4))(auStack_7b8._4_4_);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar7 = piStack_7bc;
  if ((piStack_7bc != (int *)0x0) &&
     (iVar9 = piStack_7bc[1], piStack_7bc[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7bc + 8) * 4))(piStack_7bc);
    iVar9 = piVar7[2];
    if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (uStack_8a0._3_1_ < '\0') {
    unnamed_function_14769(uStack_8a8);
  }
  if (uStack_6d8._3_1_ < '\0') {
    unnamed_function_14769(uStack_6e0);
  }
  if (uStack_4b0._3_1_ < '\0') {
    unnamed_function_14769(uStack_4b8);
  }
  pauVar8 = (undefined1 (*) [16])export::_Znwm(0x40);
  pauVar8[3] = ZEXT816(0);
  pauVar8[2] = ZEXT816(0);
  pauVar8[1] = ZEXT816(0);
  *pauVar8 = ZEXT816(0);
  iVar9 = (int)pauRam001f39c0;
  bVar1 = pauRam001f39c0 != (undefined1 (*) [16])0x0;
  pauRam001f39c0 = pauVar8;
  if (bVar1) {
    unnamed_function_10792(iVar9);
  }
  cStack_1bd = '\t';
  uStack_1bf = 0;
  uStack_1c8 = CONCAT44(uRam0013d776,uRam0013d772);
  uStack_1c0 = uRam0013d77a;
  unnamed_function_8825(pauRam001f39c0,&uStack_1c8,288.0,56.0);
  if (cStack_1bd < '\0') {
    unnamed_function_14769((undefined4)uStack_1c8);
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar9 = piStack_c[2];
    if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar9 = piStack_14[2];
    if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10792   WASM index 10792  Address 0x80b2df07 */

void unnamed_function_10792(undefined4 *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  if (param1 != (undefined4 *)0x0) {
    if (*(char *)((int)param1 + 0x3b) < '\0') {
      unnamed_function_14769(param1[0xc]);
    }
    if (param1[9] != 0) {
      param1[10] = 0;
      unnamed_function_14769(param1[9]);
    }
    param1_01 = param1[8];
    param1[8] = 0;
    if (param1_01 != 0) {
      param1_00 = unnamed_function_10540(param1_01);
      unnamed_function_14769(param1_00);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F10793   WASM index 10793  Address 0x80b2df80 */

void unnamed_function_10793(undefined4 param1)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int iVar6;
  int aiStack_1cc [3];
  undefined8 uStack_1c0;
  undefined4 auStack_1b8 [2];
  undefined1 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  undefined1 uStack_180;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined1 uStack_150;
  undefined8 uStack_148;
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
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_1a8 = 0;
  uStack_1b0 = 3;
  auStack_1b8[0] = 0x12e990;
  puStack_19c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_19c + 0x17) = 8;
  *puStack_19c = 0x174328;
  *(undefined8 *)(puStack_19c + 1) = 0;
  *(undefined1 *)(puStack_19c + 5) = 0;
  *(undefined8 *)(puStack_19c + 3) = 0x73616c6f736e6f43;
  auStack_198 = ZEXT816(0);
  uStack_178 = 0;
  uStack_180 = 3;
  uStack_188 = 0x13cd1e;
  puStack_1a0 = puStack_19c + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000013;
  puVar3[3] = pauVar4;
  pauVar4[1][3] = 0;
  auVar1[0xf] = (undefined1)uRam00145a25;
  auVar1._0_15_ = auRam00145a16;
  *pauVar4 = auVar1;
  *(undefined4 *)(*pauVar4 + 0xf) = uRam00145a25;
  puStack_170 = puVar3 + 3;
  auStack_168 = ZEXT816(0);
  uStack_140 = 0;
  uStack_148 = 0x4028000000000000;
  uStack_150 = 2;
  uStack_158 = 0x140d53;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x137288;
  uStack_120 = 3;
  uStack_118 = 0;
  puStack_16c = puVar3;
  puStack_10c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_10c + 0x17) = 7;
  *puStack_10c = 0x174328;
  *(undefined8 *)(puStack_10c + 1) = 0;
  *(undefined1 *)((int)puStack_10c + 0x13) = 0;
  puStack_10c[3] = uRam00140cd3;
  *(uint *)((int)puStack_10c + 0xf) = CONCAT31(uRam00140cd7,uRam00140cd3._3_1_);
  auStack_108 = ZEXT816(0);
  uStack_e8 = 0;
  uStack_f0 = 3;
  uStack_f8 = 0x13a738;
  puStack_110 = puStack_10c + 3;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 3;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)((int)puStack_dc + 0xf) = 0;
  *(undefined2 *)(puStack_dc + 3) = uRam00138856;
  *(undefined1 *)((int)puStack_dc + 0xe) = uRam00138858;
  auStack_d8 = ZEXT816(0);
  uStack_b0 = 0;
  uStack_b8 = 0x4032000000000000;
  uStack_c0 = 2;
  uStack_c8 = 0x132dc5;
  auStack_a8 = ZEXT816(0);
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 1;
  uStack_98 = 0x138d58;
  puStack_e0 = puStack_dc + 3;
  uStack_4 = 9;
  uStack_70 = 0;
  auStack_80 = ZEXT816(0);
  uStack_58 = 0x3ff0000000000000;
  uStack_60 = 1;
  uStack_68 = 0x1429de;
  auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  uStack_28 = 0x3ff0000000000000;
  uStack_30 = 1;
  uStack_38 = 0x145c78;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  puStack_8 = auStack_1b8;
  uStack_1c0 = CONCAT44(9,puStack_8);
  unnamed_function_5756(param1,&uStack_1c0);
  iVar2 = 0x1b0;
  do {
    piVar5 = *(int **)((int)auStack_1b8 + iVar2 + -4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)aiStack_1cc + iVar2 + 8);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)aiStack_1cc + iVar2);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar2 = iVar2 + -0x30;
  } while (iVar2 != 0);
  return;
}



/* F10794   WASM index 10794  Address 0x80b2e448 */

void unnamed_function_10794
               (undefined4 param1,undefined4 param2,double param3,double param4,double param5,
               double param6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int aiStack_134 [3];
  undefined8 uStack_128;
  undefined1 auStack_120 [8];
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  double dStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined1 uStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_118 = 0;
  auStack_120[0] = 3;
  puStack_10c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_10c + 0x17) = 4;
  *puStack_10c = 0x174328;
  *(undefined8 *)(puStack_10c + 1) = 0;
  *(undefined1 *)(puStack_10c + 4) = 0;
  puStack_10c[3] = 0x74636572;
  auStack_108 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_f8 = 3;
  puStack_110 = puStack_10c + 3;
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
    auStack_e0 = ZEXT816(0);
    uStack_c0 = 0;
    uStack_d0 = 2;
    auStack_b8 = ZEXT816(0);
    uStack_98 = 0;
    uStack_a8 = 2;
    auStack_90 = ZEXT816(0);
    uStack_80 = 2;
    auStack_70 = ZEXT816(0);
    uStack_60 = 0;
    uStack_58 = 2;
    uStack_4 = 7;
    uStack_38 = 0;
    auStack_48 = ZEXT816(0);
    uStack_28 = 0x3ff0000000000000;
    uStack_30 = 2;
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    puStack_8 = auStack_120;
    uStack_128 = CONCAT44(7,puStack_8);
    puStack_e8 = puVar2 + 3;
    puStack_e4 = puVar2;
    dStack_c8 = param3;
    dStack_a0 = param4;
    dStack_78 = param5;
    dStack_50 = param6;
    unnamed_function_5755(param1,&uStack_128);
    iVar1 = 0x118;
    do {
      piVar5 = *(int **)(auStack_120 + iVar1 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_134 + iVar1 + 8);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)((int)aiStack_134 + iVar1);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar1 = iVar1 + -0x28;
    } while (iVar1 != 0);
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F10795   WASM index 10795  Address 0x80b2e7ce */

void unnamed_function_10795(undefined4 param1)

{
  if (iRam001f3a14 < 0) {
    unnamed_function_14769(uRam001f3a0c);
  }
  return;
}



/* F10796   WASM index 10796  Address 0x80b2e7f4 */

void unnamed_function_10796(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  char cStack_5d;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10800();
  uStack_4 = 4;
  uStack_8 = 0x143393;
  uStack_70 = 0x400143393;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_70);
  cStack_d = 0;
  uStack_18._0_1_ = 0;
  puVar7 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = &uStack_18;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    uVar5 = *(undefined4 *)(puVar7 + 1);
    uStack_60 = (undefined1)uVar5;
    uStack_5f = (undefined1)((uint)uVar5 >> 8);
    uStack_5e = (undefined1)((uint)uVar5 >> 0x10);
    cStack_5d = (char)((uint)uVar5 >> 0x18);
    uVar1 = *puVar7;
    uStack_68 = (undefined1)uVar1;
    uStack_67 = (undefined1)((ulonglong)uVar1 >> 8);
    uStack_66 = (undefined1)((ulonglong)uVar1 >> 0x10);
    uStack_65 = (undefined1)((ulonglong)uVar1 >> 0x18);
    uStack_64 = (undefined1)((ulonglong)uVar1 >> 0x20);
    uStack_63 = (undefined1)((ulonglong)uVar1 >> 0x28);
    uStack_62 = (undefined1)((ulonglong)uVar1 >> 0x30);
    uStack_61 = (undefined1)((ulonglong)uVar1 >> 0x38);
  }
  if (iRam001f3a14 < 0) {
    unnamed_function_14769((undefined4)uRam001f3a0c);
  }
  iRam001f3a14 = CONCAT13(cStack_5d,CONCAT12(uStack_5e,CONCAT11(uStack_5f,uStack_60)));
  uRam001f3a0c = CONCAT17(uStack_61,
                          CONCAT16(uStack_62,
                                   CONCAT15(uStack_63,
                                            CONCAT14(uStack_64,
                                                     CONCAT13(uStack_65,
                                                              CONCAT12(uStack_66,
                                                                       CONCAT11(uStack_67,uStack_68)
                                                                      ))))));
  if (CONCAT22(cStack_5d >> 7,(short)cStack_5d) != 0) {
    unnamed_function_8569(0x1f3a0c);
  }
  uStack_66 = 0;
  uStack_68 = 100;
  uStack_67 = 0x78;
  cStack_5d = '\x02';
  iVar4 = unnamed_function_10801(&uStack_68,0x16709a);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 *)(iVar4 + 0x100) = 1;
  *(undefined2 *)(iVar4 + 0x4c) = 0x101;
  uVar5 = unnamed_function_10547(0);
  uVar5 = unnamed_function_10542(uVar5,iVar4);
  cStack_d = '\a';
  uStack_18._0_1_ = (undefined1)uRam0013cdfb;
  uStack_18._1_2_ = (undefined2)((uint)uRam0013cdfb >> 8);
  uStack_18._3_1_ = uRam0013cdfb._3_1_;
  uStack_18._4_2_ = (undefined2)uRam0013cdff;
  uStack_18._6_1_ = (undefined1)((uint3)uRam0013cdff >> 0x10);
  uStack_18._7_1_ = 0;
  uStack_2c = 8;
  uStack_30 = 0x1388af;
  uStack_68 = 0;
  uStack_67 = 0;
  uStack_66 = 0;
  uStack_65 = 0;
  uStack_64 = 0;
  uStack_63 = 0;
  uStack_62 = 0;
  uStack_61 = 0;
  uStack_60 = 0;
  uStack_5f = 0;
  uStack_5e = 0;
  cStack_5d = 0;
  uStack_5c = 0;
  uStack_50 = 0x4096800000000000;
  uStack_58 = 0;
  piStack_54 = (int *)0x409e0000;
  uStack_78 = 0x8001388af;
  uRam001f39d4 = uVar5;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_31 = 0;
  auStack_3c[0] = 0;
  puVar7 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = (undefined8 *)auStack_3c;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_20 = *(int *)(puVar7 + 1);
    uStack_28 = *puVar7;
  }
  uVar6 = unnamed_function_10966(&uStack_18,&uStack_68,&uStack_28);
  uRam001f39d8 = unnamed_function_10542(uVar5,uVar6);
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  cStack_5d = '\a';
  uStack_61 = 0;
  uStack_68 = (undefined1)uRam00139226;
  uStack_67 = (undefined1)((uint)uRam00139226 >> 8);
  uStack_66 = (undefined1)((uint)uRam00139226 >> 0x10);
  uStack_65 = uRam00139226._3_1_;
  uStack_64 = (undefined1)uRam0013922a;
  uStack_63 = (undefined1)((uint3)uRam0013922a >> 8);
  uStack_62 = (undefined1)((uint3)uRam0013922a >> 0x10);
  iVar4 = unnamed_function_10541(7,&uStack_68);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 (*) [16])(iVar4 + 0x18) = ZEXT216(0);
  *(undefined8 *)(iVar4 + 0x30) = 0x4080000000000000;
  *(undefined8 *)(iVar4 + 0x28) = 0x4080000000000000;
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (iVar4 + 0x35c,0x130985);
  *(undefined1 *)(iVar4 + 0x90) = 0;
  uRam001f39dc = unnamed_function_10542(uRam001f39d4,iVar4);
  uStack_60 = 0;
  uStack_68 = 100;
  uStack_67 = 0x78;
  uStack_66 = 0x2e;
  uStack_65 = 0x62;
  uStack_64 = 0x6c;
  uStack_63 = 0x61;
  uStack_62 = 99;
  uStack_61 = 0x6b;
  cStack_5d = '\b';
  iVar4 = unnamed_function_10801(&uStack_68,0x16709a);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined8 *)(iVar4 + 0x98) = 0;
  *(undefined2 *)(iVar4 + 0x4c) = 0x101;
  uRam001f39e0 = unnamed_function_10542(uRam001f39d4,iVar4);
  cStack_d = '\a';
  uStack_18._0_1_ = (undefined1)uRam00138a5b;
  uStack_18._1_2_ = (undefined2)((uint)uRam00138a5b >> 8);
  uStack_18._3_1_ = uRam00138a5b._3_1_;
  uStack_18._4_2_ = (undefined2)uRam00138a5f;
  uStack_18._6_1_ = (undefined1)((uint3)uRam00138a5f >> 0x10);
  uStack_18._7_1_ = 0;
  unnamed_function_10802(&uStack_68,1,10.0,0x167089,0x137b86,0x144580,0);
  iVar4 = unnamed_function_10803(&uStack_18,&uStack_68);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  *(undefined2 *)(iVar4 + 0x4c) = 0x101;
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (iVar4 + 0x3a8,0x1510e3);
  *(undefined1 *)(iVar4 + 0x90) = 0;
  uRam001f39e4 = unnamed_function_10542(uRam001f39d4,iVar4);
  cStack_5d = '\t';
  uStack_68 = (undefined1)uRam00138a09;
  uStack_67 = (undefined1)((ulonglong)uRam00138a09 >> 8);
  uStack_66 = (undefined1)((ulonglong)uRam00138a09 >> 0x10);
  uStack_65 = (undefined1)((ulonglong)uRam00138a09 >> 0x18);
  uStack_64 = (undefined1)((ulonglong)uRam00138a09 >> 0x20);
  uStack_63 = (undefined1)((ulonglong)uRam00138a09 >> 0x28);
  uStack_62 = (undefined1)((ulonglong)uRam00138a09 >> 0x30);
  uStack_61 = (undefined1)((ulonglong)uRam00138a09 >> 0x38);
  uStack_60 = uRam00138a11;
  uStack_5f = 0;
  iVar4 = unnamed_function_10801(&uStack_68,0x16709a);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 *)(iVar4 + 0x4c) = 1;
  uRam001f39e8 = unnamed_function_10542(uRam001f39d4,iVar4);
  cStack_5d = '\t';
  uStack_68 = (undefined1)uRam001317d3;
  uStack_67 = (undefined1)((ulonglong)uRam001317d3 >> 8);
  uStack_66 = (undefined1)((ulonglong)uRam001317d3 >> 0x10);
  uStack_65 = (undefined1)((ulonglong)uRam001317d3 >> 0x18);
  uStack_64 = (undefined1)((ulonglong)uRam001317d3 >> 0x20);
  uStack_63 = (undefined1)((ulonglong)uRam001317d3 >> 0x28);
  uStack_62 = (undefined1)((ulonglong)uRam001317d3 >> 0x30);
  uStack_61 = (undefined1)((ulonglong)uRam001317d3 >> 0x38);
  uStack_60 = uRam001317db;
  uStack_5f = 0;
  iVar4 = unnamed_function_10801(&uStack_68,0x16709a);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 *)(iVar4 + 0x4c) = 1;
  uRam001f39ec = unnamed_function_10542(uRam001f39d4,iVar4);
  uVar5 = uRam001f39d4;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar7 + 0xc) = 0;
  *puVar7 = uRam0012fbd3;
  *(undefined4 *)(puVar7 + 1) = uRam0012fbdb;
  uStack_18._4_2_ = 0xc;
  uStack_18._6_1_ = 0;
  uStack_18._7_1_ = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18._0_1_ = SUB41(puVar7,0);
  uStack_18._1_2_ = (undefined2)((uint)puVar7 >> 8);
  uStack_18._3_1_ = (undefined1)((uint)puVar7 >> 0x18);
  unnamed_function_10802(&uStack_68,1,12.0,0x16709a,0x133248,0x144580,1);
  uVar6 = unnamed_function_10803(&uStack_18,&uStack_68);
  iRam001f39f0 = unnamed_function_10542(uVar5,uVar6);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  uVar5 = uRam001f39d4;
  cStack_d = '\x06';
  uStack_18._0_1_ = (undefined1)uRam00147fc0;
  uStack_18._1_2_ = (undefined2)((uint)uRam00147fc0 >> 8);
  uStack_18._3_1_ = (undefined1)((uint)uRam00147fc0 >> 0x18);
  uStack_18._4_2_ = uRam00147fc4;
  uStack_18._6_1_ = 0;
  unnamed_function_10802(&uStack_68,1,12.0,0x140a9e,0x133248,0x144580,1);
  uVar6 = unnamed_function_10803(&uStack_18,&uStack_68);
  iRam001f39f4 = unnamed_function_10542(uVar5,uVar6);
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piStack_44[2];
    if ((iVar4 == 0) || (piStack_44[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  *(undefined1 *)(iRam001f39f4 + 0x90) = 0;
  *(undefined1 *)(iRam001f39f0 + 0x90) = 0;
  cStack_5d = '\x05';
  uStack_68 = (undefined1)uRam0013910f;
  uStack_67 = (undefined1)((uint)uRam0013910f >> 8);
  uStack_66 = (undefined1)((uint)uRam0013910f >> 0x10);
  uStack_65 = (undefined1)((uint)uRam0013910f >> 0x18);
  uStack_64 = uRam00139113;
  uStack_63 = 0;
  iVar4 = unnamed_function_10541(0,&uStack_68);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 *)(iVar4 + 0x90) = 0;
  *(undefined1 *)(iVar4 + 0x100) = 1;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_5f = 0;
  uStack_5e = 0;
  cStack_5d = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  piStack_54 = (int *)0x0;
  uStack_68 = 5;
  piStack_44 = (int *)export::_Znwm(0x18);
  piStack_44[5] = 0;
  *piStack_44 = 0x174360;
  *(undefined1 (*) [16])(piStack_44 + 1) = ZEXT216(0);
  piStack_48 = piStack_44 + 3;
  unnamed_function_240(iVar4 + 0x2c0,&uStack_68);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11196(iVar4);
  uVar5 = unnamed_function_10542(uRam001f39d4,iVar4);
  cStack_d = '\t';
  uStack_18._0_1_ = (undefined1)uRam00143b52;
  uStack_18._1_2_ = (undefined2)((ulonglong)uRam00143b52 >> 8);
  uStack_18._3_1_ = (undefined1)((ulonglong)uRam00143b52 >> 0x18);
  uStack_18._4_2_ = (undefined2)((ulonglong)uRam00143b52 >> 0x20);
  uStack_18._6_1_ = (undefined1)((ulonglong)uRam00143b52 >> 0x30);
  uStack_18._7_1_ = (undefined1)((ulonglong)uRam00143b52 >> 0x38);
  uStack_10 = uRam00143b5a;
  uStack_f = 0;
  uRam001f39f8 = uVar5;
  unnamed_function_10802(&uStack_68,1,10.0,0x140a9e,0x137b86,0x138856,0);
  uVar6 = unnamed_function_10803(&uStack_18,&uStack_68);
  uRam001f39fc = unnamed_function_10542(uVar5,uVar6);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  uVar5 = uRam001f39f8;
  puVar7 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar7 + 0xb) = 0;
  *puVar7 = CONCAT17((undefined1)uRam0013db87,uRam0013db80);
  *(undefined4 *)((int)puVar7 + 7) = uRam0013db87;
  uStack_18._4_2_ = 0xb;
  uStack_18._6_1_ = 0;
  uStack_18._7_1_ = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18._0_1_ = SUB41(puVar7,0);
  uStack_18._1_2_ = (undefined2)((uint)puVar7 >> 8);
  uStack_18._3_1_ = (undefined1)((uint)puVar7 >> 0x18);
  unnamed_function_10802(&uStack_68,0,14.0,0x140a9e,0x137b86,0x138856,1);
  uVar6 = unnamed_function_10803(&uStack_18,&uStack_68);
  uRam001f3a00 = unnamed_function_10542(uVar5,uVar6);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  cStack_d = '\a';
  uStack_18._0_1_ = (undefined1)uRam00138c92;
  uStack_18._1_2_ = (undefined2)((uint)uRam00138c92 >> 8);
  uStack_18._3_1_ = uRam00138c92._3_1_;
  uStack_18._4_2_ = (undefined2)uRam00138c96;
  uStack_18._6_1_ = (undefined1)((uint3)uRam00138c96 >> 0x10);
  uStack_18._7_1_ = 0;
  unnamed_function_10802(&uStack_68,0,12.0,0x140a9e,0x137b86,0x144580,0);
  iVar4 = unnamed_function_10803(&uStack_18,&uStack_68);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769
              (CONCAT13(uStack_18._3_1_,CONCAT21(uStack_18._1_2_,(undefined1)uStack_18)));
  }
  *(undefined8 *)(iVar4 + 0x30) = 0x403e000000000000;
  *(undefined1 *)(iVar4 + 0x4c) = 1;
  export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
            (iVar4 + 0x3a8,0x168a1a);
  uRam001f3a04 = unnamed_function_10542(uRam001f39d4,iVar4);
  uStack_60 = 0;
  uStack_68 = 100;
  uStack_67 = 0x78;
  uStack_66 = 0x2e;
  uStack_65 = 0x77;
  uStack_64 = 0x68;
  uStack_63 = 0x69;
  uStack_62 = 0x74;
  uStack_61 = 0x65;
  cStack_5d = '\b';
  iVar4 = unnamed_function_10801(&uStack_68,0x140a9e);
  if (cStack_5d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
  }
  *(undefined1 *)(iVar4 + 0x90) = 0;
  *(undefined2 *)(iVar4 + 0x4c) = 0x101;
  uRam001f3a08 = unnamed_function_10542(uRam001f39d4,iVar4);
  uRam001f2fd8 = 0;
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F10797   WASM index 10797  Address 0x80b2f8c0 */

void unnamed_function_10797(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_10800();
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10798   WASM index 10798  Address 0x80b2f8ff */

void unnamed_function_10798(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  double dVar2;
  double dVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uVar11;
  double *pdVar12;
  undefined4 uVar13;
  double *pdVar14;
  double dVar15;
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
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  double dStack_98;
  undefined1 uStack_8d;
  undefined4 uStack_88;
  undefined4 uStack_84;
  double dStack_80;
  int iStack_78;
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
  
  dVar2 = dRam001de1b8;
  dVar3 = dRam001de1b0;
  if (iRam001f39d4 != 0) {
    uStack_4 = 5;
    uStack_8 = 0x150290;
    uStack_c8 = 0x500150290;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_c8);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f39d8 + 0xc0) = CONCAT44(uVar6,uVar5);
    uStack_c = 5;
    uStack_10 = 0x14fec3;
    uStack_d0 = 0x50014fec3;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_d0);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f39d8 + 200) = CONCAT44(uVar6,uVar5);
    uStack_14 = 4;
    uStack_18 = 0x139239;
    uStack_d8 = 0x400139239;
    uVar5 = unnamed_function_7014(param3,&uStack_d8);
    uStack_1c = 2;
    uStack_20 = 0x13a1d1;
    uStack_e0 = 0x20013a1d1;
    uVar6 = unnamed_function_7014(uVar5,&uStack_e0);
    uVar6 = unnamed_function_7010(uVar6);
    *(char *)(iRam001f39dc + 0x90) = (char)uVar6;
    uStack_24 = 1;
    uStack_28 = 0x12f853;
    uStack_e8 = 0x10012f853;
    pcVar4 = (char *)unnamed_function_7014(uVar5,&uStack_e8);
    dVar15 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar15 = 0.0;
    }
    *(double *)(iRam001f39dc + 0x18) = (dVar3 + -512.0) * 0.5 + dVar15;
    uStack_2c = 1;
    uStack_30 = 0x12f06b;
    uStack_f0 = 0x10012f06b;
    pcVar4 = (char *)unnamed_function_7014(uVar5,&uStack_f0);
    dVar15 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar15 = 0.0;
    }
    *(double *)(iRam001f39dc + 0x20) = (dVar2 + -512.0) * 0.5 + dVar15;
    uStack_34 = 7;
    uStack_38 = 0x12e523;
    uStack_f8 = 0x70012e523;
    pcVar4 = (char *)unnamed_function_7014(uVar5,&uStack_f8);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0x3ff00000;
    }
    *(ulonglong *)(iRam001f39dc + 0x98) = CONCAT44(uVar6,uVar5);
    uStack_3c = 5;
    uStack_40 = 0x13cd6a;
    uStack_100 = 0x50013cd6a;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_100);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f39e0 + 0x98) = CONCAT44(uVar6,uVar5);
    uStack_44 = 4;
    uStack_48 = 0x138a6c;
    uStack_108 = 0x400138a6c;
    uVar5 = unnamed_function_7015(param3,&uStack_108);
    *(char *)(iRam001f39e4 + 0x90) = (char)uVar5;
    uStack_4c = 4;
    uStack_50 = 0x138a6c;
    uStack_110 = 0x400138a6c;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_110);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f39e4 + 0x98) = CONCAT44(uVar6,uVar5);
    uStack_54 = 4;
    uStack_58 = 0x152f17;
    uStack_118 = 0x400152f17;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_118);
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f39e8 + 0x30) = CONCAT44(uVar6,uVar5);
    iVar10 = iRam001f39ec;
    *(ulonglong *)(iRam001f39ec + 0x30) = CONCAT44(uVar6,uVar5);
    *(undefined8 *)(iVar10 + 0x28) = 0;
    dVar2 = dVar2 - (double)CONCAT44(uVar6,uVar5);
    *(double *)(iVar10 + 0x20) = dVar2;
    *(undefined8 *)(iVar10 + 0x18) = 0;
    uStack_5c = 3;
    uStack_60 = 0x147fc3;
    uStack_120 = 0x300147fc3;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_120);
    if (*pcVar4 == '\x05') {
      uStack_64 = 1;
      uStack_68 = 0x12f06b;
      uStack_128 = 0x10012f06b;
      pcVar9 = (char *)unnamed_function_7014(pcVar4,&uStack_128);
      uStack_6c = 5;
      uStack_70 = 0x146583;
      uVar11 = *(undefined8 *)(pcVar9 + 8);
      cVar1 = *pcVar9;
      uStack_130 = 0x500146583;
      uVar7 = unnamed_function_7014(pcVar4,&uStack_130);
      iVar8 = unnamed_function_7010(uVar7);
      iVar10 = iRam001f39f4;
      *(undefined1 *)(iRam001f39f4 + 0x90) = 1;
      uStack_84 = 4;
      uStack_88 = 0x130738;
      uStack_138 = 0x400130738;
      pcVar9 = (char *)unnamed_function_7014(pcVar4,&uStack_138);
      uStack_8d = 0;
      dStack_98 = (double)((ulonglong)dStack_98 & 0xffffffffffffff00);
      pdVar12 = *(double **)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        pdVar12 = &dStack_98;
      }
      if (*(char *)((int)pdVar12 + 0xb) < '\0') {
        pdVar14 = *(double **)(pcVar9 + 0x10);
        if (*pcVar9 != '\x03') {
          pdVar14 = &dStack_98;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_80,*(undefined4 *)pdVar12,*(undefined4 *)((int)pdVar14 + 4));
      }
      else {
        iStack_78 = *(int *)(pdVar12 + 1);
        dStack_80 = *pdVar12;
      }
      unnamed_function_10545(iVar10,&dStack_80);
      if (iStack_78 < 0) {
        unnamed_function_14769(dStack_80._0_4_);
      }
      iVar10 = iRam001f39f4;
      *(undefined8 *)(iRam001f39f4 + 0x30) = 0x4056800000000000;
      dVar15 = 280.0;
      if (iVar8 == 0) {
        dVar15 = dVar3 + -20.0;
      }
      *(double *)(iVar10 + 0x28) = dVar15;
      uVar7 = (undefined4)uVar11;
      uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar7 = 0;
        uVar13 = 0;
      }
      *(double *)(iVar10 + 0x20) = (double)CONCAT44(uVar13,uVar7) + 6.0;
      *(undefined8 *)(iVar10 + 0x18) = 0x404e000000000000;
      uVar11 = 0x3ff0000000000000;
      if (iVar8 == 0) {
        uStack_9c = 5;
        uStack_a0 = 0x14848b;
        uStack_140 = 0x50014848b;
        pcVar9 = (char *)unnamed_function_7014(pcVar4,&uStack_140);
        uVar11 = *(undefined8 *)(pcVar9 + 8);
        iVar10 = iRam001f39f4;
        if (1 < (byte)(*pcVar9 - 1U)) {
          uVar11 = 0;
        }
      }
      *(undefined8 *)(iVar10 + 0x98) = uVar11;
      iVar10 = iRam001f39f0;
      *(char *)(iRam001f39f0 + 0x90) = (char)iVar8;
      uStack_a4 = 4;
      uStack_a8 = 0x130738;
      uStack_148 = 0x400130738;
      pcVar4 = (char *)unnamed_function_7014(pcVar4,&uStack_148);
      uStack_8d = 0;
      dStack_98 = (double)((ulonglong)dStack_98 & 0xffffffffffffff00);
      pdVar12 = *(double **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        pdVar12 = &dStack_98;
      }
      if (*(char *)((int)pdVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_80,*(undefined4 *)pdVar12,*(undefined4 *)((int)pdVar12 + 4));
      }
      else {
        iStack_78 = *(int *)(pdVar12 + 1);
        dStack_80 = *pdVar12;
      }
      unnamed_function_10545(iVar10,&dStack_80);
      if (iStack_78 < 0) {
        unnamed_function_14769(dStack_80._0_4_);
      }
      iVar10 = iRam001f39f0;
      *(undefined8 *)(iRam001f39f0 + 0x30) = 0x4056800000000000;
      *(undefined8 *)(iVar10 + 0x28) = 0x4071800000000000;
      *(double *)(iVar10 + 0x20) = (double)CONCAT44(uVar13,uVar7) + 1.0 + 6.0;
      *(undefined8 *)(iVar10 + 0x18) = 0x404e800000000000;
    }
    else {
      *(undefined1 *)(iRam001f39f0 + 0x90) = 0;
      *(undefined1 *)(iRam001f39f4 + 0x90) = 0;
    }
    uStack_ac = 2;
    uStack_b0 = 0x139112;
    uStack_150 = 0x200139112;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_150);
    iVar10 = iRam001f39f8;
    if (*pcVar4 == '\x05') {
      *(ulonglong *)(iRam001f39f8 + 0x30) = CONCAT44(uVar6,uVar5);
      *(double *)(iVar10 + 0x20) = dVar2;
      *(undefined8 *)(iVar10 + 0x18) = 0x406f400000000000;
      *(undefined1 *)(iVar10 + 0x90) = 1;
      *(double *)(iVar10 + 0x28) = dVar3 + -500.0;
      iVar10 = iRam001f39fc;
      uStack_b4 = 4;
      uStack_b8 = 0x1439bf;
      uStack_158 = 0x4001439bf;
      pcVar9 = (char *)unnamed_function_7014(pcVar4,&uStack_158);
      uStack_8d = 0;
      dStack_98 = (double)((ulonglong)dStack_98 & 0xffffffffffffff00);
      pdVar12 = *(double **)(pcVar9 + 0x10);
      if (*pcVar9 != '\x03') {
        pdVar12 = &dStack_98;
      }
      if (*(char *)((int)pdVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_80,*(undefined4 *)pdVar12,*(undefined4 *)((int)pdVar12 + 4));
      }
      else {
        iStack_78 = *(int *)(pdVar12 + 1);
        dStack_80 = *pdVar12;
      }
      unnamed_function_10545(iVar10,&dStack_80);
      if (iStack_78 < 0) {
        unnamed_function_14769(dStack_80._0_4_);
      }
      iVar10 = iRam001f3a00;
      uStack_bc = 6;
      uStack_c0 = 0x13db79;
      uStack_160 = 0x60013db79;
      pcVar4 = (char *)unnamed_function_7014(pcVar4,&uStack_160);
      uStack_8d = 0;
      dStack_98 = (double)((ulonglong)dStack_98 & 0xffffffffffffff00);
      pdVar12 = *(double **)(pcVar4 + 0x10);
      if (*pcVar4 != '\x03') {
        pdVar12 = &dStack_98;
      }
      if (*(char *)((int)pdVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&dStack_80,*(undefined4 *)pdVar12,*(undefined4 *)((int)pdVar12 + 4));
      }
      else {
        iStack_78 = *(int *)(pdVar12 + 1);
        dStack_80 = *pdVar12;
      }
      unnamed_function_10545(iVar10,&dStack_80);
      if (iStack_78 < 0) {
        unnamed_function_14769(dStack_80._0_4_);
      }
      dStack_80 = 0.0;
      dStack_98 = 0.0;
      unnamed_function_11213(iRam001f39fc + 0x178,&dStack_80,&dStack_98);
      iVar10 = iRam001f39fc;
      *(double *)(iRam001f39fc + 0x28) = dVar3 + -500.0;
      *(undefined8 *)(iVar10 + 0x20) = 0x4000000000000000;
      *(undefined8 *)(iVar10 + 0x18) = 0;
      dVar2 = dStack_80 + dStack_98 + 4.0;
      *(double *)(iVar10 + 0x30) = dVar2 + -4.0;
      iVar10 = iRam001f3a00;
      *(double *)(iRam001f3a00 + 0x20) = dVar2 + 6.0;
      *(double *)(iVar10 + 0x28) = dVar3 + -520.0;
      *(undefined8 *)(iVar10 + 0x18) = 0x4024000000000000;
      dVar2 = ((double)CONCAT44(uVar6,uVar5) - dVar2) + -10.0;
      if (dVar2 <= 0.0) {
        dVar2 = 0.0;
      }
      *(double *)(iVar10 + 0x30) = dVar2;
    }
    else {
      *(undefined1 *)(iRam001f39f8 + 0x90) = 0;
    }
    dStack_80 = 1.06106294263396e-313;
    uStack_168 = 0x5001416d9;
    pcVar4 = (char *)unnamed_function_7014(param3,&uStack_168);
    iVar10 = iRam001f3a08;
    uVar5 = (undefined4)*(undefined8 *)(pcVar4 + 8);
    uVar6 = (undefined4)((ulonglong)*(undefined8 *)(pcVar4 + 8) >> 0x20);
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
      uVar6 = 0;
    }
    *(ulonglong *)(iRam001f3a08 + 0x98) = CONCAT44(uVar6,uVar5);
    *(bool *)(iVar10 + 0x90) = 0.0 < (double)CONCAT44(uVar6,uVar5);
    uRam001f2fd8 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F10799   WASM index 10799  Address 0x80b303ca */

void unnamed_function_10799(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  double dVar11;
  int iVar12;
  float param2_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (iRam001f39d4 != 0) {
    uStack_10 = 4;
    uStack_14 = 0x1502ae;
    uStack_28 = 0x4001502ae;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_28);
    uStack_18 = 4;
    uStack_1c = 0x14feda;
    uVar10 = *(undefined8 *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_30 = 0x40014feda;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_30);
    dVar11 = *(double *)(pcVar3 + 8);
    cVar2 = *pcVar3;
    uStack_4._3_1_ = '\a';
    puStack_c = puRam00139226;
    uStack_8 = (uint)uRam0013922a;
    piVar4 = (int *)unnamed_function_8612(&puStack_c,0,0);
    if (uStack_4._3_1_ < '\0') {
      unnamed_function_14769(puStack_c);
    }
    if (((piVar4 == (int *)0x0) || (*piVar4 == 0)) || (piVar4[5] == 0)) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam0013098c,uRam00130985);
      *(undefined4 *)((int)puStack_c + 7) = uRam0013098c;
      uStack_8 = 0xb;
      uStack_4 = -0x7ffffff0;
      unnamed_function_8616(&puStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
    else {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam0013098c,uRam00130985);
      *(undefined4 *)((int)puStack_c + 7) = uRam0013098c;
      uStack_8 = 0xb;
      uStack_4 = -0x7ffffff0;
      iVar5 = unnamed_function_8612(&puStack_c,piVar4[3],piVar4[4]);
      if (uStack_4 < 0) {
        unnamed_function_14769(puStack_c);
      }
      if ((iVar5 != 0) && (iVar6 = unnamed_function_8567(), iVar6 != 0)) {
        if (iRam001f3a18 == 0) {
          uVar7 = import::g::csh(0x8b31);
          import::g::ssrc(uVar7,0x172c6b,0x96);
          import::g::cmpsh(uVar7);
          uVar8 = import::g::csh(0x8b30);
          import::g::ssrc(uVar8,0x171335,0x2c8);
          import::g::cmpsh(uVar8);
          iVar6 = import::g::cprog();
          import::g::atsh(iVar6,uVar7);
          import::g::atsh(iVar6,uVar8);
          import::g::link(iVar6);
          import::g::dsh(uVar7);
          import::g::dsh(uVar8);
          iVar12 = import::g::lstat(iVar6);
          if (iVar12 == 0) {
            unnamed_function_7048(2,0x13c928,0);
            import::g::dprog(iVar6);
            unnamed_function_8568();
            goto code_r0x80b307fb;
          }
          iRam001f3a18 = iVar6;
          uRam001f3a1c = import::g::uloc(iVar6,0x133df0,3);
          uRam001f3a20 = import::g::uloc(iVar6,0x1433e9,5);
          uRam001f3a24 = import::g::uloc(iVar6,0x1305e1,7);
          uRam001f3a28 = import::g::uloc(iVar6,0x140aab,4);
          uRam001f3a2c = import::g::uloc(iVar6,0x140dc5,5);
          uRam001f3a30 = import::g::uloc(iVar6,0x143406,8);
          uRam001f3a34 = import::g::cvao();
        }
        piVar9 = (int *)unnamed_function_8569(0x1f3a0c);
        iVar6 = piVar4[3];
        import::g::bfb(0x8d40,*(undefined4 *)(iVar5 + 4));
        import::g::vp(0,0,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10));
        import::g::dis(0xc11);
        import::g::dis(0xbe2);
        import::g::dis(0xb71);
        import::g::dis(0xb44);
        import::g::cmask(1,1,1,1);
        import::g::uprog(iRam001f3a18);
        import::g::atex(0x84c0);
        import::g::btex(0xde1,*piVar4);
        import::g::u1i(uRam001f3a1c,0);
        import::g::atex(0x84c1);
        iVar12 = *piVar9;
        if (iVar12 == 0) {
          iVar12 = *piVar4;
        }
        import::g::btex(0xde1,iVar12);
        import::g::u1i(uRam001f3a20,1);
        import::g::u4f(uRam001f3a24,(float)piVar9[1],(float)piVar9[2],(float)piVar9[3],
                       (float)piVar9[4]);
        uVar7 = (undefined4)uVar10;
        uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if (1 < (byte)(cVar1 - 1U)) {
          uVar7 = 0;
          uVar8 = 0;
        }
        if (1 < (byte)(cVar2 - 1U)) {
          dVar11 = 0.0;
        }
        import::g::u2f(uRam001f3a28,
                       (float)((double)CONCAT44(uVar8,uVar7) * (double)iVar6 * 0.001953125),
                       (float)(dVar11 * (double)iVar6 * 0.001953125));
        import::g::u2f(uRam001f3a2c,(float)*(int *)(iVar5 + 0xc),(float)*(int *)(iVar5 + 0x10));
        param2_00 = 1.0;
        if (*piVar9 == 0) {
          param2_00 = 0.0;
        }
        import::g::u1f(uRam001f3a30,param2_00);
        import::g::bvao(uRam001f3a34);
        import::g::da(4,0,3);
        import::g::bvao(0);
        import::g::atex(0x84c0);
        import::g::bfb(0x8d40,0);
        import::g::en(0xbe2);
        unnamed_function_8568();
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
        uRam001f2fd8 = 0;
      }
    }
  }
code_r0x80b307fb:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}


