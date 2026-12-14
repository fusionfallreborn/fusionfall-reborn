
/* F6500   WASM index 6500  Address 0x806b40bd */

void unnamed_function_6500(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 ***pppuStack_2c;
  uint uStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar10 = param2[1];
  if (uVar10 < 0x7fffffef) {
    uVar11 = *param2;
    if (uVar10 < 0xb) {
      uStack_14 = CONCAT13((char)uVar10,(undefined3)uStack_14);
      ppppuVar6 = &pppuStack_1c;
    }
    else {
      ppppuVar6 = (undefined4 ****)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar10 & 0x7ffffff0) + 0x80000010;
      pppuStack_1c = ppppuVar6;
      uStack_18 = uVar10;
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,uVar11,ppppuVar6);
    }
    *(undefined1 *)((int)ppppuVar6 + uVar10) = 0;
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    puVar12 = puVar7 + 4;
    memory_fill(0,0x58,0,puVar12);
    param1[1] = puVar7;
    *param1 = puVar12;
    pppuStack_2c = pppuStack_1c;
    uStack_28 = uStack_18;
    if (-1 < uStack_14._3_1_) {
      pppuStack_2c = &pppuStack_1c;
      uStack_28 = (int)uStack_14._3_1_;
    }
    uStack_70 = CONCAT44(uStack_28,pppuStack_2c);
    unnamed_function_6487(&pcStack_24,&uStack_70);
    puVar7[1] = puVar7[1] + 1;
    uStack_54._0_4_ = puVar12;
    uStack_54._4_4_ = puVar7;
    if (uStack_14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_4c,pppuStack_1c,uStack_18);
    }
    else {
      iStack_44 = uStack_14;
      uStack_4c = CONCAT44(uStack_18,pppuStack_1c);
    }
    puVar1 = uStack_54._4_4_;
    puVar9 = (undefined4 *)uStack_54;
    iStack_34 = 0x1972dc;
    uStack_38 = 0x1efe;
    puStack_40 = (undefined4 *)export::_Znwm(0x14);
    pcVar4 = pcStack_24;
    iVar5 = iStack_44;
    uVar3 = uStack_4c;
    uStack_4c = 0;
    *(undefined8 *)(puStack_40 + 2) = uVar3;
    iStack_44 = 0;
    puStack_40[4] = iVar5;
    puStack_40[1] = puVar1;
    *puStack_40 = puVar9;
    uStack_54 = 0;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\0') {
        unnamed_function_6501(&puStack_40,pcStack_24 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x24) == *(int *)(pcStack_24 + 0x28)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x20,&puStack_40);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_24 + 0x20) + *(int *)(pcStack_24 + 0x24) * 0x10);
        *puVar8 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar8 + 1) = uStack_38;
        *(int *)((int)puVar8 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar4 + 0x24) = (int)puVar8 - *(int *)(pcVar4 + 0x20) >> 4;
    }
    puVar7[1] = puVar7[1] + 1;
    iVar5 = 0x1972ec;
    iStack_5c = 0x1972ec;
    uStack_60 = 0x1eff;
    puVar9 = (undefined4 *)export::_Znwm(8);
    puVar9[1] = puVar7;
    *puVar9 = puVar12;
    puStack_68 = puVar9;
    if (*pcStack_24 == '\x01') {
      if (pcStack_24[1] == '\x01') {
        if (pcStack_24[0x1f] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,*(undefined4 *)(pcStack_24 + 0x14),
                     *(undefined4 *)(pcStack_24 + 0x18));
        }
        else {
          iStack_8 = *(int *)(pcStack_24 + 0x1c);
          uStack_10 = *(undefined8 *)(pcStack_24 + 0x14);
        }
        unnamed_function_244(puVar9,&uStack_10);
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
    }
    else {
      if (*(int *)(pcStack_24 + 0x30) == *(int *)(pcStack_24 + 0x34)) {
        puVar8 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x2c,&puStack_68);
      }
      else {
        puVar8 = (undefined8 *)(*(int *)(pcStack_24 + 0x2c) + *(int *)(pcStack_24 + 0x30) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x1972ec;
        *puVar8 = CONCAT44(uStack_64,puVar9);
        *(undefined4 *)(puVar8 + 1) = 0x1eff;
        iStack_5c = 0x1743cc;
        uStack_60 = 0;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcStack_24 + 0x30) = (int)puVar8 - *(int *)(pcStack_24 + 0x2c) >> 4;
      iVar5 = iStack_5c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_68);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if (iStack_44 < 0) {
      unnamed_function_14769((undefined4)uStack_4c);
    }
    piVar2 = uStack_54._4_4_;
    if ((uStack_54._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_54._4_4_[1], uStack_54._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_54._4_4_ + 8) * 4))(uStack_54._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piStack_20 != (int *)0x0) &&
       (iVar5 = piStack_20[1], piStack_20[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
      iVar5 = piStack_20[2];
      if ((iVar5 == 0) || (piStack_20[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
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



/* F6501   WASM index 6501  Address 0x806b4578 */

/* WARNING: Removing unreachable block (ram,0x806b46f5) */
/* WARNING: Removing unreachable block (ram,0x806b4978) */

void unnamed_function_6501(int *param1,int *param2)

{
  bool bVar1;
  undefined4 ****param8;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  uint param1_00;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 ***pppuStack_28;
  uint uStack_24;
  char cStack_1d;
  undefined1 (*pauStack_1c) [16];
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar6 = *param1;
  if (*param2 - 200U < 100) {
    uStack_10 = 0;
    uStack_8 = 0;
    unnamed_function_6485(&uStack_50,param2,&uStack_10);
    iVar16 = (int)uStack_8._3_1_;
    iVar14 = uStack_10._4_4_;
    if (-1 < iVar16) {
      iVar14 = iVar16;
    }
    if (iVar14 == 0) {
      auStack_78._4_4_ = uStack_4c;
      auStack_78._0_4_ = uStack_50;
      uStack_70._0_4_ = iStack_48;
      uStack_70._4_4_ = uStack_44;
      uStack_68 = uStack_40;
      piStack_64 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_60 = uStack_38;
      piStack_5c = piStack_34;
      if (piStack_34 != (int *)0x0) {
        piStack_34[1] = piStack_34[1] + 1;
      }
      uStack_58 = uStack_30;
      piStack_54 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 1;
      }
      unnamed_function_178(iVar6,auStack_a0);
    }
    else {
      if (-1 < iVar16) {
        uStack_70._0_4_ = uStack_8;
        auStack_78 = (undefined1  [8])uStack_10;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_78,(undefined8 *)uStack_10,uStack_10._4_4_);
      }
      unnamed_function_244(iVar6,auStack_78);
      if (uStack_70._3_1_ < '\0') {
        unnamed_function_14769(auStack_78._0_4_);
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
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar6 = piStack_3c[2];
      if ((iVar6 == 0) || (piStack_3c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  else {
    iVar16 = (int)*(char *)(iVar6 + 0x13);
    iVar14 = *(int *)(iVar6 + 0xc);
    if (-1 < iVar16) {
      iVar14 = iVar16;
    }
    uVar7 = iVar14 + 0x1a;
    if (0x7fffffee < uVar7) {
code_r0x806b4cf2:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar8 = *(int *)(iVar6 + 8);
    if (uVar7 < 0xb) {
      uStack_14 = CONCAT13((char)uVar7,(undefined3)uStack_14);
      pauVar5 = (undefined1 (*) [16])&pauStack_1c;
    }
    else {
      pauVar5 = (undefined1 (*) [16])export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_14 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pauStack_1c = pauVar5;
      uStack_18 = uVar7;
    }
    *(undefined2 *)(pauVar5[1] + 8) = uRam0016d6b7;
    *(undefined8 *)pauVar5[1] = uRam0016d6af;
    *pauVar5 = auRam0016d69f;
    if (iVar14 != 0) {
      if (-1 < iVar16) {
        iVar8 = iVar6 + 8;
      }
      memory_copy(0,0,iVar14,iVar8,pauVar5[1] + 10);
    }
    (pauVar5[1] + 10)[iVar14] = 0;
    uVar7 = (uStack_14 & 0x7fffffff) - 1;
    uVar17 = (uint)uStack_14._3_1_;
    uVar9 = uStack_18;
    if (-1 < (int)uVar17) {
      uVar7 = 10;
      uVar9 = uVar17;
    }
    if (uVar7 - uVar9 < 3) {
      uVar15 = uVar9 + 3;
      if (0x7fffffee < uVar15) goto code_r0x806b4cf2;
      uVar11 = uVar15;
      if (uVar15 <= uVar7 << 1) {
        uVar11 = uVar7 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar7 < 0x3fffffe8) {
        param1_00 = (uVar11 & 0x7ffffff0) + 0x10;
      }
      pauVar5 = (undefined1 (*) [16])export::_Znwm(param1_00);
      if (uVar9 != 0) {
        pauVar13 = pauStack_1c;
        if (-1 < (int)uVar17) {
          pauVar13 = (undefined1 (*) [16])&pauStack_1c;
        }
        memory_copy(0,0,uVar9,pauVar13,pauVar5);
      }
      *(undefined1 *)((int)(*pauVar5 + uVar9) + 2) = uRam0016d539;
      *(undefined2 *)(*pauVar5 + uVar9) = uRam0016d537;
      (*pauVar5)[uVar15] = 0;
      if ((int)uVar17 < 0) {
        unnamed_function_14769(pauStack_1c);
      }
      uStack_14 = param1_00 | 0x80000000;
      pauStack_1c = pauVar5;
      uStack_18 = uVar15;
    }
    else {
      pauVar5 = pauStack_1c;
      if (-1 < (int)uVar17) {
        pauVar5 = (undefined1 (*) [16])&pauStack_1c;
      }
      *(undefined1 *)((int)(*pauVar5 + uVar9) + 2) = uRam0016d539;
      *(undefined2 *)(*pauVar5 + uVar9) = uRam0016d537;
      uVar9 = uVar9 + 3;
      uVar7 = uVar9;
      if (-1 < (int)uStack_14) {
        uStack_14 = CONCAT13((char)uVar9,(undefined3)uStack_14) & 0x7fffffff;
        uVar7 = uStack_18;
      }
      uStack_18 = uVar7;
      (*pauVar5)[uVar9] = 0;
    }
    uStack_8 = uStack_14;
    uStack_10 = CONCAT44(uStack_18,pauStack_1c);
    export::_ZNSt3__29to_stringEi(&pppuStack_28,*param2);
    param8 = (undefined4 ****)pppuStack_28;
    if (-1 < cStack_1d) {
      uStack_24 = (int)cStack_1d;
      param8 = &pppuStack_28;
    }
    iVar14 = (uStack_8 & 0x7fffffff) - 1;
    iVar16 = (int)uStack_8._3_1_;
    if (-1 < iVar16) {
      iVar14 = 10;
    }
    iVar8 = uStack_10._4_4_;
    if (-1 < iVar16) {
      iVar8 = iVar16;
    }
    if ((uint)(iVar14 - iVar8) < uStack_24) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar14,(uStack_24 + iVar8) - iVar14,iVar8,iVar8,0,uStack_24,param8);
    }
    else if (uStack_24 != 0) {
      puVar10 = (undefined8 *)uStack_10;
      if (-1 < iVar16) {
        puVar10 = &uStack_10;
      }
      if (uStack_24 != 0) {
        memory_copy(0,0,uStack_24,param8,iVar8 + (int)puVar10);
      }
      iVar8 = uStack_24 + iVar8;
      if ((int)uStack_8 < 0) {
        uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
      }
      else {
        uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar10) = 0;
    }
    uVar7 = uStack_8;
    uVar4 = uStack_10;
    uStack_70._0_4_ = uStack_8;
    auStack_78 = (undefined1  [8])uStack_10;
    auVar2 = _auStack_78;
    uStack_10 = 0;
    uStack_8 = 0;
    uVar9 = (uVar7 & 0x7fffffff) - 1;
    uStack_70._3_1_ = (char)(uVar7 >> 0x18);
    uVar7 = (uint)uStack_70._3_1_;
    bVar1 = -1 < (int)uVar7;
    if (bVar1) {
      uVar9 = 10;
    }
    auStack_78._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar17 = auStack_78._4_4_;
    if (bVar1) {
      uVar17 = uVar7;
    }
    _auStack_78 = auVar2;
    if (uVar9 == uVar17) {
      if (0x7fffffed < (int)uVar9) goto code_r0x806b4cf2;
      uVar15 = uVar9 + 1;
      uVar17 = uVar15;
      if (uVar15 <= uVar9 << 1) {
        uVar17 = uVar9 << 1;
      }
      uVar11 = 0x7ffffff0;
      if (uVar9 < 0x3fffffe8) {
        uVar11 = (uVar17 & 0x7ffffff0) + 0x10;
      }
      iVar14 = export::_Znwm(uVar11);
      if (uVar9 != 0) {
        puVar12 = (undefined1 *)auStack_78._0_4_;
        if (-1 < (int)uVar7) {
          puVar12 = auStack_78;
        }
        memory_copy(0,0,uVar9,puVar12,iVar14);
      }
      *(undefined1 *)(iVar14 + uVar15) = 0;
      *(undefined1 *)(uVar9 + iVar14) = 0x29;
      if ((int)uVar7 < 0) {
        unnamed_function_14769(auStack_78._0_4_);
      }
      auVar2 = _auStack_78;
      auStack_78._4_4_ = uVar15;
      auStack_78._0_4_ = iVar14;
      auVar3 = _auStack_78;
      uStack_70._4_4_ = auVar2._12_4_;
      auStack_78 = auVar3._0_8_;
      uStack_70._0_4_ = uVar11 | 0x80000000;
    }
    else {
      auStack_78._0_4_ = (undefined4)uVar4;
      puVar12 = (undefined1 *)auStack_78._0_4_;
      if (bVar1) {
        puVar12 = auStack_78;
      }
      puVar12[uVar17] = 0x29;
      iVar14 = uVar17 + 1;
      if (uStack_70._3_1_ < '\0') {
        auStack_78._4_4_ = iVar14;
      }
      else {
        uStack_70._3_1_ = (byte)iVar14 & 0x7f;
      }
      puVar12[iVar14] = 0;
    }
    iStack_48 = (int)uStack_70;
    uStack_50 = auStack_78._0_4_;
    uStack_4c = auStack_78._4_4_;
    unnamed_function_244(iVar6,&uStack_50);
    if (iStack_48 < 0) {
      unnamed_function_14769(uStack_50);
    }
    if (cStack_1d < '\0') {
      unnamed_function_14769(pppuStack_28);
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
  }
  return;
}



/* F6502   WASM index 6502  Address 0x806b4cf9 */

void unnamed_function_6502(undefined4 *param1)

{
  int *piVar1;
  int *piVar2;
  double dVar3;
  int *param1_00;
  int iVar4;
  int param3;
  int *param1_01;
  int *piVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  param1_00 = (int *)*param1;
  if (param1_00[4] == 0) {
    return;
  }
  piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_00[4]);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar8 = param1_00[3];
  iStack_8 = iVar8;
  piStack_4 = piVar2;
  if ((iVar8 != 0) && (iRam001e4688 != 0)) {
    iVar4 = iRam001e4688 * 0x14;
    iVar10 = (int)*(char *)((int)param1_00 + 0xb);
    piVar5 = (int *)*param1_00;
    if (-1 < iVar10) {
      piVar5 = param1_00;
    }
    piVar1 = piRam001e4684;
    param3 = param1_00[1];
    if (-1 < iVar10) {
      param3 = iVar10;
    }
    do {
      iVar9 = (int)*(char *)((int)piVar1 + 0xb);
      iVar10 = piVar1[1];
      if (-1 < iVar9) {
        iVar10 = iVar9;
      }
      if (iVar10 == param3) {
        param1_01 = (int *)*piVar1;
        if (-1 < iVar9) {
          param1_01 = piVar1;
        }
        iVar10 = unnamed_function_14743(param1_01,piVar5,param3);
        if (iVar10 == 0) {
          iVar4 = piVar1[3];
          piVar5 = (int *)piVar1[4];
          if ((piVar5 != (int *)0x0) && (piVar5[1] == -1)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          goto joined_r0x806b4e3d;
        }
      }
      piVar1 = piVar1 + 5;
      iVar4 = iVar4 + -0x14;
    } while (iVar4 != 0);
    iVar4 = 0;
joined_r0x806b4e3d:
    if (iVar4 == iVar8) {
      dVar3 = import::h::now();
      dVar6 = *(double *)(iVar8 + 0x20);
      dVar7 = (dVar6 - dVar3) + 180000.0;
      if (0.0 < dVar7) {
        if (dVar6 <= dRam001e4730) {
          dVar6 = dRam001e4730;
        }
        if (dVar3 - dVar6 < 30000.0) {
          dVar6 = 30000.0 - (dVar3 - dVar6);
          if (dVar6 <= dVar7) {
            dVar7 = dVar6;
          }
          unnamed_function_6499(param1_00,&iStack_8,dVar7 + 1.0);
          goto code_r0x806b4eef;
        }
      }
      iStack_c = 0x197214;
      uStack_10 = 0x1f00;
      unnamed_function_6504(param1_00,auStack_18);
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
      }
    }
  }
code_r0x806b4eef:
  iVar8 = piVar2[1];
  piVar2[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F6503   WASM index 6503  Address 0x806b4f41 */

void unnamed_function_6503(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)(param1 + 3) = 0;
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x1f8;
  return;
}



/* F6504   WASM index 6504  Address 0x806b4f5b */

void unnamed_function_6504(int *param1,int param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar8 = iRam001e4688;
  iVar14 = iRam001e4684;
  iVar9 = 0;
  if (iRam001e4688 != 0) {
    iVar15 = (int)*(char *)((int)param1 + 0xb);
    piVar4 = (int *)*param1;
    if (-1 < iVar15) {
      piVar4 = param1;
    }
    iVar10 = iRam001e4688;
    iVar13 = param1[1];
    if (-1 < iVar15) {
      iVar13 = iVar15;
    }
    do {
      piVar3 = (int *)(iVar9 + iVar14);
      iVar12 = (int)*(char *)((int)piVar3 + 0xb);
      iVar15 = piVar3[1];
      if (-1 < iVar12) {
        iVar15 = iVar12;
      }
      if (iVar15 == iVar13) {
        piVar5 = (int *)*piVar3;
        if (-1 < iVar12) {
          piVar5 = piVar3;
        }
        iVar15 = unnamed_function_14743(piVar5,piVar4,iVar13);
        if (iVar15 == 0) {
          piVar4 = (int *)piVar3[3];
          piVar5 = (int *)piVar3[4];
          if (piVar5 != (int *)0x0) {
            piVar5[1] = piVar5[1] + 1;
            iVar8 = iRam001e4688;
          }
          iVar13 = iVar8 * 0x14 + -0x14;
          iVar15 = iVar14;
          piVar7 = piVar3;
          iVar10 = iVar9;
          if (iVar9 != iVar13) {
            do {
              puVar6 = (undefined8 *)(iVar10 + iVar14);
              if (*(char *)((int)puVar6 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar6);
              }
              *(undefined4 *)(puVar6 + 1) = *(undefined4 *)((int)puVar6 + 0x1c);
              *puVar6 = *(undefined8 *)((int)puVar6 + 0x14);
              *(undefined1 *)((int)puVar6 + 0x14) = 0;
              *(undefined1 *)((int)puVar6 + 0x1f) = 0;
              uVar11 = puVar6[4];
              puVar6[4] = 0;
              piVar7 = *(int **)(puVar6 + 2);
              *(undefined8 *)((int)puVar6 + 0xc) = uVar11;
              if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar8 = piVar7[2];
                if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              iVar10 = iVar10 + 0x14;
            } while (iVar13 != iVar10);
            iVar15 = iRam001e4684;
            piVar7 = (int *)(iVar10 + iVar14);
            iVar8 = iRam001e4688;
          }
          puVar16 = (undefined4 *)((int)piVar3 + (int)piVar7 + (-iVar9 - iVar14));
          if (puVar16 != (undefined4 *)(iVar15 + iVar8 * 0x14)) {
            puVar1 = (undefined4 *)(iVar15 + iVar8 * 0x14);
            do {
              puVar2 = puVar1 + -5;
              piVar3 = (int *)puVar1[-1];
              if ((piVar3 != (int *)0x0) &&
                 (iVar14 = piVar3[1], piVar3[1] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar14 = piVar3[2];
                if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
              if (*(char *)((int)puVar1 + -9) < '\0') {
                unnamed_function_14769(*puVar2);
              }
              iVar15 = iRam001e4684;
              puVar1 = puVar2;
            } while (puVar2 != puVar16);
          }
          iRam001e4688 = ((int)piVar7 - iVar15) / 0x14;
          if (piVar4 != (int *)0x0) {
            unnamed_function_6985(piVar4[6]);
            piVar3 = (int *)piVar4[4];
            piVar4[3] = 0;
            piVar4[4] = 0;
            if ((piVar3 != (int *)0x0) && (iVar14 = piVar3[1], piVar3[1] = iVar14 + -1, iVar14 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
              iVar14 = piVar3[2];
              if ((iVar14 == 0) || (piVar3[2] = iVar14 + -1, iVar14 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
            if (piVar4[1] != 0) {
              iVar8 = piVar4[1] << 3;
              iVar14 = *piVar4;
              do {
                (**(code **)((ulonglong)*(uint *)(param2 + 8) * 4))(auStack_10,param2);
                auStack_20 = auStack_10;
                unnamed_function_5202(iVar14,auStack_20);
                iVar14 = iVar14 + 8;
                iVar8 = iVar8 + -8;
              } while (iVar8 != 0);
            }
          }
          if (piVar5 == (int *)0x0) {
            return;
          }
          iVar14 = piVar5[1];
          piVar5[1] = iVar14 + -1;
          if (iVar14 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar14 = piVar5[2];
          if ((iVar14 != 0) && (piVar5[2] = iVar14 + -1, iVar14 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          return;
        }
      }
      iVar9 = iVar9 + 0x14;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}



/* F6505   WASM index 6505  Address 0x806b5308 */

undefined8 * unnamed_function_6505(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x14);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined4 *)((int)param1_00 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar1 = *(int *)(param1 + 2);
  *(int *)(param1_00 + 2) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  return param1_00;
}



/* F6506   WASM index 6506  Address 0x806b5371 */

void unnamed_function_6506(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != (undefined4 *)0x0) {
    piVar1 = (int *)param1[4];
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*param1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6507   WASM index 6507  Address 0x806b53cb */

void unnamed_function_6507(undefined4 *param1,undefined4 param2)

{
  *(undefined1 *)(param1 + 3) = 0;
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = 0x194;
  return;
}



/* F6508   WASM index 6508  Address 0x806b53e5 */

void unnamed_function_6508(undefined4 *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  undefined8 uStack_14;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 1) = 0;
  *(undefined1 *)(param1 + 3) = 0;
  *param1 = 200;
  piVar2 = (int *)*param2;
  if ((char)piVar2[2] == '\x02') {
    uStack_c = 0;
    uStack_4 = 0;
    iVar1 = unnamed_function_1594(*(undefined4 *)*piVar2,((undefined4 *)*piVar2)[1],&uStack_c);
    if (iVar1 == 0) {
      *(undefined1 *)(param1 + 3) = 1;
    }
    else {
      unnamed_function_7003(&uStack_14,(int)uStack_c,uStack_c._4_4_);
      *(undefined8 *)(param1 + 1) = uStack_14;
    }
    iVar1 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      uStack_c = uStack_c & 0xffffffff;
      unnamed_function_14769(iVar1);
    }
  }
  else {
    unnamed_function_7003(&uStack_c,*(undefined4 *)*piVar2,((undefined4 *)*piVar2)[1]);
    *(ulonglong *)(param1 + 1) = uStack_c;
  }
  return;
}



/* F6509   WASM index 6509  Address 0x806b54b3 */

void unnamed_function_6509(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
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
      iVar3 = *(int *)(param1 + 0x14) << 3;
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
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F6510   WASM index 6510  Address 0x806b55b3 */

void unnamed_function_6510(int *param1,int param2,int param3,uint param4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  byte abStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar8 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param4 != 0) {
    if ((int)param4 < 0) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar1 = export::_Znwm(param4);
    param1[2] = param4;
    *param1 = iVar1;
    if (param4 != 0) {
      memory_fill(0,param4,0,iVar1);
    }
    param1[1] = param4;
    uVar9 = *(ulonglong *)(param2 + 0x58);
    do {
      unnamed_function_1598
                (param2 + 0x30,*(undefined4 *)(param2 + 0x50),(int)(uVar9 >> 6),0,abStack_40,0x40);
      uVar10 = (uint)uVar9 & 0x3f;
      uVar2 = 0x40 - uVar10;
      if (param4 - uVar8 <= 0x40 - uVar10) {
        uVar2 = param4 - uVar8;
      }
      if (param4 != uVar8) {
        uVar3 = 0;
        if (0xf < uVar2) {
          *(undefined1 (*) [16])(uVar8 + iVar1) =
               *(undefined1 (*) [16])(abStack_40 + uVar10) ^ *(undefined1 (*) [16])(param3 + uVar8);
          uVar3 = uVar2 & 0x70;
          if (((uVar3 != 0x10) &&
              (*(undefined1 (*) [16])(iVar1 + uVar8 + 0x10) =
                    *(undefined1 (*) [16])(auStack_30 + uVar10) ^
                    *(undefined1 (*) [16])(param3 + uVar8 + 0x10), uVar3 != 0x20)) &&
             (*(undefined1 (*) [16])(iVar1 + uVar8 + 0x20) =
                   *(undefined1 (*) [16])(auStack_20 + uVar10) ^
                   *(undefined1 (*) [16])(param3 + uVar8 + 0x20), uVar3 != 0x30)) {
            *(undefined1 (*) [16])(iVar1 + uVar8 + 0x30) =
                 *(undefined1 (*) [16])(auStack_10 + uVar10) ^
                 *(undefined1 (*) [16])(param3 + uVar8 + 0x30);
          }
          if (uVar3 == uVar2) goto code_r0x806b5756;
        }
        iVar4 = uVar3 - uVar2;
        pbVar5 = (byte *)(param3 + uVar3 + uVar8);
        pbVar6 = (byte *)(uVar3 + uVar8 + iVar1);
        pbVar7 = abStack_40 + uVar3 + uVar10;
        do {
          *pbVar6 = *pbVar7 ^ *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0);
      }
code_r0x806b5756:
      uVar9 = *(longlong *)(param2 + 0x58) + (ulonglong)uVar2;
      *(ulonglong *)(param2 + 0x58) = uVar9;
      uVar8 = uVar8 + uVar2;
    } while (uVar8 < param4);
  }
  return;
}



/* F6511   WASM index 6511  Address 0x806b5784 */

void unnamed_function_6511(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e4738;
  if (iRam001e4738 != 0) {
    if (iRam001e473c != 0) {
      iVar2 = iRam001e473c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001e473c = (iVar1 - iRam001e4738) / 0xc;
    unnamed_function_14769(iRam001e4738);
  }
  return;
}



/* F6512   WASM index 6512  Address 0x806b5808 */

void unnamed_function_6512(double *param1)

{
  ulonglong uVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint param3;
  double dStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uVar8 = uStack_c;
  iVar4 = *(int *)(param1 + 6);
  if (iVar4 != 0) {
    piVar5 = (int *)(*(int *)((int)param1 + 0x2c) + 0xc);
    iVar7 = iVar4;
    do {
      iVar9 = (int)*(char *)((int)piVar5 + 7);
      iVar3 = *piVar5;
      if (-1 < iVar9) {
        iVar3 = iVar9;
      }
      if (iVar3 == 3) {
        piVar6 = (int *)piVar5[-1];
        if (-1 < iVar9) {
          piVar6 = piVar5 + -1;
        }
        if ((short)*piVar6 == 0x6e65 && *(char *)((int)piVar6 + 2) == 'd') {
          return;
        }
      }
      piVar5 = piVar5 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uStack_4 = (uint)(uint3)uStack_4;
  uVar1 = (ulonglong)uStack_18 >> 0x18;
  uStack_10 = CONCAT13(3,(undefined3)uStack_10);
  uStack_c = uStack_c & 0xffffff00;
  uStack_18._0_3_ = CONCAT12(uRam00146290,uRam0014628e);
  uStack_18 = (double)(CONCAT53((int5)uVar1,(undefined3)uStack_18) & 0xffffffff00ffffff);
  dStack_20 = *param1 * 0.95;
  if (*(int *)((int)param1 + 0x34) == iVar4) {
    pdVar2 = (double *)unnamed_function_4164((int)param1 + 0x2c,&dStack_20);
  }
  else {
    pdVar2 = (double *)(*(int *)((int)param1 + 0x2c) + iVar4 * 0x20);
    *pdVar2 = dStack_20;
    *(int *)(pdVar2 + 2) = uStack_10;
    pdVar2[1] = uStack_18;
    uStack_10 = 0;
    uStack_18 = 0.0;
    *(uint *)((int)pdVar2 + 0x1c) = uStack_4;
    *(ulonglong *)((int)pdVar2 + 0x14) = CONCAT44(uStack_8,uVar8) & 0xffffffffffffff00;
    uStack_4 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    pdVar2 = pdVar2 + 4;
  }
  *(int *)(param1 + 6) = (int)pdVar2 - *(int *)((int)param1 + 0x2c) >> 5;
  if ((int)uStack_4 < 0) {
    unnamed_function_14769(uStack_c);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  iVar4 = *(int *)((int)param1 + 0x2c);
  param3 = *(uint *)(param1 + 6);
  iVar7 = iVar4 + param3 * 0x20;
  uVar8 = param3;
  if (0 < (int)param3) {
    do {
      iVar3 = export::_ZnwmRKSt9nothrow_t(uVar8 << 5,0x1d7f6e);
      if (iVar3 != 0) {
        unnamed_function_6513(iVar4,iVar7,param3,iVar3,uVar8);
        unnamed_function_14769(iVar3);
        return;
      }
      uVar8 = uVar8 >> 1;
    } while (uVar8 != 0);
  }
  unnamed_function_6513(iVar4,iVar7,param3,0,0);
  return;
}



/* F6513   WASM index 6513  Address 0x806b59fa */

void unnamed_function_6513(double *param1,double *param2,uint param3,double *param4,int param5)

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
                if (iVar2 == 0) goto code_r0x806b5bab;
                pdVar15 = (double *)(iVar2 + -0x20 + (int)param1);
                dVar18 = *pdVar15;
                iVar1 = iVar2 + -0x20;
              } while (dVar14 < dVar18);
              pdVar15 = pdVar15 + 4;
code_r0x806b5bab:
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
          unnamed_function_6513(param1,pdVar15,param3_00,param4,param5);
          unnamed_function_6513(pdVar15,param2,iVar10,param4,param5);
          unnamed_function_6537(param1,pdVar15,param2,param3_00,iVar10,param4,param5);
        }
        else {
          unnamed_function_6536(param1,pdVar15,param3_00,param4);
          param4_00 = param4 + param3_00 * 4;
          unnamed_function_6536(pdVar15,param2,iVar10,param4_00);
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
              goto code_r0x806b604b;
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
code_r0x806b604b:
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



/* F6514   WASM index 6514  Address 0x806b60b5 */

undefined4 * unnamed_function_6514(undefined4 *param1,undefined4 param2)

{
  *(undefined8 *)(param1 + 1) = 0;
  *param1 = param2;
  *(undefined1 (*) [16])(param1 + 3) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 7) = ZEXT216(0);
  *(undefined8 *)((int)param1 + 0x2a) = 0;
  *(undefined8 *)(param1 + 0x16) = 0;
  *(undefined1 *)(param1 + 0x15) = 0;
  param1[0x14] = 0x1743cc;
  param1[0x13] = 0x8a4;
  *(undefined1 *)(param1 + 0x10) = 0;
  *(undefined1 *)(param1 + 0xd) = 0;
  *(undefined2 *)((int)param1 + 0x32) = 1;
  return param1;
}



/* F6515   WASM index 6515  Address 0x806b6135 */

int unnamed_function_6515
              (undefined4 *param1,undefined8 *param2,double param3,undefined4 param4,
              undefined4 param5)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 ***param2_00;
  undefined8 *param2_01;
  undefined4 **ppuStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,param2);
  if (iVar1 == 0) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(&ppuStack_38,(int *)*param1);
    iVar4 = (int)uStack_30._3_1_;
    iVar3 = iStack_34;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    if (iVar3 != 0) {
      puVar2 = (undefined8 *)(param1 + 3);
      if (*(char *)((int)param1 + 0x17) < '\0') {
        param2_00 = (undefined4 ***)ppuStack_38;
        if (-1 < iVar4) {
          param2_00 = &ppuStack_38;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar2,param2_00,iVar3);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar2,ppuStack_38,iStack_34);
      }
      else {
        param1[5] = (undefined4)uStack_30;
        *puVar2 = CONCAT44(iStack_34,ppuStack_38);
      }
    }
    *(undefined1 *)(param1 + 0xc) = 0;
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(ppuStack_38);
    }
  }
  else {
    auStack_10 = ZEXT816(0);
    uStack_18 = 0;
    uStack_20 = 0;
    ppuStack_38 = (undefined4 **)CONCAT31(ppuStack_38._1_3_,1);
    uStack_30 = param3;
    uStack_28 = (undefined1)param4;
    uStack_27 = (undefined1)param5;
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))
              ((int *)*param1,param2,&ppuStack_38);
    puVar2 = (undefined8 *)(param1 + 3);
    if (puVar2 != param2) {
      iVar3 = (int)*(char *)((int)param2 + 0xb);
      if (*(char *)((int)param1 + 0x17) < '\0') {
        param2_01 = *(undefined8 **)param2;
        if (-1 < iVar3) {
          param2_01 = param2;
        }
        iVar4 = *(int *)((int)param2 + 4);
        if (-1 < iVar3) {
          iVar4 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar2,param2_01,iVar4);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar2,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        param1[5] = *(undefined4 *)(param2 + 1);
        *puVar2 = *param2;
      }
    }
    *(undefined1 *)(param1 + 0xc) = 0;
  }
  return iVar1;
}



/* F6516   WASM index 6516  Address 0x806b62e5 */

void unnamed_function_6516(undefined4 *param1)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 ***pppuStack_18;
  int iStack_14;
  char cStack_d;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  bVar1 = false;
  if (*(char *)(param1 + 0xc) == '\0') {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(&pppuStack_18,(int *)*param1);
    iVar6 = iStack_14;
    ppppuVar2 = (undefined4 ****)pppuStack_18;
    if (-1 < cStack_d) {
      iVar6 = (int)cStack_d;
      ppppuVar2 = &pppuStack_18;
    }
    piVar4 = (int *)((int)ppppuVar2 + iVar6);
    ppppuVar7 = ppppuVar2;
    iVar5 = iVar6;
    if (2 < iVar6) {
      while (piVar3 = (int *)unnamed_function_14742(ppppuVar7,0x72,iVar5 + -2), piVar3 != (int *)0x0
            ) {
        if ((short)*piVar3 == 0x7572 && *(char *)((int)piVar3 + 2) == 'n') {
          if ((piVar3 != piVar4) && ((int)piVar3 - (int)ppppuVar2 != -1)) goto code_r0x806b6411;
          break;
        }
        ppppuVar7 = (undefined4 ****)((int)piVar3 + 1);
        iVar5 = (int)piVar4 - (int)ppppuVar7;
        if (iVar5 < 3) break;
      }
      ppppuVar7 = ppppuVar2;
      iVar5 = iVar6;
      if (iVar6 != 3) {
        do {
          piVar3 = (int *)unnamed_function_14742(ppppuVar7,0x77,iVar5 + -3);
          if (piVar3 == (int *)0x0) break;
          if (*piVar3 == 0x6b6c6177) {
            bVar1 = piVar3 != piVar4;
            piVar4 = piVar3;
            break;
          }
          ppppuVar7 = (undefined4 ****)((int)piVar3 + 1);
          iVar5 = (int)piVar4 - (int)ppppuVar7;
        } while (3 < iVar5);
      }
    }
    if (((iVar6 == 0) || ((bool)(bVar1 & (int)piVar4 - (int)ppppuVar2 != -1))) || (param1[1] == 0))
    {
code_r0x806b6411:
      iVar6 = param1[1];
      if ((iVar6 != 8) &&
         ((((iVar6 == 9 || (iVar6 == 10)) || ((iVar6 == 0xb || ((iVar6 == 0xc || (iVar6 == 0xd))))))
          || ((iVar6 == 0xe ||
              ((((iVar6 == 0xf || (iVar6 == 0x10)) || (iVar6 == 0x11)) || (iVar6 != 0x12)))))))) {
        if (*(char *)((int)param1 + 0x32) == '\0') {
          *(undefined1 *)((int)param1 + 0x31) = 0;
          cStack_1 = '\x05';
          uStack_c = uRam0012ece4;
          uStack_8 = uRam0012ece8;
          uStack_7 = 0;
          iVar6 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
          if (cStack_1 < '\0') {
            unnamed_function_14769(uStack_c);
          }
          if (iVar6 == 0) {
            unnamed_function_6517(param1,0);
          }
          else {
            *(undefined1 *)(param1 + 0xc) = 1;
            param1[1] = 5;
          }
        }
        else {
          unnamed_function_6517(param1,0);
          param1[1] = 1;
        }
      }
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pppuStack_18);
    }
  }
  return;
}



/* F6517   WASM index 6517  Address 0x806b64df */

void unnamed_function_6517(undefined4 *param1,undefined4 param2)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  double dVar4;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 *******param1_00;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  int iStack_8;
  char cStack_1;
  
  if (param1[1] == 8) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(&ppppppuStack_c,(int *)*param1);
  cVar2 = cStack_1;
  iVar10 = (int)cStack_1;
  if (-1 < iVar10) {
    iStack_8 = iVar10;
  }
  if (4 < iStack_8) {
    pppppppuVar5 = (undefined4 *******)ppppppuStack_c;
    if (-1 < iVar10) {
      pppppppuVar5 = &ppppppuStack_c;
    }
    piVar6 = (int *)((int)pppppppuVar5 + iStack_8);
    param1_00 = pppppppuVar5;
    while (piVar3 = (int *)unnamed_function_14742(param1_00,100,iStack_8 + -4), piVar3 != (int *)0x0
          ) {
      if (*piVar3 == 0x74616564 && (char)piVar3[1] == 'h') {
        if ((piVar3 != piVar6) && ((int)piVar3 - (int)pppppppuVar5 != -1)) goto code_r0x806b6c35;
        break;
      }
      param1_00 = (undefined4 *******)((int)piVar3 + 1);
      iStack_8 = (int)piVar6 - (int)param1_00;
      if (iStack_8 < 5) break;
    }
  }
  dVar4 = unnamed_function_2003();
  uVar7 = (uint)FLOOR(dVar4 * 100.0);
  cVar2 = *(char *)(param1 + 0x10);
  if (cVar2 != '\x01') goto code_r0x806b69f4;
  if ((int)uVar7 < 0x22) {
    if (param1[0xe] == 0) {
      iStack_38 = 0;
      uStack_40 = 0;
    }
    else {
      puVar9 = (undefined8 *)param1[0xd];
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        iStack_38 = *(int *)(puVar9 + 1);
        uStack_40 = *puVar9;
      }
    }
    uStack_28 = iStack_38;
    uStack_30 = uStack_40;
  }
  else if (uVar7 < 0x43) {
    if ((uint)param1[0xe] < 2) {
      iStack_38 = 0;
      uStack_40 = 0;
    }
    else {
      iVar10 = param1[0xd];
      if (*(char *)(iVar10 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x10));
      }
      else {
        iStack_38 = *(int *)(iVar10 + 0x14);
        uStack_40 = *(undefined8 *)(iVar10 + 0xc);
      }
    }
    uStack_28 = iStack_38;
    iVar10 = uStack_28;
    uStack_30 = uStack_40;
    uVar1 = uStack_30;
    uStack_30._4_4_ = (int)((ulonglong)uStack_40 >> 0x20);
    uStack_28._3_1_ = (char)((uint)iStack_38 >> 0x18);
    iVar13 = (int)uStack_28._3_1_;
    iVar14 = uStack_30._4_4_;
    if (-1 < iVar13) {
      iVar14 = iVar13;
    }
    iVar15 = (int)*(char *)((int)param1 + 0x17);
    iVar11 = param1[4];
    if (-1 < iVar15) {
      iVar11 = iVar15;
    }
    uStack_30 = uVar1;
    uStack_28 = iVar10;
    if (iVar14 == iVar11) {
      uStack_30._0_4_ = (int *)uStack_40;
      puVar9 = (undefined8 *)(int *)uStack_30;
      puVar8 = (undefined8 *)(int *)uStack_30;
      if (-1 < iVar13) {
        puVar8 = &uStack_30;
      }
      puVar12 = (undefined4 *)param1[3];
      if (-1 < iVar15) {
        puVar12 = param1 + 3;
      }
      iVar10 = unnamed_function_14743(puVar8,puVar12,iVar14);
      if (iVar10 == 0) {
        if (param1[0xe] == 0) {
          iStack_38 = 0;
          uStack_40 = 0;
        }
        else {
          puVar8 = (undefined8 *)param1[0xd];
          if (*(char *)((int)puVar8 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
          }
          else {
            iStack_38 = *(int *)(puVar8 + 1);
            uStack_40 = *puVar8;
          }
        }
        if (iVar13 < 0) {
          unnamed_function_14769(puVar9);
        }
        uStack_28 = iStack_38;
        uStack_30 = uStack_40;
      }
    }
  }
  else {
    if ((uint)param1[0xe] < 3) {
      iStack_38 = 0;
      uStack_40 = 0;
    }
    else {
      iVar10 = param1[0xd];
      if (*(char *)(iVar10 + 0x23) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x1c));
      }
      else {
        iStack_38 = *(int *)(iVar10 + 0x20);
        uStack_40 = *(undefined8 *)(iVar10 + 0x18);
      }
    }
    uStack_28 = iStack_38;
    iVar10 = uStack_28;
    uStack_30 = uStack_40;
    uVar1 = uStack_30;
    uStack_30._4_4_ = (int)((ulonglong)uStack_40 >> 0x20);
    uStack_28._3_1_ = (char)((uint)iStack_38 >> 0x18);
    iVar13 = (int)uStack_28._3_1_;
    iVar14 = uStack_30._4_4_;
    if (-1 < iVar13) {
      iVar14 = iVar13;
    }
    iVar15 = (int)*(char *)((int)param1 + 0x17);
    iVar11 = param1[4];
    if (-1 < iVar15) {
      iVar11 = iVar15;
    }
    uStack_30 = uVar1;
    uStack_28 = iVar10;
    if (iVar14 == iVar11) {
      uStack_30._0_4_ = (int *)uStack_40;
      puVar9 = (undefined8 *)(int *)uStack_30;
      puVar8 = (undefined8 *)(int *)uStack_30;
      if (-1 < iVar13) {
        puVar8 = &uStack_30;
      }
      puVar12 = (undefined4 *)param1[3];
      if (-1 < iVar15) {
        puVar12 = param1 + 3;
      }
      iVar10 = unnamed_function_14743(puVar8,puVar12,iVar14);
      if (iVar10 == 0) {
        if (param1[0xe] == 0) {
          iStack_38 = 0;
          uStack_40 = 0;
        }
        else {
          puVar8 = (undefined8 *)param1[0xd];
          if (*(char *)((int)puVar8 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_40,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
          }
          else {
            iStack_38 = *(int *)(puVar8 + 1);
            uStack_40 = *puVar8;
          }
        }
        if (iVar13 < 0) {
          unnamed_function_14769(puVar9);
        }
        uStack_28 = iStack_38;
        uStack_30 = uStack_40;
      }
    }
  }
  iVar14 = (int)uStack_28._3_1_;
  iVar10 = uStack_30._4_4_;
  if (-1 < iVar14) {
    iVar10 = iVar14;
  }
  if (iVar10 == 0) {
code_r0x806b68e6:
    if (param1[0xe] == 0) {
      iStack_38 = 0;
      uStack_40 = 0;
    }
    else {
      puVar9 = (undefined8 *)param1[0xd];
      if (*(char *)((int)puVar9 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_40,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
      }
      else {
        iStack_38 = *(int *)(puVar9 + 1);
        uStack_40 = *puVar9;
      }
    }
    if (iVar14 < 0) {
      unnamed_function_14769((int *)uStack_30);
    }
    uStack_28 = iStack_38;
    uStack_30 = uStack_40;
  }
  else if ((((iVar10 != 1) && (iVar10 != 2)) && (iVar10 != 3)) && (iVar10 == 4)) {
    piVar6 = (int *)uStack_30;
    if (-1 < iVar14) {
      piVar6 = (int *)&uStack_30;
    }
    if (*piVar6 == 0x6c6c756e) goto code_r0x806b68e6;
  }
  iVar10 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_30);
  if (iVar10 == 0) {
    if (uStack_28 < 0) {
      uStack_30 = CONCAT44(6,(int *)uStack_30);
      puVar9 = (undefined8 *)(int *)uStack_30;
    }
    else {
      uStack_28 = CONCAT13(6,(undefined3)uStack_28);
      puVar9 = &uStack_30;
    }
    *(undefined1 *)((int)puVar9 + 6) = 0;
    *(undefined2 *)((int)puVar9 + 4) = uRam00166bd8;
    *(undefined4 *)puVar9 = uRam00166bd4;
  }
  unnamed_function_6515(param1,&uStack_30,0.3,0,param2);
  if (uStack_28 < 0) {
    unnamed_function_14769((int *)uStack_30);
  }
code_r0x806b69f4:
  if (cVar2 == '\0') {
    if ((int)uVar7 < 0x28) {
      uStack_18._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
      uStack_18 = (ulonglong)(uint6)uStack_18;
    }
    else if (uVar7 < 0x46) {
      uStack_18._0_6_ = CONCAT24(uRam001667b5,uRam001667b1);
      uStack_18 = (ulonglong)(uint6)uStack_18;
    }
    else if (uVar7 < 0x5a) {
      uStack_18 = (ulonglong)CONCAT24(uRam001663bf,uRam001663bb);
    }
    else {
      uStack_18 = (ulonglong)CONCAT24(uRam0016622d,uRam00166229);
    }
    if ((int *)uStack_18 != (int *)0x6e617473 || uStack_18._4_2_ != 0x3164) {
      iVar14 = (int)*(char *)((int)param1 + 0x17);
      iVar10 = param1[4];
      if (-1 < iVar14) {
        iVar10 = iVar14;
      }
      if (iVar10 == 6) {
        piVar6 = (int *)param1[3];
        if (-1 < iVar14) {
          piVar6 = param1 + 3;
        }
        if ((int *)uStack_18 == (int *)*piVar6 && (short)piVar6[1] == uStack_18._4_2_) {
          uStack_18._0_6_ = CONCAT24(uRam00166bd8,uRam00166bd4);
          uStack_18 = (ulonglong)(uint6)uStack_18;
        }
      }
    }
    uStack_10 = 0x6000000;
    iVar10 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_18)
    ;
    if (iVar10 == 0) {
      if (uStack_10 < 0) {
        uStack_18 = CONCAT44(6,(int *)uStack_18);
        puVar9 = (undefined8 *)(int *)uStack_18;
      }
      else {
        uStack_10 = CONCAT13(6,(undefined3)uStack_10);
        puVar9 = &uStack_18;
      }
      *(undefined1 *)((int)puVar9 + 6) = 0;
      *(undefined2 *)((int)puVar9 + 4) = uRam00166bd8;
      *(undefined4 *)puVar9 = uRam00166bd4;
    }
    iVar14 = (int)uStack_10._3_1_;
    iVar10 = uStack_18._4_4_;
    if (-1 < iVar14) {
      iVar10 = iVar14;
    }
    if (iVar10 == 6) {
      piVar6 = (int *)uStack_18;
      if (-1 < iVar14) {
        piVar6 = (int *)&uStack_18;
      }
      if ((*piVar6 == 0x6e617473 && (short)piVar6[1] == 0x3464) &&
         (*(char *)(param1[0x14] + 8) == '\0')) {
        (**(code **)((ulonglong)(uint)param1[0x13] * 4))(param1 + 0x11);
      }
    }
    unnamed_function_6515(param1,&uStack_18,0.3,0,param2);
    if (uStack_10 < 0) {
      unnamed_function_14769((int *)uStack_18);
    }
  }
  param1[1] = 1;
  cVar2 = cStack_1;
code_r0x806b6c35:
  if (cVar2 < '\0') {
    unnamed_function_14769(ppppppuStack_c);
  }
  return;
}



/* F6518   WASM index 6518  Address 0x806b6c56 */

void unnamed_function_6518(int param1)

{
  undefined1 *puVar1;
  
  *(undefined8 *)(param1 + 4) = 0;
  if (*(char *)(param1 + 0x17) < '\0') {
    *(undefined4 *)(param1 + 0x10) = 0;
    puVar1 = *(undefined1 **)(param1 + 0xc);
  }
  else {
    *(undefined1 *)(param1 + 0x17) = 0;
    puVar1 = (undefined1 *)(param1 + 0xc);
  }
  *puVar1 = 0;
  if (*(char *)(param1 + 0x23) < '\0') {
    *(undefined4 *)(param1 + 0x1c) = 0;
    puVar1 = *(undefined1 **)(param1 + 0x18);
  }
  else {
    *(undefined1 *)(param1 + 0x23) = 0;
    puVar1 = (undefined1 *)(param1 + 0x18);
  }
  *puVar1 = 0;
  if (*(char *)(param1 + 0x2f) < '\0') {
    *(undefined4 *)(param1 + 0x28) = 0;
    puVar1 = *(undefined1 **)(param1 + 0x24);
  }
  else {
    *(undefined1 *)(param1 + 0x2f) = 0;
    puVar1 = (undefined1 *)(param1 + 0x24);
  }
  *puVar1 = 0;
  *(undefined8 *)(param1 + 0x58) = 0;
  *(undefined1 *)(param1 + 0x54) = 0;
  *(undefined1 *)(param1 + 0x32) = 1;
  *(undefined2 *)(param1 + 0x30) = 0;
  unnamed_function_6516(param1);
  return;
}



/* F6519   WASM index 6519  Address 0x806b6d09 */

void unnamed_function_6519(int param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];
  char cStack_1;
  
  if ((*(uint *)(param1 + 4) < 6) && ((1 << (*(uint *)(param1 + 4) & 0x1f) & 0x27U) != 0)) {
    *(char *)(param1 + 0x32) = (char)param2;
    iVar1 = 4;
    if (param2 == 0) {
      iVar1 = 3;
    }
    cStack_1 = (char)iVar1;
    if (iVar1 != 0) {
      uVar2 = 0x13ca46;
      if (param2 == 0) {
        uVar2 = 0x139758;
      }
      memory_copy(0,0,iVar1,uVar2,auStack_c);
    }
    *(undefined1 *)((int)auStack_c + iVar1) = 0;
    iVar1 = unnamed_function_6515(param1,auStack_c,0.2,0,0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param1 + 4) = 3;
    }
  }
  return;
}



/* F6520   WASM index 6520  Address 0x806b6db0 */

void unnamed_function_6520(int param1)

{
  *(undefined4 *)(param1 + 4) = 0;
  unnamed_function_6516(param1);
  return;
}



/* F6521   WASM index 6521  Address 0x806b6dc0 */

void unnamed_function_6521(int param1)

{
  int iVar1;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  *(undefined1 *)(param1 + 0x31) = 0;
  cStack_1 = '\x05';
  uStack_c = uRam0012ece4;
  uStack_8 = uRam0012ece8;
  uStack_7 = 0;
  iVar1 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  if (iVar1 == 0) {
    unnamed_function_6517(param1,0);
  }
  else {
    *(undefined1 *)(param1 + 0x30) = 1;
    *(undefined4 *)(param1 + 4) = 5;
  }
  return;
}



/* F6522   WASM index 6522  Address 0x806b6e57 */

void unnamed_function_6522(undefined4 *param1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  if (param1[1] != 8) {
    param1[2] = 9;
    cStack_1 = '\x05';
    uStack_7 = 0;
    uStack_c = uRam00145eb8;
    uStack_8 = uRam00145ebc;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (iVar1 != 0) {
      if (*(char *)((int)param1 + 0x2f) < '\0') {
        param1[10] = 5;
        puVar2 = (undefined4 *)param1[9];
      }
      else {
        *(undefined1 *)((int)param1 + 0x2f) = 5;
        puVar2 = param1 + 9;
      }
      *(undefined1 *)((int)puVar2 + 5) = 0;
      uStack_8 = uRam00145ebc;
      *(undefined1 *)(puVar2 + 1) = uRam00145ebc;
      uStack_c = uRam00145eb8;
      *puVar2 = uRam00145eb8;
      cStack_1 = '\x05';
      uStack_7 = 0;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))((int *)*param1,&uStack_c,0x68)
      ;
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
  }
  return;
}



/* F6523   WASM index 6523  Address 0x806b6f77 */

void unnamed_function_6523(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  if (param1[1] != 8) {
    param1[1] = 8;
    cStack_1 = '\x05';
    uStack_c = uRam0013d464;
    uStack_8 = uRam0013d468;
    uStack_7 = 0;
    uVar1 = 0x3fc99999;
    unnamed_function_6515(param1,&uStack_c,0.2,1,0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    param1[2] = 9;
    cStack_1 = '\x05';
    uStack_7 = 0;
    uStack_c = uRam00145eb8;
    uStack_8 = uRam00145ebc;
    iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (iVar2 != 0) {
      if (*(char *)((int)param1 + 0x2f) < '\0') {
        param1[10] = 5;
        puVar3 = (undefined4 *)param1[9];
      }
      else {
        *(undefined1 *)((int)param1 + 0x2f) = 5;
        puVar3 = param1 + 9;
      }
      *(undefined1 *)((int)puVar3 + 5) = 0;
      uStack_8 = uRam00145ebc;
      *(undefined1 *)(puVar3 + 1) = uRam00145ebc;
      uStack_c = uRam00145eb8;
      *puVar3 = uRam00145eb8;
      cStack_1 = '\x05';
      uStack_7 = 0;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))
                ((int *)*param1,&uStack_c,CONCAT44(uVar1,0x68));
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
    }
  }
  return;
}



/* F6524   WASM index 6524  Address 0x806b70f7 */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_6524(undefined4 *param1)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined8 in_i2q;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 *******pppppppuVar6;
  double dVar7;
  undefined8 ******ppppppuVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 (*param2) [16];
  undefined8 *param3;
  undefined8 *******pppppppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 *puStack_44;
  longlong lStack_40;
  undefined1 auStack_38 [8];
  uint uStack_30;
  undefined1 (*pauStack_2c) [16];
  longlong lStack_28;
  undefined8 ******ppppppuStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined8 ******ppppppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar13 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (param1[1] == 8) {
    return 1;
  }
  dVar7 = unnamed_function_2003();
  iVar14 = (int)FLOOR(dVar7 + dVar7) + 1;
  export::_ZNSt3__29to_stringEi(&uStack_50,iVar14);
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&uStack_50,0,0x145007,5);
  uStack_8 = *(undefined8 **)(puVar3 + 1);
  _ppppppuStack_10 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                    ((int *)*param1,&ppppppuStack_10);
  if (iVar4 == 0) {
    if ((int)uStack_8 < 0) {
      iStack_c = 6;
      ppppppuVar8 = ppppppuStack_10;
    }
    else {
      uStack_8 = (undefined8 *)CONCAT13(6,(undefined3)uStack_8);
      ppppppuVar8 = (undefined8 ******)&ppppppuStack_10;
    }
    *(undefined1 *)((int)ppppppuVar8 + 6) = 0;
    *(undefined2 *)(ppppppuVar8 + 1) = uRam00166b8b;
    *ppppppuVar8 = pppppuRam00166b87;
  }
  if (*(char *)((int)param1 + 0x33) == '\x01') {
    iVar4 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                      ((int *)*param1,&ppppppuStack_10);
    if (iVar4 == 0) goto code_r0x806b723a;
    iVar14 = unnamed_function_6515(param1,&ppppppuStack_10,0.2,1,1);
    if (iVar14 == 0) {
      uVar13 = 0;
      goto code_r0x806b79d6;
    }
    param1[1] = 4;
  }
  else {
code_r0x806b723a:
    uVar5 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                      ((int *)*param1,&ppppppuStack_10);
    if (uVar5 == 0) {
      export::_ZNSt3__29to_stringEi(&ppppppuStack_20,iVar14);
      iVar14 = (int)uStack_18._3_1_;
      uVar12 = uStack_1c;
      if (-1 < iVar14) {
        uVar12 = iVar14;
      }
      uVar9 = uVar12 + 6;
      if (0x7fffffee < uVar9) {
code_r0x806b78de:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      ppppppuVar8 = ppppppuStack_20;
      if (uVar9 < 0xb) {
        uStack_58 = (undefined8 *)CONCAT13((char)uVar9,(undefined3)uStack_58);
        puVar3 = &uStack_60;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_58 = (undefined8 *)((uVar9 & 0x7ffffff0) + 0x80000010);
        uStack_60._4_4_ = uVar9;
        uStack_60._0_4_ = puVar3;
      }
      *(undefined2 *)((int)puVar3 + 4) = uRam0013ccdd;
      *(undefined4 *)puVar3 = uRam0013ccd9;
      if (uVar12 != 0) {
        if (-1 < iVar14) {
          ppppppuVar8 = (undefined8 ******)&ppppppuStack_20;
        }
        memory_copy(0,0,uVar12,ppppppuVar8,(int)puVar3 + 6);
      }
      *(undefined1 *)((int)puVar3 + 6 + uVar12) = 0;
      iVar14 = ((uint)uStack_58 & 0x7fffffff) - 1;
      iVar4 = (int)uStack_58._3_1_;
      if (-1 < iVar4) {
        iVar14 = 10;
      }
      iVar10 = uStack_60._4_4_;
      if (-1 < iVar4) {
        iVar10 = iVar4;
      }
      if ((uint)(iVar14 - iVar10) < 5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_60,iVar14,(iVar10 - iVar14) + 5,iVar10,iVar10,0,5,0x137d62);
      }
      else {
        puVar3 = (undefined8 *)uStack_60;
        if (-1 < iVar4) {
          puVar3 = &uStack_60;
        }
        *(undefined1 *)((undefined4 *)((int)puVar3 + iVar10) + 1) = uRam00137d66;
        *(undefined4 *)((int)puVar3 + iVar10) = uRam00137d62;
        iVar10 = iVar10 + 5;
        if ((int)uStack_58 < 0) {
          uStack_60._4_4_ = iVar10;
        }
        else {
          uStack_58 = (undefined8 *)(CONCAT13((char)iVar10,(undefined3)uStack_58) & 0x7fffffff);
        }
        *(undefined1 *)(iVar10 + (int)puVar3) = 0;
      }
      uStack_48 = uStack_58;
      uStack_50 = uStack_60;
      uStack_60 = 0;
      uStack_58 = (undefined8 *)0x0;
      puStack_44 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_44 + 0xc) = 0;
      *puStack_44 = CONCAT17((undefined1)uRam00137d62,uRam00137d5b);
      *(uint *)(puStack_44 + 1) = CONCAT13(uRam00137d66,uRam00137d62._1_3_);
      lStack_40 = -0x7fffffeffffffff4;
      uVar9 = (uint)uStack_18._3_1_;
      uVar12 = uStack_1c;
      if (-1 < (int)uVar9) {
        uVar12 = uVar9;
      }
      uVar11 = uVar12 + 0xb;
      if (0x7fffffee < uVar11) goto code_r0x806b78de;
      ppppppuVar8 = ppppppuStack_20;
      if (uVar12 < 0xfffffff5) {
        pppppppuVar6 = (undefined8 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_64 = (uVar11 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_6c = pppppppuVar6;
        uStack_68 = uVar11;
      }
      else {
        uStack_64 = CONCAT13((char)uVar11,(undefined3)uStack_64);
        pppppppuVar6 = (undefined8 *******)&pppppppuStack_6c;
      }
      *(undefined4 *)((int)pppppppuVar6 + 7) = uRam0013ccc9;
      *(ulonglong *)pppppppuVar6 = CONCAT17((undefined1)uRam0013ccc9,uRam0013ccc2);
      if (uVar12 != 0) {
        if (-1 < (int)uVar9) {
          ppppppuVar8 = (undefined8 ******)&ppppppuStack_20;
        }
        memory_copy(0,0,uVar12,ppppppuVar8,(int)pppppppuVar6 + 0xb);
      }
      *(undefined1 *)((int)pppppppuVar6 + 0xb + uVar12) = 0;
      iVar14 = (uStack_64 & 0x7fffffff) - 1;
      uVar9 = (uint)uStack_64._3_1_;
      uVar12 = uStack_68;
      if (-1 < (int)uVar9) {
        iVar14 = 10;
        uVar12 = uVar9;
      }
      if (iVar14 - uVar12 < 5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&pppppppuStack_6c,iVar14,(uVar12 - iVar14) + 5,uVar12,uVar12,0,5,0x137d62);
      }
      else {
        pppppppuVar6 = pppppppuStack_6c;
        if (-1 < (int)uVar9) {
          pppppppuVar6 = (undefined8 *******)&pppppppuStack_6c;
        }
        *(undefined1 *)((undefined4 *)((int)pppppppuVar6 + uVar12) + 1) = uRam00137d66;
        *(undefined4 *)((int)pppppppuVar6 + uVar12) = uRam00137d62;
        uVar12 = uVar12 + 5;
        uVar9 = uVar12;
        if (-1 < (int)uStack_64) {
          uStack_64 = CONCAT13((char)uVar12,(undefined3)uStack_64) & 0x7fffffff;
          uVar9 = uStack_68;
        }
        uStack_68 = uVar9;
        *(undefined1 *)(uVar12 + (int)pppppppuVar6) = 0;
      }
      uStack_30 = uStack_64;
      auStack_38._4_4_ = uStack_68;
      auStack_38._0_4_ = pppppppuStack_6c;
      pauStack_2c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_2c[1][1] = 0;
      auVar1._5_7_ = uRam00137d5b;
      auVar1._0_5_ = uRam00137d56;
      auVar1._12_4_ = uRam00137d62;
      *pauStack_2c = auVar1;
      pauStack_2c[1][0] = uRam00137d66;
      lStack_28 = -0x7fffffdfffffffef;
      if ((int)uStack_58 < 0) {
        unnamed_function_14769((undefined8 *)uStack_60);
      }
      pauVar2 = (undefined1 (*) [16])&uStack_50;
      iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,pauVar2);
      if (iVar14 == 0) {
        iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                           ((int *)*param1,(undefined1 (*) [16])&puStack_44);
        pauVar2 = (undefined1 (*) [16])&puStack_44;
        if ((iVar14 != 0) ||
           (iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                               ((int *)*param1,(undefined1 (*) [16])auStack_38),
           pauVar2 = (undefined1 (*) [16])auStack_38, iVar14 != 0)) goto code_r0x806b7687;
        iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                           ((int *)*param1,(undefined1 (*) [16])&pauStack_2c);
        pauVar2 = (undefined1 (*) [16])&pauStack_2c;
        if (iVar14 != 0) goto code_r0x806b7687;
      }
      else {
code_r0x806b7687:
        puVar3 = (undefined8 *)(int)*(char *)((int)*pauVar2 + 0xb);
        if ((int)uStack_8 < 0) {
          param2 = *(undefined1 (**) [16])*pauVar2;
          if (-1 < (int)puVar3) {
            param2 = pauVar2;
          }
          param3 = *(undefined8 **)((int)*pauVar2 + 4);
          if (-1 < (int)puVar3) {
            param3 = puVar3;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (&ppppppuStack_10,param2,param3);
        }
        else if ((int)puVar3 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&ppppppuStack_10,*(undefined8 **)*pauVar2,*(undefined8 **)((int)*pauVar2 + 4));
        }
        else {
          uStack_8 = *(undefined8 **)((int)*pauVar2 + 8);
          _ppppppuStack_10 = *(undefined8 *)*pauVar2;
        }
      }
      if (lStack_28 < 0) {
        unnamed_function_14769(pauStack_2c);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769(auStack_38._0_4_);
      }
      if (lStack_40 < 0) {
        unnamed_function_14769(puStack_44);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if ((int)uStack_18 < 0) {
        unnamed_function_14769(ppppppuStack_20);
      }
    }
    uVar5 = uVar5 ^ 1;
    iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                       ((int *)*param1,&ppppppuStack_10);
    if (iVar14 == 0) {
      dVar7 = unnamed_function_2003();
      export::_ZNSt3__29to_stringEi(&ppppppuStack_20,(int)FLOOR(dVar7 * 3.0) + 1);
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&ppppppuStack_20,0,0x144cb7,9);
      uStack_48 = *(undefined8 **)(puVar3 + 1);
      uStack_50 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      if ((int)uStack_18 < 0) {
        unnamed_function_14769(ppppppuStack_20);
      }
      iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                         ((int *)*param1,&uStack_50);
      if (iVar14 == 0) {
        _ppppppuStack_20 = uRam00166b6d;
        uStack_18 = (undefined8 *)CONCAT22(0xa00,uRam00166b75);
      }
      else if ((int)uStack_48 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppppppuStack_20,(undefined4)uStack_50,uStack_50._4_4_);
      }
      else {
        uStack_18 = uStack_48;
        _ppppppuStack_20 = uStack_50;
      }
      iVar14 = (int)uStack_18._3_1_;
      if ((int)uStack_8 < 0) {
        uVar5 = uStack_1c;
        ppppppuVar8 = ppppppuStack_20;
        if (-1 < iVar14) {
          uVar5 = iVar14;
          ppppppuVar8 = (undefined8 ******)&ppppppuStack_20;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (&ppppppuStack_10,ppppppuVar8,uVar5);
code_r0x806b78c3:
        if ((int)uStack_18 < 0) {
          unnamed_function_14769(ppppppuStack_20);
        }
      }
      else {
        if (iVar14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&ppppppuStack_10,ppppppuStack_20,uStack_1c);
          goto code_r0x806b78c3;
        }
        uStack_8 = uStack_18;
        _ppppppuStack_10 = _ppppppuStack_20;
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      uVar5 = 0;
    }
    iVar14 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                       ((int *)*param1,&ppppppuStack_10);
    if (iVar14 == 0) {
      uVar13 = 0;
      goto code_r0x806b79d6;
    }
    puVar3 = (undefined8 *)(param1 + 6);
    iVar14 = (int)uStack_8._3_1_;
    if (*(char *)((int)param1 + 0x23) < '\0') {
      iVar4 = iStack_c;
      ppppppuVar8 = ppppppuStack_10;
      if (-1 < iVar14) {
        iVar4 = iVar14;
        ppppppuVar8 = (undefined8 ******)&ppppppuStack_10;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar3,ppppppuVar8,iVar4);
    }
    else if (iVar14 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar3,ppppppuStack_10,iStack_c);
    }
    else {
      param1[8] = uStack_8;
      *puVar3 = _ppppppuStack_10;
    }
    iVar14 = 0x18;
    if (uVar5 == 0) {
      iVar14 = 0x14;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + iVar14) * 4))
              ((int *)*param1,&ppppppuStack_10,CONCAT44(uVar13,0x66));
    param1[2] = 4;
  }
  *(undefined1 *)((int)param1 + 0x31) = 1;
  uVar13 = 1;
code_r0x806b79d6:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769(ppppppuStack_10);
  }
  return uVar13;
}



/* F6525   WASM index 6525  Address 0x806b79fe */

void unnamed_function_6525(undefined4 *param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  if (param1[1] != 8) {
    *(undefined1 *)((int)param1 + 0x32) = 0;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam0013975a,uRam00139758);
    uVar1 = 0x3fc99999;
    iVar2 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (iVar2 != 0) {
      param1[1] = 3;
    }
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam00166f0b;
    uStack_8 = uRam00166f0f;
    iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (iVar2 != 0) {
      if (*(char *)((int)param1 + 0x23) < '\0') {
        param1[7] = 6;
        puVar3 = (undefined4 *)param1[6];
      }
      else {
        *(undefined1 *)((int)param1 + 0x23) = 6;
        puVar3 = param1 + 6;
      }
      *(undefined1 *)((int)puVar3 + 6) = 0;
      uStack_8 = uRam00166f0f;
      *(undefined2 *)(puVar3 + 1) = uRam00166f0f;
      uStack_c = uRam00166f0b;
      *puVar3 = uRam00166f0b;
      cStack_1 = '\x06';
      uStack_6 = 0;
      (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x14) * 4))
                ((int *)*param1,&uStack_c,CONCAT44(uVar1,0x66));
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      param1[2] = 0xe;
    }
  }
  return;
}



/* F6526   WASM index 6526  Address 0x806b7b88 */

void unnamed_function_6526(undefined4 *param1)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if (param1[1] != 8) {
    uStack_6 = 0xa00;
    uStack_10 = uRam0013bb06;
    uStack_8 = uRam0013bb0e;
    iVar2 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&uStack_10);
    if (uStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar2 == 0) {
      uStack_6._1_1_ = '\x05';
      uVar1 = uStack_10 >> 0x28;
      uStack_10._0_5_ = CONCAT14(uRam0012ece8,uRam0012ece4);
      uStack_10 = CONCAT35((int3)uVar1,(undefined5)uStack_10) & 0xffff00ffffffffff;
      iVar2 = unnamed_function_6515(param1,&uStack_10,0.2,0,0);
      if (uStack_6._1_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_10);
      }
      if (iVar2 == 0) {
        unnamed_function_6517(param1,0);
      }
      else {
        *(undefined1 *)(param1 + 0xc) = 1;
        param1[1] = 2;
      }
    }
    else {
      uStack_6 = 0xa00;
      uStack_10 = uRam0013bb06;
      uStack_8 = uRam0013bb0e;
      unnamed_function_6515(param1,&uStack_10,0.2,0,0);
      if (uStack_6 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      param1[1] = 0xd;
    }
  }
  return;
}



/* F6527   WASM index 6527  Address 0x806b7cc6 */

void unnamed_function_6527(undefined4 *param1)

{
  int iVar1;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  if (param1[1] != 8) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined2 *)pauStack_c[1] = uRam0013bb0e;
    *pauStack_c = auRam0013bafe;
    pauStack_c[1][2] = 0;
    uStack_8 = -0x7fffffdfffffffee;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&pauStack_c)
    ;
    if ((longlong)uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    if (iVar1 == 0) {
      uStack_8 = CONCAT17(5,(undefined7)uStack_8);
      pauStack_c = pauRam0012ece4;
      uStack_8 = CONCAT71((int7)(uStack_8 >> 8),uRam0012ece8) & 0xffffffffffff00ff;
      iVar1 = unnamed_function_6515(param1,&pauStack_c,0.2,0,0);
      if ((longlong)uStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      if (iVar1 == 0) {
        unnamed_function_6517(param1,0);
      }
      else {
        *(undefined1 *)(param1 + 0xc) = 1;
        param1[1] = 2;
      }
    }
    else {
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c[1][2] = 0;
      *pauStack_c = auRam0013bafe;
      *(undefined2 *)pauStack_c[1] = uRam0013bb0e;
      uStack_8 = -0x7fffffdfffffffee;
      unnamed_function_6515(param1,&pauStack_c,0.2,0,0);
      if ((longlong)uStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      param1[1] = 0xc;
    }
  }
  return;
}



/* F6528   WASM index 6528  Address 0x806b7e47 */

void unnamed_function_6528(undefined4 *param1)

{
  int iVar1;
  undefined1 (*pauStack_c) [16];
  undefined8 uStack_8;
  
  if (param1[1] != 8) {
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined4 *)pauStack_c[1] = uRam0013baf9;
    *pauStack_c = auRam0013bae9;
    pauStack_c[1][4] = 0;
    uStack_8 = -0x7fffffdfffffffec;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&pauStack_c)
    ;
    if ((longlong)uStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
    if (iVar1 == 0) {
      uStack_8 = CONCAT17(5,(undefined7)uStack_8);
      pauStack_c = pauRam0012ece4;
      uStack_8 = CONCAT71((int7)(uStack_8 >> 8),uRam0012ece8) & 0xffffffffffff00ff;
      iVar1 = unnamed_function_6515(param1,&pauStack_c,0.2,0,0);
      if ((longlong)uStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      if (iVar1 == 0) {
        unnamed_function_6517(param1,0);
      }
      else {
        *(undefined1 *)(param1 + 0xc) = 1;
        param1[1] = 2;
      }
    }
    else {
      pauStack_c = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_c[1][4] = 0;
      *pauStack_c = auRam0013bae9;
      *(undefined4 *)pauStack_c[1] = uRam0013baf9;
      uStack_8 = -0x7fffffdfffffffec;
      unnamed_function_6515(param1,&pauStack_c,0.2,0,0);
      if ((longlong)uStack_8 < 0) {
        unnamed_function_14769(pauStack_c);
      }
      param1[1] = 0xb;
    }
  }
  return;
}



/* F6529   WASM index 6529  Address 0x806b7fc7 */

void unnamed_function_6529(int param1)

{
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  if (*(int *)(param1 + 4) != 8) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013cf62;
    uStack_8 = uRam0013cf6a;
    unnamed_function_6515(param1,&uStack_10,0.2,0,0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    *(undefined4 *)(param1 + 4) = 10;
  }
  return;
}



/* F6530   WASM index 6530  Address 0x806b8045 */

void unnamed_function_6530(undefined4 *param1,uint param2)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  int iVar3;
  undefined4 param1_00;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if ((param2 < 4) && (param1[1] != 8)) {
    param1_00 = *(undefined4 *)(param2 * 4 + 0x197320);
    uVar1 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar1) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar1 < 0xb) {
      uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
      pppuVar2 = &ppuStack_c;
    }
    else {
      pppuVar2 = (undefined4 ***)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param1_00,pppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)pppuVar2) = 0;
    iVar3 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,&ppuStack_c)
    ;
    if (iVar3 != 0) {
      unnamed_function_6515(param1,&ppuStack_c,0.2,0,0);
      param1[1] = *(undefined4 *)(param2 * 4 + 0x197330);
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return;
}



/* F6531   WASM index 6531  Address 0x806b814b */

void unnamed_function_6531(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  
  if ((param1[1] != 8) &&
     (iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,param2),
     iVar1 != 0)) {
    unnamed_function_6515(param1,param2,0.2,1,0);
    param1[1] = 1;
  }
  return;
}



/* F6532   WASM index 6532  Address 0x806b8190 */

void unnamed_function_6532(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  
  if ((param1[1] != 8) &&
     (iVar1 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))((int *)*param1,param2),
     iVar1 != 0)) {
    unnamed_function_6515(param1,param2,0.2,0,0);
    param1[1] = 0xb;
  }
  return;
}



/* F6533   WASM index 6533  Address 0x806b81d6 */

void unnamed_function_6533(int param1,undefined4 *param2)

{
  bool bVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  uint uVar5;
  int *param2_00;
  int *param2_01;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 ***pppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  *(undefined1 *)(param1 + 0x54) = 1;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  puVar8 = (undefined4 *)*param2;
  if (-1 < (int)uVar5) {
    puVar8 = param2;
  }
  iVar2 = unnamed_function_14742(puVar8,0x20,uVar4);
  uVar5 = uVar4;
  if ((uint)(iVar2 - (int)puVar8) <= uVar4) {
    uVar5 = iVar2 - (int)puVar8;
  }
  if (iVar2 == 0) {
    uVar5 = uVar4;
  }
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar5 < 0xb) {
    uStack_10 = CONCAT13((char)uVar5,(undefined3)uStack_10);
    ppppuVar3 = &pppuStack_18;
  }
  else {
    ppppuVar3 = (undefined4 ****)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar5 & 0x7ffffff0) + 0x80000010;
    pppuStack_18 = ppppuVar3;
    uStack_14 = uVar5;
  }
  if (uVar5 != 0) {
    memory_copy(0,0,uVar5,puVar8,ppppuVar3);
  }
  *(undefined1 *)((int)ppppuVar3 + uVar5) = 0;
  uVar5 = (uint)uStack_10._3_1_;
  uVar4 = uStack_14;
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  uVar10 = (uint)*(char *)(param1 + 0x17);
  uVar6 = *(uint *)(param1 + 0x10);
  if (-1 < (int)uVar10) {
    uVar6 = uVar10;
  }
  if (uVar4 == uVar6) {
    ppppuVar3 = (undefined4 ****)pppuStack_18;
    if (-1 < (int)uVar5) {
      ppppuVar3 = &pppuStack_18;
    }
    param2_00 = (int *)(param1 + 0xc);
    param2_01 = (int *)*param2_00;
    if (-1 < (int)uVar10) {
      param2_01 = param2_00;
    }
    iVar2 = unnamed_function_14743(ppppuVar3,param2_01,uVar4);
    if ((iVar2 == 0) && (iVar2 = *(int *)(param1 + 4), iVar2 != 3)) {
      if (iVar2 == 4) {
        *(undefined1 *)(param1 + 0x31) = 0;
        cStack_1 = '\x05';
        uStack_c = uRam0012ece4;
        uStack_8 = uRam0012ece8;
        uStack_7 = 0;
        iVar2 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
        if (iVar2 == 0) {
          unnamed_function_6517(param1,0);
        }
        else {
          *(undefined1 *)(param1 + 0x30) = 1;
          *(undefined4 *)(param1 + 4) = 5;
        }
      }
      else if (iVar2 == 5) {
        *(undefined1 *)(param1 + 0x31) = 0;
        cStack_1 = '\x05';
        uStack_c = uRam0012ece4;
        uStack_8 = uRam0012ece8;
        uStack_7 = 0;
        iVar2 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
        if (iVar2 == 0) {
          unnamed_function_6517(param1,0);
        }
        else {
          *(undefined1 *)(param1 + 0x30) = 1;
          *(undefined4 *)(param1 + 4) = 5;
        }
      }
      else {
        if ((iVar2 != 6) && (iVar2 != 7)) {
          if (iVar2 == 8) goto code_r0x806b85b9;
          if ((iVar2 != 9) && (iVar2 != 10)) {
            if ((iVar2 != 0xb) && ((iVar2 != 0xc && (iVar2 != 0xd)))) {
              if ((iVar2 == 0xe) ||
                 ((((iVar2 == 0xf || (iVar2 == 0x10)) || (iVar2 == 0x11)) || (iVar2 != 0x12))))
              goto code_r0x806b8442;
              if ((uVar4 != 5) || (*param2_01 != 0x74616564 || (char)param2_01[1] != 'h')) {
                unnamed_function_6515(param1,param2_00,0.2,0,0);
              }
            }
            goto code_r0x806b844c;
          }
        }
code_r0x806b8442:
        unnamed_function_6517(param1,0);
      }
    }
  }
code_r0x806b844c:
  bVar1 = *(char *)(param1 + 0x2f) < 0;
  uVar6 = *(uint *)(param1 + 0x28);
  if (!bVar1) {
    uVar6 = (int)*(char *)(param1 + 0x2f);
  }
  if (uVar4 == uVar6) {
    ppppuVar3 = (undefined4 ****)pppuStack_18;
    if (-1 < (int)uVar5) {
      ppppuVar3 = &pppuStack_18;
    }
    puVar7 = (undefined4 *)(param1 + 0x24);
    puVar8 = (undefined4 *)*puVar7;
    puVar9 = puVar8;
    if (!bVar1) {
      puVar9 = puVar7;
    }
    iVar2 = unnamed_function_14743(ppppuVar3,puVar9,uVar4);
    if (iVar2 == 0) {
      if (bVar1) {
        *(undefined4 *)(param1 + 0x28) = 0;
      }
      else {
        *(undefined1 *)(param1 + 0x2f) = 0;
        puVar8 = puVar7;
      }
      *(undefined1 *)puVar8 = 0;
      if (*(int *)(param1 + 8) == 9) {
        *(undefined4 *)(param1 + 8) = 0;
      }
    }
  }
  bVar1 = *(char *)(param1 + 0x23) < 0;
  uVar6 = *(uint *)(param1 + 0x1c);
  if (!bVar1) {
    uVar6 = (int)*(char *)(param1 + 0x23);
  }
  if (uVar4 == uVar6) {
    ppppuVar3 = (undefined4 ****)pppuStack_18;
    if (-1 < (int)uVar5) {
      ppppuVar3 = &pppuStack_18;
    }
    puVar7 = (undefined4 *)(param1 + 0x18);
    puVar8 = (undefined4 *)*puVar7;
    puVar9 = puVar8;
    if (!bVar1) {
      puVar9 = puVar7;
    }
    iVar2 = unnamed_function_14743(ppppuVar3,puVar9,uVar4);
    if ((iVar2 == 0) && (*(int *)(param1 + 4) != 8)) {
      if (bVar1) {
        *(undefined4 *)(param1 + 0x1c) = 0;
      }
      else {
        *(undefined1 *)(param1 + 0x23) = 0;
        puVar8 = puVar7;
      }
      *(undefined1 *)puVar8 = 0;
      *(undefined1 *)(param1 + 0x31) = 0;
      *(undefined4 *)(param1 + 8) = 0;
      cStack_1 = '\x05';
      uStack_c = uRam0012ece4;
      uStack_8 = uRam0012ece8;
      uStack_7 = 0;
      iVar2 = unnamed_function_6515(param1,&uStack_c,0.2,0,0);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      if (iVar2 == 0) {
        unnamed_function_6517(param1,0);
      }
      else {
        *(undefined4 *)(param1 + 4) = 5;
      }
      *(undefined1 *)(param1 + 0x30) = 1;
    }
  }
code_r0x806b85b9:
  if ((int)uVar5 < 0) {
    unnamed_function_14769(pppuStack_18);
  }
  return;
}



/* F6534   WASM index 6534  Address 0x806b85df */

/* WARNING: Removing unreachable block (ram,0x806b87d7) */
/* WARNING: Removing unreachable block (ram,0x806b88bb) */

void unnamed_function_6534(undefined4 *param1,double param2)

{
  bool bVar1;
  bool bVar2;
  undefined4 ******param1_00;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint param3;
  int iVar10;
  int iVar11;
  undefined4 ******ppppppuVar12;
  int *piVar13;
  undefined4 *puVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  double dVar24;
  undefined4 *****pppppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  iVar9 = param1[1];
  if ((iVar9 != 8) &&
     ((((((iVar9 == 9 || (iVar9 == 10)) || (iVar9 == 0xb)) || ((iVar9 == 0xc || (iVar9 == 0xd)))) ||
       ((iVar9 == 0xe || ((iVar9 == 0xf || (iVar9 == 0x10)))))) ||
      ((iVar9 == 0x11 || (iVar9 != 0x12)))))) {
    (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0xc) * 4))(&pppppuStack_5c,(int *)*param1);
    cVar4 = uStack_54._3_1_;
    param3 = (uint)(char)uStack_54._3_1_;
    cVar18 = (char)uStack_54._3_1_ >> 7;
    sVar21 = (short)((char)uStack_54._3_1_ >> 7);
    cVar17 = (char)uStack_58;
    cVar20 = (char)((uint)uStack_58 >> 8);
    sVar23 = (short)((uint)uStack_58 >> 0x10);
    if (*(char *)(param1 + 0x10) == '\0') {
      bVar1 = false;
    }
    else {
      cVar15 = cVar17;
      cVar16 = cVar20;
      sVar22 = sVar23;
      if (-1 < (int)param3) {
        cVar15 = uStack_54._3_1_;
        cVar16 = cVar18;
        sVar22 = sVar21;
      }
      iVar9 = CONCAT22(sVar22,CONCAT11(cVar16,cVar15));
      if (CONCAT22(sVar22,CONCAT11(cVar16,cVar15)) == 0) {
        bVar1 = false;
      }
      else {
        iVar10 = param1[0xe] * 0xc;
        if (param1[0xe] == 0) {
          iVar6 = 0;
        }
        else {
          iVar11 = param1[0xd];
          ppppppuVar12 = (undefined4 ******)pppppuStack_5c;
          if (-1 < (int)param3) {
            ppppppuVar12 = &pppppuStack_5c;
          }
          iVar5 = 0;
          do {
            piVar13 = (int *)(iVar5 + iVar11);
            iVar6 = piVar13[1];
            cVar19 = (char)((uint)iVar6 >> 8);
            sVar22 = (short)((uint)iVar6 >> 0x10);
            cVar15 = *(char *)((int)piVar13 + 0xb);
            cVar16 = (char)iVar6;
            if (-1 < cVar15) {
              cVar19 = cVar15 >> 7;
              sVar22 = (short)(cVar15 >> 7);
              cVar16 = cVar15;
            }
            if (iVar9 == CONCAT22(sVar22,CONCAT11(cVar19,cVar16))) {
              piVar8 = (int *)*piVar13;
              if (-1 < cVar15) {
                piVar8 = piVar13;
              }
              iVar7 = unnamed_function_14743(piVar8,ppppppuVar12,iVar9);
              iVar6 = iVar5;
              if (iVar7 == 0) break;
            }
            iVar5 = iVar5 + 0xc;
            iVar6 = iVar10;
          } while (iVar10 != iVar5);
        }
        bVar1 = iVar6 != iVar10;
      }
    }
    ppppppuVar12 = (undefined4 ******)pppppuStack_5c;
    if (-1 < (int)param3) {
      cVar17 = cVar4;
      cVar20 = cVar18;
      sVar23 = sVar21;
      ppppppuVar12 = &pppppuStack_5c;
    }
    iVar9 = CONCAT22(sVar23,CONCAT11(cVar20,cVar17));
    piVar13 = (int *)((int)ppppppuVar12 + CONCAT22(sVar23,CONCAT11(cVar20,cVar17)));
    param1_00 = ppppppuVar12;
    while( true ) {
      bVar2 = false;
      if ((iVar9 < 5) ||
         (piVar8 = (int *)unnamed_function_14742(param1_00,0x73,iVar9 + -4), bVar2 = false,
         piVar8 == (int *)0x0)) goto code_r0x806b876b;
      if (*piVar8 == 0x6e617473 && (char)piVar8[1] == 'd') break;
      param1_00 = (undefined4 ******)((int)piVar8 + 1);
      iVar9 = (int)piVar13 - (int)param1_00;
    }
    bVar2 = piVar8 != piVar13;
    piVar13 = piVar8;
code_r0x806b876b:
    if (bVar1 || (bool)(bVar2 & (int)piVar13 - (int)ppppppuVar12 != -1)) {
      iVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x1c) * 4))((int *)*param1);
      param3 = CONCAT22((char)uStack_54._3_1_ >> 7,(short)(char)uStack_54._3_1_);
      if (iVar9 != 0) {
        if (*(char *)((int)param1 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1 + 3,&pppppuStack_5c,param3);
        }
        else {
          param1[5] = uStack_54;
          *(ulonglong *)(param1 + 3) = CONCAT44(uStack_58,pppppuStack_5c);
        }
        *(undefined1 *)(param1 + 0xc) = 0;
        param1[1] = 1;
        unnamed_function_6517(param1,1);
        param3 = (uint)uStack_54._3_1_;
      }
    }
    if ((char)param3 < '\0') {
      unnamed_function_14769(pppppuStack_5c);
    }
  }
  dVar24 = *(double *)(param1 + 0x16);
  *(double *)(param1 + 0x16) = param2 + dVar24;
  if (5.0 <= param2 + dVar24) {
    *(undefined8 *)(param1 + 0x16) = 0;
    if ((*(char *)(param1 + 0x15) == '\0') && (param1[1] != 8)) {
      auStack_48[0xb] = 6;
      auVar3._9_7_ = 0;
      auVar3._0_9_ = auStack_48._7_9_;
      auStack_48 = auVar3 << 0x38;
      auStack_48._4_2_ = uRam00166bd8;
      auStack_48._0_4_ = uRam00166bd4;
      iVar9 = (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 8) * 4))
                        ((int *)*param1,auStack_48);
      if (iVar9 != 0) {
        cStack_1 = '\x06';
        uStack_6 = 0;
        uStack_c = uRam00166bd4;
        uStack_8 = uRam00166bd8;
        uStack_18 = 0;
        auStack_28 = ZEXT216(0);
        auStack_38 = ZEXT216(0);
        auStack_48 = ZEXT216(0);
        (**(code **)((ulonglong)*(uint *)(*(int *)*param1 + 0x10) * 4))
                  ((int *)*param1,&uStack_c,auStack_48);
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
        if (*(char *)((int)param1 + 0x17) < '\0') {
          param1[4] = 6;
          puVar14 = (undefined4 *)param1[3];
        }
        else {
          *(undefined1 *)((int)param1 + 0x17) = 6;
          puVar14 = param1 + 3;
        }
        *(undefined1 *)((int)puVar14 + 6) = 0;
        *(undefined2 *)(puVar14 + 1) = uRam00166bd8;
        *puVar14 = uRam00166bd4;
        param1[1] = 1;
      }
    }
    *(undefined1 *)(param1 + 0x15) = 0;
  }
  return;
}



/* F6535   WASM index 6535  Address 0x806b89df */

uint unnamed_function_6535(int param1,double param2)

{
  uint uVar1;
  
  if ((*(int *)(param1 + 8) == 0) || (*(int *)(param1 + 8) == *(int *)(param1 + 4))) {
    uVar1 = (uint)(*(int *)(param1 + 4) == 1 && 10.0 < param2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* F6536   WASM index 6536  Address 0x806b8a15 */

void unnamed_function_6536(double *param1,double *param2,uint param3,double *param4)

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
          unnamed_function_6513(param1,pdVar9,param3_00,param4,param3_00);
          unnamed_function_6513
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



/* F6537   WASM index 6537  Address 0x806b9135 */

void unnamed_function_6537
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
      unnamed_function_6537(pdVar12,pdVar5,pdVar13,param4,iVar4,param6,param7);
      param1 = pdVar13;
      pdStack_4 = pdVar13;
      param2 = pdVar10;
      param4 = -(param4 + iVar8);
      param5 = param5 - iVar4;
    }
    else {
      unnamed_function_6537(pdVar13,pdVar10,param3,-(param4 + iVar8),param5 - iVar4,param6,param7);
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



/* F6538   WASM index 6538  Address 0x806b9a76 */

/* WARNING: Removing unreachable block (ram,0x806bb001) */
/* WARNING: Removing unreachable block (ram,0x806bb00f) */
/* WARNING: Removing unreachable block (ram,0x806bb01b) */
/* WARNING: Removing unreachable block (ram,0x806bb00b) */
/* WARNING: Removing unreachable block (ram,0x806bb01f) */
/* WARNING: Removing unreachable block (ram,0x806bb036) */
/* WARNING: Removing unreachable block (ram,0x806bb034) */
/* WARNING: Removing unreachable block (ram,0x806bb045) */
/* WARNING: Removing unreachable block (ram,0x806bb053) */
/* WARNING: Removing unreachable block (ram,0x806bb051) */
/* WARNING: Removing unreachable block (ram,0x806bb06c) */
/* WARNING: Removing unreachable block (ram,0x806bb076) */
/* WARNING: Removing unreachable block (ram,0x806bb073) */
/* WARNING: Removing unreachable block (ram,0x806b9cad) */
/* WARNING: Removing unreachable block (ram,0x806b9cc0) */
/* WARNING: Removing unreachable block (ram,0x806b9cd8) */
/* WARNING: Removing unreachable block (ram,0x806b9ce4) */
/* WARNING: Removing unreachable block (ram,0x806b9cd6) */
/* WARNING: Removing unreachable block (ram,0x806b9ce7) */
/* WARNING: Removing unreachable block (ram,0x806b9cbe) */
/* WARNING: Removing unreachable block (ram,0x806ba337) */
/* WARNING: Removing unreachable block (ram,0x806ba342) */
/* WARNING: Removing unreachable block (ram,0x806ba351) */
/* WARNING: Removing unreachable block (ram,0x806ba364) */
/* WARNING: Removing unreachable block (ram,0x806ba37c) */
/* WARNING: Removing unreachable block (ram,0x806ba388) */
/* WARNING: Removing unreachable block (ram,0x806ba37a) */
/* WARNING: Removing unreachable block (ram,0x806ba38b) */
/* WARNING: Removing unreachable block (ram,0x806ba362) */
/* WARNING: Removing unreachable block (ram,0x806ba34f) */
/* WARNING: Removing unreachable block (ram,0x806ba39c) */
/* WARNING: Removing unreachable block (ram,0x806ba3a9) */
/* WARNING: Removing unreachable block (ram,0x806ba3bc) */
/* WARNING: Removing unreachable block (ram,0x806ba3d4) */
/* WARNING: Removing unreachable block (ram,0x806ba3e0) */
/* WARNING: Removing unreachable block (ram,0x806ba3d2) */
/* WARNING: Removing unreachable block (ram,0x806ba3e3) */
/* WARNING: Removing unreachable block (ram,0x806ba3ba) */
/* WARNING: Removing unreachable block (ram,0x806ba3a7) */
/* WARNING: Removing unreachable block (ram,0x806ba3f4) */
/* WARNING: Removing unreachable block (ram,0x806ba3fe) */
/* WARNING: Removing unreachable block (ram,0x806ba411) */
/* WARNING: Removing unreachable block (ram,0x806ba429) */
/* WARNING: Removing unreachable block (ram,0x806ba435) */
/* WARNING: Removing unreachable block (ram,0x806ba427) */
/* WARNING: Removing unreachable block (ram,0x806ba438) */
/* WARNING: Removing unreachable block (ram,0x806ba40f) */
/* WARNING: Removing unreachable block (ram,0x806ba3fc) */
/* WARNING: Removing unreachable block (ram,0x806ba447) */
/* WARNING: Removing unreachable block (ram,0x806ba459) */
/* WARNING: Removing unreachable block (ram,0x806ba456) */

double * unnamed_function_6538(double *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 ***pppuVar6;
  undefined4 **ppuVar7;
  int *piVar8;
  undefined4 **ppuVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double *pdVar13;
  double *pdVar14;
  int *piVar15;
  int *piVar16;
  double *pdVar17;
  int *piVar18;
  undefined4 ***pppuVar19;
  uint uVar20;
  undefined4 **ppuVar21;
  int *piVar22;
  undefined4 **ppuVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  undefined4 **ppuVar29;
  undefined4 **ppuVar30;
  undefined4 *puVar31;
  int *piVar32;
  undefined8 *puVar33;
  undefined8 *puVar34;
  undefined4 uVar35;
  int *piVar36;
  int iVar37;
  undefined4 *puVar38;
  undefined4 uVar39;
  undefined4 **ppuVar40;
  int *piVar41;
  int iVar42;
  int iVar43;
  double dVar44;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 **ppuStack_9c;
  undefined1 auStack_98 [8];
  int *piStack_90;
  int iStack_8c;
  int iStack_88;
  undefined8 uStack_80;
  uint uStack_78;
  undefined8 uStack_74;
  int iStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 ***pppuStack_50;
  undefined4 *puStack_4c;
  undefined4 **ppuStack_48;
  undefined4 ***pppuStack_44;
  double *pdStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  
  memory_copy(0,0,0x78,param3,param1);
  *(undefined4 *)(param1 + 0x15) = 0;
  param1[0x14] = 0.0;
  *(undefined4 *)(param1 + 0x10) = 0;
  param1[0xf] = 0.0;
  *(undefined1 (*) [16])(param1 + 0x11) = ZEXT816(0);
  *(undefined8 *)((int)param1 + 0x95) = 0;
  dVar44 = *param1;
  dVar12 = unnamed_function_2003();
  param1[0x11] = dVar44 + dVar12 * (param1[1] - *param1);
  _auStack_68 = ZEXT816(0);
  uStack_58 = 0x3f800000;
  iStack_6c = 0;
  uStack_74 = 0.0;
  pdVar13 = param1 + 0xf;
  if (param2[1] != 0) {
    pdVar14 = param1 + 0x14;
    piVar15 = (int *)*param2;
    piVar16 = piVar15 + param2[1] * 2;
code_r0x806b9b66:
    iVar28 = *piVar15;
    if (((iVar28 != 0) && (*(char *)(iVar28 + 0x10) == '\x04')) &&
       (iVar10 = *(int *)(iVar28 + 0x3a4), iVar10 != 0)) {
      uStack_78 = 0;
      uStack_80 = 0;
      if (*(int *)(iVar28 + 0x38c) != 0) {
        piVar26 = *(int **)(iVar28 + 0x388);
        piVar32 = piVar26 + *(int *)(iVar28 + 0x38c) * 2;
code_r0x806b9bb1:
        iVar10 = *piVar26;
        if ((iVar10 != 0) && (piVar22 = *(int **)(iVar10 + 0x1b4), piVar22 != (int *)0x0)) {
          do {
            while( true ) {
              uVar24 = (uint)*(char *)((int)piVar22 + 0x1b);
              piVar18 = (int *)piVar22[4];
              if (-1 < (int)uVar24) {
                piVar18 = piVar22 + 4;
              }
              uVar25 = piVar22[5];
              if (-1 < (int)uVar24) {
                uVar25 = uVar24;
              }
              uVar24 = uVar25;
              if (8 < uVar25) {
                uVar24 = 9;
              }
              iVar37 = unnamed_function_14743(piVar18,0x1326bd,uVar24);
              if (iVar37 != 0) break;
              if (uVar25 == 9) {
                if ((piVar22 != (int *)(iVar10 + 0x1b4)) &&
                   (pdVar17 = (double *)piVar22[7], pdVar17 != (double *)0x0)) {
                  puStack_38 = (undefined4 *)0x0;
                  piStack_34 = (int *)0x0;
                  ppuStack_48 = (undefined4 **)0x0;
                  pppuStack_44 = (undefined4 ***)0x0;
                  piStack_3c = (int *)piVar22[8];
                  if (piStack_3c == (int *)0x0) {
                    piStack_3c = (int *)0x0;
                  }
                  else {
                    piStack_3c[1] = piStack_3c[1] + 1;
                  }
                  piVar36 = (int *)(*piVar26 + 0x1b4);
                  piVar41 = *(int **)(*piVar26 + 0x1b4);
                  piVar22 = piVar36;
                  piVar18 = piVar41;
                  pppuVar19 = pppuStack_44;
                  pdStack_40 = pdVar17;
                  if (piVar41 != (int *)0x0) goto code_r0x806b9d25;
                  goto code_r0x806b9e93;
                }
                goto code_r0x806ba5b0;
              }
              if (8 < uVar25) goto code_r0x806b9c27;
code_r0x806ba5a5:
              piVar22 = (int *)piVar22[1];
              if (piVar22 == (int *)0x0) goto code_r0x806ba5b0;
            }
            if (iVar37 < 1) goto code_r0x806ba5a5;
code_r0x806b9c27:
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        goto code_r0x806ba5b0;
      }
      goto code_r0x806ba5c6;
    }
    goto code_r0x806bb17f;
  }
  piVar15 = (int *)0x0;
code_r0x806bb3eb:
  if ((*(int *)((int)param1 + 0x7c) == 0) && (uStack_74._4_4_ != 0)) {
    piVar16 = piVar15 + uStack_74._4_4_;
    do {
      iVar28 = *piVar15;
      uStack_80 = CONCAT44(uStack_80._4_4_,iVar28);
      ppuVar23 = *(undefined4 ***)(iVar28 + 0x20);
      if (ppuVar23 != (undefined4 **)0x0) {
        uVar39 = auStack_68._4_4_;
        uVar24 = auStack_68._4_4_ - 1;
        bVar1 = auStack_68._4_4_ != 0;
        bVar2 = iStack_5c != 0;
        iVar10 = 0;
        uVar35 = auStack_68._0_4_;
        uVar25 = popcnt(auStack_68._4_4_);
        do {
          if (bVar1 && bVar2) {
            ppuStack_48 = ppuVar23;
            uVar11 = export::_ZNSt3__213__hash_memoryEPKvm(&ppuStack_48,4);
            if (uVar25 < 2) {
              uVar20 = uVar11 & uVar24;
            }
            else {
              uVar20 = uVar11;
              if ((uint)uVar39 <= uVar11) {
                uVar20 = uVar11 % (uint)uVar39;
              }
            }
            piVar26 = *(int **)(uVar35 + uVar20 * 4);
            if (piVar26 != (int *)0x0) {
              for (piVar26 = (int *)*piVar26; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
                uVar27 = piVar26[1];
                if (uVar27 == uVar11) {
                  if ((undefined4 **)piVar26[2] == ppuVar23) {
                    iVar10 = iVar10 + 1;
                    break;
                  }
                }
                else {
                  if (uVar25 < 2) {
                    uVar27 = uVar27 & uVar24;
                  }
                  else if ((uint)uVar39 <= uVar27) {
                    uVar27 = uVar27 % (uint)uVar39;
                  }
                  if (uVar27 != uVar20) break;
                }
              }
            }
          }
          ppuVar23 = (undefined4 **)ppuVar23[8];
        } while (ppuVar23 != (undefined4 **)0x0);
        if (2 < iVar10) {
          memory_copy(0,0,0x48,0x1973b8,&ppuStack_48);
          auStack_98 = (undefined1  [8])0x1200000000;
          auStack_98._0_4_ = &ppuStack_48;
          uStack_b8 = auStack_98;
          iVar28 = unnamed_function_6540(iVar28 + 0x14,&uStack_b8);
          if (iVar28 == 0) {
            puVar38 = (undefined4 *)(*(int *)(param1 + 0xf) + *(int *)((int)param1 + 0x7c) * 4);
            auStack_98._0_4_ = puVar38;
            pppuStack_44 = (undefined4 ***)&uStack_80;
            ppuStack_48 = (undefined4 **)auStack_98;
            if (*(int *)((int)param1 + 0x7c) == *(int *)(param1 + 0x10)) {
              pdStack_40 = pdVar13;
              unnamed_function_350(&ppuStack_48);
              puVar38 = (undefined4 *)auStack_98._0_4_;
            }
            else {
              *puVar38 = (undefined4 **)uStack_80;
              puVar38 = puVar38 + 1;
              pdStack_40 = pdVar13;
            }
            *(int *)((int)param1 + 0x7c) = (int)puVar38 - *(int *)(param1 + 0xf) >> 2;
          }
        }
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != piVar16);
    piVar15 = (int *)uStack_74;
  }
  if (piVar15 != (int *)0x0) {
    uStack_74 = (double)((ulonglong)uStack_74 & 0xffffffff);
    unnamed_function_14769(piVar15);
  }
  piVar15 = (int *)iStack_60;
  while (piVar15 != (int *)0x0) {
    iVar28 = *piVar15;
    unnamed_function_14769(piVar15);
    piVar15 = (int *)iVar28;
  }
  uVar35 = auStack_68._0_4_;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = stack0xffffff9c;
  _auStack_68 = auVar5 << 0x20;
  if (uVar35 != 0) {
    unnamed_function_14769(uVar35);
  }
  return param1;
code_r0x806b9d25:
  do {
    uVar24 = (uint)*(char *)((int)piVar18 + 0x1b);
    piVar22 = (int *)piVar18[4];
    if (-1 < (int)uVar24) {
      piVar22 = piVar18 + 4;
    }
    uVar25 = piVar18[5];
    if (-1 < (int)uVar24) {
      uVar25 = uVar24;
    }
    uVar24 = uVar25;
    if (9 < uVar25) {
      uVar24 = 10;
    }
    iVar10 = unnamed_function_14743(piVar22,0x143239,uVar24);
    if (iVar10 != 0) {
      if (iVar10 < 1) goto code_r0x806b9d82;
code_r0x806b9d76:
      piVar18 = (int *)*piVar18;
      piVar8 = piVar36;
      if (piVar18 == (int *)0x0) break;
      goto code_r0x806b9d25;
    }
    piVar8 = piVar18;
    if (uVar25 == 10) break;
    if (9 < uVar25) goto code_r0x806b9d76;
code_r0x806b9d82:
    piVar18 = (int *)piVar18[1];
    piVar8 = piVar36;
  } while (piVar18 != (int *)0x0);
code_r0x806b9d9c:
  do {
    uVar24 = (uint)*(char *)((int)piVar41 + 0x1b);
    piVar22 = (int *)piVar41[4];
    if (-1 < (int)uVar24) {
      piVar22 = piVar41 + 4;
    }
    uVar25 = piVar41[5];
    if (-1 < (int)uVar24) {
      uVar25 = uVar24;
    }
    uVar24 = uVar25;
    if (9 < uVar25) {
      uVar24 = 10;
    }
    iVar10 = unnamed_function_14743(piVar22,0x13bb5e,uVar24);
    pppuVar6 = pppuStack_44;
    if (iVar10 != 0) {
      if (iVar10 < 1) goto code_r0x806b9df9;
code_r0x806b9ded:
      piVar41 = (int *)*piVar41;
      piVar22 = piVar36;
      if (piVar41 == (int *)0x0) break;
      goto code_r0x806b9d9c;
    }
    piVar22 = piVar41;
    if (uVar25 == 10) break;
    if (9 < uVar25) goto code_r0x806b9ded;
code_r0x806b9df9:
    piVar41 = (int *)piVar41[1];
    piVar22 = piVar36;
  } while (piVar41 != (int *)0x0);
  pppuVar19 = pppuStack_44;
  if (piVar8 != piVar36) {
    ppuStack_48 = (undefined4 **)piVar8[7];
    pppuVar19 = (undefined4 ***)piVar8[8];
    if (pppuVar19 != (undefined4 ***)0x0) {
      pppuVar19[1] = (undefined4 **)((int)pppuVar19[1] + 1);
    }
    if ((pppuStack_44 != (undefined4 ***)0x0) &&
       (ppuVar23 = pppuStack_44[1], pppuStack_44[1] = (undefined4 **)((int)ppuVar23 + -1),
       ppuVar23 == (undefined4 **)0x0)) {
      ppuVar23 = *pppuStack_44;
      pppuStack_44 = pppuVar19;
      (**(code **)(ZEXT48(ppuVar23[2]) * 4))(pppuVar6);
      ppuVar23 = pppuVar6[2];
      if ((ppuVar23 == (undefined4 **)0x0) ||
         (pppuVar6[2] = (undefined4 **)((int)ppuVar23 + -1), pppuVar19 = pppuStack_44,
         ppuVar23 == (undefined4 **)0x0)) {
        (**(code **)(ZEXT48((*pppuVar6)[4]) * 4))(pppuVar6);
        pppuVar19 = pppuStack_44;
      }
    }
  }
code_r0x806b9e93:
  pppuStack_44 = pppuVar19;
  piVar18 = piStack_34;
  piVar41 = piStack_34;
  if (piVar22 != (int *)(*piVar26 + 0x1b4)) {
    puStack_38 = (undefined4 *)piVar22[7];
    piVar41 = (int *)piVar22[8];
    if (piVar41 != (int *)0x0) {
      piVar41[1] = piVar41[1] + 1;
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
      iVar10 = *piStack_34;
      piStack_34 = piVar41;
      (**(code **)((ulonglong)*(uint *)(iVar10 + 8) * 4))(piVar18);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, piVar41 = piStack_34, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        piVar41 = piStack_34;
      }
    }
  }
  piStack_34 = piVar41;
  uVar24 = uStack_80._4_4_;
  if (uStack_80._4_4_ == uStack_78) {
    uVar25 = uStack_80._4_4_ + 1;
    if (0xaaaaaaa < uVar25) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar11 = uStack_78 << 1;
    if (uStack_78 << 1 <= uVar25) {
      uVar11 = uVar25;
    }
    uVar25 = 0xaaaaaaa;
    if (uStack_78 < 0x5555555) {
      uVar25 = uVar11;
    }
    if (0xaaaaaaa < uVar25) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar25 * 0x18);
    ppuVar23 = (undefined4 **)(iVar10 + uVar24 * 0x18);
    *ppuVar23 = ppuStack_48;
    ppuVar23[1] = pppuStack_44;
    if (pppuStack_44 != (undefined4 ***)0x0) {
      pppuStack_44[1] = (undefined4 **)((int)pppuStack_44[1] + 1);
    }
    ppuVar23[2] = (undefined4 *)pdStack_40;
    ppuVar23[3] = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    ppuVar23[4] = puStack_38;
    ppuVar23[5] = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    ppuVar29 = (undefined4 **)uStack_80 + uStack_80._4_4_ * 6;
    ppuVar30 = ppuVar23 + uStack_80._4_4_ * -6;
    ppuVar7 = (undefined4 **)uStack_80;
    ppuVar9 = ppuVar30;
    ppuVar21 = (undefined4 **)uStack_80;
    if (uStack_80._4_4_ != 0) {
      do {
        *(undefined8 *)ppuVar9 = *(undefined8 *)ppuVar7;
        ppuVar7[0] = (undefined4 *)0x0;
        ppuVar7[1] = (undefined4 *)0x0;
        ppuVar40 = ppuVar7 + 2;
        ppuVar9[2] = *ppuVar40;
        ppuVar9[3] = ppuVar7[3];
        ppuVar40[0] = (undefined4 *)0x0;
        ppuVar40[1] = (undefined4 *)0x0;
        ppuVar9[5] = ppuVar7[5];
        ppuVar9[4] = ppuVar7[4];
        ppuVar7[5] = (undefined4 *)0x0;
        ppuVar7[4] = (undefined4 *)0x0;
        ppuVar9 = ppuVar9 + 6;
        ppuVar7 = ppuVar7 + 6;
      } while (ppuVar7 != ppuVar29);
    }
    for (; ppuVar21 != ppuVar29; ppuVar21 = ppuVar21 + 6) {
      piVar22 = ppuVar21[5];
      if ((piVar22 != (int *)0x0) && (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
        iVar10 = piVar22[2];
        if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      piVar22 = ppuVar21[3];
      if ((piVar22 != (int *)0x0) && (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
        iVar10 = piVar22[2];
        if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
      piVar22 = ppuVar21[1];
      if ((piVar22 != (int *)0x0) && (iVar10 = piVar22[1], piVar22[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
        iVar10 = piVar22[2];
        if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
        }
      }
    }
    iVar10 = (int)uStack_80;
    uStack_80 = CONCAT44(((int)ppuVar23 + (0x18 - (int)ppuVar30)) / 0x18,ppuVar30);
    uStack_78 = uVar25;
    if (iVar10 != 0) {
      unnamed_function_14769(iVar10);
    }
  }
  else {
    ppuVar23 = (undefined4 **)uStack_80 + uStack_80._4_4_ * 6;
    *ppuVar23 = ppuStack_48;
    ppuVar23[1] = pppuStack_44;
    if (pppuStack_44 != (undefined4 ***)0x0) {
      pppuStack_44[1] = (undefined4 **)((int)pppuStack_44[1] + 1);
    }
    ppuVar23[2] = (undefined4 *)pdStack_40;
    ppuVar23[3] = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    ppuVar23[4] = puStack_38;
    ppuVar23[5] = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
  }
  piVar22 = piStack_34;
  uStack_80 = CONCAT44(((int)ppuVar23 + (0x18 - (int)(undefined4 **)uStack_80)) / 0x18,
                       (undefined4 **)uStack_80);
  if ((piStack_34 != (int *)0x0) &&
     (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar10 = piVar22[2];
    if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  piVar22 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar10 = piVar22[2];
    if ((iVar10 == 0) || (piVar22[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  pppuVar19 = pppuStack_44;
  if ((pppuStack_44 != (undefined4 ***)0x0) &&
     (ppuVar23 = pppuStack_44[1], pppuStack_44[1] = (undefined4 **)((int)ppuVar23 + -1),
     ppuVar23 == (undefined4 **)0x0)) {
    (**(code **)(ZEXT48((*pppuStack_44)[2]) * 4))(pppuStack_44);
    ppuVar23 = pppuVar19[2];
    if ((ppuVar23 == (undefined4 **)0x0) ||
       (pppuVar19[2] = (undefined4 **)((int)ppuVar23 + -1), ppuVar23 == (undefined4 **)0x0)) {
      (**(code **)(ZEXT48((*pppuVar19)[4]) * 4))(pppuVar19);
    }
  }
code_r0x806ba5b0:
  piVar26 = piVar26 + 2;
  if (piVar26 == piVar32) goto code_r0x806ba5bd;
  goto code_r0x806b9bb1;
code_r0x806ba5bd:
  iVar10 = *(int *)(iVar28 + 0x3a4);
code_r0x806ba5c6:
  _auStack_98 = ZEXT816(0);
  iStack_88 = 0x3f800000;
  if (*(int *)(iVar10 + 8) != 0) {
    puVar38 = (undefined4 *)0x0;
    do {
      ppuVar23 = *(undefined4 ***)(*(int *)(iVar10 + 4) + (int)puVar38 * 8);
      ppuStack_9c = ppuVar23;
      if (ppuVar23 != (undefined4 **)0x0) {
        uVar35 = auStack_98._4_4_;
        if ((auStack_98._4_4_ != 0) && (iStack_8c != 0)) {
          ppuStack_48 = ppuVar23;
          uVar25 = export::_ZNSt3__213__hash_memoryEPKvm(&ppuStack_48,4);
          uVar24 = uVar25 & uVar35 - 1;
          uVar11 = popcnt(uVar35);
          if ((uVar11 >= 2) && (uVar24 = uVar25, (uint)uVar35 <= uVar25)) {
            uVar24 = uVar25 % (uint)uVar35;
          }
          if ((*(int **)(auStack_98._0_4_ + uVar24 * 4) != (int *)0x0) &&
             (piVar26 = (int *)**(int **)(auStack_98._0_4_ + uVar24 * 4), piVar26 != (int *)0x0)) {
            do {
              uVar20 = piVar26[1];
              if (uVar20 == uVar25) {
                if ((undefined4 **)piVar26[2] == ppuVar23) goto code_r0x806ba710;
              }
              else {
                if (uVar11 < 2) {
                  uVar20 = uVar20 & uVar35 - 1;
                }
                else if ((uint)uVar35 <= uVar20) {
                  uVar20 = uVar20 % (uint)uVar35;
                }
                if (uVar20 != uVar24) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
        pppuStack_50 = &ppuStack_9c;
        puStack_4c = (undefined4 *)auStack_98;
        unnamed_function_596(&ppuStack_48,&puStack_4c,pppuStack_50,&pppuStack_50);
        ppuStack_48[3] = puVar38;
code_r0x806ba710:
        ppuVar23 = ppuStack_9c;
        uVar35 = auStack_68._4_4_;
        if ((auStack_68._4_4_ != 0) && (iStack_5c != 0)) {
          ppuStack_48 = ppuStack_9c;
          uVar25 = export::_ZNSt3__213__hash_memoryEPKvm(&ppuStack_48,4);
          uVar24 = uVar25 & uVar35 - 1;
          uVar11 = popcnt(uVar35);
          if ((uVar11 >= 2) && (uVar24 = uVar25, (uint)uVar35 <= uVar25)) {
            uVar24 = uVar25 % (uint)uVar35;
          }
          piVar26 = *(int **)(auStack_68._0_4_ + uVar24 * 4);
          if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
            do {
              uVar20 = piVar26[1];
              if (uVar20 == uVar25) {
                if ((undefined4 **)piVar26[2] == ppuVar23) goto code_r0x806ba86b;
              }
              else {
                if (uVar11 < 2) {
                  uVar20 = uVar20 & uVar35 - 1;
                }
                else if ((uint)uVar35 <= uVar20) {
                  uVar20 = uVar20 % (uint)uVar35;
                }
                if (uVar20 != uVar24) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
        puStack_4c = (undefined4 *)auStack_68;
        unnamed_function_776(&ppuStack_48,&puStack_4c,&ppuStack_9c,&ppuStack_9c);
        puStack_4c = (undefined4 *)((int)(int *)uStack_74 + uStack_74._4_4_ * 4);
        pdStack_40 = (double *)&uStack_74;
        ppuStack_48 = &puStack_4c;
        pppuStack_44 = &ppuStack_9c;
        if (uStack_74._4_4_ == iStack_6c) {
          unnamed_function_350(&ppuStack_48);
          puVar31 = puStack_4c;
        }
        else {
          *puStack_4c = ppuStack_9c;
          puVar31 = puStack_4c + 1;
        }
        uStack_74 = (double)CONCAT44((int)puVar31 - (int)(int *)uStack_74 >> 2,(int *)uStack_74);
      }
code_r0x806ba86b:
      puVar38 = (undefined4 *)((int)puVar38 + 1);
      iVar10 = *(int *)(iVar28 + 0x3a4);
    } while (puVar38 < *(undefined4 **)(iVar10 + 8));
  }
  uVar24 = uStack_80._4_4_;
  if (uStack_80._4_4_ == 0) goto code_r0x806bb123;
  pdStack_40 = (double *)0x0;
  ppuStack_48 = (undefined4 **)0x0;
  pppuStack_44 = (undefined4 ***)0x0;
  if (0xaaaaaaa < uStack_80._4_4_) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  ppuVar23 = (undefined4 **)uStack_80;
  ppuVar21 = (undefined4 **)uStack_80 + uStack_80._4_4_ * 6;
  ppuStack_48 = (undefined4 **)export::_Znwm(uStack_80._4_4_ * 0x18);
  pdStack_40 = (double *)uVar24;
  iVar28 = 0;
  do {
    puVar38 = (undefined4 *)((int)ppuStack_48 + iVar28);
    puVar31 = (undefined4 *)(iVar28 + (int)ppuVar23);
    *puVar38 = *puVar31;
    iVar10 = puVar31[1];
    puVar38[1] = iVar10;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    puVar38[2] = puVar31[2];
    iVar10 = puVar31[3];
    puVar38[3] = iVar10;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    puVar38[4] = puVar31[4];
    iVar10 = puVar31[5];
    puVar38[5] = iVar10;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar28 = iVar28 + 0x18;
  } while ((undefined4 **)(puVar31 + 6) != ppuVar21);
  piStack_3c = (int *)0x0;
  puStack_38 = (undefined4 *)0x0;
  piStack_34 = (int *)0x0;
  iStack_30 = 0;
  iStack_2c = iStack_88;
  pppuStack_44 = (undefined4 ***)(iVar28 / 0x18);
  iVar28 = iStack_8c;
  if (iStack_8c != 0) {
    uVar35 = auStack_98._4_4_;
    if (0x3fffffff < (uint)auStack_98._4_4_) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar37 = auStack_98._4_4_ << 2;
    iVar10 = export::_Znwm(iVar37);
    puStack_38 = (undefined4 *)uVar35;
    if ((uVar35 != 0) && (iVar37 != 0)) {
      memory_fill(0,iVar37,0,iVar10);
    }
    piVar26 = piStack_90;
    uVar24 = piStack_90[1];
    piStack_3c = (int *)iVar10;
    piStack_34 = (int *)export::_Znwm(0x10);
    piStack_34[1] = uVar24;
    *piStack_34 = 0;
    *(undefined8 *)(piStack_34 + 2) = *(undefined8 *)(piVar26 + 2);
    uVar25 = popcnt(uVar35);
    if (uVar25 < 2) {
      uVar24 = uVar24 & uVar35 - 1;
    }
    else if ((uint)uVar35 <= uVar24) {
      uVar24 = uVar24 % (uint)uVar35;
    }
    *(int ***)(iVar10 + uVar24 * 4) = &piStack_34;
    piVar26 = (int *)*piVar26;
    if (piVar26 != (int *)0x0) {
      piVar32 = piStack_34;
      do {
        uVar11 = piVar26[1];
        piVar22 = (int *)export::_Znwm(0x10);
        piVar22[1] = uVar11;
        *piVar22 = 0;
        *(undefined8 *)(piVar22 + 2) = *(undefined8 *)(piVar26 + 2);
        if (uVar25 < 2) {
          uVar11 = uVar11 & uVar35 - 1;
        }
        else if ((uint)uVar35 <= uVar11) {
          uVar11 = uVar11 % (uint)uVar35;
        }
        if (uVar11 != uVar24) {
          *(int **)(iVar10 + uVar11 * 4) = piVar32;
          uVar24 = uVar11;
        }
        *piVar32 = (int)piVar22;
        piVar26 = (int *)*piVar26;
        piVar32 = piVar22;
      } while (piVar26 != (int *)0x0);
    }
    iStack_30 = iVar28;
  }
  iVar10 = *piVar15;
  iVar28 = *(int *)(iVar10 + 0x380);
  if (iVar28 == 0) {
    dVar44 = 1.0;
  }
  else {
    if (*(char *)(iVar28 + 0x39) == '\0') {
      unnamed_function_6762(iVar28);
      uVar35 = 0;
      uVar39 = 0;
      iVar28 = *(int *)(iVar10 + 0x380);
      if (*(char *)(iVar28 + 0x39) == '\x01') goto code_r0x806bab36;
    }
    else {
code_r0x806bab36:
      uVar35 = (undefined4)*(undefined8 *)(iVar28 + 0x88);
      uVar39 = (undefined4)((ulonglong)*(undefined8 *)(iVar28 + 0x88) >> 0x20);
    }
    dVar44 = (double)CONCAT44(uVar39,uVar35) + (double)CONCAT44(uVar39,uVar35);
    if ((double)CONCAT44(uVar39,uVar35) <= 0.0001) {
      dVar44 = 1.0;
    }
  }
  puVar38 = puStack_38;
  piVar26 = piStack_3c;
  pdVar17 = pdStack_40;
  dVar12 = param1[0xd];
  auStack_28._0_8_ = dVar44 * dVar12;
  if (*(int *)((int)param1 + 0xa4) == *(int *)(param1 + 0x15)) {
    iVar28 = *(int *)((int)param1 + 0xa4);
    uVar24 = iVar28 + 1;
    if (0x6666666 < uVar24) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar25 = *(uint *)(param1 + 0x15) << 1;
    if (uVar25 <= uVar24) {
      uVar25 = uVar24;
    }
    uVar24 = 0x6666666;
    if (*(uint *)(param1 + 0x15) < 0x3333333) {
      uVar24 = uVar25;
    }
    if (0x6666666 < uVar24) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar24 * 0x28);
    puVar38 = puStack_38;
    piVar26 = piStack_3c;
    ppuVar23 = ppuStack_48;
    ppuStack_48 = (undefined4 **)0x0;
    piVar32 = (int *)(iVar10 + iVar28 * 0x28);
    *piVar32 = (int)ppuVar23;
    uVar3 = CONCAT44(pdStack_40,pppuStack_44);
    pppuStack_44 = (undefined4 ***)0x0;
    pdStack_40 = (double *)0x0;
    *(undefined8 *)(piVar32 + 1) = uVar3;
    piVar32[3] = (int)piStack_3c;
    piStack_3c = (int *)0x0;
    puStack_38 = (undefined4 *)0x0;
    piVar32[4] = (int)puVar38;
    piVar32[5] = (int)piStack_34;
    piVar32[6] = iStack_30;
    piVar32[7] = iStack_2c;
    if (iStack_30 != 0) {
      uVar25 = piStack_34[1];
      if (((uint)puVar38 & (int)puVar38 - 1U) == 0) {
        uVar25 = uVar25 & (int)puVar38 - 1U;
      }
      else if (puVar38 <= uVar25) {
        uVar25 = uVar25 % (uint)puVar38;
      }
      *(int **)((int)piVar26 + uVar25 * 4) = piVar32 + 5;
      iStack_30 = 0;
      piStack_34 = (int *)0x0;
    }
    *(undefined8 *)(piVar32 + 8) = auStack_28._0_8_;
    iVar28 = 0;
    piVar26 = *(int **)pdVar14;
    piVar41 = (int *)((int)param1 + 0xa4);
    iVar10 = *piVar41;
    piVar22 = piVar26 + iVar10 * 10;
    piVar18 = piVar32 + iVar10 * -10;
    if (iVar10 != 0) {
      do {
        puVar33 = (undefined8 *)((int)piVar26 + iVar28);
        uVar3 = *puVar33;
        *puVar33 = 0;
        puVar34 = (undefined8 *)((int)piVar18 + iVar28);
        *puVar34 = uVar3;
        uVar35 = *(undefined4 *)(puVar33 + 1);
        *(undefined4 *)(puVar33 + 1) = 0;
        *(undefined4 *)(puVar34 + 1) = uVar35;
        piVar36 = (int *)((int)puVar33 + 0xc);
        iVar37 = *piVar36;
        uVar25 = *(uint *)(puVar33 + 2);
        piVar36[0] = 0;
        piVar36[1] = 0;
        *(uint *)(puVar34 + 2) = uVar25;
        iVar42 = *(int *)((int)puVar33 + 0x14);
        *(int *)((int)puVar34 + 0x14) = iVar42;
        *(int *)((int)puVar34 + 0xc) = iVar37;
        *(undefined4 *)((int)puVar34 + 0x1c) = *(undefined4 *)((int)puVar33 + 0x1c);
        iVar43 = *(int *)(puVar33 + 3);
        *(int *)(puVar34 + 3) = iVar43;
        if (iVar43 != 0) {
          uVar11 = *(uint *)(iVar42 + 4);
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar11 = uVar11 & uVar25 - 1;
          }
          else if (uVar25 <= uVar11) {
            uVar11 = uVar11 % uVar25;
          }
          *(int **)(iVar37 + uVar11 * 4) = (int *)((int)puVar34 + 0x14);
          *(int *)(puVar33 + 3) = 0;
          *(int *)((int)puVar33 + 0x14) = 0;
        }
        puVar34[4] = puVar33[4];
        iVar28 = iVar28 + 0x28;
      } while (iVar10 * 0x28 != iVar28);
    }
    for (; piVar26 != piVar22; piVar26 = piVar26 + 10) {
      piVar36 = (int *)piVar26[5];
      while (piVar36 != (int *)0x0) {
        iVar28 = *piVar36;
        unnamed_function_14769(piVar36);
        piVar36 = (int *)iVar28;
      }
      iVar28 = piVar26[3];
      piVar26[3] = 0;
      if (iVar28 != 0) {
        unnamed_function_14769(iVar28);
      }
      if (*piVar26 != 0) {
        unnamed_function_6539(piVar26,*piVar26);
        unnamed_function_14769(*piVar26);
      }
    }
    *piVar41 = 0;
    iVar28 = *(int *)pdVar14;
    *piVar41 = ((int)piVar32 + (0x28 - (int)piVar18)) / 0x28;
    *(int **)pdVar14 = piVar18;
    *(uint *)(param1 + 0x15) = uVar24;
    if (iVar28 != 0) {
      unnamed_function_14769(iVar28);
    }
  }
  else {
    uVar3 = CONCAT44(pppuStack_44,ppuStack_48);
    ppuStack_48 = (undefined4 **)0x0;
    pppuStack_44 = (undefined4 ***)0x0;
    piVar32 = (int *)(*(int *)pdVar14 + *(int *)((int)param1 + 0xa4) * 0x28);
    *(undefined8 *)piVar32 = uVar3;
    pdStack_40 = (double *)0x0;
    piVar32[2] = (int)pdVar17;
    piStack_3c = (int *)0x0;
    puStack_38 = (undefined4 *)0x0;
    piVar32[4] = (int)puVar38;
    piVar32[5] = (int)piStack_34;
    piVar32[3] = (int)piVar26;
    piVar32[7] = iStack_2c;
    piVar32[6] = iStack_30;
    if (iStack_30 != 0) {
      uVar24 = piStack_34[1];
      if (((uint)puVar38 & (int)puVar38 - 1U) == 0) {
        uVar24 = uVar24 & (int)puVar38 - 1U;
      }
      else if (puVar38 <= uVar24) {
        uVar24 = uVar24 % (uint)puVar38;
      }
      *(int **)((int)piVar26 + uVar24 * 4) = piVar32 + 5;
      iStack_30 = 0;
      piStack_34 = (int *)0x0;
    }
    *(double *)(piVar32 + 8) = dVar44 * dVar12;
  }
  *(int *)((int)param1 + 0xa4) = ((int)piVar32 + (0x28 - *(int *)pdVar14)) / 0x28;
  piVar26 = piStack_3c;
  piVar32 = piStack_34;
  while (piVar32 != (int *)0x0) {
    piVar22 = (int *)*piVar32;
    piStack_3c = piVar26;
    unnamed_function_14769(piVar32);
    piVar26 = piStack_3c;
    piVar32 = piVar22;
  }
  piStack_3c = (int *)0x0;
  if (piVar26 != (int *)0x0) {
    unnamed_function_14769(piVar26);
  }
  if (ppuStack_48 != (undefined4 **)0x0) {
    unnamed_function_6539(&ppuStack_48,ppuStack_48);
    unnamed_function_14769(ppuStack_48);
  }
code_r0x806bb123:
  piVar26 = piStack_90;
  while (piVar26 != (int *)0x0) {
    iVar28 = *piVar26;
    unnamed_function_14769(piVar26);
    piVar26 = (int *)iVar28;
  }
  uVar35 = auStack_98._0_4_;
  auVar4._12_4_ = 0;
  auVar4._0_12_ = stack0xffffff6c;
  _auStack_98 = auVar4 << 0x20;
  if ((undefined4 *)uVar35 != (undefined4 *)0x0) {
    unnamed_function_14769(uVar35);
  }
  if ((undefined4 **)uStack_80 != (undefined4 **)0x0) {
    unnamed_function_6539(&uStack_80,(undefined4 **)uStack_80);
    unnamed_function_14769((undefined4 **)uStack_80);
  }
code_r0x806bb17f:
  piVar15 = piVar15 + 2;
  if (piVar16 == piVar15) goto code_r0x806bb199;
  goto code_r0x806b9b66;
code_r0x806bb199:
  piVar15 = (int *)uStack_74;
  if (uStack_74._4_4_ != 0) {
    piVar16 = (int *)uStack_74 + uStack_74._4_4_;
    do {
      iVar28 = *piVar15;
      uStack_80 = CONCAT44(uStack_80._4_4_,iVar28);
      ppuVar23 = *(undefined4 ***)(iVar28 + 0x20);
      if (ppuVar23 != (undefined4 **)0x0) {
        uVar39 = auStack_68._4_4_;
        uVar24 = auStack_68._4_4_ - 1;
        bVar1 = auStack_68._4_4_ != 0;
        bVar2 = iStack_5c != 0;
        iVar10 = 0;
        uVar35 = auStack_68._0_4_;
        uVar25 = popcnt(auStack_68._4_4_);
        do {
          if (bVar1 && bVar2) {
            ppuStack_48 = ppuVar23;
            uVar11 = export::_ZNSt3__213__hash_memoryEPKvm(&ppuStack_48,4);
            if (uVar25 < 2) {
              uVar20 = uVar11 & uVar24;
            }
            else {
              uVar20 = uVar11;
              if ((uint)uVar39 <= uVar11) {
                uVar20 = uVar11 % (uint)uVar39;
              }
            }
            piVar26 = *(int **)(uVar35 + uVar20 * 4);
            if (piVar26 != (int *)0x0) {
              for (piVar26 = (int *)*piVar26; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
                uVar27 = piVar26[1];
                if (uVar27 == uVar11) {
                  if ((undefined4 **)piVar26[2] == ppuVar23) {
                    iVar10 = iVar10 + 1;
                    break;
                  }
                }
                else {
                  if (uVar25 < 2) {
                    uVar27 = uVar27 & uVar24;
                  }
                  else if ((uint)uVar39 <= uVar27) {
                    uVar27 = uVar27 % (uint)uVar39;
                  }
                  if (uVar27 != uVar20) break;
                }
              }
            }
          }
          ppuVar23 = (undefined4 **)ppuVar23[8];
        } while (ppuVar23 != (undefined4 **)0x0);
        if (1 < iVar10) {
          memory_copy(0,0,0x48,0x1973b8,&ppuStack_48);
          auStack_98 = (undefined1  [8])0x1200000000;
          auStack_98._0_4_ = &ppuStack_48;
          uStack_a8 = auStack_98;
          iVar28 = unnamed_function_6540(iVar28 + 0x14,&uStack_a8);
          if (iVar28 == 0) {
            auStack_98 = (undefined1  [8])0x1000000000;
            auStack_18 = auRam00197430;
            auStack_28 = auRam00197420;
            puStack_38 = auRam00197410._0_4_;
            piStack_34 = auRam00197410._4_4_;
            iStack_30 = auRam00197410._8_4_;
            iStack_2c = auRam00197410._12_4_;
            ppuStack_48 = auRam00197400._0_4_;
            pppuStack_44 = auRam00197400._4_4_;
            pdStack_40 = auRam00197400._8_4_;
            piStack_3c = auRam00197400._12_4_;
            uStack_b0 = auStack_98;
            iVar28 = unnamed_function_6540((undefined4 **)uStack_80 + 5,&uStack_b0);
            if (iVar28 != 0) {
              puVar38 = (undefined4 *)(*(int *)(param1 + 0xf) + *(int *)((int)param1 + 0x7c) * 4);
              auStack_98._0_4_ = puVar38;
              pppuStack_44 = (undefined4 ***)&uStack_80;
              ppuStack_48 = (undefined4 **)auStack_98;
              if (*(int *)((int)param1 + 0x7c) == *(int *)(param1 + 0x10)) {
                pdStack_40 = pdVar13;
                unnamed_function_350(&ppuStack_48);
                puVar38 = (undefined4 *)auStack_98._0_4_;
              }
              else {
                *puVar38 = (undefined4 **)uStack_80;
                puVar38 = puVar38 + 1;
                pdStack_40 = pdVar13;
              }
              *(int *)((int)param1 + 0x7c) = (int)puVar38 - *(int *)(param1 + 0xf) >> 2;
            }
          }
        }
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != piVar16);
    piVar15 = (int *)uStack_74;
  }
  goto code_r0x806bb3eb;
}



/* F6539   WASM index 6539  Address 0x806bb635 */

void unnamed_function_6539(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x18);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -5;
    do {
      piVar3 = (int *)piVar2[4];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)piVar2[2];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -1;
      piVar2 = piVar2 + -6;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x18;
  return;
}



/* F6540   WASM index 6540  Address 0x806bb788 */

undefined4 unnamed_function_6540(undefined8 *param1,undefined4 *param2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int param3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *param1_00;
  byte bVar10;
  uint uVar11;
  char cVar12;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar3 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_8 = *(uint *)(param1 + 1);
    uStack_10 = *param1;
  }
  uVar11 = (uint)uStack_8._3_1_;
  uVar7 = uStack_10._4_4_;
  if (-1 < (int)uVar11) {
    uVar7 = uVar11;
  }
  if (uVar7 != 0) {
    pbVar6 = (byte *)uStack_10;
    if (-1 < (int)uVar11) {
      pbVar6 = (byte *)&uStack_10;
    }
    do {
      bVar2 = *pbVar6;
      bVar10 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        bVar10 = bVar2;
      }
      *pbVar6 = bVar10;
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    uVar11 = uStack_8 >> 0x18;
  }
  cVar12 = (char)uVar11;
  if (param2[1] != 0) {
    puVar8 = (undefined4 *)*param2;
    puVar9 = puVar8 + param2[1];
    pbVar6 = (byte *)uStack_10;
    if (-1 < cVar12) {
      pbVar6 = (byte *)&uStack_10;
    }
    uVar7 = uStack_10._4_4_;
    if (-1 < cVar12) {
      uVar7 = uVar11 & 0xff;
    }
    uVar3 = 1;
    do {
      param1_00 = (char *)*puVar8;
      param3 = unnamed_function_14745(param1_00);
      if (param3 == 0) goto code_r0x806bb8ec;
      if (param3 <= (int)uVar7) {
        cVar1 = *param1_00;
        uVar11 = uVar7;
        pbVar4 = pbVar6;
        while (pbVar4 = (byte *)unnamed_function_14742(pbVar4,(int)cVar1,uVar11 + (1 - param3)),
              pbVar4 != (byte *)0x0) {
          iVar5 = unnamed_function_14743(pbVar4,param1_00,param3);
          if (iVar5 == 0) {
            if ((pbVar4 != pbVar6 + uVar7) && ((int)pbVar4 - (int)pbVar6 != -1))
            goto code_r0x806bb8ec;
            break;
          }
          pbVar4 = pbVar4 + 1;
          uVar11 = (int)(pbVar6 + uVar7) - (int)pbVar4;
          if ((int)uVar11 < param3) break;
        }
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != puVar9);
    uVar3 = 0;
  }
code_r0x806bb8ec:
  if (cVar12 < '\0') {
    unnamed_function_14769((byte *)uStack_10);
  }
  return uVar3;
}



/* F6541   WASM index 6541  Address 0x806bb90f */

void unnamed_function_6541(int *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined4 param1_00;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  longlong lVar27;
  longlong lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint uVar32;
  int iVar33;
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
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [128];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  int *piStack_164;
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
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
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
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [128];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)0x0;
  iVar19 = 0;
  iVar8 = 0;
  puVar15 = (undefined4 *)*param1;
  uStack_4 = 0xb;
  uStack_8 = 0x131e85;
  uStack_210 = 0xb00131e85;
  pbVar9 = (byte *)unnamed_function_788(param2,&uStack_210);
  if ((*pbVar9 == 3) && (*(int *)(pbVar9 + 0x20) != 0)) {
    iVar33 = *(int *)(pbVar9 + 0x20) * 0x48;
    piVar18 = *(int **)(pbVar9 + 0x1c);
    do {
      iVar21 = (int)*(char *)((int)piVar18 + 0xb);
      iVar16 = piVar18[1];
      if (-1 < iVar21) {
        iVar16 = iVar21;
      }
      if (iVar16 == 5) {
        piVar25 = (int *)*piVar18;
        if (-1 < iVar21) {
          piVar25 = piVar18;
        }
        if (*piVar25 == 0x61727241 && (char)piVar25[1] == 'y') {
          pbVar9 = (byte *)(piVar18 + 4);
          break;
        }
      }
      piVar18 = piVar18 + 0x12;
      iVar33 = iVar33 + -0x48;
    } while (iVar33 != 0);
  }
  memory_copy(0,0,0x80,param3,auStack_88);
  uVar20 = 0;
  while( true ) {
    bVar1 = *pbVar9;
    if (bVar1 == 4) {
      uVar24 = *(uint *)(pbVar9 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar24 = 0;
    }
    else {
      if (*(int *)(pbVar9 + 0x34) == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar32 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1974ec);
      }
      else {
        uVar32 = 2;
      }
      uVar24 = uVar24 >> (uVar32 & 0x1f);
    }
    if (uVar24 <= uVar20) break;
    piVar18 = (int *)*puVar15;
    if ((bVar1 == 4) && (uVar20 < *(uint *)(pbVar9 + 0x2c))) {
      iVar33 = *(int *)(pbVar9 + 0x28) + iVar19;
    }
    else {
      iVar33 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f1b);
        bRam001df638 = 1;
      }
    }
    uStack_8c = 6;
    uStack_90 = 0x14607a;
    uStack_2b8 = 0x60014607a;
    uVar11 = unnamed_function_788(iVar33,&uStack_2b8);
    uStack_200 = 0x600147984;
    uStack_2c0 = 0x600147984;
    unnamed_function_788(uVar11,&uStack_2c0);
    uStack_f8 = 0x600147968;
    uStack_2c8 = 0x600147968;
    pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_2c8);
    lVar28 = (longlong)*(double *)(pcVar12 + 8);
    if (*pcVar12 != '\x01') {
      lVar28 = 0;
    }
    puVar13 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18,lVar28);
    if ((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 4)) {
      unnamed_function_1376(&uStack_200,*puVar15,*puVar13);
      piVar18 = uStack_200._4_4_;
      iVar8 = (int)uStack_200;
      uStack_200 = 0;
      if (piVar7 != (int *)0x0) {
        iVar33 = piVar7[1];
        piVar7[1] = iVar33 + -1;
        if (iVar33 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar33 = piVar7[2];
          if ((iVar33 == 0) || (piVar7[2] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = uStack_200._4_4_;
        if ((uStack_200._4_4_ != (int *)0x0) &&
           (iVar33 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar33 + -1, iVar33 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
          iVar33 = piVar7[2];
          if ((iVar33 == 0) || (piVar7[2] = iVar33 + -1, iVar33 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      piVar7 = piVar18;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        uStack_94 = 0xf;
        uStack_98 = 0x139bad;
        uStack_2d0 = 0xf00139bad;
        uVar11 = unnamed_function_788(iVar8,&uStack_2d0);
        uStack_9c = 0xf;
        uStack_a0 = 0x139d88;
        uStack_2d8 = 0xf00139d88;
        uVar14 = unnamed_function_788(iVar8,&uStack_2d8);
        uStack_a4 = 0xc;
        uStack_a8 = 0x144b54;
        uStack_2e0 = 0xc00144b54;
        param1_00 = unnamed_function_788(iVar8,&uStack_2e0);
        memory_copy(0,0,0x80,0x197440,&uStack_200);
        uStack_c4 = 1;
        uStack_c8 = 0x12f853;
        uStack_2e8 = 0x10012f853;
        pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_2e8);
        uStack_cc = 1;
        uStack_d0 = 0x12f06b;
        uVar29 = *(undefined8 *)(pcVar12 + 8);
        cVar2 = *pcVar12;
        uStack_2f0 = 0x10012f06b;
        pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_2f0);
        uStack_d4 = 1;
        uStack_d8 = 0x12e198;
        uVar30 = *(undefined8 *)(pcVar12 + 8);
        cVar3 = *pcVar12;
        uStack_2f8 = 0x10012e198;
        pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_2f8);
        uStack_fc = 1;
        uStack_100 = 0x12f853;
        if (cVar3 != '\x01') {
          uVar30 = 0;
        }
        if (cVar2 != '\x01') {
          uVar29 = 0;
        }
        uStack_b0 = *(undefined8 *)(pcVar12 + 8);
        if (*pcVar12 != '\x01') {
          uStack_b0 = 0;
        }
        uStack_300 = 0x10012f853;
        uStack_c0 = uVar29;
        uStack_b8 = uVar30;
        pcVar12 = (char *)unnamed_function_788(uVar14,&uStack_300);
        uStack_104 = 1;
        uStack_108 = 0x12f06b;
        uVar29 = *(undefined8 *)(pcVar12 + 8);
        cVar2 = *pcVar12;
        uStack_308 = 0x10012f06b;
        pcVar12 = (char *)unnamed_function_788(uVar14,&uStack_308);
        uStack_10c = 1;
        uStack_110 = 0x12e198;
        uVar30 = *(undefined8 *)(pcVar12 + 8);
        cVar3 = *pcVar12;
        uStack_310 = 0x10012e198;
        pcVar12 = (char *)unnamed_function_788(uVar14,&uStack_310);
        uStack_114 = 1;
        uStack_118 = 0x130162;
        uVar31 = *(undefined8 *)(pcVar12 + 8);
        cVar4 = *pcVar12;
        uStack_318 = 0x100130162;
        pcVar12 = (char *)unnamed_function_788(uVar14,&uStack_318);
        uStack_134 = 1;
        uStack_138 = 0x12f853;
        if (cVar4 != '\x01') {
          uVar31 = 0;
        }
        if (cVar3 != '\x01') {
          uVar30 = 0;
        }
        if (cVar2 != '\x01') {
          uVar29 = 0;
        }
        uStack_e0 = *(undefined8 *)(pcVar12 + 8);
        if (*pcVar12 != '\x01') {
          uStack_e0 = 0;
        }
        uStack_320 = 0x10012f853;
        uStack_f8 = uVar29;
        uStack_f0 = uVar30;
        uStack_e8 = uVar31;
        pcVar12 = (char *)unnamed_function_788(param1_00,&uStack_320);
        uStack_13c = 1;
        uStack_140 = 0x12f06b;
        uVar29 = *(undefined8 *)(pcVar12 + 8);
        cVar2 = *pcVar12;
        uStack_328 = 0x10012f06b;
        pcVar12 = (char *)unnamed_function_788(param1_00,&uStack_328);
        uStack_144 = 1;
        uStack_148 = 0x12e198;
        uVar30 = *(undefined8 *)(pcVar12 + 8);
        cVar3 = *pcVar12;
        uStack_330 = 0x10012e198;
        pcVar12 = (char *)unnamed_function_788(param1_00,&uStack_330);
        if (cVar3 != '\x01') {
          uVar30 = 0;
        }
        if (cVar2 != '\x01') {
          uVar29 = 0;
        }
        uStack_120 = *(undefined8 *)(pcVar12 + 8);
        if (*pcVar12 != '\x01') {
          uStack_120 = 0;
        }
        uStack_130 = uVar29;
        uStack_128 = uVar30;
        unnamed_function_4140(&uStack_200,&uStack_c0,&uStack_f8,&uStack_130);
        unnamed_function_4139(auStack_88,param3,&uStack_200);
      }
    }
    iVar19 = iVar19 + 0x38;
    uVar20 = uVar20 + 1;
  }
  uVar20 = 0;
  while( true ) {
    if (bVar1 == 4) {
      uVar24 = *(uint *)(pbVar9 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar24 = 0;
    }
    else {
      if (*(int *)(pbVar9 + 0x34) == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar32 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1974ec);
      }
      else {
        uVar32 = 2;
      }
      uVar24 = uVar24 >> (uVar32 & 0x1f);
    }
    if (uVar24 <= uVar20) break;
    piVar18 = (int *)*puVar15;
    if ((bVar1 == 4) && (uVar20 < *(uint *)(pbVar9 + 0x2c))) {
      iVar19 = *(int *)(pbVar9 + 0x28) + uVar20 * 0x38;
    }
    else {
      iVar19 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f1b);
        bRam001df638 = 1;
      }
    }
    uStack_c0 = 0x60014607a;
    uStack_248 = 0x60014607a;
    uVar11 = unnamed_function_788(iVar19,&uStack_248);
    uStack_200 = 0x600147984;
    uStack_250 = 0x600147984;
    unnamed_function_788(uVar11,&uStack_250);
    uStack_f8 = 0x600147968;
    uStack_258 = 0x600147968;
    pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_258);
    lVar28 = (longlong)*(double *)(pcVar12 + 8);
    if (*pcVar12 != '\x01') {
      lVar28 = 0;
    }
    puVar13 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18,lVar28);
    if ((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 0x40)) {
      uVar29 = *puVar13;
      unnamed_function_1376(&uStack_130,*puVar15,uVar29);
      if ((int)uStack_130 != 0) {
        uStack_14c = 0xb;
        uStack_150 = 0x137ec6;
        uStack_260 = 0xb00137ec6;
        pcVar12 = (char *)unnamed_function_788((int)uStack_130,&uStack_260);
        if ((*pcVar12 != '\x01') || (*(double *)(pcVar12 + 8) == 0.0)) {
          uStack_154 = 6;
          uStack_158 = 0x13d6cf;
          uStack_268 = 0x60013d6cf;
          uVar11 = unnamed_function_788((int)uStack_130,&uStack_268);
          uStack_200 = 0x600147984;
          uStack_270 = 0x600147984;
          unnamed_function_788(uVar11,&uStack_270);
          uStack_f8 = 0x600147968;
          uStack_278 = 0x600147968;
          pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_278);
          uVar11 = (undefined4)((ulonglong)uVar29 >> 0x20);
          if ((*pcVar12 != '\x01') || (lVar28 = (longlong)*(double *)(pcVar12 + 8), lVar28 == 0)) {
            lVar28 = 0;
            iVar19 = 0;
            uVar24 = 0;
            while( true ) {
              uVar11 = (undefined4)((ulonglong)uVar29 >> 0x20);
              bVar1 = *pbVar9;
              if (bVar1 == 4) {
                uVar32 = *(uint *)(pbVar9 + 0x2c);
              }
              else if (bVar1 < 5) {
                uVar32 = 0;
              }
              else {
                if (*(int *)(pbVar9 + 0x34) == 0) {
                  uVar32 = 0;
                }
                else {
                  uVar32 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
                }
                if ((byte)(bVar1 - 5) < 8) {
                  uVar22 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1974ec);
                }
                else {
                  uVar22 = 2;
                }
                uVar32 = uVar32 >> (uVar22 & 0x1f);
              }
              if (uVar32 <= uVar24) break;
              piVar18 = (int *)*puVar15;
              if ((bVar1 == 4) && (uVar24 < *(uint *)(pbVar9 + 0x2c))) {
                iVar33 = *(int *)(pbVar9 + 0x28) + iVar19;
              }
              else {
                iVar33 = 0x1df600;
                if ((bRam001df638 & 1) == 0) {
                  unnamed_function_14685(0x1f1b);
                  bRam001df638 = 1;
                }
              }
              uStack_15c = 6;
              uStack_160 = 0x14607a;
              uStack_280 = 0x60014607a;
              uVar11 = unnamed_function_788(iVar33,&uStack_280);
              uStack_200 = 0x600147984;
              uStack_288 = 0x600147984;
              unnamed_function_788(uVar11,&uStack_288);
              uStack_f8 = 0x600147968;
              uStack_290 = 0x600147968;
              pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_290);
              lVar27 = (longlong)*(double *)(pcVar12 + 8);
              if (*pcVar12 != '\x01') {
                lVar27 = 0;
              }
              puVar13 = (undefined8 *)
                        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18,lVar27);
              if ((puVar13 != (undefined8 *)0x0) && (*(int *)(puVar13 + 1) == 0x21)) {
                uVar29 = *puVar13;
                unnamed_function_1376(&iStack_168,*puVar15,uVar29);
                if (iStack_168 != 0) {
                  uStack_16c = 6;
                  uStack_170 = 0x13d6cf;
                  uStack_298 = 0x60013d6cf;
                  pcVar12 = (char *)unnamed_function_788(iStack_168,&uStack_298);
                  if (*pcVar12 != '\0') {
                    uStack_174 = 6;
                    uStack_178 = 0x13d6cf;
                    uStack_2a0 = 0x60013d6cf;
                    uVar11 = unnamed_function_788(iStack_168,&uStack_2a0);
                    uStack_200 = 0x600147984;
                    uStack_2a8 = 0x600147984;
                    unnamed_function_788(uVar11,&uStack_2a8);
                    uStack_f8 = 0x600147968;
                    uStack_2b0 = 0x600147968;
                    pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_2b0);
                    lVar28 = (longlong)*(double *)(pcVar12 + 8);
                    if (*pcVar12 != '\x01') {
                      lVar28 = 0;
                    }
                  }
                }
                piVar18 = piStack_164;
                if ((piStack_164 != (int *)0x0) &&
                   (iVar33 = piStack_164[1], piStack_164[1] = iVar33 + -1, iVar33 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
                  iVar33 = piVar18[2];
                  if ((iVar33 == 0) || (piVar18[2] = iVar33 + -1, iVar33 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
                  }
                }
              }
              iVar19 = iVar19 + 0x38;
              uVar24 = uVar24 + 1;
            }
            if (lVar28 == 0) goto code_r0x806bc3de;
          }
          piVar18 = (int *)export::_Znwm(0x80);
          *piVar18 = 0x1974c8;
          piVar18[1] = 0;
          piVar18[2] = 0;
          piVar25 = piVar18 + 3;
          memory_fill(0,0x74,0,piVar25);
          iVar19 = (**(code **)((ulonglong)*(uint *)(*(int *)*puVar15 + 0x2c) * 4))
                             ((int *)*puVar15,lVar28,CONCAT44(uVar11,piVar25));
          if ((((iVar19 != 0) && ((char)piVar18[6] == '\x01')) && (piVar18[9] != 0)) &&
             (((char)piVar18[7] == '\x01' && (piVar18[0x18] != 0)))) {
            piVar17 = (int *)puVar15[1];
            piVar18[1] = piVar18[1] + 1;
            uStack_200 = CONCAT44(piVar18,piVar25);
            memory_copy(0,0,0x80,auStack_88,auStack_1f8);
            if (piVar17[1] == piVar17[2]) {
              iVar19 = piVar17[1];
              uVar24 = iVar19 + 1;
              if (0x1e1e1e1 < uVar24) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar32 = piVar17[2] << 1;
              if (uVar32 <= uVar24) {
                uVar32 = uVar24;
              }
              uVar22 = 0x1e1e1e1;
              if ((uint)piVar17[2] < 0xf0f0f0) {
                uVar22 = uVar32;
              }
              if (0x1e1e1e1 < uVar22) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              puVar10 = (undefined8 *)export::_Znwm(uVar22 * 0x88);
              iVar33 = iVar19 * 0x88;
              puVar23 = puVar10 + iVar19 * 0x11;
              *puVar23 = uStack_200;
              uStack_200 = 0;
              memory_copy(0,0,0x80,auStack_1f8,puVar23 + 1);
              puVar13 = (undefined8 *)*piVar17;
              if (iVar19 != 0) {
                puVar5 = puVar13;
                puVar6 = puVar10;
                if (((iVar33 - 0x88U) / 0x88 & 1) == 0) {
                  *puVar10 = *puVar13;
                  *puVar13 = 0;
                  memory_copy(0,0,0x80,puVar13 + 1,puVar10 + 1);
                  puVar5 = puVar13 + 0x11;
                  puVar6 = puVar10 + 0x11;
                }
                if (0x87 < iVar33 - 0x88U) {
                  do {
                    *puVar6 = *puVar5;
                    *puVar5 = 0;
                    memory_copy(0,0,0x80,puVar5 + 1,puVar6 + 1);
                    puVar6[0x11] = puVar5[0x11];
                    *(undefined4 *)((int)puVar5 + 0x8c) = 0;
                    *(undefined4 *)(puVar5 + 0x11) = 0;
                    memory_copy(0,0,0x80,puVar5 + 0x12,puVar6 + 0x12);
                    puVar6 = puVar6 + 0x22;
                    puVar5 = puVar5 + 0x22;
                  } while (puVar5 != puVar13 + iVar19 * 0x11);
                }
                piVar25 = (int *)((int)puVar13 + 4);
                do {
                  piVar26 = (int *)*piVar25;
                  if ((piVar26 != (int *)0x0) &&
                     (iVar19 = piVar26[1], piVar26[1] = iVar19 + -1, iVar19 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar26 + 8) * 4))(piVar26);
                    iVar19 = piVar26[2];
                    if ((iVar19 == 0) || (piVar26[2] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar26 + 0x10) * 4))(piVar26);
                    }
                  }
                  piVar25 = piVar25 + 0x22;
                  iVar33 = iVar33 + -0x88;
                } while (iVar33 != 0);
                puVar13 = (undefined8 *)*piVar17;
              }
              piVar17[1] = uVar24;
              *piVar17 = (int)puVar10;
              piVar17[2] = uVar22;
              if (puVar13 != (undefined8 *)0x0) {
                unnamed_function_14769(puVar13);
              }
            }
            else {
              puVar23 = (undefined8 *)(*piVar17 + piVar17[1] * 0x88);
              *(int **)puVar23 = piVar25;
              *(int **)((int)puVar23 + 4) = piVar18;
              uStack_200 = 0;
              memory_copy(0,0,0x80,auStack_1f8,puVar23 + 1);
            }
            piVar17[1] = ((int)puVar23 + (0x88 - *piVar17)) / 0x88;
            piVar25 = uStack_200._4_4_;
            if ((uStack_200._4_4_ != (int *)0x0) &&
               (iVar19 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
              iVar19 = piVar25[2];
              if ((iVar19 == 0) || (piVar25[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
              }
            }
          }
          iVar19 = piVar18[1];
          piVar18[1] = iVar19 + -1;
          if (iVar19 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
            iVar19 = piVar18[2];
            if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
        }
      }
code_r0x806bc3de:
      piVar18 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar19 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar19 = piVar18[2];
        if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
    }
    uVar20 = uVar20 + 1;
    bVar1 = *pbVar9;
  }
  if (iVar8 != 0) {
    uStack_130 = 0xa0013a7b0;
    uStack_218 = 0xa0013a7b0;
    pbVar9 = (byte *)unnamed_function_788(iVar8,&uStack_218);
    if ((*pbVar9 == 3) && (*(int *)(pbVar9 + 0x20) != 0)) {
      iVar8 = *(int *)(pbVar9 + 0x20) * 0x48;
      piVar18 = *(int **)(pbVar9 + 0x1c);
      do {
        iVar33 = (int)*(char *)((int)piVar18 + 0xb);
        iVar19 = piVar18[1];
        if (-1 < iVar33) {
          iVar19 = iVar33;
        }
        if (iVar19 == 5) {
          piVar25 = (int *)*piVar18;
          if (-1 < iVar33) {
            piVar25 = piVar18;
          }
          if (*piVar25 == 0x61727241 && (char)piVar25[1] == 'y') {
            pbVar9 = (byte *)(piVar18 + 4);
            break;
          }
        }
        piVar18 = piVar18 + 0x12;
        iVar8 = iVar8 + -0x48;
      } while (iVar8 != 0);
    }
    iVar8 = 0;
    uVar20 = 0;
    while( true ) {
      bVar1 = *pbVar9;
      if (bVar1 == 4) {
        uVar24 = *(uint *)(pbVar9 + 0x2c);
      }
      else if (bVar1 < 5) {
        uVar24 = 0;
      }
      else {
        if (*(int *)(pbVar9 + 0x34) == 0) {
          uVar24 = 0;
        }
        else {
          uVar24 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
        }
        if ((byte)(bVar1 - 5) < 8) {
          uVar32 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x1974ec);
        }
        else {
          uVar32 = 2;
        }
        uVar24 = uVar24 >> (uVar32 & 0x1f);
      }
      if (uVar24 <= uVar20) break;
      uVar11 = *puVar15;
      if ((bVar1 == 4) && (uVar20 < *(uint *)(pbVar9 + 0x2c))) {
        iVar19 = *(int *)(pbVar9 + 0x28) + iVar8;
      }
      else {
        iVar19 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x1f1b);
          bRam001df638 = 1;
        }
      }
      uStack_200 = 0x600147984;
      uStack_220 = 0x600147984;
      unnamed_function_788(iVar19,&uStack_220);
      uStack_f8 = 0x600147968;
      uStack_228 = 0x600147968;
      pcVar12 = (char *)unnamed_function_788(iVar19,&uStack_228);
      lVar28 = (longlong)*(double *)(pcVar12 + 8);
      if (*pcVar12 != '\x01') {
        lVar28 = 0;
      }
      unnamed_function_1376(&iStack_168,uVar11,lVar28);
      if (iStack_168 != 0) {
        uStack_204 = 0xc;
        uStack_208 = 0x133aaa;
        uVar14 = *puVar15;
        uStack_230 = 0xc00133aaa;
        uVar11 = unnamed_function_788(iStack_168,&uStack_230);
        uStack_200 = 0x600147984;
        uStack_238 = 0x600147984;
        unnamed_function_788(uVar11,&uStack_238);
        uStack_f8 = 0x600147968;
        uStack_240 = 0x600147968;
        pcVar12 = (char *)unnamed_function_788(uVar11,&uStack_240);
        lVar28 = (longlong)*(double *)(pcVar12 + 8);
        if (*pcVar12 != '\x01') {
          lVar28 = 0;
        }
        unnamed_function_1376(&uStack_200,uVar14,lVar28);
        if ((int)uStack_200 != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar15[2] + 8) * 4))
                    (puVar15[2],uStack_200 & 0xffffffff,auStack_88);
        }
        piVar18 = uStack_200._4_4_;
        if ((uStack_200._4_4_ != (int *)0x0) &&
           (iVar19 = uStack_200._4_4_[1], uStack_200._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_200._4_4_ + 8) * 4))(uStack_200._4_4_);
          iVar19 = piVar18[2];
          if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
      }
      piVar18 = piStack_164;
      if ((piStack_164 != (int *)0x0) &&
         (iVar19 = piStack_164[1], piStack_164[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(piStack_164);
        iVar19 = piVar18[2];
        if ((iVar19 == 0) || (piVar18[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      iVar8 = iVar8 + 0x38;
      uVar20 = uVar20 + 1;
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F6542   WASM index 6542  Address 0x806bccfd */

void unnamed_function_6542(int param1)

{
  unnamed_function_852(param1 + 0xc);
  return;
}



/* F6543   WASM index 6543  Address 0x806bcd09 */

void unnamed_function_6543(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e474c;
  param1_01 = iRam001e4744;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e4744 = param1_01;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e4744;
  }
  iRam001e4744 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F6544   WASM index 6544  Address 0x806bcd6d */

void unnamed_function_6544(undefined1 (*param1) [16],undefined4 param2,undefined8 param3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  *(undefined8 *)param1[1] = 0;
  *param1 = ZEXT816(0);
  unnamed_function_1376(&pcStack_8,param2,param3);
  if (((pcStack_8 != (char *)0x0) && (*pcStack_8 == '\x03')) && (*(int *)(pcStack_8 + 0x20) != 0)) {
    iVar5 = *(int *)(pcStack_8 + 0x20) * 0x48;
    plVar1 = *(longlong **)(pcStack_8 + 0x1c);
    do {
      iVar4 = (int)*(char *)((int)plVar1 + 0xb);
      iVar2 = *(int *)((int)plVar1 + 4);
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      if (iVar2 == 0xb) {
        plVar3 = *(longlong **)plVar1;
        if (-1 < iVar4) {
          plVar3 = plVar1;
        }
        if (*plVar3 == 0x6e6f706d6f435f6d && *(longlong *)((int)plVar3 + 3) == 0x746e656e6f706d6f) {
          iStack_c = 0x197678;
          uStack_10 = 0x1f21;
          apuStack_18[0] = (undefined4 *)export::_Znwm(0xc);
          apuStack_18[0][1] = param1;
          *apuStack_18[0] = param2;
          apuStack_18[0][2] = apuStack_18;
          auStack_24[0] = 0;
          uStack_19 = 0;
          unnamed_function_6545(apuStack_18,pcStack_8,auStack_24);
          if (*(uint *)(iStack_c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
          }
          break;
        }
      }
      plVar1 = plVar1 + 9;
      iVar5 = iVar5 + -0x48;
    } while (iVar5 != 0);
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



/* F6545   WASM index 6545  Address 0x806bcf09 */

void unnamed_function_6545(undefined4 *param1,undefined4 param2,int param3)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined4 *****pppppuVar5;
  byte *pbVar6;
  undefined4 *****pppppuVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  ulonglong *puVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  undefined1 uVar24;
  byte bVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  int iVar31;
  longlong lVar32;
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
  undefined8 uStack_178;
  undefined8 uStack_170;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 ****ppppuStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined8 *puStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ulonglong *puStack_14;
  byte *pbStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  uVar20 = 0;
  pppppuVar5 = (undefined4 *****)0x0;
  puVar13 = (undefined4 *)*param1;
  uStack_18 = 0xb;
  uStack_1c = 0x131e85;
  uStack_e8 = 0xb00131e85;
  pbVar6 = (byte *)unnamed_function_788(param2,&uStack_e8);
  if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
    iVar23 = *(int *)(pbVar6 + 0x20) * 0x48;
    piVar14 = *(int **)(pbVar6 + 0x1c);
    do {
      if ((CONCAT22(*(char *)((int)piVar14 + 0xb) >> 7,(short)*(char *)((int)piVar14 + 0xb)) == 5)
         && (*piVar14 == 0x61727241 && (char)piVar14[1] == 'y')) {
        pbVar6 = (byte *)(piVar14 + 4);
        break;
      }
      piVar14 = piVar14 + 0x12;
      iVar23 = iVar23 + -0x48;
    } while (iVar23 != 0);
  }
  iVar23 = CONCAT22(*(char *)(param3 + 0xb) >> 7,(short)*(char *)(param3 + 0xb));
  if (iVar23 == 0) {
    uStack_2c = 6;
    uStack_30 = 0x143d0b;
    uStack_f8 = 0x600143d0b;
    pcVar8 = (char *)unnamed_function_788(param2,&uStack_f8);
    pcVar11 = (char *)0x1751a4;
    if (*pcVar8 == '\x02') {
      pcVar11 = pcVar8 + 0x10;
    }
    if (pcVar11[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)pcVar11,*(undefined4 *)(pcVar11 + 4));
    }
    else {
      uStack_20 = *(byte **)(pcVar11 + 8);
      uStack_28 = *(undefined8 *)pcVar11;
    }
  }
  else {
    piVar14 = (int *)(iVar23 + 1);
    if ((int *)0x7fffffee < piVar14) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (piVar14 < (int *)0xb) {
      uStack_78 = (byte *)CONCAT13((char)piVar14,(undefined3)uStack_78);
      pppppuVar7 = &ppppuStack_80;
    }
    else {
      pppppuVar7 = (undefined4 *****)export::_Znwm(((uint)piVar14 & 0x7ffffff0) + 0x10);
      uStack_78 = _type_ram_80000008.type_0.param_types + ((uint)piVar14 & 0x7ffffff0) + 1;
      ppppuStack_80 = pppppuVar7;
      piStack_7c = piVar14;
    }
    if (iVar23 != 0) {
      memory_copy(0,0,iVar23,param3,pppppuVar7);
    }
    *(undefined2 *)(iVar23 + (int)pppppuVar7) = 0x2f;
    uStack_2c = 6;
    uStack_30 = 0x143d0b;
    uStack_f0 = 0x600143d0b;
    pcVar8 = (char *)unnamed_function_788(param2,&uStack_f0);
    pcVar11 = (char *)0x1751a4;
    if (*pcVar8 == '\x02') {
      pcVar11 = pcVar8 + 0x10;
    }
    cVar1 = pcVar11[0xb];
    pcVar8 = *(char **)pcVar11;
    if (-1 < cVar1) {
      pcVar8 = pcVar11;
    }
    uVar15 = *(uint *)(pcVar11 + 4);
    if (-1 < cVar1) {
      uVar15 = CONCAT22(cVar1 >> 7,(short)cVar1);
    }
    iVar23 = ((uint)uStack_78 & 0x7fffffff) - 1;
    uVar24 = (undefined1)iVar23;
    uVar27 = (undefined1)((uint)iVar23 >> 8);
    uVar29 = (undefined2)((uint)iVar23 >> 0x10);
    piVar14 = (int *)(int)uStack_78._3_1_;
    if (-1 < (int)piVar14) {
      uVar24 = 10;
      uVar27 = 0;
      uVar29 = 0;
    }
    piVar21 = piStack_7c;
    if (-1 < (int)piVar14) {
      piVar21 = piVar14;
    }
    if ((uint)(CONCAT22(uVar29,CONCAT11(uVar27,uVar24)) - (int)piVar21) < uVar15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&ppppuStack_80,CONCAT22(uVar29,CONCAT11(uVar27,uVar24)),
                 (int)piVar21 + (uVar15 - CONCAT22(uVar29,CONCAT11(uVar27,uVar24))),piVar21,piVar21,
                 0,uVar15,pcVar8);
    }
    else if (uVar15 != 0) {
      pppppuVar7 = (undefined4 *****)ppppuStack_80;
      if (-1 < (int)piVar14) {
        pppppuVar7 = &ppppuStack_80;
      }
      if (uVar15 != 0) {
        memory_copy(0,0,uVar15,pcVar8,(int)piVar21 + (int)pppppuVar7);
      }
      piVar21 = (int *)(uVar15 + (int)piVar21);
      piVar14 = piVar21;
      if (-1 < (int)uStack_78) {
        uStack_78 = (byte *)(CONCAT13((char)piVar21,(undefined3)uStack_78) & 0x7fffffff);
        piVar14 = piStack_7c;
      }
      piStack_7c = piVar14;
      *(undefined1 *)((int)piVar21 + (int)pppppuVar7) = 0;
    }
    uStack_20 = uStack_78;
    uStack_28 = CONCAT44(piStack_7c,ppppuStack_80);
  }
  iVar23 = 0;
  uVar15 = 0;
  piVar14 = (int *)0x0;
  while( true ) {
    bVar4 = *pbVar6;
    if (bVar4 == 4) {
      uVar16 = *(uint *)(pbVar6 + 0x2c);
    }
    else if (bVar4 < 5) {
      uVar16 = 0;
    }
    else {
      if (*(int *)(pbVar6 + 0x34) == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
      }
      uVar2 = bVar4 - 5 & 0xff;
      if (uVar2 < 8) {
        bVar25 = *(byte *)(uVar2 + 0x197a40);
      }
      else {
        bVar25 = 2;
      }
      uVar16 = uVar16 >> (bVar25 & 0x1f);
    }
    if (uVar16 <= uVar15) break;
    piVar21 = (int *)*puVar13;
    if ((bVar4 == 4) && (uVar15 < *(uint *)(pbVar6 + 0x2c))) {
      iVar22 = *(int *)(pbVar6 + 0x28) + iVar23;
    }
    else {
      iVar22 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f22);
        bRam001df638 = 1;
      }
    }
    uStack_34 = 6;
    uStack_38 = 0x14607a;
    uStack_1e0 = 0x60014607a;
    uVar10 = unnamed_function_788(iVar22,&uStack_1e0);
    piStack_7c = (int *)0x6;
    ppppuStack_80 = (undefined4 *****)0x147984;
    uStack_1e8 = 0x600147984;
    unnamed_function_788(uVar10,&uStack_1e8);
    puStack_c = (undefined8 *)0x6;
    pbStack_10 = (byte *)0x147968;
    uStack_1f0 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_1f0);
    lVar32 = (longlong)*(double *)(pcVar11 + 8);
    uVar24 = (undefined1)lVar32;
    uVar27 = (undefined1)((ulonglong)lVar32 >> 8);
    uVar29 = (undefined2)((ulonglong)lVar32 >> 0x10);
    uVar10 = (undefined4)((ulonglong)lVar32 >> 0x20);
    if (*pcVar11 != '\x01') {
      uVar24 = 0;
      uVar27 = 0;
      uVar29 = 0;
      uVar10 = 0;
    }
    puVar12 = (undefined8 *)
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))
                        (piVar21,CONCAT44(uVar10,CONCAT22(uVar29,CONCAT11(uVar27,uVar24))));
    piVar21 = piVar14;
    if ((puVar12 != (undefined8 *)0x0) && (*(int *)(puVar12 + 1) == 0x17)) {
      unnamed_function_1376(&ppppuStack_80,*puVar13,*puVar12);
      piVar21 = piStack_7c;
      pppppuVar5 = (undefined4 *****)ppppuStack_80;
      ppppuStack_80 = (undefined4 *****)0x0;
      piStack_7c = (int *)0x0;
      if (piVar14 != (int *)0x0) {
        iVar22 = piVar14[1];
        piVar14[1] = iVar22 + -1;
        if (iVar22 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
          iVar22 = piVar14[2];
          if ((iVar22 == 0) || (piVar14[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        piVar14 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar22 = piStack_7c[1], piStack_7c[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar22 = piVar14[2];
          if ((iVar22 == 0) || (piVar14[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
      }
    }
    iVar23 = iVar23 + 0x38;
    uVar15 = uVar15 + 1;
    piVar14 = piVar21;
  }
  while( true ) {
    if (bVar4 == 4) {
      uVar15 = *(uint *)(pbVar6 + 0x2c);
    }
    else if (bVar4 < 5) {
      uVar15 = 0;
    }
    else {
      if (*(int *)(pbVar6 + 0x34) == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar4 - 5) < 8) {
        bVar25 = *(byte *)((byte)(bVar4 - 5) + 0x197a40);
      }
      else {
        bVar25 = 2;
      }
      uVar15 = uVar15 >> (bVar25 & 0x1f);
    }
    if (uVar15 <= uVar20) break;
    piVar21 = (int *)*puVar13;
    if ((bVar4 == 4) && (uVar20 < *(uint *)(pbVar6 + 0x2c))) {
      iVar23 = *(int *)(pbVar6 + 0x28) + uVar20 * 0x38;
    }
    else {
      iVar23 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f22);
        bRam001df638 = 1;
      }
    }
    uStack_3c = 6;
    uStack_40 = 0x14607a;
    uStack_148 = 0x60014607a;
    uVar10 = unnamed_function_788(iVar23,&uStack_148);
    piStack_7c = (int *)0x6;
    ppppuStack_80 = (undefined4 *****)0x147984;
    uStack_150 = 0x600147984;
    unnamed_function_788(uVar10,&uStack_150);
    puStack_c = (undefined8 *)0x6;
    pbStack_10 = (byte *)0x147968;
    uStack_158 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_158);
    lVar32 = (longlong)*(double *)(pcVar11 + 8);
    uVar24 = (undefined1)lVar32;
    uVar27 = (undefined1)((ulonglong)lVar32 >> 8);
    uVar29 = (undefined2)((ulonglong)lVar32 >> 0x10);
    uVar10 = (undefined4)((ulonglong)lVar32 >> 0x20);
    if (*pcVar11 != '\x01') {
      uVar24 = 0;
      uVar27 = 0;
      uVar29 = 0;
      uVar10 = 0;
    }
    puVar12 = (undefined8 *)
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))
                        (piVar21,CONCAT44(uVar10,CONCAT22(uVar29,CONCAT11(uVar27,uVar24))));
    if (puVar12 != (undefined8 *)0x0) {
      if (*(int *)(puVar12 + 1) == 0x21) {
        if (pppppuVar5 != (undefined4 *****)0x0) {
          unnamed_function_1376(&iStack_48,*puVar13,*puVar12);
          piVar21 = piStack_44;
          if (iStack_48 == 0) {
            if ((piStack_44 != (int *)0x0) &&
               (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar23 = piVar21[2];
              if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
          }
          else {
            uStack_cc = 6;
            uStack_d0 = 0x13d6cf;
            uStack_60 = 0;
            iStack_5c = 0;
            pbStack_58 = (byte *)0x0;
            uStack_54 = 0;
            piStack_70 = (int *)0x0;
            iStack_6c = 0;
            iStack_68 = 0;
            iStack_64 = 0;
            ppppuStack_80 = (undefined4 ****)0x0;
            piStack_7c = (int *)0x0;
            uStack_78 = (byte *)0x0;
            puStack_74 = (undefined8 *)0x0;
            uStack_160 = 0x60013d6cf;
            uStack_50 = 0;
            iStack_4c = 0;
            uVar10 = unnamed_function_788(iStack_48,&uStack_160);
            puStack_c = (undefined8 *)0x6;
            pbStack_10 = (byte *)0x147984;
            uStack_168 = 0x600147984;
            unnamed_function_788(uVar10,&uStack_168);
            uStack_b0 = 0x600147968;
            uStack_170 = 0x600147968;
            pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_170);
            uStack_d4 = 0xb;
            uStack_d8 = 0x135243;
            lVar32 = (longlong)*(double *)(pcVar11 + 8);
            uVar24 = (undefined1)lVar32;
            uVar27 = (undefined1)((ulonglong)lVar32 >> 8);
            uVar29 = (undefined2)((ulonglong)lVar32 >> 0x10);
            piStack_7c = (int *)((ulonglong)lVar32 >> 0x20);
            if (*pcVar11 != '\x01') {
              uVar24 = 0;
              uVar27 = 0;
              uVar29 = 0;
              piStack_7c = (int *)0x0;
            }
            ppppuStack_80 = (undefined4 ****)CONCAT22(uVar29,CONCAT11(uVar27,uVar24));
            uStack_178 = 0xb00135243;
            piVar21 = (int *)unnamed_function_788(pppppuVar5,&uStack_178);
            if (((char)*piVar21 == '\x03') && (piVar21[8] != 0)) {
              iVar23 = piVar21[8] * 0x48;
              piVar19 = (int *)piVar21[7];
              do {
                if ((CONCAT22(*(char *)((int)piVar19 + 0xb) >> 7,
                              (short)*(char *)((int)piVar19 + 0xb)) == 5) &&
                   (*piVar19 == 0x61727241 && (char)piVar19[1] == 'y')) {
                  piVar21 = piVar19 + 4;
                  break;
                }
                piVar19 = piVar19 + 0x12;
                iVar23 = iVar23 + -0x48;
              } while (iVar23 != 0);
            }
            unnamed_function_6592(&pbStack_10,piVar21);
            if (uStack_78 != (byte *)0x0) {
              puStack_74 = (undefined8 *)0x0;
              unnamed_function_14769(uStack_78);
            }
            uStack_78 = pbStack_10;
            puStack_74 = puStack_c;
            piStack_70 = piStack_8;
            iVar23 = (int)uStack_20._3_1_;
            if ((int)pbStack_58 < 0) {
              uVar24 = (undefined1)uStack_28;
              uVar27 = (undefined1)((ulonglong)uStack_28 >> 8);
              uVar29 = (undefined2)((ulonglong)uStack_28 >> 0x10);
              iVar22 = uStack_28._4_4_;
              if (-1 < iVar23) {
                uVar24 = SUB41(&uStack_28,0);
                uVar27 = (undefined1)((uint)&uStack_28 >> 8);
                uVar29 = (undefined2)((uint)&uStack_28 >> 0x10);
                iVar22 = iVar23;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (&uStack_60,CONCAT22(uVar29,CONCAT11(uVar27,uVar24)),iVar22);
            }
            else if (iVar23 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (&uStack_60,(undefined4)uStack_28,uStack_28._4_4_);
            }
            else {
              pbStack_58 = uStack_20;
              uStack_60 = (undefined4)uStack_28;
              iStack_5c = uStack_28._4_4_;
            }
            uStack_dc = 6;
            uStack_e0 = 0x143d0b;
            uStack_180 = 0x600143d0b;
            uVar24 = 0xa4;
            uVar27 = 0x51;
            uVar29 = 0x17;
            pcVar11 = (char *)unnamed_function_788(param2,&uStack_180);
            pcVar8 = pcVar11 + 0x10;
            if (*pcVar11 == '\x02') {
              uVar24 = SUB41(pcVar8,0);
              uVar27 = (undefined1)((uint)pcVar8 >> 8);
              uVar29 = (undefined2)((uint)pcVar8 >> 0x10);
            }
            uVar30 = CONCAT11(uVar27,uVar24);
            iVar23 = CONCAT22(uVar29,uVar30);
            if (&uStack_54 != (undefined4 *)CONCAT22(uVar29,CONCAT11(uVar27,uVar24))) {
              iVar22 = (int)*(char *)(iVar23 + 0xb);
              if (iStack_4c < 0) {
                uVar10 = *(undefined4 *)CONCAT22(uVar29,uVar30);
                uVar26 = (char)uVar10;
                uVar28 = (char)((uint)uVar10 >> 8);
                uVar30 = (short)((uint)uVar10 >> 0x10);
                if (-1 < iVar22) {
                  uVar26 = uVar24;
                  uVar28 = uVar27;
                  uVar30 = uVar29;
                }
                iVar23 = *(int *)(iVar23 + 4);
                if (-1 < iVar22) {
                  iVar23 = iVar22;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (&uStack_54,CONCAT22(uVar30,CONCAT11(uVar28,uVar26)),iVar23);
              }
              else if (iVar22 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (&uStack_54,*(undefined4 *)CONCAT22(uVar29,uVar30),
                           *(undefined4 *)(iVar23 + 4));
              }
              else {
                iStack_4c = *(int *)(CONCAT22(uVar29,uVar30) + 8);
                uStack_54 = (undefined4)*(undefined8 *)CONCAT22(uVar29,uVar30);
                uStack_50 = (undefined4)((ulonglong)*(undefined8 *)CONCAT22(uVar29,uVar30) >> 0x20);
              }
            }
            iVar23 = iStack_64;
            piVar21 = piStack_70;
            iVar22 = puVar13[1];
            if (*(int *)(iVar22 + 0x10) == *(int *)(iVar22 + 0x14)) {
              uVar10 = unnamed_function_6593((int *)(iVar22 + 0xc),&ppppuStack_80);
              uVar24 = (undefined1)uVar10;
              uVar27 = (undefined1)((uint)uVar10 >> 8);
              uVar29 = (undefined2)((uint)uVar10 >> 0x10);
            }
            else {
              uVar3 = CONCAT44(puStack_74,uStack_78);
              uStack_78 = (byte *)0x0;
              puStack_74 = (undefined8 *)0x0;
              puVar12 = (undefined8 *)(*(int *)(iVar22 + 0xc) + *(int *)(iVar22 + 0x10) * 0x38);
              puVar12[1] = uVar3;
              *puVar12 = CONCAT44(piStack_7c,ppppuStack_80);
              piStack_70 = (int *)0x0;
              *(int **)(puVar12 + 2) = piVar21;
              uVar3 = CONCAT44(iStack_68,iStack_6c);
              iStack_6c = 0;
              iStack_68 = 0;
              *(undefined8 *)((int)puVar12 + 0x14) = uVar3;
              iStack_64 = 0;
              *(int *)((int)puVar12 + 0x1c) = iVar23;
              *(byte **)(puVar12 + 5) = pbStack_58;
              puVar12[4] = CONCAT44(iStack_5c,uStack_60);
              pbStack_58 = (byte *)0x0;
              uStack_60 = 0;
              iStack_5c = 0;
              *(int *)((int)puVar12 + 0x34) = iStack_4c;
              *(ulonglong *)((int)puVar12 + 0x2c) = CONCAT44(uStack_50,uStack_54);
              iStack_4c = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              puVar12 = puVar12 + 7;
              uVar24 = SUB41(puVar12,0);
              uVar27 = (undefined1)((uint)puVar12 >> 8);
              uVar29 = (undefined2)((uint)puVar12 >> 0x10);
            }
            *(int *)(iVar22 + 0x10) =
                 (CONCAT22(uVar29,CONCAT11(uVar27,uVar24)) - *(int *)(iVar22 + 0xc)) / 0x38;
            if (iStack_4c < 0) {
              unnamed_function_14769(uStack_54);
            }
            if ((int)pbStack_58 < 0) {
              unnamed_function_14769(uStack_60);
            }
            iVar23 = iStack_6c;
            if (iStack_6c != 0) {
              if (iStack_68 != 0) {
                iVar22 = iStack_68 * 0xc;
                do {
                  iVar31 = iVar22 + iVar23;
                  if (*(char *)(iVar31 + -1) < '\0') {
                    unnamed_function_14769(*(undefined4 *)(iVar31 + -0xc));
                  }
                  iVar22 = iVar22 + -0xc;
                } while (iVar22 != 0);
              }
              iStack_68 = (iVar23 - iStack_6c) / 0xc;
              unnamed_function_14769(iStack_6c);
            }
            if (uStack_78 != (byte *)0x0) {
              puStack_74 = (undefined8 *)0x0;
              unnamed_function_14769(uStack_78);
            }
            piVar21 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar23 = piVar21[2];
              if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
          }
        }
      }
      else if (*(int *)(puVar12 + 1) == 0x89) {
        unnamed_function_1376(&iStack_48,*puVar13,*puVar12);
        piVar21 = piStack_44;
        if (iStack_48 == 0) {
          if ((piStack_44 != (int *)0x0) &&
             (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar23 = piVar21[2];
            if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
        }
        else {
          uStack_84 = 7;
          uStack_88 = 0x135929;
          uStack_50 = 0;
          iStack_4c = 0;
          uStack_60 = 0;
          iStack_5c = 0;
          pbStack_58 = (byte *)0x0;
          uStack_54 = 0;
          piStack_70 = (int *)0x0;
          iStack_6c = 0;
          iStack_68 = 0;
          iStack_64 = 0;
          ppppuStack_80 = (undefined4 ****)0x0;
          piStack_7c = (int *)0x0;
          uStack_78 = (byte *)0x0;
          puStack_74 = (undefined8 *)0x0;
          uStack_188 = 0x700135929;
          pbVar9 = (byte *)unnamed_function_788(iStack_48,&uStack_188);
          if ((*pbVar9 == 3) && (*(int *)(pbVar9 + 0x20) != 0)) {
            iVar23 = *(int *)(pbVar9 + 0x20) * 0x48;
            piVar21 = *(int **)(pbVar9 + 0x1c);
            do {
              if ((CONCAT22(*(char *)((int)piVar21 + 0xb) >> 7,(short)*(char *)((int)piVar21 + 0xb))
                   == 5) && (*piVar21 == 0x61727241 && (char)piVar21[1] == 'y')) {
                pbVar9 = (byte *)(piVar21 + 4);
                break;
              }
              piVar21 = piVar21 + 0x12;
              iVar23 = iVar23 + -0x48;
            } while (iVar23 != 0);
          }
          iVar23 = 0;
          uVar15 = 0;
          while( true ) {
            bVar4 = *pbVar9;
            if (bVar4 == 4) {
              uVar16 = *(uint *)(pbVar9 + 0x2c);
            }
            else if (bVar4 < 5) {
              uVar16 = 0;
            }
            else {
              if (*(int *)(pbVar9 + 0x34) == 0) {
                uVar16 = 0;
              }
              else {
                uVar16 = *(uint *)(*(int *)(pbVar9 + 0x34) + 8) & 0x7fffffff;
              }
              uVar2 = bVar4 - 5 & 0xff;
              if (uVar2 < 8) {
                bVar25 = *(byte *)(uVar2 + 0x197a40);
              }
              else {
                bVar25 = 2;
              }
              uVar16 = uVar16 >> (bVar25 & 0x1f);
            }
            if (uVar16 <= uVar15) break;
            uVar10 = *puVar13;
            if ((bVar4 == 4) && (uVar15 < *(uint *)(pbVar9 + 0x2c))) {
              iVar22 = *(int *)(pbVar9 + 0x28) + iVar23;
            }
            else {
              iVar22 = 0x1df600;
              if ((bRam001df638 & 1) == 0) {
                unnamed_function_14685(0x1f22);
                bRam001df638 = 1;
              }
            }
            puStack_c = (undefined8 *)0x6;
            pbStack_10 = (byte *)0x147984;
            uStack_1b0 = 0x600147984;
            unnamed_function_788(iVar22,&uStack_1b0);
            uStack_b0 = 0x600147968;
            uStack_1b8 = 0x600147968;
            pcVar11 = (char *)unnamed_function_788(iVar22,&uStack_1b8);
            lVar32 = (longlong)*(double *)(pcVar11 + 8);
            if (*pcVar11 != '\x01') {
              lVar32 = 0;
            }
            unnamed_function_1376(&iStack_90,uVar10,lVar32);
            if (iStack_90 == 0) {
              uStack_98 = 0;
code_r0x806be1e5:
              uStack_b0 = uStack_b0 & 0xffffffffffffff00;
              uStack_a8 = uStack_a8 & 0xffffff;
            }
            else {
              uStack_9c = 0xc;
              uStack_a0 = 0x133aaa;
              uVar17 = *puVar13;
              uStack_1c0 = 0xc00133aaa;
              uVar10 = unnamed_function_788(iStack_90,&uStack_1c0);
              puStack_c = (undefined8 *)0x6;
              pbStack_10 = (byte *)0x147984;
              uStack_1c8 = 0x600147984;
              unnamed_function_788(uVar10,&uStack_1c8);
              uStack_b0 = 0x600147968;
              uStack_1d0 = 0x600147968;
              pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_1d0);
              lVar32 = (longlong)*(double *)(pcVar11 + 8);
              if (*pcVar11 != '\x01') {
                lVar32 = 0;
              }
              unnamed_function_1376(&uStack_98,uVar17,lVar32);
              if ((int)uStack_98 == 0) goto code_r0x806be1e5;
              uStack_b4 = 6;
              uStack_b8 = 0x143d0b;
              uStack_1d8 = 0x600143d0b;
              pcVar11 = (char *)unnamed_function_788((int)uStack_98,&uStack_1d8);
              puVar18 = (ulonglong *)0x1751a4;
              if (*pcVar11 == '\x02') {
                puVar18 = (ulonglong *)(pcVar11 + 0x10);
              }
              if (*(char *)((int)puVar18 + 0xb) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_b0,(int)*puVar18,*(undefined4 *)((int)puVar18 + 4));
              }
              else {
                uStack_a8 = (uint)puVar18[1];
                uStack_b0 = *puVar18;
              }
            }
            puStack_14 = (ulonglong *)(iStack_6c + iStack_68 * 0xc);
            puStack_c = &uStack_b0;
            pbStack_10 = (byte *)&puStack_14;
            piStack_8 = &iStack_6c;
            if (iStack_68 == iStack_64) {
              unnamed_function_174(&pbStack_10);
            }
            else {
              if ((int)uStack_a8 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (puStack_14,(undefined4)uStack_b0,uStack_b0._4_4_);
              }
              else {
                *(uint *)(puStack_14 + 1) = uStack_a8;
                *puStack_14 = uStack_b0;
              }
              puStack_14 = (ulonglong *)((int)puStack_14 + 0xc);
            }
            iStack_68 = ((int)puStack_14 - iStack_6c) / 0xc;
            if ((int)uStack_a8 < 0) {
              unnamed_function_14769((undefined4)uStack_b0);
            }
            piVar21 = uStack_98._4_4_;
            if ((uStack_98._4_4_ != (int *)0x0) &&
               (iVar22 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            piVar21 = piStack_8c;
            if ((piStack_8c != (int *)0x0) &&
               (iVar22 = piStack_8c[1], piStack_8c[1] = iVar22 + -1, iVar22 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
              iVar22 = piVar21[2];
              if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
              }
            }
            iVar23 = iVar23 + 0x38;
            uVar15 = uVar15 + 1;
          }
          uStack_bc = 6;
          uStack_c0 = 0x13d6cf;
          uStack_190 = 0x60013d6cf;
          uVar10 = unnamed_function_788(iStack_48,&uStack_190);
          puStack_c = (undefined8 *)0x6;
          pbStack_10 = (byte *)0x147984;
          uStack_198 = 0x600147984;
          unnamed_function_788(uVar10,&uStack_198);
          uStack_b0 = 0x600147968;
          uStack_1a0 = 0x600147968;
          pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_1a0);
          uStack_c4 = 0xb;
          uStack_c8 = 0x135243;
          lVar32 = (longlong)*(double *)(pcVar11 + 8);
          uVar24 = (undefined1)lVar32;
          uVar27 = (undefined1)((ulonglong)lVar32 >> 8);
          uVar29 = (undefined2)((ulonglong)lVar32 >> 0x10);
          piStack_7c = (int *)((ulonglong)lVar32 >> 0x20);
          if (*pcVar11 != '\x01') {
            uVar24 = 0;
            uVar27 = 0;
            uVar29 = 0;
            piStack_7c = (int *)0x0;
          }
          ppppuStack_80 = (undefined4 ****)CONCAT22(uVar29,CONCAT11(uVar27,uVar24));
          uStack_1a8 = 0xb00135243;
          piVar21 = (int *)unnamed_function_788(iStack_48,&uStack_1a8);
          if (((char)*piVar21 == '\x03') && (piVar21[8] != 0)) {
            iVar23 = piVar21[8] * 0x48;
            piVar19 = (int *)piVar21[7];
            do {
              if ((CONCAT22(*(char *)((int)piVar19 + 0xb) >> 7,(short)*(char *)((int)piVar19 + 0xb))
                   == 5) && (*piVar19 == 0x61727241 && (char)piVar19[1] == 'y')) {
                piVar21 = piVar19 + 4;
                break;
              }
              piVar19 = piVar19 + 0x12;
              iVar23 = iVar23 + -0x48;
            } while (iVar23 != 0);
          }
          unnamed_function_6592(&pbStack_10,piVar21);
          if (uStack_78 != (byte *)0x0) {
            puStack_74 = (undefined8 *)0x0;
            unnamed_function_14769(uStack_78);
          }
          iVar23 = iStack_64;
          uStack_78 = pbStack_10;
          puStack_74 = puStack_c;
          piStack_70 = piStack_8;
          piVar21 = (int *)puVar13[1];
          if (piVar21[1] == piVar21[2]) {
            puVar12 = (undefined8 *)unnamed_function_6593(piVar21,&ppppuStack_80);
          }
          else {
            uStack_78 = (byte *)0x0;
            puStack_74 = (undefined8 *)0x0;
            puVar12 = (undefined8 *)(*piVar21 + piVar21[1] * 0x38);
            *(undefined8 **)((int)puVar12 + 0xc) = puStack_c;
            *puVar12 = CONCAT44(piStack_7c,ppppuStack_80);
            *(byte **)(puVar12 + 1) = pbStack_10;
            piStack_70 = (int *)0x0;
            *(int **)(puVar12 + 2) = piStack_8;
            uVar3 = CONCAT44(iStack_68,iStack_6c);
            iStack_6c = 0;
            iStack_68 = 0;
            *(undefined8 *)((int)puVar12 + 0x14) = uVar3;
            iStack_64 = 0;
            *(int *)((int)puVar12 + 0x1c) = iVar23;
            *(byte **)(puVar12 + 5) = pbStack_58;
            puVar12[4] = CONCAT44(iStack_5c,uStack_60);
            pbStack_58 = (byte *)0x0;
            uStack_60 = 0;
            iStack_5c = 0;
            *(int *)((int)puVar12 + 0x34) = iStack_4c;
            *(ulonglong *)((int)puVar12 + 0x2c) = CONCAT44(uStack_50,uStack_54);
            iStack_4c = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            puVar12 = puVar12 + 7;
          }
          piVar21[1] = ((int)puVar12 - *piVar21) / 0x38;
          if (iStack_4c < 0) {
            unnamed_function_14769(uStack_54);
          }
          if ((int)pbStack_58 < 0) {
            unnamed_function_14769(uStack_60);
          }
          iVar23 = iStack_6c;
          if (iStack_6c != 0) {
            if (iStack_68 != 0) {
              iVar22 = iStack_68 * 0xc;
              do {
                iVar31 = iVar22 + iVar23;
                if (*(char *)(iVar31 + -1) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(iVar31 + -0xc));
                }
                iVar22 = iVar22 + -0xc;
              } while (iVar22 != 0);
            }
            iStack_68 = (iVar23 - iStack_6c) / 0xc;
            unnamed_function_14769(iStack_6c);
          }
          if (uStack_78 != (byte *)0x0) {
            puStack_74 = (undefined8 *)0x0;
            unnamed_function_14769(uStack_78);
          }
          piVar21 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar23 = piStack_44[1], piStack_44[1] = iVar23 + -1, iVar23 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar23 = piVar21[2];
            if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
        }
      }
    }
    uVar20 = uVar20 + 1;
    bVar4 = *pbVar6;
  }
  iVar23 = 0;
  pppppuVar5 = (undefined4 *****)0x0;
  piVar21 = (int *)0x0;
  uVar20 = 0;
  while( true ) {
    if (bVar4 == 4) {
      uVar15 = *(uint *)(pbVar6 + 0x2c);
    }
    else if (bVar4 < 5) {
      uVar15 = 0;
    }
    else {
      if (*(int *)(pbVar6 + 0x34) == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar4 - 5) < 8) {
        bVar25 = *(byte *)((byte)(bVar4 - 5) + 0x197a40);
      }
      else {
        bVar25 = 2;
      }
      uVar15 = uVar15 >> (bVar25 & 0x1f);
    }
    if (uVar15 <= uVar20) break;
    piVar19 = (int *)*puVar13;
    if ((bVar4 == 4) && (uVar20 < *(uint *)(pbVar6 + 0x2c))) {
      iVar22 = *(int *)(pbVar6 + 0x28) + iVar23;
    }
    else {
      iVar22 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f22);
        bRam001df638 = 1;
      }
    }
    uStack_b0 = 0x60014607a;
    uStack_130 = 0x60014607a;
    uVar10 = unnamed_function_788(iVar22,&uStack_130);
    piStack_7c = (int *)0x6;
    ppppuStack_80 = (undefined4 *****)0x147984;
    uStack_138 = 0x600147984;
    unnamed_function_788(uVar10,&uStack_138);
    puStack_c = (undefined8 *)0x6;
    pbStack_10 = (byte *)0x147968;
    uStack_140 = 0x600147968;
    pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_140);
    lVar32 = (longlong)*(double *)(pcVar11 + 8);
    uVar24 = (undefined1)lVar32;
    uVar27 = (undefined1)((ulonglong)lVar32 >> 8);
    uVar29 = (undefined2)((ulonglong)lVar32 >> 0x10);
    uVar10 = (undefined4)((ulonglong)lVar32 >> 0x20);
    if (*pcVar11 != '\x01') {
      uVar24 = 0;
      uVar27 = 0;
      uVar29 = 0;
      uVar10 = 0;
    }
    puVar12 = (undefined8 *)
              (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))
                        (piVar19,CONCAT44(uVar10,CONCAT22(uVar29,CONCAT11(uVar27,uVar24))));
    piVar19 = piVar21;
    if ((puVar12 != (undefined8 *)0x0) && (*(int *)(puVar12 + 1) == 4)) {
      unnamed_function_1376(&ppppuStack_80,*puVar13,*puVar12);
      piVar19 = piStack_7c;
      pppppuVar5 = (undefined4 *****)ppppuStack_80;
      ppppuStack_80 = (undefined4 *****)0x0;
      piStack_7c = (int *)0x0;
      if (piVar21 != (int *)0x0) {
        iVar22 = piVar21[1];
        piVar21[1] = iVar22 + -1;
        if (iVar22 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
          iVar22 = piVar21[2];
          if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar22 = piStack_7c[1], piStack_7c[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar22 = piVar21[2];
          if ((iVar22 == 0) || (piVar21[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
      }
    }
    piVar21 = piVar19;
    iVar23 = iVar23 + 0x38;
    uVar20 = uVar20 + 1;
    bVar4 = *pbVar6;
  }
  if (pppppuVar5 != (undefined4 *****)0x0) {
    piStack_44 = (int *)0xa;
    iStack_48 = 0x13a7b0;
    uStack_100 = 0xa0013a7b0;
    pbVar6 = (byte *)unnamed_function_788(pppppuVar5,&uStack_100);
    if ((*pbVar6 == 3) && (*(int *)(pbVar6 + 0x20) != 0)) {
      iVar23 = *(int *)(pbVar6 + 0x20) * 0x48;
      piVar19 = *(int **)(pbVar6 + 0x1c);
      do {
        if ((CONCAT22(*(char *)((int)piVar19 + 0xb) >> 7,(short)*(char *)((int)piVar19 + 0xb)) == 5)
           && (*piVar19 == 0x61727241 && (char)piVar19[1] == 'y')) {
          pbVar6 = (byte *)(piVar19 + 4);
          break;
        }
        piVar19 = piVar19 + 0x12;
        iVar23 = iVar23 + -0x48;
      } while (iVar23 != 0);
    }
    iVar23 = 0;
    uVar20 = 0;
    while( true ) {
      bVar4 = *pbVar6;
      if (bVar4 == 4) {
        uVar15 = *(uint *)(pbVar6 + 0x2c);
      }
      else if (bVar4 < 5) {
        uVar15 = 0;
      }
      else {
        if (*(int *)(pbVar6 + 0x34) == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(uint *)(*(int *)(pbVar6 + 0x34) + 8) & 0x7fffffff;
        }
        uVar16 = bVar4 - 5 & 0xff;
        if (uVar16 < 8) {
          bVar25 = *(byte *)(uVar16 + 0x197a40);
        }
        else {
          bVar25 = 2;
        }
        uVar15 = uVar15 >> (bVar25 & 0x1f);
      }
      if (uVar15 <= uVar20) break;
      uVar10 = *puVar13;
      if ((bVar4 == 4) && (uVar20 < *(uint *)(pbVar6 + 0x2c))) {
        iVar22 = *(int *)(pbVar6 + 0x28) + iVar23;
      }
      else {
        iVar22 = 0x1df600;
        if ((bRam001df638 & 1) == 0) {
          unnamed_function_14685(0x1f22);
          bRam001df638 = 1;
        }
      }
      piStack_7c = (int *)0x6;
      ppppuStack_80 = (undefined4 *****)0x147984;
      uStack_108 = 0x600147984;
      unnamed_function_788(iVar22,&uStack_108);
      puStack_c = (undefined8 *)0x6;
      pbStack_10 = (byte *)0x147968;
      uStack_110 = 0x600147968;
      pcVar11 = (char *)unnamed_function_788(iVar22,&uStack_110);
      lVar32 = (longlong)*(double *)(pcVar11 + 8);
      if (*pcVar11 != '\x01') {
        lVar32 = 0;
      }
      unnamed_function_1376(&iStack_90,uVar10,lVar32);
      if (iStack_90 != 0) {
        uStack_98 = 0xc00133aaa;
        uVar17 = *puVar13;
        uStack_118 = 0xc00133aaa;
        uVar10 = unnamed_function_788(iStack_90,&uStack_118);
        piStack_7c = (int *)0x6;
        ppppuStack_80 = (undefined4 *****)0x147984;
        uStack_120 = 0x600147984;
        unnamed_function_788(uVar10,&uStack_120);
        puStack_c = (undefined8 *)0x6;
        pbStack_10 = (byte *)0x147968;
        uStack_128 = 0x600147968;
        pcVar11 = (char *)unnamed_function_788(uVar10,&uStack_128);
        lVar32 = (longlong)*(double *)(pcVar11 + 8);
        if (*pcVar11 != '\x01') {
          lVar32 = 0;
        }
        unnamed_function_1376(&ppppuStack_80,uVar17,lVar32);
        if ((undefined4 *****)ppppuStack_80 != (undefined4 *****)0x0) {
          (**(code **)((ulonglong)*(uint *)(puVar13[2] + 8) * 4))
                    (puVar13[2],ppppuStack_80,&uStack_28);
        }
        piVar19 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar22 = piStack_7c[1], piStack_7c[1] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
          iVar22 = piVar19[2];
          if ((iVar22 == 0) || (piVar19[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
          }
        }
      }
      piVar19 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar22 = piStack_8c[1], piStack_8c[1] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar22 = piVar19[2];
        if ((iVar22 == 0) || (piVar19[2] = iVar22 + -1, iVar22 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(piVar19);
        }
      }
      iVar23 = iVar23 + 0x38;
      uVar20 = uVar20 + 1;
    }
  }
  if ((piVar21 != (int *)0x0) && (iVar23 = piVar21[1], piVar21[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar23 = piVar21[2];
    if ((iVar23 == 0) || (piVar21[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  if ((piVar14 != (int *)0x0) && (iVar23 = piVar14[1], piVar14[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar23 = piVar14[2];
    if ((iVar23 == 0) || (piVar14[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
  }
  return;
}



/* F6546   WASM index 6546  Address 0x806beb6e */

void unnamed_function_6546(undefined4 param1,int param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if ((byte)(*(char *)(param2 + 0x10) - 3U) < 4) {
    if (*(int *)(param2 + 0x380) != 0) {
      unnamed_function_6765(*(int *)(param2 + 0x380));
    }
    if (*(int *)(param2 + 0x38c) != 0) {
      iVar1 = *(int *)(param2 + 0x38c) << 3;
      piVar2 = *(int **)(param2 + 0x388);
      do {
        if (*piVar2 != 0) {
          unnamed_function_6773(*piVar2);
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -8;
      } while (iVar1 != 0);
    }
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam0013630e,uRam00136307);
    *(undefined4 *)((int)puStack_c + 7) = uRam0013630e;
    lStack_8 = -0x7fffffeffffffff5;
    iVar1 = unnamed_function_169(param2 + 0x22c,&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x14);
      piVar3 = *(int **)(iVar1 + 0x18);
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
      if ((piVar2 != (int *)0x0) && (piVar2[1] != 0)) {
        iVar4 = piVar2[1] << 3;
        piVar2 = (int *)*piVar2;
        do {
          if (*piVar2 != 0) {
            unnamed_function_6773(*piVar2);
          }
          piVar2 = piVar2 + 2;
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
      }
      unnamed_function_175(param2 + 0x22c,iVar1);
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  return;
}



/* F6547   WASM index 6547  Address 0x806bed06 */

void unnamed_function_6547(undefined4 *param1,int param2)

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
    if (0x3fffffff < uVar7) goto code_r0x806bf53b;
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
      if (0x3fffffff < uVar7) goto code_r0x806bf53b;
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
      if (0x3fffffff < uVar7) goto code_r0x806bf53b;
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
code_r0x806bf53b:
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
  if (*(char *)(param2 + 0xd) == '\0') {
    unnamed_function_6763(param1_00);
  }
  return;
}



/* F6548   WASM index 6548  Address 0x806bf54c */

undefined4 * unnamed_function_6548(undefined4 *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  
  *param1 = 0x1974fc;
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 7) = ZEXT816(0);
  param1[0x18] = 0;
  *(undefined1 *)(param1 + 0x13) = 0;
  param1[0x12] = 0;
  param1[0x11] = 0x1743cc;
  param1[0x10] = 0x137;
  *(undefined8 *)(param1 + 0xc) = 0x3ff0000000000000;
  *(undefined1 *)(param1 + 0xb) = 1;
  *(undefined8 *)(param1 + 0x14) = 0;
  *(undefined8 *)((int)param1 + 0x57) = 0;
  *(undefined8 *)(param1 + 1) = *param2;
  puVar1 = (undefined4 *)export::_Znwm(0x10);
  *(undefined1 *)(puVar1 + 3) = 1;
  *puVar1 = 0x1745a4;
  *(undefined8 *)(puVar1 + 1) = 0;
  param1[0x21] = 0;
  *(undefined8 *)(param1 + 0x1f) = 0;
  param1[0x1a] = puVar1;
  *(undefined8 *)(param1 + 0x1b) = 0;
  *(undefined8 *)((int)param1 + 0x71) = 0;
  param1[0x19] = puVar1 + 3;
  return param1;
}



/* F6549   WASM index 6549  Address 0x806bf62c */

undefined4 * unnamed_function_6549(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *param1 = 0x1974fc;
  *(undefined1 *)param1[0x19] = 0;
  unnamed_function_6550(param1);
  if (param1[0x1f] != 0) {
    param1[0x20] = 0;
    unnamed_function_14769(param1[0x1f]);
  }
  iVar1 = param1[0x1b];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x1c] != 0) {
      iVar3 = param1[0x1c] << 3;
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
      iVar3 = param1[0x1b];
    }
    param1[0x1c] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x1a];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar1 = param1[0x14];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x15] != 0) {
      iVar3 = param1[0x15] * 0x88;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -0x84);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -0x88;
      } while (iVar3 != 0);
      iVar3 = param1[0x14];
    }
    param1[0x15] = (iVar1 - iVar3) / 0x88;
    unnamed_function_14769(iVar3);
  }
  iVar1 = param1[0x12];
  param1[0x12] = 0;
  if (iVar1 != 0) {
    unnamed_function_6551(iVar1);
  }
  if (*(uint *)(param1[0x11] + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(param1[0x11] + 4) * 4))(param1[0xe]);
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    unnamed_function_14769(param1[8]);
  }
  piVar2 = (int *)param1[7];
  param1[7] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
  }
  piVar2 = (int *)param1[6];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[4];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F6550   WASM index 6550  Address 0x806bf975 */

void unnamed_function_6550(int param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(int *)(param1 + 0x60) = *(int *)(param1 + 0x60) + 1;
  iStack_10 = *(int *)(param1 + 0xc);
  if (iStack_10 != 0) {
    uVar1 = *(undefined4 *)(param1 + 4);
    piStack_c = *(int **)(param1 + 0x10);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    unnamed_function_6808(uVar1,&iStack_10);
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar1 = *(undefined4 *)(param1 + 0xc);
    piVar4 = *(int **)(param1 + 0x10);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_4 = 0x197688;
    uStack_8 = 0x1f23;
    unnamed_function_6816(uVar1,&iStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(iStack_10);
    }
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x10);
    *(undefined8 *)(param1 + 0xc) = 0;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x18);
    *(undefined8 *)(param1 + 0x14) = 0;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)(param1 + 0x1c);
    *(undefined4 *)(param1 + 0x1c) = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
    }
    *(undefined8 *)(param1 + 0x30) = 0x3ff0000000000000;
    iVar2 = *(int *)(param1 + 0x6c);
    iVar5 = iVar2;
    if (*(int *)(param1 + 0x70) != 0) {
      iVar5 = *(int *)(param1 + 0x70) << 3;
      do {
        piVar4 = *(int **)(iVar5 + iVar2 + -4);
        if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x6c);
    }
    *(undefined4 *)(param1 + 0x80) = 0;
    *(undefined1 *)(param1 + 0x78) = 0;
    iVar3 = *(int *)(param1 + 0x48);
    *(undefined4 *)(param1 + 0x48) = 0;
    *(int *)(param1 + 0x70) = iVar2 - iVar5 >> 3;
    if (iVar3 != 0) {
      unnamed_function_6551(iVar3);
    }
    *(undefined1 *)(param1 + 0x4c) = 0;
    iVar2 = *(int *)(param1 + 0x50);
    iVar5 = iVar2;
    if (*(int *)(param1 + 0x54) != 0) {
      iVar5 = *(int *)(param1 + 0x54) * 0x88;
      do {
        piVar4 = *(int **)(iVar5 + iVar2 + -0x84);
        if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar5 = iVar5 + -0x88;
      } while (iVar5 != 0);
      iVar5 = *(int *)(param1 + 0x50);
    }
    *(int *)(param1 + 0x54) = (iVar2 - iVar5) / 0x88;
  }
  return;
}



/* F6551   WASM index 6551  Address 0x806bfd0a */

void unnamed_function_6551(int param1)

{
  int *param1_00;
  int *piVar1;
  int iVar2;
  int *param1_01;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *(int *)(param1 + 0xa0);
      param1_01 = (int *)(iVar2 + *(int *)(param1 + 0xa4) * 0x28);
      if (param1_01 != piVar1) {
        do {
          param1_00 = (int *)param1_01[-5];
          while (param1_00 != (int *)0x0) {
            iVar2 = *param1_00;
            unnamed_function_14769(param1_00);
            param1_00 = (int *)iVar2;
          }
          iVar2 = param1_01[-7];
          param1_01[-7] = 0;
          if (iVar2 != 0) {
            unnamed_function_14769(iVar2);
          }
          param1_01 = param1_01 + -10;
          if (*param1_01 != 0) {
            unnamed_function_6539(param1_01,*param1_01);
            unnamed_function_14769(*param1_01);
          }
        } while (param1_01 != piVar1);
        iVar2 = *(int *)(param1 + 0xa0);
      }
      *(int *)(param1 + 0xa4) = ((int)piVar1 - iVar2) / 0x28;
      unnamed_function_14769(*(undefined4 *)(param1 + 0xa0));
    }
    if (*(int *)(param1 + 0x90) != 0) {
      *(undefined4 *)(param1 + 0x94) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x90));
    }
    if (*(int *)(param1 + 0x78) != 0) {
      *(undefined4 *)(param1 + 0x7c) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x78));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F6552   WASM index 6552  Address 0x806bfe18 */

void unnamed_function_6552(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_6549(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F6553   WASM index 6553  Address 0x806bfe24 */

/* WARNING: Removing unreachable block (ram,0x806c015e) */
/* WARNING: Removing unreachable block (ram,0x806c0171) */
/* WARNING: Removing unreachable block (ram,0x806c0189) */
/* WARNING: Removing unreachable block (ram,0x806c0195) */
/* WARNING: Removing unreachable block (ram,0x806c0187) */
/* WARNING: Removing unreachable block (ram,0x806c0198) */
/* WARNING: Removing unreachable block (ram,0x806c016f) */

void unnamed_function_6553
               (int param1,undefined8 *param2,undefined4 *param3,undefined8 param4,
               undefined4 *param5,undefined8 *param6)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint *puStack_14;
  undefined1 (*apauStack_10 [2]) [16];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar4 = *(int **)(param1 + 0x1c);
  if (piVar4 != (int *)0x0) {
    uVar5 = *(undefined4 *)(param1 + 100);
    uVar6 = *(undefined4 *)(param1 + 0x60);
    piVar7 = *(int **)(param1 + 0x68);
    if (piVar7 == (int *)0x0) {
      piStack_50 = (int *)0x0;
    }
    else {
      piVar7[1] = piVar7[1] + 1;
      piVar4 = *(int **)(param1 + 0x1c);
      piVar7[1] = piVar7[1] + 1;
      piStack_50 = piVar7;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_40 = *(int *)(param2 + 1);
      uStack_48 = *param2;
    }
    uStack_3c = *param3;
    piStack_38 = (int *)param3[1];
    if (piStack_38 != (int *)0x0) {
      piStack_38[1] = piStack_38[1] + 1;
    }
    uStack_28 = *param5;
    piStack_24 = (int *)param5[1];
    if (piStack_24 != (int *)0x0) {
      piStack_24[2] = piStack_24[2] + 1;
    }
    uStack_20 = *param6;
    uStack_18 = *(undefined4 *)(param6 + 1);
    puStack_14 = *(uint **)((int)param6 + 0xc);
    uStack_30 = param4;
    if (*puStack_14 != 0) {
      uVar2 = (**(code **)((ulonglong)*puStack_14 * 4))((int)uStack_20);
      uStack_20 = CONCAT44(uStack_20._4_4_,uVar2);
    }
    iStack_4 = 0x1976a8;
    uStack_8 = 0x1f24;
    pauVar3 = (undefined1 (*) [16])export::_Znwm(0x48);
    auVar1._4_4_ = uVar5;
    auVar1._0_4_ = param1;
    auVar1._8_4_ = piStack_50;
    auVar1._12_4_ = uVar6;
    *pauVar3 = auVar1;
    if (iStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar3 + 1,(undefined4)uStack_48,uStack_48._4_4_);
    }
    else {
      *(int *)(pauVar3[1] + 8) = iStack_40;
      *(undefined8 *)pauVar3[1] = uStack_48;
    }
    *(undefined4 *)(pauVar3[1] + 0xc) = uStack_3c;
    *(int **)pauVar3[2] = piStack_38;
    if (piStack_38 != (int *)0x0) {
      piStack_38[1] = piStack_38[1] + 1;
    }
    *(undefined8 *)(pauVar3[2] + 8) = uStack_30;
    *(undefined4 *)pauVar3[3] = uStack_28;
    *(int **)(pauVar3[3] + 4) = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[2] = piStack_24[2] + 1;
    }
    *(undefined8 *)(pauVar3[3] + 8) = uStack_20;
    *(undefined4 *)pauVar3[4] = uStack_18;
    *(uint **)(pauVar3[4] + 4) = puStack_14;
    if (*puStack_14 != 0) {
      uVar5 = (**(code **)((ulonglong)*puStack_14 * 4))((int)uStack_20);
      *(undefined4 *)(pauVar3[3] + 8) = uVar5;
    }
    apauStack_10[0] = pauVar3;
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x28) * 4))(piVar4,param2,apauStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apauStack_10[0]);
    }
    if (puStack_14[1] != 0) {
      (**(code **)((ulonglong)puStack_14[1] * 4))((undefined4)uStack_20);
    }
    if ((piStack_24 != (int *)0x0) &&
       ((iVar8 = piStack_24[2], iVar8 == 0 || (piStack_24[2] = iVar8 + -1, iVar8 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
    piVar4 = piStack_38;
    if ((piStack_38 != (int *)0x0) &&
       (iVar8 = piStack_38[1], piStack_38[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F6554   WASM index 6554  Address 0x806c0200 */

void unnamed_function_6554(undefined8 *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 in_register_20000014;
  undefined4 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined4 uVar7;
  int *piVar8;
  int param3;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_88;
  int *piStack_84;
  int *piStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined8 uStack_60;
  int iStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  int iStack_48;
  uint *puStack_44;
  undefined1 (*pauStack_40) [16];
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int aiStack_2c [3];
  char *pcStack_20;
  int *piStack_1c;
  int aiStack_18 [3];
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  piVar8 = (int *)*param2;
  piVar9 = (int *)0x0;
  if (piVar8[0xd] != 0) {
    iVar10 = *piVar8;
    piVar3 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar8[0xd]);
    if (((piVar3 != (int *)0x0) && (param3 = piVar8[0xc], piVar9 = piVar3, param3 != 0)) &&
       (piVar8[7] != 0)) {
      piVar9 = piVar8 + 4;
      if (*(char *)((int)piVar8 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&iStack_88,piVar8[4],piVar8[5]);
      }
      else {
        piStack_80 = (int *)piVar8[6];
        iStack_88 = (int)*(undefined8 *)piVar9;
        piStack_84 = (int *)((ulonglong)*(undefined8 *)piVar9 >> 0x20);
      }
      puVar4 = (undefined8 *)export::_Znwm(0xc);
      uStack_8 = 0x100000000;
      puStack_c = puVar4;
      if ((int)piStack_80 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar4,iStack_88,piStack_84);
        uStack_8 = CONCAT44(uStack_8._4_4_,((int)puVar4 + (0xc - (int)puStack_c)) / 0xc);
        if ((int)piStack_80 < 0) {
          unnamed_function_14769(iStack_88);
        }
      }
      else {
        *(int **)(puVar4 + 1) = piStack_80;
        *puVar4 = CONCAT44(piStack_84,iStack_88);
        uStack_8 = 0x100000001;
      }
      uVar11 = *(undefined8 *)(piVar8 + 10);
      unnamed_function_980(aiStack_18,piVar8[7],uVar11,&puStack_c);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      piVar5 = (int *)unnamed_function_978(aiStack_18,piVar9);
      if ((piVar5 == (int *)0x0) || (*piVar5 == 0 && piVar5[2] == 0)) {
        piVar5 = (int *)piVar8[7];
        unnamed_function_981(aiStack_2c,piVar5,*(undefined8 *)(piVar8 + 10),&puStack_c);
        uVar11 = CONCAT44(in_register_20000014,piVar5);
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x34) * 4))(&pcStack_20,uVar11,aiStack_2c);
        uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
        piStack_84 = (int *)piVar8[1];
        piStack_80 = (int *)piVar8[2];
        if (piStack_80 != (int *)0x0) {
          *(int *)((int)piStack_80 + 4) = *(int *)((int)piStack_80 + 4) + 1;
        }
        iStack_7c = piVar8[3];
        iStack_88 = iVar10;
        if (*(char *)((int)piVar8 + 0x1b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_78,piVar8[4],piVar8[5]);
        }
        else {
          iStack_70 = piVar8[6];
          uStack_78 = *(undefined8 *)piVar9;
        }
        iStack_6c = piVar8[7];
        piStack_68 = (int *)piVar8[8];
        if (piStack_68 != (int *)0x0) {
          piStack_68[1] = piStack_68[1] + 1;
        }
        uStack_60 = *(undefined8 *)(piVar8 + 10);
        iStack_58 = piVar8[0xc];
        piStack_54 = (int *)piVar8[0xd];
        if (piStack_54 != (int *)0x0) {
          piStack_54[2] = piStack_54[2] + 1;
        }
        uStack_50 = *(undefined8 *)(piVar8 + 0xe);
        iStack_48 = piVar8[0x10];
        puStack_44 = (uint *)piVar8[0x11];
        if (*puStack_44 != 0) {
          uVar7 = (**(code **)((ulonglong)*puStack_44 * 4))((int)uStack_50);
          uStack_50 = CONCAT44(uStack_50._4_4_,uVar7);
        }
        iStack_34 = 0x197698;
        uStack_38 = 0x1f25;
        pauVar6 = (undefined1 (*) [16])export::_Znwm(0x48);
        auVar1._4_4_ = piStack_84;
        auVar1._0_4_ = iStack_88;
        auVar1._8_4_ = piStack_80;
        auVar1._12_4_ = iStack_7c;
        *pauVar6 = auVar1;
        piStack_84 = (int *)0x0;
        piStack_80 = (int *)0x0;
        if (iStack_70 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar6 + 1,(undefined4)uStack_78,uStack_78._4_4_);
        }
        else {
          *(int *)(pauVar6[1] + 8) = iStack_70;
          *(undefined8 *)pauVar6[1] = uStack_78;
        }
        *(int *)(pauVar6[1] + 0xc) = iStack_6c;
        *(int **)pauVar6[2] = piStack_68;
        if (piStack_68 != (int *)0x0) {
          piStack_68[1] = piStack_68[1] + 1;
        }
        *(undefined8 *)(pauVar6[2] + 8) = uStack_60;
        *(int *)pauVar6[3] = iStack_58;
        *(int **)(pauVar6[3] + 4) = piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54[2] = piStack_54[2] + 1;
        }
        *(undefined8 *)(pauVar6[3] + 8) = uStack_50;
        *(int *)pauVar6[4] = iStack_48;
        *(uint **)(pauVar6[4] + 4) = puStack_44;
        if (*puStack_44 != 0) {
          uVar7 = (**(code **)((ulonglong)*puStack_44 * 4))((int)uStack_50);
          *(undefined4 *)(pauVar6[3] + 8) = uVar7;
        }
        pauStack_40 = pauVar6;
        if (*pcStack_20 == '\x01') {
          if (pcStack_20[1] == '\0') {
            (**(code **)((ulonglong)uStack_38 * 4))(&pauStack_40,CONCAT44(uVar2,pcStack_20 + 2));
          }
        }
        else {
          if (*(int *)(pcStack_20 + 0x14) == *(int *)(pcStack_20 + 0x18)) {
            puVar4 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x10,&pauStack_40);
          }
          else {
            puVar4 = (undefined8 *)
                     (*(int *)(pcStack_20 + 0x10) + *(int *)(pcStack_20 + 0x14) * 0x10);
            *puVar4 = CONCAT44(uStack_3c,pauVar6);
            *(uint *)(puVar4 + 1) = uStack_38;
            *(int *)((int)puVar4 + 0xc) = iStack_34;
            if (*(int *)(iStack_34 + 4) != 0) {
              uStack_38 = 0;
              iStack_34 = 0x1743cc;
            }
            puVar4 = puVar4 + 2;
          }
          *(int *)(pcStack_20 + 0x14) = (int)puVar4 - *(int *)(pcStack_20 + 0x10) >> 4;
        }
        if (*(uint *)(iStack_34 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(pauStack_40);
        }
        if (puStack_44[1] != 0) {
          (**(code **)((ulonglong)puStack_44[1] * 4))((undefined4)uStack_50);
        }
        if ((piStack_54 != (int *)0x0) &&
           ((iVar10 = piStack_54[2], iVar10 == 0 || (piStack_54[2] = iVar10 + -1, iVar10 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
        }
        piVar9 = piStack_68;
        if ((piStack_68 != (int *)0x0) &&
           (iVar10 = piStack_68[1], piStack_68[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_68 + 8) * 4))(piStack_68);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if (iStack_70 < 0) {
          unnamed_function_14769((undefined4)uStack_78);
        }
        piVar9 = piStack_80;
        if ((piStack_80 != (int *)0x0) &&
           (iVar10 = piStack_80[1], piStack_80[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_80 + 8) * 4))(piStack_80);
          iVar10 = piVar9[2];
          if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar10 = piStack_1c[2];
          if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
        if (aiStack_2c[0] != 0) {
          aiStack_2c[1] = 0;
          unnamed_function_14769(aiStack_2c[0]);
        }
        *param1 = 0;
      }
      else {
        unnamed_function_998(&iStack_88,piVar5,param3);
        unnamed_function_1016(piVar8 + 7,*(undefined8 *)(piVar8 + 10),piVar9,param3,&iStack_88);
        piVar5 = piStack_84;
        if ((iStack_88 == 0) ||
           ((*(int *)(iStack_88 + 0xc) == 0 && (*(int *)(iStack_88 + 0x18) == 0)))) {
          *param1 = 0;
          if ((piStack_84 != (int *)0x0) &&
             (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar10 = piVar5[2];
            if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
        }
        else {
          (**(code **)((ulonglong)(uint)piVar8[0x10] * 4))
                    (piVar8 + 0xe,piVar9,CONCAT44(uVar2,&iStack_88));
          *param1 = CONCAT44(piStack_84,iStack_88);
        }
      }
      if (aiStack_18[0] != 0) {
        unnamed_function_760(aiStack_18,aiStack_18[0]);
        unnamed_function_14769(aiStack_18[0]);
      }
      puVar4 = puStack_c;
      if (puStack_c != (undefined8 *)0x0) {
        if ((int)uStack_8 != 0) {
          iVar10 = (int)uStack_8 * 0xc;
          do {
            if (*(char *)((int)puVar4 + iVar10 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar10 + -0xc));
            }
            iVar10 = iVar10 + -0xc;
          } while (iVar10 != 0);
        }
        uStack_8 = CONCAT44(uStack_8._4_4_,((int)puVar4 - (int)puStack_c) / 0xc);
        unnamed_function_14769(puStack_c);
      }
      goto code_r0x806c0923;
    }
  }
  piVar3 = piVar9;
  *param1 = 0;
code_r0x806c0923:
  if ((piVar3 != (int *)0x0) && (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar10 = piVar3[2];
    if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F6555   WASM index 6555  Address 0x806c097c */

void unnamed_function_6555(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 **ppuVar10;
  int *param2_00;
  undefined8 uVar11;
  int iVar12;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined8 **ppuStack_78;
  undefined8 *puStack_74;
  undefined8 **ppuStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  undefined1 uStack_4c;
  undefined8 *puStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int aiStack_20 [3];
  char *pcStack_14;
  int *piStack_10;
  undefined8 *puStack_c;
  uint uStack_8;
  uint uStack_4;
  
  puVar8 = (undefined4 *)*param1;
  if ((((*(char *)puVar8[1] != '\x01') ||
       (ppuVar10 = (undefined8 **)*puVar8, (undefined8 *)puVar8[3] != ppuVar10[0x18])) ||
      (*param2 == 0)) || ((ppuVar10[7] == (undefined8 *)0x0 || (ppuVar10[5] == (undefined8 *)0x0))))
  {
    unnamed_function_5267(puVar8 + 7,0);
    return;
  }
  uVar11 = *(undefined8 *)(param2 + 2);
  uVar5 = unnamed_function_984(param2,uVar11);
  uStack_4 = 0;
  puStack_c = (undefined8 *)0x0;
  uStack_8 = 0;
  if (puVar8[5] != 0) {
    iVar12 = puVar8[5] * 0xc;
    puVar9 = (undefined8 *)puVar8[4];
    do {
      uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),puVar9);
      iVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)ppuVar10[7] + 8) * 4))(ppuVar10[7],uVar11);
      if (iVar6 == 0) {
        uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),puVar9);
        iVar6 = unnamed_function_172(uVar5,puVar9);
        if (iVar6 != 0) {
          puStack_30 = (undefined8 *)((int)puStack_c + uStack_8 * 0xc);
          ppuStack_70 = &puStack_c;
          ppuStack_78 = &puStack_30;
          puStack_74 = puVar9;
          if (uStack_8 == uStack_4) {
            unnamed_function_174(&ppuStack_78);
          }
          else {
            if (*(char *)((int)puVar9 + 0xb) < '\0') {
              uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)puVar9);
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_30,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
            }
            else {
              *(undefined4 *)(puStack_30 + 1) = *(undefined4 *)(puVar9 + 1);
              *puStack_30 = *puVar9;
            }
            puStack_30 = (undefined8 *)((int)puStack_30 + 0xc);
          }
          uStack_8 = ((int)puStack_30 - (int)puStack_c) / 0xc;
        }
      }
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
      iVar12 = iVar12 + -0xc;
    } while (iVar12 != 0);
    if (uStack_8 != 0) {
      param2_00 = (int *)*param2;
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      unnamed_function_981(aiStack_20,param2_00,*(undefined8 *)(param2 + 2),&puStack_c);
      uVar11 = CONCAT44(uVar5,param2_00);
      (**(code **)((ulonglong)*(uint *)(*param2_00 + 0x34) * 4))(&pcStack_14,uVar11,aiStack_20);
      puStack_74 = (undefined8 *)puVar8[1];
      ppuStack_70 = (undefined8 **)puVar8[2];
      if (ppuStack_70 != (undefined8 **)0x0) {
        *(int *)((int)ppuStack_70 + 4) = *(int *)((int)ppuStack_70 + 4) + 1;
      }
      uStack_6c = puVar8[3];
      iStack_68 = *param2;
      iStack_64 = param2[1];
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      uStack_60 = *(undefined8 *)(param2 + 2);
      ppuStack_78 = ppuVar10;
      if (*(char *)((int)param2 + 0x1b) < '\0') {
        uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),param2[4]);
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,param2[4],param2[5]);
      }
      else {
        iStack_50 = param2[6];
        uStack_58 = *(undefined8 *)(param2 + 4);
      }
      uVar4 = uStack_8;
      puVar9 = puStack_c;
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uStack_40 = 0;
      puStack_48 = (undefined8 *)0x0;
      iStack_44 = 0;
      uStack_4c = (undefined1)param2[7];
      if (uStack_8 != 0) {
        if (0x15555555 < uStack_8) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar6 = uStack_8 * 0xc;
        puVar7 = (undefined8 *)export::_Znwm(iVar6);
        uStack_40 = uVar4;
        iStack_44 = 0;
        iVar12 = -(int)puVar7;
        puStack_48 = puVar7;
        do {
          if (*(char *)((int)puVar9 + 0xb) < '\0') {
            uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),*(undefined4 *)puVar9);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar7,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
          }
          else {
            *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar9 + 1);
            *puVar7 = *puVar9;
          }
          uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar12 = iVar12 + -0xc;
          puVar7 = (undefined8 *)((int)puVar7 + 0xc);
          puVar9 = (undefined8 *)((int)puVar9 + 0xc);
          iVar6 = iVar6 + -0xc;
        } while (iVar6 != 0);
        iStack_44 = -((int)puStack_48 + iVar12) / 0xc;
      }
      uStack_3c = puVar8[7];
      iStack_38 = puVar8[8];
      if (iStack_38 != 0) {
        *(int *)(iStack_38 + 4) = *(int *)(iStack_38 + 4) + 1;
      }
      iStack_24 = 0x1976b8;
      uStack_28 = 0x1f28;
      puVar9 = (undefined8 *)export::_Znwm(0x48);
      *(undefined8 ***)puVar9 = ppuStack_78;
      auVar1._4_4_ = ppuStack_70;
      auVar1._0_4_ = puStack_74;
      auVar1._8_4_ = uStack_6c;
      auVar1._12_4_ = iStack_68;
      *(undefined1 (*) [16])((int)puVar9 + 4) = auVar1;
      *(int *)((int)puVar9 + 0x14) = iStack_64;
      puStack_74 = (undefined8 *)0x0;
      ppuStack_70 = (undefined8 **)0x0;
      if (iStack_64 != 0) {
        *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
      }
      puVar9[3] = uStack_60;
      if (iStack_50 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar9 + 4,(undefined4)uStack_58,uStack_58._4_4_);
      }
      else {
        *(int *)(puVar9 + 5) = iStack_50;
        puVar9[4] = uStack_58;
      }
      pcVar3 = pcStack_14;
      *(undefined1 *)((int)puVar9 + 0x2c) = uStack_4c;
      *(undefined8 **)(puVar9 + 6) = puStack_48;
      auVar2._4_4_ = uStack_40;
      auVar2._0_4_ = iStack_44;
      auVar2._8_4_ = uStack_3c;
      auVar2._12_4_ = iStack_38;
      *(undefined1 (*) [16])((int)puVar9 + 0x34) = auVar2;
      puStack_48 = (undefined8 *)0x0;
      iStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      puStack_30 = puVar9;
      if (*pcStack_14 == '\x01') {
        if (pcStack_14[1] == '\0') {
          (**(code **)((ulonglong)uStack_28 * 4))(&puStack_30,CONCAT44(uVar5,pcStack_14 + 2));
        }
      }
      else {
        if (*(int *)(pcStack_14 + 0x14) == *(int *)(pcStack_14 + 0x18)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x10,&puStack_30);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcStack_14 + 0x10) + *(int *)(pcStack_14 + 0x14) * 0x10);
          *puVar7 = CONCAT44(uStack_2c,puVar9);
          *(uint *)(puVar7 + 1) = uStack_28;
          *(int *)((int)puVar7 + 0xc) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar3 + 0x14) = (int)puVar7 - *(int *)(pcVar3 + 0x10) >> 4;
      }
      uVar5 = puVar8[7];
      iVar12 = puVar8[8];
      if (iVar12 != 0) {
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
      }
      iVar6 = 0x1976c8;
      iStack_7c = 0x1976c8;
      uStack_80 = 0x1f29;
      puStack_88 = (undefined4 *)export::_Znwm(8);
      puStack_88[1] = iVar12;
      *puStack_88 = uVar5;
      if (*pcStack_14 == '\x01') {
        if (pcStack_14[1] == '\x01') {
          unnamed_function_5267(puStack_88,0);
        }
      }
      else {
        if (*(int *)(pcStack_14 + 0x20) == *(int *)(pcStack_14 + 0x24)) {
          puVar9 = (undefined8 *)unnamed_function_180(pcStack_14 + 0x1c,&puStack_88);
        }
        else {
          puVar9 = (undefined8 *)(*(int *)(pcStack_14 + 0x1c) + *(int *)(pcStack_14 + 0x20) * 0x10);
          *(undefined4 *)((int)puVar9 + 0xc) = 0x1976c8;
          *puVar9 = CONCAT44(uStack_84,puStack_88);
          *(undefined4 *)(puVar9 + 1) = 0x1f29;
          iStack_7c = 0x1743cc;
          uStack_80 = 0;
          puVar9 = puVar9 + 2;
        }
        *(int *)(pcStack_14 + 0x20) = (int)puVar9 - *(int *)(pcStack_14 + 0x1c) >> 4;
        iVar6 = iStack_7c;
      }
      if (*(uint *)(iVar6 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_88);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
      }
      unnamed_function_6598(&ppuStack_78);
      if ((piStack_10 != (int *)0x0) &&
         (iVar12 = piStack_10[1], piStack_10[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
        iVar12 = piStack_10[2];
        if ((iVar12 == 0) || (piStack_10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
        }
      }
      if (aiStack_20[0] != 0) {
        aiStack_20[1] = 0;
        unnamed_function_14769(aiStack_20[0]);
      }
      goto code_r0x806c1000;
    }
  }
  unnamed_function_5267(puVar8 + 7,0);
code_r0x806c1000:
  puVar9 = puStack_c;
  if (puStack_c != (undefined8 *)0x0) {
    if (uStack_8 != 0) {
      iVar12 = uStack_8 * 0xc;
      do {
        if (*(char *)((int)puVar9 + iVar12 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar9 + iVar12 + -0xc));
        }
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
    }
    _puStack_c = CONCAT44(((int)puVar9 - (int)puStack_c) / 0xc,puStack_c);
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F6556   WASM index 6556  Address 0x806c1085 */

void unnamed_function_6556(undefined4 *param1,undefined4 param2)

{
  unnamed_function_5267(*param1,0);
  return;
}



/* F6557   WASM index 6557  Address 0x806c1093 */

void unnamed_function_6557
               (undefined4 *param1,int param2,undefined1 (*param3) [16],undefined4 param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  uint *puVar5;
  byte bVar6;
  undefined4 *****pppppuVar7;
  undefined1 auVar8 [16];
  undefined4 *****pppppuVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined8 ******ppppppuVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined8 *puVar18;
  undefined4 ******ppppppuVar19;
  undefined4 *****pppppuVar20;
  undefined4 ******ppppppuVar21;
  undefined4 ****ppppuVar22;
  undefined8 *puVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  undefined1 auVar28 [4];
  int *piVar29;
  int *piVar30;
  char *pcVar31;
  int **ppiVar32;
  uint uVar33;
  undefined4 *****pppppuVar34;
  int *piVar35;
  int *piVar36;
  undefined4 uVar37;
  int *piVar38;
  uint uVar39;
  uint *puVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  ulonglong *puVar47;
  undefined1 auVar48 [4];
  int *piVar49;
  undefined4 *puVar50;
  int iVar51;
  undefined8 uStack_390;
  int iStack_388;
  int iStack_384;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [12];
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [12];
  undefined8 uStack_350;
  int iStack_348;
  undefined8 *apuStack_340 [2];
  undefined4 uStack_338;
  int iStack_334;
  undefined1 auStack_330 [4];
  undefined1 auStack_32c [12];
  undefined8 uStack_320;
  int iStack_318;
  int *piStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  int iStack_304;
  undefined1 auStack_300 [4];
  undefined1 auStack_2fc [12];
  undefined8 uStack_2f0;
  int iStack_2e8;
  int *piStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  int iStack_2d4;
  undefined4 *puStack_2d0;
  undefined8 *****pppppuStack_2cc;
  uint uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  char *pcStack_2b8;
  int *piStack_2b4;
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
  int iStack_240;
  int iStack_23c;
  undefined8 uStack_238;
  int iStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [12];
  undefined8 uStack_208;
  byte bStack_200;
  undefined8 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 **ppuStack_190;
  undefined4 **ppuStack_18c;
  undefined4 *****pppppuStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_ae [5];
  char cStack_a9;
  byte *pbStack_a8;
  byte *pbStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte abStack_95 [12];
  byte abStack_89 [9];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined4 ****ppppuStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined4 ****ppppuStack_38;
  undefined4 *****pppppuStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 *****pppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 *****pppppuStack_10;
  uint uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar23 = (undefined8 *)0x0;
  unnamed_function_6550(param2);
  iVar41 = *(int *)(param2 + 0x60) + 1;
  *(int *)(param2 + 0x60) = iVar41;
  uStack_70 = 4;
  uStack_74 = 0x13d5b4;
  uStack_248 = 0x40013d5b4;
  uVar10 = unnamed_function_7014(param3,&uStack_248);
  abStack_89[5] = 5;
  abStack_89[6] = 0;
  abStack_89[7] = 0;
  abStack_89[8] = 0;
  abStack_89[1] = 0x4e;
  abStack_89[2] = 0xd6;
  abStack_89[3] = 0x13;
  abStack_89[4] = 0;
  uStack_250 = 0x50013d64e;
  pcVar11 = (char *)unnamed_function_7014(uVar10,&uStack_250);
  auStack_130[3] = 0;
  uStack_138 = uStack_138 & 0xffffffffffffff00;
  puVar18 = *(undefined8 **)(pcVar11 + 0x10);
  if (*pcVar11 != '\x03') {
    puVar18 = &uStack_138;
  }
  if (*(char *)((int)puVar18 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
  }
  else {
    uStack_78 = *(int *)(puVar18 + 1);
    uStack_80 = *puVar18;
  }
  uVar42 = (uint)uStack_78._3_1_;
  bVar1 = -1 < (int)uVar42;
  uVar39 = uStack_80._4_4_;
  if (bVar1) {
    uVar39 = uVar42;
  }
  if (uVar39 == 0) {
code_r0x806c11b8:
    puVar12 = (undefined4 *)export::_Znwm(0x34);
    *puVar12 = 0x1746f0;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar12 + 9) = ZEXT816(0);
    param1[1] = puVar12;
    *param1 = puVar12 + 3;
    unnamed_function_322(param1,0);
    goto code_r0x806c4d44;
  }
  piVar35 = (int *)uStack_80;
  piVar36 = (int *)uStack_80;
  if ((((uVar39 == 1) || (uVar39 == 2)) || (uVar39 == 3)) || (uVar39 != 4)) {
    if (bVar1) {
      piVar36 = (int *)&uStack_80;
    }
  }
  else {
    if (bVar1) {
      piVar36 = (int *)&uStack_80;
    }
    if (*piVar36 == 0x6c6c756e) goto code_r0x806c11b8;
  }
  if ((char)*piVar36 == '@') {
    uVar33 = uVar39 - 1;
    if (0x7fffffee < uVar33) goto code_r0x806c4d6a;
    if (uVar39 < 0xc) {
      auStack_130[3] = (char)uVar33;
      puVar18 = &uStack_138;
    }
    else {
      puVar18 = (undefined8 *)export::_Znwm((uVar33 & 0x7ffffff0) + 0x10);
      auStack_130._0_4_ = (uVar33 & 0x7ffffff0) + 0x80000010;
      uStack_138 = CONCAT44(uVar33,puVar18);
    }
    if (uVar33 != 0) {
      if (-1 < (int)uVar42) {
        piVar35 = (int *)&uStack_80;
      }
      memory_copy(0,0,uVar33,(char *)((int)piVar35 + 1),puVar18);
    }
    *(undefined1 *)(uVar33 + (int)puVar18) = 0;
    uVar39 = 0;
    if (cRam001e4784 == '\0') {
      auRam001e4770 = ZEXT816(0);
      fRam001e4780 = 1.0;
      unnamed_function_14685(0x1f33);
      cRam001e4784 = '\x01';
    }
    iVar46 = unnamed_function_6567(&uStack_138);
    if (iVar46 == 0) {
      piVar36 = (int *)export::_Znwm(0x1c);
      *piVar36 = 0x197570;
      piVar36[1] = 0;
      piVar36[2] = 0;
      puVar12 = (undefined4 *)export::_Znwm(0x68);
      *puVar12 = 0x17430c;
      *(undefined8 *)(puVar12 + 1) = 0;
      memory_fill(0,0x58,0,puVar12 + 4);
      piVar36[4] = (int)puVar12;
      piVar36[3] = (int)(puVar12 + 4);
      puVar12 = (undefined4 *)export::_Znwm(0x3c);
      *puVar12 = 0x175fb0;
      *(undefined8 *)(puVar12 + 1) = 0;
      *(undefined1 (*) [16])(puVar12 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar12 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar12 + 0xb) = ZEXT816(0);
      piVar36[6] = (int)puVar12;
      piVar36[5] = (int)(puVar12 + 3);
      puVar18 = (undefined8 *)uStack_138;
      bVar1 = -1 < auStack_130[3];
      puVar23 = (undefined8 *)uStack_138;
      if (bVar1) {
        puVar23 = &uStack_138;
      }
      iVar46 = uStack_138._4_4_;
      iVar51 = uStack_138._4_4_;
      if (bVar1) {
        iVar51 = (int)auStack_130[3];
      }
      uVar33 = export::_ZNSt3__213__hash_memoryEPKvm(puVar23,iVar51);
      uVar42 = auRam001e4770._4_4_;
      if (auRam001e4770._4_4_ != 0) {
        uVar25 = popcnt(auRam001e4770._4_4_);
        if (uVar25 < 2) {
          uVar39 = auRam001e4770._4_4_ - 1 & uVar33;
        }
        else {
          uVar39 = uVar33;
          if (auRam001e4770._4_4_ <= uVar33) {
            uVar39 = uVar33 % auRam001e4770._4_4_;
          }
        }
        puVar12 = *(undefined4 **)(auRam001e4770._0_4_ + uVar39 * 4);
        if ((puVar12 != (undefined4 *)0x0) && (piVar38 = (int *)*puVar12, piVar38 != (int *)0x0)) {
          uVar26 = auRam001e4770._4_4_ - 1;
          do {
            uVar43 = piVar38[1];
            if (uVar33 == uVar43) {
              iVar44 = (int)*(char *)((int)piVar38 + 0x13);
              iVar45 = piVar38[3];
              if (-1 < iVar44) {
                iVar45 = iVar44;
              }
              if (iVar45 == iVar51) {
                piVar35 = (int *)piVar38[2];
                if (-1 < iVar44) {
                  piVar35 = piVar38 + 2;
                }
                iVar45 = unnamed_function_14743(piVar35,puVar23,iVar51);
                if (iVar45 == 0) goto code_r0x806c18a1;
              }
            }
            else {
              if (uVar25 < 2) {
                uVar43 = uVar43 & uVar26;
              }
              else if (uVar42 <= uVar43) {
                uVar43 = uVar43 % uVar42;
              }
              if (uVar39 != uVar43) break;
            }
            piVar38 = (int *)*piVar38;
          } while (piVar38 != (int *)0x0);
        }
      }
      piVar38 = (int *)export::_Znwm(0x1c);
      piVar38[1] = uVar33;
      *piVar38 = 0;
      if (bVar1) {
        piVar38[4] = auStack_130._0_4_;
        *(ulonglong *)(piVar38 + 2) = uStack_138;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piVar38 + 2,puVar18,iVar46);
      }
      piVar38[5] = 0;
      piVar38[6] = 0;
      if (fRam001e4780 * (float)uVar42 < (float)(auRam001e4770._12_4_ + 1)) {
        uVar39 = (uint)((uVar42 & uVar42 - 1) != 0 || uVar42 < 3) | uVar42 << 1;
        uVar42 = (uint)CEIL((float)(auRam001e4770._12_4_ + 1) / fRam001e4780);
        if (uVar39 <= uVar42) {
          uVar39 = uVar42;
        }
        if (uVar39 == 1) {
          uVar39 = 2;
        }
        else if ((uVar39 & uVar39 - 1) != 0) {
          uVar39 = export::_ZNSt3__212__next_primeEm(uVar39);
        }
        uVar42 = auRam001e4770._4_4_;
        if (auRam001e4770._4_4_ < uVar39) {
code_r0x806c166c:
          if (0x3fffffff < uVar39) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          uVar10 = export::_Znwm(uVar39 << 2);
          bVar1 = false;
code_r0x806c1684:
          iVar46 = auRam001e4770._0_4_;
          auRam001e4770._0_4_ = uVar10;
          if (iVar46 != 0) {
            unnamed_function_14769(iVar46);
          }
          auVar2 = auRam001e4770;
          iVar46 = auRam001e4770._0_4_;
          auRam001e4770._4_4_ = uVar39;
          auVar8 = auRam001e4770;
          if (!bVar1) {
            if (uVar39 << 2 != 0) {
              memory_fill(0,uVar39 << 2,0,auRam001e4770._0_4_);
            }
            auRam001e4770._8_4_ = auVar2._8_4_;
            piVar35 = auRam001e4770._8_4_;
            if (auRam001e4770._8_4_ != (int *)0x0) {
              uVar42 = auRam001e4770._8_4_[1];
              uVar25 = popcnt(uVar39);
              if (uVar25 < 2) {
                uVar42 = uVar42 & uVar39 - 1;
              }
              else if (uVar39 <= uVar42) {
                uVar42 = uVar42 % uVar39;
              }
              auRam001e4770 = auVar8;
              *(undefined4 *)(auRam001e4770._0_4_ + uVar42 * 4) = 0x1e4778;
              piVar27 = (int *)*piVar35;
              auVar8 = auRam001e4770;
              if (piVar27 != (int *)0x0) {
                do {
                  uVar26 = piVar27[1];
                  if (uVar25 < 2) {
                    uVar26 = uVar26 & uVar39 - 1;
                  }
                  else if (uVar39 <= uVar26) {
                    uVar26 = uVar26 % uVar39;
                  }
                  piVar24 = piVar27;
                  if (uVar42 != uVar26) {
                    piVar29 = (int *)(iVar46 + uVar26 * 4);
                    if (*piVar29 == 0) {
                      *piVar29 = (int)piVar35;
                      uVar42 = uVar26;
                    }
                    else {
                      *piVar35 = *piVar27;
                      *piVar27 = *(int *)*piVar29;
                      *(int **)*piVar29 = piVar27;
                      piVar24 = piVar35;
                    }
                  }
                  piVar27 = (int *)*piVar24;
                  piVar35 = piVar24;
                  auVar8 = auRam001e4770;
                } while (piVar27 != (int *)0x0);
              }
            }
          }
        }
        else {
          auVar8 = auRam001e4770;
          if (uVar39 < auRam001e4770._4_4_) {
            uVar25 = (uint)CEIL((float)auRam001e4770._12_4_ / fRam001e4780);
            if ((auRam001e4770._4_4_ < 3) || (uVar26 = popcnt(auRam001e4770._4_4_), 1 < uVar26)) {
              uVar25 = export::_ZNSt3__212__next_primeEm(uVar25);
            }
            else {
              iVar46 = clz(uVar25 - 1);
              if (1 < uVar25) {
                uVar25 = 1 << (0x20U - iVar46 & 0x1f);
              }
            }
            if (uVar39 <= uVar25) {
              uVar39 = uVar25;
            }
            auVar8 = auRam001e4770;
            if (uVar39 < uVar42) {
              if (uVar39 != 0) goto code_r0x806c166c;
              uVar39 = 0;
              uVar10 = 0;
              bVar1 = true;
              goto code_r0x806c1684;
            }
          }
        }
        auRam001e4770 = auVar8;
        uVar42 = auRam001e4770._4_4_;
        if ((auRam001e4770._4_4_ & auRam001e4770._4_4_ - 1) == 0) {
          uVar39 = auRam001e4770._4_4_ - 1 & uVar33;
        }
        else {
          uVar39 = uVar33;
          if (auRam001e4770._4_4_ <= uVar33) {
            uVar39 = uVar33 % auRam001e4770._4_4_;
          }
        }
      }
      iVar46 = auRam001e4770._0_4_;
      puVar12 = (undefined4 *)(auRam001e4770._0_4_ + uVar39 * 4);
      piVar35 = (int *)*puVar12;
      if (piVar35 == (int *)0x0) {
        *piVar38 = (int)auRam001e4770._8_4_;
        auRam001e4770._8_4_ = piVar38;
        *puVar12 = 0x1e4778;
        if (*piVar38 != 0) {
          uVar39 = *(uint *)(*piVar38 + 4);
          if ((uVar42 & uVar42 - 1) == 0) {
            uVar39 = uVar42 - 1 & uVar39;
          }
          else if (uVar42 <= uVar39) {
            uVar39 = uVar39 % uVar42;
          }
          *(int **)(iVar46 + uVar39 * 4) = piVar38;
        }
      }
      else {
        *piVar38 = *piVar35;
        *piVar35 = (int)piVar38;
      }
      auRam001e4770._12_4_ = auRam001e4770._12_4_ + 1;
code_r0x806c18a1:
      piVar36[1] = piVar36[1] + 1;
      piVar35 = piVar36 + 3;
      piVar38[5] = (int)piVar35;
      piVar27 = (int *)piVar38[6];
      piVar38[6] = (int)piVar36;
      if ((piVar27 != (int *)0x0) && (iVar46 = piVar27[1], piVar27[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
        iVar46 = piVar27[2];
        if ((iVar46 == 0) || (piVar27[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      auVar48 = (undefined1  [4])piVar36[3];
      piVar38 = (int *)piVar36[4];
      if (piVar38 != (int *)0x0) {
        piVar38[1] = piVar38[1] + 1;
      }
      iVar46 = piVar36[5];
      piVar27 = (int *)piVar36[6];
      if (piVar27 != (int *)0x0) {
        piVar27[1] = piVar27[1] + 1;
      }
      iVar45 = (int)auStack_130[3];
      iVar51 = uStack_138._4_4_;
      if (-1 < iVar45) {
        iVar51 = iVar45;
      }
      uVar39 = iVar51 + 9;
      if (0x7fffffee < uVar39) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar18 = (undefined8 *)uStack_138;
      if (uVar39 < 0xb) {
        uStack_2c4 = CONCAT13((char)uVar39,(undefined3)uStack_2c4);
        ppppppuVar13 = &pppppuStack_2cc;
      }
      else {
        ppppppuVar13 = (undefined8 ******)export::_Znwm((uVar39 & 0x7ffffff0) + 0x10);
        uStack_2c4 = (uVar39 & 0x7ffffff0) + 0x80000010;
        pppppuStack_2cc = (undefined8 *****)ppppppuVar13;
        uStack_2c8 = uVar39;
      }
      *(undefined1 *)(ppppppuVar13 + 2) = uRam00168fd9;
      *(undefined8 *)ppppppuVar13 = uRam00168fd1;
      if (iVar51 != 0) {
        if (-1 < iVar45) {
          puVar18 = &uStack_138;
        }
        memory_copy(0,0,iVar51,puVar18,(int)ppppppuVar13 + 9);
      }
      *(undefined1 *)((int)ppppppuVar13 + 9 + iVar51) = 0;
      ppppppuVar13 = (undefined8 ******)pppppuStack_2cc;
      uVar39 = uStack_2c8;
      if (-1 < uStack_2c4._3_1_) {
        ppppppuVar13 = &pppppuStack_2cc;
        uVar39 = (int)uStack_2c4._3_1_;
      }
      uStack_2c0 = CONCAT44(uVar39,ppppppuVar13);
      uStack_390 = uStack_2c0;
      unnamed_function_6487(&pcStack_2b8,&uStack_390);
      auStack_2fc._0_4_ = piVar38;
      auStack_300 = auVar48;
      if (piVar38 != (int *)0x0) {
        piVar38[1] = piVar38[1] + 1;
      }
      auStack_2fc._4_4_ = iVar46;
      auStack_2fc._8_4_ = piVar27;
      if (piVar27 != (int *)0x0) {
        piVar27[1] = piVar27[1] + 1;
      }
      if (auStack_130[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2f0,(undefined8 *)uStack_138,uStack_138._4_4_);
        auVar28 = auStack_300;
      }
      else {
        iStack_2e8 = auStack_130._0_4_;
        uStack_2f0 = uStack_138;
        auVar28 = auVar48;
      }
      iStack_2d4 = 0x197594;
      uStack_2d8 = 0x1f34;
      piStack_2e0 = (int *)export::_Znwm(0x1c);
      *piStack_2e0 = (int)auVar28;
      piStack_2e0[1] = auStack_2fc._0_4_;
      *(undefined8 *)(piStack_2e0 + 2) = auStack_2fc._4_8_;
      _auStack_300 = ZEXT816(0);
      if (iStack_2e8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piStack_2e0 + 4,(undefined4)uStack_2f0,uStack_2f0._4_4_);
      }
      else {
        piStack_2e0[6] = iStack_2e8;
        *(ulonglong *)(piStack_2e0 + 4) = uStack_2f0;
      }
      pcVar11 = pcStack_2b8;
      if (*pcStack_2b8 == '\x01') {
        if (pcStack_2b8[1] == '\0') {
          (**(code **)((ulonglong)uStack_2d8 * 4))(&piStack_2e0,pcStack_2b8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_2b8 + 0x24) == *(int *)(pcStack_2b8 + 0x28)) {
          puVar18 = (undefined8 *)unnamed_function_180(pcStack_2b8 + 0x20,&piStack_2e0);
        }
        else {
          puVar18 = (undefined8 *)
                    (*(int *)(pcStack_2b8 + 0x20) + *(int *)(pcStack_2b8 + 0x24) * 0x10);
          *puVar18 = CONCAT44(uStack_2dc,piStack_2e0);
          *(uint *)(puVar18 + 1) = uStack_2d8;
          *(int *)((int)puVar18 + 0xc) = iStack_2d4;
          if (*(int *)(iStack_2d4 + 4) != 0) {
            uStack_2d8 = 0;
            iStack_2d4 = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcVar11 + 0x24) = (int)puVar18 - *(int *)(pcVar11 + 0x20) >> 4;
      }
      auStack_32c._0_4_ = piVar38;
      auStack_330 = auVar48;
      if (piVar38 != (int *)0x0) {
        piVar38[1] = piVar38[1] + 1;
      }
      auStack_32c._4_4_ = iVar46;
      auStack_32c._8_4_ = piVar27;
      if (piVar27 != (int *)0x0) {
        piVar27[1] = piVar27[1] + 1;
      }
      if (auStack_130[3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_320,(undefined8 *)uStack_138,uStack_138._4_4_);
        auVar48 = auStack_330;
      }
      else {
        iStack_318 = auStack_130._0_4_;
        uStack_320 = uStack_138;
      }
      iStack_304 = 0x1975a4;
      uStack_308 = 0x1f35;
      piStack_310 = (int *)export::_Znwm(0x1c);
      *piStack_310 = (int)auVar48;
      piStack_310[1] = auStack_32c._0_4_;
      *(undefined8 *)(piStack_310 + 2) = auStack_32c._4_8_;
      _auStack_330 = ZEXT816(0);
      if (iStack_318 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (piStack_310 + 4,(undefined4)uStack_320,uStack_320._4_4_);
      }
      else {
        piStack_310[6] = iStack_318;
        *(ulonglong *)(piStack_310 + 4) = uStack_320;
      }
      pcVar11 = pcStack_2b8;
      if (*pcStack_2b8 == '\x01') {
        if (pcStack_2b8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_308 * 4))(&piStack_310,pcStack_2b8 + 0x14);
        }
      }
      else {
        if (*(int *)(pcStack_2b8 + 0x30) == *(int *)(pcStack_2b8 + 0x34)) {
          puVar18 = (undefined8 *)unnamed_function_180(pcStack_2b8 + 0x2c,&piStack_310);
        }
        else {
          puVar18 = (undefined8 *)
                    (*(int *)(pcStack_2b8 + 0x2c) + *(int *)(pcStack_2b8 + 0x30) * 0x10);
          *puVar18 = CONCAT44(uStack_30c,piStack_310);
          *(uint *)(puVar18 + 1) = uStack_308;
          *(int *)((int)puVar18 + 0xc) = iStack_304;
          if (*(int *)(iStack_304 + 4) != 0) {
            uStack_308 = 0;
            iStack_304 = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcVar11 + 0x30) = (int)puVar18 - *(int *)(pcVar11 + 0x2c) >> 4;
      }
      if (*(uint *)(iStack_304 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_304 + 4) * 4))(piStack_310);
      }
      if (iStack_318 < 0) {
        unnamed_function_14769((undefined4)uStack_320);
      }
      uVar10 = auStack_32c._8_4_;
      if (((int *)auStack_32c._8_4_ != (int *)0x0) &&
         (iVar46 = *(int *)(auStack_32c._8_4_ + 4), *(int *)(auStack_32c._8_4_ + 4) = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_32c._8_4_ + 8) * 4))(auStack_32c._8_4_);
        iVar46 = *(int *)(uVar10 + 8);
        if ((iVar46 == 0) || (*(int *)(uVar10 + 8) = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      uVar10 = auStack_32c._0_4_;
      if (((int *)auStack_32c._0_4_ != (int *)0x0) &&
         (iVar46 = *(int *)(auStack_32c._0_4_ + 4), *(int *)(auStack_32c._0_4_ + 4) = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_32c._0_4_ + 8) * 4))(auStack_32c._0_4_);
        iVar46 = *(int *)(uVar10 + 8);
        if ((iVar46 == 0) || (*(int *)(uVar10 + 8) = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      if (*(uint *)(iStack_2d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2d4 + 4) * 4))(piStack_2e0);
      }
      if (iStack_2e8 < 0) {
        unnamed_function_14769((undefined4)uStack_2f0);
      }
      uVar10 = auStack_2fc._8_4_;
      if (((int *)auStack_2fc._8_4_ != (int *)0x0) &&
         (iVar46 = *(int *)(auStack_2fc._8_4_ + 4), *(int *)(auStack_2fc._8_4_ + 4) = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2fc._8_4_ + 8) * 4))(auStack_2fc._8_4_);
        iVar46 = *(int *)(uVar10 + 8);
        if ((iVar46 == 0) || (*(int *)(uVar10 + 8) = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      uVar10 = auStack_2fc._0_4_;
      if (((int *)auStack_2fc._0_4_ != (int *)0x0) &&
         (iVar46 = *(int *)(auStack_2fc._0_4_ + 4), *(int *)(auStack_2fc._0_4_ + 4) = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2fc._0_4_ + 8) * 4))(auStack_2fc._0_4_);
        iVar46 = *(int *)(uVar10 + 8);
        if ((iVar46 == 0) || (*(int *)(uVar10 + 8) = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      if ((piStack_2b4 != (int *)0x0) &&
         (iVar46 = piStack_2b4[1], piStack_2b4[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 8) * 4))(piStack_2b4);
        iVar46 = piStack_2b4[2];
        if ((iVar46 == 0) || (piStack_2b4[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2b4 + 0x10) * 4))(piStack_2b4);
        }
      }
      if (uStack_2c4 < 0) {
        unnamed_function_14769(pppppuStack_2cc);
      }
      if ((piVar27 != (int *)0x0) && (iVar46 = piVar27[1], piVar27[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
        iVar46 = piVar27[2];
        if ((iVar46 == 0) || (piVar27[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
        }
      }
      if ((piVar38 != (int *)0x0) && (iVar46 = piVar38[1], piVar38[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
        iVar46 = piVar38[2];
        if ((iVar46 == 0) || (piVar38[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
        }
      }
    }
    else {
      piVar35 = *(int **)(iVar46 + 0x14);
      piVar36 = *(int **)(iVar46 + 0x18);
      if (piVar36 == (int *)0x0) {
        piVar36 = (int *)0x0;
      }
      else {
        piVar36[1] = piVar36[1] + 1;
      }
    }
    auStack_380 = *param3;
    auVar48 = *(undefined1 (*) [4])param3[1];
    piVar38 = *(int **)(param3[1] + 4);
    if (piVar38 != (int *)0x0) {
      piVar38[1] = piVar38[1] + 1;
    }
    uVar10 = *(undefined4 *)(param3[1] + 8);
    piVar27 = *(int **)(param3[1] + 0xc);
    if (piVar27 != (int *)0x0) {
      piVar27[1] = piVar27[1] + 1;
    }
    auVar28 = *(undefined1 (*) [4])param3[2];
    piVar24 = *(int **)(param3[2] + 4);
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    iVar46 = piVar35[2];
    piVar29 = (int *)piVar35[3];
    if (piVar29 != (int *)0x0) {
      piVar29[1] = piVar29[1] + 1;
    }
    auStack_36c._0_4_ = piVar38;
    auStack_370 = auVar48;
    if (piVar38 != (int *)0x0) {
      piVar38[1] = piVar38[1] + 1;
    }
    auStack_36c._4_4_ = uVar10;
    auStack_36c._8_4_ = piVar27;
    if (piVar27 != (int *)0x0) {
      piVar27[1] = piVar27[1] + 1;
    }
    auStack_35c._0_4_ = piVar24;
    auStack_360 = auVar28;
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
    }
    auStack_35c._4_4_ = iVar46;
    auStack_35c._8_4_ = piVar29;
    if (piVar29 != (int *)0x0) {
      piVar29[1] = piVar29[1] + 1;
    }
    iStack_388 = param2;
    iStack_384 = iVar41;
    _auStack_300 = auStack_380;
    if (auStack_130[3] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_350,(undefined8 *)uStack_138,uStack_138._4_4_);
      auVar48 = auStack_370;
      uVar10 = auStack_36c._4_4_;
      piVar15 = (int *)auStack_35c._0_4_;
      piVar16 = (int *)auStack_36c._8_4_;
      piVar17 = (int *)auStack_35c._8_4_;
      iVar46 = auStack_35c._4_4_;
      auVar28 = auStack_360;
      piVar30 = (int *)auStack_36c._0_4_;
    }
    else {
      iStack_348 = auStack_130._0_4_;
      uStack_350 = uStack_138;
      piVar15 = piVar24;
      piVar16 = piVar27;
      piVar17 = piVar29;
      piVar30 = piVar38;
    }
    iStack_334 = 0x197890;
    uStack_338 = 0x1f36;
    apuStack_340[0] = (undefined8 *)export::_Znwm(0x48);
    *(int **)((int)apuStack_340[0] + 0x24) = piVar16;
    *(undefined4 *)(apuStack_340[0] + 4) = uVar10;
    *(int **)((int)apuStack_340[0] + 0x1c) = piVar30;
    *(undefined1 (*) [4])(apuStack_340[0] + 3) = auVar48;
    *(int **)((int)apuStack_340[0] + 0x34) = piVar17;
    *(int *)(apuStack_340[0] + 6) = iVar46;
    *(int **)((int)apuStack_340[0] + 0x2c) = piVar15;
    *(undefined1 (*) [4])(apuStack_340[0] + 5) = auVar28;
    *apuStack_340[0] = CONCAT44(iStack_384,iStack_388);
    *(undefined1 (*) [16])(apuStack_340[0] + 1) = auStack_380;
    _auStack_370 = ZEXT816(0);
    _auStack_360 = ZEXT816(0);
    if (iStack_348 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (apuStack_340[0] + 7,(undefined4)uStack_350,uStack_350._4_4_);
    }
    else {
      *(int *)(apuStack_340[0] + 8) = iStack_348;
      apuStack_340[0][7] = uStack_350;
    }
    unnamed_function_3592(param1,piVar35,apuStack_340);
    if (*(uint *)(iStack_334 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_334 + 4) * 4))(apuStack_340[0]);
    }
    unnamed_function_6571(&iStack_388);
    if ((piVar29 != (int *)0x0) && (iVar41 = piVar29[1], piVar29[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 8) * 4))(piVar29);
      iVar41 = piVar29[2];
      if ((iVar41 == 0) || (piVar29[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    if ((piVar24 != (int *)0x0) && (iVar41 = piVar24[1], piVar24[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
      iVar41 = piVar24[2];
      if ((iVar41 == 0) || (piVar24[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
      }
    }
    if ((piVar27 != (int *)0x0) && (iVar41 = piVar27[1], piVar27[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 8) * 4))(piVar27);
      iVar41 = piVar27[2];
      if ((iVar41 == 0) || (piVar27[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
      }
    }
    if ((piVar38 != (int *)0x0) && (iVar41 = piVar38[1], piVar38[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
      iVar41 = piVar38[2];
      if ((iVar41 == 0) || (piVar38[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
      }
    }
    if ((piVar36 != (int *)0x0) && (iVar41 = piVar36[1], piVar36[1] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
      iVar41 = piVar36[2];
      if ((iVar41 == 0) || (piVar36[2] = iVar41 + -1, iVar41 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
      }
    }
    if (auStack_130[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_138);
    }
    goto code_r0x806c4d44;
  }
  abStack_95[5] = 6;
  abStack_95[6] = 0;
  abStack_95[7] = 0;
  abStack_95[8] = 0;
  abStack_95[1] = 0x39;
  abStack_95[2] = 0xb1;
  abStack_95[3] = 0x13;
  abStack_95[4] = 0;
  uStack_258 = 0x60013b139;
  uVar14 = unnamed_function_7014(uVar10,&uStack_258);
  uVar14 = unnamed_function_7010(uVar14);
  abStack_89[0] = (byte)uVar14;
  uVar14 = unnamed_function_7415(&uStack_80);
  *(char *)(param2 + 0x5e) = (char)uVar14;
  uStack_a0 = 0x144669;
  uStack_9c = 9;
  uStack_260 = 0x900144669;
  uVar14 = unnamed_function_7014(param3,&uStack_260);
  uVar14 = unnamed_function_7010(uVar14);
  abStack_95[0] = (byte)uVar14 ^ 1;
  pbStack_a4 = abStack_89;
  pbStack_a8 = abStack_95;
  iVar46 = 9;
  if (abStack_89[0] == 0) {
    iVar46 = 6;
  }
  cStack_a9 = (char)iVar46;
  if (iVar46 != 0) {
    uVar14 = 0x146a6d;
    if (abStack_89[0] == 0) {
      uVar14 = 0x12f4ce;
    }
    memory_copy(0,0,iVar46,uVar14,&uStack_b4);
  }
  *(undefined1 *)((int)&uStack_b4 + iVar46) = 0;
  uStack_c4 = 6;
  uStack_c8 = 0x137f05;
  iStack_b8 = 0;
  uStack_c0 = 0;
  uStack_268 = 0x600137f05;
  pcVar11 = (char *)unnamed_function_7014(param3,&uStack_268);
  if (*pcVar11 == '\x04') {
    uStack_cc = 6;
    uStack_d0 = 0x137f05;
    uStack_270 = 0x600137f05;
    puVar23 = &uStack_c0;
    pcVar11 = (char *)unnamed_function_7014(param3,&uStack_270);
    puVar12 = (undefined4 *)0x1c0b78;
    if (*pcVar11 == '\x04') {
      puVar12 = *(undefined4 **)(pcVar11 + 0x18);
    }
    if (puVar12[1] != 0) {
      pcVar11 = (char *)*puVar12;
      pcVar31 = pcVar11 + puVar12[1] * 0x28;
      do {
        piStack_e8 = (int *)((uint)piStack_e8 & 0xffffff);
        piStack_f0 = (int *)((uint)piStack_f0 & 0xffffff00);
        ppiVar32 = *(int ***)(pcVar11 + 0x10);
        if (*pcVar11 != '\x03') {
          ppiVar32 = &piStack_f0;
        }
        if (*(char *)((int)ppiVar32 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_160,*ppiVar32,ppiVar32[1]);
        }
        else {
          auStack_158._0_4_ = ppiVar32[2];
          uStack_160 = *(ulonglong *)ppiVar32;
        }
        puVar47 = (ulonglong *)((int)uStack_c0 + uStack_c0._4_4_ * 0xc);
        auStack_48 = (undefined1  [4])puVar47;
        auStack_130._0_4_ = &uStack_c0;
        uStack_138 = CONCAT44(&uStack_160,auStack_48);
        if (uStack_c0._4_4_ == iStack_b8) {
          unnamed_function_378(&uStack_138);
          auVar48 = auStack_48;
        }
        else {
          *(undefined4 *)(puVar47 + 1) = auStack_158._0_4_;
          *puVar47 = uStack_160;
          uStack_160 = 0;
          auVar8._12_4_ = 0;
          auVar8._0_12_ = stack0xfffffeac;
          _auStack_158 = auVar8 << 0x20;
          auVar48 = (undefined1  [4])((int)puVar47 + 0xc);
        }
        uStack_c0 = CONCAT44(((int)auVar48 - (int)uStack_c0) / 0xc,(int)uStack_c0);
        if (auStack_158[3] < '\0') {
          unnamed_function_14769((char *)uStack_160);
        }
        pcVar11 = pcVar11 + 0x28;
      } while (pcVar11 != pcVar31);
    }
  }
  piVar15 = (int *)export::_Znwm(0x40);
  *piVar15 = 0x197700;
  piVar15[1] = 0;
  piVar15[2] = 0;
  *(undefined1 (*) [16])(piVar15 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar15 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar15 + 0xc) = ZEXT816(0);
  piVar16 = (int *)export::_Znwm(0x10);
  piVar16[3] = 3;
  *piVar16 = 0x179c70;
  piVar16[1] = 0;
  piVar16[2] = 0;
  piVar17 = (int *)export::_Znwm(0x3c);
  *piVar17 = 0x197524;
  piVar17[1] = 0;
  piVar17[2] = 0;
  *(undefined1 (*) [16])(piVar17 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar17 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar17 + 0xb) = ZEXT816(0);
  piVar30 = piVar17 + 3;
  piVar17[1] = piVar17[1] + 2;
  piVar15[1] = piVar15[1] + 1;
  piVar16[1] = piVar16[1] + 1;
  piVar49 = piVar15 + 4;
  piStack_e0 = piVar16 + 3;
  piStack_f0 = piVar30;
  piStack_ec = piVar17;
  piStack_e8 = piVar49;
  piStack_e4 = piVar15;
  piStack_dc = piVar16;
  piStack_d8 = piVar30;
  piStack_d4 = piVar17;
  unnamed_function_6709(auStack_48,&uStack_80,(uint)abStack_89[0],param4,puVar23);
  unnamed_function_4180(&uStack_160,auStack_48);
  piVar29 = piStack_dc;
  piVar24 = piStack_e0;
  piVar27 = piStack_e4;
  piVar38 = piStack_e8;
  piVar36 = piStack_ec;
  piVar35 = piStack_f0;
  piVar15[1] = piVar15[1] + 1;
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  iStack_f4 = 0x197714;
  uStack_f8 = 0x1f2a;
  puStack_100 = (undefined4 *)export::_Znwm(0x20);
  puStack_100[7] = piVar29;
  puStack_100[6] = piVar24;
  puStack_100[5] = piVar27;
  puStack_100[4] = piVar38;
  puStack_100[3] = piVar36;
  puStack_100[2] = piVar35;
  puStack_100[1] = piVar15;
  *puStack_100 = piVar49;
  pcVar11 = (char *)uStack_160;
  if (*(char *)uStack_160 == '\x01') {
    if (((char *)uStack_160)[1] == '\0') {
      unnamed_function_6558(&puStack_100,(char *)uStack_160 + 8);
    }
  }
  else {
    if (*(int *)((char *)uStack_160 + 0x38) == *(int *)((char *)uStack_160 + 0x3c)) {
      puVar18 = (undefined8 *)unnamed_function_180((char *)uStack_160 + 0x34,&puStack_100);
    }
    else {
      puVar18 = (undefined8 *)
                (*(int *)((char *)uStack_160 + 0x34) + *(int *)((char *)uStack_160 + 0x38) * 0x10);
      *puVar18 = CONCAT44(uStack_fc,puStack_100);
      *(undefined4 *)(puVar18 + 1) = uStack_f8;
      *(int *)((int)puVar18 + 0xc) = iStack_f4;
      if (*(int *)(iStack_f4 + 4) != 0) {
        uStack_f8 = 0;
        iStack_f4 = 0x1743cc;
      }
      puVar18 = puVar18 + 2;
    }
    *(int *)(pcVar11 + 0x38) = (int)puVar18 - *(int *)(pcVar11 + 0x34) >> 4;
  }
  piVar17[1] = piVar17[1] + 1;
  iStack_104 = 0x197724;
  uStack_108 = 0x1f2b;
  puVar12 = (undefined4 *)export::_Znwm(8);
  puVar12[1] = piVar17;
  *puVar12 = piVar30;
  pcVar11 = (char *)uStack_160;
  puStack_110 = puVar12;
  if (*(char *)uStack_160 == '\x01') {
    if (((char *)uStack_160)[1] == '\x01') {
      if (((char *)uStack_160)[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_138,*(undefined4 *)((char *)uStack_160 + 0x28),
                   *(undefined4 *)((char *)uStack_160 + 0x2c));
      }
      else {
        auStack_130._0_4_ = *(undefined4 *)((char *)uStack_160 + 0x30);
        uStack_138 = *(ulonglong *)((char *)uStack_160 + 0x28);
      }
      unnamed_function_275(puVar12,&uStack_138);
      if (auStack_130[3] < '\0') {
        unnamed_function_14769((undefined8 *)uStack_138);
      }
    }
  }
  else {
    if (*(int *)((char *)uStack_160 + 0x44) == *(int *)((char *)uStack_160 + 0x48)) {
      puVar18 = (undefined8 *)unnamed_function_180((char *)uStack_160 + 0x40,&puStack_110);
    }
    else {
      puVar18 = (undefined8 *)
                (*(int *)((char *)uStack_160 + 0x40) + *(int *)((char *)uStack_160 + 0x44) * 0x10);
      *puVar18 = CONCAT44(uStack_10c,puVar12);
      *(undefined4 *)(puVar18 + 1) = uStack_108;
      *(int *)((int)puVar18 + 0xc) = iStack_104;
      if (*(int *)(iStack_104 + 4) != 0) {
        uStack_108 = 0;
        iStack_104 = 0x1743cc;
      }
      puVar18 = puVar18 + 2;
    }
    *(int *)(pcVar11 + 0x44) = (int)puVar18 - *(int *)(pcVar11 + 0x40) >> 4;
  }
  if (*(uint *)(iStack_104 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
  }
  if (*(uint *)(iStack_f4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(puStack_100);
  }
  piVar35 = uStack_160._4_4_;
  if ((uStack_160._4_4_ != (int *)0x0) &&
     (iVar46 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar46 + -1, iVar46 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
    iVar46 = piVar35[2];
    if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  uVar14 = auStack_44._0_4_;
  if (((int *)auStack_44._0_4_ != (int *)0x0) &&
     (iVar46 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar46 + -1,
     iVar46 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
    iVar46 = *(int *)(uVar14 + 8);
    if ((iVar46 == 0) || (*(int *)(uVar14 + 8) = iVar46 + -1, iVar46 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
    }
  }
  uStack_138 = uStack_138 & 0xffffffffffffff00;
  auStack_130 = ZEXT816(0);
  _auStack_120 = ZEXT816(0);
  uStack_174 = 4;
  uStack_178 = 0x12f5ce;
  uStack_160 = uStack_160 & 0xffffffffffffff00;
  _auStack_158 = ZEXT816(0);
  _auStack_148 = ZEXT816(0);
  uStack_278 = 0x40012f5ce;
  pcVar11 = (char *)unnamed_function_7014(uVar10,&uStack_278);
  auStack_44[7] = 0;
  auVar2[0xf] = 0;
  auVar2._0_15_ = stack0xffffffb9;
  _auStack_48 = auVar2 << 8;
  puVar18 = *(undefined8 **)(pcVar11 + 0x10);
  if (*pcVar11 != '\x03') {
    puVar18 = (undefined8 *)auStack_48;
  }
  if (*(char *)((int)puVar18 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_170,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
  }
  else {
    uStack_168 = *(int *)(puVar18 + 1);
    uStack_170 = *puVar18;
  }
  if (abStack_95[0] == 1) {
    uVar42 = (uint)uStack_168._3_1_;
    uVar39 = uStack_170._4_4_;
    if (-1 < (int)uVar42) {
      uVar39 = uVar42;
    }
    if (uVar39 < 2) goto code_r0x806c37c4;
    pcVar11 = (char *)uStack_170;
    pcVar31 = (char *)uStack_170;
    if (-1 < (int)uVar42) {
      pcVar31 = (char *)&uStack_170;
    }
    if (*pcVar31 != '@') goto code_r0x806c37c4;
    uVar33 = uVar39 - 1;
    if (0x7fffffee < uVar33) {
code_r0x806c4d6a:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar39 < 0xc) {
      uStack_17c = (undefined4 *****)CONCAT13((char)uVar33,(undefined3)uStack_17c);
      ppppppuVar19 = &pppppuStack_184;
    }
    else {
      ppppppuVar19 = (undefined4 ******)export::_Znwm((uVar33 & 0x7ffffff0) + 0x10);
      uStack_17c = (undefined4 *****)((uVar33 & 0x7ffffff0) + 0x80000010);
      pppppuStack_184 = ppppppuVar19;
      uStack_180 = uVar33;
    }
    if (uVar33 != 0) {
      if (-1 < (int)uVar42) {
        pcVar11 = (char *)&uStack_170;
      }
      memory_copy(0,0,uVar33,pcVar11 + 1,ppppppuVar19);
    }
    *(undefined1 *)(uVar33 + (int)ppppppuVar19) = 0;
    if (cRam001e476c == '\0') {
      auRam001e4758 = ZEXT816(0);
      uRam001e4768 = 0x3f800000;
      unnamed_function_14685(0x1f2c);
      cRam001e476c = '\x01';
    }
    iVar46 = unnamed_function_169(0x1e4758,&pppppuStack_184);
    if (iVar46 == 0) {
      pppppuVar20 = (undefined4 *****)export::_Znwm(0x3c);
      *pppppuVar20 = (undefined4 ****)0x175fb0;
      pppppuVar20[1] = (undefined4 ****)0x0;
      pppppuVar20[2] = (undefined4 ****)0x0;
      *(undefined1 (*) [16])(pppppuVar20 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(pppppuVar20 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(pppppuVar20 + 0xb) = ZEXT816(0);
      pppppuStack_30 = &pppppuStack_184;
      uStack_6c = CONCAT44(uStack_6c._4_4_,0x1e4758);
      unnamed_function_1079(auStack_48,&uStack_6c,pppppuStack_30,&pppppuStack_30);
      pppppuVar20[1] = (undefined4 ****)((int)pppppuVar20[1] + 1);
      pppppuVar34 = pppppuVar20 + 3;
      *(undefined4 ******)((int)auStack_48 + 0x14) = pppppuVar34;
      piVar35 = *(int **)((int)auStack_48 + 0x18);
      *(undefined4 ******)((int)auStack_48 + 0x18) = pppppuVar20;
      if ((piVar35 != (int *)0x0) && (iVar46 = piVar35[1], piVar35[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
        iVar46 = piVar35[2];
        if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      ppppppuVar19 = (undefined4 ******)pppppuStack_184;
      uVar42 = (uint)uStack_17c._3_1_;
      uVar39 = uStack_180;
      if (-1 < (int)uVar42) {
        uVar39 = uVar42;
      }
      uVar33 = uVar39 + 7;
      if (0x7fffffee < uVar33) goto code_r0x806c4d6a;
      if (uVar33 < 0xb) {
        uStack_14 = CONCAT13((char)uVar33,(undefined3)uStack_14);
        ppppppuVar21 = &pppppuStack_1c;
      }
      else {
        ppppppuVar21 = (undefined4 ******)export::_Znwm((uVar33 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar33 & 0x7ffffff0) + 0x80000010;
        pppppuStack_1c = ppppppuVar21;
        uStack_18 = uVar33;
      }
      *(uint *)((int)ppppppuVar21 + 3) = CONCAT31(uRam00167469,pppppuRam00167465._3_1_);
      *ppppppuVar21 = pppppuRam00167465;
      if (uVar39 != 0) {
        if (-1 < (int)uVar42) {
          ppppppuVar19 = &pppppuStack_184;
        }
        memory_copy(0,0,uVar39,ppppppuVar19,(int)ppppppuVar21 + 7);
      }
      *(undefined1 *)((int)ppppppuVar21 + 7 + uVar39) = 0;
      pppppuStack_10 = pppppuStack_1c;
      uStack_c = uStack_18;
      if (-1 < uStack_14._3_1_) {
        pppppuStack_10 = &pppppuStack_1c;
        uStack_c = (int)uStack_14._3_1_;
      }
      uStack_298 = CONCAT44(uStack_c,pppppuStack_10);
      unnamed_function_6487(&pcStack_8,&uStack_298);
      pppppuVar20[1] = (undefined4 ****)((int)pppppuVar20[1] + 1);
      auStack_44._0_4_ = pppppuVar20;
      auStack_48 = (undefined1  [4])pppppuVar34;
      auVar8 = _auStack_48;
      if ((int)uStack_17c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_44 + 4,pppppuStack_184,uStack_180);
        pppppuVar9 = (undefined4 *****)auStack_44._0_4_;
        auVar48 = auStack_48;
      }
      else {
        ppppuStack_38 = uStack_17c;
        auStack_44._8_4_ = uStack_180;
        auStack_44._4_4_ = pppppuStack_184;
        _auStack_48 = auVar8._0_8_;
        pppppuVar9 = pppppuVar20;
        auVar48 = (undefined1  [4])pppppuVar34;
      }
      iStack_24 = 0x197548;
      uStack_28 = 0x1f2d;
      ppppppuVar19 = (undefined4 ******)export::_Znwm(0x14);
      auVar8 = _auStack_48;
      ppppppuVar19[1] = pppppuVar9;
      *ppppppuVar19 = (undefined4 *****)auVar48;
      uVar4 = auStack_44._4_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auStack_44._4_8_;
      _auStack_48 = auVar3 << 0x40;
      auVar2 = _auStack_48;
      if ((int)ppppuStack_38 < 0) {
        auStack_44._4_4_ = auVar8._8_4_;
        uVar14 = auStack_44._4_4_;
        auStack_44._8_4_ = auVar8._12_4_;
        uVar37 = auStack_44._8_4_;
        _auStack_48 = auVar2;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (ppppppuVar19 + 2,uVar14,uVar37);
      }
      else {
        ppppppuVar19[4] = (undefined4 *****)ppppuStack_38;
        *(undefined8 *)(ppppppuVar19 + 2) = uVar4;
      }
      pcVar11 = pcStack_8;
      pppppuStack_30 = ppppppuVar19;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_28 * 4))(&pppppuStack_30,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x24) == *(int *)(pcStack_8 + 0x28)) {
          puVar18 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x20,&pppppuStack_30);
        }
        else {
          puVar18 = (undefined8 *)(*(int *)(pcStack_8 + 0x20) + *(int *)(pcStack_8 + 0x24) * 0x10);
          *puVar18 = CONCAT44(uStack_2c,ppppppuVar19);
          *(uint *)(puVar18 + 1) = uStack_28;
          *(int *)((int)puVar18 + 0xc) = iStack_24;
          if (*(int *)(iStack_24 + 4) != 0) {
            uStack_28 = 0;
            iStack_24 = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcVar11 + 0x24) = (int)puVar18 - *(int *)(pcVar11 + 0x20) >> 4;
      }
      pppppuVar20[1] = (undefined4 ****)((int)pppppuVar20[1] + 1);
      uStack_6c._0_4_ = pppppuVar34;
      uStack_6c._4_4_ = pppppuVar20;
      if ((int)uStack_17c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_64,pppppuStack_184,uStack_180);
      }
      else {
        ppppuStack_5c = uStack_17c;
        uStack_64 = CONCAT44(uStack_180,pppppuStack_184);
      }
      pppppuVar7 = uStack_6c._4_4_;
      pppppuVar9 = (undefined4 *****)uStack_6c;
      iStack_4c = 0x197558;
      uStack_50 = 0x1f2e;
      puStack_58 = (undefined4 *)export::_Znwm(0x14);
      puStack_58[1] = pppppuVar7;
      *puStack_58 = pppppuVar9;
      uStack_6c = 0;
      if ((int)ppppuStack_5c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_58 + 2,(undefined4)uStack_64,uStack_64._4_4_);
      }
      else {
        puStack_58[4] = ppppuStack_5c;
        *(undefined8 *)(puStack_58 + 2) = uStack_64;
      }
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_50 * 4))(&puStack_58,pcStack_8 + 0x14);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x30) == *(int *)(pcStack_8 + 0x34)) {
          puVar18 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x2c,&puStack_58);
        }
        else {
          puVar18 = (undefined8 *)(*(int *)(pcStack_8 + 0x2c) + *(int *)(pcStack_8 + 0x30) * 0x10);
          *puVar18 = CONCAT44(uStack_54,puStack_58);
          *(uint *)(puVar18 + 1) = uStack_50;
          *(int *)((int)puVar18 + 0xc) = iStack_4c;
          if (*(int *)(iStack_4c + 4) != 0) {
            uStack_50 = 0;
            iStack_4c = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcStack_8 + 0x30) = (int)puVar18 - *(int *)(pcStack_8 + 0x2c) >> 4;
      }
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(puStack_58);
      }
      if ((int)ppppuStack_5c < 0) {
        unnamed_function_14769((undefined4)uStack_64);
      }
      piVar35 = (int *)uStack_6c._4_4_;
      if ((uStack_6c._4_4_ != (undefined4 *****)0x0) &&
         (iVar46 = ((int *)uStack_6c._4_4_)[1], ((int *)uStack_6c._4_4_)[1] = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
        iVar46 = piVar35[2];
        if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(pppppuStack_30);
      }
      if ((int)ppppuStack_38 < 0) {
        unnamed_function_14769(auStack_44._4_4_);
      }
      uVar14 = auStack_44._0_4_;
      if (((int *)auStack_44._0_4_ != (int *)0x0) &&
         (iVar46 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
        iVar46 = *(int *)(uVar14 + 8);
        if ((iVar46 == 0) || (*(int *)(uVar14 + 8) = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar14);
        }
      }
      if ((piStack_4 != (int *)0x0) &&
         (iVar46 = piStack_4[1], piStack_4[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar46 = piStack_4[2];
        if ((iVar46 == 0) || (piStack_4[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if (uStack_14 < 0) {
        unnamed_function_14769(pppppuStack_1c);
      }
    }
    else {
      pppppuVar34 = *(undefined4 ******)(iVar46 + 0x14);
      pppppuVar20 = *(undefined4 ******)(iVar46 + 0x18);
      if (pppppuVar20 == (undefined4 *****)0x0) {
        pppppuVar20 = (undefined4 *****)0x0;
      }
      else {
        pppppuVar20[1] = (undefined4 ****)((int)pppppuVar20[1] + 1);
      }
    }
    piVar29 = piStack_dc;
    piVar24 = piStack_e0;
    piVar27 = piStack_e4;
    piVar38 = piStack_e8;
    piVar36 = piStack_ec;
    piVar35 = piStack_f0;
    piVar15[1] = piVar15[1] + 1;
    if (piStack_ec != (int *)0x0) {
      piStack_ec[1] = piStack_ec[1] + 1;
    }
    if (piStack_e4 != (int *)0x0) {
      piStack_e4[1] = piStack_e4[1] + 1;
    }
    if (piStack_dc != (int *)0x0) {
      piStack_dc[1] = piStack_dc[1] + 1;
    }
    ppuStack_18c = (undefined4 ***)0x197734;
    ppuStack_190 = (undefined4 ***)0x1f2f;
    puStack_198 = (undefined4 *)export::_Znwm(0x20);
    puStack_198[7] = piVar29;
    puStack_198[6] = piVar24;
    puStack_198[5] = piVar27;
    puStack_198[4] = piVar38;
    puStack_198[3] = piVar36;
    puStack_198[2] = piVar35;
    puStack_198[1] = piVar15;
    *puStack_198 = piVar49;
    if (*(char *)pppppuVar34 == '\x01') {
      if (*(char *)((int)pppppuVar34 + 1) == '\0') {
        unnamed_function_6562(&puStack_198,pppppuVar34 + 1);
      }
    }
    else {
      if (pppppuVar34[7] == pppppuVar34[8]) {
        ppppuVar22 = (undefined4 ****)unnamed_function_180(pppppuVar34 + 6,&puStack_198);
      }
      else {
        ppppuVar22 = pppppuVar34[6] + (int)pppppuVar34[7] * 4;
        *(ulonglong *)ppppuVar22 = CONCAT44(uStack_194,puStack_198);
        ppppuVar22[2] = (undefined4 ***)ppuStack_190;
        ppppuVar22[3] = (undefined4 ***)ppuStack_18c;
        if ((undefined4 **)ppuStack_18c[1] != (undefined4 **)0x0) {
          ppuStack_190 = (undefined4 ***)0x0;
          ppuStack_18c = (undefined4 ***)0x1743cc;
        }
        ppppuVar22 = ppppuVar22 + 4;
      }
      pppppuVar34[7] = (undefined4 ****)((int)ppppuVar22 - (int)pppppuVar34[6] >> 4);
    }
    if ((undefined4 **)ppuStack_18c[1] != (undefined4 **)0x0) {
      (**(code **)(ZEXT48(ppuStack_18c[1]) * 4))(puStack_198);
    }
    if ((pppppuVar20 != (undefined4 *****)0x0) &&
       (ppppuVar22 = pppppuVar20[1], pppppuVar20[1] = (undefined4 ****)((int)ppppuVar22 + -1),
       ppppuVar22 == (undefined4 ****)0x0)) {
      (**(code **)(ZEXT48((*pppppuVar20)[2]) * 4))(pppppuVar20);
      ppppuVar22 = pppppuVar20[2];
      if ((ppppuVar22 == (undefined4 ****)0x0) ||
         (pppppuVar20[2] = (undefined4 ****)((int)ppppuVar22 + -1),
         ppppuVar22 == (undefined4 ****)0x0)) {
        (**(code **)(ZEXT48((*pppppuVar20)[4]) * 4))(pppppuVar20);
      }
    }
    if ((int)uStack_17c < 0) {
      unnamed_function_14769(pppppuStack_184);
    }
  }
  else {
code_r0x806c37c4:
    uStack_19c = 4;
    uStack_1a0 = 0x12f5ce;
    uStack_280 = 0x40012f5ce;
    uVar14 = unnamed_function_7014(uVar10,&uStack_280);
    iVar46 = unnamed_function_6563(&pbStack_a8,uVar14,&uStack_138);
    if (iVar46 == 0) {
      iVar46 = *piStack_e0;
      *piStack_e0 = iVar46 + -1;
      if (iVar46 + -1 == 0) {
        _auStack_48 = CONCAT44(piStack_e4,piStack_e8);
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        uStack_288 = _auStack_48;
        unnamed_function_258(&piStack_f0,&uStack_288);
      }
    }
    else {
      unnamed_function_1205(&uStack_6c,&uStack_138,&uStack_b4,param4);
      piVar29 = piStack_dc;
      piVar24 = piStack_e0;
      piVar27 = piStack_e4;
      piVar38 = piStack_e8;
      piVar36 = piStack_ec;
      piVar35 = piStack_f0;
      piVar15[1] = piVar15[1] + 1;
      if (piStack_ec != (int *)0x0) {
        piStack_ec[1] = piStack_ec[1] + 1;
      }
      if (piStack_e4 != (int *)0x0) {
        piStack_e4[1] = piStack_e4[1] + 1;
      }
      if (piStack_dc != (int *)0x0) {
        piStack_dc[1] = piStack_dc[1] + 1;
      }
      iStack_1a4 = 0x197744;
      uStack_1a8 = 0x1f30;
      puVar12 = (undefined4 *)export::_Znwm(0x20);
      puVar12[7] = piVar29;
      puVar12[6] = piVar24;
      puVar12[5] = piVar27;
      puVar12[4] = piVar38;
      puVar12[3] = piVar36;
      puVar12[2] = piVar35;
      puVar12[1] = piVar15;
      *puVar12 = piVar49;
      pcVar11 = (char *)(undefined4 *****)uStack_6c;
      puStack_1b0 = puVar12;
      if (*(char *)(undefined4 *****)uStack_6c == '\x01') {
        if (*(char *)((int)(undefined4 *****)uStack_6c + 1) == '\0') {
          iVar46 = *(int *)((int)(undefined4 *****)uStack_6c + 4);
          iVar51 = *(int *)((int)(undefined4 *****)uStack_6c + 8);
          if (iVar51 != 0) {
            *(int *)(iVar51 + 4) = *(int *)(iVar51 + 4) + 1;
          }
          piVar15[0xc] = iVar46;
          piVar35 = (int *)piVar15[0xd];
          piVar15[0xd] = iVar51;
          if ((piVar35 != (int *)0x0) &&
             (iVar46 = piVar35[1], piVar35[1] = iVar46 + -1, iVar46 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
            iVar46 = piVar35[2];
            if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          iVar46 = *(int *)puVar12[6] + -1;
          *(int *)puVar12[6] = iVar46;
          if (iVar46 == 0) {
            iVar46 = puVar12[5];
            uStack_290 = *(undefined8 *)(puVar12 + 4);
            _auStack_48 = uStack_290;
            if (iVar46 != 0) {
              *(int *)(iVar46 + 4) = *(int *)(iVar46 + 4) + 1;
            }
            unnamed_function_258(puVar12 + 2,&uStack_290);
          }
        }
      }
      else {
        if (*(int *)((int)(undefined4 *****)uStack_6c + 0x1c) ==
            *(int *)((int)(undefined4 *****)uStack_6c + 0x20)) {
          puVar18 = (undefined8 *)
                    unnamed_function_180
                              ((char *)((int)(undefined4 *****)uStack_6c + 0x18),&puStack_1b0);
        }
        else {
          puVar18 = (undefined8 *)
                    (*(int *)((int)(undefined4 *****)uStack_6c + 0x18) +
                    *(int *)((int)(undefined4 *****)uStack_6c + 0x1c) * 0x10);
          *puVar18 = CONCAT44(uStack_1ac,puVar12);
          *(undefined4 *)(puVar18 + 1) = uStack_1a8;
          *(int *)((int)puVar18 + 0xc) = iStack_1a4;
          if (*(int *)(iStack_1a4 + 4) != 0) {
            uStack_1a8 = 0;
            iStack_1a4 = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcVar11 + 0x1c) = (int)puVar18 - *(int *)(pcVar11 + 0x18) >> 4;
      }
      piVar17[1] = piVar17[1] + 1;
      iStack_1b4 = 0x197724;
      uStack_1b8 = 0x1f2b;
      puVar12 = (undefined4 *)export::_Znwm(8);
      puVar12[1] = piVar17;
      *puVar12 = piVar30;
      pcVar11 = (char *)(undefined4 *****)uStack_6c;
      puStack_1c0 = puVar12;
      if (*(char *)(undefined4 *****)uStack_6c == '\x01') {
        if (*(char *)((int)(undefined4 *****)uStack_6c + 1) == '\x01') {
          if (*(char *)((int)(undefined4 *****)uStack_6c + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (auStack_48,*(undefined4 *)((int)(undefined4 *****)uStack_6c + 0xc),
                       *(undefined4 *)((int)(undefined4 *****)uStack_6c + 0x10));
          }
          else {
            auStack_44._4_4_ = *(undefined4 *)((int)(undefined4 *****)uStack_6c + 0x14);
            _auStack_48 = *(undefined8 *)((int)(undefined4 *****)uStack_6c + 0xc);
          }
          unnamed_function_275(puVar12,auStack_48);
          if (auStack_44[7] < '\0') {
            unnamed_function_14769(auStack_48);
          }
        }
      }
      else {
        if (*(int *)((int)(undefined4 *****)uStack_6c + 0x28) ==
            *(int *)((int)(undefined4 *****)uStack_6c + 0x2c)) {
          puVar18 = (undefined8 *)
                    unnamed_function_180
                              ((char *)((int)(undefined4 *****)uStack_6c + 0x24),&puStack_1c0);
        }
        else {
          puVar18 = (undefined8 *)
                    (*(int *)((int)(undefined4 *****)uStack_6c + 0x24) +
                    *(int *)((int)(undefined4 *****)uStack_6c + 0x28) * 0x10);
          *puVar18 = CONCAT44(uStack_1bc,puVar12);
          *(undefined4 *)(puVar18 + 1) = uStack_1b8;
          *(int *)((int)puVar18 + 0xc) = iStack_1b4;
          if (*(int *)(iStack_1b4 + 4) != 0) {
            uStack_1b8 = 0;
            iStack_1b4 = 0x1743cc;
          }
          puVar18 = puVar18 + 2;
        }
        *(int *)(pcVar11 + 0x28) = (int)puVar18 - *(int *)(pcVar11 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_1b4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1b4 + 4) * 4))(puStack_1c0);
      }
      if (*(uint *)(iStack_1a4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1a4 + 4) * 4))(puStack_1b0);
      }
      piVar35 = (int *)uStack_6c._4_4_;
      if ((uStack_6c._4_4_ != (undefined4 *****)0x0) &&
         (iVar46 = ((int *)uStack_6c._4_4_)[1], ((int *)uStack_6c._4_4_)[1] = iVar46 + -1,
         iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)((int)*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
        iVar46 = piVar35[2];
        if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
        }
      }
    }
  }
  uStack_1c4 = 5;
  uStack_1c8 = 0x16656b;
  uStack_2a0 = 0x50016656b;
  uVar10 = unnamed_function_7014(uVar10,&uStack_2a0);
  iVar46 = unnamed_function_6563(&pbStack_a8,uVar10,&uStack_160);
  if (iVar46 == 0) {
    iVar46 = *piStack_e0;
    *piStack_e0 = iVar46 + -1;
    if (iVar46 + -1 == 0) {
      _auStack_48 = CONCAT44(piStack_e4,piStack_e8);
      if (piStack_e4 != (int *)0x0) {
        piStack_e4[1] = piStack_e4[1] + 1;
      }
      uStack_2a8 = _auStack_48;
      unnamed_function_258(&piStack_f0,&uStack_2a8);
    }
  }
  else {
    unnamed_function_1205(&uStack_6c,&uStack_160,&uStack_b4,param4);
    piVar29 = piStack_dc;
    piVar24 = piStack_e0;
    piVar27 = piStack_e4;
    piVar38 = piStack_e8;
    piVar36 = piStack_ec;
    piVar35 = piStack_f0;
    piVar15[1] = piVar15[1] + 1;
    if (piStack_ec != (int *)0x0) {
      piStack_ec[1] = piStack_ec[1] + 1;
    }
    if (piStack_e4 != (int *)0x0) {
      piStack_e4[1] = piStack_e4[1] + 1;
    }
    if (piStack_dc != (int *)0x0) {
      piStack_dc[1] = piStack_dc[1] + 1;
    }
    iStack_1cc = 0x197754;
    uStack_1d0 = 0x1f31;
    puVar12 = (undefined4 *)export::_Znwm(0x20);
    puVar12[7] = piVar29;
    puVar12[6] = piVar24;
    puVar12[5] = piVar27;
    puVar12[4] = piVar38;
    puVar12[3] = piVar36;
    puVar12[2] = piVar35;
    puVar12[1] = piVar15;
    *puVar12 = piVar49;
    pcVar11 = (char *)(undefined4 *****)uStack_6c;
    puStack_1d8 = puVar12;
    if (*(char *)(undefined4 *****)uStack_6c == '\x01') {
      if (*(char *)((int)(undefined4 *****)uStack_6c + 1) == '\0') {
        iVar46 = *(int *)((int)(undefined4 *****)uStack_6c + 4);
        iVar51 = *(int *)((int)(undefined4 *****)uStack_6c + 8);
        if (iVar51 != 0) {
          *(int *)(iVar51 + 4) = *(int *)(iVar51 + 4) + 1;
        }
        piVar15[0xe] = iVar46;
        piVar35 = (int *)piVar15[0xf];
        piVar15[0xf] = iVar51;
        if ((piVar35 != (int *)0x0) && (iVar46 = piVar35[1], piVar35[1] = iVar46 + -1, iVar46 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
          iVar46 = piVar35[2];
          if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        iVar46 = *(int *)puVar12[6] + -1;
        *(int *)puVar12[6] = iVar46;
        if (iVar46 == 0) {
          iVar46 = puVar12[5];
          uStack_2b0 = *(undefined8 *)(puVar12 + 4);
          _auStack_48 = uStack_2b0;
          if (iVar46 != 0) {
            *(int *)(iVar46 + 4) = *(int *)(iVar46 + 4) + 1;
          }
          unnamed_function_258(puVar12 + 2,&uStack_2b0);
        }
      }
    }
    else {
      if (*(int *)((int)(undefined4 *****)uStack_6c + 0x1c) ==
          *(int *)((int)(undefined4 *****)uStack_6c + 0x20)) {
        puVar18 = (undefined8 *)
                  unnamed_function_180
                            ((char *)((int)(undefined4 *****)uStack_6c + 0x18),&puStack_1d8);
      }
      else {
        puVar18 = (undefined8 *)
                  (*(int *)((int)(undefined4 *****)uStack_6c + 0x18) +
                  *(int *)((int)(undefined4 *****)uStack_6c + 0x1c) * 0x10);
        *puVar18 = CONCAT44(uStack_1d4,puVar12);
        *(undefined4 *)(puVar18 + 1) = uStack_1d0;
        *(int *)((int)puVar18 + 0xc) = iStack_1cc;
        if (*(int *)(iStack_1cc + 4) != 0) {
          uStack_1d0 = 0;
          iStack_1cc = 0x1743cc;
        }
        puVar18 = puVar18 + 2;
      }
      *(int *)(pcVar11 + 0x1c) = (int)puVar18 - *(int *)(pcVar11 + 0x18) >> 4;
    }
    piVar17[1] = piVar17[1] + 1;
    iStack_1dc = 0x197724;
    uStack_1e0 = 0x1f2b;
    puVar12 = (undefined4 *)export::_Znwm(8);
    puVar12[1] = piVar17;
    *puVar12 = piVar30;
    pcVar11 = (char *)(undefined4 *****)uStack_6c;
    puStack_1e8 = puVar12;
    if (*(char *)(undefined4 *****)uStack_6c == '\x01') {
      if (*(char *)((int)(undefined4 *****)uStack_6c + 1) == '\x01') {
        if (*(char *)((int)(undefined4 *****)uStack_6c + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_48,*(undefined4 *)((int)(undefined4 *****)uStack_6c + 0xc),
                     *(undefined4 *)((int)(undefined4 *****)uStack_6c + 0x10));
        }
        else {
          auStack_44._4_4_ = *(undefined4 *)((int)(undefined4 *****)uStack_6c + 0x14);
          _auStack_48 = *(undefined8 *)((int)(undefined4 *****)uStack_6c + 0xc);
        }
        unnamed_function_275(puVar12,auStack_48);
        if (auStack_44[7] < '\0') {
          unnamed_function_14769(auStack_48);
        }
      }
    }
    else {
      if (*(int *)((int)(undefined4 *****)uStack_6c + 0x28) ==
          *(int *)((int)(undefined4 *****)uStack_6c + 0x2c)) {
        puVar18 = (undefined8 *)
                  unnamed_function_180
                            ((char *)((int)(undefined4 *****)uStack_6c + 0x24),&puStack_1e8);
      }
      else {
        puVar18 = (undefined8 *)
                  (*(int *)((int)(undefined4 *****)uStack_6c + 0x24) +
                  *(int *)((int)(undefined4 *****)uStack_6c + 0x28) * 0x10);
        *puVar18 = CONCAT44(uStack_1e4,puVar12);
        *(undefined4 *)(puVar18 + 1) = uStack_1e0;
        *(int *)((int)puVar18 + 0xc) = iStack_1dc;
        if (*(int *)(iStack_1dc + 4) != 0) {
          uStack_1e0 = 0;
          iStack_1dc = 0x1743cc;
        }
        puVar18 = puVar18 + 2;
      }
      *(int *)(pcVar11 + 0x28) = (int)puVar18 - *(int *)(pcVar11 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_1dc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1dc + 4) * 4))(puStack_1e8);
    }
    if (*(uint *)(iStack_1cc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1cc + 4) * 4))(puStack_1d8);
    }
    piVar35 = (int *)uStack_6c._4_4_;
    if ((uStack_6c._4_4_ != (undefined4 *****)0x0) &&
       (iVar46 = ((int *)uStack_6c._4_4_)[1], ((int *)uStack_6c._4_4_)[1] = iVar46 + -1, iVar46 == 0
       )) {
      (**(code **)((ulonglong)*(uint *)((int)*uStack_6c._4_4_ + 8) * 4))(uStack_6c._4_4_);
      iVar46 = piVar35[2];
      if ((iVar46 == 0) || (piVar35[2] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
      }
    }
  }
  _auStack_48 = *param3;
  uVar10 = *(undefined4 *)param3[1];
  piVar35 = *(int **)(param3[1] + 4);
  if (piVar35 != (int *)0x0) {
    piVar35[1] = piVar35[1] + 1;
  }
  uVar14 = *(undefined4 *)(param3[1] + 8);
  piVar36 = *(int **)(param3[1] + 0xc);
  if (piVar36 != (int *)0x0) {
    piVar36[1] = piVar36[1] + 1;
  }
  uVar37 = *(undefined4 *)param3[2];
  piVar38 = *(int **)(param3[2] + 4);
  uVar4 = *(undefined8 *)param3[2];
  if (piVar38 != (int *)0x0) {
    piVar38[1] = piVar38[1] + 1;
  }
  iStack_240 = param2;
  iStack_23c = iVar41;
  if (uStack_78 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_238,(int *)uStack_80,uStack_80._4_4_);
  }
  else {
    iStack_230 = uStack_78;
    uStack_238 = uStack_80;
  }
  bVar6 = abStack_89[0];
  auStack_228 = _auStack_48;
  auStack_214._0_4_ = piVar35;
  auStack_218 = (undefined1  [4])uVar10;
  if (piVar35 != (int *)0x0) {
    piVar35[1] = piVar35[1] + 1;
  }
  auStack_214._4_4_ = uVar14;
  auStack_214._8_4_ = piVar36;
  if (piVar36 != (int *)0x0) {
    piVar36[1] = piVar36[1] + 1;
  }
  piVar27 = (int *)0x0;
  if (piVar38 != (int *)0x0) {
    piVar38[1] = piVar38[1] + 1;
    piVar27 = piVar38;
  }
  bStack_200 = abStack_89[0];
  puStack_1ec = (uint *)0x197850;
  uStack_1f0 = 0x1f32;
  uStack_208 = uVar4;
  puStack_1f8 = (undefined8 *)export::_Znwm(0x48);
  iVar41 = iStack_230;
  uVar4 = uStack_238;
  *(int **)((int)puStack_1f8 + 0x3c) = piVar27;
  *(undefined4 *)(puStack_1f8 + 7) = uVar37;
  *(byte *)(puStack_1f8 + 8) = bVar6;
  *puStack_1f8 = CONCAT44(iStack_23c,iStack_240);
  uStack_238 = 0;
  puStack_1f8[1] = uVar4;
  iStack_230 = 0;
  *(int *)(puStack_1f8 + 2) = iVar41;
  *(undefined1 (*) [16])(puStack_1f8 + 3) = auStack_228;
  *(undefined1 (*) [16])(puStack_1f8 + 5) = _auStack_218;
  uStack_208 = 0;
  _auStack_218 = ZEXT816(0);
  puVar12 = (undefined4 *)export::_Znwm(0x34);
  puVar5 = puStack_1ec;
  uVar10 = uStack_1f0;
  *(undefined1 (*) [16])(puVar12 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar12 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar12 + 3) = 0;
  *(undefined8 *)(puVar12 + 1) = 1;
  *puVar12 = 0x1746f0;
  param1[1] = puVar12;
  puVar50 = puVar12 + 3;
  *param1 = puVar50;
  puVar18 = puStack_1f8;
  if (*puStack_1ec != 0) {
    puVar18 = (undefined8 *)(**(code **)((ulonglong)*puStack_1ec * 4))(puStack_1f8);
  }
  iVar41 = 0x197784;
  uStack_2c4 = 0x197784;
  uStack_2c8 = 0x1f39;
  puStack_2d0 = (undefined4 *)export::_Znwm(0x18);
  piVar27 = piStack_d8;
  puStack_2d0[3] = uStack_1f4;
  puStack_2d0[2] = puVar18;
  puStack_2d0[1] = puVar12;
  *puStack_2d0 = puVar50;
  puStack_2d0[5] = puVar5;
  puStack_2d0[4] = uVar10;
  uVar39 = puVar5[1];
  if ((char)*piStack_d8 == '\x01') {
    if (*(char *)((int)piStack_d8 + 1) == '\0') {
      unnamed_function_6573(puStack_2d0,piStack_d8 + 1);
    }
  }
  else {
    if (piStack_d8[7] == piStack_d8[8]) {
      puVar23 = (undefined8 *)unnamed_function_180(piStack_d8 + 6,&puStack_2d0);
    }
    else {
      puVar23 = (undefined8 *)(piStack_d8[6] + piStack_d8[7] * 0x10);
      *puVar23 = CONCAT44(pppppuStack_2cc,puStack_2d0);
      *(uint *)(puVar23 + 1) = uStack_2c8;
      *(int *)((int)puVar23 + 0xc) = uStack_2c4;
      if (*(int *)(uStack_2c4 + 4) != 0) {
        uStack_2c8 = 0;
        uStack_2c4 = 0x1743cc;
      }
      puVar23 = puVar23 + 2;
    }
    piVar27[7] = (int)puVar23 - piVar27[6] >> 4;
    iVar41 = uStack_2c4;
  }
  if (*(uint *)(iVar41 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar41 + 4) * 4))(puStack_2d0);
  }
  puVar40 = (uint *)0x1743cc;
  if (uVar39 == 0) {
    puVar40 = puVar5;
  }
  if (puVar40[1] != 0) {
    (**(code **)((ulonglong)puVar40[1] * 4))(puVar18);
  }
  puVar12[1] = puVar12[1] + 1;
  iVar41 = 0x197794;
  iStack_2d4 = 0x197794;
  uStack_2d8 = 0x1f3a;
  piVar24 = (int *)export::_Znwm(8);
  piVar27 = piStack_d8;
  piVar24[1] = (int)puVar12;
  *piVar24 = (int)puVar50;
  piStack_2e0 = piVar24;
  if ((char)*piStack_d8 == '\x01') {
    if (*(char *)((int)piStack_d8 + 1) == '\x01') {
      if (*(char *)((int)piStack_d8 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c0,piStack_d8[3],piStack_d8[4]);
      }
      else {
        pcStack_2b8 = (char *)piStack_d8[5];
        uStack_2c0 = *(undefined8 *)(piStack_d8 + 3);
      }
      unnamed_function_193(piVar24,&uStack_2c0);
      if ((int)pcStack_2b8 < 0) {
        unnamed_function_14769((undefined4)uStack_2c0);
      }
    }
  }
  else {
    if (piStack_d8[10] == piStack_d8[0xb]) {
      puVar18 = (undefined8 *)unnamed_function_180(piStack_d8 + 9,&piStack_2e0);
    }
    else {
      puVar18 = (undefined8 *)(piStack_d8[9] + piStack_d8[10] * 0x10);
      *(undefined4 *)((int)puVar18 + 0xc) = 0x197794;
      *puVar18 = CONCAT44(uStack_2dc,piVar24);
      *(undefined4 *)(puVar18 + 1) = 0x1f3a;
      iStack_2d4 = 0x1743cc;
      uStack_2d8 = 0;
      puVar18 = puVar18 + 2;
    }
    piVar27[10] = (int)puVar18 - piVar27[9] >> 4;
    iVar41 = iStack_2d4;
  }
  if (*(uint *)(iVar41 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar41 + 4) * 4))(piStack_2e0);
  }
  if (puStack_1ec[1] != 0) {
    (**(code **)((ulonglong)puStack_1ec[1] * 4))(puStack_1f8);
  }
  piVar27 = uStack_208._4_4_;
  if ((uStack_208._4_4_ != (int *)0x0) &&
     (iVar41 = uStack_208._4_4_[1], uStack_208._4_4_[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_208._4_4_ + 8) * 4))(uStack_208._4_4_);
    iVar41 = piVar27[2];
    if ((iVar41 == 0) || (piVar27[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar27 + 0x10) * 4))(piVar27);
    }
  }
  uVar10 = auStack_214._8_4_;
  if (((int *)auStack_214._8_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_214._8_4_ + 4), *(int *)(auStack_214._8_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_214._8_4_ + 8) * 4))(auStack_214._8_4_);
    iVar41 = *(int *)(uVar10 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar10 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_214._0_4_;
  if (((int *)auStack_214._0_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_214._0_4_ + 4), *(int *)(auStack_214._0_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_214._0_4_ + 8) * 4))(auStack_214._0_4_);
    iVar41 = *(int *)(uVar10 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar10 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (iStack_230 < 0) {
    unnamed_function_14769((undefined4)uStack_238);
  }
  if ((piVar38 != (int *)0x0) && (iVar41 = piVar38[1], piVar38[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
    iVar41 = piVar38[2];
    if ((iVar41 == 0) || (piVar38[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
    }
  }
  if ((piVar36 != (int *)0x0) && (iVar41 = piVar36[1], piVar36[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
    iVar41 = piVar36[2];
    if ((iVar41 == 0) || (piVar36[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
    }
  }
  if ((piVar35 != (int *)0x0) && (iVar41 = piVar35[1], piVar35[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(piVar35);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  if (uStack_168 < 0) {
    unnamed_function_14769((char *)uStack_170);
  }
  piVar35 = piStack_13c;
  if ((piStack_13c != (int *)0x0) &&
     (iVar41 = piStack_13c[1], piStack_13c[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(piStack_13c);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  uVar10 = auStack_148._4_4_;
  if (((int *)auStack_148._4_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_148._4_4_ + 4), *(int *)(auStack_148._4_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(auStack_148._4_4_);
    iVar41 = *(int *)(uVar10 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar10 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  piVar35 = piStack_14c;
  if ((piStack_14c != (int *)0x0) &&
     (iVar41 = piStack_14c[1], piStack_14c[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar41 = piStack_114[1], piStack_114[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  uVar10 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar41 = *(int *)(uVar10 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar10 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_130._12_4_;
  if (((int *)auStack_130._12_4_ != (int *)0x0) &&
     (iVar41 = *(int *)(auStack_130._12_4_ + 4), *(int *)(auStack_130._12_4_ + 4) = iVar41 + -1,
     iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._12_4_ + 8) * 4))(auStack_130._12_4_);
    iVar41 = *(int *)(uVar10 + 8);
    if ((iVar41 == 0) || (*(int *)(uVar10 + 8) = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  iVar41 = piVar17[1];
  piVar17[1] = iVar41 + -1;
  if (iVar41 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
    iVar41 = piVar17[2];
    if ((iVar41 == 0) || (piVar17[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
    }
  }
  piVar35 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar41 = piStack_dc[1], piStack_dc[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar41 = piStack_e4[1], piStack_e4[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar41 = piStack_ec[1], piStack_ec[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar41 = piStack_d4[1], piStack_d4[1] = iVar41 + -1, iVar41 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
    iVar41 = piVar35[2];
    if ((iVar41 == 0) || (piVar35[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  iVar41 = piVar16[1];
  piVar16[1] = iVar41 + -1;
  if (iVar41 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar41 = piVar16[2];
    if ((iVar41 == 0) || (piVar16[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  iVar41 = piVar15[1];
  piVar15[1] = iVar41 + -1;
  if (iVar41 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
    iVar41 = piVar15[2];
    if ((iVar41 == 0) || (piVar15[2] = iVar41 + -1, iVar41 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
    }
  }
  iVar41 = (int)uStack_c0;
  if ((int)uStack_c0 != 0) {
    iVar46 = (int)uStack_c0;
    if (uStack_c0._4_4_ != 0) {
      iVar46 = uStack_c0._4_4_ * 0xc;
      do {
        iVar51 = iVar41 + iVar46;
        if (*(char *)(iVar51 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar51 + -0xc));
        }
        iVar46 = iVar46 + -0xc;
      } while (iVar46 != 0);
      iVar46 = (int)uStack_c0;
    }
    uStack_c0 = CONCAT44((iVar41 - iVar46) / 0xc,(int)uStack_c0);
    unnamed_function_14769(iVar46);
  }
  if (cStack_a9 < '\0') {
    unnamed_function_14769(uStack_b4);
  }
code_r0x806c4d44:
  if (uStack_78 < 0) {
    unnamed_function_14769((int *)uStack_80);
  }
  return;
}



/* F6558   WASM index 6558  Address 0x806c4d71 */

void unnamed_function_6558(undefined4 *param1,undefined4 *param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 *param1_00;
  undefined8 *param2_00;
  int param3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = *param2;
  puVar2 = (undefined4 *)*param1;
  puVar3 = (undefined4 *)*puVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *puVar3 = uVar1;
  piVar5 = (int *)puVar3[1];
  puVar3[1] = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(param2 + 2);
  if (param2 != puVar3) {
    param1_00 = (undefined8 *)(puVar3 + 4);
    iVar4 = (int)*(char *)((int)param2 + 0x1b);
    if (*(char *)((int)puVar3 + 0x1b) < '\0') {
      param2_00 = (undefined8 *)param2[4];
      if (-1 < iVar4) {
        param2_00 = (undefined8 *)(param2 + 4);
      }
      param3 = param2[5];
      if (-1 < iVar4) {
        param3 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,param2[4],param2[5]);
    }
    else {
      puVar3[6] = param2[6];
      *param1_00 = *(undefined8 *)(param2 + 4);
    }
  }
  *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param2 + 7);
  iVar4 = *(int *)puVar2[6] + -1;
  *(int *)puVar2[6] = iVar4;
  if (iVar4 == 0) {
    uStack_8 = puVar2[4];
    iStack_4 = puVar2[5];
    uStack_10 = *(undefined8 *)(puVar2 + 4);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    unnamed_function_258(puVar2 + 2,&uStack_10);
  }
  return;
}



/* F6559   WASM index 6559  Address 0x806c4ef8 */

void unnamed_function_6559(undefined4 param1)

{
  unnamed_function_154(0x1e4758);
  return;
}



/* F6560   WASM index 6560  Address 0x806c4f04 */

void unnamed_function_6560(int *param1,int *param2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_64 [4];
  int *piStack_60;
  char *pcStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  puVar5 = (undefined4 *)*param1;
  uStack_8 = 0;
  uStack_10 = 0;
  if (*param2 - 200U < 100) {
    unnamed_function_6485(auStack_38,param2,&uStack_10);
    uVar6 = uStack_10._4_4_;
    if (-1 < (int)uStack_8) {
      uVar6 = uStack_8 >> 0x18;
    }
    if ((uVar6 != 0) || (auStack_38[0] != '\x05')) goto code_r0x806c4fdd;
    uStack_4c = 0x12f4d9;
    uStack_48 = 3;
    uStack_80 = 0x30012f4d9;
    pcVar2 = (char *)unnamed_function_7014(auStack_38,&uStack_80);
    if (*pcVar2 != '\x03') goto code_r0x806c4fdd;
    uStack_50 = 3;
    uStack_54 = 0x12f4d9;
    uStack_88 = 0x30012f4d9;
    pcVar2 = (char *)unnamed_function_7014(auStack_38,&uStack_88);
    uVar7 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      uVar7 = *(undefined4 *)(pcVar2 + 0x10);
    }
    unnamed_function_4159(&uStack_44,uVar7);
    if (uStack_44._4_4_ != 0) {
      unnamed_function_7003(auStack_64,(int)uStack_44,uStack_44._4_4_);
      unnamed_function_1621(&pcStack_5c,auStack_64,1);
      uVar7 = *puVar5;
      iVar3 = puVar5[1];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      iStack_6c = 0x197538;
      uStack_70 = 0x1f37;
      puVar5 = (undefined4 *)export::_Znwm(8);
      puVar5[1] = iVar3;
      *puVar5 = uVar7;
      uStack_78 = CONCAT44(uStack_78._4_4_,puVar5);
      if (*pcStack_5c == '\x01') {
        if (pcStack_5c[1] == '\0') {
          unnamed_function_6590(&uStack_78,pcStack_5c + 4);
        }
      }
      else {
        if (*(int *)(pcStack_5c + 0x20) == *(int *)(pcStack_5c + 0x24)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_5c + 0x1c,&uStack_78);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_5c + 0x1c) + *(int *)(pcStack_5c + 0x20) * 0x10);
          *puVar4 = uStack_78;
          *(undefined4 *)(puVar4 + 1) = uStack_70;
          *(int *)((int)puVar4 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_5c + 0x20) = (int)puVar4 - *(int *)(pcStack_5c + 0x1c) >> 4;
      }
      if (*(uint *)(iStack_6c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))((undefined4)uStack_78);
      }
      if ((piStack_58 != (int *)0x0) &&
         (iVar3 = piStack_58[1], piStack_58[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
        iVar3 = piStack_58[2];
        if ((iVar3 == 0) || (piStack_58[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_58 + 0x10) * 4))(piStack_58);
        }
      }
      if ((piStack_60 != (int *)0x0) &&
         (iVar3 = piStack_60[1], piStack_60[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_60 + 8) * 4))(piStack_60);
        iVar3 = piStack_60[2];
        if ((iVar3 == 0) || (piStack_60[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_60 + 0x10) * 4))(piStack_60);
        }
      }
      goto code_r0x806c523a;
    }
  }
  else {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
code_r0x806c4fdd:
    uStack_3c = 0;
    uStack_44 = 0;
  }
  iVar3 = unnamed_function_169(0x1e4758,puVar5 + 2);
  if (iVar3 != 0) {
    unnamed_function_175(0x1e4758,iVar3);
  }
  uStack_90 = 0;
  uStack_78 = 0;
  unnamed_function_258(puVar5,&uStack_90);
code_r0x806c523a:
  iVar3 = (int)uStack_44;
  if ((int)uStack_44 != 0) {
    uStack_44 = uStack_44 & 0xffffffff;
    unnamed_function_14769(iVar3);
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar7 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar3 = *(int *)(uVar7 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar7 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6561   WASM index 6561  Address 0x806c537b */

void unnamed_function_6561(int *param1,undefined4 param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  param2_00 = unnamed_function_169(0x1e4758,param1_00 + 8);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e4758,param2_00);
  }
  uStack_10 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F6562   WASM index 6562  Address 0x806c53c8 */

void unnamed_function_6562(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar1 = *param2;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar3 + 0x20) = uVar1;
  piVar5 = *(int **)(iVar3 + 0x24);
  *(int *)(iVar3 + 0x24) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar3 = *(int *)piVar2[6] + -1;
  *(int *)piVar2[6] = iVar3;
  if (iVar3 == 0) {
    iStack_8 = piVar2[4];
    iStack_4 = piVar2[5];
    uStack_10 = *(undefined8 *)(piVar2 + 4);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    unnamed_function_258(piVar2 + 2,&uStack_10);
  }
  return;
}



/* F6563   WASM index 6563  Address 0x806c54c3 */

undefined4 unnamed_function_6563(undefined4 *param1,char *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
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
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  auStack_30[3] = 0;
  uStack_38._0_1_ = 0;
  puVar2 = *(undefined8 **)(param2 + 0x10);
  if (*param2 != '\x03') {
    puVar2 = &uStack_38;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  uVar1 = 0;
  if (*(char *)*param1 == '\x01') {
    iVar4 = (int)uStack_8._3_1_;
    iVar5 = uStack_10._4_4_;
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    if (iVar5 != 0) {
      if ((((iVar5 != 1) && (iVar5 != 2)) && (iVar5 != 3)) && (iVar5 == 4)) {
        piVar3 = (int *)uStack_10;
        if (-1 < iVar4) {
          piVar3 = (int *)&uStack_10;
        }
        if (*piVar3 == 0x6c6c756e) goto code_r0x806c5a54;
      }
      uStack_20 = 0;
      auStack_30 = ZEXT816(0);
      uStack_38._0_1_ = 5;
      piStack_14 = (int *)export::_Znwm(0x18);
      piStack_14[5] = 0;
      *piStack_14 = 0x174360;
      *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
      piStack_18 = piStack_14 + 3;
      unnamed_function_240(param3,&uStack_38);
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar1 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uStack_3c = 3;
      uStack_40 = 0x12eab4;
      if (uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_78,(int *)uStack_10,uStack_10._4_4_);
      }
      else {
        iStack_70 = uStack_8;
        uStack_78 = uStack_10;
      }
      uStack_60 = 0;
      uStack_68 = 3;
      puStack_54 = (undefined4 *)export::_Znwm(0x18);
      *puStack_54 = 0x174328;
      *(undefined8 *)(puStack_54 + 1) = 0;
      puStack_54[5] = iStack_70;
      *(undefined8 *)(puStack_54 + 3) = uStack_78;
      auStack_120 = ZEXT816(0);
      puStack_58 = puStack_54 + 3;
      uStack_78 = 0;
      iStack_70 = 0;
      auStack_138._1_7_ = uStack_67;
      auStack_138[0] = uStack_68;
      auStack_138._8_8_ = uStack_60;
      uStack_110 = CONCAT44(uStack_3c,uStack_40);
      uStack_128 = CONCAT44(puStack_54,puStack_58);
      auStack_50 = auStack_120;
      unnamed_function_7016(param3,&uStack_110,auStack_138);
      if (iStack_70 < 0) {
        unnamed_function_14769((undefined4)uStack_78);
      }
      uVar1 = 1;
      if (*(char *)param1[1] == '\x01') {
        uStack_7c = 6;
        uStack_80 = 0x13b139;
        uStack_a8 = 2;
        uStack_98 = 0;
        uStack_a0 = 0x3ff0000000000000;
        auStack_90 = ZEXT816(0);
        uStack_190 = 0x3ff0000000000000;
        uStack_188 = 0;
        auStack_180 = ZEXT816(0);
        uStack_170 = 0x60013b139;
        uStack_198 = CONCAT71(uStack_a7,2);
        unnamed_function_7016(param3,&uStack_170,&uStack_198);
        uStack_ac = 6;
        uStack_b0 = 0x144557;
        uStack_d0 = 0;
        uStack_d8 = 3;
        puStack_c4 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_c4 + 0x17) = 9;
        *puStack_c4 = 0x174328;
        *(undefined8 *)(puStack_c4 + 1) = 0;
        *(undefined1 *)((int)puStack_c4 + 0x15) = 0;
        *(undefined1 *)(puStack_c4 + 5) = uRam00146a75;
        *(undefined8 *)(puStack_c4 + 3) = uRam00146a6d;
        puStack_c8 = puStack_c4 + 3;
        auStack_c0 = ZEXT816(0);
        auStack_1b0 = ZEXT816(0);
        uStack_1a0 = CONCAT44(uStack_ac,uStack_b0);
        auStack_1c8._1_7_ = uStack_d7;
        auStack_1c8[0] = uStack_d8;
        auStack_1c8._8_8_ = uStack_d0;
        uStack_1b8 = CONCAT44(puStack_c4,puStack_c8);
        unnamed_function_7016(param3,&uStack_1a0,auStack_1c8);
      }
      else {
        uStack_dc = 6;
        uStack_e0 = 0x143a31;
        uStack_108 = 1;
        uStack_f8 = 0;
        uStack_100 = 0x3ff0000000000000;
        auStack_f0 = ZEXT816(0);
        uStack_160 = 0x3ff0000000000000;
        uStack_158 = 0;
        auStack_150 = ZEXT816(0);
        uStack_140 = 0x600143a31;
        uStack_168 = CONCAT71(uStack_107,1);
        unnamed_function_7016(param3,&uStack_140,&uStack_168);
      }
    }
  }
code_r0x806c5a54:
  if (uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return uVar1;
}



/* F6564   WASM index 6564  Address 0x806c5a7d */

void unnamed_function_6564(int *param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar1 = *param2;
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  piVar5 = *(int **)(iVar3 + 0x2c);
  *(int *)(iVar3 + 0x2c) = iVar4;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar3 = *(int *)piVar2[6] + -1;
  *(int *)piVar2[6] = iVar3;
  if (iVar3 == 0) {
    iStack_8 = piVar2[4];
    iStack_4 = piVar2[5];
    uStack_10 = *(undefined8 *)(piVar2 + 4);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    unnamed_function_258(piVar2 + 2,&uStack_10);
  }
  return;
}



/* F6565   WASM index 6565  Address 0x806c5b78 */

void unnamed_function_6565(undefined4 *param1,int *param2,undefined4 *param3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 *param1_00;
  ulonglong *puVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  undefined1 (*param1_01) [16];
  int *param2_00;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  undefined1 (*pauVar28) [16];
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint *puVar33;
  uint uVar34;
  int iVar35;
  undefined4 *puVar36;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined8 *puStack_c8;
  int *apiStack_c0 [4];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined1 uStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined8 *puStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar35 = 0;
  piVar11 = (int *)0x0;
  uVar32 = 0;
  uVar12 = 0;
  piVar17 = (int *)*param2;
  iVar18 = *piVar17;
  piVar19 = (int *)*param3;
  iVar20 = piVar19[8];
  piVar21 = (int *)piVar19[9];
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
    piVar6 = (int *)*param3;
  }
  piVar22 = (int *)piVar6[0xb];
  uVar3 = *(undefined8 *)(piVar6 + 10);
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  if (piVar17[1] != *(int *)(iVar18 + 0x60)) {
    puVar14 = (undefined4 *)export::_Znwm(0x34);
    *puVar14 = 0x1746f0;
    *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar14 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar14 + 9) = ZEXT816(0);
    param1[1] = puVar14;
    *param1 = puVar14 + 3;
    unnamed_function_322(param1,0);
    goto code_r0x806c7007;
  }
  if (*piVar19 == 0) {
    piVar6 = piVar17 + 2;
    iVar35 = unnamed_function_172(0x1e4744,piVar6);
    if (iVar35 == 0) {
      puStack_30 = (undefined8 *)0x1e4744;
      unnamed_function_228(&iStack_a0,&puStack_30,piVar6,piVar6);
      apiStack_c0[0] = (int *)piVar17[2];
      if (-1 < *(char *)((int)piVar17 + 0x13)) {
        apiStack_c0[0] = piVar6;
      }
      unnamed_function_7048(2,0x136c06,apiStack_c0);
    }
    puVar14 = (undefined4 *)export::_Znwm(0x34);
    *puVar14 = 0x1746f0;
    *(undefined1 (*) [16])(puVar14 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar14 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar14 + 9) = ZEXT816(0);
    param1[1] = puVar14;
    *param1 = puVar14 + 3;
    unnamed_function_322(param1,0);
    goto code_r0x806c7007;
  }
  unnamed_function_6544(&iStack_a0,*piVar19,*(undefined8 *)(piVar19 + 2));
  piVar6 = (int *)export::_Znwm(0x24);
  *piVar6 = 0x1977ac;
  piVar6[1] = 0;
  piVar6[2] = 0;
  *(ulonglong *)(piVar6 + 3) = CONCAT44(iStack_9c,iStack_a0);
  *(undefined1 (*) [16])(piVar6 + 5) = auStack_98;
  uStack_c = 6;
  uStack_10 = 0x13d05c;
  uStack_a8 = 0x60013d05c;
  param1_01 = (undefined1 (*) [16])(piVar17 + 6);
  uVar7 = unnamed_function_7014(param1_01,&uStack_a8);
  uVar7 = unnamed_function_7010(uVar7);
  uStack_14 = 0xb;
  uStack_18 = 0x13fdd2;
  uStack_b0 = 0xb0013fdd2;
  param2_00 = piVar19 + 4;
  uVar8 = unnamed_function_7014(param1_01,&uStack_b0);
  uVar8 = unnamed_function_7010(uVar8);
  if ((char)piVar19[7] == '\x01') {
    iVar5 = piVar19[1];
    uStack_20 = *(undefined8 *)piVar19;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  else {
    uStack_20 = 0;
  }
  piVar9 = (int *)export::_Znwm(0x18);
  piVar9[4] = 0;
  piVar9[5] = 0;
  *piVar9 = 0x1978b8;
  piVar9[1] = 0;
  piVar9[2] = 0;
  piVar9[3] = (int)(piVar9 + 4);
  piVar23 = piVar9 + 3;
  iVar5 = piVar19[5];
  if (-1 < *(char *)((int)piVar19 + 0x1b)) {
    iVar5 = (int)*(char *)((int)piVar19 + 0x1b);
  }
  if (iVar5 == 0) {
    piVar9[1] = piVar9[1] + 1;
    piStack_4 = (int *)export::_Znwm(0x3c);
    *piStack_4 = 0x197640;
    piStack_4[1] = 0;
    piStack_4[2] = 0;
    *(undefined1 (*) [16])(piStack_4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_4 + 0xb) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_d0 = CONCAT44(piVar9,piVar23);
    uStack_130 = uStack_d0;
    unnamed_function_258(&piStack_8,&uStack_130);
  }
  else {
    if ((int)uStack_20 == 0) {
      unnamed_function_2470(&piStack_dc,param2_00,0);
    }
    else {
      piVar10 = (int *)export::_Znwm(0x60);
      *piVar10 = 0x17a6cc;
      piVar10[1] = 0;
      piVar10[2] = 0;
      piVar24 = piVar10 + 4;
      memory_fill(0,0x50,0,piVar24);
      piVar10[0x10] = 0x3f800000;
      *(undefined1 (*) [16])(piVar10 + 0x12) = ZEXT816(0);
      piVar10[0x16] = 0;
      if (param2_00 != piVar24) {
        if (*(char *)((int)piVar19 + 0x1b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar24,*param2_00,piVar19[5]);
        }
        else {
          piVar10[6] = piVar19[6];
          *(undefined8 *)piVar24 = *(undefined8 *)param2_00;
        }
      }
      iVar5 = (int)uStack_20;
      if ((int)uStack_20 == 0) {
code_r0x806c60c3:
        puVar14 = (undefined4 *)export::_Znwm(0x80);
        *puVar14 = 0x17a6e8;
        *(undefined8 *)(puVar14 + 1) = 0;
        memory_fill(0,0x74,0,puVar14 + 3);
        *(undefined1 *)(puVar14 + 4) = 1;
        *(undefined1 (*) [16])(puVar14 + 5) = ZEXT816(0);
        *(undefined8 *)(puVar14 + 10) = 0;
        puVar14[9] = 0x3f800000;
        *(undefined1 (*) [16])(puVar14 + 0xc) = ZEXT816(0);
        *(undefined8 *)(puVar14 + 0x10) = 0x3f80000000000000;
        *(undefined1 (*) [16])(puVar14 + 0x1a) = ZEXT816(0);
        *(undefined8 *)(puVar14 + 0x12) = 0;
        *(undefined1 (*) [16])(puVar14 + 0x14) = ZEXT816(0);
        *(undefined8 *)((int)puVar14 + 0x5d) = 0;
        puVar14[0x1e] = 0x3f800000;
        piVar10[7] = (int)(puVar14 + 3);
        piVar25 = (int *)piVar10[8];
        piVar10[8] = (int)puVar14;
        piStack_e4 = piVar24;
        piStack_e0 = piVar10;
        if ((piVar25 != (int *)0x0) && (iVar5 = piVar25[1], piVar25[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
          iVar5 = piVar25[2];
          if ((iVar5 == 0) || (piVar25[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
          }
        }
      }
      else {
        iVar27 = *(int *)((int)uStack_20 + 0x18);
        if (iVar27 == 0) {
          unnamed_function_2511(&piStack_e4,param2_00);
          if (((piStack_e4 == (int *)0x0) || (piStack_e4[3] == 0)) ||
             (*(int *)(piStack_e4[3] + 0x50) != *(int *)(iVar5 + 8))) {
            if ((piStack_e0 != (int *)0x0) &&
               (iVar5 = piStack_e0[1], piStack_e0[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_e0 + 8) * 4))(piStack_e0);
              iVar5 = piStack_e0[2];
              if ((iVar5 == 0) || (piStack_e0[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_e0 + 0x10) * 4))(piStack_e0);
              }
            }
            goto code_r0x806c60c3;
          }
          iVar5 = piVar10[1];
          piVar10[1] = iVar5 + -1;
          if (iVar5 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar5 = piVar10[2];
            if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
        else {
          iVar5 = *(int *)((int)uStack_20 + 0x1c);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          piVar10[7] = iVar27;
          piVar25 = (int *)piVar10[8];
          piVar10[8] = iVar5;
          piStack_e4 = piVar24;
          piStack_e0 = piVar10;
          if ((piVar25 != (int *)0x0) && (iVar5 = piVar25[1], piVar25[1] = iVar5 + -1, iVar5 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
            iVar5 = piVar25[2];
            if ((iVar5 == 0) || (piVar25[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
            }
          }
        }
      }
      uVar1 = CONCAT44(piStack_e0,piStack_e4);
      piStack_d8 = (int *)export::_Znwm(0x3c);
      *(undefined1 (*) [16])(piStack_d8 + 0xb) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_d8 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_d8 + 3) = ZEXT816(0);
      *piStack_d8 = 0x17b3dc;
      piStack_d8[1] = 0;
      piStack_d8[2] = 0;
      piStack_dc = piStack_d8 + 3;
      uStack_120 = uVar1;
      uStack_d0 = uVar1;
      unnamed_function_258(&piStack_dc,&uStack_120);
    }
    iVar5 = (int)uStack_20;
    iStack_e8 = 0;
    uStack_f0 = 0;
    if (piVar6[4] != 0) {
      iVar26 = piVar6[4] * 0x38;
      iVar27 = piVar6[3];
      do {
        piStack_d4 = piVar11 + iVar35;
        puStack_c8 = &uStack_f0;
        uStack_d0 = CONCAT44(&iStack_f4,&piStack_d4);
        iStack_f4 = iVar27;
        if (iStack_e8 == iVar35) {
          unnamed_function_350(&uStack_d0);
          piVar11 = piStack_d4;
        }
        else {
          *piStack_d4 = iVar27;
          piVar11 = piStack_d4 + 1;
        }
        iVar35 = (int)piVar11 - (int)(int *)uStack_f0 >> 2;
        uStack_f0 = CONCAT44(iVar35,(int *)uStack_f0);
        iVar27 = iVar27 + 0x38;
        iVar26 = iVar26 + -0x38;
        piVar11 = (int *)uStack_f0;
      } while (iVar26 != 0);
    }
    if (piVar6[7] != 0) {
      iVar26 = piVar6[7] * 0x38;
      iVar27 = piVar6[6];
      do {
        piStack_d4 = piVar11 + iVar35;
        puStack_c8 = &uStack_f0;
        uStack_d0 = CONCAT44(&iStack_f4,&piStack_d4);
        iStack_f4 = iVar27;
        if (iStack_e8 == iVar35) {
          unnamed_function_350(&uStack_d0);
          piVar11 = piStack_d4;
        }
        else {
          *piStack_d4 = iVar27;
          piVar11 = piStack_d4 + 1;
        }
        iVar35 = (int)piVar11 - (int)(int *)uStack_f0 >> 2;
        uStack_f0 = CONCAT44(iVar35,(int *)uStack_f0);
        iVar27 = iVar27 + 0x38;
        iVar26 = iVar26 + -0x38;
        piVar11 = (int *)uStack_f0;
      } while (iVar26 != 0);
    }
    if (iVar35 == 0) {
      uVar31 = 0;
      iVar35 = 0;
    }
    else {
      piVar10 = piVar11 + iVar35;
      iVar35 = 0;
      uVar31 = 0;
      do {
        iVar27 = *(int *)(*piVar11 + 0xc);
        if (iVar27 != 0) {
          iVar27 = iVar27 << 4;
          pauVar28 = *(undefined1 (**) [16])(*piVar11 + 8);
          iVar29 = uVar31 << 4;
          uVar30 = uVar31 << 1;
          iVar26 = iVar35;
          do {
            if (uVar31 == uVar32) {
              uVar32 = uVar31 + 1;
              if (0xfffffff < uVar32) goto code_r0x806c68e7;
              uVar34 = uVar30;
              if (uVar30 <= uVar32) {
                uVar34 = uVar32;
              }
              uVar32 = 0xfffffff;
              if (uVar31 < 0x7ffffff) {
                uVar32 = uVar34;
              }
              if (uVar32 == 0) {
                iVar35 = 0;
              }
              else {
                if (0xfffffff < uVar32) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar35 = export::_Znwm(uVar32 << 4);
              }
              *(undefined1 (*) [16])(iVar35 + iVar29) = *pauVar28;
              if (iVar29 != 0) {
                memory_copy(0,0,iVar29,iVar26,iVar35);
              }
              if (iVar26 != 0) {
                unnamed_function_14769(iVar26);
              }
            }
            else {
              *(undefined1 (*) [16])(iVar26 + iVar29) = *pauVar28;
              iVar35 = iVar26;
            }
            iVar29 = iVar29 + 0x10;
            uVar30 = uVar30 + 2;
            pauVar28 = pauVar28 + 1;
            uVar31 = uVar31 + 1;
            iVar27 = iVar27 + -0x10;
            iVar26 = iVar35;
          } while (iVar27 != 0);
        }
        piVar11 = piVar11 + 1;
      } while (piVar10 != piVar11);
    }
    piVar11 = (int *)export::_Znwm(0x3c);
    *piVar11 = 0x197640;
    piVar11[1] = 1;
    piVar11[2] = 0;
    *(undefined1 (*) [16])(piVar11 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar11 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar11 + 0xb) = ZEXT816(0);
    piVar10 = piVar11 + 3;
    piVar9[1] = piVar9[1] + 1;
    piStack_8 = piVar10;
    piStack_4 = piVar11;
    if (uVar31 != 0) {
      if (0xfffffff < uVar31) {
code_r0x806c68e7:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar27 = uVar31 << 4;
      uVar12 = export::_Znwm(iVar27);
      if (iVar27 != 0) {
        memory_copy(0,0,iVar27,iVar35,uVar12);
      }
    }
    iStack_fc = 0x1979d8;
    uStack_100 = 8000;
    puStack_108 = (undefined4 *)export::_Znwm(0x20);
    piVar24 = piStack_dc;
    *(char *)((int)puStack_108 + 0x1e) = (char)uVar7;
    *(char *)((int)puStack_108 + 0x1d) = (char)uVar8;
    *(bool *)(puStack_108 + 7) = iVar5 != 0;
    puStack_108[6] = uVar31;
    puStack_108[5] = uVar31;
    puStack_108[4] = uVar12;
    puStack_108[3] = piVar9;
    puStack_108[2] = piVar23;
    puStack_108[1] = piVar11;
    *puStack_108 = piVar10;
    if ((char)*piStack_dc == '\x01') {
      if (*(char *)((int)piStack_dc + 1) == '\0') {
        unnamed_function_6579(&puStack_108,piStack_dc + 1);
      }
    }
    else {
      if (piStack_dc[7] == piStack_dc[8]) {
        puVar13 = (undefined8 *)unnamed_function_180(piStack_dc + 6,&puStack_108);
      }
      else {
        puVar13 = (undefined8 *)(piStack_dc[6] + piStack_dc[7] * 0x10);
        *puVar13 = CONCAT44(uStack_104,puStack_108);
        *(undefined4 *)(puVar13 + 1) = uStack_100;
        *(int *)((int)puVar13 + 0xc) = iStack_fc;
        if (*(int *)(iStack_fc + 4) != 0) {
          uStack_100 = 0;
          iStack_fc = 0x1743cc;
        }
        puVar13 = puVar13 + 2;
      }
      piVar24[7] = (int)puVar13 - piVar24[6] >> 4;
    }
    piVar11[1] = piVar11[1] + 1;
    piVar9[1] = piVar9[1] + 1;
    iVar5 = 0x1979e8;
    iStack_10c = 0x1979e8;
    uStack_110 = 0x1f41;
    puStack_118 = (undefined4 *)export::_Znwm(0x10);
    piVar24 = piStack_dc;
    puStack_118[3] = piVar9;
    puStack_118[2] = piVar23;
    puStack_118[1] = piVar11;
    *puStack_118 = piVar10;
    if ((char)*piStack_dc == '\x01') {
      if (*(char *)((int)piStack_dc + 1) == '\x01') {
        piVar9[1] = piVar9[1] + 1;
        uStack_d0 = CONCAT44(piVar9,piVar23);
        uStack_128 = uStack_d0;
        unnamed_function_258(puStack_118,&uStack_128);
      }
    }
    else {
      if (piStack_dc[10] == piStack_dc[0xb]) {
        puVar13 = (undefined8 *)unnamed_function_180(piStack_dc + 9,&puStack_118);
      }
      else {
        puVar13 = (undefined8 *)(piStack_dc[9] + piStack_dc[10] * 0x10);
        *(undefined4 *)((int)puVar13 + 0xc) = 0x1979e8;
        *puVar13 = CONCAT44(uStack_114,puStack_118);
        *(undefined4 *)(puVar13 + 1) = 0x1f41;
        iStack_10c = 0x1743cc;
        uStack_110 = 0;
        puVar13 = puVar13 + 2;
      }
      piVar24[10] = (int)puVar13 - piVar24[9] >> 4;
      iVar5 = iStack_10c;
    }
    if (*(uint *)(iVar5 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_118);
    }
    if (*(uint *)(iStack_fc + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_fc + 4) * 4))(puStack_108);
    }
    if (iVar35 != 0) {
      unnamed_function_14769(iVar35);
    }
    iVar35 = (int)(int *)uStack_f0;
    if ((int *)uStack_f0 != (int *)0x0) {
      uStack_f0 = uStack_f0 & 0xffffffff;
      unnamed_function_14769(iVar35);
    }
    piVar11 = piStack_d8;
    if ((piStack_d8 != (int *)0x0) &&
       (iVar35 = piStack_d8[1], piStack_d8[1] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d8 + 8) * 4))(piStack_d8);
      iVar35 = piVar11[2];
      if ((iVar35 == 0) || (piVar11[2] = iVar35 + -1, iVar35 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  iVar35 = piVar9[1];
  piVar9[1] = iVar35 + -1;
  if (iVar35 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar35 = piVar9[2];
    if ((iVar35 == 0) || (piVar9[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  iStack_9c = piVar17[1];
  auStack_98 = *param1_01;
  iVar35 = piVar17[0xb];
  auStack_88._0_8_ = *(undefined8 *)(piVar17 + 10);
  if (iVar35 != 0) {
    *(int *)(iVar35 + 4) = *(int *)(iVar35 + 4) + 1;
  }
  auStack_88._8_4_ = piVar17[0xc];
  auStack_88._12_4_ = piVar17[0xd];
  if (auStack_88._12_4_ != 0) {
    *(int *)(auStack_88._12_4_ + 4) = *(int *)(auStack_88._12_4_ + 4) + 1;
  }
  iStack_78 = piVar17[0xe];
  iStack_74 = piVar17[0xf];
  if (iStack_74 != 0) {
    *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
  }
  iStack_70 = *piVar19;
  iStack_6c = piVar19[1];
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  uStack_68 = *(undefined8 *)(piVar19 + 2);
  iStack_a0 = iVar18;
  if (*(char *)((int)piVar19 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_60,piVar19[4],piVar19[5]);
  }
  else {
    iStack_58 = piVar19[6];
    uStack_60 = *(undefined8 *)param2_00;
  }
  uStack_54 = (undefined1)piVar19[7];
  piVar6[1] = piVar6[1] + 1;
  auStack_50._4_4_ = piVar6;
  auStack_50._0_4_ = piVar6 + 3;
  uStack_48._0_4_ = iVar20;
  uStack_48._4_4_ = piVar21;
  if (piVar21 != (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
  }
  if (piVar22 != (int *)0x0) {
    piVar22[1] = piVar22[1] + 1;
  }
  puStack_24 = (uint *)0x197840;
  iStack_28 = 0x1f38;
  uStack_38 = (undefined1)piVar17[0x10];
  uStack_40 = uVar3;
  puStack_30 = (undefined8 *)export::_Znwm(0x70);
  *puStack_30 = CONCAT44(iStack_9c,iStack_a0);
  *(undefined1 (*) [16])(puStack_30 + 1) = auStack_98;
  *(undefined1 (*) [16])(puStack_30 + 3) = auStack_88;
  auVar2._4_4_ = iStack_74;
  auVar2._0_4_ = iStack_78;
  auVar2._8_4_ = iStack_70;
  auVar2._12_4_ = iStack_6c;
  *(undefined1 (*) [16])(puStack_30 + 5) = auVar2;
  auStack_88 = ZEXT816(0);
  iStack_78 = 0;
  iStack_74 = 0;
  if (iStack_6c != 0) {
    *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
  }
  puStack_30[7] = uStack_68;
  if (iStack_58 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_30 + 8,(undefined4)uStack_60,uStack_60._4_4_);
  }
  else {
    *(int *)(puStack_30 + 9) = iStack_58;
    puStack_30[8] = uStack_60;
  }
  *(undefined1 *)((int)puStack_30 + 0x4c) = uStack_54;
  *(undefined1 (*) [16])(puStack_30 + 10) = _auStack_50;
  puStack_30[0xc] = uStack_40;
  *(undefined1 *)(puStack_30 + 0xd) = uStack_38;
  _auStack_50 = ZEXT816(0);
  uStack_40 = 0;
  puVar14 = (undefined4 *)export::_Znwm(0x34);
  puVar4 = puStack_24;
  iVar35 = iStack_28;
  *(undefined1 (*) [16])(puVar14 + 9) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar14 + 5) = ZEXT816(0);
  *(undefined8 *)(puVar14 + 3) = 0;
  *(undefined8 *)(puVar14 + 1) = 1;
  *puVar14 = 0x1746f0;
  param1[1] = puVar14;
  puVar36 = puVar14 + 3;
  *param1 = puVar36;
  puVar13 = puStack_30;
  if (*puStack_24 != 0) {
    puVar13 = (undefined8 *)(**(code **)((ulonglong)*puStack_24 * 4))(puStack_30);
  }
  piVar17 = (int *)0x1977e0;
  piStack_d4 = (int *)0x1977e0;
  piStack_d8 = (int *)0x1f46;
  piStack_e0 = (int *)export::_Znwm(0x18);
  piVar11 = piStack_8;
  piStack_e0[3] = iStack_2c;
  piStack_e0[2] = (int)puVar13;
  piStack_e0[1] = (int)puVar14;
  *piStack_e0 = (int)puVar36;
  piStack_e0[5] = (int)puVar4;
  piStack_e0[4] = iVar35;
  uVar32 = puVar4[1];
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\0') {
      unnamed_function_6607(piStack_e0,piStack_8 + 1);
    }
  }
  else {
    if (piStack_8[7] == piStack_8[8]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_8 + 6,&piStack_e0);
    }
    else {
      puVar15 = (undefined8 *)(piStack_8[6] + piStack_8[7] * 0x10);
      *puVar15 = CONCAT44(piStack_dc,piStack_e0);
      *(int **)(puVar15 + 1) = piStack_d8;
      *(int **)((int)puVar15 + 0xc) = piStack_d4;
      if (piStack_d4[1] != 0) {
        piStack_d8 = (int *)0x0;
        piStack_d4 = (int *)0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    piVar11[7] = (int)puVar15 - piVar11[6] >> 4;
    piVar17 = piStack_d4;
  }
  if (piVar17[1] != 0) {
    (**(code **)((ulonglong)(uint)piVar17[1] * 4))(piStack_e0);
  }
  puVar33 = (uint *)0x1743cc;
  if (uVar32 == 0) {
    puVar33 = puVar4;
  }
  if (puVar33[1] != 0) {
    (**(code **)((ulonglong)puVar33[1] * 4))(puVar13);
  }
  puVar14[1] = puVar14[1] + 1;
  piVar17 = (int *)0x1977f0;
  piStack_e4 = (int *)0x1977f0;
  iStack_e8 = 0x1f47;
  param1_00 = (undefined4 *)export::_Znwm(8);
  piVar11 = piStack_8;
  param1_00[1] = puVar14;
  *param1_00 = puVar36;
  uStack_f0 = CONCAT44(uStack_f0._4_4_,param1_00);
  if ((char)*piStack_8 == '\x01') {
    if (*(char *)((int)piStack_8 + 1) == '\x01') {
      if (*(char *)((int)piStack_8 + 0x17) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_d0,piStack_8[3],piStack_8[4]);
      }
      else {
        puStack_c8 = (undefined8 *)piStack_8[5];
        uStack_d0 = *(undefined8 *)(piStack_8 + 3);
      }
      unnamed_function_193(param1_00,&uStack_d0);
      if ((int)puStack_c8 < 0) {
        unnamed_function_14769((undefined4)uStack_d0);
      }
    }
  }
  else {
    if (piStack_8[10] == piStack_8[0xb]) {
      puVar16 = (ulonglong *)unnamed_function_180(piStack_8 + 9,&uStack_f0);
    }
    else {
      puVar16 = (ulonglong *)(piStack_8[9] + piStack_8[10] * 0x10);
      *(undefined4 *)((int)puVar16 + 0xc) = 0x1977f0;
      *puVar16 = uStack_f0;
      *(undefined4 *)(puVar16 + 1) = 0x1f47;
      piStack_e4 = (int *)0x1743cc;
      iStack_e8 = 0;
      puVar16 = puVar16 + 2;
    }
    piVar11[10] = (int)puVar16 - piVar11[9] >> 4;
    piVar17 = piStack_e4;
  }
  if (piVar17[1] != 0) {
    (**(code **)((ulonglong)(uint)piVar17[1] * 4))((int *)uStack_f0);
  }
  if (puStack_24[1] != 0) {
    (**(code **)((ulonglong)puStack_24[1] * 4))(puStack_30);
  }
  unnamed_function_6605(&iStack_a0);
  piVar11 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar35 = piStack_4[1], piStack_4[1] = iVar35 + -1, iVar35 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar35 = piVar11[2];
    if ((iVar35 == 0) || (piVar11[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar35 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar35 + -1, iVar35 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar35 = piVar11[2];
    if ((iVar35 == 0) || (piVar11[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  iVar35 = piVar6[1];
  piVar6[1] = iVar35 + -1;
  if (iVar35 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar35 = piVar6[2];
    if ((iVar35 == 0) || (piVar6[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x806c7007:
  if ((piVar22 != (int *)0x0) && (iVar35 = piVar22[1], piVar22[1] = iVar35 + -1, iVar35 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
    iVar35 = piVar22[2];
    if ((iVar35 == 0) || (piVar22[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
    }
  }
  if ((piVar21 != (int *)0x0) && (iVar35 = piVar21[1], piVar21[1] = iVar35 + -1, iVar35 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar35 = piVar21[2];
    if ((iVar35 == 0) || (piVar21[2] = iVar35 + -1, iVar35 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  return;
}



/* F6566   WASM index 6566  Address 0x806c70b0 */

void unnamed_function_6566(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e4778;
  iVar3 = iRam001e4770;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    iRam001e4770 = iVar3;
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
    iVar3 = iRam001e4770;
  }
  iRam001e4770 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F6567   WASM index 6567  Address 0x806c7169 */

undefined4 unnamed_function_6567(int *param1)

{
  uint uVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  int *param1_01;
  int param2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = uRam001e4774;
  if ((uRam001e4774 != 0) && (iRam001e477c != 0)) {
    iVar7 = (int)*(char *)((int)param1 + 0xb);
    param1_00 = (int *)*param1;
    if (-1 < iVar7) {
      param1_00 = param1;
    }
    param2 = param1[1];
    if (-1 < iVar7) {
      param2 = iVar7;
    }
    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2);
    uVar4 = uVar2 & uVar1 - 1;
    uVar8 = popcnt(uVar1);
    if ((1 < uVar8) && (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar2 % uVar1;
    }
    piVar3 = *(int **)(iRam001e4770 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (uVar2 == uVar5) {
          iVar6 = (int)*(char *)((int)piVar3 + 0x13);
          iVar7 = piVar3[3];
          if (-1 < iVar6) {
            iVar7 = iVar6;
          }
          if (iVar7 == param2) {
            param1_01 = (int *)piVar3[2];
            if (-1 < iVar6) {
              param1_01 = piVar3 + 2;
            }
            iVar7 = unnamed_function_14743(param1_01,param1_00,param2);
            if (iVar7 == 0) {
              return piVar3;
            }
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
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* F6568   WASM index 6568  Address 0x806c728a */

void unnamed_function_6568(int *param1,int *param2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 auStack_94 [4];
  int *piStack_90;
  char *pcStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  iVar5 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  if (*param2 - 200U < 100) {
    unnamed_function_6485(auStack_38,param2,&uStack_10);
    uVar6 = uStack_10._4_4_;
    if (-1 < (int)uStack_8) {
      uVar6 = uStack_8 >> 0x18;
    }
    if ((uVar6 == 0) && (auStack_38[0] == '\x05')) {
      uStack_40 = 0x13c1a9;
      uStack_3c = 5;
      uStack_b0 = 0x50013c1a9;
      pcVar2 = (char *)unnamed_function_7014(auStack_38,&uStack_b0);
      if (*pcVar2 == '\x05') {
        auStack_68 = auStack_38;
        if (auStack_28._4_4_ != 0) {
          *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
        }
        auStack_58 = _auStack_28;
        if (piStack_1c != (int *)0x0) {
          *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
        }
        uStack_48 = uStack_18;
        if (uStack_18._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
        }
        auStack_f8 = _auStack_28;
        auStack_108 = auStack_38;
        unnamed_function_178(iVar5,auStack_108);
        uStack_7c = 0x12f4d9;
        uStack_78 = 3;
        uStack_110 = 0x30012f4d9;
        pcVar2 = (char *)unnamed_function_7014(auStack_38,&uStack_110);
        if (*pcVar2 == '\x03') {
          uStack_80 = 3;
          uStack_84 = 0x12f4d9;
          uStack_118 = 0x30012f4d9;
          pcVar2 = (char *)unnamed_function_7014(auStack_38,&uStack_118);
          uVar7 = 0x1c0b90;
          if (*pcVar2 == '\x03') {
            uVar7 = *(undefined4 *)(pcVar2 + 0x10);
          }
          unnamed_function_4159(&uStack_74,uVar7);
          if (uStack_74._4_4_ == 0) goto code_r0x806c75af;
          unnamed_function_7003(auStack_94,(int)uStack_74,uStack_74._4_4_);
          unnamed_function_1621(&pcStack_8c,auStack_94,1);
          uVar7 = *(undefined4 *)(iVar5 + 8);
          iVar5 = *(int *)(iVar5 + 0xc);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          iStack_9c = 0x197584;
          uStack_a0 = 0x1f3b;
          puVar3 = (undefined4 *)export::_Znwm(8);
          puVar3[1] = iVar5;
          *puVar3 = uVar7;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,puVar3);
          if (*pcStack_8c == '\x01') {
            if (pcStack_8c[1] == '\0') {
              unnamed_function_6590(&uStack_a8,pcStack_8c + 4);
            }
          }
          else {
            if (*(int *)(pcStack_8c + 0x20) == *(int *)(pcStack_8c + 0x24)) {
              puVar4 = (undefined8 *)unnamed_function_180(pcStack_8c + 0x1c,&uStack_a8);
            }
            else {
              puVar4 = (undefined8 *)
                       (*(int *)(pcStack_8c + 0x1c) + *(int *)(pcStack_8c + 0x20) * 0x10);
              *puVar4 = uStack_a8;
              *(undefined4 *)(puVar4 + 1) = uStack_a0;
              *(int *)((int)puVar4 + 0xc) = iStack_9c;
              if (*(int *)(iStack_9c + 4) != 0) {
                uStack_a0 = 0;
                iStack_9c = 0x1743cc;
              }
              puVar4 = puVar4 + 2;
            }
            *(int *)(pcStack_8c + 0x20) = (int)puVar4 - *(int *)(pcStack_8c + 0x1c) >> 4;
          }
          if (*(uint *)(iStack_9c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))((undefined4)uStack_a8);
          }
          if ((piStack_88 != (int *)0x0) &&
             (iVar5 = piStack_88[1], piStack_88[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_88 + 8) * 4))(piStack_88);
            iVar5 = piStack_88[2];
            if ((iVar5 == 0) || (piStack_88[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_88 + 0x10) * 4))(piStack_88);
            }
          }
          if ((piStack_90 != (int *)0x0) &&
             (iVar5 = piStack_90[1], piStack_90[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_90 + 8) * 4))(piStack_90);
            iVar5 = piStack_90[2];
            if ((iVar5 == 0) || (piStack_90[2] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_90 + 0x10) * 4))(piStack_90);
            }
          }
        }
        else {
          uStack_6c = 0;
          uStack_74 = 0;
code_r0x806c75af:
          uStack_120 = 0;
          uStack_a8 = 0;
          unnamed_function_258(iVar5 + 8,&uStack_120);
        }
        iVar5 = (int)uStack_74;
        if ((int)uStack_74 != 0) {
          uStack_74 = uStack_74 & 0xffffffff;
          unnamed_function_14769(iVar5);
        }
        goto code_r0x806c77c3;
      }
    }
  }
  else {
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
  }
  if (cRam001e4784 == '\0') {
    auRam001e4770 = ZEXT816(0);
    uRam001e4780 = 0x3f800000;
    unnamed_function_14685(0x1f33);
    cRam001e4784 = '\x01';
  }
  unnamed_function_6591(iVar5 + 0x10);
  uStack_48 = 0;
  auStack_58 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  uStack_d8 = 0;
  auStack_d0 = ZEXT816(0);
  auStack_c0 = ZEXT816(0);
  unnamed_function_178(iVar5,&uStack_d8);
  uStack_e0 = 0;
  uStack_a8 = 0;
  unnamed_function_258(iVar5 + 8,&uStack_e0);
code_r0x806c77c3:
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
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
  uVar7 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar5 = *(int *)(uVar7 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar7 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F6569   WASM index 6569  Address 0x806c78ea */

void unnamed_function_6569(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (cRam001e4784 == '\0') {
    auRam001e4770 = ZEXT816(0);
    uRam001e4780 = 0x3f800000;
    unnamed_function_14685(0x1f33);
    cRam001e4784 = '\x01';
  }
  unnamed_function_6591(param1_00 + 0x10);
  uStack_8 = 0;
  auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  uStack_58 = 0;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  unnamed_function_178(param1_00,&uStack_58);
  uStack_60 = 0;
  uStack_30 = 0;
  unnamed_function_258(param1_00 + 8,&uStack_60);
  return;
}



/* F6570   WASM index 6570  Address 0x806c79e4 */

void unnamed_function_6570(undefined4 *param1,int *param2,undefined1 (*param3) [16])

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  uint *puVar22;
  int iVar23;
  int *param2_00;
  undefined4 *puVar24;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_a0;
  int iStack_98;
  int *apiStack_90 [2];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 *puStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint *puStack_5c;
  int iStack_58;
  int iStack_54;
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
  
  piVar8 = (int *)*param2;
  iVar23 = *piVar8;
  if (piVar8[1] == *(int *)(iVar23 + 0x60)) {
    iVar3 = unnamed_function_7010(param3);
    if (iVar3 == 0) {
      param2_00 = piVar8 + 0xe;
      iVar23 = unnamed_function_172(0x1e4744,param2_00);
      if (iVar23 == 0) {
        puStack_68 = (undefined8 *)0x1e4744;
        unnamed_function_228(&iStack_58,&puStack_68,param2_00,param2_00);
        apiStack_90[0] = (int *)piVar8[0xe];
        if (-1 < *(char *)((int)piVar8 + 0x43)) {
          apiStack_90[0] = param2_00;
        }
        unnamed_function_7048(2,0x136526,apiStack_90);
      }
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      *puVar4 = 0x1746f0;
      *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      param1[1] = puVar4;
      *param1 = puVar4 + 3;
      unnamed_function_322(param1,0);
    }
    else {
      auStack_78 = *(undefined1 (*) [16])(piVar8 + 2);
      iVar3 = piVar8[6];
      iStack_54 = piVar8[1];
      iVar9 = piVar8[7];
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iVar10 = piVar8[8];
      iVar11 = piVar8[9];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar12 = piVar8[10];
      iVar13 = piVar8[0xb];
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      auStack_88 = *param3;
      uVar14 = *(undefined4 *)param3[1];
      iVar15 = *(int *)(param3[1] + 4);
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      uVar16 = *(undefined4 *)(param3[1] + 8);
      iVar17 = *(int *)(param3[1] + 0xc);
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      uVar18 = *(undefined4 *)param3[2];
      iVar19 = *(int *)(param3[2] + 4);
      if (iVar19 != 0) {
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
      }
      puStack_5c = (uint *)0x197880;
      uStack_60 = 0x1f3c;
      iStack_58 = iVar23;
      auStack_50 = auStack_78;
      auStack_28 = auStack_88;
      uStack_18 = uVar14;
      iStack_14 = iVar15;
      uStack_10 = uVar16;
      iStack_c = iVar17;
      uStack_8 = uVar18;
      iStack_4 = iVar19;
      puStack_68 = (undefined8 *)export::_Znwm(0x58);
      *(int *)((int)puStack_68 + 0x24) = iVar11;
      *(int *)(puStack_68 + 4) = iVar10;
      *(int *)((int)puStack_68 + 0x1c) = iVar9;
      *(int *)(puStack_68 + 3) = iVar3;
      *(int *)((int)puStack_68 + 0x2c) = iVar13;
      *(int *)(puStack_68 + 5) = iVar12;
      *(int *)((int)puStack_68 + 0x44) = iVar15;
      *(undefined4 *)(puStack_68 + 8) = uVar14;
      *puStack_68 = CONCAT44(iStack_54,iStack_58);
      *(undefined1 (*) [16])(puStack_68 + 1) = auStack_78;
      *(undefined1 (*) [16])(puStack_68 + 6) = auStack_88;
      auStack_40 = ZEXT816(0);
      uStack_30 = 0;
      if (iVar15 != 0) {
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
      }
      *(int *)((int)puStack_68 + 0x4c) = iVar17;
      *(undefined4 *)(puStack_68 + 9) = uVar16;
      if (iVar17 != 0) {
        *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      }
      *(int *)((int)puStack_68 + 0x54) = iVar19;
      *(undefined4 *)(puStack_68 + 10) = uVar18;
      if (iVar19 != 0) {
        *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
      }
      unnamed_function_4351(&iStack_58);
      puVar4 = (undefined4 *)export::_Znwm(0x34);
      puVar2 = puStack_5c;
      uVar1 = uStack_60;
      *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
      *(undefined8 *)(puVar4 + 3) = 0;
      *(undefined8 *)(puVar4 + 1) = 1;
      *puVar4 = 0x1746f0;
      param1[1] = puVar4;
      puVar24 = puVar4 + 3;
      *param1 = puVar24;
      puVar7 = puStack_68;
      if (*puStack_5c != 0) {
        puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_5c * 4))(puStack_68);
      }
      iVar23 = 0x197860;
      iStack_a4 = 0x197860;
      uStack_a8 = 0x1f4d;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      puVar5[3] = uStack_64;
      puVar5[2] = puVar7;
      puVar5[1] = puVar4;
      *puVar5 = puVar24;
      puVar5[5] = puVar2;
      puVar5[4] = uVar1;
      uVar20 = puVar2[1];
      pcVar21 = (char *)piVar8[0xc];
      puStack_b0 = puVar5;
      if (*pcVar21 == '\x01') {
        if (pcVar21[1] == '\0') {
          uVar14 = (**(code **)((ulonglong)uVar1 * 4))(puVar5 + 2,pcVar21 + 4);
          unnamed_function_322(puVar5,uVar14);
        }
      }
      else {
        if (*(int *)(pcVar21 + 0x1c) == *(int *)(pcVar21 + 0x20)) {
          puVar6 = (undefined8 *)unnamed_function_180(pcVar21 + 0x18,&puStack_b0);
        }
        else {
          puVar6 = (undefined8 *)(*(int *)(pcVar21 + 0x18) + *(int *)(pcVar21 + 0x1c) * 0x10);
          *puVar6 = CONCAT44(uStack_ac,puVar5);
          *(undefined4 *)(puVar6 + 1) = uStack_a8;
          *(int *)((int)puVar6 + 0xc) = iStack_a4;
          if (*(int *)(iStack_a4 + 4) != 0) {
            uStack_a8 = 0;
            iStack_a4 = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        *(int *)(pcVar21 + 0x1c) = (int)puVar6 - *(int *)(pcVar21 + 0x18) >> 4;
        iVar23 = iStack_a4;
      }
      if (*(uint *)(iVar23 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar23 + 4) * 4))(puStack_b0);
      }
      puVar22 = (uint *)0x1743cc;
      if (uVar20 == 0) {
        puVar22 = puVar2;
      }
      if (puVar22[1] != 0) {
        (**(code **)((ulonglong)puVar22[1] * 4))(puVar7);
      }
      puVar4[1] = puVar4[1] + 1;
      iVar23 = 0x197870;
      iStack_b4 = 0x197870;
      uStack_b8 = 0x1f4e;
      puVar5 = (undefined4 *)export::_Znwm(8);
      puVar5[1] = puVar4;
      *puVar5 = puVar24;
      pcVar21 = (char *)piVar8[0xc];
      puStack_c0 = puVar5;
      if (*pcVar21 == '\x01') {
        if (pcVar21[1] == '\x01') {
          if (pcVar21[0x17] < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_a0,*(undefined4 *)(pcVar21 + 0xc),*(undefined4 *)(pcVar21 + 0x10));
          }
          else {
            iStack_98 = *(int *)(pcVar21 + 0x14);
            uStack_a0 = *(undefined8 *)(pcVar21 + 0xc);
          }
          unnamed_function_193(puVar5,&uStack_a0);
          if (iStack_98 < 0) {
            unnamed_function_14769((undefined4)uStack_a0);
          }
        }
      }
      else {
        if (*(int *)(pcVar21 + 0x28) == *(int *)(pcVar21 + 0x2c)) {
          puVar7 = (undefined8 *)unnamed_function_180(pcVar21 + 0x24,&puStack_c0);
        }
        else {
          puVar7 = (undefined8 *)(*(int *)(pcVar21 + 0x24) + *(int *)(pcVar21 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x197870;
          *puVar7 = CONCAT44(uStack_bc,puVar5);
          *(undefined4 *)(puVar7 + 1) = 0x1f4e;
          iStack_b4 = 0x1743cc;
          uStack_b8 = 0;
          puVar7 = puVar7 + 2;
        }
        *(int *)(pcVar21 + 0x28) = (int)puVar7 - *(int *)(pcVar21 + 0x24) >> 4;
        iVar23 = iStack_b4;
      }
      if (*(uint *)(iVar23 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar23 + 4) * 4))(puStack_c0);
      }
      if (puStack_5c[1] != 0) {
        (**(code **)((ulonglong)puStack_5c[1] * 4))(puStack_68);
      }
    }
  }
  else {
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x1746f0;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    unnamed_function_322(param1,0);
  }
  return;
}



/* F6571   WASM index 6571  Address 0x806c80a7 */

int unnamed_function_6571(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x43) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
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



/* F6572   WASM index 6572  Address 0x806c821b */

void unnamed_function_6572(undefined4 *param1,undefined4 param2)

{
  unnamed_function_6573(*param1,param2);
  return;
}



/* F6573   WASM index 6573  Address 0x806c8229 */

void unnamed_function_6573(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x197764;
  uStack_20 = 0x1f3d;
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
  iVar2 = 0x197774;
  iStack_2c = 0x197774;
  uStack_30 = 0x1f3e;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x197774;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1f3e;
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



/* F6574   WASM index 6574  Address 0x806c8507 */

void unnamed_function_6574(int param1,int *param2,int *param3)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  int iStack_18;
  int *piStack_14;
  undefined8 *puStack_10;
  int *piStack_c;
  undefined1 uStack_8;
  undefined2 uStack_7;
  char cStack_5;
  
  uVar6 = 0;
  if (param3[1] == 0) {
    puStack_10 = (undefined8 *)*param2;
  }
  else {
    iVar4 = param3[1] << 3;
    piVar5 = (int *)*param3;
    dVar2 = 0.0;
    do {
      dVar7 = dVar2;
      if (*piVar5 != 0) {
        uStack_8 = 0;
        puStack_10 = (undefined8 *)0x66456666;
        piStack_c = (int *)0x74636566;
        cStack_5 = '\b';
        iVar3 = unnamed_function_172(*piVar5 + 0xd4,&puStack_10);
        if (iVar3 == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = *(double *)(iVar3 + 0x18) == 0.0;
        }
        if (cStack_5 < '\0') {
          unnamed_function_14769(puStack_10);
        }
        if (!bVar1) {
          iVar3 = *piVar5;
          puStack_10 = (undefined8 *)export::_Znwm(0x10);
          *(undefined1 *)((int)puStack_10 + 0xd) = 0;
          *puStack_10 = CONCAT35(uRam00137f33,uRam00137f2e);
          *(ulonglong *)((int)puStack_10 + 5) = CONCAT53(uRam00137f36,uRam00137f33);
          piStack_c = (int *)0xd;
          uStack_8 = 0x10;
          uStack_7 = 0;
          cStack_5 = -0x80;
          iVar3 = unnamed_function_172(iVar3 + 0xd4,&puStack_10);
          if (iVar3 == 0) {
            dVar7 = 0.0;
          }
          else {
            dVar7 = *(double *)(iVar3 + 0x18);
          }
          if (cStack_5 < '\0') {
            unnamed_function_14769(puStack_10);
          }
          uVar6 = uVar6 + 1;
          if (dVar7 <= dVar2) {
            dVar7 = dVar2;
          }
        }
      }
      piVar5 = piVar5 + 2;
      iVar4 = iVar4 + -8;
      dVar2 = dVar7;
    } while (iVar4 != 0);
    puStack_10 = (undefined8 *)*param2;
    if (dVar7 != 0.0) {
      puStack_10[0x3f] = (double)(int)dVar7;
    }
  }
  piStack_c = (int *)param2[1];
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  unnamed_function_2413(&puStack_10,(uint)(uVar6 < (uint)param3[1]));
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((*(char *)(param1 + 0x5c) == '\0') && (uVar6 != param3[1])) {
    unnamed_function_2412(&iStack_18,param2,0.0);
    if ((iStack_18 != 0) &&
       (((*(char *)(iStack_18 + 0x3a0) != '\0' || (1 < *(uint *)(iStack_18 + 0x38c))) &&
        (param3[1] != 0)))) {
      iVar4 = 0;
      uVar6 = 0;
      do {
        if (*(int *)(*param3 + iVar4) != 0) {
          bVar1 = false;
          uStack_8 = 0;
          puStack_10 = (undefined8 *)0x66456666;
          piStack_c = (int *)0x74636566;
          cStack_5 = '\b';
          iVar3 = unnamed_function_172(*(int *)(*param3 + iVar4) + 0xd4,&puStack_10);
          if (((iVar3 != 0) && (bVar1 = false, *(double *)(iVar3 + 0x18) != 0.0)) &&
             (uVar6 < *(uint *)(iStack_18 + 0x38c))) {
            bVar1 = *(int *)(*(int *)(iStack_18 + 0x388) + iVar4) != 0;
          }
          if (cStack_5 < '\0') {
            unnamed_function_14769(puStack_10);
          }
          if (bVar1) {
            *(undefined1 *)(*(int *)(*(int *)(iStack_18 + 0x388) + iVar4) + 0xa2) = 0;
          }
        }
        iVar4 = iVar4 + 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param3[1]);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F6575   WASM index 6575  Address 0x806c8870 */

undefined4 * unnamed_function_6575(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)export::_Znwm(0xb0);
  memory_fill(0,0xb0,0,puVar1);
  *puVar1 = 0x197a00;
  *(undefined1 (*) [16])(puVar1 + 2) = ZEXT816(0);
  puVar1[6] = 0x3f800000;
  *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
  puVar1[0xb] = 0x3f800000;
  memory_fill(0,0x41,0,puVar1 + 0xc);
  *(undefined8 *)((int)puVar1 + 0x79) = 0;
  *(undefined8 *)(puVar1 + 0x1d) = 0;
  *(undefined8 *)(puVar1 + 0x24) = 0;
  puVar1[0x21] = puVar1 + 0x22;
  *(undefined1 (*) [16])(puVar1 + 0x26) = ZEXT816(0);
  puVar1[0x2a] = 0;
  return puVar1;
}



/* F6576   WASM index 6576  Address 0x806c8929 */

/* WARNING: Type propagation algorithm not settling */

uint unnamed_function_6576
               (int param1,undefined4 param2,undefined4 *param3,int *param4,undefined4 param5,
               undefined4 param6,undefined4 param7,undefined4 param8)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 (*pauVar8) [16];
  int ****ppppiVar9;
  int *****pppppiVar10;
  int ***pppiVar11;
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  int ******ppppppiVar14;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int ****ppppiVar20;
  int ****ppppiVar21;
  int ****ppppiVar22;
  float *pfVar23;
  int *****pppppiVar24;
  int *******pppppppiVar25;
  int ****ppppiVar26;
  int ****ppppiVar27;
  double dVar28;
  int *piVar29;
  int *piVar30;
  undefined8 *puVar31;
  ulonglong *puVar32;
  ulonglong *puVar33;
  int *piVar34;
  undefined8 *puVar35;
  int *piVar36;
  uint uVar37;
  int iVar38;
  int ****ppppiVar39;
  int *****pppppiVar40;
  int iVar41;
  int ****ppppiVar42;
  undefined8 uVar43;
  undefined1 unaff_s0o [16];
  undefined1 auVar51 [12];
  undefined8 uVar52;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 *param2_00;
  undefined1 (*pauVar53) [16];
  int **ppiVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  int ***pppiVar58;
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int *piVar64;
  double dVar65;
  undefined8 auStack_b00 [17];
  undefined4 auStack_a78 [2];
  char acStack_a6d [517];
  undefined8 auStack_868 [10];
  undefined4 auStack_814 [2];
  char acStack_809 [1057];
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  int iStack_3c4;
  int ****ppppiStack_3bc;
  int ***pppiStack_3b8;
  int iStack_3b4;
  int ******ppppppiStack_3b0;
  undefined1 uStack_3ac;
  undefined1 uStack_3ab;
  undefined1 uStack_3aa;
  undefined1 uStack_3a9;
  undefined1 uStack_3a8;
  undefined1 uStack_3a7;
  undefined1 uStack_3a6;
  char cStack_3a5;
  int iStack_3a4;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  int ****ppppiStack_310;
  undefined8 uStack_30c;
  int ****ppppiStack_304;
  undefined8 uStack_300;
  undefined1 (**ppauStack_2f8) [16];
  undefined4 uStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  undefined1 (*pauStack_2e8) [16];
  undefined4 uStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  undefined1 (*pauStack_2d8) [16];
  char *pcStack_2d4;
  undefined8 uStack_2d0;
  undefined1 (*pauStack_2c8) [16];
  char *pcStack_2c4;
  undefined8 uStack_2c0;
  int *****pppppiStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  ulonglong uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  int ****ppppiStack_240;
  undefined8 uStack_23c;
  int iStack_234;
  int ****ppppiStack_230;
  int ****ppppiStack_22c;
  int ****ppppiStack_228;
  int **ppiStack_224;
  undefined8 uStack_220;
  int ****ppppiStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  int *piStack_20c;
  undefined1 auStack_208 [8];
  undefined8 uStack_200;
  uint uStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  int *piStack_1e4;
  int *piStack_1e0;
  int *****pppppiStack_1dc;
  int *piStack_1d8;
  int *****pppppiStack_1d4;
  int ****ppppiStack_1d0;
  undefined8 uStack_1cc;
  int iStack_1c4;
  int *******pppppppiStack_1c0;
  undefined1 uStack_1bc;
  undefined1 uStack_1bb;
  undefined1 uStack_1ba;
  undefined1 uStack_1b9;
  undefined1 uStack_1b8;
  undefined1 uStack_1b7;
  undefined1 uStack_1b6;
  char cStack_1b5;
  undefined8 uStack_1a4;
  uint uStack_19c;
  int **ppiStack_198;
  int *piStack_194;
  int ***pppiStack_190;
  int ***pppiStack_18c;
  char *pcStack_188;
  int *piStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  int *****pppppiStack_138;
  int ****ppppiStack_134;
  int ***pppiStack_130;
  int ****ppppiStack_12c;
  int ***pppiStack_128;
  undefined8 uStack_d8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *****pppppiStack_b8;
  int ****ppppiStack_b4;
  int ****ppppiStack_b0;
  int *****pppppiStack_ac;
  undefined8 *puStack_a8;
  int iStack_a4;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  int ****ppppiStack_88;
  int ***pppiStack_84;
  char cStack_7d;
  int ****ppppiStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *****pppppiStack_1c;
  int ****ppppiStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int ****ppppiStack_4;
  
  auVar51 = unaff_s0o._4_12_;
  uStack_8 = 6;
  uStack_c = 0x13d05c;
  uStack_140 = 0x60013d05c;
  uVar15 = unnamed_function_7014(param2,&uStack_140);
  uVar15 = unnamed_function_7010(uVar15);
  *(char *)(param1 + 0x5d) = (char)uVar15;
  uStack_10 = 0xb;
  uStack_14 = 0x13fdd2;
  uStack_148 = 0xb0013fdd2;
  uVar15 = unnamed_function_7014(param2,&uStack_148);
  uVar15 = unnamed_function_7010(uVar15);
  *(char *)(param1 + 0x5c) = (char)uVar15;
  piVar29 = (int *)*param3;
  unnamed_function_539(&pppppiStack_1c);
  uStack_20 = 5;
  uStack_24 = 0x144a02;
  uStack_150 = 0x500144a02;
  pcVar16 = (char *)unnamed_function_7014(param2,&uStack_150);
  auVar48._0_8_ = *(double *)(pcVar16 + 8);
  if (1 < (byte)(*pcVar16 - 1U)) {
    auVar48._0_8_ = 0.0;
  }
  if (auVar48._0_8_ <= 0.0) {
    auVar48._0_8_ = 1.0;
  }
  *(double *)(pppppiStack_1c + 0x1e) = auVar48._0_8_;
  *(double *)(pppppiStack_1c + 0x1c) = auVar48._0_8_;
  *(double *)(pppppiStack_1c + 0x1a) = -auVar48._0_8_;
  if (ppppiStack_18 != (int ****)0x0) {
    ppppiStack_18[1] = (int ***)((int)ppppiStack_18[1] + 1);
  }
  *(int ******)(param1 + 0xc) = pppppiStack_1c;
  piVar30 = *(int **)(param1 + 0x10);
  *(int *****)(param1 + 0x10) = ppppiStack_18;
  ppppiStack_134 = ppppiStack_18;
  if (piVar30 != (int *)0x0) {
    iVar17 = piVar30[1];
    piVar30[1] = iVar17 + -1;
    if (iVar17 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
      iVar17 = piVar30[2];
      if ((iVar17 == 0) || (piVar30[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      }
    }
    pppppiStack_1c = *(int ******)(param1 + 0xc);
    ppppiStack_134 = *(int *****)(param1 + 0x10);
  }
  uVar15 = *(undefined4 *)(param1 + 4);
  if (ppppiStack_134 != (int ****)0x0) {
    ppppiStack_134[1] = (int ***)((int)ppppiStack_134[1] + 1);
  }
  pppppiStack_138 = pppppiStack_1c;
  unnamed_function_6805(uVar15,&pppppiStack_138);
  ppppiVar21 = ppppiStack_134;
  if ((ppppiStack_134 != (int ****)0x0) &&
     (pppiVar58 = ppppiStack_134[1], ppppiStack_134[1] = (int ***)((int)pppiVar58 + -1),
     pppiVar58 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiStack_134)[2]) * 4))(ppppiStack_134);
    pppiVar58 = ppppiVar21[2];
    if ((pppiVar58 == (int ***)0x0) ||
       (ppppiVar21[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar21)[4]) * 4))(ppppiVar21);
    }
  }
  puVar31 = (undefined8 *)(param1 + 0x20);
  puVar35 = (undefined8 *)(param3 + 4);
  if (puVar31 != puVar35) {
    iVar17 = (int)*(char *)((int)param3 + 0x1b);
    if (*(char *)(param1 + 0x2b) < '\0') {
      param2_00 = (undefined8 *)param3[4];
      if (-1 < iVar17) {
        param2_00 = puVar35;
      }
      iVar38 = param3[5];
      if (-1 < iVar17) {
        iVar38 = iVar17;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar31,param2_00,iVar38);
    }
    else if (iVar17 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar31,param3[4],param3[5]);
    }
    else {
      *(undefined4 *)(param1 + 0x28) = param3[6];
      *puVar31 = *puVar35;
    }
  }
  uStack_28 = 9;
  uStack_2c = 0x134981;
  uStack_158 = 0x900134981;
  uVar15 = unnamed_function_7014(param2,&uStack_158);
  iVar17 = unnamed_function_7010(uVar15);
  if (iVar17 != 0) {
    *(undefined1 *)(param1 + 0x4c) = 1;
    auVar49._8_8_ = unaff_s0o._8_8_;
    auVar49._0_8_ = *(undefined8 *)(param3 + 2);
    auVar51 = auVar49._4_12_;
    pppiStack_130 = (int ***)0x0;
    pppppiStack_138 = (int *****)0x0;
    ppppiStack_134 = (int ****)0x0;
    unnamed_function_1376(&pcStack_188,piVar29,auVar49._0_8_);
    pcVar16 = pcStack_188;
    if (((pcStack_188 != (char *)0x0) && (*pcStack_188 == '\x03')) &&
       (*(int *)(pcStack_188 + 0x20) != 0)) {
      iVar17 = *(int *)(pcStack_188 + 0x20) * 0x48;
      puVar32 = *(ulonglong **)(pcStack_188 + 0x1c);
      do {
        iVar56 = (int)*(char *)((int)puVar32 + 0xb);
        iVar38 = *(int *)((int)puVar32 + 4);
        if (-1 < iVar56) {
          iVar38 = iVar56;
        }
        if (iVar38 == 0xb) {
          puVar33 = *(ulonglong **)puVar32;
          if (-1 < iVar56) {
            puVar33 = puVar32;
          }
          auVar50._8_8_ = auVar51._4_8_;
          auVar50._0_8_ =
               *puVar33 ^ 0x6e6f706d6f435f6d | *(ulonglong *)((int)puVar33 + 3) ^ 0x746e656e6f706d6f
          ;
          auVar51 = auVar50._4_12_;
          if (auVar50._0_8_ == 0) {
            pppiStack_18c = (int ***)0x1974dc;
            pppiStack_190 = (int ***)0x1f1a;
            ppiStack_198 = (int **)export::_Znwm(0xc);
            ppiStack_198[1] = (int *)&pppppiStack_138;
            *ppiStack_198 = piVar29;
            ppiStack_198[2] = (int *)&ppiStack_198;
            memory_copy(0,0,0x80,0x197440,&ppppiStack_218);
            unnamed_function_6541(&ppiStack_198,pcVar16,&ppppiStack_218);
            if (pppiStack_18c[1] != (int **)0x0) {
              (**(code **)(ZEXT48(pppiStack_18c[1]) * 4))(ppiStack_198);
            }
            break;
          }
        }
        puVar32 = puVar32 + 9;
        iVar17 = iVar17 + -0x48;
      } while (iVar17 != 0);
    }
    if ((piStack_184 != (int *)0x0) &&
       (iVar17 = piStack_184[1], piStack_184[1] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar17 = piStack_184[2];
      if ((iVar17 == 0) || (piStack_184[2] = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_184 + 0x10) * 4))(piStack_184);
      }
    }
    iVar17 = *(int *)(param1 + 0x50);
    if (iVar17 != 0) {
      iVar38 = iVar17;
      if (*(int *)(param1 + 0x54) != 0) {
        iVar38 = *(int *)(param1 + 0x54) * 0x88;
        do {
          piVar30 = *(int **)(iVar38 + iVar17 + -0x84);
          if ((piVar30 != (int *)0x0) &&
             (iVar56 = piVar30[1], piVar30[1] = iVar56 + -1, iVar56 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
            iVar56 = piVar30[2];
            if ((iVar56 == 0) || (piVar30[2] = iVar56 + -1, iVar56 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
            }
          }
          iVar38 = iVar38 + -0x88;
        } while (iVar38 != 0);
        iVar38 = *(int *)(param1 + 0x50);
      }
      *(int *)(param1 + 0x54) = (iVar17 - iVar38) / 0x88;
      unnamed_function_14769(iVar38);
    }
    *(int ******)(param1 + 0x50) = pppppiStack_138;
    *(ulonglong *)(param1 + 0x54) = CONCAT44(pppiStack_130,ppppiStack_134);
  }
  uVar52 = auVar51._4_8_;
  unnamed_function_1356(&piStack_34,piVar29,*(undefined8 *)(param3 + 2));
  piVar30 = piStack_34;
  if (piStack_34 == (int *)0x0) goto code_r0x806cf5f7;
  unnamed_function_6805(*(undefined4 *)(param1 + 0xc),piStack_34);
  if (piStack_30 != (int *)0x0) {
    piStack_30[1] = piStack_30[1] + 1;
  }
  *(int **)(param1 + 0x14) = piStack_34;
  piVar34 = *(int **)(param1 + 0x18);
  *(int **)(param1 + 0x18) = piStack_30;
  if ((piVar34 != (int *)0x0) && (iVar17 = piVar34[1], piVar34[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
    iVar17 = piVar34[2];
    if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
    }
  }
  if (param4[1] != 0) {
    iVar17 = param4[1] * 0x38;
    puVar31 = (undefined8 *)*param4;
    do {
      piVar34 = piStack_34;
      uStack_1f8 = uStack_1f8 & 0xffffff00;
      _auStack_208 = ZEXT816(0);
      memory_fill(0,0x60,0,&uStack_1f4);
      iVar38 = (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x2c) * 4))
                         (piVar29,*puVar31,auStack_208);
      if (((iVar38 != 0) && ((uStack_200._4_1_ & 1) != 0)) && (uStack_1f4._4_4_ != 0)) {
        unnamed_function_6547(&piStack_210,auStack_208);
        piVar64 = piStack_210;
        unnamed_function_7468(piStack_210);
        unnamed_function_6578
                  ((int)&uStack_220 + 4,param1,piVar29,puVar31,piVar64[10],param6,param7,param5);
        unnamed_function_593(&ppiStack_224);
        if (piStack_20c != (int *)0x0) {
          piStack_20c[1] = piStack_20c[1] + 1;
        }
        ppiStack_224[0xe0] = piVar64;
        piVar64 = ppiStack_224[0xe1];
        ppiStack_224[0xe1] = piStack_20c;
        if ((piVar64 != (int *)0x0) && (iVar38 = piVar64[1], piVar64[1] = iVar38 + -1, iVar38 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(piVar64);
          iVar38 = piVar64[2];
          if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
          }
        }
        if (ppiStack_224 + 0xe2 != (int **)((int)&uStack_220 + 4)) {
          unnamed_function_594
                    (ppiStack_224 + 0xe2,uStack_220._4_4_,uStack_220._4_4_ + (int)ppppiStack_218 * 8
                     ,ppppiStack_218);
        }
        *(undefined1 *)((int)ppiStack_224 + 499) = 0;
        ppppiStack_228 = (int ****)0x0;
        ppppiStack_230 = (int ****)0x0;
        ppppiStack_22c = (int ****)0x0;
        iStack_234 = 0;
        uStack_23c = 0;
        uVar18 = *(uint *)(puVar31 + 3);
        if (*(uint *)(puVar31 + 3) <= uStack_19c) {
          uVar18 = uStack_19c;
        }
        if (uVar18 == 0) {
          pppiVar58 = (int ***)*piVar34;
code_r0x806c947c:
          pppiStack_18c = (int ***)piVar34[1];
          if (pppiStack_18c == (int ***)0x0) {
            ppppiVar21 = (int ****)0x0;
          }
          else {
            pppiStack_18c[1] = (int **)((int)pppiStack_18c[1] + 1);
            ppppiVar21 = ppppiStack_22c;
          }
          ppppiVar22 = ppppiStack_230 + (int)ppppiVar21 * 2;
          uStack_2d0._0_2_ = SUB42(ppppiVar22,0);
          uStack_2d0._2_1_ = (undefined1)((uint)ppppiVar22 >> 0x10);
          uStack_2d0._3_1_ = (char)((uint)ppppiVar22 >> 0x18);
          pppppiStack_2b8 = &ppppiStack_230;
          uStack_2c0 = CONCAT44(&pppiStack_190,&uStack_2d0);
          if (ppppiVar21 == ppppiStack_228) {
            pppiStack_190 = pppiVar58;
            unnamed_function_379(&uStack_2c0);
            ppppiVar22 = (int ****)
                         CONCAT13(uStack_2d0._3_1_,CONCAT12(uStack_2d0._2_1_,(undefined2)uStack_2d0)
                                 );
          }
          else {
            ppppiVar22[1] = pppiStack_18c;
            *ppppiVar22 = pppiVar58;
            pppiStack_18c = (int ***)0x0;
            pppiStack_190 = (int ***)0x0;
            ppppiVar22 = ppppiVar22 + 2;
          }
          pppiVar58 = pppiStack_18c;
          ppppiStack_22c = (int ****)((int)ppppiVar22 - (int)ppppiStack_230 >> 3);
          if ((pppiStack_18c != (int ***)0x0) &&
             (ppiVar54 = pppiStack_18c[1], pppiStack_18c[1] = (int **)((int)ppiVar54 + -1),
             ppiVar54 == (int **)0x0)) {
            (**(code **)(ZEXT48((*pppiStack_18c)[2]) * 4))(pppiStack_18c);
            ppiVar54 = pppiVar58[2];
            if ((ppiVar54 == (int **)0x0) ||
               (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
            }
          }
          pppiStack_18c = (int ***)&uStack_2c0;
          memory_copy(0,0,0x80,0x1975b8,pppiStack_18c);
          iVar38 = (int)uStack_23c + uStack_23c._4_4_ * 0x80;
          uStack_2d0._0_2_ = (undefined2)iVar38;
          uStack_2d0._2_1_ = (undefined1)((uint)iVar38 >> 0x10);
          uStack_2d0._3_1_ = (char)((uint)iVar38 >> 0x18);
          pcStack_188 = (char *)&uStack_23c;
          pppiStack_190 = (int ***)&uStack_2d0;
          if (uStack_23c._4_4_ == iStack_234) {
            unnamed_function_565(&pppiStack_190);
            iVar38 = CONCAT13(uStack_2d0._3_1_,CONCAT12(uStack_2d0._2_1_,(undefined2)uStack_2d0));
          }
          else {
            memory_copy(0,0,0x80,0x1975b8,iVar38);
            iVar38 = iVar38 + 0x80;
          }
          uStack_23c = CONCAT44(iVar38 - (int)uStack_23c >> 7,(int)uStack_23c);
          pppiVar58 = (int ***)*piVar34;
        }
        else {
          iVar38 = 0;
          uVar37 = 0;
          do {
            if (uVar37 < *(uint *)(puVar31 + 3)) {
              iVar56 = unnamed_function_172(piVar34 + 2,*(int *)((int)puVar31 + 0x14) + iVar38);
              if (iVar56 == 0) goto code_r0x806c9152;
              pppiStack_190 = *(int ****)(iVar56 + 0x14);
              pppiVar58 = *(int ****)(iVar56 + 0x18);
              if (pppiVar58 == (int ***)0x0) {
                pppiVar58 = (int ***)0x0;
                pppiVar11 = (int ***)0x0;
                if (pppiStack_190 != (int ***)0x0) {
                  pppiStack_18c = (int ***)0x0;
                  goto code_r0x806c9184;
                }
                goto code_r0x806c9157;
              }
              pppiVar58[1] = (int **)((int)pppiVar58[1] + 1);
              pppiVar11 = pppiVar58;
              if (pppiStack_190 == (int ***)0x0) goto code_r0x806c9157;
              pppiVar58[1] = (int **)((int)pppiVar58[1] + 1);
              pppiStack_18c = pppiVar58;
            }
            else {
code_r0x806c9152:
              pppiVar11 = (int ***)0x0;
code_r0x806c9157:
              pppiVar58 = pppiVar11;
              pppiStack_190 = (int ***)*piVar34;
              pppiStack_18c = (int ***)piVar34[1];
              if (pppiStack_18c != (int ***)0x0) {
                pppiStack_18c[1] = (int **)((int)pppiStack_18c[1] + 1);
              }
            }
code_r0x806c9184:
            ppppiVar21 = ppppiStack_230 + (int)ppppiStack_22c * 2;
            uStack_2d0._0_2_ = SUB42(ppppiVar21,0);
            uStack_2d0._2_1_ = (undefined1)((uint)ppppiVar21 >> 0x10);
            uStack_2d0._3_1_ = (char)((uint)ppppiVar21 >> 0x18);
            pppppiStack_2b8 = &ppppiStack_230;
            uStack_2c0 = CONCAT44(&pppiStack_190,&uStack_2d0);
            if (ppppiStack_22c == ppppiStack_228) {
              unnamed_function_379(&uStack_2c0);
              ppppiVar21 = (int ****)
                           CONCAT13(uStack_2d0._3_1_,
                                    CONCAT12(uStack_2d0._2_1_,(undefined2)uStack_2d0));
            }
            else {
              ppppiVar21[1] = pppiStack_18c;
              *ppppiVar21 = pppiStack_190;
              pppiStack_18c = (int ***)0x0;
              pppiStack_190 = (int ***)0x0;
              ppppiVar21 = ppppiVar21 + 2;
            }
            pppiVar11 = pppiStack_18c;
            ppppiStack_22c = (int ****)((int)ppppiVar21 - (int)ppppiStack_230 >> 3);
            if ((pppiStack_18c != (int ***)0x0) &&
               (ppiVar54 = pppiStack_18c[1], pppiStack_18c[1] = (int **)((int)ppiVar54 + -1),
               ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiStack_18c)[2]) * 4))(pppiStack_18c);
              ppiVar54 = pppiVar11[2];
              if ((ppiVar54 == (int **)0x0) ||
                 (pppiVar11[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                (**(code **)(ZEXT48((*pppiVar11)[4]) * 4))(pppiVar11);
              }
            }
            memory_copy(0,0,0x80,0x1975b8,&uStack_2c0);
            if (uVar37 < uStack_19c) {
              if (0xf < (uint)((int *)(uStack_1a4._4_4_ + iVar38))[1]) {
                puVar35 = *(undefined8 **)(uStack_1a4._4_4_ + iVar38);
                auVar44._8_8_ = auVar51._4_8_;
                uStack_2a8 = puVar35[0xc];
                uStack_288 = puVar35[0xd];
                uStack_268 = puVar35[0xe];
                uStack_248 = puVar35[0xf];
                uStack_290 = puVar35[9];
                uStack_270 = puVar35[10];
                uStack_250 = puVar35[0xb];
                uStack_298 = puVar35[5];
                uStack_278 = puVar35[6];
                uStack_258 = puVar35[7];
                uStack_2c0 = *puVar35;
                uStack_2a0 = puVar35[1];
                auVar44._0_8_ = puVar35[2];
                auVar51 = auVar44._4_12_;
                uStack_260 = puVar35[3];
                pppppiStack_2b8 = (int *****)puVar35[4];
                iStack_2b4 = (int)((ulonglong)puVar35[4] >> 0x20);
                iStack_2b0 = (int)puVar35[8];
                iStack_2ac = (int)((ulonglong)puVar35[8] >> 0x20);
                uStack_280 = auVar44._0_8_;
              }
            }
            iVar56 = (int)uStack_23c + uStack_23c._4_4_ * 0x80;
            uStack_2d0._0_2_ = (undefined2)iVar56;
            uStack_2d0._2_1_ = (undefined1)((uint)iVar56 >> 0x10);
            uStack_2d0._3_1_ = (char)((uint)iVar56 >> 0x18);
            pcStack_188 = (char *)&uStack_23c;
            pppiStack_18c = (int ***)&uStack_2c0;
            pppiStack_190 = (int ***)&uStack_2d0;
            if (uStack_23c._4_4_ == iStack_234) {
              unnamed_function_565(&pppiStack_190);
              iVar56 = CONCAT13(uStack_2d0._3_1_,CONCAT12(uStack_2d0._2_1_,(undefined2)uStack_2d0));
            }
            else {
              memory_copy(0,0,0x80,pppiStack_18c,iVar56);
              iVar56 = iVar56 + 0x80;
            }
            uStack_23c = CONCAT44(iVar56 - (int)uStack_23c >> 7,(int)uStack_23c);
            if ((pppiVar58 != (int ***)0x0) &&
               (ppiVar54 = pppiVar58[1], pppiVar58[1] = (int **)((int)ppiVar54 + -1),
               ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiVar58)[2]) * 4))(pppiVar58);
              ppiVar54 = pppiVar58[2];
              if ((ppiVar54 == (int **)0x0) ||
                 (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
              }
            }
            iVar38 = iVar38 + 0xc;
            uVar37 = uVar37 + 1;
          } while (uVar18 != uVar37);
          pppiVar58 = (int ***)*piVar34;
          if (ppppiStack_22c == (int ****)0x0) goto code_r0x806c947c;
        }
        unnamed_function_6811(pppiVar58,1);
        ppiVar54 = ppiStack_224;
        unnamed_function_599(&uStack_2c0);
        unnamed_function_6805(ppiVar54,&uStack_2c0);
        piVar34 = (int *)uStack_2c0._4_4_;
        if ((uStack_2c0._4_4_ != (int *****)0x0) &&
           (iVar38 = ((int *)uStack_2c0._4_4_)[1], ((int *)uStack_2c0._4_4_)[1] = iVar38 + -1,
           iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        uVar15 = *(undefined4 *)(param1 + 0xc);
        uStack_2c0 = CONCAT44((int *)uStack_220,ppiStack_224);
        if ((int *)uStack_220 != (int *)0x0) {
          *(int *)((int)(int *)uStack_220 + 4) = *(int *)((int)(int *)uStack_220 + 4) + 1;
        }
        unnamed_function_6805(uVar15,&uStack_2c0);
        piVar34 = (int *)uStack_2c0._4_4_;
        if ((uStack_2c0._4_4_ != (int *****)0x0) &&
           (iVar38 = ((int *)uStack_2c0._4_4_)[1], ((int *)uStack_2c0._4_4_)[1] = iVar38 + -1,
           iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*uStack_2c0._4_4_ + 8) * 4))(uStack_2c0._4_4_);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        ppiVar54 = ppiStack_224;
        memory_copy(0,0,0x80,0x1975b8,&uStack_2c0);
        pcVar16 = (char *)export::_Znwm(0x1e0);
        pcVar16[0] = -0x38;
        pcVar16[1] = 'W';
        pcVar16[2] = '\x17';
        pcVar16[3] = '\0';
        pcVar16[4] = '\0';
        pcVar16[5] = '\0';
        pcVar16[6] = '\0';
        pcVar16[7] = '\0';
        pcVar16[8] = '\0';
        pcVar16[9] = '\0';
        pcVar16[10] = '\0';
        pcVar16[0xb] = '\0';
        pauVar53 = (undefined1 (*) [16])(pcVar16 + 0x10);
        unnamed_function_595(pauVar53,&ppppiStack_230,&uStack_23c);
        pauStack_2d8 = pauVar53;
        pcStack_2d4 = pcVar16;
        pauStack_2c8 = pauVar53;
        pcStack_2c4 = pcVar16;
        unnamed_function_6823(ppiVar54,&pauStack_2d8,&uStack_2c0);
        pppiStack_190 = (int ***)ppiStack_224;
        pppiStack_18c = (int ***)(int *)uStack_220;
        if ((int *)uStack_220 != (int *)0x0) {
          ((int *)uStack_220)[1] = ((int *)uStack_220)[1] + 1;
        }
        unnamed_function_6574(param1,&pppiStack_190,(int)&uStack_220 + 4);
        pppiVar58 = pppiStack_18c;
        if ((pppiStack_18c != (int ***)0x0) &&
           (iVar38 = (int)pppiStack_18c[1], pppiStack_18c[1] = (int **)(iVar38 + -1), iVar38 == 0))
        {
          (**(code **)((ulonglong)*(uint *)((int)*pppiStack_18c + 8) * 4))(pppiStack_18c);
          iVar38 = (int)pppiVar58[2];
          if ((iVar38 == 0) || (pppiVar58[2] = (int **)(iVar38 + -1), iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)((int)*pppiVar58 + 0x10) * 4))(pppiVar58);
          }
        }
        uStack_2d0._0_2_ = SUB42(ppiStack_224,0);
        uStack_2d0._2_1_ = (undefined1)((uint)ppiStack_224 >> 0x10);
        uStack_2d0._3_1_ = (char)((uint)ppiStack_224 >> 0x18);
        uStack_2d0._4_4_ = (int *)uStack_220;
        if ((int *)uStack_220 != (int *)0x0) {
          ((int *)uStack_220)[1] = ((int *)uStack_220)[1] + 1;
        }
        piStack_194 = (int *)(*(int *)(param1 + 0x6c) + *(int *)(param1 + 0x70) * 8);
        pcStack_188 = (char *)(param1 + 0x6c);
        pppiStack_18c = (int ***)&uStack_2d0;
        pppiStack_190 = (int ***)&piStack_194;
        if (*(int *)(param1 + 0x70) == *(int *)(param1 + 0x74)) {
          unnamed_function_379(&pppiStack_190);
          piVar34 = piStack_194;
        }
        else {
          piStack_194[1] = (int)(int *)uStack_220;
          *piStack_194 = (int)ppiStack_224;
          uStack_2d0._4_4_ = (int *)0x0;
          uStack_2d0._0_2_ = 0;
          uStack_2d0._2_1_ = 0;
          uStack_2d0._3_1_ = '\0';
          piVar34 = piStack_194 + 2;
        }
        piVar64 = uStack_2d0._4_4_;
        *(int *)(param1 + 0x70) = (int)piVar34 - *(int *)(param1 + 0x6c) >> 3;
        if ((uStack_2d0._4_4_ != (int *)0x0) &&
           (iVar38 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
          iVar38 = piVar64[2];
          if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
          }
        }
        iVar38 = (int)uStack_23c;
        if ((int)uStack_23c != 0) {
          uStack_23c = uStack_23c & 0xffffffff;
          unnamed_function_14769(iVar38);
        }
        ppppiVar21 = ppppiStack_230;
        if (ppppiStack_230 != (int ****)0x0) {
          if (ppppiStack_22c != (int ****)0x0) {
            iVar38 = (int)ppppiStack_22c << 3;
            do {
              piVar34 = *(int **)((int)ppppiVar21 + iVar38 + -4);
              if ((piVar34 != (int *)0x0) &&
                 (iVar56 = piVar34[1], piVar34[1] = iVar56 + -1, iVar56 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                iVar56 = piVar34[2];
                if ((iVar56 == 0) || (piVar34[2] = iVar56 + -1, iVar56 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                }
              }
              iVar38 = iVar38 + -8;
            } while (iVar38 != 0);
          }
          ppppiStack_22c = (int ****)((int)ppppiVar21 - (int)ppppiStack_230 >> 3);
          unnamed_function_14769(ppppiStack_230);
        }
        piVar34 = (int *)uStack_220;
        if (((int *)uStack_220 != (int *)0x0) &&
           (iVar38 = ((int *)uStack_220)[1], ((int *)uStack_220)[1] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_220 + 8) * 4))((int *)uStack_220);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        iVar38 = uStack_220._4_4_;
        if (uStack_220._4_4_ != 0) {
          if (ppppiStack_218 != (int ****)0x0) {
            iVar41 = uStack_220._4_4_ + -4;
            iVar56 = (int)ppppiStack_218 << 3;
            do {
              piVar34 = *(int **)(iVar56 + iVar41);
              if ((piVar34 != (int *)0x0) &&
                 (iVar57 = piVar34[1], piVar34[1] = iVar57 + -1, iVar57 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                iVar57 = piVar34[2];
                if ((iVar57 == 0) || (piVar34[2] = iVar57 + -1, iVar57 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                }
              }
              iVar56 = iVar56 + -8;
            } while (iVar56 != 0);
          }
          ppppiStack_218 = (int ****)(iVar38 - uStack_220._4_4_ >> 3);
          unnamed_function_14769(uStack_220._4_4_);
        }
        piVar34 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar38 = piStack_20c[1], piStack_20c[1] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
      }
      uVar52 = auVar51._4_8_;
      unnamed_function_852(auStack_208);
      puVar31 = puVar31 + 7;
      iVar17 = iVar17 + -0x38;
    } while (iVar17 != 0);
  }
  if (param4[4] != 0) {
    iVar17 = param4[4] * 0x38;
    puVar31 = (undefined8 *)param4[3];
    do {
      piVar34 = piStack_34;
      uStack_1f8 = uStack_1f8 & 0xffffff00;
      _auStack_208 = ZEXT816(0);
      memory_fill(0,0x60,0,&uStack_1f4);
      iVar38 = (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x2c) * 4))
                         (piVar29,*puVar31,auStack_208);
      if (((iVar38 != 0) && ((uStack_200._4_1_ & 1) != 0)) && (uStack_1f4._4_4_ != 0)) {
        unnamed_function_6547(&piStack_210,auStack_208);
        piVar64 = piStack_210;
        unnamed_function_7468(piStack_210);
        unnamed_function_6578
                  ((int)&uStack_220 + 4,param1,piVar29,puVar31,piVar64[10],param6,param7,param5);
        unnamed_function_929(&ppiStack_224);
        if (piStack_20c != (int *)0x0) {
          piStack_20c[1] = piStack_20c[1] + 1;
        }
        ppiStack_224[0xe0] = piVar64;
        piVar64 = ppiStack_224[0xe1];
        ppiStack_224[0xe1] = piStack_20c;
        if ((piVar64 != (int *)0x0) && (iVar38 = piVar64[1], piVar64[1] = iVar38 + -1, iVar38 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(piVar64);
          iVar38 = piVar64[2];
          if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
          }
        }
        if (ppiStack_224 + 0xe2 != (int **)((int)&uStack_220 + 4)) {
          unnamed_function_594
                    (ppiStack_224 + 0xe2,uStack_220._4_4_,uStack_220._4_4_ + (int)ppppiStack_218 * 8
                     ,ppppiStack_218);
        }
        piVar64 = (int *)0x0;
        *(undefined1 *)((int)ppiStack_224 + 499) = 0;
        iVar38 = unnamed_function_172(piVar34 + 7,puVar31 + 4);
        if (iVar38 == 0) {
code_r0x806c9d2f:
          iVar38 = unnamed_function_172(piVar34 + 2,(int)puVar31 + 0x2c);
          if (iVar38 != 0) {
            iVar56 = *(int *)(iVar38 + 0x14);
            piVar36 = *(int **)(iVar38 + 0x18);
            if (piVar36 != (int *)0x0) {
              piVar36[1] = piVar36[1] + 1;
            }
            if ((piVar64 != (int *)0x0) &&
               (iVar38 = piVar64[1], piVar64[1] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(piVar64);
              iVar38 = piVar64[2];
              if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
              }
            }
            piVar64 = piVar36;
            if (iVar56 != 0) goto code_r0x806c9e2a;
          }
          iVar56 = *piVar34;
          piVar36 = (int *)piVar34[1];
          if (piVar36 != (int *)0x0) {
            piVar36[1] = piVar36[1] + 1;
          }
          if ((piVar64 != (int *)0x0) &&
             (iVar38 = piVar64[1], piVar64[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(piVar64);
            iVar38 = piVar64[2];
            if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
            }
          }
        }
        else {
          iVar56 = *(int *)(iVar38 + 0x14);
          piVar36 = *(int **)(iVar38 + 0x18);
          if (piVar36 != (int *)0x0) {
            piVar36[1] = piVar36[1] + 1;
          }
          piVar64 = piVar36;
          if (iVar56 == 0) goto code_r0x806c9d2f;
        }
code_r0x806c9e2a:
        pppiStack_190 = (int ***)ppiStack_224;
        pppiStack_18c = (int ***)(int *)uStack_220;
        if ((int *)uStack_220 != (int *)0x0) {
          ((int *)uStack_220)[1] = ((int *)uStack_220)[1] + 1;
        }
        unnamed_function_6805(iVar56,&pppiStack_190);
        pppiVar58 = pppiStack_18c;
        if ((pppiStack_18c != (int ***)0x0) &&
           (iVar38 = (int)pppiStack_18c[1], pppiStack_18c[1] = (int **)(iVar38 + -1), iVar38 == 0))
        {
          (**(code **)((ulonglong)*(uint *)((int)*pppiStack_18c + 8) * 4))(pppiStack_18c);
          iVar38 = (int)pppiVar58[2];
          if ((iVar38 == 0) || (pppiVar58[2] = (int **)(iVar38 + -1), iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)((int)*pppiVar58 + 0x10) * 4))(pppiVar58);
          }
        }
        unnamed_function_6574(param1,&ppiStack_224,(int)&uStack_220 + 4);
        piStack_194 = (int *)(*(int *)(param1 + 0x6c) + *(int *)(param1 + 0x70) * 8);
        pcStack_188 = (char *)(param1 + 0x6c);
        pppiStack_190 = (int ***)&piStack_194;
        pppiStack_18c = &ppiStack_224;
        if (*(int *)(param1 + 0x70) == *(int *)(param1 + 0x74)) {
          unnamed_function_509(&pppiStack_190);
          piVar34 = piStack_194;
        }
        else {
          *piStack_194 = (int)ppiStack_224;
          piStack_194[1] = (int)(int *)uStack_220;
          if ((int *)uStack_220 != (int *)0x0) {
            *(int *)((int)(int *)uStack_220 + 4) = *(int *)((int)(int *)uStack_220 + 4) + 1;
          }
          piVar34 = piStack_194 + 2;
        }
        *(int *)(param1 + 0x70) = (int)piVar34 - *(int *)(param1 + 0x6c) >> 3;
        if ((piVar36 != (int *)0x0) && (iVar38 = piVar36[1], piVar36[1] = iVar38 + -1, iVar38 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
          iVar38 = piVar36[2];
          if ((iVar38 == 0) || (piVar36[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
          }
        }
        piVar34 = (int *)uStack_220;
        if (((int *)uStack_220 != (int *)0x0) &&
           (iVar38 = ((int *)uStack_220)[1], ((int *)uStack_220)[1] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uStack_220 + 8) * 4))((int *)uStack_220);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
        iVar38 = uStack_220._4_4_;
        if (uStack_220._4_4_ != 0) {
          if (ppppiStack_218 != (int ****)0x0) {
            iVar41 = uStack_220._4_4_ + -4;
            iVar56 = (int)ppppiStack_218 << 3;
            do {
              piVar34 = *(int **)(iVar56 + iVar41);
              if ((piVar34 != (int *)0x0) &&
                 (iVar57 = piVar34[1], piVar34[1] = iVar57 + -1, iVar57 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                iVar57 = piVar34[2];
                if ((iVar57 == 0) || (piVar34[2] = iVar57 + -1, iVar57 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                }
              }
              iVar56 = iVar56 + -8;
            } while (iVar56 != 0);
          }
          ppppiStack_218 = (int ****)(iVar38 - uStack_220._4_4_ >> 3);
          unnamed_function_14769(uStack_220._4_4_);
        }
        piVar34 = piStack_20c;
        if ((piStack_20c != (int *)0x0) &&
           (iVar38 = piStack_20c[1], piStack_20c[1] = iVar38 + -1, iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_20c + 8) * 4))(piStack_20c);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
      }
      unnamed_function_852(auStack_208);
      puVar31 = puVar31 + 7;
      iVar17 = iVar17 + -0x38;
    } while (iVar17 != 0);
  }
  uStack_38 = 8;
  uStack_3c = 0x134b06;
  uStack_160 = 0x800134b06;
  bVar2 = false;
  uVar15 = unnamed_function_7014(param2,&uStack_160);
  uVar18 = unnamed_function_7010(uVar15);
  puVar19 = (undefined4 *)export::_Znwm(0xb0);
  memory_fill(0,0xb0,0,puVar19);
  *puVar19 = 0x197a00;
  *(undefined1 (*) [16])(puVar19 + 2) = ZEXT816(0);
  puVar19[6] = 0x3f800000;
  *(undefined1 (*) [16])(puVar19 + 7) = ZEXT816(0);
  puVar19[0xb] = 0x3f800000;
  memory_fill(0,0x41,0,puVar19 + 0xc);
  *(undefined8 *)((int)puVar19 + 0x79) = 0;
  *(undefined8 *)(puVar19 + 0x1d) = 0;
  *(undefined8 *)(puVar19 + 0x24) = 0;
  puVar19[0x21] = puVar19 + 0x22;
  *(undefined1 (*) [16])(puVar19 + 0x26) = ZEXT816(0);
  puVar19[0x2a] = 0;
  piVar34 = *(int **)(param1 + 0x1c);
  *(undefined4 **)(param1 + 0x1c) = puVar19;
  if (piVar34 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar34 + 4) * 4))(piVar34);
  }
  uStack_40 = 7;
  uStack_44 = 0x13d0e1;
  uStack_168 = 0x70013d0e1;
  pcVar16 = (char *)unnamed_function_7014(param2,&uStack_168);
  uStack_48 = 6;
  uStack_4c = 0x13d0d1;
  uVar43 = *(undefined8 *)(pcVar16 + 8);
  cVar1 = *pcVar16;
  uStack_170 = 0x60013d0d1;
  pcVar16 = (char *)unnamed_function_7014(param2,&uStack_170);
  uVar59 = *(undefined8 *)(pcVar16 + 8);
  iStack_50 = 0;
  uStack_58 = 0;
  iStack_5c = 0;
  uStack_64 = 0;
  if (1 < (byte)(cVar1 - 1U)) {
    uVar43 = 0;
  }
  if (1 < (byte)(*pcVar16 - 1U)) {
    uVar59 = 0;
  }
  if (uVar18 == 0) {
    if (iRam001e473c != 0) {
      iVar17 = iRam001e473c * 0xc;
      ppppiVar21 = ppppiRam001e4738;
      bVar4 = true;
      do {
        iVar17 = iVar17 + -0xc;
        bVar2 = false;
        uStack_94 = uStack_94 & 0xffffffffffffff00;
        unnamed_function_1010
                  (&uStack_70,param3,*(undefined8 *)(param3 + 2),ppppiVar21,piStack_34,&uStack_94);
        cVar1 = (char)uStack_94;
        if (((char)uStack_94 == '\x01') && (bVar2 = bVar4, (int ****)uStack_70 != (int ****)0x0)) {
          if (*(char *)((int)ppppiVar21 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pppppiStack_138,*ppppiVar21,ppppiVar21[1]);
          }
          else {
            pppiStack_130 = ppppiVar21[2];
            pppppiStack_138 = (int *****)*(undefined8 *)ppppiVar21;
            ppppiStack_134 = (int ****)((ulonglong)*(undefined8 *)ppppiVar21 >> 0x20);
          }
          pppiStack_128 = uStack_70._4_4_;
          if (uStack_70._4_4_ != (int ***)0x0) {
            uStack_70._4_4_[1] = (int **)((int)uStack_70._4_4_[1] + 1);
          }
          ppppiStack_7c = (int ****)uStack_58 + uStack_58._4_4_ * 5;
          puStack_a8 = &uStack_58;
          pppppiStack_ac = (int *****)&pppppiStack_138;
          ppppiStack_b0 = (int ****)&ppppiStack_7c;
          if (uStack_58._4_4_ == iStack_50) {
            ppppiStack_12c = (int ****)uStack_70;
            unnamed_function_572(&ppppiStack_b0);
            ppppiVar22 = ppppiStack_7c;
          }
          else {
            ppppiStack_7c[2] = pppiStack_130;
            *(ulonglong *)ppppiStack_7c = CONCAT44(ppppiStack_134,pppppiStack_138);
            pppiStack_130 = (int ***)0x0;
            pppppiStack_138 = (int *****)0x0;
            ppppiStack_134 = (int ****)0x0;
            ppppiStack_7c[3] = (int ***)(int ****)uStack_70;
            ppppiStack_7c[4] = uStack_70._4_4_;
            ppppiStack_12c = (int ****)0x0;
            pppiStack_128 = (int ***)0x0;
            ppppiVar22 = ppppiStack_7c + 5;
          }
          pppiVar58 = pppiStack_128;
          uStack_58 = CONCAT44(((int)ppppiVar22 - (int)(int ****)uStack_58) / 0x14,
                               (int ****)uStack_58);
          if ((pppiStack_128 != (int ***)0x0) &&
             (ppiVar54 = pppiStack_128[1], pppiStack_128[1] = (int **)((int)ppiVar54 + -1),
             ppiVar54 == (int **)0x0)) {
            (**(code **)(ZEXT48((*pppiStack_128)[2]) * 4))(pppiStack_128);
            ppiVar54 = pppiVar58[2];
            if ((ppiVar54 == (int **)0x0) ||
               (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
            }
          }
          if ((int)pppiStack_130 < 0) {
            unnamed_function_14769(pppppiStack_138);
          }
        }
        piVar34 = (int *)uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int ***)0x0) &&
           (iVar38 = ((int *)uStack_70._4_4_)[1], ((int *)uStack_70._4_4_)[1] = iVar38 + -1,
           iVar38 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar38 = piVar34[2];
          if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
          }
        }
      } while ((cVar1 != '\0') && (ppppiVar21 = ppppiVar21 + 3, bVar4 = bVar2, iVar17 != 0));
      goto code_r0x806ca571;
    }
    iStack_68 = 0;
    uStack_70 = 0;
  }
  else {
code_r0x806ca571:
    iStack_68 = 0;
    uStack_70 = 0;
    ppppiVar21 = (int ****)uStack_58;
    if (bVar2 || ((uVar18 ^ 1) & 1) != 0) {
      if (!bVar2) {
        if (uStack_58._4_4_ != 0) {
          iVar17 = uStack_58._4_4_ * 0x14;
          do {
            piVar34 = *(int **)((int)ppppiVar21 + iVar17 + -4);
            if ((piVar34 != (int *)0x0) &&
               (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
              iVar38 = piVar34[2];
              if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
              }
            }
            if (*(char *)((int)ppppiVar21 + iVar17 + -9) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)ppppiVar21 + iVar17 + -0x14));
            }
            iVar17 = iVar17 + -0x14;
          } while (iVar17 != 0);
        }
        iVar17 = (int)ppppiVar21 - (int)(int ****)uStack_58;
        uStack_58 = CONCAT44(iVar17 / 0x14,(int ****)uStack_58);
        if (iRam001e473c != 0) {
          ppppiVar22 = ppppiRam001e4738 + iRam001e473c * 3;
          ppppiVar21 = ppppiRam001e4738;
          do {
            cStack_7d = '\0';
            unnamed_function_1010
                      (&ppppiStack_88,param3,*(undefined8 *)(param3 + 2),ppppiVar21,piStack_34,
                       &cStack_7d);
            if (cStack_7d == '\x01') {
              if (ppppiStack_88 != (int ****)0x0) {
                if (*(char *)((int)ppppiVar21 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (&pppppiStack_138,*ppppiVar21,ppppiVar21[1]);
                }
                else {
                  pppiStack_130 = ppppiVar21[2];
                  pppppiStack_138 = (int *****)*(undefined8 *)ppppiVar21;
                  ppppiStack_134 = (int ****)((ulonglong)*(undefined8 *)ppppiVar21 >> 0x20);
                }
                ppppiStack_12c = ppppiStack_88;
                pppiStack_128 = pppiStack_84;
                if (pppiStack_84 != (int ***)0x0) {
                  pppiStack_84[1] = (int **)((int)pppiStack_84[1] + 1);
                }
                ppppiStack_7c = (int ****)uStack_58 + uStack_58._4_4_ * 5;
                puStack_a8 = &uStack_58;
                pppppiStack_ac = (int *****)&pppppiStack_138;
                ppppiStack_b0 = (int ****)&ppppiStack_7c;
                if (uStack_58._4_4_ == iStack_50) {
                  unnamed_function_572(&ppppiStack_b0);
                  ppppiVar20 = ppppiStack_7c;
                }
                else {
                  ppppiStack_7c[2] = pppiStack_130;
                  *(ulonglong *)ppppiStack_7c = CONCAT44(ppppiStack_134,pppppiStack_138);
                  pppiStack_130 = (int ***)0x0;
                  pppppiStack_138 = (int *****)0x0;
                  ppppiStack_134 = (int ****)0x0;
                  ppppiStack_7c[3] = (int ***)ppppiStack_88;
                  ppppiStack_7c[4] = pppiStack_84;
                  ppppiStack_12c = (int ****)0x0;
                  pppiStack_128 = (int ***)0x0;
                  ppppiVar20 = ppppiStack_7c + 5;
                }
                pppiVar58 = pppiStack_128;
                uStack_58 = CONCAT44(((int)ppppiVar20 - (int)(int ****)uStack_58) / 0x14,
                                     (int ****)uStack_58);
                if ((pppiStack_128 != (int ***)0x0) &&
                   (ppiVar54 = pppiStack_128[1], pppiStack_128[1] = (int **)((int)ppiVar54 + -1),
                   ppiVar54 == (int **)0x0)) {
                  (**(code **)(ZEXT48((*pppiStack_128)[2]) * 4))(pppiStack_128);
                  ppiVar54 = pppiVar58[2];
                  if ((ppiVar54 == (int **)0x0) ||
                     (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                    (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
                  }
                }
                if ((int)pppiStack_130 < 0) {
                  unnamed_function_14769(pppppiStack_138);
                }
              }
            }
            else {
              bVar2 = -1 < *(char *)((int)ppppiVar21 + 0xb);
              pppiVar58 = ppppiVar21[1];
              if (bVar2) {
                pppiVar58 = (int ***)(int)*(char *)((int)ppppiVar21 + 0xb);
              }
              if (pppiVar58 == (int ***)0x3) {
                ppppiVar39 = (int ****)*ppppiVar21;
                ppppiVar20 = ppppiVar39;
                if (bVar2) {
                  ppppiVar20 = ppppiVar21;
                }
                if (*(short *)ppppiVar20 == 0x7572 && *(char *)((int)ppppiVar20 + 2) == 'n') {
code_r0x806caa9c:
                  if (bVar2) {
                    pppiStack_130 = ppppiVar21[2];
                    pppppiStack_138 = (int *****)*(undefined8 *)ppppiVar21;
                    ppppiStack_134 = (int ****)((ulonglong)*(undefined8 *)ppppiVar21 >> 0x20);
                  }
                  else {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&pppppiStack_138,ppppiVar39,ppppiVar21[1]);
                  }
                  ppppiVar20 = (int ****)export::_Znwm(0xc);
                  uStack_78 = 0x100000000;
                  ppppiStack_7c = ppppiVar20;
                  if ((int)pppiStack_130 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (ppppiVar20,pppppiStack_138,ppppiStack_134);
                    uStack_78 = CONCAT44(uStack_78._4_4_,
                                         ((int)ppppiVar20 + (0xc - (int)ppppiStack_7c)) / 0xc);
                    if ((int)pppiStack_130 < 0) {
                      unnamed_function_14769(pppppiStack_138);
                    }
                  }
                  else {
                    ppppiVar20[2] = pppiStack_130;
                    *(ulonglong *)ppppiVar20 = CONCAT44(ppppiStack_134,pppppiStack_138);
                    uStack_78 = 0x100000001;
                  }
                  unnamed_function_980
                            (&uStack_94,piVar29,*(undefined8 *)(param3 + 2),&ppppiStack_7c);
                  piVar34 = (int *)unnamed_function_978(&uStack_94,ppppiVar21);
                  if ((piVar34 == (int *)0x0) || (*piVar34 == 0 && piVar34[2] == 0)) {
                    uStack_9c = 0;
                  }
                  else {
                    unnamed_function_998(&uStack_9c,piVar34,piStack_34);
                  }
                  unnamed_function_1016
                            (param3,*(undefined8 *)(param3 + 2),ppppiVar21,piStack_34,&uStack_9c);
                  if (((int ****)uStack_9c != (int ****)0x0) &&
                     ((((int ****)uStack_9c)[3] != (int ***)0x0 ||
                      (((int ****)uStack_9c)[6] != (int ***)0x0)))) {
                    if (*(char *)((int)ppppiVar21 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&pppppiStack_138,*ppppiVar21,ppppiVar21[1]);
                    }
                    else {
                      pppiStack_130 = ppppiVar21[2];
                      pppppiStack_138 = (int *****)*(undefined8 *)ppppiVar21;
                      ppppiStack_134 = (int ****)((ulonglong)*(undefined8 *)ppppiVar21 >> 0x20);
                    }
                    pppiStack_128 = uStack_9c._4_4_;
                    if (uStack_9c._4_4_ != (int ***)0x0) {
                      uStack_9c._4_4_[1] = (int **)((int)uStack_9c._4_4_[1] + 1);
                    }
                    ppppiStack_4 = (int ****)uStack_58 + uStack_58._4_4_ * 5;
                    puStack_a8 = &uStack_58;
                    pppppiStack_ac = (int *****)&pppppiStack_138;
                    ppppiStack_b0 = (int ****)&ppppiStack_4;
                    if (uStack_58._4_4_ == iStack_50) {
                      ppppiStack_12c = (int ****)uStack_9c;
                      unnamed_function_572(&ppppiStack_b0);
                      ppppiVar20 = ppppiStack_4;
                    }
                    else {
                      ppppiStack_4[2] = pppiStack_130;
                      *(ulonglong *)ppppiStack_4 = CONCAT44(ppppiStack_134,pppppiStack_138);
                      pppiStack_130 = (int ***)0x0;
                      pppppiStack_138 = (int *****)0x0;
                      ppppiStack_134 = (int ****)0x0;
                      ppppiStack_4[3] = (int ***)(int ****)uStack_9c;
                      ppppiStack_4[4] = uStack_9c._4_4_;
                      ppppiStack_12c = (int ****)0x0;
                      pppiStack_128 = (int ***)0x0;
                      ppppiVar20 = ppppiStack_4 + 5;
                    }
                    pppiVar58 = pppiStack_128;
                    uStack_58 = CONCAT44(((int)ppppiVar20 - (int)(int ****)uStack_58) / 0x14,
                                         (int ****)uStack_58);
                    if ((pppiStack_128 != (int ***)0x0) &&
                       (ppiVar54 = pppiStack_128[1], pppiStack_128[1] = (int **)((int)ppiVar54 + -1)
                       , ppiVar54 == (int **)0x0)) {
                      (**(code **)(ZEXT48((*pppiStack_128)[2]) * 4))(pppiStack_128);
                      ppiVar54 = pppiVar58[2];
                      if ((ppiVar54 == (int **)0x0) ||
                         (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                        (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
                      }
                    }
                    if ((int)pppiStack_130 < 0) {
                      unnamed_function_14769(pppppiStack_138);
                    }
                  }
                  piVar34 = (int *)uStack_9c._4_4_;
                  if ((uStack_9c._4_4_ != (int ***)0x0) &&
                     (iVar17 = ((int *)uStack_9c._4_4_)[1],
                     ((int *)uStack_9c._4_4_)[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)((int)*uStack_9c._4_4_ + 8) * 4))
                              (uStack_9c._4_4_);
                    iVar17 = piVar34[2];
                    if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                    }
                  }
                  if ((int ****)uStack_94 != (int ****)0x0) {
                    unnamed_function_760(&uStack_94,(int ****)uStack_94);
                    unnamed_function_14769((int ****)uStack_94);
                  }
                  ppppiVar20 = ppppiStack_7c;
                  if (ppppiStack_7c != (int ****)0x0) {
                    if ((int *)uStack_78 != (int *)0x0) {
                      iVar17 = (int)(int *)uStack_78 * 0xc;
                      do {
                        if (*(char *)((int)ppppiVar20 + iVar17 + -1) < '\0') {
                          unnamed_function_14769(*(undefined4 *)((int)ppppiVar20 + iVar17 + -0xc));
                        }
                        iVar17 = iVar17 + -0xc;
                      } while (iVar17 != 0);
                    }
                    uStack_78 = CONCAT44(uStack_78._4_4_,
                                         ((int)ppppiVar20 - (int)ppppiStack_7c) / 0xc);
                    unnamed_function_14769(ppppiStack_7c);
                  }
                  goto code_r0x806caf09;
                }
              }
              else if (pppiVar58 == (int ***)0x4) {
                ppppiVar39 = (int ****)*ppppiVar21;
                ppppiVar20 = ppppiVar39;
                if (bVar2) {
                  ppppiVar20 = ppppiVar21;
                }
                if (*ppppiVar20 == (int ***)0x6b6c6177) goto code_r0x806caa9c;
              }
              else if ((pppiVar58 != (int ***)0x5) && (pppiVar58 == (int ***)0x6)) {
                ppppiVar39 = (int ****)*ppppiVar21;
                ppppiVar20 = ppppiVar39;
                if (bVar2) {
                  ppppiVar20 = ppppiVar21;
                }
                if (*ppppiVar20 == (int ***)0x6e617473 && *(short *)(ppppiVar20 + 1) == 0x3164)
                goto code_r0x806caa9c;
              }
              ppppiStack_b0 = (int ****)((int *)(int ****)uStack_70 + (int)uStack_70._4_4_ * 3);
              pppiStack_130 = (int ***)&uStack_70;
              pppppiStack_138 = &ppppiStack_b0;
              ppppiStack_134 = ppppiVar21;
              if (uStack_70._4_4_ == (int ***)iStack_68) {
                unnamed_function_174(&pppppiStack_138);
              }
              else {
                if (*(char *)((int)ppppiVar21 + 0xb) < '\0') {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                            (ppppiStack_b0,*ppppiVar21,ppppiVar21[1]);
                }
                else {
                  ppppiStack_b0[2] = ppppiVar21[2];
                  *(undefined8 *)ppppiStack_b0 = *(undefined8 *)ppppiVar21;
                }
                ppppiStack_b0 = ppppiStack_b0 + 3;
              }
              uStack_70 = CONCAT44(((int)ppppiStack_b0 - (int)(int ****)uStack_70) / 0xc,
                                   (int ****)uStack_70);
            }
code_r0x806caf09:
            pppiVar58 = pppiStack_84;
            if ((pppiStack_84 != (int ***)0x0) &&
               (ppiVar54 = pppiStack_84[1], pppiStack_84[1] = (int **)((int)ppiVar54 + -1),
               ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiStack_84)[2]) * 4))(pppiStack_84);
              ppiVar54 = pppiVar58[2];
              if ((ppiVar54 == (int **)0x0) ||
                 (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
              }
            }
            ppppiVar21 = ppppiVar21 + 3;
          } while (ppppiVar21 != ppppiVar22);
        }
      }
    }
    else {
      if (uStack_58._4_4_ != 0) {
        iVar17 = uStack_58._4_4_ * 0x14;
        do {
          piVar34 = *(int **)((int)ppppiVar21 + iVar17 + -4);
          if ((piVar34 != (int *)0x0) &&
             (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
            iVar38 = piVar34[2];
            if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
          if (*(char *)((int)ppppiVar21 + iVar17 + -9) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)ppppiVar21 + iVar17 + -0x14));
          }
          iVar17 = iVar17 + -0x14;
        } while (iVar17 != 0);
      }
      iVar17 = (int)ppppiVar21 - (int)(int ****)uStack_58;
      uStack_58 = CONCAT44(iVar17 / 0x14,(int ****)uStack_58);
      unnamed_function_980(&ppppiStack_7c,piVar29,*(undefined8 *)(param3 + 2),0);
      iVar17 = uStack_64._4_4_;
      piVar29 = (int *)uStack_64;
      if ((int *)uStack_78 != (int *)0x0) {
        iVar38 = (int)(int *)uStack_78 * 0x1c;
        ppppiVar21 = ppppiStack_7c;
        do {
          ppppiStack_b0 = (int ****)(piVar29 + iVar17 * 3);
          pppiStack_130 = (int ***)&uStack_64;
          pppppiStack_138 = &ppppiStack_b0;
          ppppiStack_134 = ppppiVar21;
          if (iStack_5c == iVar17) {
            unnamed_function_174(&pppppiStack_138);
          }
          else {
            if (*(char *)((int)ppppiVar21 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (ppppiStack_b0,*ppppiVar21,ppppiVar21[1]);
            }
            else {
              ppppiStack_b0[2] = ppppiVar21[2];
              *(undefined8 *)ppppiStack_b0 = *(undefined8 *)ppppiVar21;
            }
            ppppiStack_b0 = ppppiStack_b0 + 3;
          }
          iVar17 = ((int)ppppiStack_b0 - (int)(int *)uStack_64) / 0xc;
          uStack_64 = CONCAT44(iVar17,(int *)uStack_64);
          ppppiVar21 = ppppiVar21 + 7;
          iVar38 = iVar38 + -0x1c;
          piVar29 = (int *)uStack_64;
        } while (iVar38 != 0);
      }
      if (iVar17 != 0) {
        iVar17 = iVar17 * 0xc;
        do {
          piVar34 = (int *)unnamed_function_978(&ppppiStack_7c,piVar29);
          if ((piVar34 == (int *)0x0) || (*piVar34 == 0 && piVar34[2] == 0)) {
            uStack_94 = 0;
          }
          else {
            unnamed_function_998(&uStack_94,piVar34,piStack_34);
          }
          unnamed_function_1016(param3,*(undefined8 *)(param3 + 2),piVar29,piStack_34,&uStack_94);
          if (((int ****)uStack_94 != (int ****)0x0) &&
             ((((int ****)uStack_94)[3] != (int ***)0x0 ||
              (((int ****)uStack_94)[6] != (int ***)0x0)))) {
            if (*(char *)((int)piVar29 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppiStack_138,*piVar29,piVar29[1]);
            }
            else {
              pppiStack_130 = (int ***)piVar29[2];
              pppppiStack_138 = (int *****)*(undefined8 *)piVar29;
              ppppiStack_134 = (int ****)((ulonglong)*(undefined8 *)piVar29 >> 0x20);
            }
            pppiStack_128 = uStack_94._4_4_;
            if (uStack_94._4_4_ != (int ***)0x0) {
              uStack_94._4_4_[1] = (int **)((int)uStack_94._4_4_[1] + 1);
            }
            ppppiStack_88 = (int ****)uStack_58 + uStack_58._4_4_ * 5;
            puStack_a8 = &uStack_58;
            pppppiStack_ac = (int *****)&pppppiStack_138;
            ppppiStack_b0 = (int ****)&ppppiStack_88;
            if (uStack_58._4_4_ == iStack_50) {
              ppppiStack_12c = (int ****)uStack_94;
              unnamed_function_572(&ppppiStack_b0);
              ppppiVar21 = ppppiStack_88;
            }
            else {
              ppppiStack_88[2] = pppiStack_130;
              *(ulonglong *)ppppiStack_88 = CONCAT44(ppppiStack_134,pppppiStack_138);
              pppiStack_130 = (int ***)0x0;
              pppppiStack_138 = (int *****)0x0;
              ppppiStack_134 = (int ****)0x0;
              ppppiStack_88[3] = (int ***)(int ****)uStack_94;
              ppppiStack_88[4] = uStack_94._4_4_;
              ppppiStack_12c = (int ****)0x0;
              pppiStack_128 = (int ***)0x0;
              ppppiVar21 = ppppiStack_88 + 5;
            }
            pppiVar58 = pppiStack_128;
            uStack_58 = CONCAT44(((int)ppppiVar21 - (int)(int ****)uStack_58) / 0x14,
                                 (int ****)uStack_58);
            if ((pppiStack_128 != (int ***)0x0) &&
               (ppiVar54 = pppiStack_128[1], pppiStack_128[1] = (int **)((int)ppiVar54 + -1),
               ppiVar54 == (int **)0x0)) {
              (**(code **)(ZEXT48((*pppiStack_128)[2]) * 4))(pppiStack_128);
              ppiVar54 = pppiVar58[2];
              if ((ppiVar54 == (int **)0x0) ||
                 (pppiVar58[2] = (int **)((int)ppiVar54 + -1), ppiVar54 == (int **)0x0)) {
                (**(code **)(ZEXT48((*pppiVar58)[4]) * 4))(pppiVar58);
              }
            }
            if ((int)pppiStack_130 < 0) {
              unnamed_function_14769(pppppiStack_138);
            }
          }
          piVar34 = (int *)uStack_94._4_4_;
          if ((uStack_94._4_4_ != (int ***)0x0) &&
             (iVar38 = ((int *)uStack_94._4_4_)[1], ((int *)uStack_94._4_4_)[1] = iVar38 + -1,
             iVar38 == 0)) {
            (**(code **)((ulonglong)*(uint *)((int)*uStack_94._4_4_ + 8) * 4))(uStack_94._4_4_);
            iVar38 = piVar34[2];
            if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
            }
          }
          piVar29 = piVar29 + 3;
          iVar17 = iVar17 + -0xc;
        } while (iVar17 != 0);
      }
      if (ppppiStack_7c != (int ****)0x0) {
        unnamed_function_760(&ppppiStack_7c,ppppiStack_7c);
        unnamed_function_14769(ppppiStack_7c);
      }
    }
  }
  iStack_a4 = 0x1978a0;
  puStack_a8 = (undefined8 *)0x1f3f;
  ppppiStack_b0 = (int ****)export::_Znwm(0x18);
  *(char *)((int)ppppiStack_b0 + 0x11) = (char)uVar18;
  *(undefined1 *)(ppppiStack_b0 + 4) = (undefined1)param8;
  *(undefined8 *)(ppppiStack_b0 + 2) = uVar59;
  *(undefined8 *)ppppiStack_b0 = uVar43;
  if (uStack_58._4_4_ != 0) {
    iVar17 = uStack_58._4_4_ * 0x14;
    ppppiVar21 = (int ****)uStack_58;
    do {
      pppppiStack_138 = (int *****)ppppiVar21[3];
      ppppiStack_134 = (int ****)ppppiVar21[4];
      if (ppppiStack_134 != (int ****)0x0) {
        ppppiStack_134[1] = (int ***)((int)ppppiStack_134[1] + 1);
      }
      if ((pppppiStack_138 != (int *****)0x0) &&
         ((pppppiStack_138[3] != (int ****)0x0 || (pppppiStack_138[6] != (int ****)0x0)))) {
        (**(code **)(ZEXT48(puStack_a8) * 4))(&ppppiStack_b0,ppppiVar21,&pppppiStack_138);
        pppppiStack_b8 = pppppiStack_138;
        ppppiStack_b4 = ppppiStack_134;
        piVar29 = *(int **)(param1 + 0x1c);
        if (ppppiStack_134 != (int ****)0x0) {
          ppppiStack_134[1] = (int ***)((int)ppppiStack_134[1] + 1);
        }
        uStack_178 = CONCAT44(ppppiStack_134,pppppiStack_138);
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x24) * 4))(piVar29,ppppiVar21,&uStack_178);
      }
      ppppiVar22 = ppppiStack_134;
      if ((ppppiStack_134 != (int ****)0x0) &&
         (pppiVar58 = ppppiStack_134[1], ppppiStack_134[1] = (int ***)((int)pppiVar58 + -1),
         pppiVar58 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiStack_134)[2]) * 4))(ppppiStack_134);
        pppiVar58 = ppppiVar22[2];
        if ((pppiVar58 == (int ***)0x0) ||
           (ppppiVar22[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar22)[4]) * 4))(ppppiVar22);
        }
      }
      ppppiVar21 = ppppiVar21 + 5;
      iVar17 = iVar17 + -0x14;
    } while (iVar17 != 0);
  }
  piVar29 = piStack_30;
  ppppiStack_7c = (int ****)*param3;
  iVar17 = param3[1];
  uStack_78 = CONCAT44(uStack_78._4_4_,iVar17);
  if (iVar17 != 0) {
    *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
  }
  uVar59 = *(undefined8 *)(param3 + 2);
  if (piStack_30 != (int *)0x0) {
    piStack_30[2] = piStack_30[2] + 1;
  }
  uVar15 = unnamed_function_984(&ppppiStack_7c,uVar59);
  if (uStack_70._4_4_ != (int ***)0x0) {
    iVar17 = (int)uStack_70._4_4_ * 0xc;
    piVar34 = (int *)(int ****)uStack_70;
    do {
      iVar38 = unnamed_function_172(uVar15,piVar34);
      if (iVar38 != 0) {
        unnamed_function_6553(param1,piVar34,&ppppiStack_7c,uVar59,&uStack_94,&ppppiStack_b0);
      }
      piVar34 = piVar34 + 3;
      iVar17 = iVar17 + -0xc;
    } while (iVar17 != 0);
  }
  unnamed_function_6811(*piStack_34,1);
  pppppiStack_138 = *(int ******)(param1 + 0xc);
  ppppiStack_134 = *(int *****)(param1 + 0x10);
  if (ppppiStack_134 != (int ****)0x0) {
    ppppiStack_134[1] = (int ***)((int)ppppiStack_134[1] + 1);
  }
  uStack_bc = 8;
  uStack_c0 = 0x140d92;
  uStack_180 = 0x800140d92;
  pcVar16 = (char *)unnamed_function_7014(param2,&uStack_180);
  auVar48._0_8_ = *(double *)(pcVar16 + 8);
  if (1 < (byte)(*pcVar16 - 1U)) {
    auVar48._0_8_ = 0.0;
  }
  auVar48._0_8_ = unnamed_function_2410(&pppppiStack_138,auVar48._0_8_);
  ppppiVar21 = ppppiStack_134;
  *(double *)(param1 + 0x30) = auVar48._0_8_;
  if ((ppppiStack_134 != (int ****)0x0) &&
     (pppiVar58 = ppppiStack_134[1], ppppiStack_134[1] = (int ***)((int)pppiVar58 + -1),
     pppiVar58 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiStack_134)[2]) * 4))(ppppiStack_134);
    pppiVar58 = ppppiVar21[2];
    if ((pppiVar58 == (int ***)0x0) ||
       (ppppiVar21[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiVar21)[4]) * 4))(ppppiVar21);
    }
  }
  if (*(char *)(param1 + 0x5e) != '\0') {
    if (*(char *)(param1 + 0x5d) == '\0') {
      pppppiStack_138 = *(int ******)(param1 + 0xc);
      ppppiStack_134 = *(int *****)(param1 + 0x10);
      if (ppppiStack_134 != (int ****)0x0) {
        ((int *)ppppiStack_134)[1] = ((int *)ppppiStack_134)[1] + 1;
      }
      auVar48._0_8_ = unnamed_function_7572();
      unnamed_function_2411(&pppppiStack_138,(int *)(param1 + 0x6c),(int)auVar48._0_8_);
      ppppiVar21 = ppppiStack_134;
      if ((ppppiStack_134 != (int ****)0x0) &&
         (iVar17 = (int)ppppiStack_134[1], ppppiStack_134[1] = (int ***)(iVar17 + -1), iVar17 == 0))
      {
        (**(code **)((ulonglong)*(uint *)((int)*ppppiStack_134 + 8) * 4))(ppppiStack_134);
        iVar17 = (int)ppppiVar21[2];
        if ((iVar17 == 0) || (ppppiVar21[2] = (int ***)(iVar17 + -1), iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*ppppiVar21 + 0x10) * 4))(ppppiVar21);
        }
      }
      pppppiStack_138 = *(int ******)(param1 + 0xc);
      ppppiStack_134 = *(int *****)(param1 + 0x10);
      if (ppppiStack_134 != (int ****)0x0) {
        ((int *)ppppiStack_134)[1] = ((int *)ppppiStack_134)[1] + 1;
      }
      dVar28 = unnamed_function_7399();
      pppppiVar10 = pppppiStack_138;
      auVar48._0_8_ = 0.0;
      uVar18 = 0;
      uStack_19c = 0;
      uStack_1a4 = 0;
      uVar37 = *(uint *)(param1 + 0x70);
      if (uVar37 != 0) {
        if (0x3fffffff < uVar37) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        iVar17 = export::_Znwm(uVar37 << 2);
        uStack_1a4 = CONCAT44(uStack_1a4._4_4_,iVar17);
        iVar38 = uVar37 << 3;
        piVar34 = *(int **)(param1 + 0x6c);
        uVar55 = 0;
        uStack_19c = uVar37;
        do {
          ppiStack_198 = (int **)*piVar34;
          piStack_194 = (int *)(iVar17 + uVar55 * 4);
          pcStack_188 = (char *)&uStack_1a4;
          pppiStack_18c = &ppiStack_198;
          pppiStack_190 = (int ***)&piStack_194;
          if (uVar55 == uStack_19c) {
            unnamed_function_350(&pppiStack_190);
            piVar64 = piStack_194;
          }
          else {
            *piStack_194 = (int)ppiStack_198;
            piVar64 = piStack_194 + 1;
          }
          uVar55 = (int)piVar64 - (int)(undefined4 *)uStack_1a4 >> 2;
          uStack_1a4 = CONCAT44(uVar55,(undefined4 *)uStack_1a4);
          piVar34 = piVar34 + 2;
          iVar38 = iVar38 + -8;
          iVar17 = (int)(undefined4 *)uStack_1a4;
        } while (iVar38 != 0);
      }
      dVar28 = (double)(int)dVar28;
      piVar34 = (int *)0x0;
      if ((pppppiVar10 != (int *****)0x0) && (uStack_1a4._4_4_ != 0)) {
        iStack_1c4 = 0;
        uStack_1cc = 0;
        if (0.0 <= dVar28 && dVar28 <= 0.0) {
          dVar28 = 60.0;
        }
        auVar45._8_8_ = uVar52;
        auVar45._0_8_ = dVar28;
        if (1024.0 <= dVar28) {
          auVar45._0_8_ = 0x4090000000000000;
        }
        if (auVar45._0_8_ <= 4.0) {
          auVar45._0_8_ = 0x4010000000000000;
        }
        auVar51 = auVar45._4_12_;
        iVar38 = uStack_1a4._4_4_ << 2;
        iVar17 = 0;
        puVar19 = (undefined4 *)uStack_1a4;
        do {
          pppppiStack_1dc = (int *****)*puVar19;
          if (((pppppiStack_1dc != (int *****)0x0) && (*(char *)(pppppiStack_1dc + 4) == '\x04')) &&
             (pppppiStack_1dc[0xe0] != (int ****)0x0)) {
            pppppiStack_1d4 = (int *****)(piVar34 + iVar17);
            uStack_1b8 = SUB41(&uStack_1cc,0);
            uStack_1b7 = (undefined1)((uint)&uStack_1cc >> 8);
            uStack_1b6 = (undefined1)((uint)&uStack_1cc >> 0x10);
            cStack_1b5 = (char)((uint)&uStack_1cc >> 0x18);
            uStack_1bc = SUB41(&pppppiStack_1dc,0);
            uStack_1bb = (undefined1)((uint)&pppppiStack_1dc >> 8);
            uStack_1ba = (undefined1)((uint)&pppppiStack_1dc >> 0x10);
            uStack_1b9 = (undefined1)((uint)&pppppiStack_1dc >> 0x18);
            pppppppiStack_1c0 = (int *******)&pppppiStack_1d4;
            if (iVar17 == iStack_1c4) {
              unnamed_function_350(&pppppppiStack_1c0);
              pppppiVar24 = pppppiStack_1d4;
            }
            else {
              *pppppiStack_1d4 = (int ****)pppppiStack_1dc;
              pppppiVar24 = (int *****)((int ****)pppppiStack_1d4 + 1);
            }
            iVar17 = (int)pppppiVar24 - (int)(int *)uStack_1cc >> 2;
            uStack_1cc = CONCAT44(iVar17,(int *)uStack_1cc);
            piVar34 = (int *)uStack_1cc;
          }
          puVar19 = puVar19 + 1;
          iVar38 = iVar38 + -4;
        } while (iVar38 != 0);
        if (iVar17 != 0) {
          ppppiVar21 = (int ****)export::_Znwm(0x30);
          *ppppiVar21 = (int ***)0x1c2324;
          ppppiVar21[1] = (int ***)0x0;
          ppppiVar21[2] = (int ***)0x0;
          *(undefined1 (*) [16])(ppppiVar21 + 4) = ZEXT816(0);
          *(undefined1 (*) [16])(ppppiVar21 + 8) = ZEXT816(0);
          iVar17 = iVar17 << 2;
          do {
            uStack_1b8 = 0;
            pppppppiStack_1c0 = (int *******)0x69736f70;
            uStack_1bc = 0x74;
            uStack_1bb = 0x69;
            uStack_1ba = 0x6f;
            uStack_1b9 = 0x6e;
            cStack_1b5 = '\b';
            unnamed_function_6757
                      (&pppppiStack_1d4,*(undefined4 *)(*piVar34 + 0x380),&pppppppiStack_1c0);
            if (cStack_1b5 < '\0') {
              unnamed_function_14769(pppppppiStack_1c0);
            }
            ppppiVar22 = ppppiStack_1d0;
            auVar46._8_8_ = auVar51._4_8_;
            if (pppppiStack_1d4 == (int *****)0x0) {
              auVar3._8_8_ = 0;
              auVar3._0_8_ = auVar46._8_8_;
              auVar46 = auVar3 << 0x40;
            }
            else {
              uVar37 = *(byte *)(pppppiStack_1d4 + 4) - 1 & 0xff;
              if (uVar37 < 4) {
                uVar37 = (uint)*(byte *)(uVar37 + 0x1c2358);
              }
              else {
                uVar37 = 2;
              }
              auVar46._0_8_ =
                   (double)(((uint)pppppiStack_1d4[2] >> (uVar37 & 0x1f)) / (uint)pppppiStack_1d4[5]
                           );
            }
            auVar47._4_12_ = auVar46._4_12_;
            auVar47._0_4_ = (int ***)CONCAT31(0,ppppiStack_1d0 == (int ****)0x0);
            if (auVar47._0_4_ == (int ***)0x0) {
              pppiVar58 = ppppiStack_1d0[1];
              ppppiStack_1d0[1] = (int ***)((int)pppiVar58 + -1);
              auVar47._0_4_ = pppiVar58;
              if (pppiVar58 == (int ***)0x0) {
                (**(code **)(ZEXT48((*ppppiStack_1d0)[2]) * 4))(ppppiStack_1d0);
                auVar47._0_4_ = ppppiVar22[2];
                if (auVar47._0_4_ != (int ***)0x0) {
                  ppppiVar22[2] = (int ***)((int)auVar47._0_4_ + -1);
                  if (auVar47._0_4_ != (int ***)0x0) goto code_r0x806cb99d;
                }
                auVar47._0_4_ = (int ***)ppppiVar22;
                (**(code **)(ZEXT48((*ppppiVar22)[4]) * 4))(ppppiVar22);
              }
            }
code_r0x806cb99d:
            auVar48._8_8_ = auVar47._8_8_;
            auVar48._0_8_ = auVar48._0_8_ + auVar46._0_8_;
            auVar51 = auVar48._4_12_;
            piVar34 = piVar34 + 1;
            iVar17 = iVar17 + -4;
          } while (iVar17 != 0);
          if (auVar48._0_8_ != 0.0) {
            ppppiVar22 = (int ****)export::_Znwm(0x18);
            ppppiVar22[5] = (int ***)0x0;
            *ppppiVar22 = (int ***)0x18ca84;
            *(undefined1 (*) [16])(ppppiVar22 + 1) = ZEXT816(0);
            if (uStack_1cc._4_4_ != (int ****)0x0) {
              ppppiVar20 = ppppiVar22 + 3;
              iVar17 = (int)uStack_1cc._4_4_ << 2;
              piVar34 = (int *)uStack_1cc;
              do {
                pppppiStack_1d4 = *(int ******)(*piVar34 + 4);
                iVar38 = *(int *)(*piVar34 + 8);
                if ((iVar38 == 0) ||
                   (ppppiStack_1d0 = (int ****)export::_ZNSt3__219__shared_weak_count4lockEv(iVar38)
                   , ppppiStack_1d0 == (int ****)0x0)) goto code_r0x806cf2b6;
                pppppiStack_1dc = (int *****)(ppppiVar22[3] + (int)ppppiVar22[4] * 2);
                uStack_1b8 = SUB41(ppppiVar20,0);
                uStack_1b7 = (undefined1)((uint)ppppiVar20 >> 8);
                uStack_1b6 = (undefined1)((uint)ppppiVar20 >> 0x10);
                cStack_1b5 = (char)((uint)ppppiVar20 >> 0x18);
                uStack_1bc = SUB41(&pppppiStack_1d4,0);
                uStack_1bb = (undefined1)((uint)&pppppiStack_1d4 >> 8);
                uStack_1ba = (undefined1)((uint)&pppppiStack_1d4 >> 0x10);
                uStack_1b9 = (undefined1)((uint)&pppppiStack_1d4 >> 0x18);
                pppppppiStack_1c0 = (int *******)&pppppiStack_1dc;
                if (ppppiVar22[4] == ppppiVar22[5]) {
                  unnamed_function_379(&pppppppiStack_1c0);
                  pppppiVar24 = pppppiStack_1dc;
                }
                else {
                  pppppiStack_1dc[1] = ppppiStack_1d0;
                  *pppppiStack_1dc = (int ****)pppppiStack_1d4;
                  ppppiStack_1d0 = (int ****)0x0;
                  pppppiStack_1d4 = (int *****)0x0;
                  pppppiVar24 = pppppiStack_1dc + 2;
                }
                ppppiVar39 = ppppiStack_1d0;
                ppppiVar22[4] = (int ***)((int)pppppiVar24 - (int)ppppiVar22[3] >> 3);
                if ((ppppiStack_1d0 != (int ****)0x0) &&
                   (pppiVar58 = ppppiStack_1d0[1],
                   ppppiStack_1d0[1] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
                  (**(code **)(ZEXT48((*ppppiStack_1d0)[2]) * 4))(ppppiStack_1d0);
                  pppiVar58 = ppppiVar39[2];
                  if ((pppiVar58 == (int ***)0x0) ||
                     (ppppiVar39[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
                    (**(code **)(ZEXT48((*ppppiVar39)[4]) * 4))(ppppiVar39);
                  }
                }
                piVar34 = piVar34 + 1;
                iVar17 = iVar17 + -4;
              } while (iVar17 != 0);
              if (uStack_1cc._4_4_ != (int ****)0x0) {
                do {
                  iVar17 = *(int *)((int)(int *)uStack_1cc + uVar18 * 4);
                  uStack_1b8 = 0;
                  pppppppiStack_1c0 = (int *******)0x69736f70;
                  uStack_1bc = 0x74;
                  uStack_1bb = 0x69;
                  uStack_1ba = 0x6f;
                  uStack_1b9 = 0x6e;
                  cStack_1b5 = '\b';
                  unnamed_function_6757
                            (&pppppiStack_1d4,*(undefined4 *)(iVar17 + 0x380),&pppppppiStack_1c0);
                  if (cStack_1b5 < '\0') {
                    unnamed_function_14769(pppppppiStack_1c0);
                  }
                  if (pppppiStack_1d4 == (int *****)0x0) {
                    dVar28 = 0.0;
                  }
                  else {
                    uVar37 = *(byte *)(pppppiStack_1d4 + 4) - 1 & 0xff;
                    if (uVar37 < 4) {
                      uVar37 = (uint)*(byte *)(uVar37 + 0x1c2358);
                    }
                    else {
                      uVar37 = 2;
                    }
                    dVar28 = auVar45._0_8_ *
                             (double)(((uint)pppppiStack_1d4[2] >> (uVar37 & 0x1f)) /
                                     (uint)pppppiStack_1d4[5]);
                  }
                  dVar28 = FLOOR(dVar28 / auVar48._0_8_ + 0.5);
                  if (dVar28 <= 4.0) {
                    dVar28 = 4.0;
                  }
                  iVar38 = (int)dVar28;
                  unnamed_function_7412
                            (&pppppiStack_1dc,iVar17,iVar38,(double)uVar18 * 131.0 + 4242.0);
                  if (pppppiStack_1dc != (int *****)0x0) {
                    piStack_1e0 = (int *)export::_Znwm(0xf0);
                    *piStack_1e0 = 0x175754;
                    piStack_1e0[1] = 0;
                    piStack_1e0[2] = 0;
                    memory_fill(0,0xa8,0,piStack_1e0 + 0x12);
                    iVar56 = iRam001e4880 + 1;
                    auVar60._8_8_ = 0xfff0000000000000;
                    auVar60._0_8_ = 0xfff0000000000000;
                    iRam001e4880 = iVar56;
                    *(undefined1 (*) [16])(piStack_1e0 + 0x1c) = auVar60;
                    auVar61._8_8_ = 0xfff0000000000000;
                    auVar61._0_8_ = 0x7ff0000000000000;
                    *(undefined1 (*) [16])(piStack_1e0 + 0x18) = auVar61;
                    auVar62._8_8_ = 0x7ff0000000000000;
                    auVar62._0_8_ = 0x7ff0000000000000;
                    *(undefined1 (*) [16])(piStack_1e0 + 0x14) = auVar62;
                    piStack_1e0[4] = iVar56;
                    *(undefined1 (*) [16])(piStack_1e0 + 5) = ZEXT816(0);
                    *(undefined1 (*) [16])(piStack_1e0 + 9) = ZEXT816(0);
                    *(undefined1 (*) [16])(piStack_1e0 + 0xd) = ZEXT816(0);
                    piStack_1e0[0x20] = 0;
                    piStack_1e0[0x21] = 0;
                    *(undefined2 *)(piStack_1e0 + 0x12) = 0;
                    piStack_1e0[0x11] = -1;
                    *(undefined1 (*) [16])(piStack_1e0 + 0x22) = ZEXT816(0);
                    piStack_1e0[0x29] = 0x7fffffff;
                    piStack_1e0[0x2a] = -1;
                    *(undefined1 *)(piStack_1e0 + 0x28) = 0;
                    piStack_1e0[0x26] = 0;
                    piStack_1e0[0x27] = -0x40100000;
                    piStack_1e0[0x2f] = 0;
                    piStack_1e0[0x30] = 0x3f800000;
                    *(undefined1 (*) [16])(piStack_1e0 + 0x2b) = ZEXT816(0);
                    *(undefined1 (*) [16])(piStack_1e0 + 0x36) = ZEXT816(0);
                    *(undefined1 (*) [16])(piStack_1e0 + 0x31) = ZEXT816(0);
                    piStack_1e0[0x35] = 0x3f800000;
                    piStack_1e0[0x3a] = 0x3f800000;
                    piVar34 = piStack_1e0 + 4;
                    uStack_1f4 = 0;
                    uStack_1b8 = 0;
                    pppppppiStack_1c0 = (int *******)0x69736f70;
                    uStack_1bc = 0x74;
                    uStack_1bb = 0x69;
                    uStack_1ba = 0x6f;
                    uStack_1b9 = 0x6e;
                    cStack_1b5 = '\b';
                    uStack_1f8 = 0;
                    ppppiVar39 = pppppiStack_1dc[1];
                    piStack_1e4 = piVar34;
                    if (ppppiVar39 != (int ****)0x0) {
                      if ((int ****)0x3fffffff < ppppiVar39) goto code_r0x806cc401;
                      ppppiVar26 = *pppppiStack_1dc;
                      iVar56 = (int)ppppiVar39 << 2;
                      uStack_1f8 = export::_Znwm(iVar56);
                      if (iVar56 != 0) {
                        memory_copy(0,0,iVar56,ppppiVar26,uStack_1f8);
                      }
                      uStack_1f4 = CONCAT44(ppppiVar39,ppppiVar39);
                    }
                    unnamed_function_6753(&uStack_1ec,&uStack_1f8,3);
                    uStack_270 = uStack_1ec;
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_270);
                    if (uStack_1f8 != 0) {
                      uStack_1f4 = uStack_1f4 & 0xffffffff00000000;
                      unnamed_function_14769(uStack_1f8);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    piVar34 = piStack_1e4;
                    auVar6._8_8_ = 0;
                    auVar6._0_8_ = uStack_200;
                    _auStack_208 = auVar6 << 0x40;
                    cStack_1b5 = '\a';
                    uStack_1bc = (undefined1)uRam0013a33b;
                    uStack_1bb = (undefined1)((uint3)uRam0013a33b >> 8);
                    uStack_1ba = (undefined1)((uint3)uRam0013a33b >> 0x10);
                    uStack_1b9 = 0;
                    piStack_20c = (int *)0x0;
                    pppppppiStack_1c0 = (int *******)ppppppiRam0013a337;
                    ppppiVar39 = pppppiStack_1dc[1];
                    if (ppppiVar39 != (int ****)0x0) {
                      if ((int ****)0x3fffffff < ppppiVar39) goto code_r0x806cc401;
                      ppppiVar26 = *pppppiStack_1dc;
                      iVar56 = (int)ppppiVar39 << 2;
                      piStack_20c = (int *)export::_Znwm(iVar56);
                      auStack_208._4_4_ = ppppiVar39;
                      if (iVar56 != 0) {
                        memory_copy(0,0,iVar56,ppppiVar26,piStack_20c);
                      }
                      auStack_208._0_4_ = ppppiVar39;
                    }
                    unnamed_function_6753(&uStack_200,&piStack_20c,3);
                    uStack_278 = uStack_200;
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_278);
                    if (piStack_20c != (int *)0x0) {
                      auVar7._12_4_ = 0;
                      auVar7._0_12_ = stack0xfffffdfc;
                      _auStack_208 = auVar7 << 0x20;
                      unnamed_function_14769(piStack_20c);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    piVar34 = piStack_1e4;
                    ppppiStack_218 = (int ****)0x0;
                    uStack_220 = 0;
                    cStack_1b5 = '\a';
                    pppppppiStack_1c0 = (int *******)ppppppiRam0013c4a4;
                    uStack_1bc = (undefined1)uRam0013c4a8;
                    uStack_1bb = (undefined1)((uint3)uRam0013c4a8 >> 8);
                    uStack_1ba = (undefined1)((uint3)uRam0013c4a8 >> 0x10);
                    uStack_1b9 = 0;
                    ppppiVar39 = pppppiStack_1dc[4];
                    if (ppppiVar39 != (int ****)0x0) {
                      if ((int ****)0x3fffffff < ppppiVar39) goto code_r0x806cc401;
                      ppppiVar26 = pppppiStack_1dc[3];
                      iVar56 = (int)ppppiVar39 << 2;
                      uVar15 = export::_Znwm(iVar56);
                      if (iVar56 != 0) {
                        memory_copy(0,0,iVar56,ppppiVar26,uVar15);
                      }
                      uStack_220 = CONCAT44(ppppiVar39,uVar15);
                      ppppiStack_218 = ppppiVar39;
                    }
                    unnamed_function_6753(&uStack_214,&uStack_220,3);
                    uStack_280 = CONCAT44(piStack_210,uStack_214);
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_280);
                    iVar56 = (int)(int *)uStack_220;
                    if ((int *)uStack_220 != (int *)0x0) {
                      uStack_220 = uStack_220 & 0xffffffff;
                      unnamed_function_14769(iVar56);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    piVar34 = piStack_1e4;
                    iStack_234 = 0;
                    ppppiStack_230 = (int ****)0x0;
                    uStack_1b6 = 0;
                    cStack_1b5 = '\n';
                    ppppiStack_22c = (int ****)0x0;
                    pppppppiStack_1c0 = (int *******)uRam0012f551;
                    uStack_1bc = (undefined1)((ulonglong)uRam0012f551 >> 0x20);
                    uStack_1bb = (undefined1)((ulonglong)uRam0012f551 >> 0x28);
                    uStack_1ba = (undefined1)((ulonglong)uRam0012f551 >> 0x30);
                    uStack_1b9 = (undefined1)((ulonglong)uRam0012f551 >> 0x38);
                    uStack_1b8 = (undefined1)uRam0012f559;
                    uStack_1b7 = (undefined1)((ushort)uRam0012f559 >> 8);
                    ppppiVar39 = pppppiStack_1dc[7];
                    if (ppppiVar39 != (int ****)0x0) {
                      if ((int ****)0x3fffffff < ppppiVar39) goto code_r0x806cc401;
                      ppppiVar26 = pppppiStack_1dc[6];
                      iVar56 = (int)ppppiVar39 << 2;
                      iStack_234 = export::_Znwm(iVar56);
                      ppppiStack_22c = ppppiVar39;
                      if (iVar56 != 0) {
                        memory_copy(0,0,iVar56,ppppiVar26,iStack_234);
                      }
                    }
                    ppppiStack_230 = ppppiStack_22c;
                    unnamed_function_6753(&ppppiStack_228,&iStack_234,4);
                    uStack_288 = CONCAT44(ppiStack_224,ppppiStack_228);
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_288);
                    if (iStack_234 != 0) {
                      ppppiStack_230 = (int ****)0x0;
                      unnamed_function_14769(iStack_234);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    piVar34 = piStack_1e4;
                    pppppppiStack_1c0 = (int *******)export::_Znwm(0x10);
                    *(undefined1 *)((int)pppppppiStack_1c0 + 0xb) = 0;
                    *(undefined4 *)((int)pppppppiStack_1c0 + 7) = uRam00132d33;
                    *(ulonglong *)pppppppiStack_1c0 =
                         CONCAT17((undefined1)uRam00132d33,uRam00132d2c);
                    uStack_1bc = 0xb;
                    uStack_1bb = 0;
                    uStack_1ba = 0;
                    uStack_1b9 = 0;
                    uStack_1b8 = 0x10;
                    uStack_1b7 = 0;
                    uStack_1b6 = 0;
                    cStack_1b5 = -0x80;
                    ppppiStack_240 = (int ****)0x0;
                    uStack_248 = 0;
                    ppppiVar39 = pppppiStack_1dc[10];
                    if (ppppiVar39 != (int ****)0x0) {
                      if ((int ****)0x3fffffff < ppppiVar39) goto code_r0x806cc401;
                      ppppiVar26 = pppppiStack_1dc[9];
                      iVar56 = (int)ppppiVar39 << 2;
                      uVar15 = export::_Znwm(iVar56);
                      if (iVar56 != 0) {
                        memory_copy(0,0,iVar56,ppppiVar26,uVar15);
                      }
                      uStack_248 = CONCAT44(ppppiVar39,uVar15);
                      ppppiStack_240 = ppppiVar39;
                    }
                    unnamed_function_6753(&uStack_23c,&uStack_248,4);
                    uStack_290 = uStack_23c;
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_290);
                    iVar56 = (int)uStack_248;
                    if ((int)uStack_248 != 0) {
                      uStack_248 = uStack_248 & 0xffffffff;
                      unnamed_function_14769(iVar56);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    uVar37 = iVar38 << 2;
                    if (uVar37 == 0) {
                      pfVar23 = (float *)0x0;
                      iVar56 = 0;
                    }
                    else {
                      if (0x3fffffff < uVar37) {
code_r0x806cc401:
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      iVar56 = 0;
                      iVar38 = iVar38 << 4;
                      pfVar23 = (float *)export::_Znwm(iVar38);
                      if (iVar38 != 0) {
                        memory_fill(0,iVar38,0,pfVar23);
                        dVar28 = (double)uVar18 * 6151.0 + 90001.0;
                        iVar56 = iVar38 >> 2;
                        pfVar13 = pfVar23;
                        iVar38 = iVar56;
                        do {
                          dVar28 = dVar28 * 1103515245.0 + 12345.0;
                          dVar65 = dVar28 * 4.656612873077393e-10;
                          if (0.0 <= dVar65) {
                            dVar65 = FLOOR(dVar65);
                          }
                          else {
                            dVar65 = CEIL(dVar65);
                          }
                          dVar28 = (double)((ulonglong)ABS(dVar28 - dVar65 * 2147483648.0) |
                                           (ulonglong)dVar28 & 0x8000000000000000);
                          *pfVar13 = (float)(dVar28 * 4.656612873077393e-10);
                          dVar28 = dVar28 * 1103515245.0 + 12345.0;
                          dVar65 = dVar28 * 4.656612873077393e-10;
                          if (0.0 <= dVar65) {
                            dVar65 = FLOOR(dVar65);
                          }
                          else {
                            dVar65 = CEIL(dVar65);
                          }
                          dVar28 = (double)((ulonglong)ABS(dVar28 - dVar65 * 2147483648.0) |
                                           (ulonglong)dVar28 & 0x8000000000000000);
                          pfVar13[1] = (float)(dVar28 * 4.656612873077393e-10);
                          pfVar13 = pfVar13 + 2;
                          iVar38 = iVar38 + -2;
                        } while (iVar38 != 0);
                      }
                    }
                    piVar34 = piStack_1e4;
                    uStack_258 = CONCAT44(uVar37,iVar56);
                    uStack_260 = CONCAT44(pfVar23,(int *)uStack_260);
                    cStack_1b5 = '\x05';
                    uStack_1bb = 0;
                    pppppppiStack_1c0 = pppppppiRam001471a8;
                    uStack_1bc = uRam001471ac;
                    unnamed_function_6753(&uStack_250,(int)&uStack_260 + 4,4);
                    uStack_298 = uStack_250;
                    unnamed_function_6758(piVar34,&pppppppiStack_1c0,&uStack_298);
                    if (uStack_260._4_4_ != 0) {
                      uStack_258 = uStack_258 & 0xffffffff00000000;
                      unnamed_function_14769(uStack_260._4_4_);
                    }
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    iVar38 = *(int *)(iVar17 + 0x380);
                    if (*(char *)(iVar38 + 0x39) == '\0') {
                      unnamed_function_6762(iVar38);
                      iVar38 = *(int *)(iVar17 + 0x380);
                      if (*(char *)(iVar38 + 0x39) == '\x01') goto code_r0x806cc4d4;
                    }
                    else {
code_r0x806cc4d4:
                      auVar49 = *(undefined1 (*) [16])(iVar38 + 0x80);
                      auVar50 = *(undefined1 (*) [16])(iVar38 + 0x70);
                      *(undefined1 *)((int)piStack_1e4 + 0x39) = 1;
                      *(undefined1 (*) [16])(piStack_1e4 + 0x1c) = auVar50;
                      *(undefined1 (*) [16])(piStack_1e4 + 0x20) = auVar49;
                    }
                    uStack_300 = 0;
                    ppppiStack_304 = (int ****)&uStack_300;
                    uVar15 = unnamed_function_7533();
                    unnamed_function_7362(&ppppiStack_304,uVar15);
                    ppppiStack_310 = (int ****)&uStack_30c;
                    uStack_30c = 0;
                    unnamed_function_7393(&uStack_318);
                    uVar52 = uStack_318;
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 0x27) = uVar52;
                    *(undefined1 *)(puVar19 + 4) = 10;
                    cStack_3a5 = '\t';
                    ppppppiStack_3b0 = (int ******)uRam00166f01;
                    uStack_3ac = (undefined1)((ulonglong)uRam00166f01 >> 0x20);
                    uStack_3ab = (undefined1)((ulonglong)uRam00166f01 >> 0x28);
                    uStack_3aa = (undefined1)((ulonglong)uRam00166f01 >> 0x30);
                    uStack_3a9 = (undefined1)((ulonglong)uRam00166f01 >> 0x38);
                    uStack_3a8 = uRam00166f09;
                    uStack_3a7 = 0;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    unnamed_function_7393(&uStack_320);
                    uVar52 = uStack_320;
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 0x27) = uVar52;
                    *(undefined1 *)(puVar19 + 4) = 10;
                    cStack_3a5 = '\t';
                    ppppppiStack_3b0 = (int ******)uRam00166ab7;
                    uStack_3ac = (undefined1)((ulonglong)uRam00166ab7 >> 0x20);
                    uStack_3ab = (undefined1)((ulonglong)uRam00166ab7 >> 0x28);
                    uStack_3aa = (undefined1)((ulonglong)uRam00166ab7 >> 0x30);
                    uStack_3a9 = (undefined1)((ulonglong)uRam00166ab7 >> 0x38);
                    uStack_3a8 = uRam00166abf;
                    uStack_3a7 = 0;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    unnamed_function_7393(&uStack_328);
                    uVar52 = uStack_328;
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 0x27) = uVar52;
                    *(undefined1 *)(puVar19 + 4) = 10;
                    cStack_3a5 = '\t';
                    ppppppiStack_3b0 = (int ******)uRam00166684;
                    uStack_3ac = (undefined1)((ulonglong)uRam00166684 >> 0x20);
                    uStack_3ab = (undefined1)((ulonglong)uRam00166684 >> 0x28);
                    uStack_3aa = (undefined1)((ulonglong)uRam00166684 >> 0x30);
                    uStack_3a9 = (undefined1)((ulonglong)uRam00166684 >> 0x38);
                    uStack_3a8 = uRam0016668c;
                    uStack_3a7 = 0;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    unnamed_function_7406(&uStack_330);
                    uVar52 = uStack_330;
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 0x27) = uVar52;
                    *(undefined1 *)(puVar19 + 4) = 10;
                    uStack_3a6 = 0;
                    cStack_3a5 = '\n';
                    ppppppiStack_3b0 = (int ******)uRam0014253d;
                    uStack_3ac = (undefined1)((ulonglong)uRam0014253d >> 0x20);
                    uStack_3ab = (undefined1)((ulonglong)uRam0014253d >> 0x28);
                    uStack_3aa = (undefined1)((ulonglong)uRam0014253d >> 0x30);
                    uStack_3a9 = (undefined1)((ulonglong)uRam0014253d >> 0x38);
                    uStack_3a8 = (undefined1)uRam00142545;
                    uStack_3a7 = (undefined1)((ushort)uRam00142545 >> 8);
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 6) = 0x4090e00000000000;
                    *(undefined1 *)(puVar19 + 4) = 1;
                    ppppppiStack_3b0 = (int ******)export::_Znwm(0x10);
                    *(undefined1 *)((int *****)ppppppiStack_3b0 + 3) = 0;
                    *(undefined8 *)ppppppiStack_3b0 = uRam00152f0a;
                    ((int *****)ppppppiStack_3b0)[2] = ppppiRam00152f12;
                    uStack_3ac = 0xc;
                    uStack_3ab = 0;
                    uStack_3aa = 0;
                    uStack_3a9 = 0;
                    uStack_3a8 = 0x10;
                    uStack_3a7 = 0;
                    uStack_3a6 = 0;
                    cStack_3a5 = -0x80;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined1 *)(puVar19 + 4) = 1;
                    ppppppiStack_3b0 = (int ******)export::_Znwm(0x10);
                    *(undefined1 *)((int)ppppppiStack_3b0 + 0xe) = 0;
                    *(ulonglong *)ppppppiStack_3b0 = CONCAT26(uRam00140e5b,uRam00140e55);
                    *(ulonglong *)((int)ppppppiStack_3b0 + 6) = CONCAT62(uRam00140e5d,uRam00140e5b);
                    uStack_3ac = 0xe;
                    uStack_3ab = 0;
                    uStack_3aa = 0;
                    uStack_3a9 = 0;
                    uStack_3a8 = 0x10;
                    uStack_3a7 = 0;
                    uStack_3a6 = 0;
                    cStack_3a5 = -0x80;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined1 *)(puVar19 + 4) = 1;
                    uStack_3a8 = 0;
                    ppppppiStack_3b0 = (int ******)0x72416666;
                    uStack_3ac = 99;
                    uStack_3ab = 0x54;
                    uStack_3aa = 0x6f;
                    uStack_3a9 = 0x70;
                    cStack_3a5 = '\b';
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    *(undefined8 *)(puVar19 + 6) = 0x3ff0000000000000;
                    *(undefined1 *)(puVar19 + 4) = 1;
                    cStack_3a5 = '\a';
                    ppppppiStack_3b0 = (int ******)pppppiRam0013ac63;
                    uStack_3ac = (undefined1)uRam0013ac67;
                    uStack_3ab = (undefined1)((uint3)uRam0013ac67 >> 8);
                    uStack_3aa = (undefined1)((uint3)uRam0013ac67 >> 0x10);
                    uStack_3a9 = 0;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    if (iVar17 == 0) {
                      memory_copy(0,0,0x80,0x1c2240,&ppppppiStack_3b0);
                    }
                    else {
                      memory_copy(0,0,0x80,iVar17 + 0x3b0,&ppppppiStack_3b0);
                    }
                    pppppiVar24 = (int *****)export::_Znwm(0xd0);
                    *pppppiVar24 = (int ****)0x175b6c;
                    pppppiVar24[1] = (int ****)0x0;
                    pppppiVar24[2] = (int ****)0x0;
                    memory_fill(0,0xc0,0,pppppiVar24 + 4);
                    *(undefined1 *)(pppppiVar24 + 4) = 9;
                    memory_copy(0,0,0x80,&ppppppiStack_3b0,pppppiVar24 + 6);
                    uStack_2d0._2_1_ = 0;
                    uStack_2d0._3_1_ = '\n';
                    pauStack_2d8 = (undefined1 (*) [16])uRam0012f1f8;
                    pcStack_2d4 = (char *)((ulonglong)uRam0012f1f8 >> 0x20);
                    uStack_2d0._0_2_ = uRam0012f200;
                    ppauStack_2f8 = &pauStack_2d8;
                    unnamed_function_945(&pauStack_2e8,&ppppiStack_310,&ppauStack_2f8);
                    pauVar53 = pauStack_2e8;
                    *(int ******)((int)pauStack_2e8[1] + 0xc) = pppppiVar24 + 4;
                    pppppiVar40 = *(int ******)pauVar53[2];
                    *(int ******)pauVar53[2] = pppppiVar24;
                    if ((pppppiVar40 != (int *****)0x0) &&
                       (ppppiVar39 = pppppiVar40[1],
                       pppppiVar40[1] = (int ****)((int)ppppiVar39 + -1),
                       ppppiVar39 == (int ****)0x0)) {
                      (**(code **)(ZEXT48((*pppppiVar40)[2]) * 4))(pppppiVar40);
                      ppppiVar39 = pppppiVar40[2];
                      if ((ppppiVar39 == (int ****)0x0) ||
                         (pppppiVar40[2] = (int ****)((int)ppppiVar39 + -1),
                         ppppiVar39 == (int ****)0x0)) {
                        (**(code **)(ZEXT48((*pppppiVar40)[4]) * 4))(pppppiVar40);
                      }
                    }
                    if (uStack_2d0._3_1_ < '\0') {
                      unnamed_function_14769(pauStack_2d8);
                    }
                    if (iVar17 == 0) {
                      memory_copy(0,0,0x80,0x1c2240,&ppppppiStack_3b0);
                    }
                    else {
                      memory_copy(0,0,0x80,iVar17 + 0x430,&ppppppiStack_3b0);
                    }
                    pppppiVar24 = (int *****)export::_Znwm(0xd0);
                    *pppppiVar24 = (int ****)0x175b6c;
                    pppppiVar24[1] = (int ****)0x0;
                    pppppiVar24[2] = (int ****)0x0;
                    memory_fill(0,0xc0,0,pppppiVar24 + 4);
                    *(undefined1 *)(pppppiVar24 + 4) = 9;
                    memory_copy(0,0,0x80,&ppppppiStack_3b0,pppppiVar24 + 6);
                    pauStack_2d8 = (undefined1 (*) [16])export::_Znwm(0x20);
                    pauStack_2d8[1][1] = '\0';
                    *pauStack_2d8 = auRam00142161;
                    pauStack_2d8[1][0] = cRam00142171;
                    pcStack_2d4 = (char *)0x11;
                    uStack_2d0._0_2_ = 0x20;
                    uStack_2d0._2_1_ = 0;
                    uStack_2d0._3_1_ = -0x80;
                    ppauStack_2f8 = &pauStack_2d8;
                    unnamed_function_945(&pauStack_2e8,&ppppiStack_310,&ppauStack_2f8);
                    pauVar53 = pauStack_2e8;
                    *(int ******)((int)pauStack_2e8[1] + 0xc) = pppppiVar24 + 4;
                    pppppiVar40 = *(int ******)pauVar53[2];
                    *(int ******)pauVar53[2] = pppppiVar24;
                    if ((pppppiVar40 != (int *****)0x0) &&
                       (ppppiVar39 = pppppiVar40[1],
                       pppppiVar40[1] = (int ****)((int)ppppiVar39 + -1),
                       ppppiVar39 == (int ****)0x0)) {
                      (**(code **)(ZEXT48((*pppppiVar40)[2]) * 4))(pppppiVar40);
                      ppppiVar39 = pppppiVar40[2];
                      if ((ppppiVar39 == (int ****)0x0) ||
                         (pppppiVar40[2] = (int ****)((int)ppppiVar39 + -1),
                         ppppiVar39 == (int ****)0x0)) {
                        (**(code **)(ZEXT48((*pppppiVar40)[4]) * 4))(pppppiVar40);
                      }
                    }
                    if (uStack_2d0._3_1_ < '\0') {
                      unnamed_function_14769(pauStack_2d8);
                    }
                    iVar38 = 0;
                    uVar15 = 0;
                    if ((iVar17 != 0) &&
                       (iVar56 = *(int *)(iVar17 + 0x3a4), iVar38 = 0, uVar15 = 0, iVar56 != 0)) {
                      uVar15 = *(undefined4 *)(iVar56 + 0x28);
                      iVar38 = *(int *)(iVar56 + 0x2c);
                      if (iVar38 == 0) {
                        iVar38 = 0;
                      }
                      else {
                        *(int *)(iVar38 + 4) = *(int *)(iVar38 + 4) + 1;
                      }
                    }
                    puVar19 = (undefined4 *)export::_Znwm(0xd0);
                    *puVar19 = 0x175b6c;
                    *(undefined8 *)(puVar19 + 1) = 0;
                    memory_fill(0,0xc0,0,puVar19 + 4);
                    puVar19[0x28] = iVar38;
                    puVar19[0x27] = uVar15;
                    *(undefined1 *)(puVar19 + 4) = 10;
                    ppppppiStack_3b0 = (int ******)export::_Znwm(0x10);
                    *(undefined1 *)((int)ppppppiStack_3b0 + 0xb) = 0;
                    *(ulonglong *)ppppppiStack_3b0 = CONCAT17((undefined1)uRam00142851,uRam0014284a)
                    ;
                    *(undefined4 *)((int)ppppppiStack_3b0 + 7) = uRam00142851;
                    uStack_3ac = 0xb;
                    uStack_3ab = 0;
                    uStack_3aa = 0;
                    uStack_3a9 = 0;
                    uStack_3a8 = 0x10;
                    uStack_3a7 = 0;
                    uStack_3a6 = 0;
                    cStack_3a5 = -0x80;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_945(&pauStack_2d8,&ppppiStack_310,&pauStack_2e8);
                    *(undefined4 **)(pauStack_2d8[1] + 0xc) = puVar19 + 4;
                    piVar34 = *(int **)pauStack_2d8[2];
                    *(undefined4 **)pauStack_2d8[2] = puVar19;
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    unnamed_function_7362(&ppppiStack_304,&ppppiStack_310);
                    ppppiStack_3bc = ppppiStack_304;
                    pppiStack_3b8 = (int ***)(int **)uStack_300;
                    iStack_3b4 = uStack_300._4_4_;
                    ppppiVar39 = &pppiStack_3b8;
                    if (uStack_300._4_4_ != 0) {
                      ((int **)uStack_300)[2] = (int *)&pppiStack_3b8;
                      uStack_300 = 0;
                      ppppiVar39 = ppppiStack_3bc;
                      ppppiStack_304 = (int ****)&uStack_300;
                    }
                    ppppiStack_3bc = ppppiVar39;
                    if (cRam001e529c == '\0') {
                      iVar38 = unnamed_function_547(acStack_809 + 1,0x155907);
                      unnamed_function_547(iVar38 + 0xc,0x1556a9);
                      unnamed_function_547(iVar38 + 0x18,0x15902c);
                      unnamed_function_547(iVar38 + 0x24,0x159a31);
                      unnamed_function_547(iVar38 + 0x30,0x1565a6);
                      unnamed_function_547(iVar38 + 0x3c,0x157539);
                      unnamed_function_547(iVar38 + 0x48,0x15b94a);
                      unnamed_function_547(iVar38 + 0x54,0x15ad3f);
                      unnamed_function_547(iVar38 + 0x60,0x15a8f9);
                      unnamed_function_547(iVar38 + 0x6c,0x155f12);
                      unnamed_function_547(iVar38 + 0x78,0x15a129);
                      unnamed_function_547(iVar38 + 0x84,0x159cf2);
                      unnamed_function_547(iVar38 + 0x90,0x158a34);
                      unnamed_function_547(iVar38 + 0x9c,0x15aae7);
                      unnamed_function_547(iVar38 + 0xa8,0x156fc6);
                      unnamed_function_547(iVar38 + 0xb4,0x15a637);
                      unnamed_function_547(iVar38 + 0xc0,0x1587e5);
                      unnamed_function_547(iVar38 + 0xcc,0x1566af);
                      unnamed_function_547(iVar38 + 0xd8,0x1597db);
                      unnamed_function_547(iVar38 + 0xe4,0x156649);
                      unnamed_function_547(iVar38 + 0xf0,0x15c038);
                      unnamed_function_547(iVar38 + 0xfc,0x15a49e);
                      unnamed_function_547(iVar38 + 0x108,0x15a5da);
                      unnamed_function_547(iVar38 + 0x114,0x158a04);
                      unnamed_function_547(iVar38 + 0x120,0x158df6);
                      unnamed_function_547(iVar38 + 300,0x157668);
                      unnamed_function_547(iVar38 + 0x138,0x157e6b);
                      unnamed_function_547(iVar38 + 0x144,0x157a55);
                      unnamed_function_547(iVar38 + 0x150,0x1575f7);
                      unnamed_function_547(iVar38 + 0x15c,0x15b17e);
                      unnamed_function_547(iVar38 + 0x168,0x15b932);
                      unnamed_function_547(iVar38 + 0x174,0x15b121);
                      unnamed_function_547(iVar38 + 0x180,0x15735c);
                      unnamed_function_547(iVar38 + 0x18c,0x1595c5);
                      unnamed_function_547(iVar38 + 0x198,0x1592ce);
                      unnamed_function_547(iVar38 + 0x1a4,0x15976c);
                      unnamed_function_547(iVar38 + 0x1b0,0x159cb7);
                      unnamed_function_547(iVar38 + 0x1bc,0x12d580);
                      unnamed_function_547(iVar38 + 0x1c8,0x1567c6);
                      unnamed_function_547(iVar38 + 0x1d4,0x15eee9);
                      unnamed_function_547(iVar38 + 0x1e0,0x1629a1);
                      unnamed_function_547(iVar38 + 0x1ec,0x163389);
                      unnamed_function_547(iVar38 + 0x1f8,0x1563ef);
                      unnamed_function_547(iVar38 + 0x204,0x1624de);
                      unnamed_function_547(iVar38 + 0x210,0x161fe2);
                      unnamed_function_547(iVar38 + 0x21c,0x16260b);
                      unnamed_function_547(iVar38 + 0x228,0x16cee9);
                      unnamed_function_547(iVar38 + 0x234,0x165622);
                      unnamed_function_547(iVar38 + 0x240,0x161b2b);
                      unnamed_function_547(iVar38 + 0x24c,0x15a5f6);
                      unnamed_function_547(iVar38 + 600,0x16c801);
                      unnamed_function_547(iVar38 + 0x264,0x16c748);
                      unnamed_function_547(iVar38 + 0x270,0x16c716);
                      unnamed_function_547(iVar38 + 0x27c,0x15e6cb);
                      unnamed_function_547(iVar38 + 0x288,0x156559);
                      unnamed_function_547(iVar38 + 0x294,0x155afb);
                      unnamed_function_547(iVar38 + 0x2a0,0x16017a);
                      unnamed_function_547(iVar38 + 0x2ac,0x161ab4);
                      unnamed_function_547(iVar38 + 0x2b8,0x16aa43);
                      unnamed_function_547(iVar38 + 0x2c4,0x15f820);
                      unnamed_function_547(iVar38 + 0x2d0,0x1589cc);
                      unnamed_function_547(iVar38 + 0x2dc,0x16ab55);
                      unnamed_function_547(iVar38 + 0x2e8,0x164967);
                      unnamed_function_547(iVar38 + 0x2f4,0x1630a3);
                      unnamed_function_547(iVar38 + 0x300,0x163a48);
                      unnamed_function_547(iVar38 + 0x30c,0x1642df);
                      unnamed_function_547(iVar38 + 0x318,0x164eeb);
                      unnamed_function_547(iVar38 + 0x324,0x15c94a);
                      unnamed_function_547(iVar38 + 0x330,0x159e3d);
                      unnamed_function_547(iVar38 + 0x33c,0x1583eb);
                      unnamed_function_547(iVar38 + 0x348,0x159e23);
                      unnamed_function_547(iVar38 + 0x354,0x159e9b);
                      unnamed_function_547(iVar38 + 0x360,0x162fa6);
                      unnamed_function_547(iVar38 + 0x36c,0x156def);
                      unnamed_function_547(iVar38 + 0x378,0x15fb02);
                      unnamed_function_547(iVar38 + 900,0x15d7f3);
                      unnamed_function_547(iVar38 + 0x390,0x164289);
                      unnamed_function_547(iVar38 + 0x39c,0x16ac9f);
                      unnamed_function_547(iVar38 + 0x3a8,0x15dae7);
                      unnamed_function_547(iVar38 + 0x3b4,0x161eee);
                      unnamed_function_547(iVar38 + 0x3c0,0x16cfcf);
                      unnamed_function_547(iVar38 + 0x3cc,0x1620dd);
                      unnamed_function_547(iVar38 + 0x3d8,0x16cf86);
                      unnamed_function_547(iVar38 + 0x3e4,0x1620dd);
                      unnamed_function_547(iVar38 + 0x3f0,0x16b24a);
                      unnamed_function_547(iVar38 + 0x3fc,0x16003c);
                      unnamed_function_547(iVar38 + 0x408,0x15e40d);
                      unnamed_function_547(iVar38 + 0x414,0x12d514);
                      uStack_3e4 = 0x58;
                      auStack_868[0] = CONCAT44(0x58,iVar38);
                      iStack_3e8 = iVar38;
                      unnamed_function_7367(0x1e5290,auStack_868);
                      iVar38 = 0x420;
                      do {
                        if (acStack_809[iVar38] < '\0') {
                          unnamed_function_14769(*(undefined4 *)((int)auStack_814 + iVar38));
                        }
                        iVar38 = iVar38 + -0xc;
                      } while (iVar38 != 0);
                      unnamed_function_14685(0x21d3);
                      cRam001e529c = '\x01';
                    }
                    if (cRam001e52ac == '\0') {
                      iVar38 = unnamed_function_547(acStack_a6d + 1,0x155907);
                      unnamed_function_547(iVar38 + 0xc,0x15ccfa);
                      unnamed_function_547(iVar38 + 0x18,0x15cb97);
                      unnamed_function_547(iVar38 + 0x24,0x15ca3a);
                      unnamed_function_547(iVar38 + 0x30,0x15aa92);
                      unnamed_function_547(iVar38 + 0x3c,0x157e9e);
                      unnamed_function_547(iVar38 + 0x48,0x15b70b);
                      unnamed_function_547(iVar38 + 0x54,0x15ae43);
                      unnamed_function_547(iVar38 + 0x60,0x15afa0);
                      unnamed_function_547(iVar38 + 0x6c,0x15a83b);
                      unnamed_function_547(iVar38 + 0x78,0x15c19d);
                      unnamed_function_547(iVar38 + 0x84,0x15c119);
                      unnamed_function_547(iVar38 + 0x90,0x15601a);
                      unnamed_function_547(iVar38 + 0x9c,0x157012);
                      unnamed_function_547(iVar38 + 0xa8,0x157743);
                      unnamed_function_547(iVar38 + 0xb4,0x15b139);
                      unnamed_function_547(iVar38 + 0xc0,0x1592e4);
                      unnamed_function_547(iVar38 + 0xcc,0x158a1c);
                      unnamed_function_547(iVar38 + 0xd8,0x15abb8);
                      unnamed_function_547(iVar38 + 0xe4,0x15941e);
                      unnamed_function_547(iVar38 + 0xf0,0x1576bb);
                      unnamed_function_547(iVar38 + 0xfc,0x156b78);
                      unnamed_function_547(iVar38 + 0x108,0x15af1b);
                      unnamed_function_547(iVar38 + 0x114,0x15b6f2);
                      unnamed_function_547(iVar38 + 0x120,0x15621c);
                      unnamed_function_547(iVar38 + 300,0x157119);
                      unnamed_function_547(iVar38 + 0x138,0x15a783);
                      unnamed_function_547(iVar38 + 0x144,0x1587a9);
                      unnamed_function_547(iVar38 + 0x150,0x158fa5);
                      unnamed_function_547(iVar38 + 0x15c,0x15a7c5);
                      unnamed_function_547(iVar38 + 0x168,0x15b011);
                      unnamed_function_547(iVar38 + 0x174,0x157f17);
                      unnamed_function_547(iVar38 + 0x180,0x156203);
                      unnamed_function_547(iVar38 + 0x18c,0x15a9c1);
                      unnamed_function_547(iVar38 + 0x198,0x157d56);
                      unnamed_function_547(iVar38 + 0x1a4,0x157d1e);
                      unnamed_function_547(iVar38 + 0x1b0,0x157ac6);
                      unnamed_function_547(iVar38 + 0x1bc,0x15b5ac);
                      unnamed_function_547(iVar38 + 0x1c8,0x15ad3f);
                      unnamed_function_547(iVar38 + 0x1d4,0x15b17e);
                      unnamed_function_547(iVar38 + 0x1e0,0x15b932);
                      unnamed_function_547(iVar38 + 0x1ec,0x15b121);
                      unnamed_function_547(iVar38 + 0x1f8,0x15735c);
                      unnamed_function_547(iVar38 + 0x204,0x1595c5);
                      unnamed_function_547(iVar38 + 0x210,0x1592ce);
                      unnamed_function_547(iVar38 + 0x21c,0x15976c);
                      unnamed_function_547(iVar38 + 0x228,0x159cb7);
                      unnamed_function_547(iVar38 + 0x234,0x12d695);
                      unnamed_function_547(iVar38 + 0x240,0x15f039);
                      unnamed_function_547(iVar38 + 0x24c,0x15f013);
                      unnamed_function_547(iVar38 + 600,0x15e026);
                      unnamed_function_547(iVar38 + 0x264,0x162ed6);
                      unnamed_function_547(iVar38 + 0x270,0x12d514);
                      unnamed_function_547(iVar38 + 0x27c,0x12d6d2);
                      unnamed_function_547(iVar38 + 0x288,0x162fd5);
                      unnamed_function_547(iVar38 + 0x294,0x15f644);
                      unnamed_function_547(iVar38 + 0x2a0,0x15e84b);
                      unnamed_function_547(iVar38 + 0x2ac,0x15e8df);
                      unnamed_function_547(iVar38 + 0x2b8,0x15e8a8);
                      unnamed_function_547(iVar38 + 0x2c4,0x15e884);
                      unnamed_function_547(iVar38 + 0x2d0,0x12d514);
                      unnamed_function_547(iVar38 + 0x2dc,0x12d580);
                      unnamed_function_547(iVar38 + 0x2e8,0x15b431);
                      unnamed_function_547(iVar38 + 0x2f4,0x15b2c8);
                      unnamed_function_547(iVar38 + 0x300,0x159cd0);
                      unnamed_function_547(iVar38 + 0x30c,0x160444);
                      unnamed_function_547(iVar38 + 0x318,0x16042b);
                      unnamed_function_547(iVar38 + 0x324,0x16ccdc);
                      unnamed_function_547(iVar38 + 0x330,0x1625c2);
                      unnamed_function_547(iVar38 + 0x33c,0x15b46d);
                      unnamed_function_547(iVar38 + 0x348,0x15b393);
                      unnamed_function_547(iVar38 + 0x354,0x15cef7);
                      unnamed_function_547(iVar38 + 0x360,0x12de3a);
                      unnamed_function_547(iVar38 + 0x36c,0x1616f6);
                      unnamed_function_547(iVar38 + 0x378,0x16ac24);
                      unnamed_function_547(iVar38 + 900,0x15e2d6);
                      unnamed_function_547(iVar38 + 0x390,0x1670dc);
                      unnamed_function_547(iVar38 + 0x39c,0x16d26e);
                      unnamed_function_547(iVar38 + 0x3a8,0x164f6c);
                      unnamed_function_547(iVar38 + 0x3b4,0x16ce5f);
                      unnamed_function_547(iVar38 + 0x3c0,0x15c22d);
                      unnamed_function_547(iVar38 + 0x3cc,0x161e32);
                      unnamed_function_547(iVar38 + 0x3d8,0x16af64);
                      unnamed_function_547(iVar38 + 0x3e4,0x1623cd);
                      unnamed_function_547(iVar38 + 0x3f0,0x16ad1a);
                      unnamed_function_547(iVar38 + 0x3fc,0x16c9a6);
                      unnamed_function_547(iVar38 + 0x408,0x15b728);
                      unnamed_function_547(iVar38 + 0x414,0x16399b);
                      unnamed_function_547(iVar38 + 0x420,0x12d513);
                      unnamed_function_547(iVar38 + 0x42c,0x12df70);
                      unnamed_function_547(iVar38 + 0x438,0x16cddc);
                      unnamed_function_547(iVar38 + 0x444,0x158fbe);
                      unnamed_function_547(iVar38 + 0x450,0x166410);
                      unnamed_function_547(iVar38 + 0x45c,0x15ce30);
                      unnamed_function_547(iVar38 + 0x468,0x1605b2);
                      unnamed_function_547(iVar38 + 0x474,0x15c4d5);
                      unnamed_function_547(iVar38 + 0x480,0x15c6a0);
                      unnamed_function_547(iVar38 + 0x48c,0x12d513);
                      unnamed_function_547(iVar38 + 0x498,0x15b48b);
                      unnamed_function_547(iVar38 + 0x4a4,0x1359d4);
                      unnamed_function_547(iVar38 + 0x4b0,0x15f2cf);
                      unnamed_function_547(iVar38 + 0x4bc,0x16caa3);
                      unnamed_function_547(iVar38 + 0x4c8,0x159faf);
                      unnamed_function_547(iVar38 + 0x4d4,0x15ef47);
                      unnamed_function_547(iVar38 + 0x4e0,0x15c87d);
                      unnamed_function_547(iVar38 + 0x4ec,0x156d0e);
                      unnamed_function_547(iVar38 + 0x4f8,0x156264);
                      unnamed_function_547(iVar38 + 0x504,0x15e7cf);
                      unnamed_function_547(iVar38 + 0x510,0x12e05e);
                      unnamed_function_547(iVar38 + 0x51c,0x16ab0c);
                      unnamed_function_547(iVar38 + 0x528,0x164221);
                      unnamed_function_547(iVar38 + 0x534,0x12d513);
                      unnamed_function_547(iVar38 + 0x540,0x15702a);
                      unnamed_function_547(iVar38 + 0x54c,0x12ddcb);
                      unnamed_function_547(iVar38 + 0x558,0x15c25b);
                      unnamed_function_547(iVar38 + 0x564,0x16afad);
                      unnamed_function_547(iVar38 + 0x570,0x1616d4);
                      unnamed_function_547(iVar38 + 0x57c,0x16286d);
                      unnamed_function_547(iVar38 + 0x588,0x12d513);
                      unnamed_function_547(iVar38 + 0x594,0x160f33);
                      unnamed_function_547(iVar38 + 0x5a0,0x12e009);
                      unnamed_function_547(iVar38 + 0x5ac,0x15a859);
                      unnamed_function_547(iVar38 + 0x5b8,0x16aeb4);
                      unnamed_function_547(iVar38 + 0x5c4,0x15eded);
                      unnamed_function_547(iVar38 + 0x5d0,0x15885a);
                      unnamed_function_547(iVar38 + 0x5dc,0x1641af);
                      unnamed_function_547(iVar38 + 0x5e8,0x12d513);
                      unnamed_function_547(iVar38 + 0x5f4,0x1647c8);
                      unnamed_function_547(iVar38 + 0x600,0x160865);
                      unnamed_function_547(iVar38 + 0x60c,0x1592fb);
                      unnamed_function_547(iVar38 + 0x618,0x15b44f);
                      unnamed_function_547(iVar38 + 0x624,0x16cc14);
                      unnamed_function_547(iVar38 + 0x630,0x165a2a);
                      unnamed_function_547(iVar38 + 0x63c,0x164309);
                      unnamed_function_547(iVar38 + 0x648,0x160ef0);
                      unnamed_function_547(iVar38 + 0x654,0x16a97d);
                      unnamed_function_547(iVar38 + 0x660,0x164bf0);
                      unnamed_function_547(iVar38 + 0x66c,0x15eb39);
                      unnamed_function_547(iVar38 + 0x678,0x12d514);
                      uStack_3e4 = 0x8b;
                      auStack_b00[0] = CONCAT44(0x8b,iVar38);
                      iStack_3e8 = iVar38;
                      unnamed_function_7367(0x1e52a0,auStack_b00);
                      iVar38 = 0x684;
                      do {
                        if (acStack_a6d[iVar38] < '\0') {
                          unnamed_function_14769(*(undefined4 *)((int)auStack_a78 + iVar38));
                        }
                        iVar38 = iVar38 + -0xc;
                      } while (iVar38 != 0);
                      unnamed_function_14685(0x21d4);
                      cRam001e52ac = '\x01';
                    }
                    unnamed_function_7365(&pppppppiStack_1c0,&ppppiStack_3bc,0x1e5290,0x1e52a0);
                    ppppppiStack_3b0 = (int ******)&ppppiStack_3bc;
                    unnamed_function_947((undefined1 (*) [16])&ppppppiStack_3b0,pppiStack_3b8);
                    pppppppiVar25 = pppppppiStack_1c0;
                    ppppppiStack_3b0 = (int ******)export::_Znwm(0x10);
                    *(undefined1 *)((int *****)ppppppiStack_3b0 + 3) = 0;
                    *(undefined8 *)ppppppiStack_3b0 = uRam00153114;
                    ((int *****)ppppppiStack_3b0)[2] = ppppiRam0015311c;
                    uStack_3ac = 0xc;
                    uStack_3ab = 0;
                    uStack_3aa = 0;
                    uStack_3a9 = 0;
                    uStack_3a8 = 0x10;
                    uStack_3a7 = 0;
                    uStack_3a6 = 0;
                    cStack_3a5 = -0x80;
                    pauStack_2e8 = (undefined1 (*) [16])&ppppppiStack_3b0;
                    unnamed_function_688(&pauStack_2d8,pppppppiVar25 + 0x31,&pauStack_2e8);
                    if ((char)pauStack_2d8[2][7] < '\0') {
                      *(char *)((int)(pauStack_2d8 + 2) + 0) = '\0';
                      *(char *)((int)(pauStack_2d8 + 2) + 1) = '\0';
                      *(char *)((int)(pauStack_2d8 + 2) + 2) = '\0';
                      *(char *)((int)(pauStack_2d8 + 2) + 3) = '\0';
                      pcVar16 = *(char **)(pauStack_2d8[1] + 0xc);
                    }
                    else {
                      pauStack_2d8[2][7] = '\0';
                      pcVar16 = pauStack_2d8[1] + 0xc;
                    }
                    *pcVar16 = '\0';
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    *(undefined1 *)((int)pppppppiStack_1c0 + 0x72) = 0;
                    *(undefined1 *)(pppppppiStack_1c0 + 8) = 1;
                    *(undefined1 *)((int)pppppppiStack_1c0 + 0xa1) = 0;
                    auVar63._8_8_ = 0x64000000c9;
                    auVar63._0_8_ = 0xcc00000005;
                    *(undefined1 (*) [16])(pppppppiStack_1c0 + 0xc) = auVar63;
                    cStack_3a5 = '\x05';
                    ppppppiStack_3b0 = ppppppiRam00147bf5;
                    uStack_3ac = uRam00147bf9;
                    uStack_3ab = 0;
                    unnamed_function_7374(pppppppiStack_1c0 + 0x35,&ppppppiStack_3b0,1);
                    if (cStack_3a5 < '\0') {
                      unnamed_function_14769(ppppppiStack_3b0);
                    }
                    pppppppiVar25 = pppppppiStack_1c0;
                    piVar34 = (int *)CONCAT13(uStack_1b9,
                                              CONCAT12(uStack_1ba,CONCAT11(uStack_1bb,uStack_1bc)));
                    if (piVar34 != (int *)0x0) {
                      piVar34[2] = piVar34[2] + 1;
                    }
                    pauVar12 = pauRam001e5284;
                    pauVar53 = pauRam001e5280;
                    if (cRam001e52ad == '\0') {
                      cRam001e52ad = '\x01';
                      iStack_2ac = 0;
                      iStack_2b4 = 0;
                      iStack_2b0 = 0;
                      pppppiStack_2b8 = (int *****)export::_Znwm(0x3c);
                      *pppppiStack_2b8 = (int ****)0x175fb0;
                      pppppiStack_2b8[1] = (int ****)0x0;
                      pppppiStack_2b8[2] = (int ****)0x0;
                      *(undefined1 (*) [16])(pppppiStack_2b8 + 3) = ZEXT816(0);
                      *(undefined1 (*) [16])(pppppiStack_2b8 + 7) = ZEXT816(0);
                      *(undefined1 (*) [16])(pppppiStack_2b8 + 0xb) = ZEXT816(0);
                      uStack_2c0 = CONCAT44(pppppiStack_2b8 + 3,(int **)uStack_2c0);
                      pauStack_2e8 = (undefined1 (*) [16])export::_Znwm(0x20);
                      pauStack_2e8[1][6] = 0;
                      auVar5._14_2_ = uRam001441a3;
                      auVar5._0_14_ = auRam00144195;
                      *pauStack_2e8 = auVar5;
                      *(ulonglong *)(*pauStack_2e8 + 0xe) = CONCAT62(uRam001441a5,uRam001441a3);
                      uStack_2e4 = 0x16;
                      iStack_2e0 = -0x7fffffe0;
                      ppauStack_2f8 = (undefined1 (**) [16])export::_Znwm(0x20);
                      *(undefined1 *)((int)ppauStack_2f8 + 0x1a) = 0;
                      *(undefined8 *)ppauStack_2f8 = uRam0013c815;
                      *(undefined1 (*) [16])(ppauStack_2f8 + 2) = auRam0013c81d;
                      *(undefined2 *)(ppauStack_2f8 + 6) = uRam0013c82d;
                      uStack_2f4 = 0x1a;
                      iStack_2f0 = -0x7fffffe0;
                      unnamed_function_7379(&pcStack_2c4,&pauStack_2e8,&ppauStack_2f8);
                      pppppiVar40 = pppppiStack_2b8;
                      pppppiVar24 = uStack_2c0._4_4_;
                      if (pppppiStack_2b8 != (int *****)0x0) {
                        pppppiStack_2b8[1] = (int ****)((int)pppppiStack_2b8[1] + 1);
                      }
                      iStack_3a4 = 0x1c22c0;
                      uStack_3a8 = 0xd5;
                      uStack_3a7 = 0x21;
                      uStack_3a6 = 0;
                      cStack_3a5 = '\0';
                      ppppppiStack_3b0 = (int ******)export::_Znwm(8);
                      pcVar16 = pcStack_2c4;
                      ppppppiStack_3b0[1] = pppppiVar40;
                      *ppppppiStack_3b0 = pppppiVar24;
                      if (*pcStack_2c4 == '\x01') {
                        if (pcStack_2c4[1] == '\0') {
                          pauStack_2d8 = *(undefined1 (**) [16])(pcStack_2c4 + 4);
                          pcStack_2d4 = *(char **)(pcStack_2c4 + 8);
                          uStack_3d8 = *(undefined8 *)(pcStack_2c4 + 4);
                          if (pcStack_2d4 != (char *)0x0) {
                            *(int *)(pcStack_2d4 + 4) = *(int *)(pcStack_2d4 + 4) + 1;
                          }
                          unnamed_function_258(ppppppiStack_3b0,&uStack_3d8);
                        }
                      }
                      else {
                        if (*(int *)(pcStack_2c4 + 0x1c) == *(int *)(pcStack_2c4 + 0x20)) {
                          puVar31 = (undefined8 *)
                                    unnamed_function_180(pcStack_2c4 + 0x18,&ppppppiStack_3b0);
                        }
                        else {
                          puVar31 = (undefined8 *)
                                    (*(int *)(pcStack_2c4 + 0x18) +
                                    *(int *)(pcStack_2c4 + 0x1c) * 0x10);
                          *puVar31 = CONCAT17(uStack_3a9,
                                              CONCAT16(uStack_3aa,
                                                       CONCAT15(uStack_3ab,
                                                                CONCAT14(uStack_3ac,ppppppiStack_3b0
                                                                        ))));
                          *(uint *)(puVar31 + 1) =
                               CONCAT13(cStack_3a5,
                                        CONCAT12(uStack_3a6,CONCAT11(uStack_3a7,uStack_3a8)));
                          *(int *)((int)puVar31 + 0xc) = iStack_3a4;
                          if (*(int *)(iStack_3a4 + 4) != 0) {
                            uStack_3a8 = 0;
                            uStack_3a7 = 0;
                            uStack_3a6 = 0;
                            cStack_3a5 = '\0';
                            iStack_3a4 = 0x1743cc;
                          }
                          puVar31 = puVar31 + 2;
                        }
                        *(int *)(pcVar16 + 0x1c) = (int)puVar31 - *(int *)(pcVar16 + 0x18) >> 4;
                      }
                      pppppiVar24 = pppppiStack_2b8;
                      uVar15 = uStack_2c0._4_4_;
                      if (pppppiStack_2b8 != (int *****)0x0) {
                        pppppiStack_2b8[1] = (int ****)((int)pppppiStack_2b8[1] + 1);
                      }
                      uStack_2d0._4_4_ = (int *)0x1c22d0;
                      uStack_2d0._0_2_ = 0x21d6;
                      uStack_2d0._2_1_ = 0;
                      uStack_2d0._3_1_ = '\0';
                      pauStack_2d8 = (undefined1 (*) [16])export::_Znwm(8);
                      pcVar16 = pcStack_2c4;
                      *(int ******)(*pauStack_2d8 + 4) = pppppiVar24;
                      *(undefined4 *)*pauStack_2d8 = uVar15;
                      if (*pcStack_2c4 == '\x01') {
                        if (pcStack_2c4[1] == '\x01') {
                          uStack_3e0 = 0;
                          uStack_2a8 = 0;
                          unnamed_function_258(pauStack_2d8,&uStack_3e0);
                        }
                      }
                      else {
                        if (*(int *)(pcStack_2c4 + 0x28) == *(int *)(pcStack_2c4 + 0x2c)) {
                          puVar31 = (undefined8 *)
                                    unnamed_function_180(pcStack_2c4 + 0x24,&pauStack_2d8);
                        }
                        else {
                          puVar31 = (undefined8 *)
                                    (*(int *)(pcStack_2c4 + 0x24) +
                                    *(int *)(pcStack_2c4 + 0x28) * 0x10);
                          *puVar31 = CONCAT44(pcStack_2d4,pauStack_2d8);
                          *(uint *)(puVar31 + 1) =
                               CONCAT13(uStack_2d0._3_1_,
                                        CONCAT12(uStack_2d0._2_1_,(undefined2)uStack_2d0));
                          *(int **)((int)puVar31 + 0xc) = uStack_2d0._4_4_;
                          if (uStack_2d0._4_4_[1] != 0) {
                            uStack_2d0._0_2_ = 0;
                            uStack_2d0._2_1_ = 0;
                            uStack_2d0._3_1_ = '\0';
                            uStack_2d0._4_4_ = (int *)0x1743cc;
                          }
                          puVar31 = puVar31 + 2;
                        }
                        *(int *)(pcVar16 + 0x28) = (int)puVar31 - *(int *)(pcVar16 + 0x24) >> 4;
                      }
                      if (uStack_2d0._4_4_[1] != 0) {
                        (**(code **)((ulonglong)(uint)uStack_2d0._4_4_[1] * 4))(pauStack_2d8);
                      }
                      if (*(uint *)(iStack_3a4 + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(iStack_3a4 + 4) * 4))(ppppppiStack_3b0);
                      }
                      ppiVar54 = (int **)uStack_2c0;
                      if (((int **)uStack_2c0 != (int **)0x0) &&
                         (piVar64 = ((int **)uStack_2c0)[1],
                         ((int **)uStack_2c0)[1] = (int *)((int)piVar64 + -1), piVar64 == (int *)0x0
                         )) {
                        (**(code **)((ulonglong)(uint)(*(int **)uStack_2c0)[2] * 4))
                                  ((int **)uStack_2c0);
                        piVar64 = ppiVar54[2];
                        if ((piVar64 == (int *)0x0) ||
                           (ppiVar54[2] = (int *)((int)piVar64 + -1), piVar64 == (int *)0x0)) {
                          (**(code **)((ulonglong)(uint)(*ppiVar54)[4] * 4))(ppiVar54);
                        }
                      }
                      if (iStack_2f0 < 0) {
                        unnamed_function_14769(ppauStack_2f8);
                      }
                      if (iStack_2e0 < 0) {
                        unnamed_function_14769(pauStack_2e8);
                      }
                      if (iStack_2b0 == iStack_2ac) {
                        puVar19 = (undefined4 *)
                                  unnamed_function_711(&iStack_2b4,(int)&uStack_2c0 + 4);
                      }
                      else {
                        puVar19 = (undefined4 *)(iStack_2b4 + iStack_2b0 * 8);
                        *puVar19 = uStack_2c0._4_4_;
                        puVar19[1] = pppppiStack_2b8;
                        if (pppppiStack_2b8 != (int *****)0x0) {
                          pppppiStack_2b8[1] = (int ****)((int)pppppiStack_2b8[1] + 1);
                        }
                        puVar19 = puVar19 + 2;
                      }
                      pppppiVar24 = pppppiStack_2b8;
                      iStack_2b0 = (int)puVar19 - iStack_2b4 >> 3;
                      if ((pppppiStack_2b8 != (int *****)0x0) &&
                         (ppppiVar39 = pppppiStack_2b8[1],
                         pppppiStack_2b8[1] = (int ****)((int)ppppiVar39 + -1),
                         ppppiVar39 == (int ****)0x0)) {
                        (**(code **)(ZEXT48((*pppppiStack_2b8)[2]) * 4))(pppppiStack_2b8);
                        ppppiVar39 = pppppiVar24[2];
                        if ((ppppiVar39 == (int ****)0x0) ||
                           (pppppiVar24[2] = (int ****)((int)ppppiVar39 + -1),
                           ppppiVar39 == (int ****)0x0)) {
                          (**(code **)(ZEXT48((*pppppiVar24)[4]) * 4))(pppppiVar24);
                        }
                      }
                      pauVar8 = pauRam001e5284;
                      pauVar53 = pauRam001e5280;
                      if (pauRam001e5284 == (undefined1 (*) [16])0x0) {
                        unnamed_function_1807(&uStack_2a8,&iStack_2b4);
                      }
                      else {
                        *(int *)(*pauRam001e5284 + 4) = *(int *)(*pauRam001e5284 + 4) + 1;
                        unnamed_function_1807(&uStack_2a8,&iStack_2b4);
                        *(int *)(*pauVar8 + 4) = *(int *)(*pauVar8 + 4) + 1;
                      }
                      iStack_2dc = 0x1c22e0;
                      iStack_2e0 = 0x21d7;
                      pauStack_2e8 = (undefined1 (*) [16])export::_Znwm(8);
                      *(undefined1 (**) [16])((int)*pauStack_2e8 + 4) = pauVar8;
                      *(undefined1 (**) [16])*pauStack_2e8 = pauVar53;
                      pcVar16 = (char *)uStack_2a8;
                      if (*(char *)uStack_2a8 == '\x01') {
                        if (((char *)uStack_2a8)[1] == '\0') {
                          unnamed_function_7394(&pauStack_2e8,(char *)uStack_2a8 + 4);
                        }
                      }
                      else {
                        if (*(int *)((char *)uStack_2a8 + 0x20) ==
                            *(int *)((char *)uStack_2a8 + 0x24)) {
                          puVar31 = (undefined8 *)
                                    unnamed_function_180((char *)uStack_2a8 + 0x1c,&pauStack_2e8);
                        }
                        else {
                          puVar31 = (undefined8 *)
                                    (*(int *)((char *)uStack_2a8 + 0x1c) +
                                    *(int *)((char *)uStack_2a8 + 0x20) * 0x10);
                          *puVar31 = CONCAT44(uStack_2e4,pauStack_2e8);
                          *(int *)(puVar31 + 1) = iStack_2e0;
                          *(int *)((int)puVar31 + 0xc) = iStack_2dc;
                          if (*(int *)(iStack_2dc + 4) != 0) {
                            iStack_2e0 = 0;
                            iStack_2dc = 0x1743cc;
                          }
                          puVar31 = puVar31 + 2;
                        }
                        *(int *)(pcVar16 + 0x20) = (int)puVar31 - *(int *)(pcVar16 + 0x1c) >> 4;
                      }
                      if (pauVar8 != (undefined1 (*) [16])0x0) {
                        *(int *)(*pauVar8 + 4) = *(int *)(*pauVar8 + 4) + 1;
                      }
                      iStack_2ec = 0x1c22f0;
                      iStack_2f0 = 0x21d8;
                      ppauStack_2f8 = (undefined1 (**) [16])export::_Znwm(8);
                      ppauStack_2f8[1] = pauVar8;
                      *ppauStack_2f8 = pauVar53;
                      pcVar16 = (char *)uStack_2a8;
                      if (*(char *)uStack_2a8 == '\x01') {
                        if (((char *)uStack_2a8)[1] == '\x01') {
                          unnamed_function_7395(&ppauStack_2f8,&uStack_3e0);
                        }
                      }
                      else {
                        if (*(int *)((char *)uStack_2a8 + 0x2c) ==
                            *(int *)((char *)uStack_2a8 + 0x30)) {
                          puVar31 = (undefined8 *)
                                    unnamed_function_180((char *)uStack_2a8 + 0x28,&ppauStack_2f8);
                        }
                        else {
                          puVar31 = (undefined8 *)
                                    (*(int *)((char *)uStack_2a8 + 0x28) +
                                    *(int *)((char *)uStack_2a8 + 0x2c) * 0x10);
                          *puVar31 = CONCAT44(uStack_2f4,ppauStack_2f8);
                          *(int *)(puVar31 + 1) = iStack_2f0;
                          *(int *)((int)puVar31 + 0xc) = iStack_2ec;
                          if (*(int *)(iStack_2ec + 4) != 0) {
                            iStack_2f0 = 0;
                            iStack_2ec = 0x1743cc;
                          }
                          puVar31 = puVar31 + 2;
                        }
                        *(int *)(pcVar16 + 0x2c) = (int)puVar31 - *(int *)(pcVar16 + 0x28) >> 4;
                      }
                      if (*(uint *)(iStack_2ec + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(iStack_2ec + 4) * 4))(ppauStack_2f8);
                      }
                      if (*(uint *)(iStack_2dc + 4) != 0) {
                        (**(code **)((ulonglong)*(uint *)(iStack_2dc + 4) * 4))(pauStack_2e8);
                      }
                      piVar64 = uStack_2a8._4_4_;
                      if ((uStack_2a8._4_4_ != (int *)0x0) &&
                         (iVar38 = uStack_2a8._4_4_[1], uStack_2a8._4_4_[1] = iVar38 + -1,
                         iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*uStack_2a8._4_4_ + 8) * 4))
                                  (uStack_2a8._4_4_);
                        iVar38 = piVar64[2];
                        if ((iVar38 == 0) || (piVar64[2] = iVar38 + -1, iVar38 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
                        }
                      }
                      pauVar12 = pauRam001e5284;
                      if (pauRam001e5284 != (undefined1 (*) [16])0x0) {
                        *(int *)(*pauRam001e5284 + 4) = *(int *)(*pauRam001e5284 + 4) + 1;
                      }
                      pauVar53 = pauRam001e5280;
                      if ((pauVar8 != (undefined1 (*) [16])0x0) &&
                         (iVar38 = *(int *)(*pauVar8 + 4), *(int *)(*pauVar8 + 4) = iVar38 + -1,
                         iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar8 + 8) * 4))(pauVar8);
                        iVar38 = *(int *)(*pauVar8 + 8);
                        if ((iVar38 == 0) || (*(int *)(*pauVar8 + 8) = iVar38 + -1, iVar38 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar8 + 0x10) * 4))(pauVar8);
                        }
                      }
                      iVar38 = iStack_2b4;
                      if (iStack_2b4 != 0) {
                        if (iStack_2b0 != 0) {
                          iVar41 = iStack_2b4 + -4;
                          iVar56 = iStack_2b0 << 3;
                          do {
                            piVar64 = *(int **)(iVar56 + iVar41);
                            if ((piVar64 != (int *)0x0) &&
                               (iVar57 = piVar64[1], piVar64[1] = iVar57 + -1, iVar57 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar64 + 8) * 4))(piVar64);
                              iVar57 = piVar64[2];
                              if ((iVar57 == 0) || (piVar64[2] = iVar57 + -1, iVar57 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar64 + 0x10) * 4))(piVar64);
                              }
                            }
                            iVar56 = iVar56 + -8;
                          } while (iVar56 != 0);
                        }
                        iStack_2b0 = iVar38 - iStack_2b4 >> 3;
                        unnamed_function_14769(iStack_2b4);
                      }
                    }
                    else if (pauRam001e5284 == (undefined1 (*) [16])0x0) {
                      pauVar12 = (undefined1 (*) [16])0x0;
                    }
                    else {
                      *(int *)(*pauRam001e5284 + 4) = *(int *)(*pauRam001e5284 + 4) + 1;
                    }
                    if (piVar34 != (int *)0x0) {
                      piVar34[2] = piVar34[2] + 1;
                    }
                    iVar38 = 0x1c230c;
                    iStack_3c4 = 0x1c230c;
                    uStack_3c8 = 0x21d9;
                    puStack_3d0 = (undefined4 *)export::_Znwm(8);
                    puStack_3d0[1] = piVar34;
                    *puStack_3d0 = pppppppiVar25;
                    if ((*pauVar53)[0] == '\x01') {
                      if ((*pauVar53)[1] == '\0') {
                        unnamed_function_7396(&puStack_3d0,*pauVar53 + 4);
                      }
                    }
                    else {
                      if (*(int *)pauVar53[2] == *(int *)(pauVar53[2] + 4)) {
                        puVar31 = (undefined8 *)unnamed_function_180(pauVar53[1] + 0xc,&puStack_3d0)
                        ;
                      }
                      else {
                        puVar31 = (undefined8 *)
                                  (*(int *)(pauVar53[1] + 0xc) + *(int *)pauVar53[2] * 0x10);
                        *(undefined4 *)((int)puVar31 + 0xc) = 0x1c230c;
                        *puVar31 = CONCAT44(uStack_3cc,puStack_3d0);
                        *(undefined4 *)(puVar31 + 1) = 0x21d9;
                        iStack_3c4 = 0x1743cc;
                        uStack_3c8 = 0;
                        puVar31 = puVar31 + 2;
                      }
                      *(int *)pauVar53[2] = (int)puVar31 - *(int *)(pauVar53[1] + 0xc) >> 4;
                      iVar38 = iStack_3c4;
                    }
                    if (*(uint *)(iVar38 + 4) != 0) {
                      (**(code **)((ulonglong)*(uint *)(iVar38 + 4) * 4))(puStack_3d0);
                    }
                    if ((pauVar12 != (undefined1 (*) [16])0x0) &&
                       (iVar38 = *(int *)(*pauVar12 + 4), *(int *)(*pauVar12 + 4) = iVar38 + -1,
                       iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar12 + 8) * 4))(pauVar12);
                      iVar38 = *(int *)(*pauVar12 + 8);
                      if ((iVar38 == 0) || (*(int *)(*pauVar12 + 8) = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar12 + 0x10) * 4))(pauVar12);
                      }
                    }
                    if ((piVar34 != (int *)0x0) &&
                       ((iVar38 = piVar34[2], iVar38 == 0 || (piVar34[2] = iVar38 + -1, iVar38 == 0)
                        ))) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                    }
                    ppppppiStack_3b0 = (int ******)&ppppiStack_310;
                    unnamed_function_947(&ppppppiStack_3b0,(undefined4)uStack_30c);
                    ppppppiStack_3b0 = (int ******)&ppppiStack_304;
                    unnamed_function_947(&ppppppiStack_3b0,(int **)uStack_300);
                    unnamed_function_7397((int)&uStack_268 + 4,&piStack_1e4,&pppppppiStack_1c0);
                    piVar34 = (int *)CONCAT13(uStack_1b9,
                                              CONCAT12(uStack_1ba,CONCAT11(uStack_1bb,uStack_1bc)));
                    if ((piVar34 != (int *)0x0) &&
                       (iVar38 = piVar34[1], piVar34[1] = iVar38 + -1, iVar38 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar38 = piVar34[2];
                      if ((iVar38 == 0) || (piVar34[2] = iVar38 + -1, iVar38 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    iVar56 = (int)*(char *)(iVar17 + 0x1f);
                    iVar38 = *(int *)(iVar17 + 0x18);
                    if (-1 < iVar56) {
                      iVar38 = iVar56;
                    }
                    uVar37 = iVar38 + 4;
                    if (0x7fffffee < uVar37) {
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    iVar41 = *(int *)(iVar17 + 0x14);
                    if (uVar37 < 0xb) {
                      pppppppiVar25 = (int *******)&pppppppiStack_1c0;
                      cStack_1b5 = (char)uVar37;
                    }
                    else {
                      pppppppiVar25 = (int *******)export::_Znwm((uVar37 & 0x7ffffff0) + 0x10);
                      iVar57 = (uVar37 & 0x7ffffff0) + 0x80000010;
                      uStack_1b8 = (undefined1)iVar57;
                      uStack_1b7 = (undefined1)((uint)iVar57 >> 8);
                      uStack_1b6 = (undefined1)((uint)iVar57 >> 0x10);
                      cStack_1b5 = (char)((uint)iVar57 >> 0x18);
                      uStack_1bb = (undefined1)(uVar37 >> 8);
                      uStack_1ba = (undefined1)(uVar37 >> 0x10);
                      uStack_1b9 = (undefined1)(uVar37 >> 0x18);
                      pppppppiStack_1c0 = pppppppiVar25;
                      uStack_1bc = (char)uVar37;
                    }
                    if (iVar38 != 0) {
                      if (-1 < iVar56) {
                        iVar41 = iVar17 + 0x14;
                      }
                      memory_copy(0,0,iVar38,iVar41,pppppppiVar25);
                    }
                    *(undefined1 *)((undefined4 *)((int)pppppppiVar25 + iVar38) + 1) = 0;
                    *(undefined4 *)((int)pppppppiVar25 + iVar38) = 0x6372615f;
                    iVar38 = (int)uStack_268._4_4_;
                    puVar31 = (undefined8 *)((int)uStack_268._4_4_ + 0x14);
                    if (*(char *)((int)uStack_268._4_4_ + 0x1f) < '\0') {
                      unnamed_function_14769(*(undefined4 *)((int)uStack_268._4_4_ + 0x14));
                    }
                    *(uint *)(iVar38 + 0x1c) =
                         CONCAT13(cStack_1b5,CONCAT12(uStack_1b6,CONCAT11(uStack_1b7,uStack_1b8)));
                    *puVar31 = CONCAT17(uStack_1b9,
                                        CONCAT16(uStack_1ba,
                                                 CONCAT15(uStack_1bb,
                                                          CONCAT14(uStack_1bc,pppppppiStack_1c0))));
                    cStack_1b5 = '\x05';
                    uStack_1bb = 0;
                    pppppppiStack_1c0 = (int *******)ppppppiRam00147bf5;
                    uStack_1bc = uRam00147bf9;
                    unnamed_function_7374((int)uStack_268._4_4_ + 0x204,&pppppppiStack_1c0,1);
                    if (cStack_1b5 < '\0') {
                      unnamed_function_14769(pppppppiStack_1c0);
                    }
                    ppppiVar39 = (int ****)uStack_268._4_4_;
                    ((int ****)uStack_268._4_4_)[0x7e] = (int ***)0x0;
                    ((int ****)uStack_268._4_4_)[0x7f] = (int ***)0x40100000;
                    *(undefined1 *)((int)uStack_268._4_4_ + 499) = 0;
                    if (*(int *)(iVar17 + 8) == 0) {
code_r0x806cf2b6:
                      unnamed_function_546();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    ppppiVar42 = *(int *****)(iVar17 + 4);
                    ppppiVar26 = (int ****)
                                 export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar17 + 8))
                    ;
                    if (ppppiVar26 == (int ****)0x0) goto code_r0x806cf2b6;
                    ppppiVar26[1] = (int ***)((int)ppppiVar26[1] + 1);
                    ppppiVar22[1] = (int ***)((int)ppppiVar22[1] + 1);
                    ppppiVar9 = uStack_1cc._4_4_;
                    if (uStack_1cc._4_4_ == (int ****)0x0) {
                      ppppiVar27 = (int ****)0x0;
                    }
                    else {
                      if ((int ****)0x3fffffff < uStack_1cc._4_4_) {
                        unnamed_function_201();
                        do {
                          halt_trap();
                        } while( true );
                      }
                      uVar15 = (int *)uStack_1cc;
                      iVar38 = (int)uStack_1cc._4_4_ << 2;
                      ppppiVar27 = (int ****)export::_Znwm(iVar38);
                      if (iVar38 != 0) {
                        memory_copy(0,0,iVar38,uVar15,ppppiVar27);
                      }
                    }
                    ppppiVar21[1] = (int ***)((int)ppppiVar21[1] + 1);
                    ppppppiVar14 = uStack_268._4_4_;
                    pppppiVar24 = (int *****)export::_Znwm(0x28);
                    pppppiVar24[9] = ppppiVar21;
                    pppppiVar24[8] = ppppiVar21 + 4;
                    pppppiVar24[5] = ppppiVar27;
                    pppppiVar24[4] = ppppiVar22;
                    pppppiVar24[3] = ppppiVar20;
                    pppppiVar24[2] = ppppiVar26;
                    pppppiVar24[1] = ppppiVar42;
                    *pppppiVar24 = ppppiVar39;
                    pppppiVar24[7] = ppppiVar9;
                    pppppiVar24[6] = ppppiVar9;
                    ppppppiVar14[0x92] = (int *****)0x21da;
                    pppppiVar40 = ppppppiVar14[0x90];
                    ppppppiVar14[0x90] = pppppiVar24;
                    pppppiVar24 = ppppppiVar14[0x93];
                    ppppppiVar14[0x93] = (int *****)0x1c2338;
                    if (pppppiVar24[1] != (int ****)0x0) {
                      (**(code **)(ZEXT48(pppppiVar24[1]) * 4))(pppppiVar40);
                      ppppppiVar14 = uStack_268._4_4_;
                    }
                    pppppiVar24 = *(int ******)(iVar17 + 0x20);
                    *(undefined8 *)(ppppppiVar14 + 0x10) = *(undefined8 *)(iVar17 + 0x40);
                    *(undefined1 (*) [16])(ppppppiVar14 + 0xc) =
                         *(undefined1 (*) [16])(iVar17 + 0x30);
                    *(undefined1 (*) [16])(ppppppiVar14 + 0x16) =
                         *(undefined1 (*) [16])(iVar17 + 0x58);
                    *(undefined1 (*) [16])(ppppppiVar14 + 0x12) =
                         *(undefined1 (*) [16])(iVar17 + 0x48);
                    *(undefined8 *)(ppppppiVar14 + 0x1a) = *(undefined8 *)(iVar17 + 0x68);
                    *(undefined1 (*) [16])(ppppppiVar14 + 0x1c) =
                         *(undefined1 (*) [16])(iVar17 + 0x70);
                    uStack_1bc = (undefined1)uStack_260;
                    uStack_1bb = (undefined1)((ulonglong)uStack_260 >> 8);
                    uStack_1ba = (undefined1)((ulonglong)uStack_260 >> 0x10);
                    uStack_1b9 = (undefined1)((ulonglong)uStack_260 >> 0x18);
                    if ((int *)uStack_260 != (int *)0x0) {
                      *(int *)((int)(int *)uStack_260 + 4) =
                           *(int *)((int)(int *)uStack_260 + 4) + 1;
                    }
                    if (pppppiVar24 == (int *****)0x0) {
                      pppppiVar24 = pppppiVar10;
                    }
                    pppppppiStack_1c0 = (int *******)ppppppiVar14;
                    unnamed_function_6805(pppppiVar24,&pppppppiStack_1c0);
                    piVar34 = (int *)CONCAT13(uStack_1b9,
                                              CONCAT12(uStack_1ba,CONCAT11(uStack_1bb,uStack_1bc)));
                    if ((piVar34 != (int *)0x0) &&
                       (iVar17 = piVar34[1], piVar34[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(piVar34);
                      iVar17 = piVar34[2];
                      if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    pppiVar58 = ppppiVar26[1];
                    ppppiVar26[1] = (int ***)((int)pppiVar58 + -1);
                    if (pppiVar58 == (int ***)0x0) {
                      (**(code **)(ZEXT48((*ppppiVar26)[2]) * 4))(ppppiVar26);
                      pppiVar58 = ppppiVar26[2];
                      if ((pppiVar58 == (int ***)0x0) ||
                         (ppppiVar26[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)
                         ) {
                        (**(code **)(ZEXT48((*ppppiVar26)[4]) * 4))(ppppiVar26);
                      }
                    }
                    piVar34 = (int *)uStack_260;
                    if (((int *)uStack_260 != (int *)0x0) &&
                       (iVar17 = ((int *)uStack_260)[1], ((int *)uStack_260)[1] = iVar17 + -1,
                       iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*(int *)uStack_260 + 8) * 4))
                                ((int *)uStack_260);
                      iVar17 = piVar34[2];
                      if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                    piVar34 = piStack_1e0;
                    if ((piStack_1e0 != (int *)0x0) &&
                       (iVar17 = piStack_1e0[1], piStack_1e0[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_1e0 + 8) * 4))(piStack_1e0);
                      iVar17 = piVar34[2];
                      if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                      }
                    }
                  }
                  piVar34 = piStack_1d8;
                  if ((piStack_1d8 != (int *)0x0) &&
                     (iVar17 = piStack_1d8[1], piStack_1d8[1] = iVar17 + -1, iVar17 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_1d8 + 8) * 4))(piStack_1d8);
                    iVar17 = piVar34[2];
                    if ((iVar17 == 0) || (piVar34[2] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(piVar34);
                    }
                  }
                  ppppiVar39 = ppppiStack_1d0;
                  if ((ppppiStack_1d0 != (int ****)0x0) &&
                     (pppiVar58 = ppppiStack_1d0[1],
                     ppppiStack_1d0[1] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0))
                  {
                    (**(code **)(ZEXT48((*ppppiStack_1d0)[2]) * 4))(ppppiStack_1d0);
                    pppiVar58 = ppppiVar39[2];
                    if ((pppiVar58 == (int ***)0x0) ||
                       (ppppiVar39[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0))
                    {
                      (**(code **)(ZEXT48((*ppppiVar39)[4]) * 4))(ppppiVar39);
                    }
                  }
                  uVar18 = uVar18 + 1;
                } while (uVar18 < uStack_1cc._4_4_);
              }
            }
            pppiVar58 = ppppiVar22[1];
            ppppiVar22[1] = (int ***)((int)pppiVar58 + -1);
            if (pppiVar58 == (int ***)0x0) {
              (**(code **)(ZEXT48((*ppppiVar22)[2]) * 4))(ppppiVar22);
              pppiVar58 = ppppiVar22[2];
              if ((pppiVar58 == (int ***)0x0) ||
                 (ppppiVar22[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
                (**(code **)(ZEXT48((*ppppiVar22)[4]) * 4))(ppppiVar22);
              }
            }
          }
          pppiVar58 = ppppiVar21[1];
          ppppiVar21[1] = (int ***)((int)pppiVar58 + -1);
          if (pppiVar58 == (int ***)0x0) {
            (**(code **)(ZEXT48((*ppppiVar21)[2]) * 4))(ppppiVar21);
            pppiVar58 = ppppiVar21[2];
            if ((pppiVar58 == (int ***)0x0) ||
               (ppppiVar21[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
              (**(code **)(ZEXT48((*ppppiVar21)[4]) * 4))(ppppiVar21);
            }
          }
        }
        iVar17 = (int)(int *)uStack_1cc;
        if ((int *)uStack_1cc != (int *)0x0) {
          uStack_1cc = uStack_1cc & 0xffffffff;
          unnamed_function_14769(iVar17);
        }
      }
      iVar17 = (int)(undefined4 *)uStack_1a4;
      if ((undefined4 *)uStack_1a4 != (undefined4 *)0x0) {
        uStack_1a4 = uStack_1a4 & 0xffffffff;
        unnamed_function_14769(iVar17);
      }
      ppppiVar21 = ppppiStack_134;
      if ((ppppiStack_134 != (int ****)0x0) &&
         (iVar17 = (int)ppppiStack_134[1], ppppiStack_134[1] = (int ***)(iVar17 + -1), iVar17 == 0))
      {
        (**(code **)((ulonglong)*(uint *)((int)*ppppiStack_134 + 8) * 4))(ppppiStack_134);
        iVar17 = (int)ppppiVar21[2];
        if ((iVar17 == 0) || (ppppiVar21[2] = (int ***)(iVar17 + -1), iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)((int)*ppppiVar21 + 0x10) * 4))(ppppiVar21);
        }
      }
      pppppiStack_138 = *(int ******)(param1 + 0xc);
      ppppiStack_134 = *(int *****)(param1 + 0x10);
      if (ppppiStack_134 != (int ****)0x0) {
        ppppiStack_134[1] = (int ***)((int)ppppiStack_134[1] + 1);
      }
      unnamed_function_7400(pppppiStack_138);
      ppppiVar21 = ppppiStack_134;
      if ((ppppiStack_134 != (int ****)0x0) &&
         (pppiVar58 = ppppiStack_134[1], ppppiStack_134[1] = (int ***)((int)pppiVar58 + -1),
         pppiVar58 == (int ***)0x0)) {
        (**(code **)(ZEXT48((*ppppiStack_134)[2]) * 4))(ppppiStack_134);
        pppiVar58 = ppppiVar21[2];
        if ((pppiVar58 == (int ***)0x0) ||
           (ppppiVar21[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
          (**(code **)(ZEXT48((*ppppiVar21)[4]) * 4))(ppppiVar21);
        }
      }
      if (*(char *)(param1 + 0x5e) != '\x01') goto code_r0x806cf447;
    }
    memory_copy(0,0,0x78,0x197340,&pppppiStack_138);
    if (*(char *)(param1 + 0x5d) == '\x01') {
      uStack_d8 = 0;
    }
    uVar15 = export::_Znwm(0xb0);
    uVar15 = unnamed_function_6538(uVar15,param1 + 0x6c,&pppppiStack_138);
    iVar17 = *(int *)(param1 + 0x48);
    *(undefined4 *)(param1 + 0x48) = uVar15;
    ppppiStack_88 = (int ****)0x0;
    if (iVar17 != 0) {
      unnamed_function_6551(iVar17);
      ppppiVar21 = ppppiStack_88;
      ppppiStack_88 = (int ****)0x0;
      if (ppppiVar21 != (int ****)0x0) {
        unnamed_function_6551(ppppiVar21);
      }
    }
  }
code_r0x806cf447:
  if (*(int *)(param1 + 0xc) != 0) {
    *(undefined1 *)(*(int *)(param1 + 0xc) + 0x1f0) = *(undefined1 *)(param1 + 0x2c);
  }
  if ((piVar29 != (int *)0x0) &&
     ((iVar17 = piVar29[2], iVar17 == 0 || (piVar29[2] = iVar17 + -1, iVar17 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
  }
  piVar29 = (int *)uStack_78;
  if (((int *)uStack_78 != (int *)0x0) &&
     (iVar17 = ((int *)uStack_78)[1], ((int *)uStack_78)[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_78 + 8) * 4))((int *)uStack_78);
    iVar17 = piVar29[2];
    if ((iVar17 == 0) || (piVar29[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if (*(uint *)(iStack_a4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(ppppiStack_b0);
  }
  piVar29 = (int *)(int ****)uStack_70;
  if ((int ****)uStack_70 != (int ****)0x0) {
    piVar34 = (int *)(int ****)uStack_70;
    if (uStack_70._4_4_ != (int ***)0x0) {
      iVar17 = (int)uStack_70._4_4_ * 0xc;
      do {
        if (*(char *)((int)piVar29 + iVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar29 + iVar17 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
      piVar34 = (int *)(int ****)uStack_70;
    }
    uStack_70 = CONCAT44(((int)piVar29 - (int)piVar34) / 0xc,(int ****)uStack_70);
    unnamed_function_14769(piVar34);
  }
  piVar29 = (int *)uStack_64;
  if ((int *)uStack_64 != (int *)0x0) {
    piVar34 = (int *)uStack_64;
    if (uStack_64._4_4_ != 0) {
      iVar17 = uStack_64._4_4_ * 0xc;
      do {
        if (*(char *)((int)piVar29 + iVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)piVar29 + iVar17 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
      piVar34 = (int *)uStack_64;
    }
    uStack_64 = CONCAT44(((int)piVar29 - (int)piVar34) / 0xc,(int *)uStack_64);
    unnamed_function_14769(piVar34);
  }
  pppppiStack_138 = (int *****)&uStack_58;
  unnamed_function_527(&pppppiStack_138);
code_r0x806cf5f7:
  if ((piStack_30 != (int *)0x0) &&
     (iVar17 = piStack_30[1], piStack_30[1] = iVar17 + -1, iVar17 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
    iVar17 = piStack_30[2];
    if ((iVar17 == 0) || (piStack_30[2] = iVar17 + -1, iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
    }
  }
  if ((ppppiStack_18 != (int ****)0x0) &&
     (pppiVar58 = ppppiStack_18[1], ppppiStack_18[1] = (int ***)((int)pppiVar58 + -1),
     pppiVar58 == (int ***)0x0)) {
    (**(code **)(ZEXT48((*ppppiStack_18)[2]) * 4))(ppppiStack_18);
    pppiVar58 = ppppiStack_18[2];
    if ((pppiVar58 == (int ***)0x0) ||
       (ppppiStack_18[2] = (int ***)((int)pppiVar58 + -1), pppiVar58 == (int ***)0x0)) {
      (**(code **)(ZEXT48((*ppppiStack_18)[4]) * 4))(ppppiStack_18);
    }
  }
  return (uint)(piVar30 != (int *)0x0);
}



/* F6577   WASM index 6577  Address 0x806cf6b1 */

void unnamed_function_6577(int *param1,int *param2,int *param3)

{
  double *pdVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  pdVar1 = (double *)*param1;
  uVar2 = param2[1];
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar3 = uVar2;
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  if (uVar3 == 4) {
    piVar4 = (int *)*param2;
    if (-1 < (int)uVar5) {
      piVar4 = param2;
    }
    if ((*piVar4 == 0x6b6c6177) && (0.0 < *pdVar1)) {
      *(double *)(*param3 + 0x38) = *pdVar1;
      uVar5 = (uint)*(byte *)((int)param2 + 0xb);
      uVar2 = param2[1];
    }
  }
  if (-1 < (char)uVar5) {
    uVar2 = uVar5;
  }
  if (uVar2 == 3) {
    piVar4 = (int *)*param2;
    if (-1 < (char)uVar5) {
      piVar4 = param2;
    }
    if (((short)*piVar4 == 0x7572 && *(char *)((int)piVar4 + 2) == 'n') && (0.0 < pdVar1[1])) {
      *(double *)(*param3 + 0x38) = pdVar1[1];
    }
  }
  if ((*(char *)(pdVar1 + 2) != '\0') || (*(char *)((int)pdVar1 + 0x11) == '\x01')) {
    unnamed_function_6512(*param3);
  }
  return;
}



/* F6578   WASM index 6578  Address 0x806cf797 */

/* WARNING: Removing unreachable block (ram,0x806d12c6) */
/* WARNING: Removing unreachable block (ram,0x806d12d9) */
/* WARNING: Removing unreachable block (ram,0x806d12f1) */
/* WARNING: Removing unreachable block (ram,0x806d12fd) */
/* WARNING: Removing unreachable block (ram,0x806d12ef) */
/* WARNING: Removing unreachable block (ram,0x806d1300) */
/* WARNING: Removing unreachable block (ram,0x806d12d7) */
/* WARNING: Removing unreachable block (ram,0x806d137e) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_6578
               (int *param1,int param2,undefined4 param3,int param4,uint param5,ulonglong *param6,
               ulonglong *param7,undefined4 param8)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined4 *******param1_00;
  int *****pppppiVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  undefined8 uVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  int *piVar15;
  longlong *plVar16;
  int ****ppppiVar17;
  short *psVar18;
  undefined4 *puVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  uint uVar22;
  int ****ppppiVar23;
  int *piVar24;
  char *pcVar25;
  byte *pbVar26;
  longlong *plVar27;
  int ***pppiVar28;
  int ***pppiVar29;
  int ***param1_01;
  short *psVar30;
  int *piVar31;
  uint param3_00;
  undefined8 *puVar32;
  undefined8 *puVar33;
  uint uVar34;
  double dVar35;
  double dVar36;
  byte bVar37;
  bool bVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  char *pcVar42;
  undefined4 *******param1_02;
  int **ppiVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined4 uVar48;
  int **ppiVar49;
  int iVar50;
  undefined4 *******pppppppuVar51;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 uStack_248;
  undefined8 uStack_240;
  undefined1 uStack_238;
  undefined8 uStack_230;
  undefined1 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 uStack_1e8;
  uint uStack_1e0;
  undefined1 uStack_1dc;
  undefined4 uStack_1d8;
  undefined1 uStack_1d4;
  undefined1 uStack_1d0;
  undefined1 uStack_1cc;
  undefined1 uStack_1c8;
  undefined4 uStack_1c0;
  int *piStack_1bc;
  undefined1 auStack_1b8 [8];
  int ****ppppiStack_1b0;
  int ****ppppiStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  char cStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined1 uStack_137;
  char cStack_135;
  undefined8 uStack_130;
  undefined4 uStack_128;
  int ****ppppiStack_124;
  undefined4 *******pppppppuStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int ***pppiStack_114;
  int ***pppiStack_108;
  int ***pppiStack_104;
  int *****pppppiStack_100;
  int *****pppppiStack_fc;
  int ****ppppiStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined1 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined2 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined8 uStack_84;
  undefined2 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *****pppppiStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  int *****pppppiStack_20;
  int ****appppiStack_1c [2];
  int ***pppiStack_14;
  int ****ppppiStack_10;
  int ***pppiStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  char cStack_5;
  
  param3_00 = 0;
  unnamed_function_1405(&iStack_30,param3,param4 + 8);
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_38 = param8;
  iStack_34 = param4;
  uVar34 = 1;
  if (1 < param5) {
    uVar34 = param5;
  }
code_r0x806cf7f4:
  unnamed_function_6580(&pppppiStack_40,&uStack_38,param3_00);
  pppppiVar5 = pppppiStack_40;
  if (pppppiStack_40 == (int *****)0x0) {
code_r0x806cf901:
    if (param3_00 < uStack_2c) {
      puVar20 = (ulonglong *)(iStack_30 + param3_00 * 0xc);
      if (*(char *)((int)puVar20 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,(int)*puVar20,*(undefined4 *)((int)puVar20 + 4));
      }
      else {
        uStack_48 = *(int *****)(puVar20 + 1);
        uStack_50 = *puVar20;
      }
    }
    else {
      uStack_50 = uStack_50 & 0xffffffffffffff00;
      uStack_48 = (int ****)((uint)uStack_48 & 0xffffff);
    }
    if (pppppiVar5 == (int *****)0x0) {
      uStack_58 = 0;
      ppppiVar17 = (int ****)0x0;
      ppppiVar23 = (int ****)0x0;
    }
    else {
code_r0x806cf968:
      ppppiVar23 = pppppiVar5[3];
      ppppiVar17 = pppppiVar5[4];
      uStack_58 = *(ulonglong *)(pppppiVar5 + 3);
      if (ppppiVar17 == (int ****)0x0) {
        ppppiVar17 = (int ****)0x0;
      }
      else {
        ppppiVar17[1] = (int ***)((int)ppppiVar17[1] + 1);
      }
    }
    uStack_60 = 0;
    iVar39 = (int)uStack_48._3_1_;
    iVar12 = uStack_50._4_4_;
    if (-1 < iVar39) {
      iVar12 = iVar39;
    }
    if (2 < iVar12) {
      puVar33 = (undefined8 *)uStack_50;
      if (-1 < iVar39) {
        puVar33 = &uStack_50;
      }
      piVar31 = (int *)((int)puVar33 + iVar12);
      iVar39 = iVar12;
      puVar32 = puVar33;
      while (piVar24 = (int *)unnamed_function_14742(puVar32,0x73,iVar39 + -2),
            piVar24 != (int *)0x0) {
        if ((short)*piVar24 == 0x7573 && *(char *)((int)piVar24 + 2) == 'b') {
          if ((piVar24 != piVar31) && ((int)piVar24 - (int)puVar33 != -1)) {
            puVar20 = &uStack_58;
            if (ppppiVar23 == (int ****)0x0) {
              puVar20 = param6;
            }
            puVar21 = param7;
            if ((uint)*param7 == 0) {
              puVar21 = puVar20;
            }
            uVar22 = *(uint *)((int)puVar21 + 4);
            uVar4 = *puVar21;
            uVar6 = *puVar21;
            if (uVar22 != 0) {
              *(int *)(uVar22 + 4) = *(int *)(uVar22 + 4) + 1;
              piVar31 = uStack_60._4_4_;
              uVar6 = uVar4;
              if ((uStack_60._4_4_ != (int *)0x0) &&
                 (iVar12 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
                iVar12 = *uStack_60._4_4_;
                uStack_60 = uVar4;
                (**(code **)((ulonglong)*(uint *)(iVar12 + 8) * 4))(piVar31);
                iVar12 = piVar31[2];
                if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, uVar6 = uStack_60, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                  uVar6 = uStack_60;
                }
              }
            }
            goto code_r0x806cfca4;
          }
          break;
        }
        puVar32 = (undefined8 *)((int)piVar24 + 1);
        iVar39 = (int)piVar31 - (int)puVar32;
        if (iVar39 < 3) break;
      }
      puVar32 = puVar33;
      if (iVar12 != 3) {
        while (piVar24 = (int *)unnamed_function_14742(puVar32,0x6d,iVar12 + -3),
              piVar24 != (int *)0x0) {
          if (*piVar24 == 0x6e69616d) {
            if ((piVar24 != piVar31) && ((int)piVar24 - (int)puVar33 != -1)) {
              puVar20 = param6;
              ppppiVar17 = *(int *****)param6;
              if (*(int *****)param6 == (int ****)0x0) {
                puVar20 = &uStack_58;
                ppppiVar17 = ppppiVar23;
              }
              uVar22 = *(uint *)((int)puVar20 + 4);
              if (uVar22 == 0) {
                uStack_60 = ZEXT48(ppppiVar17);
                uVar6 = uStack_60;
              }
              else {
                *(int *)(uVar22 + 4) = *(int *)(uVar22 + 4) + 1;
                piVar31 = uStack_60._4_4_;
                uStack_60 = CONCAT44(uVar22,ppppiVar17);
                uVar6 = uStack_60;
                if ((piVar31 != (int *)0x0) &&
                   (iVar12 = piVar31[1], piVar31[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
                  iVar12 = piVar31[2];
                  if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, uVar6 = uStack_60, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                    uVar6 = uStack_60;
                  }
                }
              }
              goto code_r0x806cfca4;
            }
            break;
          }
          puVar32 = (undefined8 *)((int)piVar24 + 1);
          iVar12 = (int)piVar31 - (int)puVar32;
          if (iVar12 < 4) break;
        }
      }
    }
    if (ppppiVar23 == (int ****)0x0) {
      puVar20 = param6;
      if ((uint)*param6 == 0) {
        puVar20 = param7;
      }
      ppppiVar17 = *(int *****)((int)puVar20 + 4);
      ppppiVar23 = *(int *****)puVar20;
    }
    if (ppppiVar17 == (int ****)0x0) {
      uStack_60 = ZEXT48(ppppiVar23);
      uVar6 = uStack_60;
    }
    else {
      ppppiVar17[1] = (int ***)((int)ppppiVar17[1] + 1);
      piVar31 = uStack_60._4_4_;
      uStack_60 = CONCAT44(ppppiVar17,ppppiVar23);
      uVar6 = uStack_60;
      if ((piVar31 != (int *)0x0) && (iVar12 = piVar31[1], piVar31[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
        iVar12 = piVar31[2];
        if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, uVar6 = uStack_60, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
          uVar6 = uStack_60;
        }
      }
    }
code_r0x806cfca4:
    uStack_60 = uVar6;
    if (pppppiVar5 != (int *****)0x0) {
      if (*(char *)((int)pppppiVar5 + 0x2f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_70,pppppiVar5[9],pppppiVar5[10]);
      }
      else {
        uStack_68 = pppppiVar5[0xb];
        uStack_70 = *(ulonglong *)(pppppiVar5 + 9);
      }
      iVar12 = unnamed_function_2855(&uStack_70);
      if (iVar12 != 0) {
        ppppiVar17 = pppppiVar5[0x10];
        ppppiStack_f8 = (int ****)((ulonglong)*(undefined8 *)((int)pppppiVar5 + 0x35) >> 0x18);
        iStack_f4._0_1_ = (undefined1)((ulonglong)*(undefined8 *)((int)pppppiVar5 + 0x35) >> 0x38);
        pppppiStack_100 = (int *****)*(undefined8 *)(pppppiVar5 + 0xc);
        pppppiStack_fc = (int *****)((ulonglong)*(undefined8 *)(pppppiVar5 + 0xc) >> 0x20);
        goto code_r0x806d1732;
      }
code_r0x806cfd2c:
      iVar12 = unnamed_function_7424(&uStack_70);
      if (iVar12 != 0) {
        pdVar9 = (double *)0x0;
        pdVar10 = (double *)0x0;
        ppppiVar17 = pppppiVar5[0x10];
        iVar12 = unnamed_function_6581(ppppiVar17,0x134879,0x137615);
        iVar39 = unnamed_function_6581(ppppiVar17,0x134879,0x139f34);
        puVar33 = (undefined8 *)unnamed_function_6581(ppppiVar17,0x134680,0x14718b);
        iVar50 = unnamed_function_6581(ppppiVar17,0x1340a5,0x12f5c5);
        if (iVar50 != 0) {
          if (*(char *)(iVar50 + 0x24) == '\x04') {
            piVar31 = *(int **)(iVar50 + 0x1c);
            if (piVar31 == (int *)0x0) {
              piVar31 = (int *)0x1786ec;
            }
            if (piVar31[1] != 0) {
              iVar44 = piVar31[1] * 0x30;
              piVar31 = (int *)*piVar31;
              do {
                piVar24 = (int *)*piVar31;
                iVar40 = (int)*(char *)((int)piVar24 + 0xb);
                iVar41 = piVar24[1];
                if (-1 < iVar40) {
                  iVar41 = iVar40;
                }
                if (iVar41 == 7) {
                  piVar15 = (int *)*piVar24;
                  if (-1 < iVar40) {
                    piVar15 = piVar24;
                  }
                  if (*piVar15 == 0x63535f6d && *(int *)((int)piVar15 + 3) == 0x656c6163) {
                    pdVar13 = (double *)(piVar31 + 2);
                    goto code_r0x806cfe54;
                  }
                }
                piVar31 = piVar31 + 0xc;
                iVar44 = iVar44 + -0x30;
              } while (iVar44 != 0);
            }
          }
          pdVar13 = (double *)unnamed_function_2521();
          if (*(char *)(iVar50 + 0x24) == '\x04') {
code_r0x806cfe54:
            piVar31 = *(int **)(iVar50 + 0x1c);
            if (piVar31 == (int *)0x0) {
              piVar31 = (int *)0x1786ec;
            }
            if (piVar31[1] != 0) {
              iVar50 = piVar31[1] * 0x30;
              puVar19 = (undefined4 *)*piVar31;
              do {
                plVar27 = (longlong *)*puVar19;
                iVar41 = (int)*(char *)((int)plVar27 + 0xb);
                iVar44 = *(int *)((int)plVar27 + 4);
                if (-1 < iVar41) {
                  iVar44 = iVar41;
                }
                if (iVar44 == 8) {
                  plVar16 = *(longlong **)plVar27;
                  if (-1 < iVar41) {
                    plVar16 = plVar27;
                  }
                  if (*plVar16 == 0x74657366664f5f6d) {
                    pdVar14 = (double *)(puVar19 + 2);
                    goto code_r0x806cfed5;
                  }
                }
                puVar19 = puVar19 + 0xc;
                iVar50 = iVar50 + -0x30;
              } while (iVar50 != 0);
            }
          }
          pdVar14 = (double *)unnamed_function_2521();
code_r0x806cfed5:
          pdVar10 = (double *)0x0;
          pdVar9 = (double *)0x0;
          pdVar8 = (double *)0x0;
          cVar1 = *(char *)((int)pdVar13 + 0x24);
          if (cVar1 != '\0') {
            pdVar9 = pdVar8;
            if (cVar1 == '\x01') {
              if (0.0 < *pdVar13 || *pdVar13 < 0.0) {
code_r0x806cff36:
                pdVar9 = pdVar13;
              }
            }
            else {
              if (cVar1 != '\x02') goto code_r0x806cff36;
              iVar50 = *(int *)((int)pdVar13 + 0x14);
              if (iVar50 != 0) {
                iVar44 = *(int *)(iVar50 + 4);
                if (-1 < *(char *)(iVar50 + 0xb)) {
                  iVar44 = (int)*(char *)(iVar50 + 0xb);
                }
                if (iVar44 != 0) goto code_r0x806cff36;
              }
            }
          }
          cVar1 = *(char *)((int)pdVar14 + 0x24);
          if (cVar1 != '\0') {
            if (cVar1 == '\x01') {
              if (0.0 < *pdVar14 || *pdVar14 < 0.0) {
code_r0x806cff90:
                pdVar10 = pdVar14;
              }
            }
            else {
              if (cVar1 != '\x02') goto code_r0x806cff90;
              iVar50 = *(int *)((int)pdVar14 + 0x14);
              if (iVar50 != 0) {
                iVar44 = *(int *)(iVar50 + 4);
                if (-1 < *(char *)(iVar50 + 0xb)) {
                  iVar44 = (int)*(char *)(iVar50 + 0xb);
                }
                if (iVar44 != 0) goto code_r0x806cff90;
              }
            }
          }
        }
        uStack_198 = 0x3fe0000000000000;
        uStack_190 = 0x3ff0000000000000;
        uStack_1a8 = 0x3fe0000000000000;
        uStack_1a0 = 0x3fe0000000000000;
        uStack_188 = 0;
        auStack_180 = ZEXT816(0);
        uStack_170 = 0x401c000000000000;
        uStack_144 = uStack_144 & 0xffffff00;
        cStack_148 = '\0';
        uStack_138 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        auStack_168 = auRam00197658;
        auStack_158 = auRam00197668;
        if (uStack_60._4_4_ != (int *)0x0) {
          uStack_60._4_4_[1] = uStack_60._4_4_[1] + 1;
        }
        piStack_1bc = uStack_60._4_4_;
        uStack_1c0 = (int)uStack_60;
        ppppiVar17 = pppppiVar5[6];
        auStack_1b8 = *(undefined1 (*) [8])(pppppiVar5 + 5);
        if (ppppiVar17 != (int ****)0x0) {
          ppppiVar17[1] = (int ***)((int)ppppiVar17[1] + 1);
        }
        ppppiStack_1b0 = pppppiVar5[7];
        ppppiStack_1ac = pppppiVar5[8];
        if (ppppiStack_1ac != (int ****)0x0) {
          ppppiStack_1ac[1] = (int ***)((int)ppppiStack_1ac[1] + 1);
        }
        if (iVar12 == 0) {
          uStack_198 = 0x3fe0000000000000;
          uStack_1a0 = 0x3fe0000000000000;
          uStack_1a8 = 0x3fe0000000000000;
          uVar11 = 0x3ff0000000000000;
        }
        else {
          if (*(char *)(iVar12 + 0x24) == '\x04') {
            puVar19 = *(undefined4 **)(iVar12 + 0x1c);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x1786ec;
            }
            if (puVar19[1] != 0) {
              iVar50 = puVar19[1] * 0x30;
              puVar19 = (undefined4 *)*puVar19;
              do {
                pcVar42 = (char *)*puVar19;
                iVar41 = (int)pcVar42[0xb];
                iVar44 = *(int *)(pcVar42 + 4);
                if (-1 < iVar41) {
                  iVar44 = iVar41;
                }
                if (iVar44 == 1) {
                  pcVar25 = *(char **)pcVar42;
                  if (-1 < iVar41) {
                    pcVar25 = pcVar42;
                  }
                  if (*pcVar25 == 'r') {
                    uVar46 = *(undefined8 *)(puVar19 + 2);
                    if (*(char *)(puVar19 + 0xb) != '\x01') {
                      uVar46 = 0;
                    }
                    goto code_r0x806d01df;
                  }
                }
                puVar19 = puVar19 + 0xc;
                iVar50 = iVar50 + -0x30;
              } while (iVar50 != 0);
            }
          }
          puVar32 = (undefined8 *)unnamed_function_2521();
          uVar46 = *puVar32;
          if (*(char *)((int)puVar32 + 0x24) != '\x01') {
            uVar46 = 0;
          }
          if (*(char *)(iVar12 + 0x24) == '\x04') {
code_r0x806d01df:
            puVar19 = *(undefined4 **)(iVar12 + 0x1c);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x1786ec;
            }
            if (puVar19[1] != 0) {
              iVar50 = puVar19[1] * 0x30;
              puVar19 = (undefined4 *)*puVar19;
              do {
                pcVar42 = (char *)*puVar19;
                iVar41 = (int)pcVar42[0xb];
                iVar44 = *(int *)(pcVar42 + 4);
                if (-1 < iVar41) {
                  iVar44 = iVar41;
                }
                if (iVar44 == 1) {
                  pcVar25 = *(char **)pcVar42;
                  if (-1 < iVar41) {
                    pcVar25 = pcVar42;
                  }
                  if (*pcVar25 == 'g') {
                    uVar45 = *(undefined8 *)(puVar19 + 2);
                    if (*(char *)(puVar19 + 0xb) != '\x01') {
                      uVar45 = 0;
                    }
                    goto code_r0x806d0295;
                  }
                }
                puVar19 = puVar19 + 0xc;
                iVar50 = iVar50 + -0x30;
              } while (iVar50 != 0);
            }
          }
          puVar32 = (undefined8 *)unnamed_function_2521();
          uVar45 = *puVar32;
          if (*(char *)((int)puVar32 + 0x24) != '\x01') {
            uVar45 = 0;
          }
          if (*(char *)(iVar12 + 0x24) == '\x04') {
code_r0x806d0295:
            puVar19 = *(undefined4 **)(iVar12 + 0x1c);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x1786ec;
            }
            if (puVar19[1] != 0) {
              iVar50 = puVar19[1] * 0x30;
              puVar19 = (undefined4 *)*puVar19;
              do {
                pcVar42 = (char *)*puVar19;
                iVar41 = (int)pcVar42[0xb];
                iVar44 = *(int *)(pcVar42 + 4);
                if (-1 < iVar41) {
                  iVar44 = iVar41;
                }
                if (iVar44 == 1) {
                  pcVar25 = *(char **)pcVar42;
                  if (-1 < iVar41) {
                    pcVar25 = pcVar42;
                  }
                  if (*pcVar25 == 'b') {
                    uStack_198 = *(undefined8 *)(puVar19 + 2);
                    uStack_1a8 = uVar46;
                    uStack_1a0 = uVar45;
                    if (*(char *)(puVar19 + 0xb) != '\x01') {
                      uStack_198 = 0;
                    }
                    goto code_r0x806d0380;
                  }
                }
                puVar19 = puVar19 + 0xc;
                iVar50 = iVar50 + -0x30;
              } while (iVar50 != 0);
            }
          }
          puVar32 = (undefined8 *)unnamed_function_2521();
          uStack_198 = *puVar32;
          if (*(char *)((int)puVar32 + 0x24) != '\x01') {
            uStack_198 = 0;
          }
          uVar11 = 0x3ff0000000000000;
          uStack_1a8 = uVar46;
          uStack_1a0 = uVar45;
          if (*(char *)(iVar12 + 0x24) == '\x04') {
code_r0x806d0380:
            uVar11 = 0x3ff0000000000000;
            puVar19 = *(undefined4 **)(iVar12 + 0x1c);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x1786ec;
            }
            if (puVar19[1] != 0) {
              iVar50 = puVar19[1] * 0x30;
              puVar19 = (undefined4 *)*puVar19;
              puVar7 = puVar19;
              iVar12 = iVar50;
              do {
                pcVar42 = (char *)*puVar7;
                iVar41 = (int)pcVar42[0xb];
                iVar44 = *(int *)(pcVar42 + 4);
                if (-1 < iVar41) {
                  iVar44 = iVar41;
                }
                if (iVar44 == 1) {
                  pcVar25 = *(char **)pcVar42;
                  if (-1 < iVar41) {
                    pcVar25 = pcVar42;
                  }
                  if (*pcVar25 == 'a') goto code_r0x806d03f1;
                }
                puVar7 = puVar7 + 0xc;
                iVar12 = iVar12 + -0x30;
              } while (iVar12 != 0);
            }
          }
        }
        goto code_r0x806d046e;
      }
      bVar3 = false;
      bVar38 = false;
      iVar39 = (int)uStack_68._3_1_;
      iVar12 = (int)uStack_70._4_4_;
      if (-1 < iVar39) {
        iVar12 = iVar39;
      }
      if (8 < iVar12) {
        puVar33 = (undefined8 *)uStack_70;
        if (-1 < iVar39) {
          puVar33 = &uStack_70;
        }
        plVar27 = (longlong *)((int)puVar33 + iVar12);
        iVar39 = iVar12;
        puVar32 = puVar33;
        while (plVar16 = (longlong *)unnamed_function_14742(puVar32,0x7a,iVar39 + -8),
              bVar3 = bVar38, plVar16 != (longlong *)0x0) {
          if (*plVar16 == 0x664f65746972777a && (char)plVar16[1] == 'f') {
            if ((plVar27 != plVar16) && (puVar32 = puVar33, (int)plVar16 - (int)puVar33 != -1))
            goto code_r0x806d113d;
            break;
          }
          puVar32 = (undefined8 *)((int)plVar16 + 1);
          iVar39 = (int)plVar27 - (int)puVar32;
          if (iVar39 < 9) break;
        }
      }
      goto code_r0x806d1197;
    }
    uStack_70 = uStack_70 & 0xffffffffffffff00;
    uStack_68 = (int ****)((uint)uStack_68 & 0xffffff);
    iVar12 = unnamed_function_2855(&uStack_70);
    if (iVar12 == 0) goto code_r0x806cfd2c;
    ppppiVar17 = (int ****)unnamed_function_2521();
    pppppiStack_100 = (int *****)0x0;
    pppppiStack_fc = (int *****)0x0;
    ppppiStack_f8 = (int ****)0x0;
    iStack_f4 = 0;
code_r0x806d1732:
    pppppppuVar51 = &pppppppuStack_120;
    pppppppuStack_120 = (undefined4 *******)CONCAT31(pppppppuStack_120._1_3_,(char)pppppiStack_100);
    iStack_11c = (int)pppppiStack_fc;
    uStack_118 = ppppiStack_f8;
    pppiStack_114 = (int ***)CONCAT31(pppiStack_114._1_3_,(undefined1)iStack_f4);
    if ((char)pppppiStack_100 == '\0') {
      pppppppuVar51 = (undefined4 *******)0x0;
    }
    unnamed_function_2856(&ppppiStack_10,ppppiVar17,&uStack_70,pppppppuVar51,&uStack_60);
    if ((int)uStack_60 != 0) {
      iVar39 = (int)uStack_48._3_1_;
      iVar12 = uStack_50._4_4_;
      if (-1 < iVar39) {
        iVar12 = iVar39;
      }
      if (2 < iVar12) {
        puVar33 = (undefined8 *)uStack_50;
        if (-1 < iVar39) {
          puVar33 = &uStack_50;
        }
        psVar30 = (short *)((int)puVar33 + iVar12);
        puVar32 = puVar33;
        while (psVar18 = (short *)unnamed_function_14742(puVar32,0x65,iVar12 + -2),
              ppppiVar17 = ppppiStack_10, psVar18 != (short *)0x0) {
          if (*psVar18 == 0x7965 && (char)psVar18[1] == 'e') {
            if ((psVar18 != psVar30) && ((int)psVar18 - (int)puVar33 != -1)) {
              if ((int)uStack_60 == 0) {
                dVar35 = 256.0;
                dVar36 = 256.0;
              }
              else {
                iVar12 = *(int *)((int)uStack_60 + 0x154);
                if (*(int *)((int)uStack_60 + 0x154) == 0) {
                  iVar12 = (int)uStack_60;
                }
                dVar35 = (double)*(int *)(iVar12 + 0x24);
                if (*(int *)(iVar12 + 0x24) == 0) {
                  dVar35 = 256.0;
                }
                dVar36 = (double)*(int *)(iVar12 + 0x20);
                if (*(int *)(iVar12 + 0x20) == 0) {
                  dVar36 = 256.0;
                }
              }
              ppppiStack_10[0x20] = (int ***)0x0;
              ppppiStack_10[0x21] = (int ***)0x0;
              ppppiStack_10[0x12] = (int ***)0x66;
              auVar47._8_8_ = 0x64000000cd;
              auVar47._0_8_ = 0xcc00000005;
              *(undefined1 (*) [16])(ppppiStack_10 + 0xc) = auVar47;
              ppppiStack_10[0x10] = (int ***)0xc9;
              ppppiStack_10[0x11] = (int ***)0xc9;
              puVar19 = (undefined4 *)export::_Znwm(0x20);
              *(double *)(puVar19 + 6) = 1.0 / dVar35;
              *(double *)(puVar19 + 4) = 1.0 / dVar36;
              *puVar19 = 0x18bac8;
              *(undefined8 *)(puVar19 + 1) = 0;
              cStack_135 = '\t';
              uStack_137 = 0;
              uStack_140 = (uint)uRam0012fa3d;
              uStack_13c = (undefined4)((ulonglong)uRam0012fa3d >> 0x20);
              uStack_138 = uRam0012fa45;
              uStack_130 = CONCAT44(uStack_130._4_4_,&uStack_140);
              ppppiStack_124 = ppppiVar17 + 0x3f;
              unnamed_function_569((int)&uStack_130 + 4,&ppppiStack_124,&uStack_140,&uStack_130);
              *(undefined4 **)(uStack_130._4_4_ + 0x14) = puVar19 + 4;
              piVar31 = *(int **)(uStack_130._4_4_ + 0x18);
              *(undefined4 **)(uStack_130._4_4_ + 0x18) = puVar19;
              if ((piVar31 != (int *)0x0) &&
                 (iVar12 = piVar31[1], piVar31[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
                iVar12 = piVar31[2];
                if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                }
              }
              if (cStack_135 < '\0') {
                unnamed_function_14769(uStack_140);
              }
              unnamed_function_2843(ppppiStack_10);
              pppiVar28 = pppiStack_c;
              uStack_118 = ppppiStack_10;
              pppiStack_114 = pppiStack_c;
              if (pppiStack_c != (int ***)0x0) {
                pppiStack_c[1] = (int **)((int)pppiStack_c[1] + 1);
                ppiVar43 = pppiVar28[1];
                pppiVar28[1] = (int **)((int)ppiVar43 + -1);
                if (ppiVar43 == (int **)0x0) {
                  (**(code **)(ZEXT48((*pppiVar28)[2]) * 4))(pppiVar28);
                  ppiVar43 = pppiVar28[2];
                  if ((ppiVar43 == (int **)0x0) ||
                     (pppiVar28[2] = (int **)((int)ppiVar43 + -1), ppiVar43 == (int **)0x0)) {
                    (**(code **)(ZEXT48((*pppiVar28)[4]) * 4))(pppiVar28);
                  }
                }
              }
            }
            break;
          }
          puVar32 = (undefined8 *)((int)psVar18 + 1);
          iVar12 = (int)psVar30 - (int)puVar32;
          if (iVar12 < 3) break;
        }
      }
    }
    ppppiVar17 = (int ****)(*param1 + param1[1] * 8);
    pppppiStack_fc = &ppppiStack_10;
    pppppiStack_100 = appppiStack_1c;
    appppiStack_1c[0] = ppppiVar17;
    if (param1[1] == param1[2]) {
      ppppiStack_f8 = (int ****)param1;
      unnamed_function_509(&pppppiStack_100);
      ppppiVar17 = appppiStack_1c[0];
    }
    else {
      *ppppiVar17 = (int ***)ppppiStack_10;
      ppppiVar17[1] = pppiStack_c;
      ppppiStack_f8 = (int ****)param1;
      if (pppiStack_c != (int ***)0x0) {
        pppiStack_c[1] = (int **)((int)pppiStack_c[1] + 1);
      }
      ppppiVar17 = ppppiVar17 + 2;
    }
    pppiVar28 = pppiStack_c;
    param1[1] = (int)ppppiVar17 - *param1 >> 3;
    if ((pppiStack_c != (int ***)0x0) &&
       (ppiVar43 = pppiStack_c[1], pppiStack_c[1] = (int **)((int)ppiVar43 + -1),
       ppiVar43 == (int **)0x0)) {
      (**(code **)(ZEXT48((*pppiVar28)[2]) * 4))(pppiVar28);
      ppiVar43 = pppiVar28[2];
      if ((ppiVar43 == (int **)0x0) ||
         (pppiVar28[2] = (int **)((int)ppiVar43 + -1), ppiVar43 == (int **)0x0)) {
        (**(code **)(ZEXT48((*pppiVar28)[4]) * 4))(pppiVar28);
      }
    }
    goto code_r0x806d1b5b;
  }
  if (pppppiStack_40[0x12] == (int ****)0x0) {
    ppppiVar23 = (int ****)(int)*(char *)((int)pppppiStack_40 + 0xb);
    ppppiVar17 = pppppiStack_40[1];
    if (-1 < (int)ppppiVar23) {
      ppppiVar17 = ppppiVar23;
    }
    if (ppppiVar17 == (int ****)0x0) goto code_r0x806cf901;
    if (-1 < (int)ppppiVar23) {
      uStack_48 = pppppiStack_40[2];
      uStack_50 = *(ulonglong *)pppppiStack_40;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,*pppppiStack_40,pppppiStack_40[1]);
    }
    goto code_r0x806cf968;
  }
  ppppiStack_10 = (int ****)(*param1 + param1[1] * 8);
  pppppiStack_fc = pppppiStack_40 + 0x12;
  pppppiStack_100 = &ppppiStack_10;
  if (param1[1] == param1[2]) {
    ppppiStack_f8 = (int ****)param1;
    unnamed_function_509(&pppppiStack_100);
    ppppiVar17 = ppppiStack_10;
  }
  else {
    *ppppiStack_10 = (int ***)pppppiStack_40[0x12];
    ppppiVar17 = pppppiStack_40[0x13];
    ppppiStack_10[1] = (int ***)ppppiVar17;
    if (ppppiVar17 != (int ****)0x0) {
      ppppiVar17[1] = (int ***)((int)ppppiVar17[1] + 1);
    }
    ppppiVar17 = ppppiStack_10 + 2;
    ppppiStack_f8 = (int ****)param1;
  }
  param1[1] = (int)ppppiVar17 - *param1 >> 3;
  goto code_r0x806d1c41;
code_r0x806d03f1:
  do {
    pcVar42 = (char *)*puVar19;
    iVar44 = (int)pcVar42[0xb];
    iVar12 = *(int *)(pcVar42 + 4);
    if (-1 < iVar44) {
      iVar12 = iVar44;
    }
    if (iVar12 == 1) {
      pcVar25 = *(char **)pcVar42;
      if (-1 < iVar44) {
        pcVar25 = pcVar42;
      }
      if (*pcVar25 == 'a') {
        puVar32 = (undefined8 *)(puVar19 + 2);
        goto code_r0x806d0454;
      }
    }
    puVar19 = puVar19 + 0xc;
    iVar50 = iVar50 + -0x30;
  } while (iVar50 != 0);
  puVar32 = (undefined8 *)unnamed_function_2521();
code_r0x806d0454:
  uVar11 = *puVar32;
  if (*(char *)((int)puVar32 + 0x24) != '\x01') {
    uVar11 = 0;
  }
code_r0x806d046e:
  uStack_190 = uVar11;
  if (iVar39 == 0) {
    uVar46 = 0;
    uVar45 = 0;
    auStack_180._8_8_ = 0;
  }
  else {
    if (*(char *)(iVar39 + 0x24) == '\x04') {
      puVar19 = *(undefined4 **)(iVar39 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar44 = (int)pcVar42[0xb];
          iVar50 = *(int *)(pcVar42 + 4);
          if (-1 < iVar44) {
            iVar50 = iVar44;
          }
          if (iVar50 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar44) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'r') {
              uVar45 = *(undefined8 *)(puVar19 + 2);
              if (*(char *)(puVar19 + 0xb) != '\x01') {
                uVar45 = 0;
              }
              goto code_r0x806d0572;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar32 = (undefined8 *)unnamed_function_2521();
    uVar45 = *puVar32;
    if (*(char *)((int)puVar32 + 0x24) != '\x01') {
      uVar45 = 0;
    }
    if (*(char *)(iVar39 + 0x24) == '\x04') {
code_r0x806d0572:
      puVar19 = *(undefined4 **)(iVar39 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar44 = (int)pcVar42[0xb];
          iVar50 = *(int *)(pcVar42 + 4);
          if (-1 < iVar44) {
            iVar50 = iVar44;
          }
          if (iVar50 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar44) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'g') {
              uVar46 = *(undefined8 *)(puVar19 + 2);
              if (*(char *)(puVar19 + 0xb) != '\x01') {
                uVar46 = 0;
              }
              goto code_r0x806d0628;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar32 = (undefined8 *)unnamed_function_2521();
    uVar46 = *puVar32;
    if (*(char *)((int)puVar32 + 0x24) != '\x01') {
      uVar46 = 0;
    }
    if (*(char *)(iVar39 + 0x24) == '\x04') {
code_r0x806d0628:
      puVar19 = *(undefined4 **)(iVar39 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar50 = (int)pcVar42[0xb];
          iVar39 = *(int *)(pcVar42 + 4);
          if (-1 < iVar50) {
            iVar39 = iVar50;
          }
          if (iVar39 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar50) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'b') {
              puVar32 = (undefined8 *)(puVar19 + 2);
              goto code_r0x806d06a1;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar32 = (undefined8 *)unnamed_function_2521();
code_r0x806d06a1:
    auStack_180._8_8_ = *puVar32;
    if (*(char *)((int)puVar32 + 0x24) != '\x01') {
      auStack_180._8_8_ = 0;
    }
  }
  auStack_180._0_8_ = uVar46;
  uStack_170 = 0x401c000000000000;
  if (((puVar33 != (undefined8 *)0x0) && (*(char *)((int)puVar33 + 0x24) != '\0')) &&
     (uStack_170 = *puVar33, *(char *)((int)puVar33 + 0x24) != '\x01')) {
    uStack_170 = 0;
  }
  uStack_188 = uVar45;
  if (pdVar9 == (double *)0x0) {
    auStack_168._0_8_ = 0x3ff0000000000000;
    auStack_168._8_8_ = 0x3ff0000000000000;
  }
  else {
    if (*(char *)((int)pdVar9 + 0x24) == '\x04') {
      puVar19 = *(undefined4 **)((int)pdVar9 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar50 = (int)pcVar42[0xb];
          iVar39 = *(int *)(pcVar42 + 4);
          if (-1 < iVar50) {
            iVar39 = iVar50;
          }
          if (iVar39 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar50) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'x') {
              auStack_168._0_8_ = *(undefined8 *)(puVar19 + 2);
              if (*(char *)(puVar19 + 0xb) != '\x01') {
                auStack_168._0_8_ = 0;
              }
              goto code_r0x806d07f9;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar33 = (undefined8 *)unnamed_function_2521();
    uVar46 = *puVar33;
    if (*(char *)((int)puVar33 + 0x24) != '\x01') {
      uVar46 = 0;
    }
    auStack_168._0_8_ = uVar46;
    if (*(char *)((int)pdVar9 + 0x24) == '\x04') {
code_r0x806d07f9:
      puVar19 = *(undefined4 **)((int)pdVar9 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar50 = (int)pcVar42[0xb];
          iVar39 = *(int *)(pcVar42 + 4);
          if (-1 < iVar50) {
            iVar39 = iVar50;
          }
          if (iVar39 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar50) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'y') {
              puVar33 = (undefined8 *)(puVar19 + 2);
              goto code_r0x806d0872;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar33 = (undefined8 *)unnamed_function_2521();
code_r0x806d0872:
    auStack_168._8_8_ = *puVar33;
    if (*(char *)((int)puVar33 + 0x24) != '\x01') {
      auStack_168._8_8_ = 0;
    }
  }
  if (pdVar10 == (double *)0x0) {
    auStack_158._0_8_ = 0;
    auStack_158._8_8_ = 0;
  }
  else {
    if (*(char *)((int)pdVar10 + 0x24) == '\x04') {
      puVar19 = *(undefined4 **)((int)pdVar10 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar50 = (int)pcVar42[0xb];
          iVar39 = *(int *)(pcVar42 + 4);
          if (-1 < iVar50) {
            iVar39 = iVar50;
          }
          if (iVar39 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar50) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'x') {
              auStack_158._0_8_ = *(undefined8 *)(puVar19 + 2);
              if (*(char *)(puVar19 + 0xb) != '\x01') {
                auStack_158._0_8_ = 0;
              }
              goto code_r0x806d097a;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar33 = (undefined8 *)unnamed_function_2521();
    uVar46 = *puVar33;
    if (*(char *)((int)puVar33 + 0x24) != '\x01') {
      uVar46 = 0;
    }
    auStack_158._0_8_ = uVar46;
    if (*(char *)((int)pdVar10 + 0x24) == '\x04') {
code_r0x806d097a:
      puVar19 = *(undefined4 **)((int)pdVar10 + 0x1c);
      if (puVar19 == (undefined4 *)0x0) {
        puVar19 = (undefined4 *)0x1786ec;
      }
      if (puVar19[1] != 0) {
        iVar12 = puVar19[1] * 0x30;
        puVar19 = (undefined4 *)*puVar19;
        do {
          pcVar42 = (char *)*puVar19;
          iVar50 = (int)pcVar42[0xb];
          iVar39 = *(int *)(pcVar42 + 4);
          if (-1 < iVar50) {
            iVar39 = iVar50;
          }
          if (iVar39 == 1) {
            pcVar25 = *(char **)pcVar42;
            if (-1 < iVar50) {
              pcVar25 = pcVar42;
            }
            if (*pcVar25 == 'y') {
              puVar33 = (undefined8 *)(puVar19 + 2);
              goto code_r0x806d09f3;
            }
          }
          puVar19 = puVar19 + 0xc;
          iVar12 = iVar12 + -0x30;
        } while (iVar12 != 0);
      }
    }
    puVar33 = (undefined8 *)unnamed_function_2521();
code_r0x806d09f3:
    auStack_158._8_8_ = *puVar33;
    if (*(char *)((int)puVar33 + 0x24) != '\x01') {
      auStack_158._8_8_ = 0;
    }
  }
  if ((int)uStack_68 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_130,(undefined8 *)uStack_70,uStack_70._4_4_);
  }
  else {
    uStack_128 = uStack_68;
    uStack_130 = uStack_70;
  }
  iVar39 = (int)uStack_128._3_1_;
  iVar12 = uStack_130._4_4_;
  if (-1 < iVar39) {
    iVar12 = iVar39;
  }
  if (iVar12 != 0) {
    pbVar26 = (byte *)uStack_130;
    if (-1 < iVar39) {
      pbVar26 = (byte *)&uStack_130;
    }
    do {
      bVar2 = *pbVar26;
      bVar37 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        bVar37 = bVar2;
      }
      *pbVar26 = bVar37;
      pbVar26 = pbVar26 + 1;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  ppppiVar17 = uStack_128;
  pppppppuStack_120 = (undefined4 *******)uStack_130;
  param1_00 = pppppppuStack_120;
  iStack_11c = (int)(uStack_130 >> 0x20);
  uStack_130 = 0;
  uStack_128 = (int ****)0x0;
  uStack_118._3_1_ = (char)((uint)ppppiVar17 >> 0x18);
  iVar39 = (int)uStack_118._3_1_;
  iVar12 = iStack_11c;
  pppppppuVar51 = pppppppuStack_120;
  if (-1 < iVar39) {
    iVar12 = iVar39;
    pppppppuVar51 = &pppppppuStack_120;
  }
  piVar31 = (int *)((int)pppppppuVar51 + iVar12);
  uStack_118 = ppppiVar17;
  param1_02 = pppppppuVar51;
  while (((piVar24 = piVar31, 4 < iVar12 &&
          (piVar15 = (int *)unnamed_function_14742(param1_02,0x62,iVar12 + -4),
          piVar15 != (int *)0x0)) &&
         (piVar24 = piVar15, *piVar15 != 0x6e656c62 || (char)piVar15[1] != 'd'))) {
    param1_02 = (undefined4 *******)((int)piVar15 + 1);
    iVar12 = (int)piVar31 - (int)param1_02;
  }
  if ((iVar39 < 0) && (unnamed_function_14769(param1_00), (int)uStack_128 < 0)) {
    unnamed_function_14769((byte *)uStack_130);
  }
  if ((piVar24 != piVar31) && ((int)piVar24 - (int)pppppppuVar51 != -1)) {
    cStack_148 = '\x01';
    if (*(char *)(pppppiVar5 + 0xc) == '\x01') {
      uStack_13c = (undefined4)((ulonglong)*(undefined8 *)((int)pppppiVar5 + 0x35) >> 0x18);
      uStack_138 = (undefined1)((ulonglong)*(undefined8 *)((int)pppppiVar5 + 0x35) >> 0x38);
      uStack_144 = (uint)*(undefined8 *)(pppppiVar5 + 0xc);
      uStack_140 = (uint)((ulonglong)*(undefined8 *)(pppppiVar5 + 0xc) >> 0x20);
    }
    else {
      uStack_140 = 0xcc;
      uStack_13c = 0xcd;
      uStack_144 = CONCAT31(uStack_144._1_3_,1);
    }
  }
  uStack_1c8 = 0;
  uStack_1cc = 0;
  uStack_1d0 = 0;
  uStack_1e0 = uStack_1e0 & 0xffffff00;
  if (piStack_1bc != (int *)0x0) {
    piStack_1bc[1] = piStack_1bc[1] + 1;
  }
  piStack_27c = piStack_1bc;
  uStack_280 = uStack_1c0;
  if ((int *)auStack_1b8._4_4_ != (int *)0x0) {
    *(int *)(auStack_1b8._4_4_ + 4) = *(int *)(auStack_1b8._4_4_ + 4) + 1;
  }
  piStack_274 = (int *)auStack_1b8._4_4_;
  uStack_278 = auStack_1b8._0_4_;
  if (ppppiStack_1ac != (int ****)0x0) {
    ppppiStack_1ac[1] = (int ***)((int)ppppiStack_1ac[1] + 1);
  }
  uStack_220 = uStack_1a8;
  auStack_218._8_8_ = uStack_198;
  auStack_218._0_8_ = uStack_1a0;
  uStack_200 = uStack_188;
  auStack_1f8 = auStack_180;
  piStack_26c = (int *)ppppiStack_1ac;
  uStack_270 = ppppiStack_1b0;
  uStack_208 = 1;
  uStack_228 = 1;
  uStack_1e8 = 1;
  uStack_238 = 1;
  uStack_230 = uStack_190;
  uStack_240 = uStack_170;
  uStack_248 = 1;
  auStack_268 = auStack_168;
  auStack_258 = auStack_158;
  if (cStack_148 == '\x01') {
    uStack_1dc = (char)uStack_144 == '\x01';
    uStack_1e0 = uStack_140;
    uStack_1d8 = uStack_13c;
    if (!(bool)uStack_1dc) {
      uStack_1e0 = 0;
      uStack_1d8 = 0;
    }
    uStack_1d0 = 1;
    uStack_1d4 = uStack_1dc;
  }
  unnamed_function_7422(&ppppiStack_10,&uStack_280);
  piVar31 = piStack_26c;
  if ((piStack_26c != (int *)0x0) &&
     (iVar12 = piStack_26c[1], piStack_26c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(piStack_26c);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  piVar31 = piStack_274;
  if ((piStack_274 != (int *)0x0) &&
     (iVar12 = piStack_274[1], piStack_274[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  piVar31 = piStack_27c;
  if ((piStack_27c != (int *)0x0) &&
     (iVar12 = piStack_27c[1], piStack_27c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  ppppiVar17 = ppppiStack_1ac;
  if ((ppppiStack_1ac != (int ****)0x0) &&
     (iVar12 = (int)ppppiStack_1ac[1], ppppiStack_1ac[1] = (int ***)(iVar12 + -1), iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)((int)*ppppiStack_1ac + 8) * 4))(ppppiStack_1ac);
    iVar12 = (int)ppppiVar17[2];
    if ((iVar12 == 0) || (ppppiVar17[2] = (int ***)(iVar12 + -1), iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)((int)*ppppiVar17 + 0x10) * 4))(ppppiVar17);
    }
  }
  uVar48 = auStack_1b8._4_4_;
  if (((int *)auStack_1b8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_1b8._4_4_ + 4), *(int *)(auStack_1b8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b8._4_4_ + 8) * 4))(auStack_1b8._4_4_);
    iVar12 = *(int *)(uVar48 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar48 + 8) = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar48 + 0x10) * 4))(uVar48);
    }
  }
  piVar31 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar12 = piStack_1bc[1], piStack_1bc[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  appppiStack_1c[0] = (int ****)(*param1 + param1[1] * 8);
  pppppiStack_100 = appppiStack_1c;
  pppppiStack_fc = &ppppiStack_10;
  if (param1[1] == param1[2]) {
    ppppiStack_f8 = (int ****)param1;
    unnamed_function_379(&pppppiStack_100);
    ppppiVar17 = appppiStack_1c[0];
  }
  else {
    *(ulonglong *)appppiStack_1c[0] = CONCAT44(pppiStack_c,ppppiStack_10);
    ppppiStack_10 = (int ****)0x0;
    pppiStack_c = (int ***)0x0;
    ppppiVar17 = appppiStack_1c[0] + 2;
    ppppiStack_f8 = (int ****)param1;
  }
  pppiVar28 = pppiStack_c;
  param1[1] = (int)ppppiVar17 - *param1 >> 3;
  if ((pppiStack_c != (int ***)0x0) &&
     (ppiVar43 = pppiStack_c[1], pppiStack_c[1] = (int **)((int)ppiVar43 + -1),
     ppiVar43 == (int **)0x0)) {
    (**(code **)(ZEXT48((*pppiVar28)[2]) * 4))(pppiVar28);
    ppiVar43 = pppiVar28[2];
    if ((ppiVar43 == (int **)0x0) ||
       (pppiVar28[2] = (int **)((int)ppiVar43 + -1), ppiVar43 == (int **)0x0)) {
      (**(code **)(ZEXT48((*pppiVar28)[4]) * 4))(pppiVar28);
    }
  }
  goto code_r0x806d1b5b;
  while( true ) {
    bVar3 = true;
    puVar32 = (undefined8 *)((int)plVar16 + 1);
    iVar12 = (int)plVar27 - (int)puVar32;
    if (iVar12 < 4) break;
code_r0x806d113d:
    plVar16 = (longlong *)unnamed_function_14742(puVar32,0x54,iVar12 + -3);
    if (plVar16 == (longlong *)0x0) {
      bVar3 = true;
      break;
    }
    if ((int)*plVar16 == 0x74736554) {
      bVar3 = plVar27 == plVar16;
      plVar27 = plVar16;
      break;
    }
  }
  bVar3 = (bool)(bVar3 | (int)plVar27 - (int)puVar33 == -1);
code_r0x806d1197:
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_84 = 0;
  uStack_7c = 0;
  pppppiStack_100 = (int *****)0x0;
  pppppiStack_fc = (int *****)0x0;
  ppppiStack_f8 = (int ****)0x0;
  uStack_b8 = 0x3ff0000000000000;
  uStack_c0 = 0x3ff0000000000000;
  uStack_c8 = 0x3ff0000000000000;
  uStack_d0 = 0;
  uStack_88 = 0;
  uStack_90 = 0x3ff0000000000000;
  uStack_98 = 0x3ff0000000000000;
  uStack_a0 = 0x3ff0000000000000;
  uStack_78 = 0x3fe0000000000000;
  if (uStack_60._4_4_ != (int *)0x0) {
    uStack_60._4_4_[1] = uStack_60._4_4_[1] + 1;
  }
  piStack_f0 = uStack_60._4_4_;
  iStack_f4 = (int)uStack_60;
  uStack_d8 = 0x3ff0000000000000;
  uStack_e0 = 0x3ff0000000000000;
  uStack_e8 = 0x3ff0000000000000;
  uStack_ec = 1;
  if (bVar3) {
    ppppiStack_f8 = (int ****)0x5000000;
    pppppiStack_fc = (int *****)0x0;
                    /* WARNING: Ignoring partial resolution of indirect */
    pppppiStack_fc._0_1_ = uRam0013d2ce;
    pppppiStack_100 = pppppiRam0013d2ca;
    bVar38 = false;
  }
  else {
    uVar48 = 0x13b29b;
    if ((int)uStack_60 == 0) {
      uVar48 = 0x13d2ca;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppppiStack_100,uVar48);
    bVar38 = (int)uStack_60 != 0;
  }
  uStack_7c = CONCAT11(uStack_7c._1_1_,bVar3);
  uStack_84 = CONCAT35(CONCAT21(uStack_84._6_2_,bVar38),
                       CONCAT14(*(undefined1 *)(param2 + 0x5d),(undefined4)uStack_84));
  unnamed_function_1239(&pppiStack_108,&pppppiStack_100,0,0.0);
  if (*(char *)(pppiStack_108 + 8) == '\x01') {
    pppiStack_108[0x20] = (int **)0x47ae147b;
    pppiStack_108[0x21] = (int **)0x3f847ae1;
    *(undefined1 *)((int)pppiStack_108 + 0x72) = 0;
    uStack_8 = 0;
    ppppiStack_10 = (int ****)0x66456666;
    pppiStack_c = (int ***)0x74636566;
    cStack_5 = '\b';
    pppppiStack_20 = &ppppiStack_10;
    pppiStack_14 = pppiStack_108 + 0x35;
    unnamed_function_605(appppiStack_1c,&pppiStack_14,pppppiStack_20,&pppppiStack_20);
    appppiStack_1c[0][6] = (int ***)0x0;
    appppiStack_1c[0][7] = (int ***)0x3ff00000;
    if (cStack_5 < '\0') {
      unnamed_function_14769(ppppiStack_10);
    }
  }
  if ((!bVar3 && (int)uStack_60 != 0) &&
     (pppiVar28 = (int ***)pppiStack_108[0x6d], pppiVar28 != (int ***)0x0)) {
    pppiVar29 = pppiStack_108 + 0x6d;
    do {
      while( true ) {
        ppiVar43 = (int **)(int)*(char *)((int)pppiVar28 + 0x1b);
        param1_01 = (int ***)pppiVar28[4];
        if (-1 < (int)ppiVar43) {
          param1_01 = pppiVar28 + 4;
        }
        ppiVar49 = pppiVar28[5];
        if (-1 < (int)ppiVar43) {
          ppiVar49 = ppiVar43;
        }
        ppiVar43 = ppiVar49;
        if ((int **)0xd < ppiVar49) {
          ppiVar43 = (int **)0xe;
        }
        iVar12 = unnamed_function_14743(param1_01,0x1362b9,ppiVar43);
        if (iVar12 != 0) break;
        if (ppiVar49 == (int **)0xe) {
          if (((pppiVar28 != pppiVar29) && (ppiVar43 = pppiVar28[7], ppiVar43 != (int **)0x0)) &&
             (ppiVar43[2] = (int *)0x0, ppiVar43[3] = (int *)0x3ff00000,
             ((uint)*ppiVar43 & 0xfe) == 2)) {
            ppiVar43[0x22] = (int *)0x1;
          }
          goto code_r0x806d1565;
        }
        if ((int **)0xd < ppiVar49) goto code_r0x806d1515;
code_r0x806d155a:
        pppiVar28 = (int ***)pppiVar28[1];
        if (pppiVar28 == (int ***)0x0) goto code_r0x806d1565;
      }
      if (iVar12 < 1) goto code_r0x806d155a;
code_r0x806d1515:
      pppiVar28 = (int ***)*pppiVar28;
    } while (pppiVar28 != (int ***)0x0);
  }
code_r0x806d1565:
  appppiStack_1c[0] = (int ****)(*param1 + param1[1] * 8);
  uStack_8 = SUB41(param1,0);
  uStack_7 = (undefined1)((uint)param1 >> 8);
  uStack_6 = (undefined1)((uint)param1 >> 0x10);
  cStack_5 = (char)((uint)param1 >> 0x18);
  pppiStack_c = (int ***)&pppiStack_108;
  ppppiStack_10 = (int ****)appppiStack_1c;
  if (param1[1] == param1[2]) {
    unnamed_function_509(&ppppiStack_10);
    ppppiVar17 = appppiStack_1c[0];
  }
  else {
    *appppiStack_1c[0] = pppiStack_108;
    appppiStack_1c[0][1] = pppiStack_104;
    if (pppiStack_104 != (int ***)0x0) {
      pppiStack_104[1] = (int **)((int)pppiStack_104[1] + 1);
    }
    ppppiVar17 = appppiStack_1c[0] + 2;
  }
  pppiVar28 = pppiStack_104;
  param1[1] = (int)ppppiVar17 - *param1 >> 3;
  if ((pppiStack_104 != (int ***)0x0) &&
     (ppiVar43 = pppiStack_104[1], pppiStack_104[1] = (int **)((int)ppiVar43 + -1),
     ppiVar43 == (int **)0x0)) {
    (**(code **)(ZEXT48((*pppiStack_104)[2]) * 4))(pppiStack_104);
    ppiVar43 = pppiVar28[2];
    if ((ppiVar43 == (int **)0x0) ||
       (pppiVar28[2] = (int **)((int)ppiVar43 + -1), ppiVar43 == (int **)0x0)) {
      (**(code **)(ZEXT48((*pppiVar28)[4]) * 4))(pppiVar28);
    }
  }
  piVar31 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  piVar31 = piStack_f0;
  if ((piStack_f0 != (int *)0x0) &&
     (iVar12 = piStack_f0[1], piStack_f0[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f0 + 8) * 4))(piStack_f0);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  if ((int)ppppiStack_f8 < 0) {
    unnamed_function_14769(pppppiStack_100);
  }
code_r0x806d1b5b:
  if ((int)uStack_68 < 0) {
    unnamed_function_14769((undefined8 *)uStack_70);
  }
  piVar31 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  piVar31 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  if ((int)uStack_48 < 0) {
    unnamed_function_14769((undefined8 *)uStack_50);
  }
code_r0x806d1c41:
  piVar31 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar12 = piVar31[2];
    if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  param3_00 = param3_00 + 1;
  if (param3_00 == uVar34) goto code_r0x806d1ca2;
  goto code_r0x806cf7f4;
code_r0x806d1ca2:
  if (param1[1] != 0) {
    iVar12 = 0;
    iVar39 = 0;
    uVar34 = 0;
    do {
      unnamed_function_6580(&uStack_70,&uStack_38,uVar34);
      if (*(int *)(*param1 + iVar12) != 0) {
        puVar33 = (undefined8 *)uStack_70;
        if ((undefined8 *)uStack_70 == (undefined8 *)0x0) {
code_r0x806d1d35:
          if (uVar34 < uStack_2c) {
            puVar32 = (undefined8 *)(iStack_30 + iVar39);
            if (*(char *)((int)puVar32 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&pppppiStack_100,*(undefined4 *)puVar32,*(undefined4 *)((int)puVar32 + 4));
            }
            else {
              ppppiStack_f8 = *(int *****)(puVar32 + 1);
              pppppiStack_100 = (int *****)*puVar32;
              pppppiStack_fc = (int *****)((ulonglong)*puVar32 >> 0x20);
            }
          }
          else {
            pppppiStack_100 = (int *****)((uint)pppppiStack_100 & 0xffffff00);
            ppppiStack_f8 = (int ****)((uint)ppppiStack_f8 & 0xffffff);
          }
        }
        else {
          if (*(int *)((undefined8 *)uStack_70 + 9) != 0) goto code_r0x806d1fc0;
          iVar44 = (int)*(char *)((int)(undefined8 *)uStack_70 + 0xb);
          iVar50 = *(int *)((int)(undefined8 *)uStack_70 + 4);
          if (-1 < iVar44) {
            iVar50 = iVar44;
          }
          if (iVar50 == 0) goto code_r0x806d1d35;
          if (-1 < iVar44) {
            ppppiStack_f8 = *(int *****)((undefined8 *)uStack_70 + 1);
            pppppiStack_100 = (int *****)*(undefined8 *)uStack_70;
            pppppiStack_fc = (int *****)((ulonglong)*(undefined8 *)uStack_70 >> 0x20);
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pppppiStack_100,*(undefined4 *)(undefined8 *)uStack_70,
                       *(int *)((int)(undefined8 *)uStack_70 + 4));
          }
        }
        uStack_6 = 0;
        cStack_5 = '\n';
        ppppiStack_10 = (int ****)uRam00143a7a;
        pppiStack_c = (int ***)((ulonglong)uRam00143a7a >> 0x20);
        uStack_8 = (undefined1)uRam00143a82;
        uStack_7 = (undefined1)((ushort)uRam00143a82 >> 8);
        pppppiStack_40 = &ppppiStack_10;
        appppiStack_1c[0] = (int ****)(*(int *)(*param1 + iVar12) + 0xe8);
        unnamed_function_684(&uStack_50,appppiStack_1c,pppppiStack_40,&pppppiStack_40);
        iVar50 = (int)(undefined8 *)uStack_50;
        puVar32 = (undefined8 *)((int)(undefined8 *)uStack_50 + 0x14);
        if (*(char *)((int)(undefined8 *)uStack_50 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)(undefined8 *)uStack_50 + 0x14));
        }
        *(int *****)(iVar50 + 0x1c) = ppppiStack_f8;
        *puVar32 = CONCAT44(pppppiStack_fc,pppppiStack_100);
        ppppiStack_f8 = (int ****)((uint)ppppiStack_f8 & 0xffffff);
        pppppiStack_100 = (int *****)((uint)pppppiStack_100 & 0xffffff00);
        if ((cStack_5 < '\0') && (unnamed_function_14769(ppppiStack_10), (int)ppppiStack_f8 < 0)) {
          unnamed_function_14769(pppppiStack_100);
        }
        if (puVar33 == (undefined8 *)0x0) {
          pppppiStack_100 = (int *****)((uint)pppppiStack_100 & 0xffffff00);
          ppppiStack_f8 = (int ****)((uint)ppppiStack_f8 & 0xffffff);
        }
        else if (*(char *)((int)puVar33 + 0x2f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&pppppiStack_100,*(undefined4 *)((int)puVar33 + 0x24),
                     *(undefined4 *)(puVar33 + 5));
        }
        else {
          ppppiStack_f8 = *(int *****)((int)puVar33 + 0x2c);
          pppppiStack_100 = (int *****)*(undefined8 *)((int)puVar33 + 0x24);
          pppppiStack_fc = (int *****)((ulonglong)*(undefined8 *)((int)puVar33 + 0x24) >> 0x20);
        }
        iVar50 = *(int *)(*param1 + iVar12);
        ppppiStack_10 = (int ****)export::_Znwm(0x10);
        *(undefined1 *)(ppppiStack_10 + 3) = 0;
        *(undefined8 *)ppppiStack_10 = uRam00138059;
        ppppiStack_10[2] = pppiRam00138061;
        pppiStack_c = (int ***)0xc;
        uStack_8 = 0x10;
        uStack_7 = 0;
        uStack_6 = 0;
        cStack_5 = -0x80;
        pppppiStack_40 = &ppppiStack_10;
        appppiStack_1c[0] = (int ****)(iVar50 + 0xe8);
        unnamed_function_684(&uStack_50,appppiStack_1c,pppppiStack_40,&pppppiStack_40);
        iVar50 = (int)(undefined8 *)uStack_50;
        puVar33 = (undefined8 *)((int)(undefined8 *)uStack_50 + 0x14);
        if (*(char *)((int)(undefined8 *)uStack_50 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)(undefined8 *)uStack_50 + 0x14));
        }
        *(int *****)(iVar50 + 0x1c) = ppppiStack_f8;
        *puVar33 = CONCAT44(pppppiStack_fc,pppppiStack_100);
        ppppiStack_f8 = (int ****)((uint)ppppiStack_f8 & 0xffffff);
        pppppiStack_100 = (int *****)((uint)pppppiStack_100 & 0xffffff00);
        if ((cStack_5 < '\0') && (unnamed_function_14769(ppppiStack_10), (int)ppppiStack_f8 < 0)) {
          unnamed_function_14769(pppppiStack_100);
        }
      }
code_r0x806d1fc0:
      piVar31 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar50 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar50 + -1, iVar50 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar50 = piVar31[2];
        if ((iVar50 == 0) || (piVar31[2] = iVar50 + -1, iVar50 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
        }
      }
      iVar12 = iVar12 + 8;
      iVar39 = iVar39 + 0xc;
      uVar34 = uVar34 + 1;
    } while (uVar34 < (uint)param1[1]);
  }
  iVar12 = iStack_30;
  if (iStack_30 != 0) {
    if (uStack_2c != 0) {
      iVar39 = uStack_2c * 0xc;
      do {
        iVar50 = iVar12 + iVar39;
        if (*(char *)(iVar50 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar50 + -0xc));
        }
        iVar39 = iVar39 + -0xc;
      } while (iVar39 != 0);
    }
    uStack_2c = (iVar12 - iStack_30) / 0xc;
    unnamed_function_14769(iStack_30);
  }
  return;
}



/* F6579   WASM index 6579  Address 0x806d20b2 */

void unnamed_function_6579(int *param1,int *param2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 **ppuVar7;
  int iVar8;
  undefined4 *param1_00;
  undefined4 *param2_00;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 **ppuVar12;
  int iVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_34;
  int *piStack_30;
  undefined8 **ppuStack_2c;
  undefined8 uStack_28;
  undefined8 **ppuStack_20;
  int *piStack_1c;
  undefined8 *puStack_18;
  undefined8 uStack_14;
  undefined8 uStack_c;
  int iStack_4;
  
  param1_00 = (undefined4 *)*param1;
  if (*param2 == 0) {
    iVar11 = param1_00[3];
    uStack_a0 = *(undefined8 *)(param1_00 + 2);
    auStack_70 = (undefined1  [8])uStack_a0;
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    unnamed_function_258(param1_00,&uStack_a0);
  }
  else {
    iStack_4 = 0;
    uStack_c = 0;
    puStack_18 = &uStack_14;
    uStack_14 = 0;
    if (param1_00[5] != 0) {
      param2_00 = (undefined4 *)param1_00[4];
      puVar9 = param2_00 + param1_00[5] * 4;
      do {
        unnamed_function_1287(&puStack_90,param2_00);
        if (*(longlong *)(param2_00 + 2) != 0) {
          if ((int *)uStack_14 != (int *)0x0) {
            uVar1 = CONCAT22(uStack_88._3_1_ >> 7,(short)uStack_88._3_1_);
            piVar18 = (int *)uStack_14;
            do {
              iVar11 = piVar18[4];
              uVar14 = (undefined1)iVar11;
              uVar15 = (undefined1)((uint)iVar11 >> 8);
              uVar16 = (undefined2)((uint)iVar11 >> 0x10);
              piVar17 = piVar18 + 4;
              uVar19 = (uint)*(char *)((int)piVar18 + 0x1b);
              if (-1 < (int)uVar19) {
                uVar14 = SUB41(piVar17,0);
                uVar15 = (undefined1)((uint)piVar17 >> 8);
                uVar16 = (undefined2)((uint)piVar17 >> 0x10);
              }
              uVar4 = piVar18[5];
              if (-1 < (int)uVar19) {
                uVar4 = uVar19;
              }
              uVar19 = uVar4;
              if (uVar1 <= uVar4) {
                uVar19 = uVar1;
              }
              iVar11 = unnamed_function_14743
                                 (&puStack_90,CONCAT22(uVar16,CONCAT11(uVar15,uVar14)),uVar19);
              if (iVar11 == 0) {
                if (uVar1 == uVar4) goto code_r0x806d2780;
                if (uVar4 <= uVar1) goto code_r0x806d21f8;
              }
              else if (-1 < iVar11) {
code_r0x806d21f8:
                piVar18 = piVar18 + 1;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          ppuStack_20 = &puStack_18;
          unnamed_function_575(&ppuStack_2c,&ppuStack_20,&puStack_90,&puStack_90);
          piStack_1c = (int *)export::_Znwm(0x34);
          *piStack_1c = 0x17439c;
          *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT216(0);
          *(undefined1 (*) [16])(piStack_1c + 5) = ZEXT216(0);
          *(undefined1 (*) [16])(piStack_1c + 9) = ZEXT216(0);
          ppuStack_20 = (undefined8 **)(piStack_1c + 3);
          if (uStack_c._4_4_ == iStack_4) {
            uVar10 = unnamed_function_711(&uStack_c,&ppuStack_20);
            uVar14 = (undefined1)uVar10;
            uVar15 = (undefined1)((uint)uVar10 >> 8);
            uVar16 = (undefined2)((uint)uVar10 >> 0x10);
          }
          else {
            puVar2 = (undefined4 *)((int)uStack_c + uStack_c._4_4_ * 8);
            puVar2[1] = piStack_1c;
            *puVar2 = ppuStack_20;
            piStack_1c[1] = piStack_1c[1] + 1;
            puVar2 = puVar2 + 2;
            uVar14 = SUB41(puVar2,0);
            uVar15 = (undefined1)((uint)puVar2 >> 8);
            uVar16 = (undefined2)((uint)puVar2 >> 0x10);
          }
          uStack_c = CONCAT44(CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - (int)uStack_c >> 3,
                              (int)uStack_c);
          ppuStack_2c = (undefined8 **)*param2_00;
          uStack_28 = (double)*(longlong *)(param2_00 + 2);
          unnamed_function_6625(&pcStack_34,param1_00 + 7,param2,&ppuStack_2c);
          auStack_70._4_4_ = piStack_1c;
          auStack_70._0_4_ = ppuStack_20;
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          uStack_68._0_4_ = param1_00[2];
          uStack_68._4_4_ = (int *)param1_00[3];
          if (uStack_68._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_68._4_4_ + 4) = *(int *)((int)uStack_68._4_4_ + 4) + 1;
          }
          if (uStack_88 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_60,puStack_90,uStack_8c);
            ppuVar12 = (undefined8 **)auStack_70._0_4_;
          }
          else {
            iStack_58 = uStack_88;
            uStack_60 = CONCAT44(uStack_8c,puStack_90);
            ppuVar12 = ppuStack_20;
          }
          uStack_54 = *(undefined2 *)((int)param1_00 + 0x1d);
          iStack_3c = 0x1979a8;
          uStack_40 = 0x1f42;
          uStack_52 = *(undefined1 *)(param1_00 + 7);
          puStack_48 = (undefined4 *)export::_Znwm(0x20);
          pcVar6 = pcStack_34;
          iVar11 = iStack_58;
          uVar5 = uStack_60;
          uStack_60 = 0;
          *(undefined8 *)(puStack_48 + 4) = uVar5;
          iStack_58 = 0;
          puStack_48[6] = iVar11;
          *(undefined2 *)(puStack_48 + 7) = uStack_54;
          *(undefined1 *)((int)puStack_48 + 0x1e) = uStack_52;
          *puStack_48 = ppuVar12;
          puStack_48[1] = auStack_70._4_4_;
          *(undefined8 *)(puStack_48 + 2) = uStack_68;
          _auStack_70 = ZEXT216(0);
          if (*pcStack_34 == '\x01') {
            if (pcStack_34[1] == '\0') {
              unnamed_function_6626(&puStack_48,pcStack_34 + 8);
            }
          }
          else {
            if (*(int *)(pcStack_34 + 0x40) == *(int *)(pcStack_34 + 0x44)) {
              uVar10 = unnamed_function_180(pcStack_34 + 0x3c,&puStack_48);
              uVar14 = (undefined1)uVar10;
              uVar15 = (undefined1)((uint)uVar10 >> 8);
              uVar16 = (undefined2)((uint)uVar10 >> 0x10);
            }
            else {
              puVar3 = (undefined8 *)
                       (*(int *)(pcStack_34 + 0x3c) + *(int *)(pcStack_34 + 0x40) * 0x10);
              *puVar3 = CONCAT44(uStack_44,puStack_48);
              *(undefined4 *)(puVar3 + 1) = uStack_40;
              *(int *)((int)puVar3 + 0xc) = iStack_3c;
              if (*(int *)(iStack_3c + 4) != 0) {
                uStack_40 = 0;
                iStack_3c = 0x1743cc;
              }
              puVar3 = puVar3 + 2;
              uVar14 = SUB41(puVar3,0);
              uVar15 = (undefined1)((uint)puVar3 >> 8);
              uVar16 = (undefined2)((uint)puVar3 >> 0x10);
            }
            *(int *)(pcVar6 + 0x40) =
                 CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - *(int *)(pcVar6 + 0x3c) >> 4;
          }
          piVar18 = piStack_1c;
          ppuVar12 = ppuStack_20;
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          iStack_74 = 0x1979b8;
          uStack_78 = 0x1f43;
          puStack_80 = (undefined4 *)export::_Znwm(8);
          pcVar6 = pcStack_34;
          puStack_80[1] = piVar18;
          *puStack_80 = ppuVar12;
          if (*pcStack_34 == '\x01') {
            if (pcStack_34[1] == '\x01') {
              unnamed_function_192(puStack_80);
            }
          }
          else {
            if (*(int *)(pcStack_34 + 0x4c) == *(int *)(pcStack_34 + 0x50)) {
              uVar10 = unnamed_function_180(pcStack_34 + 0x48,&puStack_80);
              uVar14 = (undefined1)uVar10;
              uVar15 = (undefined1)((uint)uVar10 >> 8);
              uVar16 = (undefined2)((uint)uVar10 >> 0x10);
            }
            else {
              puVar3 = (undefined8 *)
                       (*(int *)(pcStack_34 + 0x48) + *(int *)(pcStack_34 + 0x4c) * 0x10);
              *puVar3 = CONCAT44(uStack_7c,puStack_80);
              *(undefined4 *)(puVar3 + 1) = uStack_78;
              *(int *)((int)puVar3 + 0xc) = iStack_74;
              if (*(int *)(iStack_74 + 4) != 0) {
                uStack_78 = 0;
                iStack_74 = 0x1743cc;
              }
              puVar3 = puVar3 + 2;
              uVar14 = SUB41(puVar3,0);
              uVar15 = (undefined1)((uint)puVar3 >> 8);
              uVar16 = (undefined2)((uint)puVar3 >> 0x10);
            }
            *(int *)(pcVar6 + 0x4c) =
                 CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - *(int *)(pcVar6 + 0x48) >> 4;
          }
          if (*(uint *)(iStack_74 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(puStack_80);
          }
          if (*(uint *)(iStack_3c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
          }
          if (iStack_58 < 0) {
            unnamed_function_14769((undefined4)uStack_60);
          }
          piVar18 = uStack_68._4_4_;
          if ((uStack_68._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
            iVar11 = piVar18[2];
            if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          uVar10 = auStack_70._4_4_;
          if (((int *)auStack_70._4_4_ != (int *)0x0) &&
             (iVar11 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar11 + -1,
             iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
            iVar11 = *(int *)(uVar10 + 8);
            if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          piVar18 = piStack_30;
          if ((piStack_30 != (int *)0x0) &&
             (iVar11 = piStack_30[1], piStack_30[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
            iVar11 = piVar18[2];
            if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          piVar18 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar11 = piVar18[2];
            if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
        }
code_r0x806d2780:
        if (uStack_88 < 0) {
          unnamed_function_14769(puStack_90);
        }
        param2_00 = param2_00 + 4;
      } while (param2_00 != puVar9);
    }
    unnamed_function_6982(&ppuStack_20,&uStack_c);
    uVar10 = *param1_00;
    iVar11 = param1_00[1];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    ppuVar12 = (undefined8 **)param1_00[2];
    iVar13 = param1_00[3];
    uVar5 = *(undefined8 *)(param1_00 + 2);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar8 = 0x1979c8;
    iStack_84 = 0x1979c8;
    uStack_88 = 0x1f44;
    puStack_90 = (undefined4 *)export::_Znwm(0x10);
    ppuVar7 = ppuStack_20;
    puStack_90[3] = iVar13;
    puStack_90[2] = ppuVar12;
    puStack_90[1] = iVar11;
    *puStack_90 = uVar10;
    if (*(char *)ppuStack_20 == '\x01') {
      if (*(char *)((int)ppuStack_20 + 1) == '\0') {
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
        uStack_98 = uVar5;
        ppuStack_2c = ppuVar12;
        uStack_28._0_4_ = iVar13;
        unnamed_function_258(puStack_90,&uStack_98);
      }
    }
    else {
      if (ppuStack_20[5] == ppuStack_20[6]) {
        uVar10 = unnamed_function_180(ppuStack_20 + 4,&puStack_90);
        uVar14 = (undefined1)uVar10;
        uVar15 = (undefined1)((uint)uVar10 >> 8);
        uVar16 = (undefined2)((uint)uVar10 >> 0x10);
      }
      else {
        puVar3 = ppuStack_20[4] + (int)ppuStack_20[5] * 2;
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1979c8;
        *puVar3 = CONCAT44(uStack_8c,puStack_90);
        *(undefined4 *)(puVar3 + 1) = 0x1f44;
        iStack_84 = 0x1743cc;
        uStack_88 = 0;
        puVar3 = puVar3 + 2;
        uVar14 = SUB41(puVar3,0);
        uVar15 = (undefined1)((uint)puVar3 >> 8);
        uVar16 = (undefined2)((uint)puVar3 >> 0x10);
      }
      ppuVar7[5] = (undefined8 *)(CONCAT22(uVar16,CONCAT11(uVar15,uVar14)) - (int)ppuVar7[4] >> 4);
      iVar8 = iStack_84;
    }
    if (*(uint *)(iVar8 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(puStack_90);
    }
    piVar18 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar11 = piVar18[2];
      if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      }
    }
    ppuStack_2c = &puStack_18;
    unnamed_function_525(&ppuStack_2c,(int *)uStack_14);
    iVar11 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      iVar13 = (int)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar8 = (int)uStack_c + -4;
        iVar13 = uStack_c._4_4_ << 3;
        do {
          piVar18 = *(int **)(iVar13 + iVar8);
          if ((piVar18 != (int *)0x0) &&
             (iVar20 = piVar18[1], piVar18[1] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
            iVar20 = piVar18[2];
            if ((iVar20 == 0) || (piVar18[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          iVar13 = iVar13 + -8;
        } while (iVar13 != 0);
        iVar13 = (int)uStack_c;
      }
      uStack_c = CONCAT44(iVar11 - iVar13 >> 3,(int)uStack_c);
      unnamed_function_14769(iVar13);
    }
  }
  return;
}



/* F6580   WASM index 6580  Address 0x806d2a3e */

void unnamed_function_6580(int *param1,undefined4 *param2,uint param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 ****param1_00;
  uint uVar7;
  uint uVar8;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  iVar3 = *(int *)*param2;
  if ((iVar3 == 0) || (*(uint *)(param2[1] + 0xc) <= param3)) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    unnamed_function_1287(&pppuStack_c,*(int *)(param2[1] + 8) + param3 * 0x10);
    piVar4 = (int *)(iVar3 + 4);
    uVar5 = (uint)cStack_1;
    piVar6 = *(int **)(iVar3 + 4);
    piVar2 = piVar4;
    if (piVar6 != (int *)0x0) {
      uVar1 = uStack_8;
      param1_00 = (undefined4 ****)pppuStack_c;
      if (-1 < (int)uVar5) {
        uVar1 = uVar5;
        param1_00 = &pppuStack_c;
      }
      do {
        while( true ) {
          uVar8 = (uint)*(char *)((int)piVar6 + 0x1b);
          piVar2 = (int *)piVar6[4];
          if (-1 < (int)uVar8) {
            piVar2 = piVar6 + 4;
          }
          uVar7 = piVar6[5];
          if (-1 < (int)uVar8) {
            uVar7 = uVar8;
          }
          uVar8 = uVar7;
          if (uVar1 <= uVar7) {
            uVar8 = uVar1;
          }
          iVar3 = unnamed_function_14743(param1_00,piVar2,uVar8);
          if (iVar3 == 0) break;
          if (-1 < iVar3) goto code_r0x806d2b1d;
code_r0x806d2b29:
          piVar6 = (int *)*piVar6;
          piVar2 = piVar4;
          if (piVar6 == (int *)0x0) goto code_r0x806d2b34;
        }
        piVar2 = piVar6;
        if (uVar1 == uVar7) break;
        if (uVar1 < uVar7) goto code_r0x806d2b29;
code_r0x806d2b1d:
        piVar6 = (int *)piVar6[1];
        piVar2 = piVar4;
      } while (piVar6 != (int *)0x0);
    }
code_r0x806d2b34:
    if ((int)uVar5 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    if ((int *)(*(int *)*param2 + 4) == piVar2) {
      param1[0] = 0;
      param1[1] = 0;
    }
    else {
      *param1 = piVar2[7];
      iVar3 = piVar2[8];
      param1[1] = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
  }
  return;
}



/* F6581   WASM index 6581  Address 0x806d2b97 */

undefined4 unnamed_function_6581(int param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined4 *param1_00;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  if (*(char *)(param1 + 0x24) == '\x04') {
    piVar2 = *(int **)(param1 + 0x1c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x1786ec;
    }
    if (piVar2[1] != 0) {
      iVar5 = piVar2[1] * 0x30;
      piVar2 = (int *)*piVar2;
      do {
        plVar7 = (longlong *)*piVar2;
        iVar15 = (int)*(char *)((int)plVar7 + 0xb);
        iVar3 = *(int *)((int)plVar7 + 4);
        if (-1 < iVar15) {
          iVar3 = iVar15;
        }
        if (iVar3 == 0x11) {
          plVar8 = *(longlong **)plVar7;
          if (-1 < iVar15) {
            plVar8 = plVar7;
          }
          if ((*plVar8 == 0x5064657661535f6d && (char)plVar8[2] == 's') &&
              plVar8[1] == 0x6569747265706f72) {
            piVar2 = piVar2 + 2;
            goto code_r0x806d2c4d;
          }
        }
        piVar2 = piVar2 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  piVar2 = (int *)unnamed_function_2521();
code_r0x806d2c4d:
  iVar5 = piVar2[9];
  if ((char)iVar5 == '\0') {
    return 0;
  }
  iVar3 = unnamed_function_14745(param2);
  if ((char)iVar5 == '\x04') {
    piVar2 = (int *)piVar2[7];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x1786ec;
    }
    if (piVar2[1] != 0) {
      iVar5 = piVar2[1] * 0x30;
      puVar4 = (undefined4 *)*piVar2;
      do {
        puVar11 = (undefined4 *)*puVar4;
        iVar16 = (int)*(char *)((int)puVar11 + 0xb);
        iVar15 = puVar11[1];
        if (-1 < iVar16) {
          iVar15 = iVar16;
        }
        if (iVar3 == iVar15) {
          param1_00 = (undefined4 *)*puVar11;
          if (-1 < iVar16) {
            param1_00 = puVar11;
          }
          iVar15 = unnamed_function_14743(param1_00,param2,iVar3);
          if (iVar15 == 0) {
            puVar4 = puVar4 + 2;
            goto code_r0x806d2ce9;
          }
        }
        puVar4 = puVar4 + 0xc;
        iVar5 = iVar5 + -0x30;
      } while (iVar5 != 0);
    }
  }
  puVar4 = (undefined4 *)unnamed_function_2521();
code_r0x806d2ce9:
  iVar5 = unnamed_function_2524(puVar4);
  uVar13 = 0;
code_r0x806d2cf8:
  bVar1 = *(byte *)(iVar5 + 0x24);
  if (bVar1 == 5) {
    if (*(int *)(iVar5 + 0x20) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(*(int *)(iVar5 + 0x20) + 4);
    }
  }
  else if (bVar1 < 6) {
    uVar9 = 0;
    if ((bVar1 == 2) && (iVar3 = *(int *)(iVar5 + 0x14), uVar9 = 0, iVar3 != 0)) {
      uVar9 = *(uint *)(iVar3 + 4);
      if (-1 < *(char *)(iVar3 + 0xb)) {
        uVar9 = (int)*(char *)(iVar3 + 0xb);
      }
    }
  }
  else {
    if (*(int *)(iVar5 + 0x18) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(*(int *)(iVar5 + 0x18) + 8) & 0x7fffffff;
    }
    uVar9 = uVar9 >> (*(byte *)((char)bVar1 + 0x197a32) & 0x1f);
  }
  if (uVar9 <= uVar13) {
    return 0;
  }
  if (((bVar1 == 5) && (piVar2 = *(int **)(iVar5 + 0x20), piVar2 != (int *)0x0)) &&
     (uVar13 < (uint)piVar2[1])) {
    iVar3 = *piVar2 + uVar13 * 0x28;
  }
  else {
    iVar3 = unnamed_function_2521();
  }
  if (*(char *)(iVar3 + 0x24) == '\x04') {
    piVar2 = *(int **)(iVar3 + 0x1c);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x1786ec;
    }
    if (piVar2[1] != 0) {
      iVar3 = piVar2[1] * 0x30;
      piVar2 = (int *)*piVar2;
      do {
        piVar12 = (int *)*piVar2;
        iVar16 = (int)*(char *)((int)piVar12 + 0xb);
        iVar15 = piVar12[1];
        if (-1 < iVar16) {
          iVar15 = iVar16;
        }
        if (iVar15 == 5) {
          piVar10 = (int *)*piVar12;
          if (-1 < iVar16) {
            piVar10 = piVar12;
          }
          if (*piVar10 == 0x73726966 && (char)piVar10[1] == 't') {
            piVar2 = piVar2 + 2;
            goto code_r0x806d2e59;
          }
        }
        piVar2 = piVar2 + 0xc;
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
    }
  }
  piVar2 = (int *)unnamed_function_2521();
code_r0x806d2e59:
  if ((char)piVar2[9] == '\x04') {
    piVar12 = (int *)piVar2[7];
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)0x1786ec;
    }
    if (piVar12[1] != 0) {
      iVar15 = piVar12[1] * 0x30;
      puVar11 = (undefined4 *)*piVar12;
      puVar4 = puVar11;
      iVar3 = iVar15;
      do {
        piVar12 = (int *)*puVar4;
        iVar14 = (int)*(char *)((int)piVar12 + 0xb);
        iVar16 = piVar12[1];
        if (-1 < iVar14) {
          iVar16 = iVar14;
        }
        if (iVar16 == 4) {
          piVar10 = (int *)*piVar12;
          if (-1 < iVar14) {
            piVar10 = piVar12;
          }
          if (*piVar10 == 0x656d616e) goto code_r0x806d2edf;
        }
        puVar4 = puVar4 + 0xc;
        iVar3 = iVar3 + -0x30;
      } while (iVar3 != 0);
    }
  }
  goto code_r0x806d2f39;
code_r0x806d2edf:
  do {
    piVar2 = (int *)*puVar11;
    iVar16 = (int)*(char *)((int)piVar2 + 0xb);
    iVar3 = piVar2[1];
    if (-1 < iVar16) {
      iVar3 = iVar16;
    }
    if (iVar3 == 4) {
      piVar12 = (int *)*piVar2;
      if (-1 < iVar16) {
        piVar12 = piVar2;
      }
      if (*piVar12 == 0x656d616e) {
        piVar2 = puVar11 + 2;
        goto code_r0x806d2f39;
      }
    }
    puVar11 = puVar11 + 0xc;
    iVar15 = iVar15 + -0x30;
  } while (iVar15 != 0);
  piVar2 = (int *)unnamed_function_2521();
code_r0x806d2f39:
  iVar3 = unnamed_function_14745(param3);
  puVar4 = (undefined4 *)piVar2[5];
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x1786f8;
  }
  iVar16 = (int)*(char *)((int)puVar4 + 0xb);
  iVar15 = puVar4[1];
  if (-1 < iVar16) {
    iVar15 = iVar16;
  }
  if (iVar3 == iVar15) {
    if (iVar3 == -1) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    puVar11 = (undefined4 *)*puVar4;
    if (-1 < iVar16) {
      puVar11 = puVar4;
    }
    iVar3 = unnamed_function_14743(puVar11,param3,iVar3);
    if (iVar3 == 0) {
      if (((*(char *)(iVar5 + 0x24) == '\x05') &&
          (piVar2 = *(int **)(iVar5 + 0x20), piVar2 != (int *)0x0)) && (uVar13 < (uint)piVar2[1])) {
        iVar5 = *piVar2 + uVar13 * 0x28;
      }
      else {
        iVar5 = unnamed_function_2521();
      }
      if (*(char *)(iVar5 + 0x24) == '\x04') {
        piVar2 = *(int **)(iVar5 + 0x1c);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x1786ec;
        }
        if (piVar2[1] != 0) {
          iVar5 = piVar2[1] * 0x30;
          piVar2 = (int *)*piVar2;
          do {
            piVar12 = (int *)*piVar2;
            iVar15 = (int)*(char *)((int)piVar12 + 0xb);
            iVar3 = piVar12[1];
            if (-1 < iVar15) {
              iVar3 = iVar15;
            }
            if (iVar3 == 6) {
              piVar10 = (int *)*piVar12;
              if (-1 < iVar15) {
                piVar10 = piVar12;
              }
              if (*piVar10 == 0x6f636573 && (short)piVar10[1] == 0x646e) {
                return piVar2 + 2;
              }
            }
            piVar2 = piVar2 + 0xc;
            iVar5 = iVar5 + -0x30;
          } while (iVar5 != 0);
        }
      }
      uVar6 = unnamed_function_2521();
      return uVar6;
    }
  }
  uVar13 = uVar13 + 1;
  goto code_r0x806d2cf8;
}



/* F6582   WASM index 6582  Address 0x806d305f */

void unnamed_function_6582(int param1,double param2,undefined8 *param3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_11;
  undefined4 *puStack_c;
  int aiStack_8 [2];
  
  if (*(int *)(param1 + 0xc) != 0) {
    if (*(char *)(param1 + 0x78) == '\0') {
      *(undefined1 *)(param1 + 0x78) = 1;
      if (*(int *)(param1 + 0x70) != 0) {
        piVar9 = *(int **)(param1 + 0x6c);
        piVar5 = piVar9 + *(int *)(param1 + 0x70) * 2;
        do {
          iVar10 = *(int *)(*piVar9 + 0x38c);
          if (iVar10 != 0) {
            piVar12 = *(int **)(*piVar9 + 0x388);
            piVar13 = piVar12 + iVar10 * 2;
            do {
              iVar10 = *piVar12;
              if (iVar10 != 0) {
                cStack_11 = 5;
                uStack_17 = 0;
                uStack_1c = uRam00132b45;
                uStack_18 = uRam00132b49;
                for (piVar6 = *(int **)(iVar10 + 0x1b4); piVar6 != (int *)0x0;
                    piVar6 = (int *)*piVar6) {
                  uVar16 = (uint)*(char *)((int)piVar6 + 0x1b);
                  iVar4 = piVar6[4];
                  if (-1 < (int)uVar16) {
                    iVar4 = (int)(piVar6 + 4);
                  }
                  uVar7 = piVar6[5];
                  if (-1 < (int)uVar16) {
                    uVar7 = uVar16;
                  }
                  uVar16 = 5;
                  if (uVar7 < 5) {
                    uVar16 = uVar7;
                  }
                  iVar4 = unnamed_function_14743(&uStack_1c,iVar4,uVar16);
                  if (iVar4 == 0) {
                    if (uVar7 == 5) {
                      iVar4 = *(int *)(param1 + 0x7c);
                      uVar16 = *(uint *)(param1 + 0x80);
                      if (uVar16 == *(uint *)(param1 + 0x84)) {
                        uVar7 = uVar16 + 1;
                        if (0x3fffffff < uVar7) {
                          unnamed_function_201();
                          do {
                            halt_trap();
                          } while( true );
                        }
                        uVar14 = uVar16 << 1;
                        if (uVar16 << 1 <= uVar7) {
                          uVar14 = uVar7;
                        }
                        uVar8 = 0x3fffffff;
                        if (uVar16 < 0x1fffffff) {
                          uVar8 = uVar14;
                        }
                        if (uVar8 == 0) {
                          iVar3 = 0;
                        }
                        else {
                          if (0x3fffffff < uVar8) {
                            unnamed_function_197();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          iVar3 = export::_Znwm(uVar8 << 2);
                        }
                        iVar15 = uVar16 * 4;
                        *(int *)(iVar3 + iVar15) = iVar10 + 0x1b0;
                        if (iVar15 != 0) {
                          memory_copy(0,0,iVar15,iVar4,iVar3);
                        }
                        *(uint *)(param1 + 0x84) = uVar8;
                        *(uint *)(param1 + 0x80) = uVar7;
                        *(int *)(param1 + 0x7c) = iVar3;
                        if (iVar4 != 0) {
                          unnamed_function_14769(iVar4);
                        }
                      }
                      else {
                        *(int *)(iVar4 + uVar16 * 4) = iVar10 + 0x1b0;
                        iVar3 = iVar4;
                      }
                      *(int *)(param1 + 0x80) =
                           (int)(((iVar3 + uVar16 * 4) - *(int *)(param1 + 0x7c)) + 4) >> 2;
                      break;
                    }
                    if (uVar7 < 6) goto code_r0x806d315d;
                  }
                  else if (-1 < iVar4) {
code_r0x806d315d:
                    piVar6 = piVar6 + 1;
                  }
                }
              }
              piVar12 = piVar12 + 2;
            } while (piVar12 != piVar13);
          }
          piVar9 = piVar9 + 2;
        } while (piVar9 != piVar5);
      }
    }
    uVar2 = uRam00132b49;
    uVar1 = uRam00132b45;
    if (*(int *)(param1 + 0x80) != 0) {
      piVar9 = *(int **)(param1 + 0x7c);
      piVar5 = piVar9 + *(int *)(param1 + 0x80);
      do {
        iVar10 = *piVar9;
        cStack_11 = '\x05';
        uStack_17 = 0;
        uStack_1c = uVar1;
        uStack_18 = uVar2;
        puStack_c = &uStack_1c;
        unnamed_function_945(aiStack_8,iVar10,&puStack_c);
        pbVar11 = *(byte **)(aiStack_8[0] + 0x1c);
        *(double *)(pbVar11 + 8) = param2;
        if ((*pbVar11 & 0xfe) == 2) {
          *(int *)(pbVar11 + 0x88) = (int)param2;
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(uStack_1c);
        }
        if ((param3 != (undefined8 *)0x0) &&
           (piVar12 = *(int **)(iVar10 + 4), piVar12 != (int *)0x0)) {
          do {
            while( true ) {
              uVar16 = (uint)*(char *)((int)piVar12 + 0x1b);
              piVar13 = (int *)piVar12[4];
              if (-1 < (int)uVar16) {
                piVar13 = piVar12 + 4;
              }
              uVar7 = piVar12[5];
              if (-1 < (int)uVar16) {
                uVar7 = uVar16;
              }
              uVar16 = uVar7;
              if (9 < uVar7) {
                uVar16 = 10;
              }
              iVar4 = unnamed_function_14743(piVar13,0x137355,uVar16);
              if (iVar4 != 0) break;
              if (uVar7 == 10) {
                if ((piVar12 != (int *)(iVar10 + 4)) && (iVar10 = piVar12[7], iVar10 != 0)) {
                  *(undefined8 *)(iVar10 + 8) = *param3;
                  *(undefined8 *)(iVar10 + 0x10) = param3[1];
                  *(undefined8 *)(iVar10 + 0x18) = param3[2];
                }
                goto code_r0x806d33d6;
              }
              if (9 < uVar7) goto code_r0x806d338d;
code_r0x806d33cb:
              piVar12 = (int *)piVar12[1];
              if (piVar12 == (int *)0x0) goto code_r0x806d33d6;
            }
            if (iVar4 < 1) goto code_r0x806d33cb;
code_r0x806d338d:
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
code_r0x806d33d6:
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar5);
    }
  }
  return;
}



/* F6583   WASM index 6583  Address 0x806d33f8 */

undefined4 unnamed_function_6583(int param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,param2);
    return uVar1;
  }
  return 0;
}



/* F6584   WASM index 6584  Address 0x806d3418 */

void unnamed_function_6584(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0xc) * 4))(piVar1,param2,param3);
  }
  return;
}



/* F6585   WASM index 6585  Address 0x806d3436 */

void unnamed_function_6585(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1,param2,param3);
  }
  return;
}



/* F6586   WASM index 6586  Address 0x806d3454 */

void unnamed_function_6586(int param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x30) * 4))(piVar1,param2);
  }
  return;
}



/* F6587   WASM index 6587  Address 0x806d3470 */

void unnamed_function_6587(undefined8 *param1,int param2)

{
  undefined8 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param2 + 0x1c);
  if ((piVar2 != (int *)0x0) &&
     (puVar1 = (undefined8 *)(**(code **)((ulonglong)*(uint *)(*piVar2 + 0x14) * 4))(piVar2),
     puVar1 != (undefined8 *)0x0)) {
    if (-1 < *(char *)((int)puVar1 + 0xb)) {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar1 + 1);
      *param1 = *puVar1;
      return;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    return;
  }
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  return;
}



/* F6588   WASM index 6588  Address 0x806d34d0 */

undefined4 unnamed_function_6588(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x18) * 4))(piVar2);
    return uVar1;
  }
  return 0;
}



/* F6589   WASM index 6589  Address 0x806d34ef */

void unnamed_function_6589(int param1,double param2)

{
  bool bVar1;
  undefined4 in_register_20000004;
  uint uVar2;
  double dVar3;
  int *piVar4;
  double *pdVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar21 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int *piVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  uint uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int aiStack_80 [2];
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  double dStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  double dStack_38;
  undefined1 auStack_30 [16];
  double dStack_20;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  double *pdStack_8;
  int iStack_4;
  
  piVar4 = *(int **)(param1 + 0x1c);
  if (piVar4 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x1c) * 4))
              (CONCAT44(in_register_20000004,piVar4),param2,param1 + 0x38);
  }
  pdVar5 = *(double **)(param1 + 0x48);
  if (((pdVar5 != (double *)0x0) && (0.0 < param2)) && (*(int *)((int)pdVar5 + 0x7c) != 0)) {
    uVar6 = *(uint *)((int)pdVar5 + 0x94);
    if (0 < (int)uVar6) {
      iVar12 = -uVar6;
      iVar25 = uVar6 * 0x68;
      do {
        iVar25 = iVar25 + -0x68;
        piVar4 = (int *)(*(int *)(pdVar5 + 0x12) + iVar25);
        dVar27 = param2 + *(double *)(piVar4 + 8);
        *(double *)(piVar4 + 8) = dVar27;
        dVar26 = dVar27 / *(double *)(piVar4 + 10);
        if (1.0 <= dVar26) {
          iVar24 = *piVar4;
          *(undefined8 *)(iVar24 + 0x78) = *(undefined8 *)(piVar4 + 6);
          *(undefined1 (*) [16])(iVar24 + 0x68) = *(undefined1 (*) [16])(piVar4 + 2);
          iVar24 = (iVar12 + *(int *)((int)pdVar5 + 0x94)) * 0x68;
          if (iVar24 != 0) {
            iVar14 = *(int *)(pdVar5 + 0x12) + iVar25;
            memory_copy(0,0,iVar24,iVar14 + 0x68,iVar14);
          }
          *(int *)((int)pdVar5 + 0x94) =
               (iVar25 + ((*(int *)(pdVar5 + 0x12) + iVar24) - *(int *)(pdVar5 + 0x12))) / 0x68;
        }
        else {
          dVar3 = 0.0;
          if (0.0 < dVar26) {
            if (dVar26 < 0.12) {
              dVar26 = dVar26 / 0.12;
              dVar3 = dVar26 * dVar26 * (3.0 - (dVar26 + dVar26));
            }
            else if (0.45 <= dVar26) {
              dVar3 = (dVar26 + -0.45) / 0.55;
              dVar26 = unnamed_function_14710(dVar3 * 3.141592653589793);
              dVar3 = dVar26 * -0.18 * dVar3 + (1.0 - dVar3 * dVar3 * (3.0 - (dVar3 + dVar3)));
            }
            else {
              dVar3 = 1.0;
            }
          }
          dVar28 = *(double *)(piVar4 + 0x18);
          dVar15 = *(double *)(piVar4 + 0xc);
          dVar16 = *(double *)(piVar4 + 0xe);
          dVar26 = unnamed_function_14710
                             (dVar27 * *(double *)(piVar4 + 0x10) * 6.2831853 +
                              *(double *)(piVar4 + 0x12));
          auVar17 = *(undefined1 (*) [16])(piVar4 + 2);
          iVar24 = *piVar4;
          dVar16 = dVar16 * dVar26;
          dVar27 = (dVar15 * dVar28 + dVar16) * dVar3 + 1.0;
          dVar26 = 1.7;
          if (dVar27 <= 1.7) {
            dVar26 = dVar27;
          }
          dVar28 = 0.58;
          if (0.58 <= dVar27) {
            dVar28 = dVar26;
          }
          *(double *)(iVar24 + 0x78) = *(double *)(piVar4 + 6) * dVar28;
          auVar30._8_8_ = 0x3fe28f5c28f5c28f;
          auVar30._0_8_ = 0x3fe28f5c28f5c28f;
          auVar33._0_8_ = (*(double *)(piVar4 + 0x14) * dVar15 + dVar16) * dVar3 + 1.0;
          auVar33._8_8_ = (dVar15 * *(double *)(piVar4 + 0x16) + dVar16) * dVar3 + 1.0;
          dVar26 = 1.7;
          if (auVar33._0_8_ <= 1.7) {
            dVar26 = auVar33._0_8_;
          }
          dVar27 = 1.7;
          if (auVar33._8_8_ <= 1.7) {
            dVar27 = auVar33._8_8_;
          }
          auVar32._8_8_ = dVar27;
          auVar32._0_8_ = dVar26;
          auVar34._8_8_ = 0x3fe28f5c28f5c28f;
          auVar34._0_8_ = 0x3fe28f5c28f5c28f;
          auVar33 = f64x2_lt(auVar34,auVar33);
          auVar30 = v128_bitselect(auVar33,auVar32,auVar30);
          dVar26 = auVar17._8_8_;
          auVar17._0_8_ = auVar17._0_8_ * auVar30._0_8_;
          auVar17._8_8_ = dVar26 * auVar30._8_8_;
          *(undefined1 (*) [16])(iVar24 + 0x68) = auVar17;
          if (uVar6 == *(uint *)((int)pdVar5 + 0x94)) {
            dVar3 = dVar3 * pdVar5[0xc];
            if (piVar4 == (int *)0x0) {
              dVar3 = 0.0;
            }
            auVar18._8_8_ = dVar26;
            auVar18._0_8_ = dVar3;
            auVar21 = auVar18._4_12_;
            if (*(int *)((int)pdVar5 + 0xa4) != 0) {
              puVar9 = *(undefined4 **)(pdVar5 + 0x14);
              puVar7 = puVar9 + *(int *)((int)pdVar5 + 0xa4) * 10;
              do {
                bVar1 = false;
                auVar19._8_8_ = auVar21._4_8_;
                if (piVar4 == (int *)0x0) {
                  auVar19._0_8_ = -1.0;
                  bVar1 = false;
                }
                else {
                  uVar13 = puVar9[4];
                  if (uVar13 == 0) {
                    auVar19._0_8_ = -1.0;
                  }
                  else if (puVar9[6] == 0) {
                    auVar19._0_8_ = -1.0;
                  }
                  else {
                    iVar24 = *piVar4;
                    iStack_4 = iVar24;
                    uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
                    uVar29 = uVar2 & uVar13 - 1;
                    uVar31 = popcnt(uVar13);
                    if ((uVar31 >= 2) && (uVar29 = uVar2, uVar13 <= uVar2)) {
                      uVar29 = uVar2 % uVar13;
                    }
                    puVar10 = *(undefined4 **)(puVar9[3] + uVar29 * 4);
                    if (puVar10 == (undefined4 *)0x0) {
                      auVar19._0_8_ = -1.0;
                    }
                    else {
                      piVar22 = (int *)*puVar10;
                      if (piVar22 == (int *)0x0) {
                        auVar19._0_8_ = -1.0;
                      }
                      else {
                        do {
                          uVar23 = piVar22[1];
                          if (uVar2 == uVar23) {
                            if (piVar22[2] == iVar24) {
                              bVar1 = true;
                              auVar19._0_8_ = (double)piVar22[3];
                              goto code_r0x806d3982;
                            }
                          }
                          else {
                            if (uVar31 < 2) {
                              uVar23 = uVar23 & uVar13 - 1;
                            }
                            else if (uVar13 <= uVar23) {
                              uVar23 = uVar23 % uVar13;
                            }
                            if (uVar23 != uVar29) {
                              auVar19._0_8_ = -1.0;
                              goto code_r0x806d3982;
                            }
                          }
                          piVar22 = (int *)*piVar22;
                        } while (piVar22 != (int *)0x0);
                        auVar19._0_8_ = -1.0;
                      }
                    }
                  }
                }
code_r0x806d3982:
                dVar26 = auVar19._0_8_;
                auVar21 = auVar19._4_12_;
                if (puVar9[1] != 0) {
                  puVar10 = (undefined4 *)*puVar9;
                  puVar8 = puVar10 + puVar9[1] * 6;
                  auVar20._8_8_ = auVar19._8_8_;
                  dVar27 = dVar3;
                  if (!bVar1) {
                    dVar27 = 0.0;
                  }
                  if (!bVar1) {
                    dVar26 = -1.0;
                  }
                  auVar20._0_8_ = dVar26;
                  auVar21 = auVar20._4_12_;
                  do {
                    pbVar11 = (byte *)*puVar10;
                    if ((pbVar11 != (byte *)0x0) &&
                       (*(double *)(pbVar11 + 8) = dVar26, (*pbVar11 & 0xfe) == 2)) {
                      *(int *)(pbVar11 + 0x88) = (int)dVar26;
                    }
                    pbVar11 = (byte *)puVar10[2];
                    *(double *)(pbVar11 + 8) = dVar27;
                    if ((*pbVar11 & 0xfe) == 2) {
                      *(int *)(pbVar11 + 0x88) = (int)dVar27;
                    }
                    pbVar11 = (byte *)puVar10[4];
                    if (pbVar11 != (byte *)0x0) {
                      dVar28 = *(double *)(puVar9 + 8);
                      *(double *)(pbVar11 + 8) = dVar28;
                      if ((*pbVar11 & 0xfe) == 2) {
                        *(int *)(pbVar11 + 0x88) = (int)dVar28;
                      }
                    }
                    puVar10 = puVar10 + 6;
                  } while (puVar10 != puVar8);
                }
                puVar9 = puVar9 + 10;
              } while (puVar9 != puVar7);
            }
            *(bool *)((int)pdVar5 + 0x9c) = piVar4 != (int *)0x0 && 0.0 < dVar3;
          }
        }
        iVar12 = iVar12 + 1;
        bVar1 = 1 < uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
      uVar6 = *(uint *)((int)pdVar5 + 0x94);
    }
    if ((uVar6 == 0) && (*(char *)((int)pdVar5 + 0x9c) == '\x01')) {
      if (*(int *)((int)pdVar5 + 0xa4) != 0) {
        puVar9 = *(undefined4 **)(pdVar5 + 0x14);
        puVar7 = puVar9 + *(int *)((int)pdVar5 + 0xa4) * 10;
        do {
          if (puVar9[1] != 0) {
            puVar10 = (undefined4 *)*puVar9;
            puVar8 = puVar10 + puVar9[1] * 6;
            do {
              pbVar11 = (byte *)*puVar10;
              if ((pbVar11 != (byte *)0x0) &&
                 (pbVar11[8] = 0, pbVar11[9] = 0, pbVar11[10] = 0, pbVar11[0xb] = 0,
                 pbVar11[0xc] = 0, pbVar11[0xd] = 0, pbVar11[0xe] = 0xf0, pbVar11[0xf] = 0xbf,
                 (*pbVar11 & 0xfe) == 2)) {
                pbVar11[0x88] = 0xff;
                pbVar11[0x89] = 0xff;
                pbVar11[0x8a] = 0xff;
                pbVar11[0x8b] = 0xff;
              }
              pbVar11 = (byte *)puVar10[2];
              pbVar11[8] = 0;
              pbVar11[9] = 0;
              pbVar11[10] = 0;
              pbVar11[0xb] = 0;
              pbVar11[0xc] = 0;
              pbVar11[0xd] = 0;
              pbVar11[0xe] = 0;
              pbVar11[0xf] = 0;
              if ((*pbVar11 & 0xfe) == 2) {
                pbVar11[0x88] = 0;
                pbVar11[0x89] = 0;
                pbVar11[0x8a] = 0;
                pbVar11[0x8b] = 0;
              }
              pbVar11 = (byte *)puVar10[4];
              if (pbVar11 != (byte *)0x0) {
                dVar26 = *(double *)(puVar9 + 8);
                *(double *)(pbVar11 + 8) = dVar26;
                if ((*pbVar11 & 0xfe) == 2) {
                  *(int *)(pbVar11 + 0x88) = (int)dVar26;
                }
              }
              puVar10 = puVar10 + 6;
            } while (puVar10 != puVar8);
          }
          puVar9 = puVar9 + 10;
        } while (puVar9 != puVar7);
      }
      *(undefined1 *)((int)pdVar5 + 0x9c) = 0;
    }
    dVar26 = pdVar5[0x11];
    pdVar5[0x11] = dVar26 - param2;
    if (dVar26 - param2 <= 0.0) {
      dVar27 = *pdVar5;
      dVar26 = unnamed_function_2003();
      pdVar5[0x11] = dVar27 + dVar26 * (pdVar5[1] - *pdVar5);
      dVar26 = unnamed_function_2003();
      dVar27 = pdVar5[3];
      dVar26 = unnamed_function_14706(dVar26,pdVar5[4]);
      if (-1 < (int)FLOOR(dVar27 * dVar26)) {
        iVar12 = (int)FLOOR(dVar27 * dVar26) + 1;
        do {
          if (pdVar5[2] <= (double)*(uint *)((int)pdVar5 + 0x94)) {
            return;
          }
          uVar6 = 0;
          do {
            uVar13 = *(uint *)((int)pdVar5 + 0x7c);
            dVar26 = unnamed_function_2003();
            iVar24 = *(int *)(*(int *)(pdVar5 + 0xf) +
                             ((uint)(int)FLOOR(dVar26 * (double)uVar13) % uVar13) * 4);
            iVar25 = 0;
            if (iVar24 != 0) {
              if (*(int *)((int)pdVar5 + 0x94) == 0) goto code_r0x806d3cee;
              piVar4 = *(int **)(pdVar5 + 0x12);
              piVar22 = piVar4 + *(int *)((int)pdVar5 + 0x94) * 0x1a;
              do {
                iVar25 = *piVar4;
                iVar14 = iVar24;
                do {
                  if (iVar25 == iVar14) {
                    iVar25 = 0;
                    goto code_r0x806d3cd1;
                  }
                  iVar14 = *(int *)(iVar14 + 0x20);
                } while (iVar14 != 0);
                for (; iVar25 != 0; iVar25 = *(int *)(iVar25 + 0x20)) {
                  if (iVar24 == iVar25) {
                    iVar25 = 0;
                    goto code_r0x806d3cd1;
                  }
                }
                piVar4 = piVar4 + 0x1a;
                iVar25 = iVar24;
              } while (piVar4 != piVar22);
            }
code_r0x806d3cd1:
            iVar24 = iVar25;
          } while ((uVar6 < 5) && (uVar6 = uVar6 + 1, iVar24 == 0));
          if (iVar24 != 0) {
code_r0x806d3cee:
            uStack_60 = 0;
            uStack_78 = *(undefined8 *)(iVar24 + 0x68);
            auStack_70 = *(undefined1 (*) [16])(iVar24 + 0x70);
            dVar27 = pdVar5[7];
            aiStack_80[0] = iVar24;
            dVar26 = unnamed_function_2003();
            dStack_58 = dVar27 + dVar26 * (pdVar5[8] - pdVar5[7]);
            dVar27 = pdVar5[9];
            dVar26 = unnamed_function_2003();
            dVar27 = dVar27 + dVar26 * (pdVar5[10] - pdVar5[9]);
            dVar26 = unnamed_function_2003();
            dStack_50 = dVar27 * -0.75;
            if (pdVar5[0xb] <= dVar26) {
              dStack_50 = dVar27;
            }
            dVar26 = pdVar5[5];
            dVar27 = unnamed_function_2003();
            dVar28 = pdVar5[6];
            dVar3 = unnamed_function_2003();
            auStack_48._0_8_ = dVar26 * (dVar27 * 1.3 + 0.35);
            auStack_48._8_8_ = dVar28 * (dVar3 * 0.8 + 0.7);
            dStack_38 = unnamed_function_2003();
            dStack_38 = dStack_38 * 6.2831853;
            dVar26 = pdVar5[0xe];
            dVar27 = unnamed_function_2003();
            dVar28 = pdVar5[0xe];
            dVar3 = unnamed_function_2003();
            auStack_30._0_8_ = dVar26 * (dVar27 + dVar27 + -1.0) + 1.0;
            auStack_30._8_8_ = dVar28 * (dVar3 + dVar3 + -1.0) + 1.0;
            dVar27 = pdVar5[0xe];
            dVar26 = unnamed_function_2003();
            dStack_20 = dVar27 * (dVar26 + dVar26 + -1.0) + 1.0;
            iStack_14 = *(int *)(pdVar5 + 0x12) + *(int *)((int)pdVar5 + 0x94) * 0x68;
            piStack_10 = &iStack_14;
            piStack_c = aiStack_80;
            pdStack_8 = pdVar5 + 0x12;
            if (*(int *)(pdVar5 + 0x13) == *(int *)((int)pdVar5 + 0x94)) {
              unnamed_function_3620(&piStack_10);
              iVar25 = iStack_14;
            }
            else {
              memory_copy(0,0,0x68,aiStack_80,iStack_14);
              iVar25 = iStack_14 + 0x68;
            }
            *(int *)((int)pdVar5 + 0x94) = (iVar25 - *(int *)(pdVar5 + 0x12)) / 0x68;
          }
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    }
  }
  return;
}



/* F6590   WASM index 6590  Address 0x806d3ed4 */

void unnamed_function_6590(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  if (*param2 == 0) {
    uStack_20 = 0;
    uStack_8 = 0;
    unnamed_function_258(param1_00,&uStack_20);
  }
  else {
    unnamed_function_6949(&uStack_8,*param2,param2[1],param2[2]);
    *(undefined1 *)((int)uStack_8 + 0x61) = 0;
    *(undefined8 *)((int)uStack_8 + 0x3c) = 0x3e8000003e8;
    *(int *)((int)uStack_8 + 0xfc) = *(int *)((int)uStack_8 + 0xfc) + 1;
    iVar1 = *(int *)((int)uStack_8 + 0x154);
    if (*(int *)((int)uStack_8 + 0x154) == 0) {
      iVar1 = (int)uStack_8;
    }
    if (*(char *)(iVar1 + 0x174) == '\0') {
      *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + 1;
    }
    iStack_10 = (int)uStack_8;
    iStack_c = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    unnamed_function_258(param1_00,auStack_18);
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar1 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar1 = uStack_8._4_4_[2];
      if ((iVar1 == 0) || (uStack_8._4_4_[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
  }
  return;
}



/* F6591   WASM index 6591  Address 0x806d4003 */

void unnamed_function_6591(undefined4 param1)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  param1_00 = (int *)unnamed_function_6567(param1);
  uVar1 = uRam001e4774;
  iVar10 = iRam001e4770;
  if (param1_00 == (int *)0x0) {
    return;
  }
  uVar3 = param1_00[1];
  iVar4 = *param1_00;
  uVar5 = popcnt(uRam001e4774);
  if (uVar5 < 2) {
    uVar3 = uRam001e4774 - 1 & uVar3;
  }
  else if (uRam001e4774 <= uVar3) {
    uVar3 = uVar3 % uRam001e4774;
  }
  puVar6 = (undefined4 *)(iRam001e4770 + uVar3 * 4);
  piVar9 = (int *)*puVar6;
  do {
    piVar2 = piVar9;
    piVar9 = (int *)*piVar2;
  } while ((int *)*piVar2 != param1_00);
  if (piVar2 == (int *)0x1e4778) {
code_r0x806d40b9:
    if (iVar4 == 0) {
code_r0x806d40ea:
      *puVar6 = 0;
      iVar4 = *param1_00;
      goto code_r0x806d40f9;
    }
    uVar8 = *(uint *)(iVar4 + 4);
    uVar7 = uVar8 & uRam001e4774 - 1;
    if ((1 < uVar5) && (uVar7 = uVar8, uRam001e4774 <= uVar8)) {
      uVar7 = uVar8 % uRam001e4774;
    }
    if (uVar7 != uVar3) goto code_r0x806d40ea;
  }
  else {
    uVar7 = piVar2[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001e4774 - 1;
    }
    else if (uRam001e4774 <= uVar7) {
      uVar7 = uVar7 % uRam001e4774;
    }
    if (uVar7 != uVar3) goto code_r0x806d40b9;
code_r0x806d40f9:
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x806d414e;
    }
    uVar8 = *(uint *)(iVar4 + 4);
  }
  if (uVar5 < 2) {
    uVar8 = uVar8 & uVar1 - 1;
  }
  else if (uVar1 <= uVar8) {
    uVar8 = uVar8 % uVar1;
  }
  if (uVar8 != uVar3) {
    *(int **)(iVar10 + uVar8 * 4) = piVar2;
    iVar4 = *param1_00;
  }
code_r0x806d414e:
  *piVar2 = iVar4;
  *param1_00 = 0;
  iRam001e477c = iRam001e477c + -1;
  piVar9 = (int *)param1_00[6];
  if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (*(char *)((int)param1_00 + 0x13) < '\0') {
    unnamed_function_14769(param1_00[2]);
  }
  unnamed_function_14769(param1_00);
  return;
}



/* F6592   WASM index 6592  Address 0x806d41e6 */

void unnamed_function_6592(int *param1,byte *param2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  uint uVar4;
  int param1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  longlong lStack_20;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  undefined1 (**ppauStack_10) [16];
  undefined4 *puStack_c;
  int *piStack_8;
  
  uVar6 = 0;
  iVar5 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  while( true ) {
    bVar1 = *param2;
    if (bVar1 == 4) {
      uVar4 = *(uint *)(param2 + 0x2c);
    }
    else if (bVar1 < 5) {
      uVar4 = 0;
    }
    else {
      if (*(int *)(param2 + 0x34) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(*(int *)(param2 + 0x34) + 8) & 0x7fffffff;
      }
      if ((byte)(bVar1 - 5) < 8) {
        uVar7 = (uint)*(byte *)((byte)(bVar1 - 5) + 0x197a40);
      }
      else {
        uVar7 = 2;
      }
      uVar4 = uVar4 >> (uVar7 & 0x1f);
    }
    if (uVar4 <= uVar6) break;
    if ((bVar1 == 4) && (uVar6 < *(uint *)(param2 + 0x2c))) {
      param1_00 = *(int *)(param2 + 0x28) + iVar5;
    }
    else {
      param1_00 = 0x1df600;
      if ((bRam001df638 & 1) == 0) {
        unnamed_function_14685(0x1f22);
        bRam001df638 = 1;
      }
    }
    puStack_c = (undefined4 *)0x6;
    ppauStack_10 = (undefined1 (**) [16])0x147984;
    uStack_30 = 0x600147984;
    pcVar3 = (char *)unnamed_function_788(param1_00,&uStack_30);
    uStack_14 = 6;
    pauStack_18 = (undefined1 (*) [16])0x147968;
    uStack_38 = 0x600147968;
    uStack_28 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
    if (*pcVar3 != '\x01') {
      uStack_28 = 0;
    }
    pcVar3 = (char *)unnamed_function_788(param1_00,&uStack_38);
    lStack_20 = (longlong)*(double *)(pcVar3 + 8);
    if (*pcVar3 != '\x01') {
      lStack_20 = 0;
    }
    pauStack_18 = (undefined1 (*) [16])(*param1 + param1[1] * 0x10);
    puStack_c = &uStack_28;
    ppauStack_10 = &pauStack_18;
    piStack_8 = param1;
    if (param1[1] == param1[2]) {
      unnamed_function_319(&ppauStack_10);
      pauVar8 = pauStack_18;
    }
    else {
      auVar2._4_4_ = uStack_24;
      auVar2._0_4_ = uStack_28;
      auVar2._8_8_ = lStack_20;
      *pauStack_18 = auVar2;
      pauVar8 = pauStack_18 + 1;
    }
    param1[1] = (int)pauVar8 - *param1 >> 4;
    iVar5 = iVar5 + 0x38;
    uVar6 = uVar6 + 1;
  }
  return;
}



/* F6593   WASM index 6593  Address 0x806d43bb */

undefined8 * unnamed_function_6593(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *param1_00;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  uint uVar12;
  int iVar13;
  
  iVar13 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x4924924 < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar12 = param1[2] << 1;
  if (uVar12 <= uVar4) {
    uVar12 = uVar4;
  }
  uVar4 = 0x4924924;
  if ((uint)param1[2] < 0x2492492) {
    uVar4 = uVar12;
  }
  if (uVar4 != 0) {
    if (0x4924924 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar13 = export::_Znwm(uVar4 * 0x38);
  }
  auVar11 = *(undefined1 (*) [16])((int)param2 + 0xc);
  uVar5 = *(undefined4 *)(param2 + 1);
  param2[1] = 0;
  param2[2] = 0;
  uVar6 = *(undefined4 *)((int)param2 + 0x1c);
  param2[3] = 0;
  uVar10 = param2[4];
  param2[4] = 0;
  uVar7 = *(undefined4 *)(param2 + 5);
  *(undefined4 *)(param2 + 5) = 0;
  puVar8 = (undefined8 *)(iVar13 + iVar3 * 0x38);
  *puVar8 = *param2;
  *(undefined4 *)(puVar8 + 1) = uVar5;
  *(undefined1 (*) [16])((int)puVar8 + 0xc) = auVar11;
  *(undefined4 *)((int)puVar8 + 0x1c) = uVar6;
  puVar8[4] = uVar10;
  *(undefined4 *)(puVar8 + 5) = uVar7;
  *(undefined4 *)((int)puVar8 + 0x34) = *(undefined4 *)((int)param2 + 0x34);
  *(undefined8 *)((int)puVar8 + 0x2c) = *(undefined8 *)((int)param2 + 0x2c);
  *(undefined4 *)((int)param2 + 0x34) = 0;
  *(undefined8 *)((int)param2 + 0x2c) = 0;
  iVar13 = param1[1];
  param1_00 = (undefined8 *)*param1;
  if (iVar13 != 0) {
    puVar9 = param1_00 + iVar13 * 7;
    puVar1 = param1_00;
    puVar2 = puVar8 + iVar13 * -7;
    do {
      uVar10 = puVar1[1];
      puVar1[1] = 0;
      puVar2[1] = uVar10;
      uVar5 = *(undefined4 *)(puVar1 + 2);
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar2 = *puVar1;
      *(undefined4 *)(puVar2 + 2) = uVar5;
      uVar10 = *(undefined8 *)((int)puVar1 + 0x14);
      *(undefined8 *)((int)puVar1 + 0x14) = 0;
      *(undefined8 *)((int)puVar2 + 0x14) = uVar10;
      uVar5 = *(undefined4 *)((int)puVar1 + 0x1c);
      *(undefined4 *)((int)puVar1 + 0x1c) = 0;
      *(undefined4 *)((int)puVar2 + 0x1c) = uVar5;
      *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
      puVar2[4] = puVar1[4];
      puVar1[4] = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
      *(undefined8 *)((int)puVar2 + 0x2c) = *(undefined8 *)((int)puVar1 + 0x2c);
      *(undefined8 *)((int)puVar1 + 0x2c) = 0;
      *(undefined4 *)((int)puVar1 + 0x34) = 0;
      puVar2 = puVar2 + 7;
      puVar1 = puVar1 + 7;
    } while (puVar1 != puVar9);
    do {
      iVar3 = unnamed_function_4253(param1_00);
      param1_00 = param1_00 + 7;
    } while ((undefined8 *)(iVar3 + 0x38) != puVar9);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)(puVar8 + iVar13 * -7);
  param1[2] = uVar4;
  param1[1] = (iVar13 * 0x38 + 0x38) / 0x38;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar8 + 7;
}



/* F6594   WASM index 6594  Address 0x806d4634 */

void unnamed_function_6594(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if ((*(char *)piVar1[1] == '\x01') && (piVar1[3] == *(int *)(*piVar1 + 0x60))) {
    unnamed_function_6553
              (*piVar1,piVar1 + 4,piVar1 + 7,*(undefined8 *)(piVar1 + 10),piVar1 + 0xc,piVar1 + 0xe)
    ;
  }
  return;
}



/* F6595   WASM index 6595  Address 0x806d467d */

undefined8 * unnamed_function_6595(undefined8 *param1)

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
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  iVar4 = *(int *)(param1 + 4);
  *(int *)(puVar1 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[5] = param1[5];
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param1 + 6);
  iVar4 = *(int *)((int)param1 + 0x34);
  *(int *)((int)puVar1 + 0x34) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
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



/* F6596   WASM index 6596  Address 0x806d4791 */

void unnamed_function_6596(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x44) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x38));
    }
    piVar2 = *(int **)(param1 + 0x34);
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    piVar2 = *(int **)(param1 + 0x20);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (*(char *)(param1 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x10));
    }
    piVar2 = *(int **)(param1 + 8);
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



/* F6597   WASM index 6597  Address 0x806d48ad */

void unnamed_function_6597(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int param2_00;
  int param2_01;
  int iVar5;
  int iVar6;
  undefined8 param3;
  undefined1 auStack_28 [12];
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int aiStack_c [3];
  
  param2_01 = 0;
  piVar3 = (int *)*param1;
  if ((((*(char *)piVar3[1] == '\x01') && (iVar5 = *piVar3, piVar3[3] == *(int *)(iVar5 + 0x60))) &&
      (*(int *)(iVar5 + 0x1c) != 0)) && (*(int *)(iVar5 + 0x14) != 0)) {
    param3 = *(undefined8 *)(piVar3 + 6);
    unnamed_function_980(aiStack_c,piVar3[4],param3,piVar3 + 0xc);
    if (piVar3[0xd] != 0) {
      iVar4 = piVar3[0xd] * 0xc;
      param2_00 = piVar3[0xc];
      do {
        piVar2 = (int *)unnamed_function_978(aiStack_c,param2_00);
        if ((piVar2 != (int *)0x0) && (*piVar2 != 0 || piVar2[2] != 0)) {
          param3 = CONCAT44((int)((ulonglong)param3 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
          unnamed_function_998(&iStack_14,piVar2,*(undefined4 *)(iVar5 + 0x14));
          uVar1 = (undefined4)((ulonglong)param3 >> 0x20);
          if ((iStack_14 != 0) && (*(int *)(iStack_14 + 0xc) != 0)) {
            unnamed_function_6512(iStack_14);
            iStack_1c = iStack_14;
            piStack_18 = piStack_10;
            piVar2 = *(int **)(iVar5 + 0x1c);
            if (piStack_10 != (int *)0x0) {
              piStack_10[1] = piStack_10[1] + 1;
            }
            param3 = CONCAT44(uVar1,auStack_28);
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x24) * 4))(piVar2,param2_00,param3);
            param2_01 = param2_01 + 1;
          }
          piVar2 = piStack_10;
          if ((piStack_10 != (int *)0x0) &&
             (iVar6 = piStack_10[1], piStack_10[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
            iVar6 = piVar2[2];
            if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
        }
        param2_00 = param2_00 + 0xc;
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
    }
    unnamed_function_5267(piVar3 + 0xf,param2_01);
    if (aiStack_c[0] != 0) {
      unnamed_function_760(aiStack_c,aiStack_c[0]);
      unnamed_function_14769(aiStack_c[0]);
    }
  }
  else {
    unnamed_function_5267(piVar3 + 0xf,0);
  }
  return;
}



/* F6598   WASM index 6598  Address 0x806d4a6c */

int unnamed_function_6598(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param1 + 0x40);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x30);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x34) != 0) {
      iVar3 = *(int *)(param1 + 0x34) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (iVar2 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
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
  piVar1 = *(int **)(param1 + 8);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F6599   WASM index 6599  Address 0x806d4bfb */

undefined8 * unnamed_function_6599(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined8 *param1_00;
  uint uVar2;
  undefined8 *puVar3;
  int param1_01;
  int iVar4;
  
  puVar1 = (undefined8 *)export::_Znwm(0x48);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  iVar4 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[3] = param1[3];
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,*(undefined4 *)(param1 + 4),*(undefined4 *)((int)param1 + 0x24));
  }
  else {
    *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
    puVar1[4] = param1[4];
  }
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[6] = 0;
  *(undefined1 *)((int)puVar1 + 0x2c) = *(undefined1 *)((int)param1 + 0x2c);
  uVar2 = *(uint *)((int)param1 + 0x34);
  if (uVar2 != 0) {
    if (0x15555555 < uVar2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar3 = *(undefined8 **)(param1 + 6);
    param1_01 = uVar2 * 0xc;
    param1_00 = (undefined8 *)export::_Znwm(param1_01);
    *(uint *)(puVar1 + 7) = uVar2;
    *(undefined4 *)((int)puVar1 + 0x34) = 0;
    *(undefined8 **)(puVar1 + 6) = param1_00;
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
    *(int *)((int)puVar1 + 0x34) = -(*(int *)(puVar1 + 6) + iVar4) / 0xc;
  }
  *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
  iVar4 = *(int *)(param1 + 8);
  *(int *)(puVar1 + 8) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return puVar1;
}


