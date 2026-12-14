
/* F4500   WASM index 4500  Address 0x804933de */

/* WARNING: Removing unreachable block (ram,0x8049359a) */

void unnamed_function_4500(int *param1,int *param2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  char cVar4;
  undefined8 ****ppppuVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  int iVar9;
  uint uVar10;
  uint param1_00;
  uint uVar11;
  undefined1 *param8;
  undefined1 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined8 ****ppppuVar15;
  int *param2_00;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined8 ***pppuStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar8 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  auStack_38[0] = 0;
  auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    unnamed_function_5199(param2,auStack_38,&uStack_10);
  }
  else {
    iVar6 = (int)*(char *)(iVar8 + 0x13);
    iVar18 = *(int *)(iVar8 + 0xc);
    if (-1 < iVar6) {
      iVar18 = iVar6;
    }
    uVar17 = iVar18 + 9;
    if (0x7fffffee < uVar17) {
code_r0x80493965:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    iVar9 = *(int *)(iVar8 + 8);
    if (uVar17 < 0xb) {
      uStack_90 = CONCAT13((char)uVar17,(undefined3)uStack_90);
      ppppuVar5 = &pppuStack_98;
    }
    else {
      ppppuVar5 = (undefined8 ****)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
      uStack_90 = (uVar17 & 0x7ffffff0) + 0x80000010;
      pppuStack_98 = (undefined8 ***)ppppuVar5;
      uStack_94 = uVar17;
    }
    *(undefined1 *)(ppppuVar5 + 2) = uRam0016ded0;
    *(undefined8 *)ppppuVar5 = uRam0016dec8;
    if (iVar18 != 0) {
      if (-1 < iVar6) {
        iVar9 = iVar8 + 8;
      }
      memory_copy(0,0,iVar18,iVar9,(int)ppppuVar5 + 9);
    }
    *(undefined1 *)((int)ppppuVar5 + 9 + iVar18) = 0;
    uVar17 = (uStack_90 & 0x7fffffff) - 1;
    uVar16 = (uint)uStack_90._3_1_;
    uVar11 = uStack_94;
    if (-1 < (int)uVar16) {
      uVar17 = 10;
      uVar11 = uVar16;
    }
    if (uVar17 - uVar11 < 6) {
      uVar10 = uVar11 + 6;
      if (0x7fffffee < uVar10) goto code_r0x80493965;
      uVar14 = uVar10;
      if (uVar10 <= uVar17 << 1) {
        uVar14 = uVar17 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar17 < 0x3fffffe8) {
        param1_00 = (uVar14 & 0x7ffffff0) + 0x10;
      }
      ppppuVar5 = (undefined8 ****)export::_Znwm(param1_00);
      if (uVar11 != 0) {
        ppppuVar15 = (undefined8 ****)pppuStack_98;
        if (-1 < (int)uVar16) {
          ppppuVar15 = &pppuStack_98;
        }
        memory_copy(0,0,uVar11,ppppuVar15,ppppuVar5);
      }
      *(undefined2 *)((undefined4 *)(uVar11 + (int)ppppuVar5) + 1) = uRam0016e109;
      *(undefined4 *)(uVar11 + (int)ppppuVar5) = uRam0016e105;
      *(undefined1 *)(uVar10 + (int)ppppuVar5) = 0;
      if ((int)uVar16 < 0) {
        unnamed_function_14769(pppuStack_98);
      }
      uStack_90 = param1_00 | 0x80000000;
      pppuStack_98 = (undefined8 ***)ppppuVar5;
      uStack_94 = uVar10;
    }
    else {
      ppppuVar5 = (undefined8 ****)pppuStack_98;
      if (-1 < (int)uVar16) {
        ppppuVar5 = &pppuStack_98;
      }
      *(undefined2 *)((undefined4 *)((int)ppppuVar5 + uVar11) + 1) = uRam0016e109;
      *(undefined4 *)((int)ppppuVar5 + uVar11) = uRam0016e105;
      uVar11 = uVar11 + 6;
      uVar17 = uVar11;
      if (-1 < (int)uStack_90) {
        uStack_90 = CONCAT13((char)uVar11,(undefined3)uStack_90) & 0x7fffffff;
        uVar17 = uStack_94;
      }
      uStack_94 = uVar17;
      *(undefined1 *)(uVar11 + (int)ppppuVar5) = 0;
    }
    auStack_60._8_4_ = uStack_90;
    auVar2 = auStack_60;
    auStack_60._4_4_ = uStack_94;
    auStack_60._0_4_ = pppuStack_98;
    auStack_60._8_8_ = auVar2._8_8_;
    pppuStack_98 = (undefined8 ***)0x0;
    uStack_94 = 0;
    uStack_90 = 0;
    export::_ZNSt3__29to_stringEi(auStack_c0,*param2);
    uVar17 = (uint)auStack_c0[0xb];
    param8 = (undefined1 *)auStack_c0._0_4_;
    if (-1 < (int)uVar17) {
      param8 = auStack_c0;
    }
    uVar11 = auStack_c0._4_4_;
    if (-1 < (int)uVar17) {
      uVar11 = uVar17;
    }
    iVar18 = (auStack_60._8_4_ & 0x7fffffff) - 1;
    iVar6 = (int)auStack_60[0xb];
    if (-1 < iVar6) {
      iVar18 = 10;
    }
    iVar9 = auStack_60._4_4_;
    if (-1 < iVar6) {
      iVar9 = iVar6;
    }
    if ((uint)(iVar18 - iVar9) < uVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (auStack_60,iVar18,(uVar11 + iVar9) - iVar18,iVar9,iVar9,0,uVar11,param8);
    }
    else if (uVar11 != 0) {
      puVar12 = (undefined1 *)auStack_60._0_4_;
      if (-1 < iVar6) {
        puVar12 = auStack_60;
      }
      if (uVar11 != 0) {
        memory_copy(0,0,uVar11,param8,puVar12 + iVar9);
      }
      iVar9 = uVar11 + iVar9;
      if (auStack_60[0xb] < '\0') {
        auStack_60._4_4_ = iVar9;
      }
      else {
        auStack_60[0xb] = (byte)iVar9 & 0x7f;
      }
      puVar12[iVar9] = 0;
    }
    auVar2 = auStack_60;
    uVar3 = auStack_60._8_4_;
    auStack_60._0_12_ = ZEXT812(0);
    if (uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uStack_8 = uVar3;
    uStack_10 = auVar2._0_8_;
    if (auStack_c0[0xb] < '\0') {
      unnamed_function_14769(auStack_c0._0_4_);
    }
    if (auStack_60[0xb] < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
  }
  cVar4 = uStack_8._3_1_;
  iVar18 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar18 = (int)uStack_8._3_1_;
  }
  if (iVar18 == 0) {
    pauVar7 = (undefined1 (*) [16])auStack_38;
    if ((*(char *)(iVar8 + 0x14) == '\x01') &&
       (iVar18 = unnamed_function_5754(pauVar7), iVar18 != 0)) {
      iVar18 = (int)*(char *)(iVar8 + 0x13);
      iStack_64 = *(int *)(iVar8 + 0xc);
      if (-1 < iVar18) {
        iStack_64 = iVar18;
      }
      iStack_68 = *(int *)(iVar8 + 8);
      if (-1 < iVar18) {
        iStack_68 = iVar8 + 8;
      }
      uStack_d0 = CONCAT44(iStack_64,iStack_68);
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(pauVar7,&uStack_d0);
    }
    auStack_60 = *pauVar7;
    uStack_50 = *(undefined4 *)pauVar7[1];
    piStack_4c = *(int **)(pauVar7[1] + 4);
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_48 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_44 = *(int **)(pauVar7[1] + 0xc);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    piStack_40 = *(int **)pauVar7[2];
    piStack_3c = *(int **)(pauVar7[2] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar18 = (int)*(char *)(iVar8 + 0x13);
    iStack_6c = *(int *)(iVar8 + 0xc);
    if (-1 < iVar18) {
      iStack_6c = iVar18;
    }
    iStack_70 = *(int *)(iVar8 + 8);
    if (-1 < iVar18) {
      iStack_70 = iVar8 + 8;
    }
    iVar18 = unnamed_function_5754(auStack_60);
    if (iVar18 == 0) {
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      pppuStack_98 = (undefined8 ***)CONCAT31(pppuStack_98._1_3_,5);
      piStack_74 = (int *)export::_Znwm(0x18);
      piStack_74[5] = 0;
      *piStack_74 = 0x174360;
      *(undefined1 (*) [16])(piStack_74 + 1) = ZEXT816(0);
      piStack_78 = piStack_74 + 3;
    }
    else {
      pppuStack_98 = auStack_60._0_4_;
      uStack_94 = auStack_60._4_4_;
      uStack_90 = auStack_60._8_4_;
      uStack_8c = auStack_60._12_4_;
      uStack_88 = uStack_50;
      piStack_84 = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_80 = uStack_48;
      piStack_7c = piStack_44;
      if (piStack_44 != (int *)0x0) {
        piStack_44[1] = piStack_44[1] + 1;
      }
      piStack_78 = piStack_40;
      piStack_74 = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
    }
    uStack_d8 = CONCAT44(iStack_6c,iStack_70);
    uStack_100 = CONCAT44(uStack_94,pppuStack_98);
    auStack_f8._4_4_ = uStack_8c;
    auStack_f8._0_4_ = uStack_90;
    auStack_f8._8_4_ = uStack_88;
    auStack_f8._12_4_ = piStack_84;
    auStack_e8._4_4_ = piStack_7c;
    auStack_e8._0_4_ = uStack_80;
    auStack_e8._8_4_ = piStack_78;
    auStack_e8._12_4_ = piStack_74;
    unnamed_function_7016(0x1e3728,&uStack_d8,&uStack_100);
    iVar18 = (int)*(char *)(iVar8 + 0x13);
    iStack_c4 = *(int *)(iVar8 + 0xc);
    if (-1 < iVar18) {
      iStack_c4 = iVar18;
    }
    iStack_c8 = *(int *)(iVar8 + 8);
    if (-1 < iVar18) {
      iStack_c8 = iVar8 + 8;
    }
    uStack_108 = CONCAT44(iStack_c4,iStack_c8);
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(0x1e3728,&uStack_108);
    auStack_130 = *pauVar7;
    uStack_b0 = *(undefined4 *)pauVar7[1];
    iStack_ac = *(int *)(pauVar7[1] + 4);
    uVar1 = *(undefined8 *)pauVar7[1];
    if (iStack_ac != 0) {
      *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
    }
    uStack_a8 = *(undefined4 *)(pauVar7[1] + 8);
    iStack_a4 = *(int *)(pauVar7[1] + 0xc);
    if (iStack_a4 != 0) {
      *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
    }
    uStack_a0 = *(undefined4 *)pauVar7[2];
    iStack_9c = *(int *)(pauVar7[2] + 4);
    uStack_110 = *(undefined8 *)pauVar7[2];
    if (iStack_9c != 0) {
      *(int *)(iStack_9c + 4) = *(int *)(iStack_9c + 4) + 1;
    }
    auStack_120._8_4_ = uStack_a8;
    auStack_120._0_8_ = uVar1;
    auStack_120._12_4_ = iStack_a4;
    auStack_c0 = auStack_130;
    unnamed_function_178(iVar8,auStack_130);
    piVar13 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
  }
  else {
    if (piRam001e3754 != (int *)0x0) {
      uVar17 = (uint)*(char *)(iVar8 + 0x13);
      iVar18 = *(int *)(iVar8 + 8);
      if (-1 < (int)uVar17) {
        iVar18 = iVar8 + 8;
      }
      piVar13 = piRam001e3754;
      uVar11 = *(uint *)(iVar8 + 0xc);
      if (-1 < (int)uVar17) {
        uVar11 = uVar17;
      }
      do {
        while( true ) {
          uVar17 = (uint)*(char *)((int)piVar13 + 0x1b);
          param2_00 = (int *)piVar13[4];
          if (-1 < (int)uVar17) {
            param2_00 = piVar13 + 4;
          }
          uVar16 = piVar13[5];
          if (-1 < (int)uVar17) {
            uVar16 = uVar17;
          }
          uVar17 = uVar16;
          if (uVar11 <= uVar16) {
            uVar17 = uVar11;
          }
          iVar6 = unnamed_function_14743(iVar18,param2_00,uVar17);
          if (iVar6 != 0) break;
          if (uVar11 == uVar16) {
            if (piVar13 != (int *)0x1e3754) {
              unnamed_function_1258(0x1e3750,piVar13);
              cVar4 = uStack_8._3_1_;
            }
            goto code_r0x80493903;
          }
          if (uVar11 < uVar16) goto code_r0x804938cb;
code_r0x804938f6:
          piVar13 = (int *)piVar13[1];
          if (piVar13 == (int *)0x0) goto code_r0x80493903;
        }
        if (-1 < iVar6) goto code_r0x804938f6;
code_r0x804938cb:
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
code_r0x80493903:
    if (cVar4 < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (auStack_60,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      auStack_60._8_4_ = uStack_8;
      auStack_60._0_8_ = uStack_10;
    }
    unnamed_function_244(iVar8,auStack_60);
    if (auStack_60[0xb] < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
  }
  piVar13 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar8 = piVar13[2];
    if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F4501   WASM index 4501  Address 0x80493ef4 */

void unnamed_function_4501(undefined8 *param1,int param2,int param3)

{
  undefined4 param1_00;
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 **ppuStack_1c;
  int iStack_18;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  unnamed_function_5760(&ppuStack_14,(double)param2);
  ppuStack_8 = ppuStack_14;
  iStack_4 = iStack_10;
  if (-1 < cStack_9) {
    ppuStack_8 = &ppuStack_14;
    iStack_4 = (int)cStack_9;
  }
  uStack_28 = CONCAT44(iStack_4,ppuStack_8);
  param1_00 = unnamed_function_7014(0x1e3728,&uStack_28);
  if (cStack_9 < '\0') {
    unnamed_function_14769(ppuStack_14);
  }
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    unnamed_function_5760(&ppuStack_14,(double)param3);
    ppuStack_1c = ppuStack_14;
    iStack_18 = iStack_10;
    if (-1 < cStack_9) {
      ppuStack_1c = &ppuStack_14;
      iStack_18 = (int)cStack_9;
    }
    uStack_30 = CONCAT44(iStack_18,ppuStack_1c);
    pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_30);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppuStack_14);
    }
    if (*pcVar2 == '\x03') {
      puVar3 = *(undefined8 **)(pcVar2 + 0x10);
      if (*(char *)((int)puVar3 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
      }
      else {
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
        *param1 = *puVar3;
      }
    }
    else {
      *(undefined1 *)param1 = 0;
      *(undefined1 *)((int)param1 + 0xb) = 0;
    }
  }
  return;
}



/* F4502_data_cutscene_data_loadCutSceneXdt   WASM index 4502  Address 0x8049403d */

void unnamed_function_4502(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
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
  unnamed_function_4498(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4503_data_cutscene_data_cutSceneLoaded   WASM index 4503  Address 0x8049408c */

void unnamed_function_4503(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_20;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(param1_00);
  unnamed_function_5760(&ppuStack_14,(double)iVar2);
  ppuStack_8 = ppuStack_14;
  iStack_4 = iStack_10;
  if (-1 < cStack_9) {
    ppuStack_8 = &ppuStack_14;
    iStack_4 = (int)cStack_9;
  }
  uStack_20 = CONCAT44(iStack_4,ppuStack_8);
  uVar1 = unnamed_function_7014(0x1e3728,&uStack_20);
  uVar3 = unnamed_function_5754(uVar1);
  if (cStack_9 < '\0') {
    unnamed_function_14769(ppuStack_14);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar3;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4504_data_cutscene_data_sceneText   WASM index 4504  Address 0x80494157 */

void unnamed_function_4504(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  double dVar5;
  longlong lVar6;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar1);
  }
  else {
    lVar6 = unnamed_function_5751(uVar1);
    dVar5 = (double)lVar6;
  }
  uVar1 = unnamed_function_5280(dVar5);
  uVar3 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar3);
  if (iVar2 == 0) {
    dVar5 = unnamed_function_5753(uVar3);
  }
  else {
    lVar6 = unnamed_function_5751(uVar3);
    dVar5 = (double)lVar6;
  }
  uVar3 = unnamed_function_5280(dVar5);
  unnamed_function_4501(&uStack_c,uVar1,uVar3);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar4;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar4 + 3) = uStack_c;
  puVar4[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar4 + 3;
  return;
}



/* F4505_Pack_RGB_and_dye_intensity   WASM index 4505  Address 0x8049421a */

/* WARNING: Removing unreachable block (ram,0x80494316) */
/* WARNING: Removing unreachable block (ram,0x80494240) */
/* WARNING: Removing unreachable block (ram,0x804942af) */
/* WARNING: Removing unreachable block (ram,0x804943cf) */

uint unnamed_function_4505(undefined4 param1,undefined4 param2,undefined4 param3,char *param4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double param1_00;
  double dVar6;
  double dVar7;
  
  dVar5 = 0.0;
  iVar3 = unnamed_function_5754(param1);
  if (iVar3 != 0) {
    dVar5 = unnamed_function_5753(param1);
    dVar5 = FLOOR(dVar5 + 0.5);
  }
  if (255.0 <= dVar5) {
    dVar5 = 255.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar1 = 0.0;
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    dVar1 = unnamed_function_5753(param2);
    dVar1 = FLOOR(dVar1 + 0.5);
  }
  if (255.0 <= dVar1) {
    dVar1 = 255.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar2 = 0.0;
  iVar3 = unnamed_function_5754(param3);
  if (iVar3 != 0) {
    dVar2 = unnamed_function_5753(param3);
    dVar2 = FLOOR(dVar2 + 0.5);
  }
  if (255.0 <= dVar2) {
    dVar2 = 255.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  if (*param4 == '\0') {
    dVar7 = 1.0;
  }
  else {
    dVar7 = unnamed_function_5753(param4);
  }
  dVar6 = 2.5;
  if (dVar7 <= 2.5) {
    dVar6 = dVar7;
  }
  param1_00 = 10.0;
  if (0.3 <= dVar7) {
    param1_00 = FLOOR(dVar6 * 32.0 + 0.5);
  }
  iVar4 = unnamed_function_5280(param1_00);
  iVar3 = 1;
  if (1 < iVar4) {
    iVar3 = iVar4;
  }
  iVar4 = 0x7f;
  if (iVar3 < 0x7f) {
    iVar4 = iVar3;
  }
  return (int)dVar5 << 0x10 | 0x1000000U | (int)dVar1 << 8 | (int)dVar2 | iVar4 << 0x19;
}



/* F4506_Decode_RGB_channels   WASM index 4506  Address 0x804943d7 */

void unnamed_function_4506(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  double param1_00;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = unnamed_function_5749(param2);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(param2);
  }
  else {
    lVar7 = unnamed_function_5751(param2);
    param1_00 = (double)lVar7;
  }
  uVar6 = unnamed_function_5280(param1_00);
  uStack_4 = 3;
  uStack_70 = 0;
  auStack_80[0] = 2;
  _auStack_68 = ZEXT816(0);
  uStack_48 = 0;
  uStack_58 = 2;
  _auStack_40 = ZEXT816(0);
  uStack_20 = 0;
  uStack_30 = 2;
  _auStack_18 = ZEXT816(0);
  dStack_28 = (double)(uVar6 & 0xff);
  puStack_8 = auStack_80;
  uStack_88 = CONCAT44(3,puStack_8);
  dStack_78 = (double)(uVar6 >> 0x10 & 0xff);
  dStack_50 = (double)(uVar6 >> 8 & 0xff);
  uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
  unnamed_function_5755(param1,&uStack_88);
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_20._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar2 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_68._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar2);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_70._4_4_;
  if ((uStack_70._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_70._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4507   WASM index 4507  Address 0x804947ce */

uint unnamed_function_4507(char *param1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *param1_00;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
  undefined8 uStack_70;
  uint uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*param1 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    unnamed_function_5761(&uStack_10,param1);
    uVar2 = 0;
    uVar7 = (uint)uStack_8._3_1_;
    uVar11 = uStack_10._4_4_;
    if (-1 < (int)uVar7) {
      uVar11 = uVar7;
    }
    if (uVar11 != 0) {
      uVar8 = uVar2;
      puVar4 = (undefined8 *)(byte *)uStack_10;
      if (-1 < (int)uVar7) {
        puVar4 = &uStack_10;
      }
      do {
        uVar2 = uVar8;
        if (*(byte *)(uVar2 + (int)puVar4) != 0x20 && 4 < *(byte *)(uVar2 + (int)puVar4) - 9) break;
        uVar8 = uVar2 + 1;
        uVar2 = uVar11;
      } while (uVar11 != uVar8);
    }
    uVar8 = uVar11;
    if (uVar2 <= uVar11) {
      uVar8 = uVar2;
    }
    uVar3 = uVar8;
    if (uVar2 < uVar11) {
      uVar9 = uVar11;
      puVar4 = (undefined8 *)(byte *)uStack_10;
      if (-1 < (int)uVar7) {
        puVar4 = &uStack_10;
      }
      do {
        uVar5 = (uint)*(byte *)((int)puVar4 + (uVar9 - 1));
        uVar3 = uVar9;
        if (uVar5 != 0x20 && 4 < uVar5 - 9) break;
        uVar9 = uVar9 - 1;
        uVar3 = uVar8;
      } while (uVar2 < uVar9);
    }
    if (uVar11 < uVar2) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = uVar11 - uVar2;
    if (uVar3 - uVar2 <= uVar11 - uVar2) {
      uVar8 = uVar3 - uVar2;
    }
    uVar1 = uStack_10;
    if (0x7fffffee < uVar8) {
code_r0x80494e4d:
      uStack_10 = uVar1;
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_18 = CONCAT13((char)uVar8,(undefined3)uStack_18);
      puVar4 = &uStack_20;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar8 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar8,puVar4);
    }
    if (uVar8 != 0) {
      puVar10 = (undefined8 *)(byte *)uStack_10;
      if (-1 < (int)uVar7) {
        puVar10 = &uStack_10;
      }
      memory_copy(0,0,uVar8,(int)puVar10 + uVar2,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar8) = 0;
    if ((int)uVar7 < 0) {
      unnamed_function_14769((byte *)uStack_10);
    }
    uStack_8 = uStack_18;
    uVar2 = uStack_8;
    uStack_10 = uStack_20;
    uVar1 = uStack_10;
    uStack_10._4_4_ = (uint)((ulonglong)uStack_20 >> 0x20);
    uStack_8._3_1_ = (char)(uStack_18 >> 0x18);
    uVar11 = (uint)uStack_8._3_1_;
    uVar7 = uStack_10._4_4_;
    if (-1 < (int)uVar11) {
      uVar7 = uVar11;
    }
    uVar8 = uStack_10._4_4_;
    uStack_8 = uVar2;
    if (uVar7 != 0) {
      uStack_10._0_4_ = (byte *)uStack_20;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (int)uVar11) {
        uStack_10._0_4_ = (byte *)&uStack_10;
      }
      if (*(byte *)uStack_10 == '#') {
        uVar2 = uVar7 - 1;
        if (0x7fffffee < uVar2) goto code_r0x80494e4d;
        uStack_10 = uVar1;
        if (uVar7 < 0xc) {
          uStack_18 = CONCAT13((char)uVar2,(undefined3)uStack_18);
          puVar4 = &uStack_20;
        }
        else {
          puVar4 = (undefined8 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
          uStack_18 = (uVar2 & 0x7ffffff0) + 0x80000010;
          uStack_20 = CONCAT44(uVar2,puVar4);
        }
        if (uVar2 != 0) {
          pcVar12 = pcVar13;
          if (-1 < (int)uVar11) {
            pcVar12 = (char *)&uStack_10;
          }
          memory_copy(0,0,uVar2,pcVar12 + 1,puVar4);
        }
        *(undefined1 *)((int)puVar4 + uVar2) = 0;
        if ((int)uVar11 < 0) {
          unnamed_function_14769(pcVar13);
        }
        uStack_8 = uStack_18;
        uStack_10 = uStack_20;
        uVar1 = uStack_10;
        uVar11 = uStack_18 >> 0x18;
        uStack_10._4_4_ = (uint)((ulonglong)uStack_20 >> 0x20);
        uVar8 = uStack_10._4_4_;
      }
    }
    uStack_10 = uVar1;
    uVar2 = uVar8;
    if (-1 < (char)uVar11) {
      uVar2 = uVar11;
    }
    uStack_20 = uStack_10;
    uStack_18 = uStack_8;
    if (uVar2 == 3) {
      uStack_68 = 0;
      uStack_70 = 0;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (char)uVar11) {
        pcVar13 = (char *)&uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_70,(int)*pcVar13);
      uStack_58 = uStack_68;
      uStack_60 = uStack_70;
      uStack_70 = 0;
      uStack_68 = 0;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (int)uStack_8) {
        pcVar13 = (char *)&uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_60,(int)*pcVar13);
      uStack_48 = uStack_58;
      uStack_50 = uStack_60;
      uStack_60 = 0;
      uStack_58 = 0;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (int)uStack_8) {
        pcVar13 = (char *)&uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_50,(int)pcVar13[1]);
      uStack_38 = uStack_48;
      uStack_40 = uStack_50;
      uStack_50 = 0;
      uStack_48 = 0;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (int)uStack_8) {
        pcVar13 = (char *)&uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_40,(int)pcVar13[1]);
      uStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      uStack_38 = 0;
      pcVar13 = (char *)(byte *)uStack_10;
      if (-1 < (int)uStack_8) {
        pcVar13 = (char *)&uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_30,(int)pcVar13[2]);
      uStack_18 = uStack_28;
      uStack_20 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      puVar4 = (undefined8 *)(byte *)uStack_10;
      if (-1 < (int)uStack_8) {
        puVar4 = &uStack_10;
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (&uStack_20,(int)*(char *)((int)puVar4 + 2));
      uVar2 = uStack_18;
      uVar1 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((byte *)uStack_10);
        uStack_8 = uVar2;
        uStack_10 = uVar1;
        if ((int)uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
      }
      else {
        uStack_8 = uVar2;
        uStack_10 = uVar1;
      }
      if ((int)uStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined4)uStack_40);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
      if ((int)uStack_58 < 0) {
        unnamed_function_14769((undefined4)uStack_60);
      }
      if ((int)uStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
      uVar11 = uStack_8 >> 0x18;
      uVar8 = uStack_10._4_4_;
    }
    cVar14 = (char)uVar11;
    if (-1 < cVar14) {
      uVar8 = uVar11;
    }
    if (uVar8 == 6) {
      param1_00 = (byte *)uStack_10;
      if (-1 < cVar14) {
        param1_00 = (byte *)&uStack_10;
      }
      if (*param1_00 - 0x30 < 10 || (*param1_00 | 0x20) - 0x61 < 6) {
        pbVar6 = (byte *)uStack_10;
        if (-1 < cVar14) {
          pbVar6 = (byte *)&uStack_10;
        }
        if (pbVar6[1] - 0x30 < 10 || (pbVar6[1] | 0x20) - 0x61 < 6) {
          if (pbVar6[2] - 0x30 < 10 || (pbVar6[2] | 0x20) - 0x61 < 6) {
            pbVar6 = (byte *)uStack_10;
            if (-1 < cVar14) {
              pbVar6 = (byte *)&uStack_10;
            }
            if (pbVar6[3] - 0x30 < 10 || (pbVar6[3] | 0x20) - 0x61 < 6) {
              if (pbVar6[4] - 0x30 < 10 || (pbVar6[4] | 0x20) - 0x61 < 6) {
                uVar2 = 0xffffffff;
                pbVar6 = (byte *)uStack_10;
                if (-1 < cVar14) {
                  pbVar6 = (byte *)&uStack_10;
                }
                if (pbVar6[5] - 0x30 < 10 || (pbVar6[5] | 0x20) - 0x61 < 6) {
                  uVar2 = unnamed_function_14738(param1_00,0,0x10);
                  uVar2 = uVar2 & 0xffffff;
                  uVar11 = uStack_8 >> 0x18;
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
    if ((char)uVar11 < '\0') {
      unnamed_function_14769((byte *)uStack_10);
    }
  }
  return uVar2;
}



/* F4508   WASM index 4508  Address 0x80494e54 */

/* WARNING: Removing unreachable block (ram,0x80494eed) */
/* WARNING: Removing unreachable block (ram,0x80494e85) */
/* WARNING: Removing unreachable block (ram,0x80494f57) */

void unnamed_function_4508(int *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 auStack_8 [8];
  
  dVar5 = 0.0;
  iVar3 = unnamed_function_5754(param2);
  if (iVar3 != 0) {
    dVar5 = unnamed_function_5753(param2);
    dVar5 = FLOOR(dVar5 + 0.5);
  }
  if (255.0 <= dVar5) {
    dVar5 = 255.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar1 = 0.0;
  iVar3 = unnamed_function_5754(param3);
  if (iVar3 != 0) {
    dVar1 = unnamed_function_5753(param3);
    dVar1 = FLOOR(dVar1 + 0.5);
  }
  if (255.0 <= dVar1) {
    dVar1 = 255.0;
  }
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  dVar2 = 0.0;
  iVar3 = unnamed_function_5754(param4);
  if (iVar3 != 0) {
    dVar2 = unnamed_function_5753(param4);
    dVar2 = FLOOR(dVar2 + 0.5);
  }
  if (255.0 <= dVar2) {
    dVar2 = 255.0;
  }
  if (dVar2 <= 0.0) {
    dVar2 = 0.0;
  }
  iStack_18 = (int)dVar2;
  iStack_20 = (int)dVar5;
  iStack_1c = (int)dVar1;
  unnamed_function_14718(auStack_8,8,0x150317,&iStack_20);
  uVar4 = unnamed_function_14745(auStack_8);
  if (0x7fffffee < uVar4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar4 < 0xb) {
    *(char *)((int)param1 + 0xb) = (char)uVar4;
  }
  else {
    iVar3 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
    param1[1] = uVar4;
    *param1 = iVar3;
    param1 = (int *)iVar3;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,auStack_8,param1);
  }
  *(undefined1 *)((int)param1 + uVar4) = 0;
  return;
}



/* F4509   WASM index 4509  Address 0x80495036 */

undefined4 unnamed_function_4509(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  
  iVar1 = unnamed_function_5749(param1);
  if (iVar1 == 0) {
    dVar4 = unnamed_function_5753(param1);
  }
  else {
    lVar5 = unnamed_function_5751(param1);
    dVar4 = (double)lVar5;
  }
  uVar2 = unnamed_function_5280(dVar4);
  iVar1 = unnamed_function_4616(uVar2);
  if (iVar1 == 0) {
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 != 0) {
      lVar5 = unnamed_function_5751(param2);
      dVar4 = (double)lVar5;
      goto code_r0x804950a8;
    }
  }
  else {
    iVar1 = unnamed_function_5749(param3);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(param3);
    }
    else {
      lVar5 = unnamed_function_5751(param3);
      dVar4 = (double)lVar5;
    }
    uVar3 = unnamed_function_5280(dVar4);
    if (uVar3 >> 0x10 != 0) {
      return uVar3 >> 0x10;
    }
    iVar1 = unnamed_function_5749(param2);
    if (iVar1 != 0) {
      lVar5 = unnamed_function_5751(param2);
      dVar4 = (double)lVar5;
      goto code_r0x804950a8;
    }
  }
  dVar4 = unnamed_function_5753(param2);
code_r0x804950a8:
  uVar2 = unnamed_function_5280(dVar4);
  return uVar2;
}



/* F4510   WASM index 4510  Address 0x804950b3 */

undefined4 unnamed_function_4510(undefined4 param1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 param2;
  undefined4 param3;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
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
  
  uVar3 = 0;
  iVar1 = unnamed_function_5754(param1);
  if (iVar1 != 0) {
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_30 = 0x200146670;
    uVar2 = unnamed_function_7014(param1,&uStack_30);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 4;
      uStack_10 = 0x142bfb;
      uStack_38 = 0x400142bfb;
      uVar3 = unnamed_function_7014(param1,&uStack_38);
      iVar1 = unnamed_function_5749(uVar3);
      if (iVar1 == 0) {
        param1_00 = unnamed_function_5753(uVar3);
      }
      else {
        lVar4 = unnamed_function_5751(uVar3);
        param1_00 = (double)lVar4;
      }
      uVar3 = unnamed_function_5280(param1_00);
      uStack_14 = 4;
      uStack_18 = 0x142bfb;
      uStack_40 = 0x400142bfb;
      uVar2 = unnamed_function_7014(param1,&uStack_40);
      uStack_1c = 2;
      uStack_20 = 0x146670;
      uStack_48 = 0x200146670;
      param2 = unnamed_function_7014(param1,&uStack_48);
      uStack_24 = 3;
      uStack_28 = 0x1313df;
      uStack_50 = 0x3001313df;
      param3 = unnamed_function_7014(param1,&uStack_50);
      uVar2 = unnamed_function_4509(uVar2,param2,param3);
      uVar3 = unnamed_function_4369(uVar3,uVar2);
    }
  }
  return uVar3;
}



/* F4511   WASM index 4511  Address 0x804951b7 */

uint unnamed_function_4511(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  longlong lVar8;
  short ****ppppsVar9;
  undefined8 uStack_98;
  undefined1 auStack_90 [20];
  int *piStack_7c;
  int *piStack_74;
  int *piStack_6c;
  short ***pppsStack_64;
  int iStack_60;
  char cStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [8];
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  uVar2 = 0;
  iVar5 = unnamed_function_5749(param1);
  if (iVar5 == 0) {
    dVar7 = unnamed_function_5753(param1);
  }
  else {
    lVar8 = unnamed_function_5751(param1);
    dVar7 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(dVar7);
  uStack_54 = 7;
  uStack_58 = 0x152c9e;
  uStack_18 = 0;
  auStack_28[0] = 2;
  _auStack_10 = ZEXT816(0);
  dStack_20 = (double)iVar5;
  uStack_98 = 0x700152c9e;
  uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_4612(auStack_50,&uStack_98);
  iVar5 = unnamed_function_5759(auStack_28,auStack_50);
  if (iVar5 != 0) {
    iVar5 = unnamed_function_5749(param2);
    if (iVar5 == 0) {
      dVar7 = unnamed_function_5753(param2);
    }
    else {
      lVar8 = unnamed_function_5751(param2);
      dVar7 = (double)lVar8;
    }
    uVar6 = unnamed_function_5280(dVar7);
    uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
    unnamed_function_4655(auStack_90,uVar6);
    unnamed_function_5761(&pppsStack_64,auStack_90);
    iVar5 = (int)cStack_59;
    if (-1 < iVar5) {
      iStack_60 = iVar5;
    }
    if (iStack_60 == 3) {
      ppppsVar9 = (short ****)pppsStack_64;
      if (-1 < iVar5) {
        ppppsVar9 = &pppsStack_64;
      }
      uVar2 = (uint)(*(short *)ppppsVar9 == 0x7964 && *(char *)((int)ppppsVar9 + 2) == 'e');
    }
    if (iVar5 < 0) {
      unnamed_function_14769(pppsStack_64);
    }
    if ((piStack_6c != (int *)0x0) &&
       (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_6c[2];
      if ((iVar5 == 0) || (piStack_6c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_74 != (int *)0x0) &&
       (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_74);
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_74[2];
      if ((iVar5 == 0) || (piStack_74[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_74);
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar5 = piStack_7c[2];
      if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_7c);
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_34[2];
    if ((iVar5 == 0) || (piStack_34[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_3c[2];
    if ((iVar5 == 0) || (piStack_3c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar1 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(CONCAT44(uVar4,uStack_18._4_4_));
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return uVar2;
}



/* F4512   WASM index 4512  Address 0x804955dd */

void unnamed_function_4512(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  uint uVar2;
  double dVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 param2_00;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  double dVar11;
  uint param2_01;
  int iVar12;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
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
  
  param2_01 = 0;
  iVar12 = 0;
  iVar8 = 0;
  dVar11 = 0.0;
  dVar3 = -1.0;
  iVar5 = unnamed_function_5754(param2);
  if (iVar5 == 0) {
    dStack_88 = 0.0;
  }
  else {
    iVar5 = unnamed_function_7011(param2);
    if (iVar5 == 0) {
      dStack_88 = 0.0;
    }
    else {
      uVar2 = 0xffffffff;
      do {
        uVar6 = unnamed_function_7012(param2,param2_01);
        iVar5 = unnamed_function_5754(uVar6);
        if (iVar5 != 0) {
          uStack_4 = 2;
          uStack_8 = 0x146670;
          uStack_d0 = 0x200146670;
          uVar7 = unnamed_function_7014(uVar6,&uStack_d0);
          iVar5 = unnamed_function_5754(uVar7);
          if (iVar5 != 0) {
            uStack_c = 4;
            uStack_10 = 0x142bfb;
            uStack_d8 = 0x400142bfb;
            uVar7 = unnamed_function_7014(uVar6,&uStack_d8);
            uStack_14 = 2;
            uStack_18 = 0x146670;
            uStack_e0 = 0x200146670;
            param2_00 = unnamed_function_7014(uVar6,&uStack_e0);
            iVar5 = unnamed_function_4511(uVar7,param2_00);
            if (iVar5 != 0) {
              uStack_1c = 3;
              uStack_20 = 0x1313df;
              uStack_e8 = 0x3001313df;
              uVar7 = unnamed_function_7014(uVar6,&uStack_e8);
              iVar5 = unnamed_function_5749(uVar7);
              if (iVar5 == 0) {
                dVar3 = unnamed_function_5753(uVar7);
              }
              else {
                lVar10 = unnamed_function_5751(uVar7);
                dVar3 = (double)lVar10;
              }
              iVar5 = unnamed_function_5280(dVar3);
              in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
              if (iVar5 < 1) {
                iVar5 = 1;
              }
              else {
                uStack_24 = 3;
                uStack_28 = 0x1313df;
                uStack_f0 = 0x3001313df;
                uVar7 = unnamed_function_7014(uVar6,&uStack_f0);
                iVar5 = unnamed_function_5749(uVar7);
                if (iVar5 == 0) {
                  dVar3 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar10 = unnamed_function_5751(uVar7);
                  dVar3 = (double)lVar10;
                }
                iVar5 = unnamed_function_5280(dVar3);
                in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
              }
              iVar12 = iVar5 + iVar12;
              if (iVar8 == 0) {
                uStack_2c = 2;
                uStack_30 = 0x146670;
                uStack_f8 = 0x200146670;
                uVar6 = unnamed_function_7014(uVar6,&uStack_f8);
                iVar8 = unnamed_function_5749(uVar6);
                if (iVar8 == 0) {
                  dVar3 = unnamed_function_5753(uVar6);
                }
                else {
                  lVar10 = unnamed_function_5751(uVar6);
                  dVar3 = (double)lVar10;
                }
                iVar8 = unnamed_function_5280(dVar3);
                in_register_20000004 = (undefined4)((ulonglong)dVar3 >> 0x20);
                uVar2 = param2_01;
              }
            }
          }
        }
        uVar9 = unnamed_function_7011(param2);
        param2_01 = param2_01 + 1;
      } while (param2_01 < uVar9);
      dVar3 = (double)(int)uVar2;
      dVar11 = (double)iVar12;
      dStack_88 = (double)iVar8;
    }
  }
  uStack_34 = 3;
  uStack_b0 = 0;
  uStack_c0 = 2;
  auStack_c8[0] = 0x13188f;
  _auStack_a8 = ZEXT816(0);
  uStack_80 = 0;
  uStack_90 = 2;
  uStack_98 = 0x147949;
  _auStack_78 = ZEXT816(0);
  uStack_50 = 0;
  uStack_60 = 2;
  uStack_68 = 0x1314fc;
  _auStack_48 = ZEXT816(0);
  puStack_38 = auStack_c8;
  uStack_100 = CONCAT44(3,puStack_38);
  dStack_b8 = dVar11;
  dStack_58 = dVar3;
  unnamed_function_5756(param1,&uStack_100);
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar12 = piStack_3c[1], piStack_3c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar6 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = *(int *)(uVar6 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar12 = piStack_6c[1], piStack_6c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar6 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = *(int *)(uVar6 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,uStack_80._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) &&
     (iVar12 = piStack_9c[1], piStack_9c[1] = iVar12 + -1, iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  uVar6 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar12 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar12 + -1,
     iVar12 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar12 = *(int *)(uVar6 + 8);
    if ((iVar12 == 0) || (*(int *)(uVar6 + 8) = iVar12 + -1, iVar12 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = uStack_b0._4_4_;
  if ((uStack_b0._4_4_ != (int *)0x0) &&
     (iVar12 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,uStack_b0._4_4_));
    iVar12 = piVar1[2];
    if ((iVar12 == 0) || (piVar1[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4513_data_dye_packDye   WASM index 4513  Address 0x80495b98 */

void unnamed_function_4513(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4;
  int iVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_7012(param3,2);
  param4 = unnamed_function_7012(param3,3);
  iVar1 = unnamed_function_4505(param1_00,param2_00,param3_00,param4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4514_data_dye_unpackRgb   WASM index 4514  Address 0x80495bea */

void unnamed_function_4514(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4506(param1,param2_00);
  return;
}



/* F4515_data_dye_unpackIntensity   WASM index 4515  Address 0x80495bf9 */

void unnamed_function_4515(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double dVar4;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    dVar4 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    dVar4 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(dVar4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  dVar4 = (double)(uVar2 >> 0x19) * 0.03125;
  if (uVar2 >> 0x19 == 0) {
    dVar4 = 1.0;
  }
  *(double *)(param1 + 8) = dVar4;
  return;
}



/* F4516_data_dye_parseHexColor   WASM index 4516  Address 0x80495c69 */

void unnamed_function_4516(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_4507(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4517_data_dye_toHexString   WASM index 4517  Address 0x80495ca7 */

void unnamed_function_4517(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4;
  undefined4 *puVar1;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param2_00 = unnamed_function_7012(param3,0);
  param3_00 = unnamed_function_7012(param3,1);
  param4 = unnamed_function_7012(param3,2);
  unnamed_function_4508(&uStack_c,param2_00,param3_00,param4);
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_c;
  puVar1[5] = uStack_4;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F4518_data_dye_appearanceId   WASM index 4518  Address 0x80495d38 */

void unnamed_function_4518(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param2_00;
  undefined4 param3_00;
  int iVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_7012(param3,1);
  param3_00 = unnamed_function_7012(param3,2);
  iVar1 = unnamed_function_4509(param1_00,param2_00,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4519_data_dye_isDyeable   WASM index 4519  Address 0x80495d83 */

void unnamed_function_4519(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_4510(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4520_data_dye_isDyeKit   WASM index 4520  Address 0x80495dc0 */

void unnamed_function_4520(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param2_00;
  uint uVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  param2_00 = unnamed_function_7012(param3,1);
  uVar1 = unnamed_function_4511(param1_00,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4521_data_dye_dyeKitStock   WASM index 4521  Address 0x80495e04 */

void unnamed_function_4521(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4512(param1,param2_00);
  return;
}



/* F4522_data_dye_dyeOfItem   WASM index 4522  Address 0x80495e14 */

void unnamed_function_4522(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar4 = 0.0;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x140f7f;
    uStack_10 = 0x300140f7f;
    uVar1 = unnamed_function_7014(uVar1,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar4 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      dVar4 = (double)lVar3;
    }
    iVar2 = unnamed_function_5280(dVar4);
    dVar4 = (double)iVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar4;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4523_data_dye_dyeSwatchCss   WASM index 4523  Address 0x80495ea6 */

void unnamed_function_4523(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 ***pppuStack_f4;
  uint uStack_f0;
  char cStack_e9;
  undefined4 ***pppuStack_e8;
  uint uStack_e4;
  char cStack_dd;
  undefined4 auStack_dc [2];
  char cStack_d1;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar13 = unnamed_function_5753(uVar4);
  }
  else {
    lVar12 = unnamed_function_5751(uVar4);
    dVar13 = (double)lVar12;
  }
  uVar6 = unnamed_function_5280(dVar13);
  uVar4 = (undefined4)((ulonglong)dVar13 >> 0x20);
  unnamed_function_4363(auStack_28,uVar6);
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x804968a0;
  }
  auStack_50 = auStack_28;
  uStack_40 = uStack_18;
  piStack_3c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_38 = uStack_10;
  piStack_34 = piStack_c;
  if (piStack_c != (int *)0x0) {
    piStack_c[1] = piStack_c[1] + 1;
  }
  uStack_30 = uStack_8;
  piStack_2c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_54 = 3;
  uStack_58 = 0x14809b;
  uStack_100 = 0x30014809b;
  pcVar7 = (char *)unnamed_function_7014(auStack_28,&uStack_100);
  if (*pcVar7 == '\x04') {
code_r0x804960fc:
    uStack_74 = 9;
    uStack_78 = 0x12e291;
    uStack_120 = 0x90012e291;
    uVar6 = unnamed_function_7014(auStack_50,&uStack_120);
    dVar13 = unnamed_function_5753(uVar6);
    uStack_7c = 3;
    uStack_80 = 0x14809b;
    uStack_128 = 0x30014809b;
    uVar6 = unnamed_function_7014(auStack_50,&uStack_128);
    uVar9 = unnamed_function_7012(uVar6,0);
    dVar14 = unnamed_function_5753(uVar9);
    dVar14 = FLOOR(dVar13 * dVar14 * 255.0 + 0.5);
    if (255.0 <= dVar14) {
      dVar14 = 255.0;
    }
    unnamed_function_5760(auStack_dc,dVar14);
    puVar10 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_dc,0,0x16d446,4);
    uVar17 = *(uint *)(puVar10 + 1);
    uVar18 = *puVar10;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    iVar5 = (uVar17 & 0x7fffffff) - 1;
    uStack_c8._3_1_ = (char)(uVar17 >> 0x18);
    bVar1 = -1 < uStack_c8._3_1_;
    if (bVar1) {
      iVar5 = 10;
    }
    uStack_d0._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
    iVar15 = uStack_d0._4_4_;
    if (bVar1) {
      iVar15 = (int)uStack_c8._3_1_;
    }
    uStack_d0 = uVar18;
    uStack_c8 = uVar17;
    if (iVar5 == iVar15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d0,iVar5,1,iVar5,iVar5,0,1,0x16b4b0);
    }
    else {
      uStack_d0._0_4_ = (undefined8 *)uVar18;
      puVar10 = (undefined8 *)uStack_d0;
      if (bVar1) {
        puVar10 = &uStack_d0;
      }
      *(undefined1 *)((int)puVar10 + iVar15) = 0x2c;
      iVar15 = iVar15 + 1;
      if ((int)uStack_c8 < 0) {
        uStack_d0 = CONCAT44(iVar15,(undefined8 *)uStack_d0);
      }
      else {
        uStack_c8 = CONCAT13((char)iVar15,(undefined3)uStack_c8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar10) = 0;
    }
    uStack_b8 = uStack_c8;
    uStack_c0 = uStack_d0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uVar9 = unnamed_function_7012(uVar6,1);
    dVar14 = unnamed_function_5753(uVar9);
    dVar14 = FLOOR(dVar13 * dVar14 * 255.0 + 0.5);
    if (255.0 <= dVar14) {
      dVar14 = 255.0;
    }
    unnamed_function_5760(&pppuStack_e8,dVar14);
    ppppuVar2 = (undefined4 ****)pppuStack_e8;
    if (-1 < cStack_dd) {
      uStack_e4 = (int)cStack_dd;
      ppppuVar2 = &pppuStack_e8;
    }
    iVar5 = (uStack_b8 & 0x7fffffff) - 1;
    iVar15 = (int)uStack_b8._3_1_;
    if (-1 < iVar15) {
      iVar5 = 10;
    }
    iVar16 = uStack_c0._4_4_;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if ((uint)(iVar5 - iVar16) < uStack_e4) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_c0,iVar5,(uStack_e4 + iVar16) - iVar5,iVar16,iVar16,0,uStack_e4,ppppuVar2);
    }
    else if (uStack_e4 != 0) {
      puVar10 = (undefined8 *)uStack_c0;
      if (-1 < iVar15) {
        puVar10 = &uStack_c0;
      }
      if (uStack_e4 != 0) {
        memory_copy(0,0,uStack_e4,ppppuVar2,iVar16 + (int)puVar10);
      }
      iVar16 = uStack_e4 + iVar16;
      if ((int)uStack_b8 < 0) {
        uStack_c0 = CONCAT44(iVar16,(undefined8 *)uStack_c0);
      }
      else {
        uStack_b8 = CONCAT13((char)iVar16,(undefined3)uStack_b8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar10) = 0;
    }
    uVar17 = uStack_b8;
    uVar18 = uStack_c0;
    uStack_a8 = uStack_b8;
    uStack_b0 = uStack_c0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    iVar5 = (uVar17 & 0x7fffffff) - 1;
    uStack_a8._3_1_ = (char)(uVar17 >> 0x18);
    bVar1 = -1 < uStack_a8._3_1_;
    if (bVar1) {
      iVar5 = 10;
    }
    uStack_b0._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
    iVar15 = uStack_b0._4_4_;
    if (bVar1) {
      iVar15 = (int)uStack_a8._3_1_;
    }
    uStack_b0 = uVar18;
    uStack_a8 = uVar17;
    if (iVar5 == iVar15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_b0,iVar5,1,iVar5,iVar5,0,1,0x16b4b0);
    }
    else {
      uStack_b0._0_4_ = (undefined8 *)uVar18;
      puVar10 = (undefined8 *)uStack_b0;
      if (bVar1) {
        puVar10 = &uStack_b0;
      }
      *(undefined1 *)((int)puVar10 + iVar15) = 0x2c;
      iVar15 = iVar15 + 1;
      if ((int)uStack_a8 < 0) {
        uStack_b0 = CONCAT44(iVar15,(undefined8 *)uStack_b0);
      }
      else {
        uStack_a8 = CONCAT13((char)iVar15,(undefined3)uStack_a8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar10) = 0;
    }
    uStack_98 = uStack_a8;
    uStack_a0 = uStack_b0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uVar6 = unnamed_function_7012(uVar6,2);
    dVar14 = unnamed_function_5753(uVar6);
    dVar13 = FLOOR(dVar13 * dVar14 * 255.0 + 0.5);
    if (255.0 <= dVar13) {
      dVar13 = 255.0;
    }
    unnamed_function_5760(&pppuStack_f4,dVar13);
    ppppuVar2 = (undefined4 ****)pppuStack_f4;
    if (-1 < cStack_e9) {
      uStack_f0 = (int)cStack_e9;
      ppppuVar2 = &pppuStack_f4;
    }
    iVar5 = (uStack_98 & 0x7fffffff) - 1;
    iVar15 = (int)uStack_98._3_1_;
    if (-1 < iVar15) {
      iVar5 = 10;
    }
    iVar16 = uStack_a0._4_4_;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if ((uint)(iVar5 - iVar16) < uStack_f0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_a0,iVar5,(uStack_f0 + iVar16) - iVar5,iVar16,iVar16,0,uStack_f0,ppppuVar2);
    }
    else if (uStack_f0 != 0) {
      puVar10 = (undefined8 *)uStack_a0;
      if (-1 < iVar15) {
        puVar10 = &uStack_a0;
      }
      if (uStack_f0 != 0) {
        memory_copy(0,0,uStack_f0,ppppuVar2,iVar16 + (int)puVar10);
      }
      iVar16 = uStack_f0 + iVar16;
      if ((int)uStack_98 < 0) {
        uStack_a0 = CONCAT44(iVar16,(undefined8 *)uStack_a0);
      }
      else {
        uStack_98 = CONCAT13((char)iVar16,(undefined3)uStack_98) & 0x7fffffff;
      }
      *(undefined1 *)(iVar16 + (int)puVar10) = 0;
    }
    uVar17 = uStack_98;
    uVar18 = uStack_a0;
    uStack_88 = uStack_98;
    uStack_90 = uStack_a0;
    uStack_a0 = 0;
    uStack_98 = 0;
    iVar5 = (uVar17 & 0x7fffffff) - 1;
    uStack_88._3_1_ = (char)(uVar17 >> 0x18);
    bVar1 = -1 < uStack_88._3_1_;
    if (bVar1) {
      iVar5 = 10;
    }
    uStack_90._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
    iVar15 = uStack_90._4_4_;
    if (bVar1) {
      iVar15 = (int)uStack_88._3_1_;
    }
    uStack_90 = uVar18;
    uStack_88 = uVar17;
    if (iVar5 == iVar15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_90,iVar5,1,iVar5,iVar5,0,1,0x16d3cb);
    }
    else {
      uStack_90._0_4_ = (undefined8 *)uVar18;
      puVar10 = (undefined8 *)uStack_90;
      if (bVar1) {
        puVar10 = &uStack_90;
      }
      *(undefined1 *)((int)puVar10 + iVar15) = 0x29;
      iVar15 = iVar15 + 1;
      if ((int)uStack_88 < 0) {
        uStack_90 = CONCAT44(iVar15,(undefined8 *)uStack_90);
      }
      else {
        uStack_88 = CONCAT13((char)iVar15,(undefined3)uStack_88) & 0x7fffffff;
      }
      *(undefined1 *)(iVar15 + (int)puVar10) = 0;
    }
    uVar17 = uStack_88;
    uVar18 = uStack_90;
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    uStack_90 = 0;
    uStack_88 = 0;
    puVar11 = (undefined4 *)export::_Znwm(0x18);
    puVar11[5] = uVar17;
    *(undefined8 *)(puVar11 + 3) = uVar18;
    *puVar11 = 0x174328;
    *(undefined8 *)(puVar11 + 1) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar11;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar11 + 3;
    if (cStack_e9 < '\0') {
      unnamed_function_14769(pppuStack_f4);
    }
    if ((int)uStack_98 < 0) {
      unnamed_function_14769((undefined8 *)uStack_a0);
    }
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if (cStack_dd < '\0') {
      unnamed_function_14769(pppuStack_e8);
    }
    if ((int)uStack_b8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_c0);
    }
    if ((int)uStack_c8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d0);
    }
    if (cStack_d1 < '\0') {
      unnamed_function_14769(auStack_dc[0]);
    }
  }
  else {
    uStack_5c = 2;
    uStack_60 = 0x12f25e;
    uStack_108 = 0x20012f25e;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_108);
    unnamed_function_241(auStack_50,uVar6);
    iVar5 = unnamed_function_5754(auStack_50);
    if (iVar5 == 0) {
      uStack_64 = 3;
      uStack_68 = 0x13c688;
      uVar17 = 0;
      do {
        uStack_110 = CONCAT44(uStack_64,uStack_68);
        uVar6 = unnamed_function_7014(auStack_28,&uStack_110);
        uVar8 = unnamed_function_7011(uVar6);
        if (uVar8 <= uVar17) break;
        uStack_6c = 3;
        uStack_70 = 0x13c688;
        uStack_118 = 0x30013c688;
        uVar6 = unnamed_function_7014(auStack_28,&uStack_118);
        uVar6 = unnamed_function_7012(uVar6,uVar17);
        unnamed_function_241(auStack_50,uVar6);
        uVar17 = uVar17 + 1;
        iVar5 = unnamed_function_5754(auStack_50);
      } while (iVar5 == 0);
    }
    iVar5 = unnamed_function_5754(auStack_50);
    if (iVar5 != 0) goto code_r0x804960fc;
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  piVar3 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar18 = CONCAT44(uVar4,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      uVar18 = CONCAT44(uVar4,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar18);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar3 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar18 = CONCAT44(uVar4,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      uVar18 = CONCAT44(uVar4,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar18);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  piVar3 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar18 = CONCAT44(uVar4,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      uVar18 = CONCAT44(uVar4,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar18);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
code_r0x804968a0:
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    uVar18 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      uVar18 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar18);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar18 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar18);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar18 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar18);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F4524   WASM index 4524  Address 0x804969aa */

void unnamed_function_4524(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3764;
  if ((piRam001e3764 != (int *)0x0) &&
     (iVar2 = piRam001e3764[1], piRam001e3764[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4525   WASM index 4525  Address 0x80496a07 */

void unnamed_function_4525(undefined4 param1)

{
  if (*(uint *)(iRam001e377c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e377c + 4) * 4))(uRam001e3770);
  }
  return;
}



/* F4526   WASM index 4526  Address 0x80496a28 */

void unnamed_function_4526(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined1 auStack_20 [8];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (cRam001e3768 == '\0') {
    cRam001e3768 = '\x01';
    piVar3 = (int *)export::_Znwm(0x68);
    *piVar3 = 0x17430c;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar5 = piVar3 + 4;
    memory_fill(0,0x58,0,piVar5);
    param1[1] = piVar3;
    *param1 = piVar5;
    piVar1 = piRam001e3764;
    piRam001e3760 = piVar5;
    piRam001e3764 = piVar3;
    piVar3[1] = piVar3[1] + 1;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_4281(&pcStack_8);
    piVar3[1] = piVar3[1] + 1;
    iVar2 = 0x1914d0;
    iStack_c = 0x1914d0;
    uStack_10 = 0x166e;
    puStack_18 = (undefined4 *)export::_Znwm(8);
    puStack_18[1] = piVar3;
    *puStack_18 = piVar5;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_4527(&puStack_18,auStack_20);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x10,&puStack_18);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x1914d0;
        *puVar4 = CONCAT44(uStack_14,puStack_18);
        *(undefined4 *)(puVar4 + 1) = 0x166e;
        iStack_c = 0x1743cc;
        uStack_10 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_8 + 0x14) = (int)puVar4 - *(int *)(pcStack_8 + 0x10) >> 4;
      iVar2 = iStack_c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_18);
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
  else {
    *param1 = piRam001e3760;
    piVar1 = piRam001e3764;
    param1[1] = piRam001e3764;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
  }
  return;
}



/* F4527   WASM index 4527  Address 0x80496c87 */

void unnamed_function_4527(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param1;
  uStack_c = 0x14;
  uStack_10 = 0x13a3d8;
  uStack_38 = 0x140013a3d8;
  unnamed_function_5214(&pcStack_8,&uStack_38);
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_14 = 0x1914b0;
  uStack_18 = 0x166f;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_8;
  puStack_20[1] = iVar6;
  *puStack_20 = uVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_4530(pcStack_8 + 8,puStack_20);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x40) == *(int *)(pcStack_8 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x3c) + *(int *)(pcStack_8 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x40) = (int)puVar3 - *(int *)(pcVar1 + 0x3c) >> 4;
  }
  uVar5 = *puVar4;
  iVar6 = puVar4[1];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar2 = 0x1914c0;
  iStack_24 = 0x1914c0;
  uStack_28 = 0x1670;
  puStack_30 = (undefined4 *)export::_Znwm(8);
  puStack_30[1] = iVar6;
  *puStack_30 = uVar5;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_4531(&puStack_30,auStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x4c) == *(int *)(pcStack_8 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x48) + *(int *)(pcStack_8 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x1914c0;
      *puVar3 = CONCAT44(uStack_2c,puStack_30);
      *(undefined4 *)(puVar3 + 1) = 0x1670;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_8 + 0x4c) = (int)puVar3 - *(int *)(pcStack_8 + 0x48) >> 4;
    iVar2 = iStack_24;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_30);
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F4528_data_effectprops_loadEffectProps   WASM index 4528  Address 0x80496f2d */

void unnamed_function_4528(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_4526(&uStack_8);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4529   WASM index 4529  Address 0x80496f59 */

void unnamed_function_4529(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4530(param2,*param1);
  return;
}



/* F4530   WASM index 4530  Address 0x80496f67 */

void unnamed_function_4530(char *param1,undefined4 param2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 (*param1_00) [16];
  int iVar9;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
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
  char *pcStack_30;
  int iStack_2c;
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
  iVar4 = unnamed_function_5754(param1);
  if ((iVar4 != 0) && (*param1 == '\x05')) {
    iVar4 = (*(int **)(param1 + 0x20))[1];
    if (iVar4 != 0) {
      iVar6 = **(int **)(param1 + 0x20);
      iVar3 = 0;
      do {
        pcVar7 = (char *)(iVar3 + iVar6);
        iVar9 = (int)pcVar7[0xb];
        iVar5 = *(int *)(pcVar7 + 4);
        if (-1 < iVar9) {
          iVar5 = iVar9;
        }
        if (iVar5 == 0) {
code_r0x8049705a:
          param1_00 = (undefined1 (*) [16])(pcVar7 + 0x10);
          iVar5 = unnamed_function_5754(param1_00);
          if ((iVar5 != 0) && (((*param1_00)[0] & 0xfe) == 4)) {
            uStack_58 = SUB168(*param1_00,0);
            uStack_50 = SUB168(*param1_00,8);
            uStack_48 = *(undefined4 *)(pcVar7 + 0x20);
            iStack_44 = *(int *)(pcVar7 + 0x24);
            iVar5 = (int)pcVar7[0xb];
            iStack_2c = *(int *)(pcVar7 + 4);
            if (-1 < iVar5) {
              iStack_2c = iVar5;
            }
            pcStack_30 = *(char **)pcVar7;
            if (-1 < iVar5) {
              pcStack_30 = pcVar7;
            }
            if (iStack_44 != 0) {
              *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
            }
            uStack_40 = *(undefined4 *)(pcVar7 + 0x28);
            iStack_3c = *(int *)(pcVar7 + 0x2c);
            uVar1 = *(undefined8 *)(pcVar7 + 0x28);
            if (iStack_3c != 0) {
              *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
            }
            uStack_38 = *(undefined4 *)(pcVar7 + 0x30);
            iStack_34 = *(int *)(pcVar7 + 0x34);
            if (iStack_34 != 0) {
              *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
            }
            uStack_e8 = CONCAT44(iStack_2c,pcStack_30);
            uStack_110 = uStack_58;
            auStack_108._8_4_ = uStack_48;
            auStack_108._0_8_ = uStack_50;
            auStack_108._12_4_ = iStack_44;
            auStack_f8._8_4_ = uStack_38;
            auStack_f8._0_8_ = uVar1;
            auStack_f8._12_4_ = iStack_34;
            unnamed_function_7016(&uStack_28,&uStack_e8,&uStack_110);
          }
        }
        else {
          pcVar8 = *(char **)pcVar7;
          if (-1 < iVar9) {
            pcVar8 = pcVar7;
          }
          if (*pcVar8 != '_') goto code_r0x8049705a;
        }
        iVar3 = iVar3 + 0x38;
      } while (iVar4 * 0x38 != iVar3);
    }
  }
  if (cRam001e3780 == '\0') {
    iRam001e377c = 0x1743cc;
    uRam001e3778 = 0x1d5;
    unnamed_function_14685(0x1671);
    cRam001e3780 = '\x01';
  }
  if (*(char *)(iRam001e377c + 8) == '\0') {
    (**(code **)((ulonglong)uRam001e3778 * 4))(0x1e3770,&uStack_28);
  }
  uStack_5c = 0x1a;
  uStack_60 = 0x135d66;
  auStack_b8._1_7_ = uStack_27;
  auStack_b8[0] = uStack_28;
  auStack_b8._8_8_ = uStack_20;
  uStack_a8 = uStack_18;
  piStack_a4 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_a0 = (undefined4)uStack_10;
  piStack_9c = uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    uStack_10._4_4_[1] = uStack_10._4_4_[1] + 1;
  }
  piStack_98 = piStack_8;
  piStack_94 = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_8c = 1;
  puStack_90 = auStack_b8;
  uStack_118 = CONCAT44(1,puStack_90);
  unnamed_function_5755(auStack_88,&uStack_118);
  uStack_120 = CONCAT44(uStack_5c,uStack_60);
  unnamed_function_6993(&uStack_120,auStack_88);
  if ((piStack_64 != (int *)0x0) && (iVar4 = piStack_64[1], piStack_64[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar4 = piStack_64[2];
    if ((iVar4 == 0) || (piStack_64[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piStack_6c[2];
    if ((iVar4 == 0) || (piStack_6c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar4 = piStack_74[1], piStack_74[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar4 = piStack_74[2];
    if ((iVar4 == 0) || (piStack_74[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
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
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  auStack_148._1_7_ = uStack_27;
  auStack_148[0] = uStack_28;
  auStack_148._8_8_ = uStack_20;
  uStack_d0 = uStack_18;
  piStack_cc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_c8 = (undefined4)uStack_10;
  iStack_c4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_c0 = piStack_8;
  piStack_bc = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_128 = CONCAT44(piStack_4,piStack_8);
  auStack_138._4_4_ = piStack_14;
  auStack_138._0_4_ = uStack_18;
  auStack_138._8_4_ = (undefined4)uStack_10;
  auStack_138._12_4_ = uStack_10._4_4_;
  auStack_e0 = auStack_148;
  unnamed_function_178(param2,auStack_148);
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
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4531   WASM index 4531  Address 0x804976a2 */

void unnamed_function_4531(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uRam001e3768 = 0;
  uVar2 = *param1;
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_4530(auStack_28,uVar2);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F4532   WASM index 4532  Address 0x80497837 */

void unnamed_function_4532(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e37ac;
  if ((piRam001e37ac != (int *)0x0) &&
     (iVar2 = piRam001e37ac[1], piRam001e37ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e37a4;
  if ((piRam001e37a4 != (int *)0x0) &&
     (iVar2 = piRam001e37a4[1], piRam001e37a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e379c;
  if ((piRam001e379c != (int *)0x0) &&
     (iVar2 = piRam001e379c[1], piRam001e379c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4533   WASM index 4533  Address 0x80497944 */

void unnamed_function_4533(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e37b4;
  if ((piRam001e37b4 != (int *)0x0) &&
     (iVar2 = piRam001e37b4[1], piRam001e37b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4534   WASM index 4534  Address 0x804979a1 */

void unnamed_function_4534(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e37b8;
  unnamed_function_4535(&uStack_4,uRam001e37bc);
  return;
}



/* F4535   WASM index 4535  Address 0x804979d4 */

void unnamed_function_4535(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4535(param1,(undefined4 *)*param2);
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



/* F4536   WASM index 4536  Address 0x80497a53 */

void unnamed_function_4536(undefined4 *param1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  int *piStack_58;
  int *piStack_54;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar6 = unnamed_function_5754(0x1e3788);
  iVar11 = iRam001e379c;
  uVar10 = uRam001e3798;
  if (iVar6 == 0) {
    if (cRam001e37c4 == '\0') {
      if (cRam001e46c4 == '\0') {
        piStack_54 = (int *)export::_Znwm(0x18);
        piStack_54[5] = 0;
        *piStack_54 = 0x174360;
        *(undefined1 (*) [16])(piStack_54 + 1) = ZEXT816(0);
        uStack_4c = 1;
        uStack_70 = 0;
        uStack_78 = CONCAT71(uStack_78._1_7_,5);
        uStack_80 = CONCAT44(uStack_80._4_4_,0x134001);
        _auStack_68 = ZEXT816(0);
        piStack_58 = piStack_54 + 3;
        puStack_50 = &uStack_80;
        uStack_a0 = CONCAT44(1,puStack_50);
        unnamed_function_5756(auStack_48,&uStack_a0);
        unnamed_function_240(0x1e3788,auStack_48);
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
        piVar4 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar11 = piStack_54[1], piStack_54[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar11 = piVar4[2];
          if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar10 = auStack_64._8_4_;
        if (((int *)auStack_64._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
          iVar11 = *(int *)(uVar10 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        uVar10 = auStack_64._0_4_;
        if (((int *)auStack_64._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
          iVar11 = *(int *)(uVar10 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar10 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        iVar11 = iRam001e379c;
        uVar10 = uRam001e3798;
        auStack_10 = auRam001e3788;
        if (iRam001e379c != 0) {
          *(int *)(iRam001e379c + 4) = *(int *)(iRam001e379c + 4) + 1;
        }
        iVar6 = iRam001e37a4;
        uVar1 = uRam001e37a0;
        if (iRam001e37a4 != 0) {
          *(int *)(iRam001e37a4 + 4) = *(int *)(iRam001e37a4 + 4) + 1;
        }
        iVar3 = iRam001e37ac;
        uVar2 = uRam001e37a8;
        if (iRam001e37ac != 0) {
          *(int *)(iRam001e37ac + 4) = *(int *)(iRam001e37ac + 4) + 1;
        }
        puVar7 = (undefined4 *)export::_Znwm(0x68);
        *puVar7 = 0x17430c;
        *(undefined8 *)(puVar7 + 1) = 0;
        memory_fill(0,0x58,0,puVar7 + 4);
        param1[1] = puVar7;
        *param1 = puVar7 + 4;
        uStack_70 = CONCAT44(iVar11,uVar10);
        auStack_64._4_4_ = uVar2;
        auStack_64._8_4_ = iVar3;
        auStack_64._0_4_ = iVar6;
        auStack_68 = (undefined1  [4])uVar1;
        uStack_80 = auStack_10._0_8_;
        uStack_78 = auStack_10._8_8_;
        uStack_c8 = auStack_10._0_8_;
        uStack_c0 = auStack_10._8_8_;
        uStack_b8 = uStack_70;
        auStack_b0 = _auStack_68;
        unnamed_function_178(param1,&uStack_c8);
      }
      else {
        piVar8 = (int *)export::_Znwm(0x68);
        *piVar8 = 0x17430c;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piRam001e37b0 = piVar8 + 4;
        memory_fill(0,0x58,0,piRam001e37b0);
        param1[1] = piVar8;
        *param1 = piRam001e37b0;
        piVar4 = piRam001e37b4;
        piRam001e37b4 = piVar8;
        piVar8[1] = piVar8[1] + 1;
        if ((piVar4 != (int *)0x0) && (iVar11 = piVar4[1], piVar4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar11 = piVar4[2];
          if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        cRam001e37c4 = '\x01';
        uStack_84 = 0xc;
        uStack_88 = 0x133816;
        uStack_d0 = 0xc00133816;
        unnamed_function_5200(&uStack_80,&uStack_d0);
        uVar10 = *param1;
        iVar11 = param1[1];
        if (iVar11 != 0) {
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        }
        iVar6 = 0x191530;
        iStack_8c = 0x191530;
        uStack_90 = 0x167a;
        puStack_98 = (undefined4 *)export::_Znwm(8);
        puStack_98[1] = iVar11;
        *puStack_98 = uVar10;
        pcVar5 = (char *)uStack_80;
        if (*(char *)uStack_80 == '\x01') {
          if (((char *)uStack_80)[1] == '\0') {
            unnamed_function_4537(&puStack_98,(char *)uStack_80 + 4);
          }
        }
        else {
          if (*(int *)((char *)uStack_80 + 0x24) == *(int *)((char *)uStack_80 + 0x28)) {
            puVar9 = (undefined8 *)unnamed_function_180((char *)uStack_80 + 0x20,&puStack_98);
          }
          else {
            puVar9 = (undefined8 *)
                     (*(int *)((char *)uStack_80 + 0x20) + *(int *)((char *)uStack_80 + 0x24) * 0x10
                     );
            *(undefined4 *)((int)puVar9 + 0xc) = 0x191530;
            *puVar9 = CONCAT44(uStack_94,puStack_98);
            *(undefined4 *)(puVar9 + 1) = 0x167a;
            iStack_8c = 0x1743cc;
            uStack_90 = 0;
            puVar9 = puVar9 + 2;
          }
          *(int *)(pcVar5 + 0x24) = (int)puVar9 - *(int *)(pcVar5 + 0x20) >> 4;
          iVar6 = iStack_8c;
        }
        if (*(uint *)(iVar6 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar6 + 4) * 4))(puStack_98);
        }
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar11 = uStack_80._4_4_[2];
          if ((iVar11 == 0) || (uStack_80._4_4_[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 0x10) * 4))(uStack_80._4_4_);
          }
        }
      }
    }
    else {
      *param1 = piRam001e37b0;
      piVar4 = piRam001e37b4;
      param1[1] = piRam001e37b4;
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
    }
  }
  else {
    auStack_20 = auRam001e3788;
    if (iRam001e379c != 0) {
      *(int *)(iRam001e379c + 4) = *(int *)(iRam001e379c + 4) + 1;
    }
    iVar6 = iRam001e37a4;
    uVar1 = uRam001e37a0;
    if (iRam001e37a4 != 0) {
      *(int *)(iRam001e37a4 + 4) = *(int *)(iRam001e37a4 + 4) + 1;
    }
    iVar3 = iRam001e37ac;
    uVar2 = uRam001e37a8;
    if (iRam001e37ac != 0) {
      *(int *)(iRam001e37ac + 4) = *(int *)(iRam001e37ac + 4) + 1;
    }
    puVar7 = (undefined4 *)export::_Znwm(0x68);
    *puVar7 = 0x17430c;
    *(undefined8 *)(puVar7 + 1) = 0;
    memory_fill(0,0x58,0,puVar7 + 4);
    param1[1] = puVar7;
    *param1 = puVar7 + 4;
    uStack_70 = CONCAT44(iVar11,uVar10);
    auStack_64._4_4_ = uVar2;
    auStack_64._8_4_ = iVar3;
    auStack_64._0_4_ = iVar6;
    auStack_68 = (undefined1  [4])uVar1;
    uStack_80 = auStack_20._0_8_;
    uStack_78 = auStack_20._8_8_;
    uStack_f8 = auStack_20._0_8_;
    uStack_f0 = auStack_20._8_8_;
    uStack_e8 = uStack_70;
    auStack_e0 = _auStack_68;
    unnamed_function_178(param1,&uStack_f8);
  }
  return;
}



/* F4537   WASM index 4537  Address 0x80498213 */

void unnamed_function_4537(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined4 ***apppuStack_70 [4];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar3 = *param1;
  uStack_8 = 0;
  pppuStack_10 = (undefined4 ****)0x0;
  iStack_c = 0;
  auStack_38[0] = 0;
  auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    unnamed_function_5199(param2,auStack_38,&pppuStack_10);
  }
  else {
    export::_ZNSt3__29to_stringEi(auStack_60,*param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_60,0,0x16e0c2,0x17);
    iVar5 = *(int *)((int)puVar2 + 4);
    ppppuVar4 = *(undefined4 *****)puVar2;
    *puVar2 = 0;
    iVar6 = *(int *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    if (uStack_8 < 0) {
      unnamed_function_14769(pppuStack_10);
    }
    uStack_8 = iVar6;
    pppuStack_10 = ppppuVar4;
    iStack_c = iVar5;
    if (auStack_60[0xb] < '\0') {
      unnamed_function_14769(auStack_60._0_4_);
    }
  }
  iVar6 = (int)uStack_8._3_1_;
  iVar5 = iStack_c;
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  if (iVar5 == 0) {
    unnamed_function_241(0x1e3788,auStack_38);
    auStack_60 = auRam001e3788;
    auStack_50._4_4_ = iRam001e379c;
    auStack_50._0_4_ = uRam001e3798;
    if (iRam001e379c != 0) {
      *(int *)(iRam001e379c + 4) = *(int *)(iRam001e379c + 4) + 1;
    }
    auStack_50._8_4_ = uRam001e37a0;
    auStack_50._12_4_ = iRam001e37a4;
    if (iRam001e37a4 != 0) {
      *(int *)(iRam001e37a4 + 4) = *(int *)(iRam001e37a4 + 4) + 1;
    }
    uStack_40 = CONCAT44(iRam001e37ac,uRam001e37a8);
    if (iRam001e37ac != 0) {
      *(int *)(iRam001e37ac + 4) = *(int *)(iRam001e37ac + 4) + 1;
    }
  }
  else {
    apppuStack_70[0] = pppuStack_10;
    if (-1 < iVar6) {
      apppuStack_70[0] = &pppuStack_10;
    }
    unnamed_function_7048(2,0x136cf6,apppuStack_70);
    uStack_40 = 0;
    auStack_50 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
  }
  uStack_78 = uStack_40;
  auStack_88 = auStack_50;
  auStack_98 = auStack_60;
  unnamed_function_178(uVar3,auStack_98);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar3 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  uVar3 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769(pppuStack_10);
  }
  return;
}



/* F4538   WASM index 4538  Address 0x8049859e */

void unnamed_function_4538(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 ******ppppppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 ******ppppppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3788);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x134001;
    uStack_30 = 0x400134001;
    uVar2 = unnamed_function_7014(0x1e3788,&uStack_30);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 4;
      uStack_10 = 0x134001;
      uStack_38 = 0x400134001;
      uVar2 = unnamed_function_7014(0x1e3788,&uStack_38);
      unnamed_function_5761(&ppppppuStack_24,param2);
      ppppppuStack_18 = ppppppuStack_24;
      iStack_14 = iStack_20;
      if (-1 < cStack_19) {
        ppppppuStack_18 = &ppppppuStack_24;
        iStack_14 = (int)cStack_19;
      }
      uStack_40 = CONCAT44(iStack_14,ppppppuStack_18);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_40);
      if (cStack_19 < '\0') {
        unnamed_function_14769(ppppppuStack_24);
      }
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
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



/* F4539   WASM index 4539  Address 0x80498776 */

void unnamed_function_4539(int *param1,int param2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uStack_88;
  double dStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *apiStack_48 [2];
  char cStack_3d;
  undefined8 *puStack_3c;
  int iStack_38;
  char *pcStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iStack_2c = param2;
  iVar3 = unnamed_function_5754(0x1e3788);
  if (((iVar3 == 0) || (iVar3 = unnamed_function_4540(param2), iVar3 != 0)) ||
     (piVar8 = piRam001e37bc, param2 < 1)) {
    uVar4 = unnamed_function_4540(param2);
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    memory_fill(0,0x58,0,puVar5 + 4);
    param1[1] = (int)puVar5;
    *param1 = (int)(puVar5 + 4);
    uStack_28 = CONCAT71(uStack_28._1_7_,1);
    auStack_70 = ZEXT816(0);
    uStack_18 = 0;
    dStack_80 = (double)uVar4;
    uStack_78 = 0;
    uStack_88 = uStack_28;
    uStack_20 = dStack_80;
    auStack_10 = auStack_70;
    unnamed_function_178(param1,&uStack_88);
  }
  else {
    for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[1]) {
      while (param2 < piVar8[4]) {
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto code_r0x804988be;
      }
      if (param2 == piVar8[4]) {
        if (piVar8 != (int *)0x1e37bc) {
          *param1 = piVar8[5];
          iVar3 = piVar8[6];
          param1[1] = iVar3;
          if (iVar3 == 0) {
            return;
          }
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          return;
        }
        break;
      }
    }
code_r0x804988be:
    puVar5 = (undefined4 *)export::_Znwm(0x68);
    *puVar5 = 0x17430c;
    *(undefined8 *)(puVar5 + 1) = 0;
    puVar7 = puVar5 + 4;
    memory_fill(0,0x58,0,puVar7);
    param1[1] = (int)puVar5;
    *param1 = (int)puVar7;
    apiStack_48[0] = &iStack_2c;
    unnamed_function_4541(&uStack_28,0x1e37b8,apiStack_48);
    puVar5[1] = puVar5[1] + 1;
    *(undefined4 **)((int)(undefined8 *)uStack_28 + 0x14) = puVar7;
    piVar8 = *(int **)((int)(undefined8 *)uStack_28 + 0x18);
    *(undefined4 **)((int)(undefined8 *)uStack_28 + 0x18) = puVar5;
    if ((piVar8 != (int *)0x0) && (iVar3 = piVar8[1], piVar8[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    unnamed_function_5760(apiStack_48,(double)iStack_2c);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (apiStack_48,0,0x167dde,0xd);
    uVar11 = *(undefined4 *)(puVar6 + 1);
    uStack_20 = (double)CONCAT44(uStack_20._4_4_,uVar11);
    uVar1 = uStack_20;
    uVar12 = *puVar6;
    *(undefined4 *)(puVar6 + 1) = 0;
    *puVar6 = 0;
    uStack_28._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
    uStack_20._3_1_ = (char)((uint)uVar11 >> 0x18);
    iVar3 = (int)uStack_20._3_1_;
    iStack_38 = uStack_28._4_4_;
    if (-1 < iVar3) {
      iStack_38 = iVar3;
    }
    uStack_28._0_4_ = (undefined8 *)uVar12;
    puStack_3c = (undefined8 *)uStack_28;
    if (-1 < iVar3) {
      puStack_3c = &uStack_28;
    }
    uStack_60 = CONCAT44(iStack_38,puStack_3c);
    uStack_28 = uVar12;
    uStack_20 = (double)uVar1;
    unnamed_function_5200(&pcStack_34,&uStack_60);
    iVar3 = iStack_2c;
    iVar9 = *param1;
    iVar10 = param1[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    iVar2 = 0x191540;
    iStack_4c = 0x191540;
    uStack_50 = 0x167b;
    piStack_58 = (int *)export::_Znwm(0xc);
    piStack_58[2] = iVar3;
    piStack_58[1] = iVar10;
    *piStack_58 = iVar9;
    if (*pcStack_34 == '\x01') {
      if (pcStack_34[1] == '\0') {
        unnamed_function_4542(&piStack_58,pcStack_34 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_34 + 0x24) == *(int *)(pcStack_34 + 0x28)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_34 + 0x20,&piStack_58);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_34 + 0x20) + *(int *)(pcStack_34 + 0x24) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x191540;
        *puVar6 = CONCAT44(uStack_54,piStack_58);
        *(undefined4 *)(puVar6 + 1) = 0x167b;
        iStack_4c = 0x1743cc;
        uStack_50 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_34 + 0x24) = (int)puVar6 - *(int *)(pcStack_34 + 0x20) >> 4;
      iVar2 = iStack_4c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_58);
    }
    if ((piStack_30 != (int *)0x0) &&
       (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
      iVar3 = piStack_30[2];
      if ((iVar3 == 0) || (piStack_30[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
      }
    }
    if (uStack_20._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    if (cStack_3d < '\0') {
      unnamed_function_14769(apiStack_48[0]);
    }
  }
  return;
}



/* F4540   WASM index 4540  Address 0x80498bb9 */

undefined4 unnamed_function_4540(int param1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 **ppuStack_1c;
  int iStack_18;
  char cStack_11;
  undefined4 **ppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(0x1e3788);
  if (iVar1 != 0) {
    uStack_4 = 4;
    uStack_8 = 0x134001;
    uStack_28 = 0x400134001;
    uVar2 = unnamed_function_7014(0x1e3788,&uStack_28);
    unnamed_function_5760(&ppuStack_1c,(double)param1);
    ppuStack_10 = ppuStack_1c;
    iStack_c = iStack_18;
    if (-1 < cStack_11) {
      ppuStack_10 = &ppuStack_1c;
      iStack_c = (int)cStack_11;
    }
    uStack_30 = CONCAT44(iStack_c,ppuStack_10);
    uVar2 = unnamed_function_7014(uVar2,&uStack_30);
    uVar2 = unnamed_function_5754(uVar2);
    if (cStack_11 < '\0') {
      unnamed_function_14769(ppuStack_1c);
    }
  }
  return uVar2;
}



/* F4541   WASM index 4541  Address 0x80498c68 */

void unnamed_function_4541(undefined4 *param1,int *param2,undefined4 *param3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  
  piVar5 = (int *)*param3;
  if ((int *)param2[1] == (int *)0x0) {
    piVar1 = param2 + 1;
    piVar2 = piVar1;
  }
  else {
    iVar7 = *piVar5;
    piVar3 = (int *)param2[1];
    do {
      while (piVar1 = piVar3, iVar7 < piVar1[4]) {
        piVar3 = (int *)*piVar1;
        piVar2 = piVar1;
        if ((int *)*piVar1 == (int *)0x0) goto code_r0x80498cd5;
      }
      if (piVar1[4] == iVar7) {
        uVar6 = 0;
        goto code_r0x80498d5b;
      }
      piVar3 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
    piVar2 = piVar1 + 1;
  }
code_r0x80498cd5:
  piVar3 = (int *)export::_Znwm(0x1c);
  piVar3[4] = *piVar5;
  puVar4 = (undefined4 *)export::_Znwm(0x68);
  *puVar4 = 0x17430c;
  *(undefined8 *)(puVar4 + 1) = 0;
  memory_fill(0,0x58,0,puVar4 + 4);
  piVar3[0] = 0;
  piVar3[1] = 0;
  *piVar2 = (int)piVar3;
  piVar3[6] = (int)puVar4;
  piVar3[5] = (int)(puVar4 + 4);
  piVar3[2] = (int)piVar1;
  if (*(int *)*param2 != 0) {
    *param2 = *(int *)*param2;
  }
  unnamed_function_395(param2[1],piVar3);
  param2[2] = param2[2] + 1;
  uVar6 = 1;
  piVar1 = piVar3;
code_r0x80498d5b:
  *(undefined1 *)(param1 + 1) = uVar6;
  *param1 = piVar1;
  return;
}



/* F4542   WASM index 4542  Address 0x80498d68 */

void unnamed_function_4542(int *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 ***pppuStack_6c;
  int iStack_68;
  char cStack_61;
  undefined4 ***pppuStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  byte bStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar6 = *param1;
  bStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iStack_90 = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    iVar3 = unnamed_function_5199(param2,&bStack_28,&uStack_98);
    if (iVar3 == 0) {
      unnamed_function_2764(0x1e37b8,iVar6 + 8);
      uStack_50 = 1;
      dStack_48 = 0.0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      _auStack_38 = ZEXT816(0);
      auStack_b8 = ZEXT816(0);
      auStack_a8 = ZEXT816(0);
      uStack_c0 = CONCAT71(uStack_4f,1);
      unnamed_function_178(iVar6,&uStack_c0);
      if (iStack_90 < 0) {
        unnamed_function_14769(uStack_98);
      }
      goto code_r0x80499243;
    }
    if (iStack_90 < 0) {
      unnamed_function_14769(uStack_98);
    }
  }
  unnamed_function_2764(0x1e37b8,(int *)(iVar6 + 8));
  iVar3 = unnamed_function_5754(&bStack_28);
  if ((iVar3 != 0) && ((bStack_28 & 0xfe) == 4)) {
    uStack_54 = 4;
    uStack_58 = 0x134001;
    uStack_c8 = 0x400134001;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(0x1e3788,&uStack_c8);
    auVar7 = *pauVar4;
    uStack_50 = auVar7[0];
    uStack_4f = auVar7._1_7_;
    dStack_48 = auVar7._8_8_;
    uStack_40 = *(undefined4 *)pauVar4[1];
    piStack_3c = *(int **)(pauVar4[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar3 = *(int *)(pauVar4[1] + 0xc);
    auStack_38 = *(undefined1 (*) [8])(pauVar4[1] + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_30 = *(undefined4 *)pauVar4[2];
    piStack_2c = *(int **)(pauVar4[2] + 4);
    if (piStack_2c != (int *)0x0) {
      *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
    }
    unnamed_function_5760(&pppuStack_6c,(double)*(int *)(iVar6 + 8));
    uStack_f8 = CONCAT71(uStack_27,bStack_28);
    uStack_98 = (undefined4)uStack_f8;
    uStack_94 = (undefined4)((uint7)uStack_27 >> 0x18);
    iStack_90 = (int)uStack_20;
    uStack_8c = (undefined4)((ulonglong)uStack_20 >> 0x20);
    uStack_88 = uStack_18;
    piStack_84 = piStack_14;
    pppuStack_60 = pppuStack_6c;
    iStack_5c = iStack_68;
    if (-1 < cStack_61) {
      pppuStack_60 = &pppuStack_6c;
      iStack_5c = (int)cStack_61;
    }
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_80 = auStack_10._0_4_;
    iStack_7c = auStack_10._4_4_;
    if (auStack_10._4_4_ != 0) {
      *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
    }
    uStack_78 = uStack_8;
    iStack_74 = (int)piStack_4;
    if (piStack_4 != (int *)0x0) {
      *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
    }
    uStack_d0 = CONCAT44(iStack_5c,pppuStack_60);
    auStack_f0._8_4_ = uStack_18;
    auStack_f0._0_8_ = uStack_20;
    auStack_f0._12_4_ = piStack_14;
    auStack_e0 = _auStack_10;
    unnamed_function_7016(&uStack_50,&uStack_d0,&uStack_f8);
    if (cStack_61 < '\0') {
      unnamed_function_14769(pppuStack_6c);
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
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
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uVar5 = unnamed_function_4540(*(undefined4 *)(iVar6 + 8));
  uStack_50 = 1;
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  _auStack_38 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  dStack_118 = (double)uVar5;
  uStack_120 = CONCAT71(uStack_4f,1);
  dStack_48 = dStack_118;
  unnamed_function_178(iVar6,&uStack_120);
code_r0x80499243:
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4543_data_firstuse_data_loadFirstUseData   WASM index 4543  Address 0x8049934e */

void unnamed_function_4543(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4536(auStack_10);
  iStack_14 = 0x1914e0;
  uStack_18 = 0x167c;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4544_data_firstuse_data_firstUseReady   WASM index 4544  Address 0x8049940c */

void unnamed_function_4544(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  
  uVar1 = unnamed_function_5754(0x1e3788);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar1;
  return;
}



/* F4545_data_firstuse_data_firstUseRow   WASM index 4545  Address 0x80499447 */

void unnamed_function_4545(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4538(param1,param2_00);
  return;
}



/* F4546_data_firstuse_data_loadFirstUseRow   WASM index 4546  Address 0x80499456 */

void unnamed_function_4546(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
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
  unnamed_function_4539(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4547   WASM index 4547  Address 0x804994a5 */

void unnamed_function_4547(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e37ec;
  if ((piRam001e37ec != (int *)0x0) &&
     (iVar2 = piRam001e37ec[1], piRam001e37ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e37e4;
  if ((piRam001e37e4 != (int *)0x0) &&
     (iVar2 = piRam001e37e4[1], piRam001e37e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e37dc;
  if ((piRam001e37dc != (int *)0x0) &&
     (iVar2 = piRam001e37dc[1], piRam001e37dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4548   WASM index 4548  Address 0x804995b2 */

void unnamed_function_4548(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e37f4;
  if ((piRam001e37f4 != (int *)0x0) &&
     (iVar2 = piRam001e37f4[1], piRam001e37f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4549   WASM index 4549  Address 0x8049960f */

void unnamed_function_4549(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e37f8;
  unnamed_function_4535(&uStack_4,uRam001e37fc);
  return;
}



/* F4550   WASM index 4550  Address 0x80499643 */

void unnamed_function_4550(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar5 = unnamed_function_5754(0x1e37c8);
  iStack_14 = iRam001e37dc;
  uStack_18 = uRam001e37d8;
  if (iVar5 == 0) {
    if (cRam001e3804 == '\0') {
      piVar7 = (int *)export::_Znwm(0x68);
      *piVar7 = 0x17430c;
      piVar7[1] = 0;
      piVar7[2] = 0;
      piRam001e37f0 = piVar7 + 4;
      memory_fill(0,0x58,0,piRam001e37f0);
      param1[1] = piVar7;
      *param1 = piRam001e37f0;
      piVar2 = piRam001e37f4;
      piRam001e37f4 = piVar7;
      piVar7[1] = piVar7[1] + 1;
      if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      cRam001e3804 = '\x01';
      uStack_3c = 8;
      if (cRam001e46c4 == '\0') {
        uStack_3c = 0xd;
      }
      uStack_40 = 0x1337eb;
      if (cRam001e46c4 == '\0') {
        uStack_40 = 0x142638;
      }
      uStack_58 = CONCAT44(uStack_3c,uStack_40);
      unnamed_function_5200(&uStack_28,&uStack_58);
      uVar9 = *param1;
      iVar5 = param1[1];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      iVar4 = 0x191620;
      iStack_44 = 0x191620;
      uStack_48 = 0x1688;
      puStack_50 = (undefined4 *)export::_Znwm(8);
      puStack_50[1] = iVar5;
      *puStack_50 = uVar9;
      pcVar3 = (char *)uStack_28;
      if (*(char *)uStack_28 == '\x01') {
        if (((char *)uStack_28)[1] == '\0') {
          unnamed_function_4551(&puStack_50,(char *)uStack_28 + 4);
        }
      }
      else {
        if (*(int *)((char *)uStack_28 + 0x24) == *(int *)((char *)uStack_28 + 0x28)) {
          puVar8 = (undefined8 *)unnamed_function_180((char *)uStack_28 + 0x20,&puStack_50);
        }
        else {
          puVar8 = (undefined8 *)
                   (*(int *)((char *)uStack_28 + 0x20) + *(int *)((char *)uStack_28 + 0x24) * 0x10);
          *(undefined4 *)((int)puVar8 + 0xc) = 0x191620;
          *puVar8 = CONCAT44(uStack_4c,puStack_50);
          *(undefined4 *)(puVar8 + 1) = 0x1688;
          iStack_44 = 0x1743cc;
          uStack_48 = 0;
          puVar8 = puVar8 + 2;
        }
        *(int *)(pcVar3 + 0x24) = (int)puVar8 - *(int *)(pcVar3 + 0x20) >> 4;
        iVar4 = iStack_44;
      }
      if (*(uint *)(iVar4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
      }
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
        iVar5 = uStack_28._4_4_[2];
        if ((iVar5 == 0) || (uStack_28._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
        }
      }
    }
    else {
      *param1 = piRam001e37f0;
      piVar2 = piRam001e37f4;
      param1[1] = piRam001e37f4;
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
    }
  }
  else {
    auStack_38 = auRam001e37c8;
    if (iRam001e37dc != 0) {
      *(int *)(iRam001e37dc + 4) = *(int *)(iRam001e37dc + 4) + 1;
    }
    iVar5 = iRam001e37e4;
    uVar9 = uRam001e37e0;
    if (iRam001e37e4 != 0) {
      *(int *)(iRam001e37e4 + 4) = *(int *)(iRam001e37e4 + 4) + 1;
    }
    iVar4 = iRam001e37ec;
    uVar1 = uRam001e37e8;
    if (iRam001e37ec != 0) {
      *(int *)(iRam001e37ec + 4) = *(int *)(iRam001e37ec + 4) + 1;
    }
    puVar6 = (undefined4 *)export::_Znwm(0x68);
    *puVar6 = 0x17430c;
    *(undefined8 *)(puVar6 + 1) = 0;
    memory_fill(0,0x58,0,puVar6 + 4);
    param1[1] = puVar6;
    *param1 = puVar6 + 4;
    iStack_4 = iVar4;
    uStack_8 = uVar1;
    iStack_c = iVar5;
    uStack_10 = uVar9;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_80 = auStack_38._0_8_;
    uStack_78 = auStack_38._8_8_;
    uStack_70 = CONCAT44(iStack_14,uStack_18);
    auStack_68._4_4_ = iVar5;
    auStack_68._0_4_ = uVar9;
    auStack_68._8_4_ = uVar1;
    auStack_68._12_4_ = iVar4;
    unnamed_function_178(param1,&uStack_80);
  }
  return;
}



/* F4551   WASM index 4551  Address 0x80499a17 */

void unnamed_function_4551(undefined4 *param1,int *param2)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  undefined8 *puVar4;
  undefined4 param1_00;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 ***apppuStack_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  int iStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  byte abStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 ***pppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uVar5 = *param1;
  uStack_8 = 0;
  pppuStack_10 = (undefined4 ****)0x0;
  iStack_c = 0;
  abStack_38[0] = 0;
  auStack_30 = ZEXT816(0);
  _auStack_20 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iVar3 = unnamed_function_5199(param2,abStack_38,&pppuStack_10);
    if ((iVar3 != 0) && ((abStack_38[0] & 0xfe) != 4)) {
      unnamed_function_7024(auStack_60,abStack_38);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_60,0,0x16de71,0x1a);
      iVar3 = *(int *)((int)puVar4 + 4);
      ppppuVar6 = *(undefined4 *****)puVar4;
      *puVar4 = 0;
      iVar7 = *(int *)(puVar4 + 1);
      *(undefined4 *)(puVar4 + 1) = 0;
      if (uStack_8 < 0) {
        unnamed_function_14769(pppuStack_10);
      }
      uStack_8 = iVar7;
      pppuStack_10 = ppppuVar6;
      iStack_c = iVar3;
      if (iStack_58 < 0) {
        unnamed_function_14769(auStack_60[0]);
      }
    }
  }
  else {
    export::_ZNSt3__29to_stringEi(auStack_60,*param2);
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_60,0,0x16e0ae,0x13);
    iVar3 = *(int *)((int)puVar4 + 4);
    ppppuVar6 = *(undefined4 *****)puVar4;
    *puVar4 = 0;
    iVar7 = *(int *)(puVar4 + 1);
    *(undefined4 *)(puVar4 + 1) = 0;
    if (uStack_8 < 0) {
      unnamed_function_14769(pppuStack_10);
    }
    uStack_8 = iVar7;
    pppuStack_10 = ppppuVar6;
    iStack_c = iVar3;
    if (iStack_58 < 0) {
      unnamed_function_14769(auStack_60[0]);
    }
  }
  iVar7 = (int)uStack_8._3_1_;
  iVar3 = iStack_c;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if (iVar3 == 0) {
    uStack_64 = 5;
    uStack_68 = 0x135d22;
    uStack_a8 = 0x500135d22;
    param1_00 = unnamed_function_7014(abStack_38,&uStack_a8);
    iVar3 = unnamed_function_5754(param1_00);
    if (iVar3 == 0) {
      uStack_6c = 5;
      uStack_70 = 0x135d22;
      iStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      puStack_48 = (undefined4 *)0x0;
      puStack_44 = (undefined4 *)0x0;
      uStack_40 = 0;
      auStack_60[0]._0_1_ = 4;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      puStack_44[5] = 0;
      *puStack_44 = 0x1743b8;
      *(undefined1 (*) [16])(puStack_44 + 1) = ZEXT816(0);
      puStack_48 = puStack_44 + 3;
      uStack_b0 = CONCAT44(uStack_6c,uStack_70);
      uStack_d8 = CONCAT44(auStack_60[1],auStack_60[0]);
      auStack_d0._4_4_ = uStack_54;
      auStack_d0._0_4_ = iStack_58;
      auStack_d0._8_8_ = uStack_50;
      uStack_b8 = uStack_40;
      uStack_c0 = CONCAT44(puStack_44,puStack_48);
      unnamed_function_7016(abStack_38,&uStack_b0,&uStack_d8);
    }
    unnamed_function_241(0x1e37c8,abStack_38);
    auStack_98 = auRam001e37c8;
    uStack_88 = uRam001e37d8;
    iStack_84 = iRam001e37dc;
    if (iRam001e37dc != 0) {
      *(int *)(iRam001e37dc + 4) = *(int *)(iRam001e37dc + 4) + 1;
    }
    uStack_80 = uRam001e37e0;
    iStack_7c = iRam001e37e4;
    if (iRam001e37e4 != 0) {
      *(int *)(iRam001e37e4 + 4) = *(int *)(iRam001e37e4 + 4) + 1;
    }
    uStack_78 = uRam001e37e8;
    iStack_74 = iRam001e37ec;
    pauVar2 = &auStack_98;
    if (iRam001e37ec != 0) {
      *(int *)(iRam001e37ec + 4) = *(int *)(iRam001e37ec + 4) + 1;
    }
  }
  else {
    apppuStack_a0[0] = pppuStack_10;
    if (-1 < iVar7) {
      apppuStack_a0[0] = &pppuStack_10;
    }
    unnamed_function_7048(2,0x136c9f,apppuStack_a0);
    uStack_40 = 0;
    uStack_50 = 0;
    puStack_48 = (undefined4 *)0x0;
    puStack_44 = (undefined4 *)0x0;
    auStack_60[0] = SUB164(ZEXT816(0),0);
    auStack_60[0] = 0;
    auStack_60[1] = SUB164(ZEXT816(0),4);
    auStack_60[1] = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    pauVar2 = (undefined1 (*) [16])auStack_60;
  }
  uStack_e0 = *(undefined8 *)pauVar2[2];
  auStack_f0 = pauVar2[1];
  auStack_100 = *pauVar2;
  unnamed_function_178(uVar5,auStack_100);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar5 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar3 = *(int *)(uVar5 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  uVar5 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar5 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar5 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  if (uStack_8 < 0) {
    unnamed_function_14769(pppuStack_10);
  }
  return;
}



/* F4552   WASM index 4552  Address 0x80499f5d */

undefined4 unnamed_function_4552(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = 0;
  iVar1 = unnamed_function_5754(0x1e37c8);
  if (iVar1 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x135c53;
    uStack_10 = 0xa00135c53;
    uVar2 = unnamed_function_7014(0x1e37c8,&uStack_10);
    uVar2 = unnamed_function_7011(uVar2);
  }
  return uVar2;
}



/* F4553   WASM index 4553  Address 0x80499faa */

void unnamed_function_4553(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e3860 == '\0') {
    unnamed_function_14685(0x1689);
    cRam001e3860 = '\x01';
  }
  uVar1 = 0x1e3838;
  iVar2 = unnamed_function_5754(0x1e37c8);
  if (iVar2 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x135c53;
    uStack_18 = 0xa00135c53;
    uVar1 = unnamed_function_7014(0x1e37c8,&uStack_18);
    uVar1 = unnamed_function_4555(uVar1,param2);
  }
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x143e3b;
    uStack_20 = 0x500143e3b;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_20);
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
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F4554   WASM index 4554  Address 0x8049a12b */

void unnamed_function_4554(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e385c;
  if ((piRam001e385c != (int *)0x0) &&
     (iVar2 = piRam001e385c[1], piRam001e385c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3854;
  if ((piRam001e3854 != (int *)0x0) &&
     (iVar2 = piRam001e3854[1], piRam001e3854[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e384c;
  if ((piRam001e384c != (int *)0x0) &&
     (iVar2 = piRam001e384c[1], piRam001e384c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4555   WASM index 4555  Address 0x8049a239 */

undefined4 unnamed_function_4555(char *param1,undefined4 param2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  undefined8 uStack_20;
  undefined4 **ppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 **ppuStack_8;
  int iStack_4;
  
  if (cRam001e3890 == '\0') {
    unnamed_function_14685(0x168a);
    cRam001e3890 = '\x01';
  }
  if (*param1 == '\x04') {
    uVar1 = 0x1e3868;
    dVar2 = unnamed_function_5753(param2);
    if (0.0 <= dVar2) {
      if (0.0 <= dVar2) {
        dVar3 = FLOOR(dVar2);
      }
      else {
        dVar3 = CEIL(dVar2);
      }
      if (dVar3 == dVar2) {
        uVar1 = unnamed_function_7012(param1,(int)dVar2);
      }
    }
  }
  else {
    unnamed_function_5761(&ppuStack_14,param2);
    ppuStack_8 = ppuStack_14;
    iStack_4 = iStack_10;
    if (-1 < cStack_9) {
      ppuStack_8 = &ppuStack_14;
      iStack_4 = (int)cStack_9;
    }
    uStack_20 = CONCAT44(iStack_4,ppuStack_8);
    uVar1 = unnamed_function_7014(param1,&uStack_20);
    if (cStack_9 < '\0') {
      unnamed_function_14769(ppuStack_14);
    }
  }
  return uVar1;
}



/* F4556   WASM index 4556  Address 0x8049a30c */

void unnamed_function_4556(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e3860 == '\0') {
    unnamed_function_14685(0x1689);
    cRam001e3860 = '\x01';
  }
  uVar1 = 0x1e3838;
  iVar2 = unnamed_function_5754(0x1e37c8);
  if (iVar2 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x135c53;
    uStack_18 = 0xa00135c53;
    uVar1 = unnamed_function_7014(0x1e37c8,&uStack_18);
    uVar1 = unnamed_function_4555(uVar1,param2);
  }
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    (*param1)[0] = 2;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x131198;
    uStack_20 = 0x500131198;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_20);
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
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F4557   WASM index 4557  Address 0x8049a469 */

void unnamed_function_4557(undefined1 *param1,undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar3 = 0.0;
  if (cRam001e3860 == '\0') {
    unnamed_function_14685(0x1689);
    cRam001e3860 = '\x01';
  }
  uVar2 = 0x1e3838;
  iVar1 = unnamed_function_5754(0x1e37c8);
  if (iVar1 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x135c53;
    uStack_20 = 0xa00135c53;
    uVar2 = unnamed_function_7014(0x1e37c8,&uStack_20);
    uVar2 = unnamed_function_4555(uVar2,param2);
  }
  iVar1 = unnamed_function_5754(uVar2);
  if (iVar1 != 0) {
    uStack_c = 3;
    uStack_10 = 0x14628e;
    uStack_28 = 0x30014628e;
    param1_00 = unnamed_function_7014(uVar2,&uStack_28);
    dVar3 = unnamed_function_5753(param1_00);
    uStack_14 = 5;
    uStack_18 = 0x131198;
    uStack_30 = 0x500131198;
    uVar2 = unnamed_function_7014(uVar2,&uStack_30);
    dVar4 = unnamed_function_5753(uVar2);
    dVar3 = (dVar3 - dVar4) + 1.0;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(double *)(param1 + 8) = dVar3;
  *param1 = 2;
  return;
}



/* F4558   WASM index 4558  Address 0x8049a56d */

void unnamed_function_4558(undefined1 *param1,undefined4 param2)

{
  uint param2_00;
  undefined4 *puVar1;
  int iVar2;
  undefined4 param1_00;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  iVar2 = unnamed_function_5754(0x1e37c8);
  if (iVar2 != 0) {
    unnamed_function_4553(auStack_28,param2);
    uStack_2c = 8;
    uStack_30 = 0x134d72;
    uStack_68 = 0x800134d72;
    param1_00 = unnamed_function_7014(0x1e37c8,&uStack_68);
    iVar2 = unnamed_function_7011(param1_00);
    if (iVar2 != 0) {
      param2_00 = 0;
      do {
        uVar3 = unnamed_function_7012(param1_00,param2_00);
        uStack_34 = 3;
        uStack_38 = 0x133d9f;
        uStack_70 = 0x300133d9f;
        uVar3 = unnamed_function_7014(uVar3,&uStack_70);
        iVar2 = unnamed_function_5759(uVar3,auStack_28);
        if (iVar2 != 0) {
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_40 = 0;
          uStack_60 = 2;
          dStack_58 = (double)param2_00;
          auStack_88 = ZEXT816(0);
          uStack_78 = 0;
          auStack_98._1_7_ = uStack_5f;
          auStack_98[0] = 2;
          auStack_98._8_8_ = dStack_58;
          unnamed_function_7013(param1,auStack_98);
        }
        uVar4 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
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
  }
  return;
}



/* F4559   WASM index 4559  Address 0x8049a7f1 */

void unnamed_function_4559(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001e3830 == '\0') {
    unnamed_function_14685(0x168b);
    cRam001e3830 = '\x01';
  }
  uVar1 = 0x1e3808;
  iVar2 = unnamed_function_5754(0x1e37c8);
  if (iVar2 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x134d72;
    uStack_18 = 0x800134d72;
    uVar1 = unnamed_function_7014(0x1e37c8,&uStack_18);
    uVar1 = unnamed_function_4555(uVar1,param2);
  }
  iVar2 = unnamed_function_5754(uVar1);
  if (iVar2 == 0) {
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar4 + 0x17) = 0;
    *puVar4 = 0x174328;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar4;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined4 **)param1[1] = puVar4 + 3;
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x143e3b;
    uStack_20 = 0x500143e3b;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar1,&uStack_20);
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
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F4560   WASM index 4560  Address 0x8049a972 */

void unnamed_function_4560(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e382c;
  if ((piRam001e382c != (int *)0x0) &&
     (iVar2 = piRam001e382c[1], piRam001e382c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3824;
  if ((piRam001e3824 != (int *)0x0) &&
     (iVar2 = piRam001e3824[1], piRam001e3824[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e381c;
  if ((piRam001e381c != (int *)0x0) &&
     (iVar2 = piRam001e381c[1], piRam001e381c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4561   WASM index 4561  Address 0x8049aa80 */

void unnamed_function_4561(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e388c;
  if ((piRam001e388c != (int *)0x0) &&
     (iVar2 = piRam001e388c[1], piRam001e388c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3884;
  if ((piRam001e3884 != (int *)0x0) &&
     (iVar2 = piRam001e3884[1], piRam001e3884[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e387c;
  if ((piRam001e387c != (int *)0x0) &&
     (iVar2 = piRam001e387c[1], piRam001e387c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4562   WASM index 4562  Address 0x8049ab8e */

uint unnamed_function_4562(undefined4 param1)

{
  uint param2;
  undefined4 ****ppppuVar1;
  uint uVar2;
  int iVar3;
  undefined4 param1_00;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 ****ppppuVar8;
  int *piVar9;
  int *param1_01;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 *param2_00;
  int iVar14;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  byte bStack_1;
  
  param2 = 0;
  iVar3 = unnamed_function_5754(0x1e37c8);
  if (iVar3 != 0) {
    unnamed_function_5761(&pppuStack_c,param1);
    uStack_18 = 0;
    uStack_10 = 0;
    uVar10 = (uint)(char)bStack_1;
    uVar6 = uStack_8;
    if (-1 < (int)uVar10) {
      uVar6 = uVar10;
    }
    if (uVar6 != 0) {
      uVar7 = uVar10 >> 0x1f;
      ppppuVar1 = (undefined4 ****)pppuStack_c;
      uVar2 = uStack_8;
      do {
        uVar11 = param2 + 1;
        if (uVar11 < uVar6) {
          ppppuVar8 = ppppuVar1;
          if (uVar7 == 0) {
            ppppuVar8 = &pppuStack_c;
          }
          if ((*(char *)((int)ppppuVar8 + param2) != ' ') ||
             (*(char *)((int)ppppuVar8 + uVar11) != ' ')) goto code_r0x8049ac26;
          param2 = param2 + 2;
        }
        else {
code_r0x8049ac26:
          if (uVar7 == 0) {
            ppppuVar1 = &pppuStack_c;
          }
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                    (&uStack_18,(int)*(char *)((int)ppppuVar1 + param2));
          uVar10 = (uint)bStack_1;
          ppppuVar1 = (undefined4 ****)pppuStack_c;
          uVar2 = uStack_8;
          param2 = uVar11;
        }
        uVar7 = (uint)((char)uVar10 < '\0');
        uVar6 = uVar2;
        if (uVar7 == 0) {
          uVar6 = uVar10 & 0xff;
        }
      } while (param2 < uVar6);
    }
    uStack_1c = 8;
    uStack_20 = 0x134d72;
    uStack_38 = 0x800134d72;
    param1_00 = unnamed_function_7014(0x1e37c8,&uStack_38);
    iVar3 = unnamed_function_7011(param1_00);
    if (iVar3 != 0) {
      param2 = 0;
      do {
        uVar4 = unnamed_function_7012(param1_00,param2);
        uStack_24 = 5;
        uStack_28 = 0x143e3b;
        uStack_40 = 0x500143e3b;
        pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_40);
        if (*pcVar5 == '\x03') {
          uVar4 = unnamed_function_7012(param1_00,param2);
          uStack_2c = 5;
          uStack_30 = 0x143e3b;
          uStack_48 = 0x500143e3b;
          pcVar5 = (char *)unnamed_function_7014(uVar4,&uStack_48);
          piVar9 = (int *)0x1c0b90;
          if (*pcVar5 == '\x03') {
            piVar9 = *(int **)(pcVar5 + 0x10);
          }
          iVar12 = (int)*(char *)((int)piVar9 + 0xb);
          iVar3 = piVar9[1];
          if (-1 < iVar12) {
            iVar3 = iVar12;
          }
          iVar14 = (int)uStack_10._3_1_;
          iVar13 = uStack_18._4_4_;
          if (-1 < iVar14) {
            iVar13 = iVar14;
          }
          if (iVar3 == iVar13) {
            param1_01 = (int *)*piVar9;
            if (-1 < iVar12) {
              param1_01 = piVar9;
            }
            param2_00 = (undefined8 *)uStack_18;
            if (-1 < iVar14) {
              param2_00 = &uStack_18;
            }
            iVar3 = unnamed_function_14743(param1_01,param2_00,iVar3);
            if (iVar3 == 0) goto code_r0x8049ad86;
          }
        }
        uVar6 = unnamed_function_7011(param1_00);
        param2 = param2 + 1;
      } while (param2 < uVar6);
    }
    param2 = 0;
code_r0x8049ad86:
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    if ((char)bStack_1 < '\0') {
      unnamed_function_14769(pppuStack_c);
    }
  }
  return param2;
}



/* F4563   WASM index 4563  Address 0x8049adc5 */

void unnamed_function_4563(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*param1_01) [16];
  undefined4 *puVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e37c8);
  if (iVar1 == 0) {
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined4 **)(param1[1] + 0xc) = puVar2;
    *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
  }
  else {
    uStack_4 = 5;
    uStack_8 = 0x135d22;
    uStack_10 = 0x500135d22;
    param1_00 = unnamed_function_7014(0x1e37c8,&uStack_10);
    param1_01 = (undefined1 (*) [16])unnamed_function_4555(param1_00,param2);
    iVar1 = unnamed_function_5754(param1_01);
    if (iVar1 == 0) {
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[1] + 0xc) = puVar2;
      *(undefined4 **)(param1[1] + 8) = puVar2 + 3;
    }
    else {
      *param1 = *param1_01;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_01[1];
      iVar1 = *(int *)(param1_01[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_01[1] + 8);
      iVar1 = *(int *)(param1_01[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_01[2];
      iVar1 = *(int *)(param1_01[2] + 4);
      *(int *)(param1[2] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
  }
  return;
}



/* F4564   WASM index 4564  Address 0x8049af90 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4564(int *param1,int param2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int *apiStack_50 [2];
  char cStack_45;
  undefined8 *puStack_44;
  int iStack_40;
  char *pcStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iStack_2c = param2;
  iVar3 = unnamed_function_5754(0x1e37c8);
  if (iVar3 != 0) {
    uStack_30 = 5;
    uStack_34 = 0x135d22;
    uStack_68 = 0x500135d22;
    uVar4 = unnamed_function_7014(0x1e37c8,&uStack_68);
    uStack_18 = 0;
    uStack_28 = CONCAT71(uStack_28._1_7_,2);
    _auStack_10 = ZEXT816(0);
    uStack_20 = (double)iStack_2c;
    uVar4 = unnamed_function_4555(uVar4,&uStack_28);
    iVar5 = unnamed_function_5754(uVar4);
    iVar3 = iStack_2c;
    piVar9 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    uVar4 = auStack_10._4_4_;
    if (((int *)auStack_10._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
      iVar10 = *(int *)(uVar4 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar4 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar9 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar10 = piVar9[2];
      if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    piVar9 = piRam001e37fc;
    if (iVar5 == 0 && -1 < iVar3) {
joined_r0x8049b1de:
      do {
        if (piVar9 == (int *)0x0) {
code_r0x8049b24a:
          puVar6 = (undefined4 *)export::_Znwm(0x68);
          *puVar6 = 0x17430c;
          *(undefined8 *)(puVar6 + 1) = 0;
          puVar8 = puVar6 + 4;
          memory_fill(0,0x58,0,puVar8);
          param1[1] = (int)puVar6;
          *param1 = (int)puVar8;
          apiStack_50[0] = &iStack_2c;
          unnamed_function_4541(&uStack_28,0x1e37f8,apiStack_50);
          puVar6[1] = puVar6[1] + 1;
          *(undefined4 **)((int)(undefined8 *)uStack_28 + 0x14) = puVar8;
          piVar9 = *(int **)((int)(undefined8 *)uStack_28 + 0x18);
          *(undefined4 **)((int)(undefined8 *)uStack_28 + 0x18) = puVar6;
          if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar3 = piVar9[2];
            if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          unnamed_function_5760(apiStack_50,(double)iStack_2c);
          puVar7 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (apiStack_50,0,0x167dd4,9);
          uVar4 = *(undefined4 *)(puVar7 + 1);
          uStack_20 = (double)CONCAT44(uStack_20._4_4_,uVar4);
          uVar1 = uStack_20;
          uVar11 = *puVar7;
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          uStack_28._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
          uStack_20._3_1_ = (char)((uint)uVar4 >> 0x18);
          iVar3 = (int)uStack_20._3_1_;
          iStack_40 = uStack_28._4_4_;
          if (-1 < iVar3) {
            iStack_40 = iVar3;
          }
          uStack_28._0_4_ = (undefined8 *)uVar11;
          puStack_44 = (undefined8 *)uStack_28;
          if (-1 < iVar3) {
            puStack_44 = &uStack_28;
          }
          uStack_70 = CONCAT44(iStack_40,puStack_44);
          uStack_28 = uVar11;
          uStack_20 = (double)uVar1;
          unnamed_function_5200(&pcStack_3c,&uStack_70);
          iVar3 = iStack_2c;
          iVar5 = *param1;
          iVar10 = param1[1];
          if (iVar10 != 0) {
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          }
          iVar2 = 0x191630;
          iStack_54 = 0x191630;
          uStack_58 = 0x168c;
          piStack_60 = (int *)export::_Znwm(0xc);
          piStack_60[2] = iVar3;
          piStack_60[1] = iVar10;
          *piStack_60 = iVar5;
          if (*pcStack_3c == '\x01') {
            if (pcStack_3c[1] == '\0') {
              unnamed_function_4565(&piStack_60,pcStack_3c + 4);
            }
          }
          else {
            if (*(int *)(pcStack_3c + 0x24) == *(int *)(pcStack_3c + 0x28)) {
              puVar7 = (undefined8 *)unnamed_function_180(pcStack_3c + 0x20,&piStack_60);
            }
            else {
              puVar7 = (undefined8 *)
                       (*(int *)(pcStack_3c + 0x20) + *(int *)(pcStack_3c + 0x24) * 0x10);
              *(undefined4 *)((int)puVar7 + 0xc) = 0x191630;
              *puVar7 = CONCAT44(uStack_5c,piStack_60);
              *(undefined4 *)(puVar7 + 1) = 0x168c;
              iStack_54 = 0x1743cc;
              uStack_58 = 0;
              puVar7 = puVar7 + 2;
            }
            *(int *)(pcStack_3c + 0x24) = (int)puVar7 - *(int *)(pcStack_3c + 0x20) >> 4;
            iVar2 = iStack_54;
          }
          if (*(uint *)(iVar2 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_60);
          }
          if ((piStack_38 != (int *)0x0) &&
             (iVar3 = piStack_38[1], piStack_38[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
            iVar3 = piStack_38[2];
            if ((iVar3 == 0) || (piStack_38[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
            }
          }
          if (uStack_20._3_1_ < '\0') {
            unnamed_function_14769((undefined8 *)uStack_28);
          }
          if (-1 < cStack_45) {
            return;
          }
          unnamed_function_14769(apiStack_50[0]);
          return;
        }
        if (iStack_2c < piVar9[4]) {
          piVar9 = (int *)*piVar9;
          goto joined_r0x8049b1de;
        }
        if (iStack_2c == piVar9[4]) {
          if (piVar9 != (int *)0x1e37fc) {
            *param1 = piVar9[5];
            iVar3 = piVar9[6];
            param1[1] = iVar3;
            if (iVar3 == 0) {
              return;
            }
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            return;
          }
          goto code_r0x8049b24a;
        }
        piVar9 = (int *)piVar9[1];
      } while( true );
    }
  }
  puVar6 = (undefined4 *)export::_Znwm(0x68);
  *puVar6 = 0x17430c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0x58,0,puVar6 + 4);
  param1[1] = (int)puVar6;
  *param1 = (int)(puVar6 + 4);
  uStack_28 = CONCAT71(uStack_28._1_7_,1);
  auStack_80 = ZEXT816(0);
  uStack_18 = 0;
  uStack_20 = 1.0;
  uStack_90 = 0x3ff0000000000000;
  uStack_88 = 0;
  uStack_98 = uStack_28;
  _auStack_10 = auStack_80;
  unnamed_function_178(param1,&uStack_98);
  return;
}



/* F4565   WASM index 4565  Address 0x8049b549 */

void unnamed_function_4565(int *param1,int *param2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *param2_00;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 ***pppuStack_94;
  int iStack_90;
  char cStack_89;
  undefined4 ***pppuStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  char cStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar6 = *param1;
  cStack_28 = '\0';
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  _auStack_10 = ZEXT816(0);
  if (*param2 - 200U < 100) {
    iStack_78 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    iVar7 = unnamed_function_5199(param2,&cStack_28,&uStack_80);
    if (iVar7 == 0) {
      unnamed_function_2764(0x1e37f8,iVar6 + 8);
      cStack_50 = '\x01';
      dStack_48 = 0.0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      _auStack_38 = ZEXT816(0);
      auStack_b8 = ZEXT816(0);
      auStack_a8 = ZEXT816(0);
      uStack_c0 = CONCAT71(uStack_4f,1);
      unnamed_function_178(iVar6,&uStack_c0);
      if (iStack_78 < 0) {
        unnamed_function_14769(uStack_80);
      }
      goto code_r0x8049bade;
    }
    if (iStack_78 < 0) {
      unnamed_function_14769(uStack_80);
    }
  }
  param2_00 = (uint *)(iVar6 + 8);
  unnamed_function_2764(0x1e37f8,param2_00);
  if (cStack_28 == '\x04') {
    uStack_54 = 5;
    uStack_58 = 0x135d22;
    uStack_c8 = 0x500135d22;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(0x1e37c8,&uStack_c8);
    auVar8 = *pauVar3;
    cStack_50 = auVar8[0];
    uStack_4f = auVar8._1_7_;
    dStack_48 = auVar8._8_8_;
    uStack_40 = *(undefined4 *)pauVar3[1];
    piStack_3c = *(int **)(pauVar3[1] + 4);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    iVar7 = *(int *)(pauVar3[1] + 0xc);
    auStack_38 = *(undefined1 (*) [8])(pauVar3[1] + 8);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_30 = *(undefined4 *)pauVar3[2];
    piStack_2c = *(int **)(pauVar3[2] + 4);
    if (piStack_2c != (int *)0x0) {
      *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
    }
    if (cStack_50 == '\x04') {
      uVar4 = unnamed_function_7011(&cStack_50);
      uVar5 = *param2_00;
      if (uVar4 <= uVar5) {
        uStack_60 = 0;
        iStack_5c = 0;
        uStack_70 = 0;
        piStack_6c = (int *)0x0;
        uStack_68 = 0;
        iStack_64 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        iStack_78 = 0;
        uStack_74 = 0;
        do {
          uStack_100 = CONCAT44(iStack_5c,uStack_60);
          auStack_110._4_4_ = piStack_6c;
          auStack_110._0_4_ = uStack_70;
          auStack_110._8_4_ = uStack_68;
          auStack_110._12_4_ = iStack_64;
          auStack_120._4_4_ = uStack_7c;
          auStack_120._0_4_ = uStack_80;
          auStack_120._8_4_ = iStack_78;
          auStack_120._12_4_ = uStack_74;
          unnamed_function_7013(&cStack_50,auStack_120);
          uVar4 = unnamed_function_7011(&cStack_50);
          uVar5 = *param2_00;
        } while (uVar4 <= uVar5);
      }
      unnamed_function_241(*(int *)auStack_38._0_4_ + uVar5 * 0x28,&cStack_28);
    }
    else {
      unnamed_function_5760(&pppuStack_94,(double)(int)*param2_00);
      uStack_f8 = CONCAT71(uStack_27,cStack_28);
      uStack_80 = (undefined4)uStack_f8;
      uStack_7c = (undefined4)((uint7)uStack_27 >> 0x18);
      iStack_78 = (int)uStack_20;
      uStack_74 = (undefined4)((ulonglong)uStack_20 >> 0x20);
      uStack_70 = uStack_18;
      piStack_6c = piStack_14;
      pppuStack_88 = pppuStack_94;
      iStack_84 = iStack_90;
      if (-1 < cStack_89) {
        pppuStack_88 = &pppuStack_94;
        iStack_84 = (int)cStack_89;
      }
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_68 = auStack_10._0_4_;
      iStack_64 = auStack_10._4_4_;
      if (auStack_10._4_4_ != 0) {
        *(int *)(auStack_10._4_4_ + 4) = *(int *)(auStack_10._4_4_ + 4) + 1;
      }
      uStack_60 = uStack_8;
      iStack_5c = (int)piStack_4;
      if (piStack_4 != (int *)0x0) {
        *(int *)((int)piStack_4 + 4) = *(int *)((int)piStack_4 + 4) + 1;
      }
      uStack_d0 = CONCAT44(iStack_84,pppuStack_88);
      auStack_f0._8_4_ = uStack_18;
      auStack_f0._0_8_ = uStack_20;
      auStack_f0._12_4_ = piStack_14;
      auStack_e0 = _auStack_10;
      unnamed_function_7016(&cStack_50,&uStack_d0,&uStack_f8);
      if (cStack_89 < '\0') {
        unnamed_function_14769(pppuStack_94);
      }
    }
    piVar1 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar1[2];
      if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  uVar5 = unnamed_function_5754(&cStack_28);
  cStack_50 = '\x01';
  uStack_40 = 0;
  piStack_3c = (int *)0x0;
  _auStack_38 = ZEXT816(0);
  uStack_138 = 0;
  auStack_130 = ZEXT816(0);
  dStack_140 = (double)uVar5;
  uStack_148 = CONCAT71(uStack_4f,1);
  dStack_48 = dStack_140;
  unnamed_function_178(iVar6,&uStack_148);
code_r0x8049bade:
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
    iVar6 = *(int *)(uVar2 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4566   WASM index 4566  Address 0x8049bbe9 */

void unnamed_function_4566(undefined1 (*param1) [16],undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 (*param1_00) [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 ******ppppppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 ******ppppppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = unnamed_function_5754(0x1e37c8);
  if (iVar1 != 0) {
    uStack_4 = 8;
    uStack_8 = 0x142715;
    uStack_30 = 0x800142715;
    uVar2 = unnamed_function_7014(0x1e37c8,&uStack_30);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 != 0) {
      uStack_c = 8;
      uStack_10 = 0x142715;
      uStack_38 = 0x800142715;
      uVar2 = unnamed_function_7014(0x1e37c8,&uStack_38);
      unnamed_function_5761(&ppppppuStack_24,param2);
      ppppppuStack_18 = ppppppuStack_24;
      iStack_14 = iStack_20;
      if (-1 < cStack_19) {
        ppppppuStack_18 = &ppppppuStack_24;
        iStack_14 = (int)cStack_19;
      }
      uStack_40 = CONCAT44(iStack_14,ppppppuStack_18);
      param1_00 = (undefined1 (*) [16])unnamed_function_7014(uVar2,&uStack_40);
      if (cStack_19 < '\0') {
        unnamed_function_14769(ppppppuStack_24);
      }
      iVar1 = unnamed_function_5754(param1_00);
      if (iVar1 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        return;
      }
      *param1 = *param1_00;
      *(undefined4 *)param1[1] = *(undefined4 *)param1_00[1];
      iVar1 = *(int *)(param1_00[1] + 4);
      *(int *)(param1[1] + 4) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param1_00[1] + 8);
      iVar1 = *(int *)(param1_00[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)param1_00[2];
      iVar1 = *(int *)(param1_00[2] + 4);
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



/* F4567_data_help_data_loadHelpData   WASM index 4567  Address 0x8049bdc1 */

void unnamed_function_4567(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_28;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  unnamed_function_4550(auStack_10);
  iStack_14 = 0x191550;
  uStack_18 = 0x168d;
  unnamed_function_2900(&uStack_8,auStack_10,auStack_20);
  uStack_28 = uStack_8;
  unnamed_function_5366(param1,&uStack_28);
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(auStack_20[0]);
  }
  if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar1 = piStack_c[2];
    if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F4568_data_help_data_helpData   WASM index 4568  Address 0x8049be80 */

void unnamed_function_4568(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  *param1 = auRam001e37c8;
  *(undefined4 *)param1[1] = uRam001e37d8;
  iVar1 = iRam001e37dc;
  *(int *)(param1[1] + 4) = iRam001e37dc;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001e37e0;
  iVar1 = iRam001e37e4;
  *(int *)(param1[1] + 0xc) = iRam001e37e4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001e37e8;
  iVar1 = iRam001e37ec;
  *(int *)(param1[2] + 4) = iRam001e37ec;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F4569_data_help_data_categoryCount   WASM index 4569  Address 0x8049bf1c */

void unnamed_function_4569(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  double dVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar2 = 0.0;
  iVar1 = unnamed_function_5754(0x1e37c8);
  if (iVar1 != 0) {
    uStack_4 = 10;
    uStack_8 = 0x135c53;
    uStack_10 = 0xa00135c53;
    param1_00 = unnamed_function_7014(0x1e37c8,&uStack_10);
    iVar1 = unnamed_function_7011(param1_00);
    dVar2 = (double)iVar1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4570_data_help_data_categoryTitle   WASM index 4570  Address 0x8049bf94 */

void unnamed_function_4570(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4553(param1,param2_00);
  return;
}



/* F4571_data_help_data_categoryStart   WASM index 4571  Address 0x8049bfa3 */

void unnamed_function_4571(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4556(param1,param2_00);
  return;
}



/* F4572_data_help_data_categoryBlockLength   WASM index 4572  Address 0x8049bfb2 */

void unnamed_function_4572(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4557(param1,param2_00);
  return;
}



/* F4573_data_help_data_sectionsOfCategory   WASM index 4573  Address 0x8049bfc1 */

void unnamed_function_4573(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4558(param1,param2_00);
  return;
}



/* F4574_data_help_data_sectionTitle   WASM index 4574  Address 0x8049bfd0 */

void unnamed_function_4574(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4559(param1,param2_00);
  return;
}



/* F4575_data_help_data_smallTitlePageId   WASM index 4575  Address 0x8049bfdf */

void unnamed_function_4575(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_4562(param1_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F4576_data_help_data_pageElements   WASM index 4576  Address 0x8049c01c */

void unnamed_function_4576(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4563(param1,param2_00);
  return;
}



/* F4577_data_help_data_loadHelpPage   WASM index 4577  Address 0x8049c02b */

void unnamed_function_4577(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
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
  unnamed_function_4564(&uStack_8,uVar1);
  uStack_10 = uStack_8;
  unnamed_function_5366(param1,&uStack_10);
  return;
}



/* F4578_data_help_data_firstUseHelp   WASM index 4578  Address 0x8049c079 */

void unnamed_function_4578(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_4566(param1,param2_00);
  return;
}



/* F4579   WASM index 4579  Address 0x8049c089 */

void unnamed_function_4579(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e38bc;
  if ((piRam001e38bc != (int *)0x0) &&
     (iVar2 = piRam001e38bc[1], piRam001e38bc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e38b4;
  if ((piRam001e38b4 != (int *)0x0) &&
     (iVar2 = piRam001e38b4[1], piRam001e38b4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e38ac;
  if ((piRam001e38ac != (int *)0x0) &&
     (iVar2 = piRam001e38ac[1], piRam001e38ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4580   WASM index 4580  Address 0x8049c197 */

void unnamed_function_4580(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e38e4;
  if ((piRam001e38e4 != (int *)0x0) &&
     (iVar2 = piRam001e38e4[1], piRam001e38e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e38dc;
  if ((piRam001e38dc != (int *)0x0) &&
     (iVar2 = piRam001e38dc[1], piRam001e38dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e38d4;
  if ((piRam001e38d4 != (int *)0x0) &&
     (iVar2 = piRam001e38d4[1], piRam001e38d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4581   WASM index 4581  Address 0x8049c2a5 */

void unnamed_function_4581(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e390c;
  if ((piRam001e390c != (int *)0x0) &&
     (iVar2 = piRam001e390c[1], piRam001e390c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3904;
  if ((piRam001e3904 != (int *)0x0) &&
     (iVar2 = piRam001e3904[1], piRam001e3904[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e38fc;
  if ((piRam001e38fc != (int *)0x0) &&
     (iVar2 = piRam001e38fc[1], piRam001e38fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4582   WASM index 4582  Address 0x8049c3b3 */

void unnamed_function_4582(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3934;
  if ((piRam001e3934 != (int *)0x0) &&
     (iVar2 = piRam001e3934[1], piRam001e3934[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e392c;
  if ((piRam001e392c != (int *)0x0) &&
     (iVar2 = piRam001e392c[1], piRam001e392c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3924;
  if ((piRam001e3924 != (int *)0x0) &&
     (iVar2 = piRam001e3924[1], piRam001e3924[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4583   WASM index 4583  Address 0x8049c4c1 */

void unnamed_function_4583(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e395c;
  if ((piRam001e395c != (int *)0x0) &&
     (iVar2 = piRam001e395c[1], piRam001e395c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3954;
  if ((piRam001e3954 != (int *)0x0) &&
     (iVar2 = piRam001e3954[1], piRam001e3954[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e394c;
  if ((piRam001e394c != (int *)0x0) &&
     (iVar2 = piRam001e394c[1], piRam001e394c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4584   WASM index 4584  Address 0x8049c5cf */

void unnamed_function_4584(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3984;
  if ((piRam001e3984 != (int *)0x0) &&
     (iVar2 = piRam001e3984[1], piRam001e3984[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e397c;
  if ((piRam001e397c != (int *)0x0) &&
     (iVar2 = piRam001e397c[1], piRam001e397c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e3974;
  if ((piRam001e3974 != (int *)0x0) &&
     (iVar2 = piRam001e3974[1], piRam001e3974[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4585   WASM index 4585  Address 0x8049c6dd */

void unnamed_function_4585(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e39ac;
  if ((piRam001e39ac != (int *)0x0) &&
     (iVar2 = piRam001e39ac[1], piRam001e39ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e39a4;
  if ((piRam001e39a4 != (int *)0x0) &&
     (iVar2 = piRam001e39a4[1], piRam001e39a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e399c;
  if ((piRam001e399c != (int *)0x0) &&
     (iVar2 = piRam001e399c[1], piRam001e399c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4586   WASM index 4586  Address 0x8049c7eb */

void unnamed_function_4586(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e39d4;
  if ((piRam001e39d4 != (int *)0x0) &&
     (iVar2 = piRam001e39d4[1], piRam001e39d4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e39cc;
  if ((piRam001e39cc != (int *)0x0) &&
     (iVar2 = piRam001e39cc[1], piRam001e39cc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e39c4;
  if ((piRam001e39c4 != (int *)0x0) &&
     (iVar2 = piRam001e39c4[1], piRam001e39c4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4587   WASM index 4587  Address 0x8049c8f9 */

void unnamed_function_4587(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e39fc;
  if ((piRam001e39fc != (int *)0x0) &&
     (iVar2 = piRam001e39fc[1], piRam001e39fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e39f4;
  if ((piRam001e39f4 != (int *)0x0) &&
     (iVar2 = piRam001e39f4[1], piRam001e39f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001e39ec;
  if ((piRam001e39ec != (int *)0x0) &&
     (iVar2 = piRam001e39ec[1], piRam001e39ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4588   WASM index 4588  Address 0x8049ca06 */

void unnamed_function_4588(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3a04;
  if ((piRam001e3a04 != (int *)0x0) &&
     (iVar2 = piRam001e3a04[1], piRam001e3a04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4589   WASM index 4589  Address 0x8049ca63 */

void unnamed_function_4589(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e3a0c;
  if ((piRam001e3a0c != (int *)0x0) &&
     (iVar2 = piRam001e3a0c[1], piRam001e3a0c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4590   WASM index 4590  Address 0x8049cac0 */

void unnamed_function_4590(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3a18;
  param1_01 = iRam001e3a10;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3a10 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3a10;
  }
  iRam001e3a10 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4591   WASM index 4591  Address 0x8049cb0a */

void unnamed_function_4591(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3a2c;
  param1_01 = iRam001e3a24;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3a24 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3a24;
  }
  iRam001e3a24 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4592   WASM index 4592  Address 0x8049cb54 */

void unnamed_function_4592(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3a40;
  param1_01 = iRam001e3a38;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3a38 = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3a38;
  }
  iRam001e3a38 = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4593   WASM index 4593  Address 0x8049cb9e */

void unnamed_function_4593(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3a54;
  param1_01 = iRam001e3a4c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3a4c = param1_01;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3a4c;
  }
  iRam001e3a4c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4594   WASM index 4594  Address 0x8049cbe8 */

void unnamed_function_4594(undefined4 param1)

{
  int param1_00;
  
  unnamed_function_4321(uRam001e3a68);
  param1_00 = iRam001e3a60;
  iRam001e3a60 = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4595   WASM index 4595  Address 0x8049cc1d */

void unnamed_function_4595(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e3a74;
  unnamed_function_4323(&uStack_4,uRam001e3a78);
  return;
}



/* F4596   WASM index 4596  Address 0x8049cc50 */

void unnamed_function_4596(undefined4 param1)

{
  if (iRam001e3a80 != 0) {
    uRam001e3a84 = 0;
    unnamed_function_14769(iRam001e3a80);
  }
  return;
}



/* F4597   WASM index 4597  Address 0x8049cc78 */

void unnamed_function_4597(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001e3a94;
  param1_01 = iRam001e3a8c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001e3a8c = param1_01;
    if (*(char *)((int)param1_00 + 0x17) < '\0') {
      unnamed_function_14769(param1_00[3]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001e3a8c;
  }
  iRam001e3a8c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F4598   WASM index 4598  Address 0x8049ccdb */

void unnamed_function_4598(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e3aa0;
  if (iRam001e3aa0 != 0) {
    if (iRam001e3aa4 != 0) {
      iVar2 = iRam001e3aa0 + -0x38;
      iVar3 = iRam001e3aa4 * 0x38;
      do {
        unnamed_function_205(iVar3 + iVar2);
        iVar3 = iVar3 + -0x38;
      } while (iVar3 != 0);
    }
    iRam001e3aa4 = (iVar1 - iRam001e3aa0) / 0x38;
    unnamed_function_14769(iRam001e3aa0);
  }
  return;
}



/* F4599   WASM index 4599  Address 0x8049cd45 */

void unnamed_function_4599(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e3ab4;
  iVar3 = iRam001e3aac;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[6];
    iRam001e3aac = iVar3;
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
    iVar3 = iRam001e3aac;
  }
  iRam001e3aac = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}


