
/* F11000   WASM index 11000  Address 0x80b675dc */

undefined4 unnamed_function_11000(int param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar6 = 0.0;
  if (*(int *)(param1 + 4) == 0) {
    return 0;
  }
  if (cRam001f3d20 == '\0') {
    uRam001f3d14 = 0x1f3d18;
    uRam001f3d18 = 0;
    unnamed_function_14685(0x2db9);
    cRam001f3d20 = '\x01';
  }
  if ((int *)uRam001f3d18 != (int *)0x0) {
    uVar1 = *(uint *)(param1 + 4);
    piVar2 = (int *)uRam001f3d18;
    do {
      if ((uint)piVar2[4] <= uVar1) {
        if (uVar1 <= (uint)piVar2[4]) {
          dVar7 = dRam001f11c8 + *(double *)(uVar1 + 0x18);
          if (dVar7 <= 0.0) {
            dVar7 = 0.0;
          }
          dVar9 = *(double *)(uVar1 + 0x20);
          if (dVar9 <= dVar7) {
            dVar7 = dVar9;
          }
          *(double *)(uVar1 + 0x18) = dVar7;
          dVar4 = *(double *)(uVar1 + 0x28);
          dVar5 = dVar4 + -24.0;
          dVar8 = dVar5;
          if (0.0 < dVar9) {
            dVar6 = dVar7 / dVar9;
            if (dVar9 <= 0.0) {
              dVar6 = 0.0;
            }
            dVar8 = (dVar4 * (dVar5 + -12.0)) / (dVar9 + dVar4) + 12.0;
          }
          iVar3 = *(int *)(uVar1 + 0x10);
          *(double *)(iVar3 + 0x30) = dVar8;
          dVar5 = dVar5 - dVar8;
          if (dVar5 <= 0.0) {
            dVar5 = 0.0;
          }
          *(double *)(iVar3 + 0x20) = dVar5 * dVar6 + 12.0;
          iVar3 = *(int *)(uVar1 + 0x14);
          dVar8 = dVar8 + -4.0;
          if (dVar8 <= 0.0) {
            dVar8 = 0.0;
          }
          *(double *)(iVar3 + 0x30) = dVar8;
          *(undefined8 *)(iVar3 + 0x28) = 0x402a000000000000;
          *(undefined8 *)(iVar3 + 0x20) = 0x4000000000000000;
          *(undefined8 *)(iVar3 + 0x18) = 0x4000000000000000;
          uRam001f2fd8 = 0;
          if (*(char *)(*(int *)(uVar1 + 0x3c) + 8) != '\0') {
            uRam001f2fd8 = 0;
            return 1;
          }
          (**(code **)((ulonglong)*(uint *)(uVar1 + 0x38) * 4))(uVar1 + 0x30,dVar7);
          return 1;
        }
        piVar2 = piVar2 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}



/* F11001   WASM index 11001  Address 0x80b677cb */

void unnamed_function_11001(int param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong *param2_00;
  undefined1 (*pauVar7) [16];
  undefined4 ****ppppuVar8;
  uint uVar9;
  undefined4 in_register_20000024;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  int *piVar21;
  uint uVar22;
  undefined4 ***pppuVar23;
  int iVar24;
  undefined8 *puVar25;
  double *pdVar26;
  double *pdVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined4 **ppuVar32;
  int iVar33;
  ulonglong *puVar34;
  int *piVar35;
  undefined4 uVar36;
  uint param2_01;
  int iVar37;
  uint uVar38;
  double dVar39;
  uint uVar40;
  double dVar41;
  double dVar42;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  char cStack_ed;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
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
  undefined4 ***pppuStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 **ppuStack_4;
  
  uVar38 = 0;
  uVar10 = 0;
  pauVar19 = (undefined1 (*) [16])0x0;
  uVar16 = 0;
  uVar9 = 0;
  uVar40 = 0;
  iVar12 = 0;
  param2_01 = 0;
  dVar41 = 0.0;
  iVar20 = param2[1];
  if (iVar20 != 0) {
    if ((*(int *)(param1 + 0x1ec) == 0) && (*(double *)(param1 + 0x1f8) <= 0.0)) {
      iVar20 = *(int *)*param2;
      if (iVar20 != param1) {
        unnamed_function_7184
                  (param1 + 0x1e8,*(int *)(iVar20 + 0x1e8),
                   *(int *)(iVar20 + 0x1e8) + *(int *)(iVar20 + 0x1ec) * 0x38,
                   *(int *)(iVar20 + 0x1ec));
        iVar20 = *(int *)*param2;
      }
      *(undefined8 *)(param1 + 0x1f8) = *(undefined8 *)(iVar20 + 0x1f8);
      *(undefined1 (*) [16])(param1 + 0x200) = *(undefined1 (*) [16])(iVar20 + 0x200);
      iVar20 = param2[1];
      if (iVar20 == 0) goto code_r0x80b6789b;
    }
    piVar35 = (int *)*param2;
    piVar21 = piVar35 + iVar20;
    do {
      iVar20 = *(int *)(*piVar35 + 0x430);
      if (iVar20 != 0) {
        unnamed_function_10544(iVar20,*piVar35);
      }
      piVar35 = piVar35 + 1;
    } while (piVar35 != piVar21);
  }
code_r0x80b6789b:
  param2[1] = 0;
  uStack_8 = 0;
  uStack_10 = 0;
  iVar20 = unnamed_function_7011(param3);
  if (iVar20 != 0) {
    do {
      uVar13 = unnamed_function_7012(param3,uVar10);
      uStack_14 = 4;
      uStack_18 = 0x130738;
      uStack_148 = 0x400130738;
      pcVar14 = (char *)unnamed_function_7014(uVar13,&uStack_148);
      uStack_20 = uStack_20 & 0xffffff;
      uStack_28 = uStack_28 & 0xffffffffffffff00;
      puVar15 = *(undefined8 **)(pcVar14 + 0x10);
      if (*pcVar14 != '\x03') {
        puVar15 = &uStack_28;
      }
      if (*(char *)((int)puVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppuStack_58,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
      }
      else {
        uStack_50 = *(int **)(puVar15 + 1);
        pppuStack_58 = (undefined4 ***)*puVar15;
        puStack_54 = (undefined4 *)((ulonglong)*puVar15 >> 0x20);
      }
      ppuVar32 = (undefined4 **)puStack_54;
      ppppuVar8 = (undefined4 ****)pppuStack_58;
      if (-1 < uStack_50._3_1_) {
        ppuVar32 = (undefined4 **)(int)uStack_50._3_1_;
        ppppuVar8 = &pppuStack_58;
      }
      iVar20 = (uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar20 = 10;
      }
      iVar37 = uStack_10._4_4_;
      if (bVar1) {
        iVar37 = (int)uStack_8._3_1_;
      }
      if ((undefined4 **)(iVar20 - iVar37) < ppuVar32) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar20,(int)ppuVar32 + (iVar37 - iVar20),iVar37,iVar37,0,ppuVar32,
                   ppppuVar8);
      }
      else if (ppuVar32 != (undefined4 **)0x0) {
        puVar15 = (undefined8 *)uStack_10;
        if (bVar1) {
          puVar15 = &uStack_10;
        }
        if (ppuVar32 != (undefined4 **)0x0) {
          memory_copy(0,0,ppuVar32,ppppuVar8,(int)puVar15 + iVar37);
        }
        iVar37 = (int)ppuVar32 + iVar37;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar37,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar37,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)((int)puVar15 + iVar37) = 0;
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769(pppuStack_58);
      }
      uVar22 = unnamed_function_7011(param3);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar22);
  }
  uVar10 = unnamed_function_7011(param3);
  unnamed_function_8889(param1,&uStack_10);
  if (uVar10 < 2) {
    iVar20 = unnamed_function_7011(param3);
    if (iVar20 == 1) {
      uVar13 = unnamed_function_7012(param3,0);
      uStack_2c = 5;
      uStack_30 = 0x137288;
      uStack_1b8 = 0x500137288;
      iVar20 = unnamed_function_7015(uVar13,&uStack_1b8);
      if ((iVar20 != 0) && (*(int *)(param1 + 800) != 0)) {
        uStack_40 = 0;
        uStack_50 = (int *)0x0;
        uStack_4c = 0;
        uStack_48 = 0;
        piStack_44 = (int *)0x0;
        pppuStack_58 = (undefined4 ***)CONCAT31(pppuStack_58._1_3_,5);
        piStack_34 = (int *)export::_Znwm(0x18);
        piStack_34[5] = 0;
        *piStack_34 = 0x174360;
        *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
        uStack_5c = 5;
        uStack_60 = 0x137288;
        piStack_38 = piStack_34 + 3;
        uVar13 = unnamed_function_7012(param3,0);
        uStack_8c = 5;
        uStack_90 = 0x137288;
        uStack_1c0 = 0x500137288;
        pauVar19 = (undefined1 (*) [16])unnamed_function_7014(uVar13,&uStack_1c0);
        uStack_88 = SUB168(*pauVar19,0);
        uStack_80 = SUB168(*pauVar19,8);
        uStack_78 = *(undefined4 *)pauVar19[1];
        iStack_74 = *(int *)(pauVar19[1] + 4);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)(pauVar19[1] + 8);
        iStack_6c = *(int *)(pauVar19[1] + 0xc);
        uVar3 = *(undefined8 *)(pauVar19[1] + 8);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_68 = *(undefined4 *)pauVar19[2];
        iStack_64 = *(int *)(pauVar19[2] + 4);
        if (iStack_64 != 0) {
          *(int *)(iStack_64 + 4) = *(int *)(iStack_64 + 4) + 1;
        }
        uStack_1c8 = CONCAT44(uStack_5c,uStack_60);
        uStack_1f0 = uStack_88;
        auStack_1e8._8_4_ = uStack_78;
        auStack_1e8._0_8_ = uStack_80;
        auStack_1e8._12_4_ = iStack_74;
        auStack_1d8._8_4_ = uStack_68;
        auStack_1d8._0_8_ = uVar3;
        auStack_1d8._12_4_ = iStack_64;
        unnamed_function_7016(&pppuStack_58,&uStack_1c8,&uStack_1f0);
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 800) + 0x10) * 4))
                  (*(int **)(param1 + 800),param1,CONCAT44(in_register_20000024,&pppuStack_58));
        piVar35 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar20 = piStack_34[1], piStack_34[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar20 = piVar35[2];
          if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        piVar35 = uStack_40._4_4_;
        if ((uStack_40._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
          iVar20 = piVar35[2];
          if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
        piVar35 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar20 = piStack_44[1], piStack_44[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar20 = piVar35[2];
          if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
          }
        }
      }
    }
    goto code_r0x80b69593;
  }
  iVar20 = param1 + 0x178;
  if (*(char *)(param1 + 0x1dc) == '\x01') {
    dVar41 = *(double *)(param1 + 0x28);
    unnamed_function_11223(param1,&uStack_10,dVar41,*(double *)(param1 + 0x30));
    iVar37 = unnamed_function_7011(param3);
    uVar13 = (undefined4)((ulonglong)dVar41 >> 0x20);
    if (iVar37 == 0) {
      uVar10 = 0;
      iVar37 = 0;
      iVar24 = 0;
    }
    else {
      iVar24 = 0;
      iVar37 = 0;
      uVar10 = 0;
      do {
        uVar13 = (undefined4)((ulonglong)dVar41 >> 0x20);
        uVar11 = unnamed_function_7012(param3,param2_01);
        uStack_94 = 4;
        uStack_98 = 0x130738;
        uStack_170 = 0x400130738;
        pcVar14 = (char *)unnamed_function_7014(uVar11,&uStack_170);
        uStack_a0 = uStack_a0 & 0xffffff;
        uStack_a8 = uStack_a8 & 0xffffffffffffff00;
        puVar34 = *(ulonglong **)(pcVar14 + 0x10);
        if (*pcVar14 != '\x03') {
          puVar34 = &uStack_a8;
        }
        if (*(char *)((int)puVar34 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,(int)*puVar34,*(undefined4 *)((int)puVar34 + 4));
        }
        else {
          uStack_20 = (uint)puVar34[1];
          uStack_28 = *puVar34;
        }
        dVar41 = (double)CONCAT44(uVar13,&uStack_28);
        unnamed_function_11215(&pppuStack_58,iVar20,&uStack_28);
        if ((int)uStack_20 < 0) {
          unnamed_function_14769((ulonglong *)uStack_28);
        }
        if ((undefined4 **)puStack_54 != (undefined4 **)0x0) {
          iVar29 = (int)puStack_54 << 2;
          iVar30 = uVar38 << 2;
          uVar22 = uVar38 << 1;
          ppppuVar8 = (undefined4 ****)pppuStack_58;
          iVar17 = iVar37;
          iVar28 = iVar24;
          uVar40 = uVar9;
          do {
            pppuVar23 = *ppppuVar8;
            if (uVar10 == uVar40) {
              uVar9 = uVar40 + 1;
              if (0x3fffffff < uVar9) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar10 = uVar40 << 1;
              if (uVar40 << 1 <= uVar9) {
                uVar10 = uVar9;
              }
              uVar9 = 0x3fffffff;
              if (uVar40 < 0x1fffffff) {
                uVar9 = uVar10;
              }
              if (uVar9 == 0) {
                iVar37 = 0;
              }
              else {
                if (0x3fffffff < uVar9) goto code_r0x80b692a6;
                iVar37 = export::_Znwm(uVar9 << 2);
              }
              iVar24 = uVar40 * 4;
              puVar18 = (undefined4 *)(iVar37 + iVar24);
              *puVar18 = pppuVar23;
              if (iVar24 != 0) {
                memory_copy(0,0,iVar24,iVar17,iVar37);
              }
              if (iVar17 != 0) {
                unnamed_function_14769(iVar17);
              }
            }
            else {
              puVar18 = (undefined4 *)(iVar17 + uVar10 * 4);
              *puVar18 = pppuVar23;
              iVar37 = iVar17;
              uVar9 = uVar40;
            }
            if (uVar38 == uVar16) {
              uVar16 = uVar38 + 1;
              if (0x3fffffff < uVar16) goto code_r0x80b68a01;
              uVar10 = uVar22;
              if (uVar22 <= uVar16) {
                uVar10 = uVar16;
              }
              uVar16 = 0x3fffffff;
              if (uVar38 < 0x1fffffff) {
                uVar16 = uVar10;
              }
              if (uVar16 == 0) {
                iVar24 = 0;
              }
              else {
                if (0x3fffffff < uVar16) goto code_r0x80b692a6;
                iVar24 = export::_Znwm(uVar16 << 2);
              }
              *(uint *)(iVar24 + iVar30) = param2_01;
              if (iVar30 != 0) {
                memory_copy(0,0,iVar30,iVar28,iVar24);
              }
              if (iVar28 != 0) {
                unnamed_function_14769(iVar28);
              }
            }
            else {
              *(uint *)(iVar30 + iVar28) = param2_01;
              iVar24 = iVar28;
            }
            uVar10 = (int)puVar18 + (4 - iVar37) >> 2;
            iVar30 = iVar30 + 4;
            uVar22 = uVar22 + 2;
            ppppuVar8 = ppppuVar8 + 1;
            uVar38 = uVar38 + 1;
            iVar29 = iVar29 + -4;
            iVar17 = iVar37;
            iVar28 = iVar24;
            uVar40 = uVar9;
          } while (iVar29 != 0);
        }
        if ((undefined4 ****)pppuStack_58 != (undefined4 ****)0x0) {
          puStack_54 = (undefined4 **)0x0;
          unnamed_function_14769(pppuStack_58);
        }
        uVar40 = unnamed_function_7011(param3);
        uVar13 = (undefined4)((ulonglong)dVar41 >> 0x20);
        param2_01 = param2_01 + 1;
      } while (param2_01 < uVar40);
    }
    uVar9 = *(uint *)(param1 + 0x4d0);
    iVar17 = unnamed_function_7011(param3);
    if (uVar9 != 0) {
      if (0x3fffffff < uVar9) {
code_r0x80b68a01:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      iVar17 = iVar17 + -1;
      iVar28 = uVar9 * 4;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(iVar28);
      pauVar7 = pauVar19;
      if (0xb < iVar28 - 4U) {
        uVar16 = (iVar28 - 4U >> 2) + 1;
        uVar38 = uVar16 & 0x7ffffffc;
        auVar2._4_4_ = iVar17;
        auVar2._0_4_ = iVar17;
        auVar2._8_4_ = iVar17;
        auVar2._12_4_ = iVar17;
        uVar9 = uVar38;
        do {
          *pauVar7 = auVar2;
          pauVar7 = pauVar7 + 1;
          uVar9 = uVar9 - 4;
        } while (uVar9 != 0);
        pauVar7 = (undefined1 (*) [16])(*pauVar19 + uVar38 * 4);
        if (uVar38 == uVar16) goto code_r0x80b68945;
      }
      do {
        *(int *)*pauVar7 = iVar17;
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 4);
      } while (pauVar7 != (undefined1 (*) [16])(*pauVar19 + iVar28));
    }
code_r0x80b68945:
    iVar17 = *(int *)(param1 + 0x4d0);
    if (iVar17 != 0) {
      uVar9 = 0;
      do {
        if (uVar9 < uVar10) {
          piVar35 = (int *)(iVar37 + uVar9 * 4);
          puVar18 = (undefined4 *)(uVar9 * 4 + iVar24);
          uVar16 = uVar9;
          do {
            if (*piVar35 == *(int *)(*(int *)(param1 + 0x4cc) + iVar12 * 0x18)) {
              *(undefined4 *)(*pauVar19 + iVar12 * 4) = *puVar18;
              uVar9 = uVar16 + 1;
              goto code_r0x80b689f1;
            }
            piVar35 = piVar35 + 1;
            puVar18 = puVar18 + 1;
            uVar16 = uVar16 + 1;
          } while (uVar10 != uVar16);
        }
        if (uVar9 == 0) {
          uVar9 = 0;
        }
        else {
          *(undefined4 *)(*pauVar19 + iVar12 * 4) = *(undefined4 *)(iVar24 + uVar9 * 4 + -4);
        }
code_r0x80b689f1:
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar17);
    }
    uStack_e8 = 0.0;
    uStack_f8 = 0.0;
    dVar41 = (double)CONCAT44(uVar13,&uStack_f8);
    unnamed_function_11213(iVar20,&uStack_e8,&uStack_f8);
    uVar13 = (undefined4)((ulonglong)dVar41 >> 0x20);
    if (*(int *)(param1 + 0x4dc) != 0) {
      dVar42 = *(double *)(param1 + 0x1e0);
      if (*(double *)(param1 + 0x1e0) <= 0.0) {
        dVar42 = uStack_e8 + uStack_f8;
      }
      pdVar26 = *(double **)(param1 + 0x4d8);
      pdVar27 = pdVar26 + *(int *)(param1 + 0x4dc) * 4;
      iVar12 = 0;
      do {
        if (0 < *(int *)((int)pdVar26 + 0x1c)) {
          iVar17 = *(int *)(pdVar26 + 3);
          iVar28 = *(int *)((int)pdVar26 + 0x1c) + iVar17;
          do {
            piVar35 = (int *)(*pauVar19 + iVar17 * 4);
            iVar29 = *piVar35;
            uStack_20 = 0;
            uStack_28 = 0;
            iVar30 = iVar17 * 0x18;
            iVar31 = iVar30 + *(int *)(param1 + 0x4cc);
            dVar39 = *(double *)(iVar31 + 0x10);
            dVar4 = *(double *)(iVar31 + 8);
            do {
              if (*piVar35 != iVar29) {
                dVar41 = *(double *)(*(int *)(param1 + 0x4cc) + iVar30 + 8);
                goto code_r0x80b68c25;
              }
              unnamed_function_7599
                        (&pppuStack_58,*(undefined4 *)(*(int *)(param1 + 0x4cc) + iVar30));
              ppuVar32 = (undefined4 **)puStack_54;
              ppppuVar8 = (undefined4 ****)pppuStack_58;
              if (-1 < uStack_50._3_1_) {
                ppuVar32 = (undefined4 **)(int)uStack_50._3_1_;
                ppppuVar8 = &pppuStack_58;
              }
              iVar31 = (uStack_20 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_20._3_1_;
              if (bVar1) {
                iVar31 = 10;
              }
              iVar33 = uStack_28._4_4_;
              if (bVar1) {
                iVar33 = (int)uStack_20._3_1_;
              }
              if ((undefined4 **)(iVar31 - iVar33) < ppuVar32) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_28,iVar31,(int)ppuVar32 + (iVar33 - iVar31),iVar33,iVar33,0,
                           ppuVar32,ppppuVar8);
              }
              else if (ppuVar32 != (undefined4 **)0x0) {
                puVar15 = (ulonglong *)uStack_28;
                if (bVar1) {
                  puVar15 = &uStack_28;
                }
                if (ppuVar32 != (undefined4 **)0x0) {
                  memory_copy(0,0,ppuVar32,ppppuVar8,(int)puVar15 + iVar33);
                }
                iVar33 = (int)ppuVar32 + iVar33;
                if ((int)uStack_20 < 0) {
                  uStack_28 = CONCAT44(iVar33,(ulonglong *)uStack_28);
                }
                else {
                  uStack_20 = CONCAT13((char)iVar33,(undefined3)uStack_20) & 0x7fffffff;
                }
                *(undefined1 *)((int)puVar15 + iVar33) = 0;
              }
              if ((int)uStack_50 < 0) {
                unnamed_function_14769(pppuStack_58);
              }
              piVar35 = piVar35 + 1;
              iVar30 = iVar30 + 0x18;
              iVar17 = iVar17 + 1;
            } while (iVar17 < iVar28);
            dVar41 = *pdVar26 + pdVar26[2];
code_r0x80b68c25:
            iVar31 = (int)*(char *)(param1 + 0xf);
            iVar30 = *(int *)(param1 + 8);
            if (-1 < iVar31) {
              iVar30 = iVar31;
            }
            uVar9 = iVar30 + 4;
            if (0x7fffffee < uVar9) goto code_r0x80b692ab;
            iVar33 = *(int *)(param1 + 4);
            if (uVar9 < 0xb) {
              uStack_a0 = CONCAT13((char)uVar9,(undefined3)uStack_a0);
              puVar15 = &uStack_a8;
            }
            else {
              puVar15 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
              uStack_a0 = (uVar9 & 0x7ffffff0) + 0x80000010;
              uStack_a8 = CONCAT44(uVar9,puVar15);
            }
            if (iVar30 != 0) {
              if (-1 < iVar31) {
                iVar33 = param1 + 4;
              }
              memory_copy(0,0,iVar30,iVar33,puVar15);
            }
            *(undefined1 *)((undefined4 *)((int)puVar15 + iVar30) + 1) = 0;
            *(undefined4 *)((int)puVar15 + iVar30) = 0x6e75722e;
            export::_ZNSt3__29to_stringEi(&uStack_b8,iVar12);
            uVar9 = (uint)uStack_b0._3_1_;
            puVar15 = (undefined8 *)uStack_b8;
            if (-1 < (int)uVar9) {
              puVar15 = &uStack_b8;
            }
            uVar16 = uStack_b8._4_4_;
            if (-1 < (int)uVar9) {
              uVar16 = uVar9;
            }
            iVar30 = (uStack_a0 & 0x7fffffff) - 1;
            bVar1 = -1 < uStack_a0._3_1_;
            if (bVar1) {
              iVar30 = 10;
            }
            iVar31 = uStack_a8._4_4_;
            if (bVar1) {
              iVar31 = (int)uStack_a0._3_1_;
            }
            if ((uint)(iVar30 - iVar31) < uVar16) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_a8,iVar30,(iVar31 + uVar16) - iVar30,iVar31,iVar31,0,uVar16,puVar15
                        );
            }
            else if (uVar16 != 0) {
              puVar25 = (undefined8 *)uStack_a8;
              if (bVar1) {
                puVar25 = &uStack_a8;
              }
              if (uVar16 != 0) {
                memory_copy(0,0,uVar16,puVar15,(int)puVar25 + iVar31);
              }
              iVar31 = iVar31 + uVar16;
              if ((int)uStack_a0 < 0) {
                uStack_a8 = CONCAT44(iVar31,(undefined8 *)uStack_a8);
              }
              else {
                uStack_a0 = CONCAT13((char)iVar31,(undefined3)uStack_a0) & 0x7fffffff;
              }
              *(undefined1 *)((int)puVar25 + iVar31) = 0;
            }
            uStack_50 = (int *)uStack_a0;
            pppuStack_58 = (undefined4 ***)uStack_a8;
            puStack_54 = (undefined4 *)(uStack_a8 >> 0x20);
            uStack_a8 = 0;
            uStack_a0 = 0;
            iVar30 = unnamed_function_10541(3,&pppuStack_58);
            if ((int)uStack_50 < 0) {
              unnamed_function_14769(pppuStack_58);
            }
            if ((int)uStack_b0 < 0) {
              unnamed_function_14769((undefined8 *)uStack_b8);
            }
            if ((int)uStack_a0 < 0) {
              unnamed_function_14769((undefined8 *)uStack_a8);
            }
            uStack_40 = 0;
            uStack_50 = (int *)0x0;
            uStack_4c = 0;
            uStack_48 = 0;
            piStack_44 = (int *)0x0;
            pppuStack_58 = (undefined4 ***)CONCAT31(pppuStack_58._1_3_,5);
            piStack_34 = (int *)export::_Znwm(0x18);
            piStack_34[5] = 0;
            *piStack_34 = 0x174360;
            *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
            piStack_38 = piStack_34 + 3;
            unnamed_function_240(iVar30 + 0x2c0,&pppuStack_58);
            piVar35 = piStack_34;
            if ((piStack_34 != (int *)0x0) &&
               (iVar31 = piStack_34[1], piStack_34[1] = iVar31 + -1, iVar31 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
              iVar31 = piVar35[2];
              if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
              }
            }
            piVar35 = uStack_40._4_4_;
            if ((uStack_40._4_4_ != (int *)0x0) &&
               (iVar31 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
              iVar31 = piVar35[2];
              if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
              }
            }
            piVar35 = piStack_44;
            if ((piStack_44 != (int *)0x0) &&
               (iVar31 = piStack_44[1], piStack_44[1] = iVar31 + -1, iVar31 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
              iVar31 = piVar35[2];
              if ((iVar31 == 0) || (piVar35[2] = iVar31 + -1, iVar31 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
              }
            }
            unnamed_function_11196(iVar30);
            unnamed_function_8638(iVar30 + 0x178,iVar20);
            *(undefined8 *)(iVar30 + 0x1d4) = 0;
            *(undefined2 *)(iVar30 + 0x1dc) = 0x100;
            *(undefined1 *)(iVar30 + 0x1d0) = 0;
            uVar13 = unnamed_function_7012(param3,iVar29);
            uStack_bc = 5;
            uStack_c0 = 0x137288;
            uStack_178 = 0x500137288;
            iVar31 = unnamed_function_7015(uVar13,&uStack_178);
            if (iVar31 != 0) {
              uVar13 = unnamed_function_7012(param3,iVar29);
              uStack_c4 = 5;
              uStack_c8 = 0x137288;
              uStack_180 = 0x500137288;
              uVar13 = unnamed_function_7014(uVar13,&uStack_180);
              unnamed_function_11192(&pppuStack_58,uVar13);
              *(undefined4 *)(iVar30 + 0x1b0) = uStack_48;
              auVar6._4_4_ = puStack_54;
              auVar6._0_4_ = pppuStack_58;
              auVar6._8_4_ = uStack_50;
              auVar6._12_4_ = uStack_4c;
              *(undefined1 (*) [16])(iVar30 + 0x1a0) = auVar6;
              if (*(int *)(iVar30 + 0x1b4) != 0) {
                *(undefined4 *)(iVar30 + 0x1b8) = 0;
                unnamed_function_14769(*(int *)(iVar30 + 0x1b4));
              }
              *(int **)(iVar30 + 0x1b4) = piStack_44;
              *(undefined8 *)(iVar30 + 0x1b8) = uStack_40;
              *(ulonglong *)(iVar30 + 0x1c0) = CONCAT44(piStack_34,piStack_38);
            }
            puVar34 = (ulonglong *)(iVar30 + 0x3a8);
            if (puVar34 != &uStack_28) {
              iVar31 = (int)uStack_20._3_1_;
              if (*(char *)(iVar30 + 0x3b3) < '\0') {
                iVar33 = uStack_28._4_4_;
                param2_00 = (ulonglong *)uStack_28;
                if (-1 < iVar31) {
                  iVar33 = iVar31;
                  param2_00 = &uStack_28;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (puVar34,param2_00,iVar33);
              }
              else if (iVar31 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (puVar34,(ulonglong *)uStack_28,uStack_28._4_4_);
              }
              else {
                *(uint *)(iVar30 + 0x3b0) = uStack_20;
                *puVar34 = uStack_28;
              }
            }
            *(double *)(iVar30 + 0x1e0) = dVar42;
            *(undefined8 *)(iVar30 + 0x368) = *(undefined8 *)(param1 + 0x368);
            *(double *)(iVar30 + 0x30) = dVar42;
            *(undefined8 *)(iVar30 + 0x28) = 0x408f400000000000;
            *(double *)(iVar30 + 0x18) = dVar4;
            *(double *)(iVar30 + 0x20) =
                 (dVar39 + (dVar42 - (uStack_e8 + uStack_f8)) * -0.5) - uStack_e8;
            uVar13 = unnamed_function_7012(param3,iVar29);
            dVar41 = dVar41 - dVar4;
            unnamed_function_11002(iVar30,uVar13,dVar41);
            uVar13 = unnamed_function_10542(param1,iVar30);
            iVar30 = *param2;
            uVar9 = param2[1];
            if (uVar9 == param2[2]) {
              uVar16 = uVar9 + 1;
              if (0x3fffffff < uVar16) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              uVar38 = uVar9 << 1;
              if (uVar9 << 1 <= uVar16) {
                uVar38 = uVar16;
              }
              uVar10 = 0x3fffffff;
              if (uVar9 < 0x1fffffff) {
                uVar10 = uVar38;
              }
              if (uVar10 == 0) {
                iVar29 = 0;
              }
              else {
                if (0x3fffffff < uVar10) {
code_r0x80b692a6:
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar29 = export::_Znwm(uVar10 << 2);
              }
              iVar31 = uVar9 * 4;
              *(undefined4 *)(iVar29 + iVar31) = uVar13;
              if (iVar31 != 0) {
                memory_copy(0,0,iVar31,iVar30,iVar29);
              }
              param2[2] = uVar10;
              param2[1] = uVar16;
              *param2 = iVar29;
              if (iVar30 != 0) {
                unnamed_function_14769(iVar30);
              }
            }
            else {
              *(undefined4 *)(iVar30 + uVar9 * 4) = uVar13;
              iVar29 = iVar30;
            }
            param2[1] = (int)(((iVar29 + uVar9 * 4) - *param2) + 4) >> 2;
            if ((int)uStack_20 < 0) {
              unnamed_function_14769((ulonglong *)uStack_28);
            }
            iVar12 = iVar12 + 1;
          } while (iVar17 < iVar28);
        }
        uVar13 = (undefined4)((ulonglong)dVar41 >> 0x20);
        pdVar26 = pdVar26 + 4;
      } while (pdVar26 != pdVar27);
    }
    if (pauVar19 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(pauVar19);
    }
    if (iVar24 != 0) {
      unnamed_function_14769(iVar24);
    }
    if (iVar37 != 0) {
      unnamed_function_14769(iVar37);
    }
  }
  else {
    unnamed_function_11215(&uStack_28,iVar20,&uStack_10);
    uStack_a0 = 0;
    uStack_a8 = 0;
    unnamed_function_11216(iVar20,&uStack_28,0,uStack_28._4_4_,&uStack_a8);
    dVar42 = *(double *)(param1 + 0x28);
    unnamed_function_11223(param1,&uStack_10,dVar42,*(double *)(param1 + 0x30));
    if (*(int *)(param1 + 0x4dc) == 0) {
      uVar11 = 0;
      uVar36 = 0;
    }
    else {
      dVar41 = (double)(*(undefined8 **)(param1 + 0x4d8))[1];
      uVar3 = **(undefined8 **)(param1 + 0x4d8);
      uVar11 = (undefined4)uVar3;
      uVar36 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
    iVar12 = unnamed_function_7011(param3);
    uVar13 = (undefined4)((ulonglong)dVar42 >> 0x20);
    if (iVar12 != 0) {
      uVar9 = 0;
      do {
        uVar13 = unnamed_function_7012(param3,uVar9);
        uStack_cc = 4;
        uStack_d0 = 0x130738;
        uStack_150 = 0x400130738;
        pcVar14 = (char *)unnamed_function_7014(uVar13,&uStack_150);
        uStack_50 = (int *)((uint)uStack_50 & 0xffffff);
        pppuStack_58 = (undefined4 ***)((uint)pppuStack_58 & 0xffffff00);
        ppppuVar8 = *(undefined4 *****)(pcVar14 + 0x10);
        if (*pcVar14 != '\x03') {
          ppppuVar8 = &pppuStack_58;
        }
        if (*(char *)((int)ppppuVar8 + 0xb) < '\0') {
          dVar42 = (double)CONCAT44((int)((ulonglong)dVar42 >> 0x20),ppppuVar8[1]);
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_b8,*ppppuVar8,ppppuVar8[1]);
        }
        else {
          uStack_b0 = ppppuVar8[2];
          uStack_b8 = *(undefined8 *)ppppuVar8;
        }
        iVar12 = (int)uStack_b0._3_1_;
        iStack_d4 = uStack_b8._4_4_;
        if (-1 < iVar12) {
          iStack_d4 = iVar12;
        }
        puStack_d8 = (undefined8 *)uStack_b8;
        if (-1 < iVar12) {
          puStack_d8 = &uStack_b8;
        }
        uStack_158 = CONCAT44(iStack_d4,puStack_d8);
        unnamed_function_7598(&pppuStack_58,&uStack_158);
        puVar18 = puStack_54;
        if ((undefined4 ****)pppuStack_58 != (undefined4 ****)0x0) {
          puStack_54 = (undefined4 **)0x0;
          unnamed_function_14769(pppuStack_58);
        }
        if ((undefined4 **)puVar18 != (undefined4 **)0x0) {
          dVar42 = 0.0;
          if (uVar40 < uStack_a8._4_4_) {
            dVar42 = *(double *)((int)(undefined8 *)uStack_a8 + uVar40 * 8);
          }
          iVar37 = (int)*(char *)(param1 + 0xf);
          iVar12 = *(int *)(param1 + 8);
          if (-1 < iVar37) {
            iVar12 = iVar37;
          }
          uVar16 = iVar12 + 4;
          if (0x7fffffee < uVar16) {
code_r0x80b692ab:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          iVar24 = *(int *)(param1 + 4);
          if (uVar16 < 0xb) {
            uStack_e0 = CONCAT13((char)uVar16,(undefined3)uStack_e0);
            puVar15 = &uStack_e8;
          }
          else {
            puVar15 = (undefined8 *)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
            uStack_e0 = (uVar16 & 0x7ffffff0) + 0x80000010;
            uStack_e8 = (double)CONCAT44(uVar16,puVar15);
          }
          if (iVar12 != 0) {
            if (-1 < iVar37) {
              iVar24 = param1 + 4;
            }
            memory_copy(0,0,iVar12,iVar24,puVar15);
          }
          *(undefined1 *)((undefined4 *)((int)puVar15 + iVar12) + 1) = 0;
          *(undefined4 *)((int)puVar15 + iVar12) = 0x6e75722e;
          export::_ZNSt3__29to_stringEm(&uStack_f8,uVar9);
          uVar16 = (uint)cStack_ed;
          puVar15 = (undefined8 *)uStack_f8;
          if (-1 < (int)uVar16) {
            puVar15 = &uStack_f8;
          }
          uVar38 = uStack_f8._4_4_;
          if (-1 < (int)uVar16) {
            uVar38 = uVar16;
          }
          iVar12 = (uStack_e0 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_e0._3_1_;
          if (bVar1) {
            iVar12 = 10;
          }
          iVar37 = uStack_e8._4_4_;
          if (bVar1) {
            iVar37 = (int)uStack_e0._3_1_;
          }
          if ((uint)(iVar12 - iVar37) < uVar38) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_e8,iVar12,(uVar38 + iVar37) - iVar12,iVar37,iVar37,0,uVar38,puVar15);
          }
          else if (uVar38 != 0) {
            puVar25 = (undefined8 *)uStack_e8;
            if (bVar1) {
              puVar25 = &uStack_e8;
            }
            if (uVar38 != 0) {
              memory_copy(0,0,uVar38,puVar15,(int)puVar25 + iVar37);
            }
            iVar37 = uVar38 + iVar37;
            if ((int)uStack_e0 < 0) {
              uStack_e8 = (double)CONCAT44(iVar37,(undefined8 *)uStack_e8);
            }
            else {
              uStack_e0 = CONCAT13((char)iVar37,(undefined3)uStack_e0) & 0x7fffffff;
            }
            *(undefined1 *)((int)puVar25 + iVar37) = 0;
          }
          uStack_50 = (int *)uStack_e0;
          pppuStack_58 = SUB84(uStack_e8,0);
          puStack_54 = (undefined4 *)((ulonglong)uStack_e8 >> 0x20);
          uStack_e8 = 0.0;
          uStack_e0 = 0;
          iVar12 = unnamed_function_10541(3,&pppuStack_58);
          if ((int)uStack_50 < 0) {
            unnamed_function_14769(pppuStack_58);
          }
          if (cStack_ed < '\0') {
            unnamed_function_14769((undefined8 *)uStack_f8);
          }
          if ((int)uStack_e0 < 0) {
            unnamed_function_14769((undefined8 *)uStack_e8);
          }
          uStack_40 = 0;
          uStack_50 = (int *)0x0;
          uStack_4c = 0;
          uStack_48 = 0;
          piStack_44 = (int *)0x0;
          pppuStack_58 = (undefined4 ***)CONCAT31(pppuStack_58._1_3_,5);
          piStack_34 = (int *)export::_Znwm(0x18);
          piStack_34[5] = 0;
          *piStack_34 = 0x174360;
          *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
          piStack_38 = piStack_34 + 3;
          unnamed_function_240(iVar12 + 0x2c0,&pppuStack_58);
          piVar35 = piStack_34;
          if ((piStack_34 != (int *)0x0) &&
             (iVar37 = piStack_34[1], piStack_34[1] = iVar37 + -1, iVar37 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar37 = piVar35[2];
            if ((iVar37 == 0) || (piVar35[2] = iVar37 + -1, iVar37 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          piVar35 = uStack_40._4_4_;
          if ((uStack_40._4_4_ != (int *)0x0) &&
             (iVar37 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar37 + -1, iVar37 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
            iVar37 = piVar35[2];
            if ((iVar37 == 0) || (piVar35[2] = iVar37 + -1, iVar37 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          piVar35 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar37 = piStack_44[1], piStack_44[1] = iVar37 + -1, iVar37 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar37 = piVar35[2];
            if ((iVar37 == 0) || (piVar35[2] = iVar37 + -1, iVar37 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
            }
          }
          unnamed_function_11196(iVar12);
          unnamed_function_8638(iVar12 + 0x178,iVar20);
          *(undefined8 *)(iVar12 + 0x1d4) = 0;
          *(undefined2 *)(iVar12 + 0x1dc) = 0x100;
          uVar13 = unnamed_function_7012(param3,uVar9);
          uStack_fc = 5;
          uStack_100 = 0x137288;
          uStack_160 = 0x500137288;
          iVar37 = unnamed_function_7015(uVar13,&uStack_160);
          if (iVar37 != 0) {
            uVar13 = unnamed_function_7012(param3,uVar9);
            uStack_104 = 5;
            uStack_108 = 0x137288;
            uStack_168 = 0x500137288;
            uVar13 = unnamed_function_7014(uVar13,&uStack_168);
            unnamed_function_11192(&pppuStack_58,uVar13);
            *(undefined4 *)(iVar12 + 0x1b0) = uStack_48;
            auVar5._4_4_ = puStack_54;
            auVar5._0_4_ = pppuStack_58;
            auVar5._8_4_ = uStack_50;
            auVar5._12_4_ = uStack_4c;
            *(undefined1 (*) [16])(iVar12 + 0x1a0) = auVar5;
            if (*(int *)(iVar12 + 0x1b4) != 0) {
              *(undefined4 *)(iVar12 + 0x1b8) = 0;
              unnamed_function_14769(*(int *)(iVar12 + 0x1b4));
            }
            *(int **)(iVar12 + 0x1b4) = piStack_44;
            *(undefined8 *)(iVar12 + 0x1b8) = uStack_40;
            *(ulonglong *)(iVar12 + 0x1c0) = CONCAT44(piStack_34,piStack_38);
          }
          puVar15 = (undefined8 *)(iVar12 + 0x3a8);
          if (puVar15 != &uStack_b8) {
            iVar37 = (int)uStack_b0._3_1_;
            if (*(char *)(iVar12 + 0x3b3) < '\0') {
              iVar24 = uStack_b8._4_4_;
              puVar25 = (undefined8 *)uStack_b8;
              if (-1 < iVar37) {
                iVar24 = iVar37;
                puVar25 = &uStack_b8;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar15,puVar25,iVar24);
            }
            else if (iVar37 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar15,(undefined8 *)uStack_b8,uStack_b8._4_4_);
            }
            else {
              *(undefined4 ****)(iVar12 + 0x3b0) = uStack_b0;
              *puVar15 = uStack_b8;
            }
          }
          *(undefined8 *)(iVar12 + 0x368) = *(undefined8 *)(param1 + 0x368);
          uStack_e8 = 0.0;
          uStack_f8 = 0.0;
          unnamed_function_11213(iVar12 + 0x178,&uStack_e8,&uStack_f8);
          *(undefined8 *)(iVar12 + 0x28) = 0x408f400000000000;
          *(double *)(iVar12 + 0x18) = (double)CONCAT44(uVar36,uVar11) + dVar42;
          dVar39 = *(double *)(iVar12 + 0x1e0);
          if (*(double *)(iVar12 + 0x1e0) <= 0.0) {
            dVar39 = uStack_e8 + uStack_f8;
          }
          *(double *)(iVar12 + 0x1e0) = dVar39;
          *(double *)(iVar12 + 0x30) = dVar39;
          *(double *)(iVar12 + 0x20) =
               (dVar41 + (dVar39 - (uStack_e8 + uStack_f8)) * -0.5) - uStack_e8;
          uVar13 = unnamed_function_7012(param3,uVar9);
          uVar40 = (int)puVar18 + uVar40;
          if (uVar40 < uStack_a8._4_4_) {
            dVar42 = *(double *)((int)(undefined8 *)uStack_a8 + uVar40 * 8) - dVar42;
          }
          else {
            dVar42 = 0.0;
          }
          unnamed_function_11002(iVar12,uVar13,dVar42);
          puStack_10c = (undefined4 *)unnamed_function_10542(param1,iVar12);
          ppuStack_4 = (undefined4 **)(*param2 + param2[1] * 4);
          puStack_54 = &puStack_10c;
          pppuStack_58 = &ppuStack_4;
          uStack_50 = param2;
          if (param2[2] == param2[1]) {
            unnamed_function_350(&pppuStack_58);
            pppuVar23 = (undefined4 ***)ppuStack_4;
          }
          else {
            *ppuStack_4 = puStack_10c;
            pppuVar23 = (undefined4 ***)ppuStack_4 + 1;
          }
          param2[1] = (int)pppuVar23 - *param2 >> 2;
        }
        if ((int)uStack_b0 < 0) {
          unnamed_function_14769((undefined8 *)uStack_b8);
        }
        uVar16 = unnamed_function_7011(param3);
        uVar13 = (undefined4)((ulonglong)dVar42 >> 0x20);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar16);
    }
    iVar20 = (int)(undefined8 *)uStack_a8;
    if ((undefined8 *)uStack_a8 != (undefined8 *)0x0) {
      uStack_a8 = uStack_a8 & 0xffffffff;
      unnamed_function_14769(iVar20);
    }
    iVar20 = (int)(ulonglong *)uStack_28;
    if ((ulonglong *)uStack_28 != (ulonglong *)0x0) {
      uStack_28 = uStack_28 & 0xffffffff;
      unnamed_function_14769(iVar20);
    }
  }
  uStack_40 = 0;
  uStack_50 = (int *)0x0;
  uStack_4c = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  pppuStack_58 = (undefined4 ***)CONCAT31(pppuStack_58._1_3_,5);
  piStack_34 = (int *)export::_Znwm(0x18);
  piStack_34[5] = 0;
  *piStack_34 = 0x174360;
  *(undefined1 (*) [16])(piStack_34 + 1) = ZEXT816(0);
  uStack_110 = 5;
  uStack_114 = 0x137288;
  uStack_138 = 0;
  uStack_140 = 3;
  piStack_38 = piStack_34 + 3;
  puVar18 = (undefined4 *)export::_Znwm(0x18);
  *puVar18 = 0x174328;
  *(undefined8 *)(puVar18 + 1) = 0;
  pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar18 + 4) = 0x8000002000000010;
  puVar18[3] = pauVar19;
  pauVar19[1][0] = 0;
  *pauVar19 = auRam0016c5ca;
  puStack_130 = puVar18 + 3;
  auStack_128 = ZEXT816(0);
  auStack_198 = ZEXT816(0);
  uStack_188 = CONCAT44(uStack_110,uStack_114);
  auStack_1b0._1_7_ = uStack_13f;
  auStack_1b0[0] = uStack_140;
  auStack_1b0._8_8_ = uStack_138;
  uStack_1a0 = CONCAT44(puVar18,puStack_130);
  puStack_12c = puVar18;
  unnamed_function_7016(&pppuStack_58,&uStack_188,auStack_1b0);
  piVar35 = *(int **)(param1 + 800);
  if (piVar35 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))
              (piVar35,param1,CONCAT44(uVar13,&pppuStack_58));
  }
  piVar35 = piStack_34;
  *(undefined8 *)(param1 + 0x1f8) = 0;
  *(undefined4 *)(param1 + 0x1ec) = 0;
  if (*(char *)(param1 + 0x4ef) < '\0') {
    **(undefined1 **)(param1 + 0x4e4) = 0;
    *(undefined4 *)(param1 + 0x4e8) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x4ef) = 0;
    *(undefined1 *)(param1 + 0x4e4) = 0;
  }
  uRam001f2fd8 = 0;
  if ((piStack_34 != (int *)0x0) &&
     (iVar20 = piStack_34[1], piStack_34[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar20 = piVar35[2];
    if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar20 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar20 = piVar35[2];
    if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
  piVar35 = piStack_44;
  if ((piStack_44 != (int *)0x0) &&
     (iVar20 = piStack_44[1], piStack_44[1] = iVar20 + -1, iVar20 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar20 = piVar35[2];
    if ((iVar20 == 0) || (piVar35[2] = iVar20 + -1, iVar20 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(piVar35);
    }
  }
code_r0x80b69593:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return;
}



/* F11002   WASM index 11002  Address 0x80b695ba */

void unnamed_function_11002(int param1,undefined4 param2,double param3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  uint param7;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x13ffcd;
  uStack_48 = 0x30013ffcd;
  iVar2 = unnamed_function_7015(param2,&uStack_48);
  if (iVar2 != 0) {
    uStack_30 = 0x13ffcd;
    uStack_2c = 3;
    uStack_50 = 0x30013ffcd;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_50);
    uStack_31 = 0;
    auStack_3c[0] = 0;
    puVar4 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = (undefined8 *)auStack_3c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      puVar9 = *(undefined8 **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar9 = (undefined8 *)auStack_3c;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar9 + 4));
    }
    else {
      iStack_20 = *(int *)(puVar4 + 1);
      uStack_28 = *puVar4;
    }
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_28,0,0x16d55a,1);
    uVar7 = *(undefined4 *)(puVar4 + 1);
    uVar8 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    uStack_18._0_4_ = (undefined8 *)uVar8;
    uStack_10._3_1_ = (char)((uint)uVar7 >> 0x18);
    uVar10 = (uint)uStack_10._3_1_;
    puVar4 = (undefined8 *)uStack_18;
    if (-1 < (int)uVar10) {
      puVar4 = &uStack_18;
    }
    uStack_18._4_4_ = (uint)((ulonglong)uVar8 >> 0x20);
    param7 = uStack_18._4_4_;
    if (-1 < (int)uVar10) {
      param7 = uVar10;
    }
    iVar2 = (*(uint *)(param1 + 0xc) & 0x7fffffff) - 1;
    iVar11 = (int)*(char *)(param1 + 0xf);
    if (-1 < iVar11) {
      iVar2 = 10;
    }
    iVar5 = *(int *)(param1 + 8);
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    uStack_18 = uVar8;
    if ((uint)(iVar2 - iVar5) < param7) {
      uStack_10 = uVar7;
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (param1 + 4,iVar2,(param7 + iVar5) - iVar2,iVar5,iVar5,0,param7,puVar4);
      cVar1 = uStack_10._3_1_;
      uVar7 = uStack_10;
    }
    else {
      cVar1 = uStack_10._3_1_;
      if (param7 != 0) {
        iVar2 = *(int *)(param1 + 4);
        if (-1 < iVar11) {
          iVar2 = param1 + 4;
        }
        if (param7 != 0) {
          memory_copy(0,0,param7,puVar4,iVar5 + iVar2);
        }
        iVar5 = param7 + iVar5;
        if (*(char *)(param1 + 0xf) < '\0') {
          *(int *)(param1 + 8) = iVar5;
        }
        else {
          *(byte *)(param1 + 0xf) = (byte)iVar5 & 0x7f;
        }
        *(undefined1 *)(iVar5 + iVar2) = 0;
      }
    }
    uStack_10 = uVar7;
    if (cVar1 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
    if (iStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    *(undefined1 *)(param1 + 0x2a8) = 1;
    if (*(char *)(param1 + 699) < '\0') {
      *(undefined4 *)(param1 + 0x2b4) = 7;
      puVar6 = *(undefined4 **)(param1 + 0x2b0);
    }
    else {
      *(undefined1 *)(param1 + 699) = 7;
      puVar6 = (undefined4 *)(param1 + 0x2b0);
    }
    *(undefined1 *)((int)puVar6 + 7) = 0;
    *(uint *)((int)puVar6 + 3) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
    *puVar6 = uRam00137b79;
    if (param3 <= 1.0) {
      param3 = 1.0;
    }
    *(double *)(param1 + 0x28) = param3;
  }
  return;
}



/* F11003   WASM index 11003  Address 0x80b69838 */

void unnamed_function_11003(int *param1)

{
  undefined4 param1_00;
  int param1_01;
  
  param1_01 = *param1;
  *param1 = 0;
  if (param1_01 != 0) {
    param1_00 = unnamed_function_10540(param1_01);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11004   WASM index 11004  Address 0x80b69859 */

void unnamed_function_11004(int *param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *param2_00;
  uint uVar3;
  int *param2_01;
  uint uVar4;
  int iStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (*(char *)(*(int *)((int)param2 + 0xc) + 8) == '\0') {
    if ((bRam001f3d30 & 1) == 0) {
      uRam001f3d24 = 0x1f3d28;
      uRam001f3d28 = 0;
      unnamed_function_14685(0x2dc6);
      bRam001f3d30 = 1;
    }
    uStack_4 = 0x1f3d24;
    iStack_10 = (int)param1;
    unnamed_function_8941(aiStack_c,&uStack_4,param1,&iStack_10);
    *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
    iVar1 = *(int *)(aiStack_c[0] + 0x28);
    *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
    }
    *(undefined8 *)(aiStack_c[0] + 0x1c) = *param2;
    *(undefined8 *)(aiStack_c[0] + 0x24) = param2[1];
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
    *(undefined4 *)(param2 + 1) = 0;
  }
  else {
    if ((bRam001f3d30 & 1) == 0) {
      uRam001f3d24 = 0x1f3d28;
      uRam001f3d28 = 0;
      unnamed_function_14685(0x2dc6);
      bRam001f3d30 = 1;
    }
    if ((int *)uRam001f3d28 != (int *)0x0) {
      uVar3 = (uint)*(char *)((int)param1 + 0xb);
      uVar2 = param1[1];
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      param2_00 = (int *)uRam001f3d28;
      param1_00 = (int *)*param1;
      if (-1 < (int)uVar3) {
        param1_00 = param1;
      }
      do {
        while( true ) {
          uVar3 = (uint)*(char *)((int)param2_00 + 0x1b);
          param2_01 = (int *)param2_00[4];
          if (-1 < (int)uVar3) {
            param2_01 = param2_00 + 4;
          }
          uVar4 = param2_00[5];
          if (-1 < (int)uVar3) {
            uVar4 = uVar3;
          }
          uVar3 = uVar4;
          if (uVar2 <= uVar4) {
            uVar3 = uVar2;
          }
          iVar1 = unnamed_function_14743(param1_00,param2_01,uVar3);
          if (iVar1 == 0) break;
          if (iVar1 < 0) goto code_r0x80b699dd;
code_r0x80b69a00:
          param2_00 = (int *)param2_00[1];
          if (param2_00 == (int *)0x0) {
            return;
          }
        }
        if (uVar4 == uVar2) {
          if (param2_00 == (int *)0x1f3d28) {
            return;
          }
          unnamed_function_8942(0x1f3d24,param2_00);
          return;
        }
        if (uVar4 <= uVar2) goto code_r0x80b69a00;
code_r0x80b699dd:
        param2_00 = (int *)*param2_00;
      } while (param2_00 != (int *)0x0);
    }
  }
  return;
}



/* F11005   WASM index 11005  Address 0x80b69a14 */

void unnamed_function_11005(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3d24;
  unnamed_function_8958(&uStack_4,uRam001f3d28);
  return;
}



/* F11006   WASM index 11006  Address 0x80b69a48 */

uint unnamed_function_11006(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 **ppuVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  undefined4 ****ppppuVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 param1_00;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint *puVar28;
  uint *puVar29;
  int iVar30;
  uint uVar31;
  undefined8 *param2_00;
  int *piVar32;
  undefined8 uStack_5d0;
  undefined1 auStack_5c4 [11];
  undefined1 uStack_5b9;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 auStack_580 [16];
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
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
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  undefined8 uStack_2d0;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c4;
  undefined1 auStack_2c0 [16];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  int *piStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 uStack_250;
  undefined7 uStack_24f;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 uStack_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined1 uStack_200;
  undefined7 uStack_1ff;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [12];
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *piStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 ***pppuStack_140;
  undefined2 uStack_13c;
  undefined1 uStack_13a;
  uint uStack_139;
  char cStack_135;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [16];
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
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [32];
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 ***pppuStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = unnamed_function_11232(param2);
  iVar11 = param1[1];
  if (-1 < *(char *)((int)param1 + 0xb)) {
    iVar11 = (int)*(char *)((int)param1 + 0xb);
  }
  uVar18 = (uint)(iVar7 != 0 && iVar11 != 0);
  if (uVar18 != 0) {
    if (cRam001f3d40 == '\0') {
      uRam001f3d34 = 0x1f3d38;
      uRam001f3d38 = 0;
      unnamed_function_14685(0x2dc7);
      cRam001f3d40 = '\x01';
    }
    pppuStack_140 = (undefined4 ****)0x1f3d34;
    piStack_170 = param1;
    unnamed_function_1331(&iStack_40,&pppuStack_140,param1,&piStack_170);
    iVar11 = iStack_40;
    if (*(int *)(iStack_40 + 0x1c) == 0) {
      piVar19 = (int *)export::_Znwm(0xd8);
      memory_fill(0,0xd8,0,piVar19);
      *(undefined1 (*) [16])(piVar19 + 0x27) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar19 + 0x23) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar19 + 0x1f) = ZEXT816(0);
      *(undefined1 (*) [16])(piVar19 + 0x2e) = ZEXT816(0);
      piVar19[0x1c] = (int)(piVar19 + 0x1d);
      piVar19[0x2c] = 0;
      piVar19[0x2d] = 0x3ff00000;
      piVar19[0x35] = 1;
      piVar19[0x32] = 0;
      piVar19[0x33] = -0x40100000;
      iVar9 = *(int *)(iVar11 + 0x1c);
      *(int **)(iVar11 + 0x1c) = piVar19;
      if (iVar9 != 0) {
        uVar8 = unnamed_function_11008(iVar9);
        unnamed_function_14769(uVar8);
        piVar19 = *(int **)(iVar11 + 0x1c);
      }
      if (param1 != piVar19) {
        iVar9 = (int)*(char *)((int)param1 + 0xb);
        if (*(char *)((int)piVar19 + 0xb) < '\0') {
          piVar21 = (int *)*param1;
          if (-1 < iVar9) {
            piVar21 = param1;
          }
          iVar30 = param1[1];
          if (-1 < iVar9) {
            iVar30 = iVar9;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar19,piVar21,iVar30);
        }
        else if (iVar9 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar19,*param1,param1[1]);
        }
        else {
          piVar19[2] = param1[2];
          *(undefined8 *)piVar19 = *(undefined8 *)param1;
        }
      }
    }
    piVar19 = *(int **)(iVar11 + 0x1c);
    unnamed_function_11009(piVar19);
    piVar19[3] = iVar7;
    *(undefined1 *)(piVar19 + 0x34) = 0;
    unnamed_function_241(piVar19 + 0xe,param3);
    uStack_4 = 5;
    uStack_8 = 0x14745e;
    uStack_320 = 0x50014745e;
    uVar8 = unnamed_function_7014(param3,&uStack_320);
    iVar9 = unnamed_function_7010(uVar8);
    *(char *)(piVar19 + 0x18) = (char)iVar9;
    iVar30 = (int)*(char *)((int)piVar19 + 0xb);
    iVar11 = piVar19[1];
    if (-1 < iVar30) {
      iVar11 = iVar30;
    }
    uVar20 = iVar11 + 4;
    if (0x7fffffee < uVar20) goto code_r0x80b6bcfd;
    piVar21 = (int *)*piVar19;
    if (uVar20 < 0xb) {
      uStack_c = CONCAT13((char)uVar20,(undefined3)uStack_c);
      ppppuVar10 = &pppuStack_14;
    }
    else {
      ppppuVar10 = (undefined4 ****)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
      uStack_c = (uVar20 & 0x7ffffff0) + 0x80000010;
      pppuStack_14 = ppppuVar10;
      uStack_10 = uVar20;
    }
    *ppppuVar10 = (undefined4 ***)0x2e767273;
    if (iVar11 != 0) {
      if (-1 < iVar30) {
        piVar21 = piVar19;
      }
      memory_copy(0,0,iVar11,piVar21,ppppuVar10 + 1);
    }
    *(undefined1 *)((int)(ppppuVar10 + 1) + iVar11) = 0;
    if (iVar9 == 0) {
      iVar11 = unnamed_function_10541(0,&pppuStack_14);
      *(undefined2 *)(iVar11 + 0x4c) = 0x101;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      ppuStack_38 = (undefined4 ***)0x0;
      uStack_34 = 0;
      uStack_30 = 0;
      piStack_2c = (int *)0x0;
      iStack_40 = CONCAT31(iStack_40._1_3_,5);
      piStack_1c = (int *)export::_Znwm(0x18);
      piStack_1c[5] = 0;
      *piStack_1c = 0x174360;
      *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      unnamed_function_240(iVar11 + 0x2c0,&iStack_40);
      piVar21 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar9 = piVar21[2];
        if ((iVar9 == 0) || (piVar21[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      piVar21 = piStack_24;
      if ((piStack_24 != (int *)0x0) &&
         (iVar9 = piStack_24[1], piStack_24[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar9 = piVar21[2];
        if ((iVar9 == 0) || (piVar21[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      piVar21 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar9 = piVar21[2];
        if ((iVar9 == 0) || (piVar21[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
        }
      }
      unnamed_function_11196(iVar11);
      uStack_44 = 5;
      uStack_48 = 0x13782b;
      uStack_328 = 0x50013782b;
      iVar9 = unnamed_function_7015(param3,&uStack_328);
      if (iVar9 == 0) {
        uVar8 = 0x55;
      }
      else {
        uStack_4c = 5;
        uStack_50 = 0x13782b;
        uStack_330 = 0x50013782b;
        pcVar13 = (char *)unnamed_function_7014(param3,&uStack_330);
        uVar8 = (undefined4)(longlong)*(double *)(pcVar13 + 8);
        if (1 < (byte)(*pcVar13 - 1U)) {
          uVar8 = 0;
        }
      }
      *(undefined4 *)(iVar11 + 0x104) = uVar8;
      uStack_54 = 0xb;
      uStack_58 = 0x13d77f;
      uStack_338 = 0xb0013d77f;
      uVar8 = unnamed_function_7014(param3,&uStack_338);
      iVar9 = unnamed_function_7010(uVar8);
      *(byte *)(iVar11 + 0x2a8) = (byte)iVar9 ^ 1;
      if (iVar9 == 0) {
        *(undefined4 *)(iVar11 + 0x318) = 0x2dc9;
        iVar9 = *(int *)(iVar11 + 0x31c);
        *(undefined4 *)(iVar11 + 0x31c) = 0x1ce13c;
        uVar20 = *(uint *)(iVar9 + 4);
        if (uVar20 != 0) {
          (**(code **)((ulonglong)uVar20 * 4))(*(undefined4 *)(iVar11 + 0x310));
        }
      }
      *(undefined1 *)(iVar11 + 0x399) = 1;
      *(undefined1 *)(iVar11 + 0x90) = 0;
      iVar11 = unnamed_function_10542(iVar7,iVar11);
      piVar19[4] = iVar11;
      uStack_5c = 8;
      uStack_60 = 0x1388af;
      uStack_340 = 0x8001388af;
      iVar11 = unnamed_function_7015(param3,&uStack_340);
      ppppuVar10 = (undefined4 ****)pppuStack_14;
      if (iVar11 != 0) {
        uVar31 = (uint)uStack_c._3_1_;
        uVar20 = uStack_10;
        if (-1 < (int)uVar31) {
          uVar20 = uVar31;
        }
        uVar22 = uVar20 + 9;
        if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
        iVar11 = piVar19[4];
        if (uVar22 < 0xb) {
          cStack_135 = (char)uVar22;
          ppppuVar12 = &pppuStack_140;
        }
        else {
          ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar7 = (uVar22 & 0x7ffffff0) + 0x80000010;
          cStack_135 = (char)((uint)iVar7 >> 0x18);
          uStack_13c = (undefined2)uVar22;
          uStack_13a = (undefined1)(uVar22 >> 0x10);
          uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
          uStack_139 = CONCAT31((int3)iVar7,(undefined1)uStack_139);
          pppuStack_140 = ppppuVar12;
        }
        if (uVar20 != 0) {
          if (-1 < (int)uVar31) {
            ppppuVar10 = &pppuStack_14;
          }
          memory_copy(0,0,uVar20,ppppuVar10,ppppuVar12);
        }
        puVar15 = (undefined8 *)(uVar20 + (int)ppppuVar12);
        *(undefined1 *)((int)puVar15 + 9) = 0;
        *(undefined1 *)(puVar15 + 1) = uRam001388b6;
        *puVar15 = uRam001388ae;
        uStack_64 = 8;
        uStack_68 = 0x1388af;
        uStack_30 = 0;
        piStack_2c = (int *)0x0;
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        iStack_40 = 0;
        uStack_3c = 0;
        ppuStack_38 = (undefined4 ***)0x0;
        uStack_34 = 0;
        uStack_348 = 0x8001388af;
        uVar8 = unnamed_function_7014(param3,&uStack_348);
        uStack_6c = 7;
        uStack_70 = 0x1427cf;
        uStack_350 = 0x7001427cf;
        pcVar13 = (char *)unnamed_function_7014(uVar8,&uStack_350);
        uStack_1d0 = uStack_1d0 & 0xffffff;
        uStack_1d8._0_1_ = 0;
        puVar15 = *(undefined8 **)(pcVar13 + 0x10);
        if (*pcVar13 != '\x03') {
          puVar15 = &uStack_1d8;
        }
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&piStack_170,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
        }
        else {
          iStack_168 = *(int *)(puVar15 + 1);
          piStack_170 = (int *)*puVar15;
          uStack_16c = (undefined4)((ulonglong)*puVar15 >> 0x20);
        }
        uStack_74 = 8;
        uStack_78 = 0x1388af;
        uStack_358 = 0x8001388af;
        uVar8 = unnamed_function_7014(param3,&uStack_358);
        uStack_7c = 5;
        uStack_80 = 0x1459b0;
        uStack_360 = 0x5001459b0;
        uVar8 = unnamed_function_7014(uVar8,&uStack_360);
        iVar11 = unnamed_function_11012(iVar11,&pppuStack_140,&iStack_40,&piStack_170,uVar8);
        if (iStack_168 < 0) {
          unnamed_function_14769(piStack_170);
        }
        if (cStack_135 < '\0') {
          unnamed_function_14769(pppuStack_140);
        }
        *(undefined2 *)(iVar11 + 0x4c) = 0x101;
      }
      uStack_a4 = 5;
      uStack_a8 = 0x145d21;
      uStack_368 = 0x500145d21;
      uVar8 = unnamed_function_7014(param3,&uStack_368);
      unnamed_function_11010(auStack_a0,uVar8);
      ppppuVar10 = (undefined4 ****)pppuStack_14;
      uVar31 = (uint)uStack_c._3_1_;
      uVar20 = uStack_10;
      if (-1 < (int)uVar31) {
        uVar20 = uVar31;
      }
      uVar22 = uVar20 + 6;
      if (0x7fffffee < uVar22) {
code_r0x80b6bcfd:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      iVar11 = piVar19[4];
      if (uVar22 < 0xb) {
        cStack_135 = (char)uVar22;
        ppppuVar12 = &pppuStack_140;
      }
      else {
        ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar7 = (uVar22 & 0x7ffffff0) + 0x80000010;
        cStack_135 = (char)((uint)iVar7 >> 0x18);
        uStack_13c = (undefined2)uVar22;
        uStack_13a = (undefined1)(uVar22 >> 0x10);
        uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
        uStack_139 = CONCAT31((int3)iVar7,(undefined1)uStack_139);
        pppuStack_140 = ppppuVar12;
      }
      if (uVar20 != 0) {
        if (-1 < (int)uVar31) {
          ppppuVar10 = &pppuStack_14;
        }
        memory_copy(0,0,uVar20,ppppuVar10,ppppuVar12);
      }
      puVar23 = (undefined4 *)(uVar20 + (int)ppppuVar12);
      *(undefined1 *)((int)puVar23 + 6) = 0;
      *(undefined2 *)(puVar23 + 1) = uRam00144e43;
      *puVar23 = uRam00144e3f;
      uStack_28 = (undefined4)auStack_a0._24_8_;
      uVar27 = uStack_28;
      piStack_24 = SUB84(auStack_a0._24_8_,4);
      piVar32 = piStack_24;
      uStack_30 = (undefined4)auStack_a0._16_8_;
      uVar25 = uStack_30;
      piStack_2c = SUB84(auStack_a0._16_8_,4);
      piVar21 = piStack_2c;
      ppuStack_38 = (undefined4 **)auStack_a0._8_8_;
      ppuVar4 = ppuStack_38;
      uStack_34 = SUB84(auStack_a0._8_8_,4);
      uVar26 = uStack_34;
      iStack_40 = (int)auStack_a0._0_8_;
      iVar7 = iStack_40;
      uStack_3c = SUB84(auStack_a0._0_8_,4);
      uVar8 = uStack_3c;
      iVar11 = unnamed_function_8881(iVar11,&pppuStack_140,&iStack_40);
      piVar19[5] = iVar11;
      if (cStack_135 < '\0') {
        unnamed_function_14769(pppuStack_140);
      }
      uStack_ac = 6;
      uStack_b0 = 0x137620;
      uStack_370 = 0x600137620;
      pcVar13 = (char *)unnamed_function_7014(param3,&uStack_370);
      cStack_135 = '\x06';
      uStack_13a = 0;
      pppuStack_140 = ppppuRam00137bc8;
      uStack_13c = uRam00137bcc;
      ppppuVar10 = *(undefined4 *****)(pcVar13 + 0x10);
      if (*pcVar13 != '\x03') {
        ppppuVar10 = &pppuStack_140;
      }
      if (*(char *)((int)ppppuVar10 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&iStack_40,*ppppuVar10,ppppuVar10[1]);
      }
      else {
        ppuStack_38 = ppppuVar10[2];
        iStack_40 = (int)*(undefined8 *)ppppuVar10;
        uStack_3c = (undefined4)((ulonglong)*(undefined8 *)ppppuVar10 >> 0x20);
      }
      iVar11 = piVar19[5];
      if (*(char *)(iVar11 + 0x43) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar11 + 0x38));
      }
      ppppuVar10 = (undefined4 ****)pppuStack_14;
      *(undefined4 ***)(iVar11 + 0x40) = ppuStack_38;
      *(ulonglong *)(iVar11 + 0x38) = CONCAT44(uStack_3c,iStack_40);
      iVar11 = piVar19[4];
      uVar31 = (uint)uStack_c._3_1_;
      *(undefined1 *)(piVar19[5] + 0x100) = 1;
      uVar20 = uStack_10;
      if (-1 < (int)uVar31) {
        uVar20 = uVar31;
      }
      uVar22 = uVar20 + 6;
      if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
      if (uVar22 < 0xb) {
        cStack_135 = (char)uVar22;
        ppppuVar12 = &pppuStack_140;
      }
      else {
        ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar9 = (uVar22 & 0x7ffffff0) + 0x80000010;
        cStack_135 = (char)((uint)iVar9 >> 0x18);
        uStack_13c = (undefined2)uVar22;
        uStack_13a = (undefined1)(uVar22 >> 0x10);
        uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
        uStack_139 = CONCAT31((int3)iVar9,(undefined1)uStack_139);
        pppuStack_140 = ppppuVar12;
      }
      if (uVar20 != 0) {
        if (-1 < (int)uVar31) {
          ppppuVar10 = &pppuStack_14;
        }
        memory_copy(0,0,uVar20,ppppuVar10,ppppuVar12);
      }
      puVar23 = (undefined4 *)((int)ppppuVar12 + uVar20);
      *(undefined1 *)((int)puVar23 + 6) = 0;
      *(undefined2 *)(puVar23 + 1) = uRam00145519;
      *puVar23 = uRam00145515;
      uStack_30 = 0;
      piStack_2c = (int *)0x0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      iStack_40 = 0;
      uStack_3c = 0;
      ppuStack_38 = (undefined4 ***)0x0;
      uStack_34 = 0;
      iVar11 = unnamed_function_8881(iVar11,&pppuStack_140,&iStack_40);
      piVar19[10] = iVar11;
      if (cStack_135 < '\0') {
        unnamed_function_14769(pppuStack_140);
        iVar11 = piVar19[10];
      }
      *(undefined4 *)(iVar11 + 0x318) = 0x2dca;
      *(undefined1 *)(iVar11 + 0x2a8) = 1;
      *(undefined1 (*) [16])(iVar11 + 0x10c) = ZEXT816(0x3ecccccd00000000) << 0x40;
      *(undefined1 *)(iVar11 + 0x108) = 1;
      *(undefined4 *)(iVar11 + 0x104) = 5;
      *(undefined2 *)(iVar11 + 0x4c) = 0x101;
      iVar9 = *(int *)(iVar11 + 0x31c);
      *(undefined4 *)(iVar11 + 0x31c) = 0x1ce14c;
      uVar20 = *(uint *)(iVar9 + 4);
      if (uVar20 != 0) {
        (**(code **)((ulonglong)uVar20 * 4))(*(undefined4 *)(iVar11 + 0x310));
      }
      *(undefined1 *)(piVar19[10] + 0x90) = 0;
      uStack_b4 = 5;
      uStack_b8 = 0x143884;
      uStack_378 = 0x500143884;
      iVar9 = unnamed_function_7015(param3,&uStack_378);
      ppppuVar10 = (undefined4 ****)pppuStack_14;
      iVar11 = piVar19[5];
      uVar20 = (uint)uStack_c._3_1_;
      if (iVar9 != 0) {
        uVar31 = uStack_10;
        if (-1 < (int)uVar20) {
          uVar31 = uVar20;
        }
        uVar22 = uVar31 + 6;
        if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
        if (uVar22 < 0xb) {
          cStack_135 = (char)uVar22;
          ppppuVar12 = &pppuStack_140;
        }
        else {
          ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          iVar9 = (uVar22 & 0x7ffffff0) + 0x80000010;
          cStack_135 = (char)((uint)iVar9 >> 0x18);
          uStack_13c = (undefined2)uVar22;
          uStack_13a = (undefined1)(uVar22 >> 0x10);
          uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
          uStack_139 = CONCAT31((int3)iVar9,(undefined1)uStack_139);
          pppuStack_140 = ppppuVar12;
        }
        if (uVar31 != 0) {
          if (-1 < (int)uVar20) {
            ppppuVar10 = &pppuStack_14;
          }
          memory_copy(0,0,uVar31,ppppuVar10,ppppuVar12);
        }
        puVar23 = (undefined4 *)((int)ppppuVar12 + uVar31);
        *(undefined1 *)((int)puVar23 + 6) = 0;
        *(undefined2 *)(puVar23 + 1) = uRam00143887;
        *puVar23 = uRam00143883;
        uStack_bc = 5;
        uStack_c0 = 0x143884;
        iStack_40 = 0;
        uStack_3c = 0;
        ppuStack_38 = (undefined4 ***)0x0;
        uStack_34 = 0;
        uStack_380 = 0x500143884;
        uStack_30 = uVar25;
        piStack_2c = piVar21;
        uStack_28 = uVar27;
        piStack_24 = piVar32;
        uVar14 = unnamed_function_7014(param3,&uStack_380);
        uStack_c4 = 7;
        uStack_c8 = 0x1427cf;
        uStack_388 = 0x7001427cf;
        pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_388);
        uStack_1d0 = uStack_1d0 & 0xffffff;
        uStack_1d8._0_1_ = 0;
        puVar15 = *(undefined8 **)(pcVar13 + 0x10);
        if (*pcVar13 != '\x03') {
          puVar15 = &uStack_1d8;
        }
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&piStack_170,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
        }
        else {
          iStack_168 = *(int *)(puVar15 + 1);
          piStack_170 = (int *)*puVar15;
          uStack_16c = (undefined4)((ulonglong)*puVar15 >> 0x20);
        }
        uStack_cc = 5;
        uStack_d0 = 0x143884;
        uStack_390 = 0x500143884;
        uVar14 = unnamed_function_7014(param3,&uStack_390);
        uStack_d4 = 5;
        uStack_d8 = 0x1459b0;
        uStack_398 = 0x5001459b0;
        uVar14 = unnamed_function_7014(uVar14,&uStack_398);
        unnamed_function_11012(iVar11,&pppuStack_140,&iStack_40,&piStack_170,uVar14);
        if (iStack_168 < 0) {
          unnamed_function_14769(piStack_170);
        }
        if (cStack_135 < '\0') {
          unnamed_function_14769(pppuStack_140);
        }
        iVar11 = piVar19[5];
        uVar20 = uStack_c >> 0x18;
      }
      ppppuVar10 = (undefined4 ****)pppuStack_14;
      uVar31 = uStack_10;
      if (-1 < (char)uVar20) {
        uVar31 = uVar20 & 0xff;
      }
      uVar22 = uVar31 + 8;
      if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
      if (uVar22 < 0xb) {
        cStack_135 = (char)uVar22;
        ppppuVar12 = &pppuStack_140;
      }
      else {
        ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
        iVar9 = (uVar22 & 0x7ffffff0) + 0x80000010;
        cStack_135 = (char)((uint)iVar9 >> 0x18);
        uStack_13c = (undefined2)uVar22;
        uStack_13a = (undefined1)(uVar22 >> 0x10);
        uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
        uStack_139 = CONCAT31((int3)iVar9,(undefined1)uStack_139);
        pppuStack_140 = ppppuVar12;
      }
      if (uVar31 != 0) {
        if (-1 < (char)uVar20) {
          ppppuVar10 = &pppuStack_14;
        }
        memory_copy(0,0,uVar31,ppppuVar10,ppppuVar12);
      }
      *(undefined1 *)((undefined8 *)((int)ppppuVar12 + uVar31) + 1) = 0;
      *(undefined8 *)((int)ppppuVar12 + uVar31) = 0x746e65746e6f632e;
      iStack_40 = 0;
      uStack_3c = 0;
      ppuStack_38 = (undefined4 ***)0x0;
      uStack_34 = 0;
      uStack_30 = uVar25;
      piStack_2c = piVar21;
      uStack_28 = uVar27;
      piStack_24 = piVar32;
      iVar11 = unnamed_function_8881(iVar11,&pppuStack_140,&iStack_40);
      piVar19[6] = iVar11;
      if (cStack_135 < '\0') {
        unnamed_function_14769(pppuStack_140);
      }
      uStack_dc = 8;
      uStack_e0 = 0x1343fd;
      uStack_3a0 = 0x8001343fd;
      uVar14 = unnamed_function_7014(param3,&uStack_3a0);
      iVar11 = unnamed_function_7011(uVar14);
      if (iVar11 != 0) {
        uStack_e4 = 8;
        uStack_e8 = 0x1343fd;
        uVar20 = 0;
        bVar1 = false;
        dVar5 = 0.0;
        do {
          uStack_3a8 = CONCAT44(uStack_e4,uStack_e8);
          uVar14 = unnamed_function_7014(param3,&uStack_3a8);
          uVar14 = unnamed_function_7012(uVar14,uVar20);
          uStack_ec = 5;
          uStack_f0 = 0x1379f1;
          uStack_3b0 = 0x5001379f1;
          param1_00 = unnamed_function_7014(uVar14,&uStack_3b0);
          iVar11 = unnamed_function_7010(param1_00);
          dVar6 = dVar5;
          if (iVar11 != 0) {
            if (bVar1) {
              bVar1 = true;
              uStack_f4 = 1;
              uStack_f8 = 0x12e198;
              uStack_3c0 = 0x10012e198;
              pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_3c0);
              dVar6 = *(double *)(pcVar13 + 8);
              if (1 < (byte)(*pcVar13 - 1U)) {
                dVar6 = 0.0;
              }
              if (dVar6 <= dVar5) {
                dVar6 = dVar5;
              }
            }
            else {
              bVar1 = true;
              uStack_fc = 1;
              uStack_100 = 0x12e198;
              uStack_3b8 = 0x10012e198;
              pcVar13 = (char *)unnamed_function_7014(uVar14,&uStack_3b8);
              dVar6 = *(double *)(pcVar13 + 8);
              if (1 < (byte)(*pcVar13 - 1U)) {
                dVar6 = 0.0;
              }
            }
          }
          uStack_3c8 = CONCAT44(uStack_dc,uStack_e0);
          uVar14 = unnamed_function_7014(param3,&uStack_3c8);
          uVar31 = unnamed_function_7011(uVar14);
          ppppuVar10 = (undefined4 ****)pppuStack_14;
          uVar20 = uVar20 + 1;
          dVar5 = dVar6;
        } while (uVar20 < uVar31);
        if (bVar1) {
          uVar31 = (uint)uStack_c._3_1_;
          uVar20 = uStack_10;
          if (-1 < (int)uVar31) {
            uVar20 = uVar31;
          }
          uVar22 = uVar20 + 8;
          if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
          iVar11 = piVar19[4];
          if (uVar22 < 0xb) {
            cStack_135 = (char)uVar22;
            ppppuVar12 = &pppuStack_140;
          }
          else {
            ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
            iVar9 = (uVar22 & 0x7ffffff0) + 0x80000010;
            cStack_135 = (char)((uint)iVar9 >> 0x18);
            uStack_13c = (undefined2)uVar22;
            uStack_13a = (undefined1)(uVar22 >> 0x10);
            uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
            uStack_139 = CONCAT31((int3)iVar9,(undefined1)uStack_139);
            pppuStack_140 = ppppuVar12;
          }
          if (uVar20 != 0) {
            if (-1 < (int)uVar31) {
              ppppuVar10 = &pppuStack_14;
            }
            memory_copy(0,0,uVar20,ppppuVar10,ppppuVar12);
          }
          *(undefined1 *)((undefined8 *)(uVar20 + (int)ppppuVar12) + 1) = 0;
          *(undefined8 *)(uVar20 + (int)ppppuVar12) = 0x694865676174732e;
          iStack_40 = iVar7;
          uStack_3c = uVar8;
          ppuStack_38 = ppuVar4;
          uStack_34 = uVar26;
          uStack_30 = uVar25;
          piStack_2c = piVar21;
          uStack_28 = uVar27;
          piStack_24 = piVar32;
          iVar11 = unnamed_function_8881(iVar11,&pppuStack_140,&iStack_40);
          if (cStack_135 < '\0') {
            unnamed_function_14769(pppuStack_140);
          }
          iVar7 = piVar19[5];
          if (iVar11 != iVar7) {
            puVar15 = (undefined8 *)(iVar11 + 0x38);
            iVar9 = (int)*(char *)(iVar7 + 0x43);
            if (*(char *)(iVar11 + 0x43) < '\0') {
              param2_00 = *(undefined8 **)(iVar7 + 0x38);
              if (-1 < iVar9) {
                param2_00 = (undefined8 *)(iVar7 + 0x38);
              }
              iVar7 = *(int *)(iVar7 + 0x3c);
              if (-1 < iVar9) {
                iVar7 = iVar9;
              }
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                        (puVar15,param2_00,iVar7);
            }
            else if (iVar9 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                        (puVar15,*(undefined4 *)(iVar7 + 0x38),*(undefined4 *)(iVar7 + 0x3c));
            }
            else {
              *(undefined4 *)(iVar11 + 0x40) = *(undefined4 *)(iVar7 + 0x40);
              *puVar15 = *(undefined8 *)(iVar7 + 0x38);
            }
          }
          ppppuVar10 = (undefined4 ****)pppuStack_14;
          *(undefined1 *)(iVar11 + 0x100) = 1;
          *(int *)(iVar11 + 0x104) = (int)dVar6 + 1;
          uVar31 = (uint)uStack_c._3_1_;
          uVar20 = uStack_10;
          if (-1 < (int)uVar31) {
            uVar20 = uVar31;
          }
          uVar22 = uVar20 + 10;
          if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
          if (uVar22 < 0xb) {
            cStack_135 = (char)uVar22;
            ppppuVar12 = &pppuStack_140;
          }
          else {
            ppppuVar12 = (undefined4 ****)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
            iVar7 = (uVar22 & 0x7ffffff0) + 0x80000010;
            cStack_135 = (char)((uint)iVar7 >> 0x18);
            uStack_13c = (undefined2)uVar22;
            uStack_13a = (undefined1)(uVar22 >> 0x10);
            uStack_139._0_1_ = (undefined1)(uVar22 >> 0x18);
            uStack_139 = CONCAT31((int3)iVar7,(undefined1)uStack_139);
            pppuStack_140 = ppppuVar12;
          }
          if (uVar20 != 0) {
            if (-1 < (int)uVar31) {
              ppppuVar10 = &pppuStack_14;
            }
            memory_copy(0,0,uVar20,ppppuVar10,ppppuVar12);
          }
          puVar15 = (undefined8 *)((int)ppppuVar12 + uVar20);
          *(undefined1 *)((int)puVar15 + 10) = 0;
          *(undefined2 *)(puVar15 + 1) = uRam0013d1ff;
          *puVar15 = uRam0013d1f7;
          iStack_40 = 0;
          uStack_3c = 0;
          ppuStack_38 = (undefined4 ***)0x0;
          uStack_34 = 0;
          uStack_30 = uVar25;
          piStack_2c = piVar21;
          uStack_28 = uVar27;
          piStack_24 = piVar32;
          iVar11 = unnamed_function_8881(iVar11,&pppuStack_140,&iStack_40);
          piVar19[7] = iVar11;
          if (cStack_135 < '\0') {
            unnamed_function_14769(pppuStack_140);
          }
          *(double *)(piVar19 + 8) = dVar6;
        }
      }
      uStack_104 = 8;
      uStack_108 = 0x1343fd;
      iVar11 = piVar19[6];
      uStack_3d0 = 0x8001343fd;
      uVar8 = unnamed_function_7014(param3,&uStack_3d0);
      unnamed_function_11011(piVar19,iVar11,uVar8,0);
      uStack_10c = 5;
      uStack_110 = 0x142396;
      uStack_3d8 = 0x500142396;
      iVar11 = unnamed_function_7015(param3,&uStack_3d8);
      if (iVar11 != 0) {
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        ppuStack_38 = (undefined4 ***)0x0;
        uStack_34 = 0;
        uStack_30 = 0;
        piStack_2c = (int *)0x0;
        iStack_40 = CONCAT31(iStack_40._1_3_,5);
        piStack_1c = (int *)export::_Znwm(0x18);
        piStack_1c[5] = 0;
        *piStack_1c = 0x174360;
        *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
        uStack_114 = 4;
        uStack_118 = 0x1460d2;
        uStack_139 = uStack_139 & 0xff;
        cStack_135 = '\0';
        uStack_134 = 0;
        pppuStack_140 = (undefined4 ***)CONCAT31(pppuStack_140._1_3_,3);
        piStack_20 = piStack_1c + 3;
        puStack_12c = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_12c + 0x17) = 6;
        *puStack_12c = 0x174328;
        *(undefined8 *)(puStack_12c + 1) = 0;
        *(undefined1 *)((int)puStack_12c + 0x12) = 0;
        *(undefined2 *)(puStack_12c + 4) = uRam00139896;
        puStack_12c[3] = uRam00139892;
        puStack_130 = puStack_12c + 3;
        auStack_128 = ZEXT816(0);
        auStack_3f0 = ZEXT816(0);
        uStack_3e0 = CONCAT44(uStack_114,uStack_118);
        auStack_408._4_2_ = uStack_13c;
        auStack_408._0_4_ = pppuStack_140;
        auStack_408[6] = uStack_13a;
        auStack_408._7_4_ = uStack_139;
        auStack_408[0xb] = cStack_135;
        auStack_408._12_4_ = uStack_134;
        uStack_3f8 = CONCAT44(puStack_12c,puStack_130);
        unnamed_function_7016(&iStack_40,&uStack_3e0,auStack_408);
        ppppuVar10 = (undefined4 ****)pppuStack_14;
        uStack_144 = 2;
        uStack_148 = 0x146670;
        uVar31 = (uint)uStack_c._3_1_;
        uVar20 = uStack_10;
        if (-1 < (int)uVar31) {
          uVar20 = uVar31;
        }
        uVar22 = uVar20 + 6;
        if (0x7fffffee < uVar22) goto code_r0x80b6bcfd;
        if (uVar22 < 0xb) {
          uStack_178 = CONCAT13((char)uVar22,(undefined3)uStack_178);
          puVar15 = &uStack_180;
        }
        else {
          puVar15 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          uStack_178 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_180 = CONCAT44(uVar22,puVar15);
        }
        if (uVar20 != 0) {
          if (-1 < (int)uVar31) {
            ppppuVar10 = &pppuStack_14;
          }
          memory_copy(0,0,uVar20,ppppuVar10,puVar15);
        }
        puVar23 = (undefined4 *)(uVar20 + (int)puVar15);
        *(undefined1 *)((int)puVar23 + 6) = 0;
        *(undefined2 *)(puVar23 + 1) = uRam00142399;
        *puVar23 = uRam00142395;
        iStack_168 = 0;
        uStack_164 = 0;
        piStack_170 = (int *)CONCAT31(piStack_170._1_3_,3);
        puStack_15c = (undefined4 *)export::_Znwm(0x18);
        *puStack_15c = 0x174328;
        *(undefined8 *)(puStack_15c + 1) = 0;
        puStack_15c[5] = uStack_178;
        *(undefined8 *)(puStack_15c + 3) = uStack_180;
        auStack_420 = ZEXT816(0);
        puStack_160 = puStack_15c + 3;
        uStack_180 = 0;
        uStack_178 = 0;
        auStack_438._4_4_ = uStack_16c;
        auStack_438._0_4_ = piStack_170;
        auStack_438._8_4_ = iStack_168;
        auStack_438._12_4_ = uStack_164;
        uStack_410 = CONCAT44(uStack_144,uStack_148);
        uStack_428 = CONCAT44(puStack_15c,puStack_160);
        auStack_158 = auStack_420;
        unnamed_function_7016(&iStack_40,&uStack_410,auStack_438);
        uStack_1a4 = 5;
        uStack_1a8 = 0x142396;
        uStack_440 = 0x500142396;
        uVar8 = unnamed_function_7014(param3,&uStack_440);
        uStack_1ac = 4;
        uStack_1b0 = 0x13393e;
        uStack_448 = 0x40013393e;
        uVar8 = unnamed_function_7014(uVar8,&uStack_448);
        unnamed_function_11010(&uStack_1a0,uVar8);
        _auStack_1c0 = ZEXT816(0);
        uStack_1d0 = 0;
        uStack_1cc = 0;
        uStack_1c8 = 0;
        piStack_1c4 = (int *)0x0;
        uStack_1d8._0_1_ = 4;
        puVar23 = (undefined4 *)export::_Znwm(0x18);
        puVar23[5] = 0;
        *puVar23 = 0x1743b8;
        *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
        uStack_200 = 2;
        auStack_1bc._0_4_ = puVar23;
        uStack_1f0 = 0;
        auStack_1e8 = ZEXT816(0);
        uStack_468 = uStack_1a0;
        uStack_460 = 0;
        auStack_458 = ZEXT816(0);
        auStack_1c0 = (undefined1  [4])(puVar23 + 3);
        uStack_1f8 = uStack_1a0;
        uStack_470 = CONCAT71(uStack_1ff,2);
        unnamed_function_7013(&uStack_1d8,&uStack_470);
        uStack_228 = 2;
        uStack_218 = 0;
        auStack_210 = ZEXT816(0);
        uStack_488 = 0;
        auStack_480 = ZEXT816(0);
        uStack_220 = uStack_198;
        uStack_490 = uStack_198;
        uStack_498 = CONCAT71(uStack_227,2);
        unnamed_function_7013(&uStack_1d8,&uStack_498);
        uStack_250 = 2;
        uStack_240 = 0;
        auStack_238 = ZEXT816(0);
        uStack_4b0 = 0;
        auStack_4a8 = ZEXT816(0);
        uStack_248 = uStack_190;
        uStack_4b8 = uStack_190;
        uStack_4c0 = CONCAT71(uStack_24f,2);
        unnamed_function_7013(&uStack_1d8,&uStack_4c0);
        uStack_278 = 2;
        uStack_268 = 0;
        auStack_260 = ZEXT816(0);
        uStack_4d8 = 0;
        auStack_4d0 = ZEXT816(0);
        uStack_270 = uStack_188;
        uStack_4e0 = uStack_188;
        uStack_4e8 = CONCAT71(uStack_277,2);
        unnamed_function_7013(&uStack_1d8,&uStack_4e8);
        uStack_27c = 4;
        uStack_280 = 0x13393e;
        uStack_518 = CONCAT71(uStack_1d8._1_7_,(undefined1)uStack_1d8);
        auVar2._8_4_ = uStack_1d0;
        auVar2._0_8_ = uStack_518;
        auVar2._12_4_ = uStack_1cc;
        uStack_2a0 = auVar2._8_8_;
        uStack_298 = uStack_1c8;
        piStack_294 = piStack_1c4;
        if (piStack_1c4 != (int *)0x0) {
          piStack_1c4[1] = piStack_1c4[1] + 1;
        }
        uStack_290 = auStack_1c0;
        iStack_28c = auStack_1bc._0_4_;
        if (auStack_1bc._0_4_ != 0) {
          *(int *)(auStack_1bc._0_4_ + 4) = *(int *)(auStack_1bc._0_4_ + 4) + 1;
        }
        uStack_288 = auStack_1bc._4_4_;
        iStack_284 = auStack_1bc._8_4_;
        if (auStack_1bc._8_4_ != 0) {
          *(int *)(auStack_1bc._8_4_ + 4) = *(int *)(auStack_1bc._8_4_ + 4) + 1;
        }
        uStack_4f0 = 0x40013393e;
        auStack_510._8_4_ = uStack_1c8;
        auStack_510._0_8_ = uStack_2a0;
        auStack_510._12_4_ = piStack_1c4;
        auStack_500 = _auStack_1c0;
        uStack_2a8 = uStack_518;
        unnamed_function_7016(&iStack_40,&uStack_4f0,&uStack_518);
        uStack_2ac = 4;
        uStack_2b0 = 0x130738;
        uStack_2d0 = 0;
        uStack_2d8 = 3;
        puStack_2c4 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_2c4 + 0x17) = 0;
        *puStack_2c4 = 0x174328;
        *(undefined8 *)(puStack_2c4 + 1) = 0;
        *(undefined1 *)(puStack_2c4 + 3) = 0;
        puStack_2c8 = puStack_2c4 + 3;
        auStack_2c0 = ZEXT816(0);
        auStack_530 = ZEXT816(0);
        uStack_520 = CONCAT44(uStack_2ac,uStack_2b0);
        auStack_548._1_7_ = uStack_2d7;
        auStack_548[0] = uStack_2d8;
        auStack_548._8_8_ = uStack_2d0;
        uStack_538 = CONCAT44(puStack_2c4,puStack_2c8);
        unnamed_function_7016(&iStack_40,&uStack_520,auStack_548);
        uStack_30c = 5;
        uStack_310 = 0x142396;
        uStack_2dc = 2;
        uStack_2e0 = 0x140ba4;
        uStack_550 = 0x500142396;
        uVar8 = unnamed_function_7014(param3,&uStack_550);
        uStack_314 = 5;
        uStack_318 = 0x143d1f;
        uStack_558 = 0x500143d1f;
        pauVar16 = (undefined1 (*) [16])unnamed_function_7014(uVar8,&uStack_558);
        uStack_308 = SUB168(*pauVar16,0);
        uStack_300 = SUB168(*pauVar16,8);
        uStack_2f8 = *(undefined4 *)pauVar16[1];
        iStack_2f4 = *(int *)(pauVar16[1] + 4);
        if (iStack_2f4 != 0) {
          *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
        }
        uStack_2f0 = *(undefined4 *)(pauVar16[1] + 8);
        iStack_2ec = *(int *)(pauVar16[1] + 0xc);
        uVar3 = *(undefined8 *)(pauVar16[1] + 8);
        if (iStack_2ec != 0) {
          *(int *)(iStack_2ec + 4) = *(int *)(iStack_2ec + 4) + 1;
        }
        uStack_2e8 = *(undefined4 *)pauVar16[2];
        iStack_2e4 = *(int *)(pauVar16[2] + 4);
        if (iStack_2e4 != 0) {
          *(int *)(iStack_2e4 + 4) = *(int *)(iStack_2e4 + 4) + 1;
        }
        uStack_560 = CONCAT44(uStack_2dc,uStack_2e0);
        uStack_588 = uStack_308;
        auStack_580._8_4_ = uStack_2f8;
        auStack_580._0_8_ = uStack_300;
        auStack_580._12_4_ = iStack_2f4;
        auStack_570._8_4_ = uStack_2e8;
        auStack_570._0_8_ = uVar3;
        auStack_570._12_4_ = iStack_2e4;
        unnamed_function_7016(&iStack_40,&uStack_560,&uStack_588);
        iVar11 = piVar19[5];
        uVar8 = unnamed_function_11284(&iStack_40);
        iVar11 = unnamed_function_10542(iVar11,uVar8);
        *(undefined4 *)(iVar11 + 0x318) = 0x2dcb;
        uVar8 = *(undefined4 *)(iVar11 + 0x310);
        *(int **)(iVar11 + 0x310) = piVar19;
        iVar7 = *(int *)(iVar11 + 0x31c);
        *(undefined4 *)(iVar11 + 0x31c) = 0x1ce15c;
        uVar20 = *(uint *)(iVar7 + 4);
        if (uVar20 != 0) {
          (**(code **)((ulonglong)uVar20 * 4))(uVar8);
        }
        uVar8 = auStack_1bc._8_4_;
        if (((int *)auStack_1bc._8_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1bc._8_4_ + 4), *(int *)(auStack_1bc._8_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._8_4_ + 8) * 4))(auStack_1bc._8_4_);
          iVar11 = *(int *)(uVar8 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        uVar8 = auStack_1bc._0_4_;
        if (((int *)auStack_1bc._0_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_1bc._0_4_ + 4), *(int *)(auStack_1bc._0_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1bc._0_4_ + 8) * 4))(auStack_1bc._0_4_);
          iVar11 = *(int *)(uVar8 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
          }
        }
        piVar21 = piStack_1c4;
        if ((piStack_1c4 != (int *)0x0) &&
           (iVar11 = piStack_1c4[1], piStack_1c4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
          iVar11 = piVar21[2];
          if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar11 = piVar21[2];
          if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar11 = piVar21[2];
          if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
        piVar21 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar11 = piVar21[2];
          if ((iVar11 == 0) || (piVar21[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
          }
        }
      }
    }
    else {
      uStack_13c = 5;
      uStack_13a = 0;
      uStack_139 = uStack_139 & 0xffffff00;
      pppuStack_140 = (undefined4 ****)0x145d21;
      uStack_590 = 0x500145d21;
      uVar8 = unnamed_function_7014(param3,&uStack_590);
      unnamed_function_11010(&iStack_40,uVar8);
      iVar11 = unnamed_function_8881(iVar7,&pppuStack_14,&iStack_40);
      piVar19[4] = iVar11;
      uStack_16c = 0xb;
      piStack_170 = (int *)0x13d77f;
      uStack_598 = 0xb0013d77f;
      uVar8 = unnamed_function_7014(param3,&uStack_598);
      iVar11 = unnamed_function_7010(uVar8);
      iVar7 = piVar19[4];
      *(byte *)(iVar7 + 0x2a8) = (byte)iVar11 ^ 1;
      if (iVar11 == 0) {
        *(undefined4 *)(iVar7 + 0x318) = 0x2dc8;
        iVar11 = *(int *)(iVar7 + 0x31c);
        *(undefined4 *)(iVar7 + 0x31c) = 0x1ce09c;
        uVar20 = *(uint *)(iVar11 + 4);
        if (uVar20 != 0) {
          (**(code **)((ulonglong)uVar20 * 4))(*(undefined4 *)(iVar7 + 0x310));
        }
      }
      iVar11 = piVar19[4];
      *(undefined1 *)(iVar11 + 0x399) = 1;
      *(undefined1 *)(iVar11 + 0x90) = 0;
      uStack_3c = 8;
      iStack_40 = 0x1343fd;
      uStack_5a0 = 0x8001343fd;
      uVar8 = unnamed_function_7014(param3,&uStack_5a0);
      unnamed_function_11011(piVar19,iVar11,uVar8,0);
    }
    if (piVar19[0x1a] != 0) {
      puVar23 = (undefined4 *)piVar19[0x19];
      puVar24 = puVar23 + piVar19[0x1a];
      do {
        uStack_5b4 = 9;
        uStack_5b8 = 0x13d306;
        uVar8 = *puVar23;
        uStack_5d0 = 0x90013d306;
        pcVar13 = (char *)unnamed_function_7014(uVar8,&uStack_5d0);
        uStack_5b9 = 0;
        auStack_5c4[0] = 0;
        puVar15 = *(undefined8 **)(pcVar13 + 0x10);
        if (*pcVar13 != '\x03') {
          puVar15 = (undefined8 *)auStack_5c4;
        }
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_5b0,*(undefined4 *)puVar15,*(undefined4 *)((int)puVar15 + 4));
        }
        else {
          uStack_5a8 = *(int *)(puVar15 + 1);
          uStack_5b0 = *puVar15;
        }
        uVar31 = (uint)uStack_5a8._3_1_;
        uVar20 = uStack_5b0._4_4_;
        if (-1 < (int)uVar31) {
          uVar20 = uVar31;
        }
        if ((uVar20 != 0) && (piVar21 = (int *)piVar19[0x1d], piVar21 != (int *)0x0)) {
          puVar15 = (undefined8 *)uStack_5b0;
          if (-1 < (int)uVar31) {
            puVar15 = &uStack_5b0;
          }
          do {
            while( true ) {
              uVar31 = (uint)*(char *)((int)piVar21 + 0x1b);
              piVar32 = (int *)piVar21[4];
              if (-1 < (int)uVar31) {
                piVar32 = piVar21 + 4;
              }
              uVar22 = piVar21[5];
              if (-1 < (int)uVar31) {
                uVar22 = uVar31;
              }
              uVar31 = uVar22;
              if (uVar20 <= uVar22) {
                uVar31 = uVar20;
              }
              iVar11 = unnamed_function_14743(puVar15,piVar32,uVar31);
              if (iVar11 != 0) break;
              if (uVar20 == uVar22) {
                if ((piVar21 != piVar19 + 0x1d) &&
                   (iVar11 = *(int *)(piVar21[7] + 0xb4), iVar11 != 0)) {
                  uVar25 = *(undefined4 *)(iVar11 + 0x318);
                  uVar26 = *(undefined4 *)(iVar11 + 0x310);
                  uVar27 = *(undefined4 *)(iVar11 + 0x314);
                  puVar28 = *(uint **)(iVar11 + 0x31c);
                  if (*puVar28 != 0) {
                    uVar26 = (**(code **)((ulonglong)*puVar28 * 4))(uVar26);
                  }
                  if (*(int *)(iVar11 + 800) == 0) {
                    *(undefined1 *)(iVar11 + 0x2a8) = 1;
                    uVar14 = uVar26;
                    if (*puVar28 != 0) {
                      uVar14 = (**(code **)((ulonglong)*puVar28 * 4))(uVar26);
                    }
                    uVar20 = puVar28[1];
                    puVar17 = (undefined4 *)export::_Znwm(0x18);
                    puVar17[5] = puVar28;
                    puVar17[4] = uVar25;
                    puVar17[3] = uVar27;
                    puVar17[2] = uVar14;
                    puVar17[1] = uVar8;
                    *puVar17 = piVar19;
                    *(undefined4 *)(iVar11 + 0x318) = 0x2dcc;
                    uVar8 = *(undefined4 *)(iVar11 + 0x310);
                    *(undefined4 **)(iVar11 + 0x310) = puVar17;
                    iVar7 = *(int *)(iVar11 + 0x31c);
                    *(undefined4 *)(iVar11 + 0x31c) = 0x1ce12c;
                    uVar31 = *(uint *)(iVar7 + 4);
                    if (uVar31 != 0) {
                      (**(code **)((ulonglong)uVar31 * 4))(uVar8);
                    }
                    puVar29 = (uint *)0x1743cc;
                    if (uVar20 == 0) {
                      puVar29 = puVar28;
                    }
                    if (puVar29[1] != 0) {
                      (**(code **)((ulonglong)puVar29[1] * 4))(uVar14);
                      if (puVar29[1] != 0) {
                        (**(code **)((ulonglong)puVar29[1] * 4))(uVar14);
                      }
                    }
                  }
                  if (puVar28[1] != 0) {
                    (**(code **)((ulonglong)puVar28[1] * 4))(uVar26);
                  }
                }
                goto code_r0x80b6bca7;
              }
              if (uVar20 < uVar22) goto code_r0x80b6bb70;
code_r0x80b6bc9c:
              piVar21 = (int *)piVar21[1];
              if (piVar21 == (int *)0x0) goto code_r0x80b6bca7;
            }
            if (-1 < iVar11) goto code_r0x80b6bc9c;
code_r0x80b6bb70:
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
code_r0x80b6bca7:
        if (uStack_5a8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_5b0);
        }
        puVar23 = puVar23 + 1;
      } while (puVar23 != puVar24);
    }
    if ((int)uStack_c < 0) {
      unnamed_function_14769(pppuStack_14);
    }
  }
  return uVar18;
}



/* F11007   WASM index 11007  Address 0x80b6bd03 */

void unnamed_function_11007(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f3d34;
  unnamed_function_11052(&uStack_4,uRam001f3d38);
  return;
}



/* F11008   WASM index 11008  Address 0x80b6bd37 */

undefined4 * unnamed_function_11008(undefined4 *param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  int param1_01;
  undefined4 *puStack_4;
  
  if (param1[0x28] != 0) {
    param1[0x29] = 0;
    unnamed_function_14769(param1[0x28]);
  }
  if (param1[0x25] != 0) {
    param1[0x26] = 0;
    unnamed_function_14769(param1[0x25]);
  }
  if (param1[0x22] != 0) {
    param1[0x23] = 0;
    unnamed_function_14769(param1[0x22]);
  }
  if (param1[0x1f] != 0) {
    param1[0x20] = 0;
    unnamed_function_14769(param1[0x1f]);
  }
  puStack_4 = param1 + 0x1c;
  unnamed_function_11031(&puStack_4,param1[0x1d]);
  iVar1 = param1[0x19];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x1a] != 0) {
      iVar3 = param1[0x1a] << 2;
      do {
        piVar2 = (int *)(iVar3 + iVar1 + -4);
        param1_01 = *piVar2;
        *piVar2 = 0;
        if (param1_01 != 0) {
          param1_00 = unnamed_function_11030(param1_01);
          unnamed_function_14769(param1_00);
        }
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
      iVar3 = param1[0x19];
    }
    param1[0x1a] = iVar1 - iVar3 >> 2;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x17];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x15];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x13];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F11009   WASM index 11009  Address 0x80b6bf6b */

void unnamed_function_11009(int param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int *piVar4;
  int param1_01;
  undefined4 auStack_18 [2];
  char cStack_d;
  int iStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  cStack_1 = '\x06';
  uStack_6 = 0;
  iStack_c = iRam00141a8a;
  uStack_8 = uRam00141a8e;
  unnamed_function_11019(auStack_18,param1,&iStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(iStack_c);
  }
  iVar1 = unnamed_function_10549(auStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x430) != 0)) {
    unnamed_function_10544(*(int *)(iVar1 + 0x430),iVar1);
  }
  pauVar2 = (undefined1 (*) [16])(param1 + 0x10);
  iVar1 = *(int *)(param1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x430) != 0)) {
    *(undefined1 *)(iVar1 + 0x399) = 0;
    iVar1 = unnamed_function_9285();
    iVar3 = *(int *)*pauVar2;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x430)) {
      if (iVar1 == iVar3) {
        unnamed_function_9289(0);
        iVar3 = *(int *)*pauVar2;
        break;
      }
    }
    unnamed_function_10544(*(undefined4 *)(iVar3 + 0x430),iVar3);
  }
  *(undefined4 *)(param1 + 0x30) = 0;
  *(undefined8 *)(param1 + 0x28) = 0;
  *pauVar2 = ZEXT216(0);
  iVar1 = *(int *)(param1 + 100);
  iVar3 = iVar1;
  if (*(int *)(param1 + 0x68) != 0) {
    iVar3 = *(int *)(param1 + 0x68) << 2;
    do {
      piVar4 = (int *)(iVar3 + iVar1 + -4);
      param1_01 = *piVar4;
      *piVar4 = 0;
      if (param1_01 != 0) {
        param1_00 = unnamed_function_11030(param1_01);
        unnamed_function_14769(param1_00);
      }
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
    iVar3 = *(int *)(param1 + 100);
  }
  *(uint *)(param1 + 0x68) = CONCAT22((short)(iVar1 - iVar3 >> 0x12),(short)(iVar1 - iVar3 >> 2));
  iStack_c = param1 + 0x70;
  unnamed_function_11031(&iStack_c,*(undefined4 *)(param1 + 0x74));
  *(undefined8 *)(param1 + 0xc0) = 0;
  *(undefined4 *)(param1 + 0xa4) = 0;
  *(undefined4 *)(param1 + 0x98) = 0;
  *(undefined4 *)(param1 + 0x8c) = 0;
  *(undefined4 *)(param1 + 0x80) = 0;
  *(int *)(param1 + 0x70) = param1 + 0x74;
  *(undefined8 *)(param1 + 0x74) = 0;
  return;
}



/* F11010   WASM index 11010  Address 0x80b6c14d */

void unnamed_function_11010(undefined8 *param1,char *param2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  
  if (*param2 == '\x04') {
    pcVar3 = (char *)unnamed_function_7012(param2,0);
    uVar4 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    pcVar3 = (char *)unnamed_function_7012(param2,1);
    uVar5 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar5 = 0;
    }
    pcVar3 = (char *)unnamed_function_7012(param2,2);
    uVar6 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar6 = 0;
    }
    pcVar3 = (char *)unnamed_function_7012(param2,3);
  }
  else {
    uStack_4 = 1;
    uStack_8 = 0x12f853;
    uStack_28 = 0x10012f853;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_28);
    uStack_c = 1;
    uStack_10 = 0x12f06b;
    uVar4 = *(undefined8 *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    uStack_30 = 0x10012f06b;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_30);
    uStack_14 = 1;
    uStack_18 = 0x130162;
    uVar5 = *(undefined8 *)(pcVar3 + 8);
    cVar2 = *pcVar3;
    uStack_38 = 0x100130162;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_38);
    uStack_1c = 1;
    uStack_20 = 0x13daef;
    uVar6 = *(undefined8 *)(pcVar3 + 8);
    uStack_40 = 0x10013daef;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar4 = 0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      uVar5 = 0;
    }
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar6 = 0;
    }
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_40);
  }
  param1[2] = uVar6;
  param1[1] = uVar5;
  *param1 = uVar4;
  uVar4 = *(undefined8 *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar4 = 0;
  }
  param1[3] = uVar4;
  return;
}



/* F11011   WASM index 11011  Address 0x80b6c337 */

void unnamed_function_11011
               (undefined4 *****param1,undefined4 ****param2,undefined4 param3,
               undefined4 ******param4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  int iVar9;
  undefined1 (*param1_00) [16];
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *******param1_01;
  undefined8 *puVar12;
  undefined4 ******ppppppuVar13;
  undefined1 (*pauVar14) [16];
  char *pcVar15;
  undefined4 *****pppppuVar16;
  undefined4 *****pppppuVar17;
  uint uVar18;
  undefined4 *******pppppppuVar19;
  int *piVar20;
  uint uVar21;
  undefined4 ****ppppuVar22;
  undefined4 ****ppppuVar23;
  undefined4 ****ppppuVar24;
  undefined4 ****ppppuVar25;
  undefined4 ****ppppuVar26;
  undefined4 ******ppppppuVar27;
  undefined4 *****pppppuVar28;
  undefined4 *****pppppuVar29;
  undefined4 *****pppppuVar30;
  undefined4 ****ppppuVar31;
  double dVar32;
  double dVar33;
  byte bVar34;
  int iVar35;
  undefined4 *******pppppppuVar36;
  undefined4 ***pppuVar37;
  undefined4 *****pppppuVar38;
  undefined4 ****ppppuVar39;
  uint param2_00;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auStack_9b8 [16];
  undefined1 auStack_9a8 [16];
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined1 auStack_988 [16];
  undefined1 auStack_978 [16];
  undefined8 uStack_968;
  undefined1 auStack_960 [16];
  undefined8 uStack_950;
  undefined1 auStack_948 [16];
  undefined8 uStack_938;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [16];
  undefined8 uStack_910;
  undefined1 auStack_908 [16];
  undefined8 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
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
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [16];
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined1 auStack_740 [16];
  undefined8 uStack_730;
  undefined1 auStack_728 [16];
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 auStack_700 [16];
  undefined1 auStack_6f0 [16];
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined1 auStack_648 [16];
  undefined1 auStack_638 [16];
  undefined8 uStack_628;
  undefined1 auStack_620 [16];
  undefined8 uStack_610;
  undefined1 auStack_608 [16];
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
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
  undefined1 auStack_578 [16];
  undefined4 ****ppppuStack_568;
  undefined4 ****ppppuStack_564;
  undefined4 ****ppppuStack_560;
  undefined4 ****ppppuStack_55c;
  int *piStack_558;
  int *piStack_554;
  undefined8 uStack_550;
  undefined4 *****pppppuStack_548;
  undefined1 uStack_540;
  undefined7 uStack_53f;
  undefined8 uStack_538;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined1 auStack_528 [16];
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 auStack_510 [16];
  undefined4 ****ppppuStack_500;
  undefined4 ****ppppuStack_4fc;
  undefined4 ****ppppuStack_4f8;
  undefined4 ****ppppuStack_4f4;
  int *piStack_4f0;
  int *piStack_4ec;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined4 uStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 uStack_4b8;
  undefined4 *****pppppuStack_4b0;
  undefined1 uStack_4a8;
  undefined7 uStack_4a7;
  undefined8 uStack_4a0;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  undefined1 auStack_490 [16];
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *****pppppuStack_450;
  undefined4 ******ppppppuStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 ******ppppppuStack_378;
  uint uStack_374;
  char cStack_36d;
  undefined4 *****pppppuStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 *****apppppuStack_340 [2];
  undefined4 uStack_338;
  int iStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined4 uStack_300;
  int iStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 uStack_2c8;
  int iStack_2c0;
  undefined1 uStack_2b8;
  undefined7 uStack_2b7;
  undefined8 uStack_2b0;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  undefined1 auStack_2a0 [16];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  int *piStack_274;
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 uStack_258;
  undefined7 uStack_257;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 uStack_208;
  undefined7 uStack_207;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 uStack_1e0;
  undefined7 uStack_1df;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined4 *****pppppuStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined8 uStack_190;
  int iStack_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [16];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined1 auStack_138 [16];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 ******ppppppuStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 ****ppppuStack_d8;
  undefined4 ****ppppuStack_d4;
  undefined4 ****ppppuStack_d0;
  undefined4 ****ppppuStack_cc;
  int *piStack_c8;
  int *piStack_c4;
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
  undefined4 ******ppppppuStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param2_00 = 0;
  iVar9 = unnamed_function_7011(param3);
  if (iVar9 != 0) {
    do {
      param1_00 = (undefined1 (*) [16])unnamed_function_7012(param3,param2_00);
      uStack_54 = 4;
      uStack_58 = 0x142bfb;
      uStack_580 = 0x400142bfb;
      pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_580);
      uStack_e0._0_4_ = (undefined4 *******)((uint)(undefined4 *******)uStack_e0 & 0xffffff);
      uStack_e8._0_4_ = (undefined4 *******)((uint)(undefined4 *******)uStack_e8 & 0xffffff00);
      puVar12 = *(undefined8 **)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        puVar12 = &uStack_e8;
      }
      if (*(char *)((int)puVar12 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
      }
      else {
        uStack_48 = *(undefined4 *******)(puVar12 + 1);
        uStack_50 = *puVar12;
      }
      uStack_7c = 4;
      uStack_80 = 0x13393e;
      uStack_588 = 0x40013393e;
      uVar11 = unnamed_function_7014(param1_00,&uStack_588);
      unnamed_function_11010(&uStack_78,uVar11);
      uStack_84 = 5;
      uStack_88 = 0x1379f1;
      uStack_590 = 0x5001379f1;
      uVar11 = unnamed_function_7014(param1_00,&uStack_590);
      iVar9 = unnamed_function_7010(uVar11);
      if ((((iVar9 == 0) || (ppppuVar31 = param1[4], param1[4] == (undefined4 ****)0x0)) &&
          (ppppuVar31 = param2, param1[7] != (undefined4 ****)0x0)) && (param1[6] == param2)) {
        uStack_8c = 1;
        uStack_90 = 0x12e198;
        uStack_598 = 0x10012e198;
        pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_598);
        dVar40 = *(double *)(pcVar10 + 8);
        if (1 < (byte)(*pcVar10 - 1U)) {
          dVar40 = 0.0;
        }
        if (*(double *)(param1 + 8) < dVar40) {
          ppppuVar31 = param1[7];
        }
      }
      param1_01 = (undefined4 *******)export::_Znwm(0x370);
      memory_fill(0,0x360,0,param1_01);
      param1_01[0x75] = (undefined4 ******)0x0;
      param1_01[0x76] = (undefined4 ******)0x0;
      *(undefined1 *)((int)param1_01 + 0x1d2) = 1;
      param1_01[0x72] = (undefined4 ******)0x0;
      param1_01[0x73] = (undefined4 ******)0xbff00000;
      param1_01[0x70] = (undefined4 ******)0x0;
      param1_01[0x71] = (undefined4 ******)0x3ff00000;
      param1_01[0x6c] = (undefined4 ******)0x0;
      param1_01[0x6d] = (undefined4 ******)0xbff00000;
      *(undefined8 *)((int)param1_01 + 0x1d9) = 0;
      *(undefined1 (*) [16])(param1_01 + 0x7a) = ZEXT816(0);
      *(undefined1 (*) [16])(param1_01 + 0x7e) = ZEXT816(0);
      *(undefined1 (*) [16])(param1_01 + 0x82) = ZEXT816(0);
      *(undefined1 (*) [16])(param1_01 + 0x86) = ZEXT816(0);
      param1_01[0x90] = (undefined4 ******)0x0;
      param1_01[0x91] = (undefined4 ******)0x0;
      param1_01[0x8a] = (undefined4 ******)0xffffffff;
      param1_01[0x92] = (undefined4 ******)0x0;
      *(undefined1 (*) [16])(param1_01 + 0xa4) = ZEXT816(0);
      param1_01[0xa0] = (undefined4 ******)0x0;
      param1_01[0xa1] = (undefined4 ******)0x0;
      *(undefined1 *)(param1_01 + 0xa2) = 0;
      *(undefined1 (*) [16])(param1_01 + 0x94) = ZEXT816(0);
      *(undefined1 (*) [16])(param1_01 + 0x98) = ZEXT816(0);
      *(undefined1 (*) [16])(param1_01 + 0x9c) = ZEXT816(0);
      auVar42._8_8_ = 0x3fe0000000000000;
      auVar42._0_8_ = 0x3fe0000000000000;
      *(undefined1 (*) [16])(param1_01 + 0xac) = auVar42;
      auVar41._8_8_ = 0x3ff0000000000000;
      auVar41._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(param1_01 + 0xa8) = auVar41;
      *(undefined1 *)(param1_01 + 0xba) = 0;
      param1_01[0xb4] = (undefined4 ******)0x0;
      param1_01[0xb5] = (undefined4 ******)0x3ff00000;
      param1_01[0xb2] = (undefined4 ******)0x0;
      param1_01[0xb3] = (undefined4 ******)0x3ff00000;
      param1_01[0xbf] = (undefined4 ******)0x0;
      param1_01[0xc0] = (undefined4 ******)0x0;
      param1_01[0xc1] = (undefined4 ******)0x0;
      *(undefined1 (*) [16])(param1_01 + 0xbb) = ZEXT816(0);
      param1_01[0xc2] = (undefined4 ******)0x0;
      param1_01[0xc3] = (undefined4 ******)0x40668000;
      param1_01[0xcf] = (undefined4 ******)0x0;
      param1_01[0xd0] = (undefined4 ******)0x0;
      param1_01[0xd1] = (undefined4 ******)0x0;
      *(undefined1 (*) [16])(param1_01 + 0xcb) = ZEXT816(0);
      param1_01[200] = (undefined4 ******)0x0;
      param1_01[0xc9] = (undefined4 ******)0x0;
      *(undefined1 (*) [16])(param1_01 + 0xc4) = ZEXT816(0);
      *(undefined1 *)(param1_01 + 0xca) = 0;
      *(undefined1 (*) [16])(param1_01 + 0xd8) = ZEXT816(0);
      param1_01[0xd2] = (undefined4 ******)0x0;
      param1_01[0xd3] = (undefined4 ******)0x40668000;
      ppppppuStack_94 = param1_01;
      unnamed_function_241(param1_01,param1_00);
      pppppppuVar19 = param1_01 + 10;
      iVar9 = (int)uStack_48._3_1_;
      if (*(char *)((int)param1_01 + 0x33) < '\0') {
        iVar35 = uStack_50._4_4_;
        puVar12 = (undefined8 *)(int *)uStack_50;
        if (-1 < iVar9) {
          iVar35 = iVar9;
          puVar12 = &uStack_50;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (pppppppuVar19,puVar12,iVar35);
      }
      else if (iVar9 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (pppppppuVar19,(int *)uStack_50,uStack_50._4_4_);
      }
      else {
        param1_01[0xc] = uStack_48;
        *(undefined8 *)pppppppuVar19 = uStack_50;
      }
      uStack_98 = 2;
      uStack_9c = 0x146670;
      uStack_5a0 = 0x200146670;
      pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_5a0);
      uStack_1b0 = uStack_1b0 & 0xffffff;
      pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
      ppppppuVar13 = *(undefined4 *******)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        ppppppuVar13 = &pppppuStack_1b8;
      }
      if (*(char *)((int)ppppppuVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e8,*ppppppuVar13,ppppppuVar13[1]);
      }
      else {
        uStack_e0._0_4_ = (undefined4 *******)ppppppuVar13[2];
        uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar13;
        uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar13 >> 0x20);
      }
      if (*(char *)((int)param1_01 + 0x3f) < '\0') {
        unnamed_function_14769(param1_01[0xd]);
      }
      pppppppuVar19 = param1_01 + 0xd;
      param1_01[0xf] = (undefined4 *******)uStack_e0;
      *(ulonglong *)pppppppuVar19 = CONCAT44(uStack_e8._4_4_,(undefined4 *******)uStack_e8);
      param1_01[0x10] = param4;
      uStack_a0 = 6;
      uStack_a4 = 0x13ab32;
      uStack_5a8 = 0x60013ab32;
      uVar11 = unnamed_function_7014(param1_00,&uStack_5a8);
      uVar11 = unnamed_function_7010(uVar11);
      *(char *)(param1_01 + 0x11) = (char)uVar11;
      uStack_a8 = 5;
      uStack_ac = 0x14147f;
      uStack_5b0 = 0x50014147f;
      uVar11 = unnamed_function_7014(param1_00,&uStack_5b0);
      unnamed_function_241(param1_01 + 0x12,uVar11);
      uStack_b0 = 7;
      uStack_b4 = 0x1427cf;
      uStack_5b8 = 0x7001427cf;
      pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_5b8);
      uStack_1b0 = uStack_1b0 & 0xffffff;
      pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
      ppppppuVar13 = *(undefined4 *******)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        ppppppuVar13 = &pppppuStack_1b8;
      }
      if (*(char *)((int)ppppppuVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e8,*ppppppuVar13,ppppppuVar13[1]);
      }
      else {
        uStack_e0._0_4_ = (undefined4 *******)ppppppuVar13[2];
        uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar13;
        uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar13 >> 0x20);
      }
      if (*(char *)((int)param1_01 + 0x7b) < '\0') {
        unnamed_function_14769(param1_01[0x1c]);
      }
      pppppppuVar36 = param1_01 + 0x1c;
      param1_01[0x1e] = (undefined4 *******)uStack_e0;
      *(ulonglong *)pppppppuVar36 = CONCAT44(uStack_e8._4_4_,(undefined4 *******)uStack_e8);
      uStack_b8 = 0xc;
      uStack_bc = 0x142816;
      uStack_5c0 = 0xc00142816;
      pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_5c0);
      uStack_1b0 = uStack_1b0 & 0xffffff;
      pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
      ppppppuVar13 = *(undefined4 *******)(pcVar10 + 0x10);
      if (*pcVar10 != '\x03') {
        ppppppuVar13 = &pppppuStack_1b8;
      }
      if (*(char *)((int)ppppppuVar13 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_e8,*ppppppuVar13,ppppppuVar13[1]);
      }
      else {
        uStack_e0._0_4_ = (undefined4 *******)ppppppuVar13[2];
        uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar13;
        uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar13 >> 0x20);
      }
      if (*(char *)((int)param1_01 + 0x87) < '\0') {
        unnamed_function_14769(param1_01[0x1f]);
      }
      param1_01[0x21] = (undefined4 *******)uStack_e0;
      *(ulonglong *)(param1_01 + 0x1f) = CONCAT44(uStack_e8._4_4_,(undefined4 *******)uStack_e8);
      iVar35 = (int)uStack_48._3_1_;
      iVar9 = uStack_50._4_4_;
      if (-1 < iVar35) {
        iVar9 = iVar35;
      }
      if (iVar9 == 6) {
        piVar20 = (int *)uStack_50;
        if (-1 < iVar35) {
          piVar20 = (int *)&uStack_50;
        }
        if (*piVar20 != 0x63696c73 || (short)piVar20[1] != 0x6465) goto code_r0x80b6cbc3;
        uStack_ec = 5;
        uStack_f0 = 0x1459b0;
        uStack_5c8 = 0x5001459b0;
        pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_5c8);
        if (*pcVar10 == '\x04') {
          uStack_f4 = 5;
          uStack_f8 = 0x1459b0;
          uStack_5d0 = 0x5001459b0;
          pauVar14 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_5d0);
          auVar42 = *pauVar14;
          uStack_e8._0_4_ = auVar42._0_4_;
          uStack_e8._4_4_ = auVar42._4_4_;
          uStack_e0._0_4_ = auVar42._8_4_;
          uStack_e0._4_4_ = auVar42._12_4_;
          ppppuStack_d8 = *(undefined4 *****)pauVar14[1];
          ppppuStack_d4 = *(undefined4 *****)(pauVar14[1] + 4);
          if ((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) {
            ((undefined4 *****)ppppuStack_d4)[1] =
                 (undefined4 ****)((int)((undefined4 *****)ppppuStack_d4)[1] + 1);
          }
          ppppuStack_d0 = *(undefined4 *****)(pauVar14[1] + 8);
          ppppuStack_cc = *(undefined4 *****)(pauVar14[1] + 0xc);
          if ((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) {
            ((undefined4 *****)ppppuStack_cc)[1] =
                 (undefined4 ****)((int)((undefined4 *****)ppppuStack_cc)[1] + 1);
          }
          piStack_c8 = *(int **)pauVar14[2];
          piStack_c4 = *(int **)(pauVar14[2] + 4);
          if (piStack_c4 != (int *)0x0) {
            piStack_c4[1] = piStack_c4[1] + 1;
          }
        }
        else {
          unnamed_function_8886(&uStack_e8,0.0,0.0,0.0,0.0);
        }
      }
      else {
code_r0x80b6cbc3:
        unnamed_function_8886(&uStack_e8,0.0,0.0,0.0,0.0);
      }
      unnamed_function_241(param1_01 + 0x22,&uStack_e8);
      piVar20 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar9 = piVar20[2];
        if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
        }
      }
      ppppuVar39 = ppppuStack_cc;
      if (((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) &&
         (ppppuVar22 = (undefined4 ****)ppppuStack_cc[1],
         ppppuStack_cc[1] = (undefined4 ****)((int)ppppuVar22 + -1),
         ppppuVar22 == (undefined4 ****)0x0)) {
        (**(code **)(ZEXT48((*ppppuStack_cc)[2]) * 4))(ppppuStack_cc);
        ppppuVar22 = (undefined4 ****)ppppuVar39[2];
        if ((ppppuVar22 == (undefined4 ****)0x0) ||
           (ppppuVar39[2] = (undefined4 ****)((int)ppppuVar22 + -1),
           ppppuVar22 == (undefined4 ****)0x0)) {
          (**(code **)(ZEXT48((*ppppuVar39)[4]) * 4))(ppppuVar39);
        }
      }
      ppppuVar39 = ppppuStack_d4;
      if (((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) &&
         (ppppuVar22 = (undefined4 ****)ppppuStack_d4[1],
         ppppuStack_d4[1] = (undefined4 ****)((int)ppppuVar22 + -1),
         ppppuVar22 == (undefined4 ****)0x0)) {
        (**(code **)(ZEXT48((*ppppuStack_d4)[2]) * 4))(ppppuStack_d4);
        ppppuVar22 = (undefined4 ****)ppppuVar39[2];
        if ((ppppuVar22 == (undefined4 ****)0x0) ||
           (ppppuVar39[2] = (undefined4 ****)((int)ppppuVar22 + -1),
           ppppuVar22 == (undefined4 ****)0x0)) {
          (**(code **)(ZEXT48((*ppppuVar39)[4]) * 4))(ppppuVar39);
        }
      }
      unnamed_function_11019(&ppppppuStack_104,param1,pppppppuVar19);
      iVar35 = (int)uStack_48._3_1_;
      bVar5 = -1 < iVar35;
      iVar9 = uStack_50._4_4_;
      if (bVar5) {
        iVar9 = iVar35;
      }
      if (iVar9 == 5) {
        piVar20 = (int *)uStack_50;
        if (bVar5) {
          piVar20 = (int *)&uStack_50;
        }
        if (*piVar20 == 0x756f7267 && (char)piVar20[1] == 'p') {
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_78);
          param1_01[0x2d] = ppppppuVar13;
        }
        else {
          piVar20 = (int *)uStack_50;
          if (-1 < iVar35) {
            piVar20 = (int *)&uStack_50;
          }
          if (*piVar20 == 0x67616d69 && (char)piVar20[1] == 'e') {
            unnamed_function_8886(&uStack_e8,0.0,0.0,0.0,0.0);
            ppppppuVar13 = (undefined4 ******)
                           unnamed_function_11012
                                     (ppppuVar31,&ppppppuStack_104,&uStack_78,pppppppuVar36,
                                      &uStack_e8);
            piVar20 = piStack_c4;
            param1_01[0x2d] = ppppppuVar13;
            if ((piStack_c4 != (int *)0x0) &&
               (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            ppppuVar31 = ppppuStack_cc;
            if (((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_cc[1],
               ppppuStack_cc[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_cc)[2]) * 4))(ppppuStack_cc);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
            ppppuVar31 = ppppuStack_d4;
            if (((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_d4[1],
               ppppuStack_d4[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_d4)[2]) * 4))(ppppuStack_d4);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
          }
          else {
            piVar20 = (int *)uStack_50;
            if (-1 < iVar35) {
              piVar20 = (int *)&uStack_50;
            }
            if (*piVar20 != 0x6562616c || (char)piVar20[1] != 'l') goto code_r0x80b6dd4e;
            uStack_108 = 4;
            uStack_10c = 0x130738;
            uStack_780 = 0x400130738;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_780);
            uStack_1b0 = uStack_1b0 & 0xffffff;
            pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
            ppppppuVar13 = *(undefined4 *******)(pcVar10 + 0x10);
            if (*pcVar10 != '\x03') {
              ppppppuVar13 = &pppppuStack_1b8;
            }
            if (*(char *)((int)ppppppuVar13 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_e8,*ppppppuVar13,ppppppuVar13[1]);
            }
            else {
              uStack_e0._0_4_ = (undefined4 *******)ppppppuVar13[2];
              uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar13;
              uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar13 >> 0x20)
              ;
            }
            uStack_110 = 5;
            uStack_114 = 0x143d1f;
            uStack_788 = 0x500143d1f;
            uVar11 = unnamed_function_7014(param1_00,&uStack_788);
            ppppppuVar13 = (undefined4 ******)
                           unnamed_function_8883
                                     (ppppuVar31,&ppppppuStack_104,&uStack_78,&uStack_e8,uVar11);
            param1_01[0x2d] = ppppppuVar13;
            if ((int)(undefined4 *******)uStack_e0 < 0) {
              unnamed_function_14769((undefined4 *******)uStack_e8);
            }
            uStack_118 = 3;
            uStack_11c = 0x1429de;
            uStack_790 = 0x3001429de;
            uVar11 = unnamed_function_7014(param1_00,&uStack_790);
            iVar9 = unnamed_function_7010(uVar11);
            if (iVar9 != 0) {
              ppppppuVar13 = param1_01[0x2d];
              *(undefined1 *)((int)ppppppuVar13 + 0x1dd) = 1;
              if (*(char *)((int)ppppppuVar13 + 0x4ef) < '\0') {
                *(undefined1 *)ppppppuVar13[0x139] = 0;
                ppppppuVar13[0x13a] = (undefined4 *****)0x0;
              }
              else {
                *(undefined1 *)((int)ppppppuVar13 + 0x4ef) = 0;
                *(undefined1 *)(ppppppuVar13 + 0x139) = 0;
              }
            }
          }
        }
code_r0x80b6e7e6:
        ppppppuVar13 = ppppppuStack_94;
        ppppppuStack_378 = ppppppuStack_94;
        pppppuStack_1b8 = (undefined4 *****)(param1[0x19] + (int)param1[0x1a]);
        uStack_e0._0_4_ = (undefined4 *******)(param1 + 0x19);
        uStack_e8._4_4_ = &ppppppuStack_94;
        uStack_e8._0_4_ = (undefined4 *******)&pppppuStack_1b8;
        if (param1[0x1a] == param1[0x1b]) {
          unnamed_function_1841(&uStack_e8);
          ppppppuVar13 = (undefined4 ******)pppppuStack_1b8;
        }
        else {
          ppppppuStack_94 = (undefined4 *******)0x0;
          *pppppuStack_1b8 = ppppppuVar13;
          ppppppuVar13 = (undefined4 ******)pppppuStack_1b8 + 1;
        }
        ppppppuVar27 = ppppppuStack_378;
        param1[0x1a] = (undefined4 ****)((int)ppppppuVar13 - (int)param1[0x19] >> 2);
        ppppppuVar13 = param1_01[0xe];
        if (-1 < *(char *)((int)param1_01 + 0x3f)) {
          ppppppuVar13 = (undefined4 ******)(int)*(char *)((int)param1_01 + 0x3f);
        }
        if (ppppppuVar13 != (undefined4 ******)0x0) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,pppppppuVar19);
          pppppuStack_1b8 = param1 + 0x1c;
          unnamed_function_1331(&uStack_e8,&pppppuStack_1b8,pppppppuVar19,&uStack_2e0);
          ((undefined4 *******)uStack_e8)[7] = ppppppuVar27;
        }
        uStack_384 = 5;
        uStack_388 = 0x1346bc;
        ppppppuVar13 = param1_01[0x2d];
        uStack_7e0 = 0x5001346bc;
        iVar9 = unnamed_function_7015(param1_00,&uStack_7e0);
        if (iVar9 != 0) {
          uStack_38c = 5;
          uStack_390 = 0x1346bc;
          uStack_7e8 = 0x5001346bc;
          pauVar14 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_7e8);
          auStack_40 = *pauVar14;
          ppppuVar31 = *(undefined4 *****)pauVar14[1];
          ppppuVar39 = *(undefined4 *****)(pauVar14[1] + 4);
          if (ppppuVar39 != (undefined4 ****)0x0) {
            ppppuVar39[1] = (undefined4 ***)((int)ppppuVar39[1] + 1);
          }
          ppppuVar22 = *(undefined4 *****)(pauVar14[1] + 8);
          ppppuVar23 = *(undefined4 *****)(pauVar14[1] + 0xc);
          if (ppppuVar23 != (undefined4 ****)0x0) {
            ppppuVar23[1] = (undefined4 ***)((int)ppppuVar23[1] + 1);
          }
          ppppuVar24 = *(undefined4 *****)pauVar14[2];
          ppppuVar25 = *(undefined4 *****)(pauVar14[2] + 4);
          if (ppppuVar25 != (undefined4 ****)0x0) {
            ppppuVar25[1] = (undefined4 ***)((int)ppppuVar25[1] + 1);
          }
          *(undefined1 *)(ppppppuVar13 + 0xaa) = 1;
          if (*(char *)((int)ppppppuVar13 + 699) < '\0') {
            ppppppuVar13[0xad] = (undefined4 *****)0x7;
            ppppppuVar27 = (undefined4 ******)ppppppuVar13[0xac];
          }
          else {
            *(undefined1 *)((int)ppppppuVar13 + 699) = 7;
            ppppppuVar27 = ppppppuVar13 + 0xac;
          }
          *(undefined1 *)((int)ppppppuVar27 + 7) = 0;
          *(uint *)((int)ppppppuVar27 + 3) = CONCAT31(uRam00137b7d,pppppuRam00137b79._3_1_);
          *ppppppuVar27 = pppppuRam00137b79;
          pppppuVar30 = ppppppuVar13[0xc6];
          pppppuVar16 = ppppppuVar13[0xc4];
          pppppuVar28 = ppppppuVar13[0xc5];
          pppppuVar29 = ppppppuVar13[199];
          if (*pppppuVar29 != (undefined4 ****)0x0) {
            pppppuVar16 = (undefined4 *****)(**(code **)(ZEXT48(*pppppuVar29) * 4))(pppppuVar16);
          }
          if (ppppuVar39 != (undefined4 ****)0x0) {
            ppppuVar39[1] = (undefined4 ***)((int)ppppuVar39[1] + 1);
          }
          if (ppppuVar23 != (undefined4 ****)0x0) {
            ppppuVar23[1] = (undefined4 ***)((int)ppppuVar23[1] + 1);
          }
          if (ppppuVar25 != (undefined4 ****)0x0) {
            ppppuVar25[1] = (undefined4 ***)((int)ppppuVar25[1] + 1);
          }
          pppppuVar38 = pppppuVar16;
          if (*pppppuVar29 != (undefined4 ****)0x0) {
            pppppuVar38 = (undefined4 *****)(**(code **)(ZEXT48(*pppppuVar29) * 4))(pppppuVar16);
          }
          if (ppppuVar39 != (undefined4 ****)0x0) {
            ppppuVar39[1] = (undefined4 ***)((int)ppppuVar39[1] + 1);
          }
          if (ppppuVar23 != (undefined4 ****)0x0) {
            ppppuVar23[1] = (undefined4 ***)((int)ppppuVar23[1] + 1);
          }
          if (ppppuVar25 != (undefined4 ****)0x0) {
            ppppuVar25[1] = (undefined4 ***)((int)ppppuVar25[1] + 1);
          }
          ppppuVar26 = pppppuVar29[1];
          pppppuVar17 = (undefined4 *****)export::_Znwm(0x40);
          pppppuVar17[1] = param1_01;
          *pppppuVar17 = param1;
          pppppuVar17[7] = ppppuVar39;
          pppppuVar17[6] = ppppuVar31;
          *(undefined1 (*) [16])(pppppuVar17 + 2) = auStack_40;
          if (ppppuVar39 != (undefined4 ****)0x0) {
            ppppuVar39[1] = (undefined4 ***)((int)ppppuVar39[1] + 1);
          }
          pppppuVar17[9] = ppppuVar23;
          pppppuVar17[8] = ppppuVar22;
          if (ppppuVar23 != (undefined4 ****)0x0) {
            ppppuVar23[1] = (undefined4 ***)((int)ppppuVar23[1] + 1);
          }
          pppppuVar17[0xb] = ppppuVar25;
          pppppuVar17[10] = ppppuVar24;
          if (ppppuVar25 != (undefined4 ****)0x0) {
            ppppuVar25[1] = (undefined4 ***)((int)ppppuVar25[1] + 1);
          }
          pppppuVar17[0xd] = pppppuVar28;
          pppppuVar17[0xc] = pppppuVar38;
          pppppuVar17[0xf] = pppppuVar29;
          pppppuVar17[0xe] = pppppuVar30;
          ppppuVar31 = pppppuVar29[1];
          ppppppuVar13[0xc6] = (undefined4 *****)0x2de0;
          pppppuVar30 = ppppppuVar13[0xc4];
          ppppppuVar13[0xc4] = pppppuVar17;
          pppppuVar28 = ppppppuVar13[199];
          ppppppuVar13[199] = (undefined4 *****)0x1ce0ec;
          if (pppppuVar28[1] != (undefined4 ****)0x0) {
            (**(code **)(ZEXT48(pppppuVar28[1]) * 4))(pppppuVar30);
          }
          pppppuVar30 = (undefined4 *****)0x1743cc;
          if (ppppuVar31 == (undefined4 ****)0x0) {
            pppppuVar30 = pppppuVar29;
          }
          if (pppppuVar30[1] != (undefined4 ****)0x0) {
            (**(code **)(ZEXT48(pppppuVar30[1]) * 4))(pppppuVar38);
          }
          if ((ppppuVar25 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar25[1], ppppuVar25[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar25)[2]) * 4))(ppppuVar25);
            pppuVar37 = ppppuVar25[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar25[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar25)[4]) * 4))(ppppuVar25);
            }
          }
          if ((ppppuVar23 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar23[1], ppppuVar23[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar23)[2]) * 4))(ppppuVar23);
            pppuVar37 = ppppuVar23[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar23[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar23)[4]) * 4))(ppppuVar23);
            }
          }
          pppppuVar30 = (undefined4 *****)0x1743cc;
          if (ppppuVar26 == (undefined4 ****)0x0) {
            pppppuVar30 = pppppuVar29;
          }
          if ((ppppuVar39 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar39[1], ppppuVar39[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar39)[2]) * 4))(ppppuVar39);
            pppuVar37 = ppppuVar39[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar39[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar39)[4]) * 4))(ppppuVar39);
            }
          }
          if (pppppuVar30[1] != (undefined4 ****)0x0) {
            (**(code **)(ZEXT48(pppppuVar30[1]) * 4))(pppppuVar38);
          }
          if ((ppppuVar25 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar25[1], ppppuVar25[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar25)[2]) * 4))(ppppuVar25);
            pppuVar37 = ppppuVar25[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar25[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar25)[4]) * 4))(ppppuVar25);
            }
          }
          if ((ppppuVar23 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar23[1], ppppuVar23[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar23)[2]) * 4))(ppppuVar23);
            pppuVar37 = ppppuVar23[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar23[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar23)[4]) * 4))(ppppuVar23);
            }
          }
          if ((ppppuVar39 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar39[1], ppppuVar39[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar39)[2]) * 4))(ppppuVar39);
            pppuVar37 = ppppuVar39[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar39[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar39)[4]) * 4))(ppppuVar39);
            }
          }
          if (pppppuVar29[1] != (undefined4 ****)0x0) {
            (**(code **)(ZEXT48(pppppuVar29[1]) * 4))(pppppuVar16);
          }
          if ((ppppuVar25 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar25[1], ppppuVar25[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar25)[2]) * 4))(ppppuVar25);
            pppuVar37 = ppppuVar25[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar25[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar25)[4]) * 4))(ppppuVar25);
            }
          }
          if ((ppppuVar23 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar23[1], ppppuVar23[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar23)[2]) * 4))(ppppuVar23);
            pppuVar37 = ppppuVar23[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar23[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar23)[4]) * 4))(ppppuVar23);
            }
          }
          if ((ppppuVar39 != (undefined4 ****)0x0) &&
             (pppuVar37 = ppppuVar39[1], ppppuVar39[1] = (undefined4 ***)((int)pppuVar37 + -1),
             pppuVar37 == (undefined4 ***)0x0)) {
            (**(code **)(ZEXT48((*ppppuVar39)[2]) * 4))(ppppuVar39);
            pppuVar37 = ppppuVar39[2];
            if ((pppuVar37 == (undefined4 ***)0x0) ||
               (ppppuVar39[2] = (undefined4 ***)((int)pppuVar37 + -1),
               pppuVar37 == (undefined4 ***)0x0)) {
              (**(code **)(ZEXT48((*ppppuVar39)[4]) * 4))(ppppuVar39);
            }
          }
        }
        uStack_394 = 7;
        uStack_398 = 0x131389;
        uStack_7f0 = 0x700131389;
        iVar9 = unnamed_function_7015(param1_00,&uStack_7f0);
        if (iVar9 != 0) {
          uStack_39c = 7;
          uStack_3a0 = 0x131389;
          uStack_7f8 = 0x700131389;
          uVar11 = unnamed_function_7014(param1_00,&uStack_7f8);
          unnamed_function_11049(param1_01,uVar11);
        }
        uStack_3a4 = 1;
        uStack_3a8 = 0x12e198;
        uStack_800 = 0x10012e198;
        iVar9 = unnamed_function_7015(param1_00,&uStack_800);
        if (iVar9 != 0) {
          uStack_3ac = 1;
          uStack_3b0 = 0x12e198;
          uStack_808 = 0x10012e198;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_808);
          pppppuVar16 = (undefined4 *****)(longlong)*(double *)(pcVar10 + 8);
          if (1 < (byte)(*pcVar10 - 1U)) {
            pppppuVar16 = (undefined4 *****)0x0;
          }
          ppppppuVar13[0x41] = pppppuVar16;
        }
        uStack_3b4 = 3;
        uStack_3b8 = 0x132900;
        uStack_810 = 0x300132900;
        uVar11 = unnamed_function_7014(param1_00,&uStack_810);
        iVar9 = unnamed_function_7010(uVar11);
        if (iVar9 != 0) {
          *(undefined1 *)(ppppppuVar13 + 0xaa) = 1;
        }
        uStack_3bc = 3;
        uStack_3c0 = 0x138c31;
        uStack_818 = 0x300138c31;
        iVar9 = unnamed_function_7015(param1_00,&uStack_818);
        if (iVar9 != 0) {
          uStack_3c8 = 0x138c31;
          uStack_3c4 = 3;
          uStack_820 = 0x300138c31;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_820);
          uStack_1b0 = uStack_1b0 & 0xffffff;
          pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
          ppppppuVar27 = *(undefined4 *******)(pcVar10 + 0x10);
          if (*pcVar10 != '\x03') {
            ppppppuVar27 = &pppppuStack_1b8;
          }
          if (*(char *)((int)ppppppuVar27 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e8,*ppppppuVar27,ppppppuVar27[1]);
          }
          else {
            uStack_e0._0_4_ = (undefined4 *******)ppppppuVar27[2];
            uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar27;
            uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar27 >> 0x20);
          }
          if (*(char *)((int)param1_01 + 0x133) < '\0') {
            unnamed_function_14769(param1_01[0x4a]);
          }
          param1_01[0x4c] = (undefined4 *******)uStack_e0;
          *(ulonglong *)(param1_01 + 0x4a) = CONCAT44(uStack_e8._4_4_,(undefined4 *******)uStack_e8)
          ;
          *(undefined1 *)(ppppppuVar13 + 0xaa) = 1;
        }
        uStack_3cc = 4;
        uStack_3d0 = 0x138c4c;
        uStack_828 = 0x400138c4c;
        uVar11 = unnamed_function_7014(param1_00,&uStack_828);
        iVar9 = unnamed_function_7010(uVar11);
        if (iVar9 != 0) {
          iVar35 = (int)uStack_48._3_1_;
          iVar9 = uStack_50._4_4_;
          if (-1 < iVar35) {
            iVar9 = iVar35;
          }
          if (iVar9 == 6) {
            piVar20 = (int *)uStack_50;
            if (-1 < iVar35) {
              piVar20 = (int *)&uStack_50;
            }
            if (*piVar20 == 0x6f726373 && (short)piVar20[1] == 0x6c6c) goto code_r0x80b6f114;
          }
          *(undefined1 *)(ppppppuVar13 + 0x40) = 1;
        }
code_r0x80b6f114:
        uStack_3d4 = 5;
        uStack_3d8 = 0x1379f1;
        uStack_830 = 0x5001379f1;
        uVar11 = unnamed_function_7014(param1_00,&uStack_830);
        iVar9 = unnamed_function_7010(uVar11);
        if (iVar9 != 0) {
          *(undefined2 *)(ppppppuVar13 + 0x13) = 0x101;
          *(undefined1 (*) [16])(ppppppuVar13 + 6) = ZEXT816(0);
        }
        uStack_3dc = 7;
        uStack_3e0 = 0x12e523;
        uStack_838 = 0x70012e523;
        iVar9 = unnamed_function_7015(param1_00,&uStack_838);
        if (iVar9 != 0) {
          uStack_3e4 = 7;
          uStack_3e8 = 0x12e523;
          uStack_840 = 0x70012e523;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_840);
          if (*pcVar10 != '\0') {
            uStack_3ec = 7;
            uStack_3f0 = 0x12e523;
            uStack_848 = 0x70012e523;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_848);
            uVar8 = *(undefined8 *)(pcVar10 + 8);
            if (1 < (byte)(*pcVar10 - 1U)) {
              uVar8 = 0x3ff0000000000000;
            }
            *(undefined8 *)(ppppppuVar13 + 0x26) = uVar8;
          }
        }
        uStack_3f4 = 4;
        uStack_3f8 = 0x13ba9a;
        uStack_850 = 0x40013ba9a;
        iVar9 = unnamed_function_7015(param1_00,&uStack_850);
        if (iVar9 != 0) {
          uStack_3fc = 4;
          uStack_400 = 0x13ba9a;
          uStack_858 = 0x40013ba9a;
          uVar11 = unnamed_function_7014(param1_00,&uStack_858);
          unnamed_function_11192(&uStack_e8,uVar11);
          ppppppuVar13[0x46] = (undefined4 *****)ppppuStack_d8;
          auVar7._4_4_ = uStack_e8._4_4_;
          auVar7._0_4_ = (undefined4 *******)uStack_e8;
          auVar7._8_4_ = (undefined4 *******)uStack_e0;
          auVar7._12_4_ = uStack_e0._4_4_;
          *(undefined1 (*) [16])(ppppppuVar13 + 0x42) = auVar7;
          if (ppppppuVar13[0x47] != (undefined4 *****)0x0) {
            ppppppuVar13[0x48] = (undefined4 *****)0x0;
            unnamed_function_14769(ppppppuVar13[0x47]);
          }
          ppppppuVar13[0x47] = (undefined4 *****)ppppuStack_d4;
          *(ulonglong *)(ppppppuVar13 + 0x48) = CONCAT44(ppppuStack_cc,ppppuStack_d0);
          *(ulonglong *)(ppppppuVar13 + 0x4a) = CONCAT44(piStack_c4,piStack_c8);
        }
        uStack_404 = 4;
        uStack_408 = 0x13a209;
        uStack_860 = 0x40013a209;
        uVar11 = unnamed_function_7014(param1_00,&uStack_860);
        iVar9 = unnamed_function_7010(uVar11);
        if (iVar9 == 0) {
          uStack_40c = 3;
          uStack_410 = 0x148023;
          uStack_868 = 0x300148023;
          iVar9 = unnamed_function_7015(param1_00,&uStack_868);
          if (iVar9 != 0) goto code_r0x80b6f390;
          uStack_414 = 4;
          uStack_418 = 0x12f8aa;
          uStack_870 = 0x40012f8aa;
          uVar11 = unnamed_function_7014(param1_00,&uStack_870);
          iVar9 = unnamed_function_7010(uVar11);
          if (iVar9 != 0) goto code_r0x80b6f390;
          uStack_41c = 4;
          uStack_420 = 0x145584;
          uStack_878 = 0x400145584;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_878);
          if (*pcVar10 == '\x05') goto code_r0x80b6f390;
        }
        else {
code_r0x80b6f390:
          *(undefined1 *)(param1_01 + 0x66) = 1;
          *(undefined1 (*) [16])(param1_01 + 0x68) = ZEXT816(0);
          *(double *)(param1_01 + 0x6c) = (double)(int)-(uint)*(byte *)(param1_01 + 0x11);
          pppppuStack_1b8 = (undefined4 *****)(param1[0x25] + (int)param1[0x26]);
          uStack_e0._0_4_ = (undefined4 *******)(param1 + 0x25);
          uStack_e8._4_4_ = &ppppppuStack_378;
          uStack_e8._0_4_ = (undefined4 *******)&pppppuStack_1b8;
          if (param1[0x26] == param1[0x27]) {
            unnamed_function_350(&uStack_e8);
            ppppppuVar27 = (undefined4 ******)pppppuStack_1b8;
          }
          else {
            *pppppuStack_1b8 = ppppppuStack_378;
            ppppppuVar27 = (undefined4 ******)pppppuStack_1b8 + 1;
          }
          param1[0x26] = (undefined4 ****)((int)ppppppuVar27 - (int)param1[0x25] >> 2);
        }
        uStack_424 = 4;
        uStack_428 = 0x1424bf;
        uStack_880 = 0x4001424bf;
        uVar11 = unnamed_function_7014(param1_00,&uStack_880);
        iVar9 = unnamed_function_7010(uVar11);
        if (iVar9 == 0) {
          uStack_42c = 0xb;
          uStack_430 = 0x144c38;
          uStack_888 = 0xb00144c38;
          iVar9 = unnamed_function_7015(param1_00,&uStack_888);
          if ((iVar9 != 0) && (cRam001de1a4 == '\x01')) goto code_r0x80b6f4b0;
        }
        else {
code_r0x80b6f4b0:
          *(undefined1 *)(param1_01 + 0x6e) = 1;
          uVar8 = 0x3ff0000000000000;
          if (cRam001de1a4 == '\x01') {
            uStack_434 = 0xb;
            uStack_438 = 0x144c38;
            uStack_890 = 0xb00144c38;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_890);
            uVar8 = *(undefined8 *)(pcVar10 + 8);
            if (1 < (byte)(*pcVar10 - 1U)) {
              uVar8 = 0x3ff0000000000000;
            }
          }
          param1_01[0x72] = (undefined4 ******)0x0;
          param1_01[0x73] = (undefined4 ******)0xbff00000;
          *(undefined8 *)(param1_01 + 0x70) = uVar8;
          pppppuStack_1b8 = (undefined4 *****)(param1[0x22] + (int)param1[0x23]);
          uStack_e0._0_4_ = (undefined4 *******)(param1 + 0x22);
          uStack_e8._4_4_ = &ppppppuStack_378;
          uStack_e8._0_4_ = (undefined4 *******)&pppppuStack_1b8;
          if (param1[0x23] == param1[0x24]) {
            unnamed_function_350(&uStack_e8);
            ppppppuVar27 = (undefined4 ******)pppppuStack_1b8;
          }
          else {
            *pppppuStack_1b8 = ppppppuStack_378;
            ppppppuVar27 = (undefined4 ******)pppppuStack_1b8 + 1;
          }
          param1[0x23] = (undefined4 ****)((int)ppppppuVar27 - (int)param1[0x22] >> 2);
          uStack_e8._4_4_ = (undefined4 *******)0x4;
          uStack_e8._0_4_ = (undefined4 *******)0x1424bf;
          uStack_898 = 0x4001424bf;
          uVar11 = unnamed_function_7014(param1_01,&uStack_898);
          iVar9 = unnamed_function_7010(uVar11);
          if (iVar9 == 0) {
            dVar40 = 0.0;
          }
          else if (0.0 <= *(double *)(param1_01 + 0x72)) {
            dVar40 = 18.0;
          }
          else {
            dVar40 = 0.0;
          }
          ppppppuVar27 = param1_01[0x2d];
          uVar8 = *(undefined8 *)(param1_01 + 0x70);
          *(undefined8 *)(ppppppuVar27 + 0x3a) = uVar8;
          ppppppuVar27[0x3e] = (undefined4 *****)0x0;
          ppppppuVar27[0x3f] = (undefined4 *****)0x3fe00000;
          *(undefined8 *)(ppppppuVar27 + 0x38) = uVar8;
          ppppppuVar27[0x3c] = (undefined4 *****)0x0;
          ppppppuVar27[0x3d] = (undefined4 *****)0x3fe00000;
          if (dVar40 <= 0.01) {
            dVar40 = 0.0;
          }
          *(double *)(ppppppuVar27 + 0x32) = dVar40;
          uRam001f2fd8 = 0;
        }
        uStack_43c = 6;
        uStack_440 = 0x137c23;
        uStack_8a0 = 0x600137c23;
        iVar9 = unnamed_function_7015(param1_00,&uStack_8a0);
        if (iVar9 == 0) {
          uStack_45c = 10;
          uStack_460 = 0x13472e;
          uStack_8a8 = 0xa0013472e;
          iVar9 = unnamed_function_7015(param1_00,&uStack_8a8);
          if (iVar9 != 0) {
            uStack_464 = 10;
            uStack_468 = 0x13472e;
            uStack_8b0 = 0xa0013472e;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_8b0);
            if (*pcVar10 != '\0') {
              uStack_46c = 10;
              uStack_470 = 0x13472e;
              uStack_8b8 = 0xa0013472e;
              pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_8b8);
              uVar8 = *(undefined8 *)(pcVar10 + 8);
              if (1 < (byte)(*pcVar10 - 1U)) {
                uVar8 = 0x3ff0000000000000;
              }
              *(undefined8 *)(ppppppuVar13 + 0x2c) = uVar8;
            }
          }
        }
        else {
          uStack_444 = 7;
          uStack_448 = 0x1348da;
          uStack_8c0 = 0x7001348da;
          uVar11 = unnamed_function_7014(param1 + 0xe,&uStack_8c0);
          uStack_454 = 6;
          uStack_458 = 0x137c23;
          uStack_8c8 = 0x600137c23;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_8c8);
          uStack_1b0 = uStack_1b0 & 0xffffff;
          pppppuStack_1b8 = (undefined4 *****)((uint)pppppuStack_1b8 & 0xffffff00);
          ppppppuVar27 = *(undefined4 *******)(pcVar10 + 0x10);
          if (*pcVar10 != '\x03') {
            ppppppuVar27 = &pppppuStack_1b8;
          }
          if (*(char *)((int)ppppppuVar27 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_e8,*ppppppuVar27,ppppppuVar27[1]);
          }
          else {
            uStack_e0._0_4_ = (undefined4 *******)ppppppuVar27[2];
            uStack_e8._0_4_ = (undefined4 *******)*(undefined8 *)ppppppuVar27;
            uStack_e8._4_4_ = (undefined4 *******)((ulonglong)*(undefined8 *)ppppppuVar27 >> 0x20);
          }
          pppppuStack_450 = (undefined4 *******)uStack_e8;
          ppppppuStack_44c = uStack_e8._4_4_;
          if (-1 < uStack_e0._3_1_) {
            pppppuStack_450 = (undefined4 *****)&uStack_e8;
            ppppppuStack_44c = (undefined4 *******)(int)uStack_e0._3_1_;
          }
          uStack_8d0 = CONCAT44(ppppppuStack_44c,pppppuStack_450);
          pcVar10 = (char *)unnamed_function_7014(uVar11,&uStack_8d0);
          if ((int)(undefined4 *******)uStack_e0 < 0) {
            unnamed_function_14769((undefined4 *******)uStack_e8);
          }
          if (*pcVar10 == '\x04') {
            uStack_e8._0_4_ = (undefined4 *******)0x0;
            unnamed_function_510(ppppppuVar13 + 0xe0,0x14,&uStack_e8);
            pcVar15 = (char *)unnamed_function_7012(pcVar10,0);
            ppppuVar31 = (undefined4 ****)(float)*(double *)(pcVar15 + 8);
            if (1 < (byte)(*pcVar15 - 1U)) {
              ppppuVar31 = (undefined4 ****)0x3f800000;
            }
            *ppppppuVar13[0xe0] = ppppuVar31;
            pcVar15 = (char *)unnamed_function_7012(pcVar10,1);
            ppppuVar31 = (undefined4 ****)(float)*(double *)(pcVar15 + 8);
            if (1 < (byte)(*pcVar15 - 1U)) {
              ppppuVar31 = (undefined4 ****)0x3f800000;
            }
            ppppppuVar13[0xe0][6] = ppppuVar31;
            pcVar10 = (char *)unnamed_function_7012(pcVar10,2);
            dVar40 = *(double *)(pcVar10 + 8);
            pppppuVar16 = ppppppuVar13[0xe0];
            pppppuVar16[0x12] = (undefined4 ****)0x3f800000;
            ppppuVar31 = (undefined4 ****)(float)dVar40;
            if (1 < (byte)(*pcVar10 - 1U)) {
              ppppuVar31 = (undefined4 ****)0x3f800000;
            }
            pppppuVar16[0xc] = ppppuVar31;
          }
        }
        uStack_474 = 4;
        uStack_478 = 0x145584;
        uStack_8d8 = 0x400145584;
        pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_8d8);
        if (*pcVar10 == '\x05') {
          unnamed_function_11046(param1_01,0.0);
        }
        bVar4 = *(byte *)(param1_01 + 0x11);
        bVar34 = bVar4 ^ 1;
        *(byte *)(ppppppuVar13 + 0x24) = bVar34;
        ppppppuVar27 = param1_01[0x2f];
        if (ppppppuVar27 != (undefined4 ******)0x0) {
          *(byte *)(ppppppuVar27 + 0x1a) = bVar4;
          *(byte *)(*ppppppuVar27 + 0x24) = 0.0 < *(double *)(ppppppuVar27 + 8) & bVar34;
        }
        if (param1_01[0x2d] != (undefined4 ******)0x0) {
          ppppppuVar27 = param1_01[0x4b];
          if (-1 < *(char *)((int)param1_01 + 0x133)) {
            ppppppuVar27 = (undefined4 ******)(int)*(char *)((int)param1_01 + 0x133);
          }
          if (ppppppuVar27 != (undefined4 ******)0x0) {
            pppppuVar28 = ppppppuVar13[0xc6];
            pppppuVar29 = ppppppuVar13[0xc5];
            pppppuVar30 = ppppppuVar13[0xc4];
            pppppuVar38 = ppppppuVar13[199];
            pppppuVar16 = pppppuVar30;
            if (*pppppuVar38 != (undefined4 ****)0x0) {
              pppppuVar30 = (undefined4 *****)(**(code **)(ZEXT48(*pppppuVar38) * 4))(pppppuVar30);
              pppppuVar16 = pppppuVar30;
              if (*pppppuVar38 != (undefined4 ****)0x0) {
                pppppuVar16 = (undefined4 *****)(**(code **)(ZEXT48(*pppppuVar38) * 4))(pppppuVar30)
                ;
              }
            }
            ppppuVar31 = pppppuVar38[1];
            pppppuVar17 = (undefined4 *****)export::_Znwm(0x18);
            pppppuVar17[5] = pppppuVar38;
            pppppuVar17[4] = pppppuVar28;
            pppppuVar17[3] = pppppuVar29;
            pppppuVar17[2] = pppppuVar16;
            pppppuVar17[1] = param1_01;
            *pppppuVar17 = param1;
            ppppppuVar13[0xc6] = (undefined4 *****)0x2de1;
            pppppuVar28 = ppppppuVar13[0xc4];
            ppppppuVar13[0xc4] = pppppuVar17;
            pppppuVar29 = ppppppuVar13[199];
            ppppppuVar13[199] = (undefined4 *****)0x1ce0fc;
            if (pppppuVar29[1] != (undefined4 ****)0x0) {
              (**(code **)(ZEXT48(pppppuVar29[1]) * 4))(pppppuVar28);
            }
            pppppuVar28 = (undefined4 *****)0x1743cc;
            if (ppppuVar31 == (undefined4 ****)0x0) {
              pppppuVar28 = pppppuVar38;
            }
            if (pppppuVar28[1] != (undefined4 ****)0x0) {
              (**(code **)(ZEXT48(pppppuVar28[1]) * 4))(pppppuVar16);
              if (pppppuVar28[1] != (undefined4 ****)0x0) {
                (**(code **)(ZEXT48(pppppuVar28[1]) * 4))(pppppuVar16);
              }
            }
            if (pppppuVar38[1] != (undefined4 ****)0x0) {
              (**(code **)(ZEXT48(pppppuVar38[1]) * 4))(pppppuVar30);
            }
          }
        }
        bVar5 = -1 < uStack_48._3_1_;
        iVar9 = uStack_50._4_4_;
        if (bVar5) {
          iVar9 = (int)uStack_48._3_1_;
        }
        pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
        if (iVar9 == 4) {
          piVar20 = (int *)uStack_50;
          if (bVar5) {
            piVar20 = (int *)&uStack_50;
          }
          if (*piVar20 == 0x74736f68) {
            ppppuStack_d0 = (undefined4 *****)0x0;
            ppppuStack_cc = (undefined4 *****)0x0;
            uStack_e0._0_4_ = (undefined4 *******)0x0;
            uStack_e0._4_4_ = 0;
            ppppuStack_d8 = (undefined4 *****)0x0;
            ppppuStack_d4 = (undefined4 *****)0x0;
            uStack_e8._0_4_ = (undefined4 *******)CONCAT31(uStack_e8._1_3_,5);
            piStack_c4 = (int *)export::_Znwm(0x18);
            piStack_c4[5] = 0;
            *piStack_c4 = 0x174360;
            *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
            uStack_514 = 2;
            uStack_518 = 0x146670;
            piStack_c8 = piStack_c4 + 3;
            if (*(char *)((int)param1_01 + 0x3f) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_550,param1_01[0xd],param1_01[0xe]);
            }
            else {
              pppppuStack_548 = param1_01[0xf];
              uStack_550 = *(undefined8 *)pppppppuVar19;
            }
            uStack_538 = 0;
            uStack_540 = 3;
            puStack_52c = (undefined4 *)export::_Znwm(0x18);
            *puStack_52c = 0x174328;
            *(undefined8 *)(puStack_52c + 1) = 0;
            puStack_52c[5] = pppppuStack_548;
            *(undefined8 *)(puStack_52c + 3) = uStack_550;
            auStack_8f0 = ZEXT816(0);
            puStack_530 = puStack_52c + 3;
            uStack_550 = 0;
            pppppuStack_548 = (undefined4 ******)0x0;
            auStack_908._1_7_ = uStack_53f;
            auStack_908[0] = uStack_540;
            auStack_908._8_8_ = uStack_538;
            uStack_8e0 = CONCAT44(uStack_514,uStack_518);
            uStack_8f8 = CONCAT44(puStack_52c,puStack_530);
            auStack_528 = auStack_8f0;
            unnamed_function_7016(&uStack_e8,&uStack_8e0,auStack_908);
            if ((int)pppppuStack_548 < 0) {
              unnamed_function_14769((undefined4)uStack_550);
            }
            auStack_930._4_4_ = uStack_e8._4_4_;
            auStack_930._0_4_ = (undefined4 *******)uStack_e8;
            auStack_930._8_4_ = (undefined4 *******)uStack_e0;
            auStack_930._12_4_ = uStack_e0._4_4_;
            ppppuStack_568 = ppppuStack_d8;
            ppppuStack_564 = ppppuStack_d4;
            if ((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) {
              ppppuStack_d4[1] = (undefined4 ****)((int)ppppuStack_d4[1] + 1);
            }
            ppppuStack_560 = ppppuStack_d0;
            ppppuStack_55c = ppppuStack_cc;
            if ((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) {
              ppppuStack_cc[1] = (undefined4 ****)((int)ppppuStack_cc[1] + 1);
            }
            piStack_558 = piStack_c8;
            piStack_554 = piStack_c4;
            if (piStack_c4 != (int *)0x0) {
              piStack_c4[1] = piStack_c4[1] + 1;
            }
            uStack_910 = CONCAT44(piStack_c4,piStack_c8);
            auStack_920._4_4_ = ppppuStack_d4;
            auStack_920._0_4_ = ppppuStack_d8;
            auStack_920._8_4_ = ppppuStack_d0;
            auStack_920._12_4_ = ppppuStack_cc;
            auStack_578 = auStack_930;
            unnamed_function_11050(param1,0x131868,auStack_930);
            piVar20 = piStack_c4;
            if ((piStack_c4 != (int *)0x0) &&
               (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            ppppuVar31 = ppppuStack_cc;
            if (((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_cc[1],
               ppppuStack_cc[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_cc)[2]) * 4))(ppppuStack_cc);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
            ppppuVar31 = ppppuStack_d4;
            pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
            if (((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_d4[1],
               ppppuStack_d4[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_d4)[2]) * 4))(ppppuStack_d4);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 pppppppuVar36 = (undefined4 *******)ppppppuStack_378,
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
                pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
              }
            }
          }
        }
        else if ((iVar9 != 5) && (iVar9 == 6)) {
          piVar20 = (int *)uStack_50;
          if (bVar5) {
            piVar20 = (int *)&uStack_50;
          }
          if (*piVar20 == 0x67646977 && (short)piVar20[1] == 0x7465) {
            ppppuStack_d0 = (undefined4 *****)0x0;
            ppppuStack_cc = (undefined4 *****)0x0;
            uStack_e0._0_4_ = (undefined4 *******)0x0;
            uStack_e0._4_4_ = 0;
            ppppuStack_d8 = (undefined4 *****)0x0;
            ppppuStack_d4 = (undefined4 *****)0x0;
            uStack_e8._0_4_ = (undefined4 *******)CONCAT31(uStack_e8._1_3_,5);
            piStack_c4 = (int *)export::_Znwm(0x18);
            piStack_c4[5] = 0;
            *piStack_c4 = 0x174360;
            *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
            uStack_47c = 2;
            uStack_480 = 0x146670;
            piStack_c8 = piStack_c4 + 3;
            if (*(char *)((int)param1_01 + 0x3f) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_4b8,param1_01[0xd],param1_01[0xe]);
            }
            else {
              pppppuStack_4b0 = param1_01[0xf];
              uStack_4b8 = *(undefined8 *)pppppppuVar19;
            }
            uStack_4a0 = 0;
            uStack_4a8 = 3;
            puStack_494 = (undefined4 *)export::_Znwm(0x18);
            *puStack_494 = 0x174328;
            *(undefined8 *)(puStack_494 + 1) = 0;
            puStack_494[5] = pppppuStack_4b0;
            *(undefined8 *)(puStack_494 + 3) = uStack_4b8;
            auStack_948 = ZEXT816(0);
            puStack_498 = puStack_494 + 3;
            uStack_4b8 = 0;
            pppppuStack_4b0 = (undefined4 ******)0x0;
            auStack_960._1_7_ = uStack_4a7;
            auStack_960[0] = uStack_4a8;
            auStack_960._8_8_ = uStack_4a0;
            uStack_938 = CONCAT44(uStack_47c,uStack_480);
            uStack_950 = CONCAT44(puStack_494,puStack_498);
            auStack_490 = auStack_948;
            unnamed_function_7016(&uStack_e8,&uStack_938,auStack_960);
            if ((int)pppppuStack_4b0 < 0) {
              unnamed_function_14769((undefined4)uStack_4b8);
            }
            uStack_4bc = 3;
            uStack_4c0 = 0x140bbe;
            uStack_4e8 = SUB168(*param1_00,0);
            uStack_4e0 = SUB168(*param1_00,8);
            uStack_4d8 = *(undefined4 *)param1_00[1];
            iStack_4d4 = *(int *)(param1_00[1] + 4);
            if (iStack_4d4 != 0) {
              *(int *)(iStack_4d4 + 4) = *(int *)(iStack_4d4 + 4) + 1;
            }
            uStack_4d0 = *(undefined4 *)(param1_00[1] + 8);
            iStack_4cc = *(int *)(param1_00[1] + 0xc);
            uVar8 = *(undefined8 *)(param1_00[1] + 8);
            if (iStack_4cc != 0) {
              *(int *)(iStack_4cc + 4) = *(int *)(iStack_4cc + 4) + 1;
            }
            uStack_4c8 = *(undefined4 *)param1_00[2];
            iStack_4c4 = *(int *)(param1_00[2] + 4);
            if (iStack_4c4 != 0) {
              *(int *)(iStack_4c4 + 4) = *(int *)(iStack_4c4 + 4) + 1;
            }
            uStack_968 = 0x300140bbe;
            uStack_990 = uStack_4e8;
            auStack_988._8_4_ = uStack_4d8;
            auStack_988._0_8_ = uStack_4e0;
            auStack_988._12_4_ = iStack_4d4;
            auStack_978._8_4_ = uStack_4c8;
            auStack_978._0_8_ = uVar8;
            auStack_978._12_4_ = iStack_4c4;
            unnamed_function_7016(&uStack_e8,&uStack_968,&uStack_990);
            auStack_9b8._4_4_ = uStack_e8._4_4_;
            auStack_9b8._0_4_ = (undefined4 *******)uStack_e8;
            auStack_9b8._8_4_ = (undefined4 *******)uStack_e0;
            auStack_9b8._12_4_ = uStack_e0._4_4_;
            ppppuStack_500 = ppppuStack_d8;
            ppppuStack_4fc = ppppuStack_d4;
            if ((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) {
              ppppuStack_d4[1] = (undefined4 ****)((int)ppppuStack_d4[1] + 1);
            }
            ppppuStack_4f8 = ppppuStack_d0;
            ppppuStack_4f4 = ppppuStack_cc;
            if ((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) {
              ppppuStack_cc[1] = (undefined4 ****)((int)ppppuStack_cc[1] + 1);
            }
            piStack_4f0 = piStack_c8;
            piStack_4ec = piStack_c4;
            if (piStack_c4 != (int *)0x0) {
              piStack_c4[1] = piStack_c4[1] + 1;
            }
            uStack_998 = CONCAT44(piStack_c4,piStack_c8);
            auStack_9a8._4_4_ = ppppuStack_d4;
            auStack_9a8._0_4_ = ppppuStack_d8;
            auStack_9a8._8_4_ = ppppuStack_d0;
            auStack_9a8._12_4_ = ppppuStack_cc;
            auStack_510 = auStack_9b8;
            unnamed_function_11050(param1,0x1336c1,auStack_9b8);
            piVar20 = piStack_c4;
            if ((piStack_c4 != (int *)0x0) &&
               (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            ppppuVar31 = ppppuStack_cc;
            if (((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_cc[1],
               ppppuStack_cc[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_cc)[2]) * 4))(ppppuStack_cc);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
            ppppuVar31 = ppppuStack_d4;
            pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
            if (((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_d4[1],
               ppppuStack_d4[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_d4)[2]) * 4))(ppppuStack_d4);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 pppppppuVar36 = (undefined4 *******)ppppppuStack_378,
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
                pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
              }
            }
          }
        }
      }
      else {
        if (iVar9 == 6) {
          piVar20 = (int *)uStack_50;
          if (bVar5) {
            piVar20 = (int *)&uStack_50;
          }
          if (*piVar20 == 0x63696c73 && (short)piVar20[1] == 0x6465) {
            ppppppuVar13 = (undefined4 ******)
                           unnamed_function_11012
                                     (ppppuVar31,&ppppppuStack_104,&uStack_78,pppppppuVar36,
                                      param1_01 + 0x22);
            param1_01[0x2d] = ppppppuVar13;
          }
          else {
            piVar20 = (int *)uStack_50;
            if (-1 < iVar35) {
              piVar20 = (int *)&uStack_50;
            }
            if (*piVar20 != 0x74747562 || (short)piVar20[1] != 0x6e6f) goto code_r0x80b6dd4e;
            ppppuStack_d0 = (undefined4 *****)0x0;
            ppppuStack_cc = (undefined4 *****)0x0;
            uStack_e0._0_4_ = (undefined4 *******)0x0;
            uStack_e0._4_4_ = 0;
            ppppuStack_d8 = (undefined4 *****)0x0;
            ppppuStack_d4 = (undefined4 *****)0x0;
            uStack_e8._0_4_ = (undefined4 *******)CONCAT31(uStack_e8._1_3_,5);
            piStack_c4 = (int *)export::_Znwm(0x18);
            piStack_c4[5] = 0;
            *piStack_c4 = 0x174360;
            *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
            uStack_120 = 4;
            uStack_124 = 0x1460d2;
            uStack_148 = 0;
            uStack_150 = 3;
            piStack_c8 = piStack_c4 + 3;
            puStack_13c = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_13c + 0x17) = 6;
            *puStack_13c = 0x174328;
            *(undefined8 *)(puStack_13c + 1) = 0;
            *(undefined1 *)((int)puStack_13c + 0x12) = 0;
            *(undefined2 *)(puStack_13c + 4) = uRam00139896;
            puStack_13c[3] = uRam00139892;
            puStack_140 = puStack_13c + 3;
            auStack_138 = ZEXT816(0);
            auStack_5f0 = ZEXT816(0);
            uStack_5e0 = CONCAT44(uStack_120,uStack_124);
            auStack_608._1_7_ = uStack_14f;
            auStack_608[0] = uStack_150;
            auStack_608._8_8_ = uStack_148;
            uStack_5f8 = CONCAT44(puStack_13c,puStack_140);
            unnamed_function_7016(&uStack_e8,&uStack_5e0,auStack_608);
            uStack_154 = 2;
            uStack_158 = 0x146670;
            if (uStack_fc < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_190,ppppppuStack_104,iStack_100);
            }
            else {
              iStack_188 = uStack_fc;
              uStack_190 = CONCAT44(iStack_100,ppppppuStack_104);
            }
            uStack_178 = 0;
            uStack_180 = 3;
            puStack_16c = (undefined4 *)export::_Znwm(0x18);
            *puStack_16c = 0x174328;
            *(undefined8 *)(puStack_16c + 1) = 0;
            puStack_16c[5] = iStack_188;
            *(undefined8 *)(puStack_16c + 3) = uStack_190;
            auStack_620 = ZEXT816(0);
            puStack_170 = puStack_16c + 3;
            uStack_190 = 0;
            iStack_188 = 0;
            auStack_638._1_7_ = uStack_17f;
            auStack_638[0] = uStack_180;
            auStack_638._8_8_ = uStack_178;
            uStack_610 = CONCAT44(uStack_154,uStack_158);
            uStack_628 = CONCAT44(puStack_16c,puStack_170);
            auStack_168 = auStack_620;
            unnamed_function_7016(&uStack_e8,&uStack_610,auStack_638);
            if (iStack_188 < 0) {
              unnamed_function_14769((undefined4)uStack_190);
            }
            piStack_1a0 = (int *)0x0;
            piStack_19c = (int *)0x0;
            uStack_198 = 0;
            piStack_194 = (int *)0x0;
            uStack_1b0 = 0;
            uStack_1ac = 0;
            uStack_1a8 = 0;
            piStack_1a4 = (int *)0x0;
            pppppuStack_1b8 = (undefined4 *****)CONCAT31(pppppuStack_1b8._1_3_,4);
            piStack_19c = (int *)export::_Znwm(0x18);
            piStack_19c[5] = 0;
            *piStack_19c = 0x1743b8;
            *(undefined1 (*) [16])(piStack_19c + 1) = ZEXT816(0);
            uStack_1e0 = 2;
            uStack_1d0 = 0;
            auStack_1c8 = ZEXT816(0);
            uStack_658 = uStack_78;
            uStack_650 = 0;
            auStack_648 = ZEXT816(0);
            piStack_1a0 = piStack_19c + 3;
            uStack_1d8 = uStack_78;
            uStack_660 = CONCAT71(uStack_1df,2);
            unnamed_function_7013(&pppppuStack_1b8,&uStack_660);
            uStack_208 = 2;
            uStack_1f8 = 0;
            auStack_1f0 = ZEXT816(0);
            uStack_678 = 0;
            auStack_670 = ZEXT816(0);
            uStack_200 = uStack_70;
            uStack_680 = uStack_70;
            uStack_688 = CONCAT71(uStack_207,2);
            unnamed_function_7013(&pppppuStack_1b8,&uStack_688);
            uStack_230 = 2;
            uStack_220 = 0;
            auStack_218 = ZEXT816(0);
            uStack_6a0 = 0;
            auStack_698 = ZEXT816(0);
            uStack_228 = uStack_68;
            uStack_6a8 = uStack_68;
            uStack_6b0 = CONCAT71(uStack_22f,2);
            unnamed_function_7013(&pppppuStack_1b8,&uStack_6b0);
            uStack_258 = 2;
            uStack_248 = 0;
            auStack_240 = ZEXT816(0);
            uStack_6c8 = 0;
            auStack_6c0 = ZEXT816(0);
            uStack_250 = uStack_60;
            uStack_6d0 = uStack_60;
            uStack_6d8 = CONCAT71(uStack_257,2);
            unnamed_function_7013(&pppppuStack_1b8,&uStack_6d8);
            uStack_25c = 4;
            uStack_260 = 0x13393e;
            uStack_708 = CONCAT44(uStack_1b4,pppppuStack_1b8);
            auVar6._8_4_ = uStack_1b0;
            auVar6._0_8_ = uStack_708;
            auVar6._12_4_ = uStack_1ac;
            uStack_280 = auVar6._8_8_;
            uStack_278 = uStack_1a8;
            piStack_274 = piStack_1a4;
            if (piStack_1a4 != (int *)0x0) {
              piStack_1a4[1] = piStack_1a4[1] + 1;
            }
            piStack_270 = piStack_1a0;
            piStack_26c = piStack_19c;
            if (piStack_19c != (int *)0x0) {
              piStack_19c[1] = piStack_19c[1] + 1;
            }
            uStack_268 = uStack_198;
            piStack_264 = piStack_194;
            if (piStack_194 != (int *)0x0) {
              piStack_194[1] = piStack_194[1] + 1;
            }
            uStack_6e0 = 0x40013393e;
            auStack_700._8_4_ = uStack_1a8;
            auStack_700._0_8_ = uStack_280;
            auStack_700._12_4_ = piStack_1a4;
            auStack_6f0._4_4_ = piStack_19c;
            auStack_6f0._0_4_ = piStack_1a0;
            auStack_6f0._8_4_ = uStack_198;
            auStack_6f0._12_4_ = piStack_194;
            uStack_288 = uStack_708;
            unnamed_function_7016(&uStack_e8,&uStack_6e0,&uStack_708);
            uStack_2cc = 4;
            uStack_2d0 = 0x130738;
            uStack_28c = 4;
            uStack_290 = 0x130738;
            uStack_710 = 0x400130738;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_710);
            uStack_2d8 = uStack_2d8 & 0xffffff;
            uStack_2e0 = uStack_2e0 & 0xffffffffffffff00;
            puVar12 = *(undefined8 **)(pcVar10 + 0x10);
            if (*pcVar10 != '\x03') {
              puVar12 = &uStack_2e0;
            }
            if (*(char *)((int)puVar12 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_2c8,*(undefined4 *)puVar12,*(undefined4 *)((int)puVar12 + 4));
            }
            else {
              iStack_2c0 = *(int *)(puVar12 + 1);
              uStack_2c8 = *puVar12;
            }
            uStack_2b0 = 0;
            uStack_2b8 = 3;
            puStack_2a4 = (undefined4 *)export::_Znwm(0x18);
            *puStack_2a4 = 0x174328;
            *(undefined8 *)(puStack_2a4 + 1) = 0;
            puStack_2a4[5] = iStack_2c0;
            *(undefined8 *)(puStack_2a4 + 3) = uStack_2c8;
            auStack_728 = ZEXT816(0);
            puStack_2a8 = puStack_2a4 + 3;
            uStack_2c8 = 0;
            iStack_2c0 = 0;
            auStack_740._1_7_ = uStack_2b7;
            auStack_740[0] = uStack_2b8;
            auStack_740._8_8_ = uStack_2b0;
            uStack_718 = CONCAT44(uStack_28c,uStack_290);
            uStack_730 = CONCAT44(puStack_2a4,puStack_2a8);
            auStack_2a0 = auStack_728;
            unnamed_function_7016(&uStack_e8,&uStack_718,auStack_740);
            if (iStack_2c0 < 0) {
              unnamed_function_14769((undefined4)uStack_2c8);
            }
            uStack_314 = 5;
            uStack_318 = 0x143d1f;
            uStack_2e4 = 2;
            uStack_2e8 = 0x140ba4;
            uStack_748 = 0x500143d1f;
            pauVar14 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_748);
            uStack_310 = SUB168(*pauVar14,0);
            uStack_308 = SUB168(*pauVar14,8);
            uStack_300 = *(undefined4 *)pauVar14[1];
            iStack_2fc = *(int *)(pauVar14[1] + 4);
            if (iStack_2fc != 0) {
              *(int *)(iStack_2fc + 4) = *(int *)(iStack_2fc + 4) + 1;
            }
            uStack_2f8 = *(undefined4 *)(pauVar14[1] + 8);
            iStack_2f4 = *(int *)(pauVar14[1] + 0xc);
            uVar8 = *(undefined8 *)(pauVar14[1] + 8);
            if (iStack_2f4 != 0) {
              *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
            }
            uStack_2f0 = *(undefined4 *)pauVar14[2];
            iStack_2ec = *(int *)(pauVar14[2] + 4);
            if (iStack_2ec != 0) {
              *(int *)(iStack_2ec + 4) = *(int *)(iStack_2ec + 4) + 1;
            }
            uStack_750 = CONCAT44(uStack_2e4,uStack_2e8);
            uStack_778 = uStack_310;
            auStack_770._8_4_ = uStack_300;
            auStack_770._0_8_ = uStack_308;
            auStack_770._12_4_ = iStack_2fc;
            auStack_760._8_4_ = uStack_2f0;
            auStack_760._0_8_ = uVar8;
            auStack_760._12_4_ = iStack_2ec;
            unnamed_function_7016(&uStack_e8,&uStack_750,&uStack_778);
            uVar11 = unnamed_function_11284(&uStack_e8);
            ppppppuVar13 = (undefined4 ******)unnamed_function_10542(ppppuVar31,uVar11);
            param1_01[0x2d] = ppppppuVar13;
            ppppppuVar13[0xc6] = (undefined4 *****)0x2dde;
            ppppppuVar13[0xc5] = param1_01;
            pppppuVar16 = ppppppuVar13[0xc4];
            ppppppuVar13[0xc4] = param1;
            pppppuVar30 = ppppppuVar13[199];
            ppppppuVar13[199] = (undefined4 *****)0x1ce0ac;
            if (pppppuVar30[1] != (undefined4 ****)0x0) {
              (**(code **)(ZEXT48(pppppuVar30[1]) * 4))(pppppuVar16);
            }
            piVar20 = piStack_194;
            if ((piStack_194 != (int *)0x0) &&
               (iVar9 = piStack_194[1], piStack_194[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_19c;
            if ((piStack_19c != (int *)0x0) &&
               (iVar9 = piStack_19c[1], piStack_19c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_1a4;
            if ((piStack_1a4 != (int *)0x0) &&
               (iVar9 = piStack_1a4[1], piStack_1a4[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            piVar20 = piStack_c4;
            if ((piStack_c4 != (int *)0x0) &&
               (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
              iVar9 = piVar20[2];
              if ((iVar9 == 0) || (piVar20[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
              }
            }
            ppppuVar31 = ppppuStack_cc;
            if (((undefined4 *****)ppppuStack_cc != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_cc[1],
               ppppuStack_cc[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_cc)[2]) * 4))(ppppuStack_cc);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
            ppppuVar31 = ppppuStack_d4;
            if (((undefined4 *****)ppppuStack_d4 != (undefined4 *****)0x0) &&
               (ppppuVar39 = (undefined4 ****)ppppuStack_d4[1],
               ppppuStack_d4[1] = (undefined4 ****)((int)ppppuVar39 + -1),
               ppppuVar39 == (undefined4 ****)0x0)) {
              (**(code **)(ZEXT48((*ppppuStack_d4)[2]) * 4))(ppppuStack_d4);
              ppppuVar39 = (undefined4 ****)ppppuVar31[2];
              if ((ppppuVar39 == (undefined4 ****)0x0) ||
                 (ppppuVar31[2] = (undefined4 ****)((int)ppppuVar39 + -1),
                 ppppuVar39 == (undefined4 ****)0x0)) {
                (**(code **)(ZEXT48((*ppppuVar31)[4]) * 4))(ppppuVar31);
              }
            }
          }
          goto code_r0x80b6e7e6;
        }
        if (iVar9 == 7) {
          piVar20 = (int *)uStack_50;
          if (bVar5) {
            piVar20 = (int *)&uStack_50;
          }
          if (*piVar20 == 0x73766e69 && *(int *)((int)piVar20 + 3) == 0x746f6c73) {
            uStack_31c = 4;
            uStack_320 = 0x140d53;
            uStack_5d8 = 0x400140d53;
            pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_5d8);
            dVar40 = *(double *)(pcVar10 + 8);
            cVar1 = *pcVar10;
            iVar9 = export::_Znwm(0xe0);
            memory_fill(0,0xe0,0,iVar9);
            auVar43._8_8_ = 0x4050c00000000000;
            auVar43._0_8_ = 0x4050c00000000000;
            *(undefined1 (*) [16])(iVar9 + 0x80) = auVar43;
            auVar44._8_8_ = 0x3ff0000000000000;
            auVar44._0_8_ = 0x4050c00000000000;
            *(undefined1 (*) [16])(iVar9 + 0x70) = auVar44;
            *(undefined1 *)(iVar9 + 0x90) = 1;
            memory_fill(0,0x45,0,iVar9 + 0x94);
            *(undefined4 *)(iVar9 + 0xdc) = 0xffffffff;
            uStack_e8._0_4_ = (undefined4 *******)0x0;
            unnamed_function_11056(param1_01 + 0x30,iVar9);
            unnamed_function_11056(&uStack_e8,0);
            if (1 < (byte)(cVar1 - 1U)) {
              dVar40 = 64.0;
            }
            unnamed_function_8923(param1_01[0x30],ppppuVar31,&ppppppuStack_104,&uStack_78,dVar40,0);
            uStack_e0._0_4_ = (undefined4 *******)param1_01[0x30];
            ppppppuVar13 = *(undefined4 *******)uStack_e0;
            param1_01[0x2d] = ppppppuVar13;
            *(undefined1 *)(ppppppuVar13 + 0xaa) = 1;
            uStack_e8._0_4_ = (undefined4 *******)param1;
            uStack_e8._4_4_ = param1_01;
            pppppuVar16 = (undefined4 *****)export::_Znwm(0xc);
            pppppuVar16[2] = (undefined4 *******)uStack_e0;
            *(ulonglong *)pppppuVar16 = CONCAT44(uStack_e8._4_4_,(undefined4 *******)uStack_e8);
            ppppppuVar13[0xc6] = (undefined4 *****)0x2de3;
            pppppuVar30 = ppppppuVar13[0xc4];
            ppppppuVar13[0xc4] = pppppuVar16;
            pppppuVar16 = ppppppuVar13[199];
            ppppppuVar13[199] = (undefined4 *****)0x1ce0bc;
            if (pppppuVar16[1] != (undefined4 ****)0x0) {
              (**(code **)(ZEXT48(pppppuVar16[1]) * 4))(pppppuVar30);
            }
            goto code_r0x80b6e7e6;
          }
        }
code_r0x80b6dd4e:
        iVar9 = unnamed_function_677(&uStack_50,0x13b9f5);
        if (iVar9 != 0) {
          uStack_324 = 4;
          uStack_328 = 0x138c4c;
          uStack_7c8 = 0x400138c4c;
          iVar9 = unnamed_function_7015(param1_00,&uStack_7c8);
          if (iVar9 == 0) {
            uStack_1a8 = (undefined4)uStack_68;
            piStack_1a4 = (int *)((ulonglong)uStack_68 >> 0x20);
            piStack_1a0 = (int *)uStack_60;
            piStack_19c = (int *)((ulonglong)uStack_60 >> 0x20);
            pppppuStack_1b8 = (undefined4 *****)uStack_78;
            uStack_1b4 = (undefined4)((ulonglong)uStack_78 >> 0x20);
            uStack_1b0 = (uint)uStack_70;
            uStack_1ac = (undefined4)((ulonglong)uStack_70 >> 0x20);
          }
          else {
            uStack_32c = 4;
            uStack_330 = 0x138c4c;
            uStack_7d0 = 0x400138c4c;
            uVar11 = unnamed_function_7014(param1_00,&uStack_7d0);
            unnamed_function_11010(&pppppuStack_1b8,uVar11);
          }
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&pppppuStack_1b8);
          *(undefined1 *)(ppppppuVar13 + 0xaa) = 1;
          *(undefined1 *)(ppppppuVar13 + 0x40) = 1;
          param1_01[0x2d] = ppppppuVar13;
          unnamed_function_4375(&uStack_e8,&ppppppuStack_104,0x131e09);
          iVar9 = unnamed_function_10541(0,&uStack_e8);
          uStack_2e0._0_4_ = (undefined8 *)iVar9;
          if ((int)(undefined4 *******)uStack_e0 < 0) {
            unnamed_function_14769((undefined4 *******)uStack_e8);
          }
          iVar9 = (int)(undefined8 *)uStack_2e0;
          ppppuStack_d0 = (undefined4 *****)0x0;
          ppppuStack_cc = (undefined4 *****)0x0;
          uStack_e0._0_4_ = (undefined4 *******)0x0;
          uStack_e0._4_4_ = 0;
          ppppuStack_d8 = (undefined4 *****)0x0;
          ppppuStack_d4 = (undefined4 *****)0x0;
          uStack_e8._0_4_ = (undefined4 *******)CONCAT31(uStack_e8._1_3_,5);
          piStack_c4 = (int *)export::_Znwm(0x18);
          piStack_c4[5] = 0;
          *piStack_c4 = 0x174360;
          *(undefined1 (*) [16])(piStack_c4 + 1) = ZEXT816(0);
          piStack_c8 = piStack_c4 + 3;
          unnamed_function_240(iVar9 + 0x2c0,&uStack_e8);
          unnamed_function_517(&uStack_e8);
          unnamed_function_11196((undefined8 *)uStack_2e0);
          iVar9 = (int)(undefined8 *)uStack_2e0;
          *(undefined1 (*) [16])((int)(undefined8 *)uStack_2e0 + 0x18) = ZEXT816(0);
          *(undefined8 *)((int)(undefined8 *)uStack_2e0 + 0x30) = 0;
          *(ulonglong *)((int)(undefined8 *)uStack_2e0 + 0x28) = CONCAT44(piStack_1a4,uStack_1a8);
          uStack_2e0 = (ulonglong)uStack_2e0._4_4_ << 0x20;
          ppppppuVar13 = (undefined4 ******)unnamed_function_10542(param1_01[0x2d],iVar9);
          param1_01[0x2e] = ppppppuVar13;
          unnamed_function_4375(&uStack_e8,&ppppppuStack_104,0x13835d);
          iStack_334 = 0x1ce0cc;
          uStack_338 = 0x2ddf;
          apppppuStack_340[0] = ppppppuVar13;
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_10986(ppppuVar31,&uStack_e8,&uStack_78,apppppuStack_340);
          param1_01[0x2f] = ppppppuVar13;
          if (*(uint *)(iStack_334 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_334 + 4) * 4))(apppppuStack_340[0]);
          }
          if ((int)(undefined4 *******)uStack_e0 < 0) {
            unnamed_function_14769((undefined4 *******)uStack_e8);
          }
          uStack_344 = 6;
          uStack_348 = 0x132d10;
          ppppppuVar13 = param1_01[0x2f];
          uStack_7d8 = 0x600132d10;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_7d8);
          dVar40 = *(double *)(pcVar10 + 8);
          if (1 < (byte)(*pcVar10 - 1U)) {
            dVar40 = 0.0;
          }
          unnamed_function_10983(ppppppuVar13,dVar40);
          unnamed_function_10992(param1_01[0x2d],param1_01[0x2f]);
          unnamed_function_11003(&uStack_2e0);
          goto code_r0x80b6e7e6;
        }
        iVar9 = unnamed_function_677(&uStack_50,0x146558);
        if (iVar9 != 0) {
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_78);
          param1_01[0x2d] = ppppppuVar13;
          uStack_34c = 4;
          uStack_350 = 0x140d53;
          uStack_798 = 0x400140d53;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_798);
          uStack_354 = 4;
          uStack_358 = 0x138cce;
          dVar40 = *(double *)(pcVar10 + 8);
          cVar1 = *pcVar10;
          uStack_7a0 = 0x400138cce;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_7a0);
          uStack_35c = 4;
          uStack_360 = 0x13505c;
          dVar32 = *(double *)(pcVar10 + 8);
          cVar2 = *pcVar10;
          uStack_7a8 = 0x40013505c;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_7a8);
          uStack_364 = 5;
          uStack_368 = 0x13188f;
          cVar3 = *pcVar10;
          dVar33 = *(double *)(pcVar10 + 8);
          uStack_7b0 = 0x50013188f;
          pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_7b0);
          if (((byte)(*pcVar10 - 1U) < 2) && (0 < (int)(longlong)*(double *)(pcVar10 + 8))) {
            if (1 < (byte)(cVar1 - 1U)) {
              dVar40 = 64.0;
            }
            if (1 < (byte)(cVar2 - 1U)) {
              dVar32 = dVar40;
            }
            uVar18 = 1;
            if (1 < (int)(uint)(longlong)dVar33) {
              uVar18 = (uint)(longlong)dVar33;
            }
            uVar21 = 1;
            if ((byte)(cVar3 - 1U) < 2) {
              uVar21 = uVar18;
            }
            pppuVar37 = (undefined4 ***)0x0;
            do {
              ppppppuVar13 = (undefined4 ******)export::_Znwm(0xe0);
              pppppppuVar36 = (undefined4 *******)ppppppuStack_104;
              memory_fill(0,0xe0,0,ppppppuVar13);
              auVar45._8_8_ = 0x4050c00000000000;
              auVar45._0_8_ = 0x4050c00000000000;
              *(undefined1 (*) [16])(ppppppuVar13 + 0x20) = auVar45;
              auVar46._8_8_ = 0x3ff0000000000000;
              auVar46._0_8_ = 0x4050c00000000000;
              *(undefined1 (*) [16])(ppppppuVar13 + 0x1c) = auVar46;
              *(undefined1 *)(ppppppuVar13 + 0x24) = 1;
              memory_fill(0,0x45,0,ppppppuVar13 + 0x25);
              ppppppuVar13[0x37] = (undefined4 *****)0xffffffff;
              iVar35 = (int)uStack_fc._3_1_;
              iVar9 = iStack_100;
              if (-1 < iVar35) {
                iVar9 = iVar35;
              }
              uVar18 = iVar9 + 1;
              pppppuStack_36c = ppppppuVar13;
              if (0x7fffffee < uVar18) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              ppppppuVar27 = param1_01[0x2d];
              if (uVar18 < 0xb) {
                uStack_2d8 = CONCAT13((char)uVar18,(undefined3)uStack_2d8);
                puVar12 = &uStack_2e0;
              }
              else {
                puVar12 = (undefined8 *)export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
                uStack_2d8 = (uVar18 & 0x7ffffff0) + 0x80000010;
                uStack_2e0 = CONCAT44(uVar18,puVar12);
              }
              if (iVar9 != 0) {
                if (-1 < iVar35) {
                  pppppppuVar36 = &ppppppuStack_104;
                }
                memory_copy(0,0,iVar9,pppppppuVar36,puVar12);
              }
              *(undefined2 *)((int)puVar12 + iVar9) = 0x2e;
              export::_ZNSt3__29to_stringEi(&ppppppuStack_378,pppuVar37);
              uVar18 = uStack_374;
              pppppppuVar36 = (undefined4 *******)ppppppuStack_378;
              if (-1 < cStack_36d) {
                uVar18 = (int)cStack_36d;
                pppppppuVar36 = &ppppppuStack_378;
              }
              iVar9 = (uStack_2d8 & 0x7fffffff) - 1;
              bVar5 = -1 < uStack_2d8._3_1_;
              if (bVar5) {
                iVar9 = 10;
              }
              iVar35 = uStack_2e0._4_4_;
              if (bVar5) {
                iVar35 = (int)uStack_2d8._3_1_;
              }
              if ((uint)(iVar9 - iVar35) < uVar18) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_2e0,iVar9,(uVar18 + iVar35) - iVar9,iVar35,iVar35,0,uVar18,
                           pppppppuVar36);
              }
              else if (uVar18 != 0) {
                puVar12 = (undefined8 *)uStack_2e0;
                if (bVar5) {
                  puVar12 = &uStack_2e0;
                }
                if (uVar18 != 0) {
                  memory_copy(0,0,uVar18,pppppppuVar36,iVar35 + (int)puVar12);
                }
                iVar35 = uVar18 + iVar35;
                if ((int)uStack_2d8 < 0) {
                  uStack_2e0 = CONCAT44(iVar35,(undefined8 *)uStack_2e0);
                }
                else {
                  uStack_2d8 = CONCAT13((char)iVar35,(undefined3)uStack_2d8) & 0x7fffffff;
                }
                *(undefined1 *)(iVar35 + (int)puVar12) = 0;
              }
              uStack_1b0 = uStack_2d8;
              pppppuStack_1b8 = (undefined4 *****)uStack_2e0;
              uStack_1b4 = (undefined4)(uStack_2e0 >> 0x20);
              uStack_2e0 = 0;
              uStack_2d8 = 0;
              uStack_37c = 0xb;
              uStack_380 = 0x135d06;
              ppppuStack_d0 = SUB84(dVar40,0);
              ppppuStack_cc = (undefined4 ****)((ulonglong)dVar40 >> 0x20);
              uStack_7b8 = 0xb00135d06;
              uStack_e0 = dVar32 * (double)((uint)pppuVar37 / uVar21);
              uStack_e8 = dVar32 * (double)((int)pppuVar37 - ((uint)pppuVar37 / uVar21) * uVar21);
              ppppuStack_d8 = ppppuStack_d0;
              ppppuStack_d4 = ppppuStack_cc;
              uVar11 = unnamed_function_7014(param1_00,&uStack_7b8);
              uVar11 = unnamed_function_7010(uVar11);
              unnamed_function_8923
                        (ppppppuVar13,ppppppuVar27,&pppppuStack_1b8,&uStack_e8,dVar40,uVar11);
              if ((int)uStack_1b0 < 0) {
                unnamed_function_14769(pppppuStack_1b8);
              }
              if (cStack_36d < '\0') {
                unnamed_function_14769(ppppppuStack_378);
              }
              if ((int)uStack_2d8 < 0) {
                unnamed_function_14769((undefined8 *)uStack_2e0);
              }
              pppppuVar16 = pppppuStack_36c;
              pppppuVar30 = (undefined4 *****)*pppppuStack_36c;
              *(undefined1 *)(pppppuVar30 + 0xaa) = 1;
              ppppuVar31 = (undefined4 ****)export::_Znwm(0x14);
              *(undefined1 *)(ppppuVar31 + 4) = 0;
              ppppuVar31[3] = pppppuVar16;
              ppppuVar31[2] = pppuVar37;
              ppppuVar31[1] = param1_01;
              *ppppuVar31 = param1;
              pppppuVar30[0xc6] = (undefined4 ****)0x2dce;
              ppppuVar39 = pppppuVar30[0xc4];
              pppppuVar30[0xc4] = ppppuVar31;
              ppppuVar31 = pppppuVar30[199];
              pppppuVar30[199] = (undefined4 ****)0x1ce0dc;
              if (ppppuVar31[1] != (undefined4 ***)0x0) {
                (**(code **)(ZEXT48(ppppuVar31[1]) * 4))(ppppuVar39);
              }
              pppppuVar16 = pppppuStack_36c;
              pppppuStack_1b8 = param1_01[0x31] + (int)param1_01[0x32];
              uStack_e8._4_4_ = (undefined4 *******)&pppppuStack_36c;
              uStack_e8._0_4_ = (undefined4 *******)&pppppuStack_1b8;
              uStack_e0._0_4_ = param1_01 + 0x31;
              if (param1_01[0x32] == param1_01[0x33]) {
                unnamed_function_1841(&uStack_e8);
                ppppppuVar13 = (undefined4 ******)pppppuStack_1b8;
              }
              else {
                pppppuStack_36c = (undefined4 ******)0x0;
                *pppppuStack_1b8 = pppppuVar16;
                ppppppuVar13 = (undefined4 ******)pppppuStack_1b8 + 1;
              }
              pppppuVar16 = pppppuStack_36c;
              param1_01[0x32] = (undefined4 ******)((int)ppppppuVar13 - (int)param1_01[0x31] >> 2);
              pppppuStack_36c = (undefined4 ******)0x0;
              if ((undefined4 ******)pppppuVar16 != (undefined4 ******)0x0) {
                if (*(char *)((int)pppppuVar16 + 0xb7) < '\0') {
                  unnamed_function_14769(pppppuVar16[0x2b]);
                }
                if (*(char *)((int)pppppuVar16 + 0xab) < '\0') {
                  unnamed_function_14769(pppppuVar16[0x28]);
                }
                if (*(char *)((int)pppppuVar16 + 0x9f) < '\0') {
                  unnamed_function_14769(pppppuVar16[0x25]);
                }
                unnamed_function_14769(pppppuVar16);
              }
              uStack_364 = 5;
              uStack_368 = 0x13188f;
              uStack_7c0 = 0x50013188f;
              pcVar10 = (char *)unnamed_function_7014(param1_00,&uStack_7c0);
            } while (((byte)(*pcVar10 - 1U) < 2) &&
                    (pppuVar37 = (undefined4 ***)((int)pppuVar37 + 1),
                    (int)pppuVar37 < (int)(longlong)*(double *)(pcVar10 + 8)));
          }
          uStack_e8._0_4_ = param1_01;
          unnamed_function_4637(param1 + 0x1f,&uStack_e8);
          goto code_r0x80b6e7e6;
        }
        iVar9 = unnamed_function_677(&uStack_50,0x1336c1);
        if ((iVar9 != 0) || (iVar9 = unnamed_function_677(&uStack_50,0x130b5e), iVar9 != 0)) {
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_78);
          param1_01[0x2d] = ppppppuVar13;
          goto code_r0x80b6e7e6;
        }
        iVar9 = unnamed_function_677(&uStack_50,0x146561);
        if (iVar9 != 0) {
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_78);
          param1_01[0x2d] = ppppppuVar13;
          ppppuStack_d0 = (undefined4 ****)0x0;
          ppppuStack_cc = (undefined4 ****)0x0;
          piStack_c8 = (int *)0x0;
          piStack_c4 = (int *)0x0;
          uStack_e0._0_4_ = (undefined4 *******)0x0;
          uStack_e0._4_4_ = 0;
          ppppuStack_d8 = (undefined4 *****)0x0;
          ppppuStack_d4 = (undefined4 *****)0x0;
          uStack_e8._0_4_ = (undefined4 *******)CONCAT31(uStack_e8._1_3_,4);
          ppppuStack_cc = (undefined4 ****)export::_Znwm(0x18);
          ((undefined4 *****)ppppuStack_cc)[5] = (undefined4 ****)0x0;
          *ppppuStack_cc = (undefined4 ****)0x1743b8;
          *(undefined1 (*) [16])((undefined4 *****)ppppuStack_cc + 1) = ZEXT816(0);
          ppppuStack_d0 = (undefined4 *****)ppppuStack_cc + 3;
          unnamed_function_240(param1_01 + 0x34,&uStack_e8);
          unnamed_function_517(&uStack_e8);
          goto code_r0x80b6e7e6;
        }
        iVar9 = unnamed_function_677(&uStack_50,0x13c174);
        if (iVar9 != 0) {
          ppppuStack_d8 = (undefined4 *****)0x0;
          ppppuStack_d4 = (undefined4 *****)0x0;
          ppppuStack_d0 = (undefined4 *****)0x0;
          ppppuStack_cc = (undefined4 *****)0x0;
          uStack_e8._0_4_ = (undefined4 *******)0x0;
          uStack_e8._4_4_ = (undefined4 *******)0x0;
          uStack_e0._0_4_ = (undefined4 *******)0x0;
          uStack_e0._4_4_ = 0;
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_e8);
          param1_01[0x2d] = ppppppuVar13;
          *(undefined1 *)(ppppppuVar13 + 0x24) = 0;
          uStack_e8._0_4_ = param1_01;
          unnamed_function_4637(param1 + 0x28,&uStack_e8);
          goto code_r0x80b6e7e6;
        }
        iVar9 = unnamed_function_677(&uStack_50,0x133746);
        if (iVar9 != 0) {
          ppppppuVar13 = (undefined4 ******)
                         unnamed_function_8881(ppppuVar31,&ppppppuStack_104,&uStack_78);
          *(undefined1 *)(ppppppuVar13 + 0x40) = 1;
          param1_01[0x2d] = ppppppuVar13;
          goto code_r0x80b6e7e6;
        }
        pppppppuVar36 = (undefined4 *******)0x0;
      }
      if (uStack_fc < 0) {
        unnamed_function_14769(ppppppuStack_104);
      }
      ppppppuVar13 = ppppppuStack_94;
      ppppppuStack_94 = (undefined4 ******)0x0;
      if ((undefined4 *******)ppppppuVar13 != (undefined4 *******)0x0) {
        uVar11 = unnamed_function_11030(ppppppuVar13);
        unnamed_function_14769(uVar11);
      }
      if ((int)uStack_48 < 0) {
        unnamed_function_14769((int *)uStack_50);
      }
      if (pppppppuVar36 != (undefined4 *******)0x0) {
        uVar11 = unnamed_function_7012(param3,param2_00);
        uStack_4 = 8;
        uStack_8 = 0x13a7a7;
        uStack_20 = 0x80013a7a7;
        iVar9 = unnamed_function_7015(uVar11,&uStack_20);
        if (iVar9 != 0) {
          ppppppuVar13 = pppppppuVar36[0x2e];
          if (ppppppuVar13 == (undefined4 ******)0x0) {
            ppppppuVar13 = pppppppuVar36[0x2d];
          }
          uVar11 = unnamed_function_7012(param3,param2_00);
          uStack_c = 8;
          uStack_10 = 0x13a7a7;
          uStack_28 = 0x80013a7a7;
          uVar11 = unnamed_function_7014(uVar11,&uStack_28);
          unnamed_function_11011(param1,ppppppuVar13,uVar11,pppppppuVar36);
        }
        uVar11 = unnamed_function_7012(param3,param2_00);
        uStack_14 = 5;
        uStack_18 = 0x1346bc;
        uStack_30 = 0x5001346bc;
        iVar9 = unnamed_function_7015(uVar11,&uStack_30);
        if ((iVar9 != 0) &&
           (ppppppuVar13 = pppppppuVar36[0x2d], ppppppuVar13 != (undefined4 ******)0x0)) {
          unnamed_function_11053(ppppppuVar13,ppppppuVar13);
        }
      }
      uVar18 = unnamed_function_7011(param3);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar18);
  }
  return;
}



/* F11012   WASM index 11012  Address 0x80b70413 */

undefined4
unnamed_function_11012
          (undefined4 param1,undefined4 param2,undefined4 param3,int param4,
          undefined1 (*param5) [16])

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  _auStack_28 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  param1_00 = unnamed_function_8887(param1,param2,param3,auStack_c,auStack_38);
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar1 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  iVar3 = *(int *)(param4 + 4);
  if (-1 < *(char *)(param4 + 0xb)) {
    iVar3 = (int)*(char *)(param4 + 0xb);
  }
  if (iVar3 != 0) {
    if ((*param5)[0] == '\x04') {
      auStack_38 = *param5;
      iVar3 = *(int *)(param5[1] + 4);
      auStack_28 = *(undefined1 (*) [8])param5[1];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_20 = *(undefined4 *)(param5[1] + 8);
      piStack_1c = *(int **)(param5[1] + 0xc);
      if (piStack_1c != (int *)0x0) {
        *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
      }
      uStack_18 = *(undefined4 *)param5[2];
      piStack_14 = *(int **)(param5[2] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
    }
    else {
      unnamed_function_8886(auStack_38,0.0,0.0,0.0,0.0);
    }
    unnamed_function_11278(param1_00,param4,auStack_38);
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return param1_00;
}



/* F11013   WASM index 11013  Address 0x80b7077d */

void unnamed_function_11013(undefined4 *param1,undefined4 param2,int *param3)

{
  int iVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  iVar3 = (int)*(char *)((int)param3 + 0xb);
  iVar1 = param3[1];
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  if (iVar1 == 5) {
    piVar2 = (int *)*param3;
    if (-1 < iVar3) {
      piVar2 = param3;
    }
    if (*piVar2 == 0x63696c63 && (char)piVar2[1] == 'k') {
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_28 = 5;
      param1_00 = *param1;
      puStack_4 = (undefined4 *)export::_Znwm(0x18);
      puStack_4[5] = 0;
      *puStack_4 = 0x174360;
      *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
      puStack_8 = puStack_4 + 3;
      uStack_50 = CONCAT71(uStack_27,uStack_28);
      auStack_48._8_8_ = uStack_18;
      auStack_48._0_8_ = uStack_20;
      auStack_38._8_4_ = puStack_8;
      auStack_38._0_8_ = uStack_10;
      auStack_38._12_4_ = puStack_4;
      unnamed_function_11050(param1_00,0x142396,&uStack_50);
    }
  }
  return;
}



/* F11014   WASM index 11014  Address 0x80b7086c */

/* WARNING: Removing unreachable block (ram,0x80b73a40) */

uint unnamed_function_11014(undefined4 param1,char *param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 ****param8;
  undefined1 (*pauVar13) [16];
  undefined1 auVar14 [16];
  undefined4 in_register_20000014;
  undefined8 in_i2q;
  int param1_00;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  int *piVar20;
  uint uVar21;
  undefined1 (*pauVar22) [16];
  undefined4 uVar23;
  uint uVar24;
  double dVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  undefined8 *param1_01;
  undefined8 *puVar30;
  int **ppiVar31;
  uint *puVar32;
  int iVar33;
  uint *puVar34;
  longlong *plVar35;
  undefined4 param2_00;
  uint param1_02;
  int iVar36;
  int *piVar37;
  int *piVar38;
  undefined4 uVar39;
  double param5;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 uVar43;
  byte bVar44;
  undefined1 uVar56;
  undefined1 uVar57;
  uint uVar45;
  int **ppiVar46;
  undefined1 uVar58;
  int **ppiVar47;
  undefined1 auVar48 [4];
  uint uVar49;
  int iVar50;
  double dVar51;
  undefined8 uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 *puVar59;
  int **ppiVar60;
  int iVar61;
  undefined1 auVar62 [16];
  undefined8 uStack_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 uStack_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 uStack_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined1 auStack_888 [16];
  undefined8 uStack_878;
  undefined1 auStack_870 [16];
  undefined8 uStack_860;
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
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [16];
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
  double dStack_6e0;
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  double dStack_6a0;
  undefined8 uStack_698;
  undefined1 auStack_690 [16];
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
  double dStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  double dStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  double dStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined8 uStack_568;
  undefined1 auStack_560 [16];
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 uStack_4b8;
  int iStack_4b0;
  undefined1 uStack_4a8;
  undefined7 uStack_4a7;
  undefined8 uStack_4a0;
  undefined4 *puStack_498;
  undefined4 *puStack_494;
  undefined1 auStack_490 [16];
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  int iStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  char cStack_338;
  undefined1 uStack_337;
  undefined1 uStack_336;
  undefined1 uStack_335;
  int **ppiStack_334;
  undefined1 uStack_330;
  undefined2 uStack_32f;
  uint uStack_32d;
  char cStack_329;
  int *piStack_328;
  int *piStack_324;
  int *piStack_320;
  int *piStack_31c;
  int *piStack_318;
  int *piStack_314;
  undefined1 auStack_310 [12];
  int *piStack_304;
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined4 uStack_2e0;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 uStack_268;
  undefined7 uStack_267;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  double dStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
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
  int iStack_128;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  int **ppiStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 ***pppuStack_b8;
  uint uStack_b4;
  char cStack_ad;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined1 uStack_a1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_11015(param1);
  if (param1_00 != 0) {
    if (*(int *)(param1_00 + 0xc0) == 0) {
      iVar15 = 0;
    }
    else {
      uStack_4 = 8;
      uStack_8 = 0x141af8;
      uStack_40 = 0x800141af8;
      uVar39 = unnamed_function_7014(*(int *)(param1_00 + 0xc0),&uStack_40);
      iVar15 = unnamed_function_7010(uVar39);
      if (iVar15 == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(param1_00 + 0xc0);
      }
    }
    unnamed_function_11016(param1_00,0);
    puVar26 = (undefined4 *)0x1c0b84;
    if (*param2 == '\x05') {
      puVar26 = *(undefined4 **)(param2 + 0x20);
    }
    if (puVar26[1] != 0) {
      piVar27 = (int *)*puVar26;
      piVar28 = piVar27 + puVar26[1] * 0xe;
      do {
        piVar29 = *(int **)(param1_00 + 0x74);
        if (piVar29 != (int *)0x0) {
          uVar45 = (uint)*(char *)((int)piVar27 + 0xb);
          uVar24 = piVar27[1];
          if (-1 < (int)uVar45) {
            uVar24 = uVar45;
          }
          piVar38 = (int *)*piVar27;
          if (-1 < (int)uVar45) {
            piVar38 = piVar27;
          }
code_r0x80b7093f:
          do {
            uVar45 = (uint)*(char *)((int)piVar29 + 0x1b);
            piVar37 = (int *)piVar29[4];
            if (-1 < (int)uVar45) {
              piVar37 = piVar29 + 4;
            }
            uVar21 = piVar29[5];
            if (-1 < (int)uVar45) {
              uVar21 = uVar45;
            }
            uVar45 = uVar21;
            if (uVar24 <= uVar21) {
              uVar45 = uVar24;
            }
            in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),uVar45);
            iVar16 = unnamed_function_14743(piVar38,piVar37,uVar45);
            if (iVar16 == 0) {
              if (uVar21 != uVar24) {
                if (uVar21 <= uVar24) goto code_r0x80b74548;
                goto code_r0x80b7098d;
              }
              if ((piVar29 != (int *)(param1_00 + 0x74)) && ((char)piVar27[4] == '\x05')) {
                iVar16 = piVar29[7];
                if (*(int *)(iVar16 + 0xb4) != 0) {
                  param1_01 = (undefined8 *)(iVar16 + 0x240);
                  if (*(char *)(iVar16 + 0x288) == '\x01') {
                    unnamed_function_11079(*(int *)(iVar16 + 0xb4),iVar16 + 0x288);
                  }
                  auVar55 = ZEXT816(0);
                  auVar42 = ZEXT816(0);
                  uStack_dc = 5;
                  uStack_e0 = 0x14147f;
                  uStack_528 = 0x50014147f;
                  piVar29 = piVar27 + 4;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_528);
                  if (iVar17 != 0) {
                    uStack_e4 = 5;
                    uStack_e8 = 0x14147f;
                    uStack_530 = 0x50014147f;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_530);
                    unnamed_function_241(iVar16 + 0x48,uVar39);
                  }
                  uStack_ec = 4;
                  uStack_f0 = 0x130738;
                  uStack_538 = 0x400130738;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_538);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if (iVar17 != 0) {
                    piVar38 = (int *)(iVar16 + 0x28);
                    bVar4 = -1 < *(char *)(iVar16 + 0x33);
                    iVar17 = *(int *)(iVar16 + 0x2c);
                    if (bVar4) {
                      iVar17 = (int)*(char *)(iVar16 + 0x33);
                    }
                    if (iVar17 == 5) {
                      piVar37 = (int *)*piVar38;
                      if (bVar4) {
                        piVar37 = piVar38;
                      }
                      if (*piVar37 == 0x6562616c && (char)piVar37[1] == 'l') {
                        uStack_13c = 4;
                        uStack_140 = 0x130738;
                        uVar39 = *(undefined4 *)(iVar16 + 0xb4);
                        uStack_540 = 0x400130738;
                        pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_540);
                        uStack_d0._3_1_ = 0;
                        auVar8[0xf] = 0;
                        auVar8._0_15_ = stack0xffffff29;
                        _auStack_d8 = auVar8 << 8;
                        puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                        if (*pcVar18 != '\x03') {
                          puVar30 = (undefined8 *)auStack_d8;
                        }
                        if (*(char *)((int)puVar30 + 0xb) < '\0') {
                          in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                            *(undefined4 *)((int)puVar30 + 4));
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&cStack_338,*(undefined4 *)puVar30,
                                     *(undefined4 *)((int)puVar30 + 4));
                        }
                        else {
                          uVar23 = *(undefined4 *)(puVar30 + 1);
                          uStack_330 = (undefined1)uVar23;
                          uStack_32f = (undefined2)((uint)uVar23 >> 8);
                          uStack_32d._0_1_ = (char)((uint)uVar23 >> 0x18);
                          uVar52 = *puVar30;
                          cStack_338 = (char)uVar52;
                          uStack_337 = (undefined1)((ulonglong)uVar52 >> 8);
                          uStack_336 = (undefined1)((ulonglong)uVar52 >> 0x10);
                          uStack_335 = (undefined1)((ulonglong)uVar52 >> 0x18);
                          ppiStack_334 = (int **)((ulonglong)uVar52 >> 0x20);
                        }
                        unnamed_function_8889(uVar39,&cStack_338);
                        if ((char)uStack_32d < '\0') {
                          unnamed_function_14769
                                    (CONCAT13(uStack_335,
                                              CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))))
                          ;
                        }
                      }
                    }
                    else if (iVar17 == 6) {
                      piVar37 = (int *)*piVar38;
                      if (bVar4) {
                        piVar37 = piVar38;
                      }
                      if ((*piVar37 == 0x74747562 && (short)piVar37[1] == 0x6e6f) &&
                         (*(int *)(*(int *)(iVar16 + 0xb4) + 800) != 0)) {
                        piStack_320 = (int *)0x0;
                        piStack_31c = (int *)0x0;
                        uStack_330 = 0;
                        uStack_32f = 0;
                        uStack_32d = 0;
                        cStack_329 = 0;
                        piStack_328 = (int *)0x0;
                        piStack_324 = (int *)0x0;
                        cStack_338 = '\x05';
                        piStack_314 = (int *)export::_Znwm(0x18);
                        piStack_314[5] = 0;
                        *piStack_314 = 0x174360;
                        *(undefined1 (*) [16])(piStack_314 + 1) = ZEXT816(0);
                        uStack_134 = 4;
                        uStack_138 = 0x130738;
                        uStack_f4 = 4;
                        uStack_f8 = 0x130738;
                        piStack_318 = piStack_314 + 3;
                        uStack_548 = 0x400130738;
                        pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_548);
                        uStack_d0._3_1_ = 0;
                        auVar62[0xf] = 0;
                        auVar62._0_15_ = stack0xffffff29;
                        _auStack_d8 = auVar62 << 8;
                        puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                        if (*pcVar18 != '\x03') {
                          puVar30 = (undefined8 *)auStack_d8;
                        }
                        if (*(char *)((int)puVar30 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_130,*(undefined4 *)puVar30,
                                     *(undefined4 *)((int)puVar30 + 4));
                        }
                        else {
                          iStack_128 = *(int *)(puVar30 + 1);
                          uStack_130 = *puVar30;
                        }
                        uStack_118 = 0;
                        uStack_120 = 3;
                        puStack_10c = (undefined4 *)export::_Znwm(0x18);
                        *puStack_10c = 0x174328;
                        *(undefined8 *)(puStack_10c + 1) = 0;
                        puStack_10c[5] = iStack_128;
                        *(undefined8 *)(puStack_10c + 3) = uStack_130;
                        auStack_560 = ZEXT816(0);
                        puStack_110 = puStack_10c + 3;
                        uStack_130 = 0;
                        iStack_128 = 0;
                        auStack_578._1_7_ = uStack_11f;
                        auStack_578[0] = uStack_120;
                        auStack_578._8_8_ = uStack_118;
                        uStack_550 = CONCAT44(uStack_f4,uStack_f8);
                        uStack_568 = CONCAT44(puStack_10c,puStack_110);
                        auStack_108 = auStack_560;
                        unnamed_function_7016(&cStack_338,&uStack_550,auStack_578);
                        if (iStack_128 < 0) {
                          unnamed_function_14769((undefined4)uStack_130);
                        }
                        piVar38 = *(int **)(*(int *)(iVar16 + 0xb4) + 800);
                        uVar52 = CONCAT44(in_register_20000014,*(int *)(iVar16 + 0xb4));
                        in_i2q = CONCAT44(uVar39,&cStack_338);
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))
                                  (piVar38,uVar52,in_i2q);
                        piVar38 = piStack_314;
                        in_register_20000014 = (undefined4)((ulonglong)uVar52 >> 0x20);
                        if ((piStack_314 != (int *)0x0) &&
                           (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                        piVar38 = piStack_31c;
                        if ((piStack_31c != (int *)0x0) &&
                           (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                        piVar38 = piStack_324;
                        if ((piStack_324 != (int *)0x0) &&
                           (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                      }
                    }
                  }
                  uStack_144 = 8;
                  uStack_148 = 0x147e98;
                  uStack_580 = 0x800147e98;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_580);
                  if (iVar17 == 0) {
                    uStack_14c = 4;
                    uStack_150 = 0x13b45a;
                    uStack_588 = 0x40013b45a;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_588);
                    if (iVar17 != 0) goto code_r0x80b70f36;
                  }
                  else {
code_r0x80b70f36:
                    uStack_154 = 4;
                    uStack_158 = 0x13b45a;
                    uStack_590 = 0x40013b45a;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_590);
                    if (*pcVar18 == '\x05') {
                      uStack_160 = 0x146670;
                      uStack_15c = 2;
                      uStack_598 = 0x200146670;
                      pcVar19 = (char *)unnamed_function_7014(pcVar18,&uStack_598);
                      bVar4 = (byte)(*pcVar19 - 1U) < 2;
                      bVar5 = 0 < (int)(longlong)*(double *)(pcVar19 + 8);
                      *(bool *)(iVar16 + 0x168) = bVar4 && bVar5;
                      if (bVar4 && bVar5) {
                        piStack_320 = (int *)0x0;
                        piStack_31c = (int *)0x0;
                        piStack_318 = (int *)0x0;
                        piStack_314 = (int *)0x0;
                        uStack_330 = 0;
                        uStack_32f = 0;
                        uStack_32d = 0;
                        cStack_329 = 0;
                        piStack_328 = (int *)0x0;
                        piStack_324 = (int *)0x0;
                        cStack_338 = '\x04';
                        piStack_31c = (int *)export::_Znwm(0x18);
                        piStack_31c[5] = 0;
                        *piStack_31c = 0x1743b8;
                        *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
                        uStack_18c = 4;
                        uStack_190 = 0x142bfb;
                        piStack_320 = piStack_31c + 3;
                        uStack_5a0 = 0x400142bfb;
                        pcVar19 = (char *)unnamed_function_7014(pcVar18,&uStack_5a0);
                        uStack_188 = 2;
                        auStack_170 = ZEXT816(0);
                        uStack_178 = 0;
                        uStack_5b8 = 0;
                        uStack_5a8 = 0;
                        uStack_5c8 = CONCAT71(uStack_187,2);
                        uStack_5b0 = 0;
                        dStack_5c0 = (double)(int)(longlong)*(double *)(pcVar19 + 8);
                        if (1 < (byte)(*pcVar19 - 1U)) {
                          dStack_5c0 = 0.0;
                        }
                        dStack_180 = dStack_5c0;
                        unnamed_function_7013(&cStack_338,&uStack_5c8);
                        uStack_1bc = 2;
                        uStack_1c0 = 0x146670;
                        uStack_5d0 = 0x200146670;
                        pcVar19 = (char *)unnamed_function_7014(pcVar18,&uStack_5d0);
                        uStack_1b8 = 2;
                        auStack_1a0 = ZEXT816(0);
                        uStack_1a8 = 0;
                        uStack_5e8 = 0;
                        uStack_5d8 = 0;
                        uStack_5f8 = CONCAT71(uStack_1b7,2);
                        uStack_5e0 = 0;
                        dStack_5f0 = (double)(int)(longlong)*(double *)(pcVar19 + 8);
                        if (1 < (byte)(*pcVar19 - 1U)) {
                          dStack_5f0 = 0.0;
                        }
                        dStack_1b0 = dStack_5f0;
                        unnamed_function_7013(&cStack_338,&uStack_5f8);
                        uStack_1ec = 3;
                        uStack_1f0 = 0x1313df;
                        uStack_600 = 0x3001313df;
                        pcVar18 = (char *)unnamed_function_7014(pcVar18,&uStack_600);
                        uStack_1e8 = 2;
                        auStack_1d0 = ZEXT816(0);
                        uStack_1d8 = 0;
                        uStack_618 = 0;
                        uStack_608 = 0;
                        uStack_628 = CONCAT71(uStack_1e7,2);
                        uStack_610 = 0;
                        dStack_620 = (double)(int)(longlong)*(double *)(pcVar18 + 8);
                        if (1 < (byte)(*pcVar18 - 1U)) {
                          dStack_620 = 0.0;
                        }
                        dStack_1e0 = dStack_620;
                        unnamed_function_7013(&cStack_338,&uStack_628);
                        unnamed_function_241(iVar16 + 0x170,&cStack_338);
                        piVar38 = piStack_314;
                        if ((piStack_314 != (int *)0x0) &&
                           (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                        piVar38 = piStack_31c;
                        if ((piStack_31c != (int *)0x0) &&
                           (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                        piVar38 = piStack_324;
                        if ((piStack_324 != (int *)0x0) &&
                           (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                          iVar17 = piVar38[2];
                          if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                        }
                      }
                    }
                    else {
                      *(undefined1 *)(iVar16 + 0x168) = 0;
                    }
                    if (*(int *)(iVar16 + 0xc0) != 0) {
                      uStack_1f4 = 8;
                      uStack_1f8 = 0x147e98;
                      uStack_630 = 0x800147e98;
                      iVar17 = unnamed_function_7015(piVar29,&uStack_630);
                      if (iVar17 != 0) {
                        uStack_1fc = 8;
                        uStack_200 = 0x147e98;
                        uStack_638 = 0x800147e98;
                        pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_638);
                        if (*pcVar18 == '\x05') {
                          uStack_204 = 8;
                          uStack_208 = 0x147e98;
                          uVar23 = *(undefined4 *)(iVar16 + 0xc0);
                          uStack_640 = 0x800147e98;
                          uVar39 = unnamed_function_7014(piVar29,&uStack_640);
                          unnamed_function_8926(uVar23,uVar39);
                          goto code_r0x80b714bd;
                        }
                      }
                      if (*(char *)(iVar16 + 0x168) == '\0') {
                        cStack_338 = '\0';
                        uStack_32d = uStack_32d & 0xffffff00;
                        unnamed_function_8888
                                  (*(undefined4 *)(*(int *)(iVar16 + 0xc0) + 8),&cStack_338);
                        if ((char)uStack_32d < '\0') {
                          unnamed_function_14769
                                    (CONCAT13(uStack_335,
                                              CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))))
                          ;
                        }
                        iVar17 = *(int *)(*(int *)(iVar16 + 0xc0) + 8);
                        if ((iVar17 != 0) && (*(char *)(iVar17 + 0x90) != '\0')) {
                          *(undefined1 *)(iVar17 + 0x90) = 0;
                          uRam001f2fd8 = 0;
                        }
                      }
                    }
                  }
code_r0x80b714bd:
                  uStack_20c = 7;
                  uStack_210 = 0x131389;
                  uStack_648 = 0x700131389;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_648);
                  if (iVar17 != 0) {
                    uStack_214 = 7;
                    uStack_218 = 0x131389;
                    uStack_650 = 0x700131389;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_650);
                    unnamed_function_11049(iVar16,uVar39);
                  }
                  uStack_21c = 4;
                  uStack_220 = 0x12e590;
                  uStack_658 = 0x40012e590;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_658);
                  if (iVar17 != 0) {
                    uStack_224 = 4;
                    uStack_228 = 0x12e590;
                    bVar44 = *(byte *)(*(int *)(iVar16 + 0xb4) + 0x39a);
                    uStack_660 = 0x40012e590;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_660);
                    uVar24 = unnamed_function_7010(uVar39);
                    if (uVar24 != bVar44) {
                      uStack_22c = 4;
                      uStack_230 = 0x12e590;
                      uStack_668 = 0x40012e590;
                      uVar39 = unnamed_function_7014(piVar29,&uStack_668);
                      uVar39 = unnamed_function_7010(uVar39);
                      *(char *)(*(int *)(iVar16 + 0xb4) + 0x39a) = (char)uVar39;
                      uRam001f2fd8 = 0;
                    }
                  }
                  uStack_234 = 8;
                  uStack_238 = 0x146845;
                  uStack_670 = 0x800146845;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_670);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if ((iVar17 != 0) && (*(int *)(*(int *)(iVar16 + 0xb4) + 800) != 0)) {
                    piStack_320 = (int *)0x0;
                    piStack_31c = (int *)0x0;
                    uStack_330 = 0;
                    uStack_32f = 0;
                    uStack_32d = 0;
                    cStack_329 = 0;
                    piStack_328 = (int *)0x0;
                    piStack_324 = (int *)0x0;
                    cStack_338 = '\x05';
                    piStack_314 = (int *)export::_Znwm(0x18);
                    piStack_314[5] = 0;
                    *piStack_314 = 0x174360;
                    *(undefined1 (*) [16])(piStack_314 + 1) = ZEXT816(0);
                    uStack_26c = 8;
                    uStack_270 = 0x146845;
                    uStack_23c = 6;
                    uStack_240 = 0x1339f9;
                    piStack_318 = piStack_314 + 3;
                    uStack_678 = 0x800146845;
                    uVar23 = unnamed_function_7014(piVar29,&uStack_678);
                    uVar24 = unnamed_function_7010(uVar23);
                    uStack_268 = 1;
                    uStack_258 = 0;
                    auStack_250 = ZEXT816(0);
                    uStack_698 = 0;
                    auStack_690 = ZEXT816(0);
                    dStack_6a0 = (double)uVar24;
                    uStack_680 = CONCAT44(uStack_23c,uStack_240);
                    uStack_6a8 = CONCAT71(uStack_267,1);
                    dStack_260 = dStack_6a0;
                    unnamed_function_7016(&cStack_338,&uStack_680,&uStack_6a8);
                    piVar38 = *(int **)(*(int *)(iVar16 + 0xb4) + 800);
                    uVar52 = CONCAT44(in_register_20000014,*(int *)(iVar16 + 0xb4));
                    in_i2q = CONCAT44(uVar39,&cStack_338);
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38,uVar52,in_i2q);
                    piVar38 = piStack_314;
                    in_register_20000014 = (undefined4)((ulonglong)uVar52 >> 0x20);
                    if ((piStack_314 != (int *)0x0) &&
                       (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                    piVar38 = piStack_31c;
                    if ((piStack_31c != (int *)0x0) &&
                       (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                    piVar38 = piStack_324;
                    if ((piStack_324 != (int *)0x0) &&
                       (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                  }
                  uStack_274 = 6;
                  uStack_278 = 0x13a74b;
                  uStack_6b0 = 0x60013a74b;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_6b0);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if ((iVar17 != 0) && (*(int *)(*(int *)(iVar16 + 0xb4) + 800) != 0)) {
                    piStack_320 = (int *)0x0;
                    piStack_31c = (int *)0x0;
                    uStack_330 = 0;
                    uStack_32f = 0;
                    uStack_32d = 0;
                    cStack_329 = 0;
                    piStack_328 = (int *)0x0;
                    piStack_324 = (int *)0x0;
                    cStack_338 = '\x05';
                    piStack_314 = (int *)export::_Znwm(0x18);
                    piStack_314[5] = 0;
                    *piStack_314 = 0x174360;
                    *(undefined1 (*) [16])(piStack_314 + 1) = ZEXT816(0);
                    uStack_2ac = 6;
                    uStack_2b0 = 0x13a74b;
                    uStack_27c = 6;
                    uStack_280 = 0x13a74b;
                    piStack_318 = piStack_314 + 3;
                    uStack_6b8 = 0x60013a74b;
                    uVar23 = unnamed_function_7014(piVar29,&uStack_6b8);
                    uVar24 = unnamed_function_7010(uVar23);
                    uStack_2a8 = 1;
                    uStack_298 = 0;
                    auStack_290 = ZEXT816(0);
                    uStack_6d8 = 0;
                    auStack_6d0 = ZEXT816(0);
                    dStack_6e0 = (double)uVar24;
                    uStack_6c0 = CONCAT44(uStack_27c,uStack_280);
                    uStack_6e8 = CONCAT71(uStack_2a7,1);
                    dStack_2a0 = dStack_6e0;
                    unnamed_function_7016(&cStack_338,&uStack_6c0,&uStack_6e8);
                    piVar38 = *(int **)(*(int *)(iVar16 + 0xb4) + 800);
                    uVar52 = CONCAT44(in_register_20000014,*(int *)(iVar16 + 0xb4));
                    in_i2q = CONCAT44(uVar39,&cStack_338);
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38,uVar52,in_i2q);
                    piVar38 = piStack_314;
                    in_register_20000014 = (undefined4)((ulonglong)uVar52 >> 0x20);
                    if ((piStack_314 != (int *)0x0) &&
                       (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                    piVar38 = piStack_31c;
                    if ((piStack_31c != (int *)0x0) &&
                       (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                    piVar38 = piStack_324;
                    if ((piStack_324 != (int *)0x0) &&
                       (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                      iVar17 = piVar38[2];
                      if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                  }
                  uStack_2b4 = 4;
                  uStack_2b8 = 0x134d1c;
                  uStack_6f0 = 0x400134d1c;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_6f0);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if (iVar17 != 0) {
                    iVar50 = (int)*(char *)(iVar16 + 0x33);
                    iVar17 = *(int *)(iVar16 + 0x2c);
                    if (-1 < iVar50) {
                      iVar17 = iVar50;
                    }
                    if (iVar17 == 5) {
                      piVar38 = *(int **)(iVar16 + 0x28);
                      if (-1 < iVar50) {
                        piVar38 = (int *)(iVar16 + 0x28);
                      }
                      if (*piVar38 == 0x6562616c && (char)piVar38[1] == 'l') {
                        uStack_2bc = 4;
                        uStack_2c0 = 0x134d1c;
                        uStack_6f8 = 0x400134d1c;
                        uVar23 = unnamed_function_7014(piVar29,&uStack_6f8);
                        in_i2q = CONCAT44(uVar39,uVar23);
                        unnamed_function_11001(*(undefined4 *)(iVar16 + 0xb4),iVar16 + 0x230,uVar23)
                        ;
                      }
                    }
                  }
                  uStack_2c4 = 4;
                  uStack_2c8 = 0x13c174;
                  uStack_700 = 0x40013c174;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_700);
                  if (iVar17 != 0) {
                    iVar50 = (int)*(char *)(iVar16 + 0x33);
                    iVar17 = *(int *)(iVar16 + 0x2c);
                    if (-1 < iVar50) {
                      iVar17 = iVar50;
                    }
                    if (iVar17 == 4) {
                      piVar38 = *(int **)(iVar16 + 0x28);
                      if (-1 < iVar50) {
                        piVar38 = (int *)(iVar16 + 0x28);
                      }
                      if (*piVar38 == 0x6c656572) {
                        uStack_2cc = 4;
                        uStack_2d0 = 0x13c174;
                        uStack_708 = 0x40013c174;
                        pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_708);
                        if (*pcVar18 == '\x05') {
                          if (*(char *)(iVar16 + 0x1d0) == '\x01') {
                            uStack_2d4 = 3;
                            uStack_2d8 = 0x12eab4;
                            uStack_710 = 0x30012eab4;
                            uVar39 = unnamed_function_7014(pcVar18,&uStack_710);
                            unnamed_function_7024(&cStack_338,uVar39);
                            bVar4 = true;
                            ppiVar47 = (int **)(int)*(char *)(iVar16 + 0x1df);
                            ppiVar31 = *(int ***)(iVar16 + 0x1d8);
                            if (-1 < (int)ppiVar47) {
                              ppiVar31 = ppiVar47;
                            }
                            ppiVar60 = (int **)(int)(char)uStack_32d;
                            ppiVar46 = ppiStack_334;
                            if (-1 < (int)ppiVar60) {
                              ppiVar46 = ppiVar60;
                            }
                            if (ppiVar31 == ppiVar46) {
                              iVar17 = *(int *)(iVar16 + 0x1d4);
                              if (-1 < (int)ppiVar47) {
                                iVar17 = iVar16 + 0x1d4;
                              }
                              pcVar19 = (char *)CONCAT13(uStack_335,
                                                         CONCAT12(uStack_336,
                                                                  CONCAT11(uStack_337,cStack_338)));
                              if (-1 < (int)ppiVar60) {
                                pcVar19 = &cStack_338;
                              }
                              in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),ppiVar31);
                              iVar17 = unnamed_function_14743(iVar17,pcVar19,ppiVar31);
                              bVar4 = iVar17 != 0;
                            }
                            if ((int)ppiVar60 < 0) {
                              unnamed_function_14769
                                        (CONCAT13(uStack_335,
                                                  CONCAT12(uStack_336,
                                                           CONCAT11(uStack_337,cStack_338))));
                            }
                            if (!bVar4) goto code_r0x80b722ba;
                          }
                          memory_fill(0,0x60,0,&cStack_338);
                          *(undefined1 *)(iVar16 + 0x1d2) = 1;
                          *(ushort *)(iVar16 + 0x1d0) = CONCAT11(uStack_337,cStack_338);
                          ppiStack_334 = (int **)0x0;
                          uStack_330 = 0;
                          uStack_336 = 1;
                          uStack_32f = 0;
                          uStack_32d = 0;
                          cStack_329 = 0;
                          piStack_328 = (int *)((uint)piStack_328 & 0xffffff00);
                          piStack_320 = (int *)0x0;
                          piStack_31c = (int *)0x0;
                          piStack_318 = (int *)0x0;
                          piStack_314 = (int *)0x0;
                          _auStack_310 = ZEXT816(0);
                          auStack_300 = ZEXT816(0);
                          auStack_2f0 = ZEXT816(0);
                          uStack_2e0 = 0xffffffff;
                          if (*(char *)(iVar16 + 0x1df) < '\0') {
                            unnamed_function_14769(*(undefined4 *)(iVar16 + 0x1d4));
                          }
                          *(undefined4 *)(iVar16 + 0x1dc) =
                               *(undefined4 *)((undefined8 *)((uint)&cStack_338 | 4) + 1);
                          *(undefined8 *)(iVar16 + 0x1d4) = *(undefined8 *)((uint)&cStack_338 | 4);
                          cStack_329 = '\0';
                          ppiStack_334 = (int **)((uint)ppiStack_334 & 0xffffff00);
                          unnamed_function_240(iVar16 + 0x1e0,&piStack_328);
                          *(undefined4 *)(iVar16 + 0x228) = uStack_2e0;
                          *(undefined1 (*) [16])(iVar16 + 0x218) = auStack_2f0;
                          *(undefined1 (*) [16])(iVar16 + 0x208) = auStack_300;
                          piVar38 = piStack_304;
                          if ((piStack_304 != (int *)0x0) &&
                             (iVar17 = piStack_304[1], piStack_304[1] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(piStack_304);
                            iVar17 = piVar38[2];
                            if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                            }
                          }
                          uVar39 = auStack_310._4_4_;
                          if (((int *)auStack_310._4_4_ != (int *)0x0) &&
                             (iVar17 = *(int *)(auStack_310._4_4_ + 4),
                             *(int *)(auStack_310._4_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_310._4_4_ + 8) * 4))
                                      (auStack_310._4_4_);
                            iVar17 = *(int *)(uVar39 + 8);
                            if ((iVar17 == 0) || (*(int *)(uVar39 + 8) = iVar17 + -1, iVar17 == 0))
                            {
                              (**(code **)((ulonglong)*(uint *)(*(int *)uVar39 + 0x10) * 4))(uVar39)
                              ;
                            }
                          }
                          piVar38 = piStack_314;
                          if ((piStack_314 != (int *)0x0) &&
                             (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                            iVar17 = piVar38[2];
                            if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                            }
                          }
                          if (cStack_329 < '\0') {
                            unnamed_function_14769(ppiStack_334);
                          }
                          *(undefined1 *)(iVar16 + 0x1d0) = 1;
                          uStack_33c = 3;
                          uStack_340 = 0x12eab4;
                          uStack_718 = 0x30012eab4;
                          uVar39 = unnamed_function_7014(pcVar18,&uStack_718);
                          unnamed_function_7024(&cStack_338,uVar39);
                          if (*(char *)(iVar16 + 0x1df) < '\0') {
                            unnamed_function_14769(*(undefined4 *)(iVar16 + 0x1d4));
                          }
                          *(uint *)(iVar16 + 0x1dc) =
                               CONCAT13((char)uStack_32d,CONCAT21(uStack_32f,uStack_330));
                          *(undefined8 *)(iVar16 + 0x1d4) =
                               CONCAT44(ppiStack_334,
                                        CONCAT13(uStack_335,
                                                 CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338)
                                                         )));
                          uStack_344 = 5;
                          uStack_348 = 0x134f22;
                          uStack_720 = 0x500134f22;
                          pcVar19 = (char *)unnamed_function_7014(pcVar18,&uStack_720);
                          if (*pcVar19 == '\x04') {
                            uStack_34c = 5;
                            uStack_350 = 0x134f22;
                            uStack_728 = 0x500134f22;
                            pauVar22 = (undefined1 (*) [16])
                                       unnamed_function_7014(pcVar18,&uStack_728);
                            auVar62 = *pauVar22;
                            cStack_338 = auVar62[0];
                            uStack_337 = auVar62[1];
                            uStack_336 = auVar62[2];
                            uStack_335 = auVar62[3];
                            ppiStack_334 = auVar62._4_4_;
                            uStack_330 = auVar62[8];
                            uStack_32f = auVar62._9_2_;
                            uStack_32d = auVar62._11_4_;
                            cStack_329 = auVar62[0xf];
                            piStack_328 = *(int **)pauVar22[1];
                            piStack_324 = *(int **)(pauVar22[1] + 4);
                            if (piStack_324 != (int *)0x0) {
                              piStack_324[1] = piStack_324[1] + 1;
                            }
                            piStack_320 = *(int **)(pauVar22[1] + 8);
                            piStack_31c = *(int **)(pauVar22[1] + 0xc);
                            if (piStack_31c != (int *)0x0) {
                              piStack_31c[1] = piStack_31c[1] + 1;
                            }
                            piStack_318 = *(int **)pauVar22[2];
                            piStack_314 = *(int **)(pauVar22[2] + 4);
                            if (piStack_314 != (int *)0x0) {
                              piStack_314[1] = piStack_314[1] + 1;
                            }
                          }
                          else {
                            piStack_320 = (int *)0x0;
                            piStack_31c = (int *)0x0;
                            piStack_318 = (int *)0x0;
                            piStack_314 = (int *)0x0;
                            uStack_330 = 0;
                            uStack_32f = 0;
                            uStack_32d = 0;
                            cStack_329 = 0;
                            piStack_328 = (int *)0x0;
                            piStack_324 = (int *)0x0;
                            cStack_338 = '\x04';
                            piStack_31c = (int *)export::_Znwm(0x18);
                            piStack_31c[5] = 0;
                            *piStack_31c = 0x1743b8;
                            *(undefined1 (*) [16])(piStack_31c + 1) = ZEXT816(0);
                            piStack_320 = piStack_31c + 3;
                          }
                          unnamed_function_241(iVar16 + 0x1e0,&cStack_338);
                          piVar38 = piStack_314;
                          if ((piStack_314 != (int *)0x0) &&
                             (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                            iVar17 = piVar38[2];
                            if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                            }
                          }
                          piVar38 = piStack_31c;
                          if ((piStack_31c != (int *)0x0) &&
                             (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                            iVar17 = piVar38[2];
                            if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                            }
                          }
                          piVar38 = piStack_324;
                          if ((piStack_324 != (int *)0x0) &&
                             (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                            (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                            iVar17 = piVar38[2];
                            if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                            }
                          }
                          uStack_354 = 5;
                          uStack_358 = 0x130a88;
                          uStack_730 = 0x500130a88;
                          pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_730);
                          uVar52 = *(undefined8 *)(pcVar18 + 8);
                          if (1 < (byte)(*pcVar18 - 1U)) {
                            uVar52 = 0x3ff0000000000000;
                          }
                          *(undefined8 *)(param1_00 + 0xb0) = uVar52;
                          uStack_35c = 5;
                          uStack_360 = 0x12efb5;
                          uStack_738 = 0x50012efb5;
                          pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_738);
                          uVar52 = *(undefined8 *)(pcVar18 + 8);
                          if (1 < (byte)(*pcVar18 - 1U)) {
                            uVar52 = 0;
                          }
                          *(undefined8 *)(param1_00 + 0xb8) = uVar52;
                        }
                      }
                    }
                  }
code_r0x80b722ba:
                  uStack_364 = 5;
                  uStack_368 = 0x137288;
                  uStack_740 = 0x500137288;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_740);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if (iVar17 != 0) {
                    if (*(int *)(*(int *)(iVar16 + 0xb4) + 800) == 0) {
                      uStack_3a4 = 5;
                      uStack_3a8 = 0x137288;
                      uStack_780 = 0x500137288;
                      uVar39 = unnamed_function_7014(piVar29,&uStack_780);
                      unnamed_function_11192(&cStack_338,uVar39);
                      iVar17 = *(int *)(iVar16 + 0xb4);
                      *(int **)(iVar17 + 0x1b0) = piStack_328;
                      auVar7[1] = uStack_337;
                      auVar7[0] = cStack_338;
                      auVar7[2] = uStack_336;
                      auVar7[3] = uStack_335;
                      auVar7._4_4_ = ppiStack_334;
                      auVar7[8] = uStack_330;
                      auVar7._9_2_ = uStack_32f;
                      auVar7._11_4_ = uStack_32d;
                      auVar7[0xf] = cStack_329;
                      *(undefined1 (*) [16])(iVar17 + 0x1a0) = auVar7;
                      if (*(int *)(iVar17 + 0x1b4) != 0) {
                        *(undefined4 *)(iVar17 + 0x1b8) = 0;
                        unnamed_function_14769(*(int *)(iVar17 + 0x1b4));
                      }
                      *(int **)(iVar17 + 0x1b4) = piStack_324;
                      *(ulonglong *)(iVar17 + 0x1b8) = CONCAT44(piStack_31c,piStack_320);
                      *(ulonglong *)(iVar17 + 0x1c0) = CONCAT44(piStack_314,piStack_318);
                    }
                    else {
                      piStack_320 = (int *)0x0;
                      piStack_31c = (int *)0x0;
                      uStack_330 = 0;
                      uStack_32f = 0;
                      uStack_32d = 0;
                      cStack_329 = 0;
                      piStack_328 = (int *)0x0;
                      piStack_324 = (int *)0x0;
                      cStack_338 = '\x05';
                      piStack_314 = (int *)export::_Znwm(0x18);
                      piStack_314[5] = 0;
                      *piStack_314 = 0x174360;
                      *(undefined1 (*) [16])(piStack_314 + 1) = ZEXT816(0);
                      uStack_39c = 5;
                      uStack_3a0 = 0x137288;
                      uStack_36c = 5;
                      uStack_370 = 0x137288;
                      piStack_318 = piStack_314 + 3;
                      uStack_748 = 0x500137288;
                      pauVar22 = (undefined1 (*) [16])unnamed_function_7014(piVar29,&uStack_748);
                      uStack_398 = SUB168(*pauVar22,0);
                      uStack_390 = SUB168(*pauVar22,8);
                      uStack_388 = *(undefined4 *)pauVar22[1];
                      iStack_384 = *(int *)(pauVar22[1] + 4);
                      if (iStack_384 != 0) {
                        *(int *)(iStack_384 + 4) = *(int *)(iStack_384 + 4) + 1;
                      }
                      uStack_380 = *(undefined4 *)(pauVar22[1] + 8);
                      iStack_37c = *(int *)(pauVar22[1] + 0xc);
                      uVar52 = *(undefined8 *)(pauVar22[1] + 8);
                      if (iStack_37c != 0) {
                        *(int *)(iStack_37c + 4) = *(int *)(iStack_37c + 4) + 1;
                      }
                      uStack_378 = *(undefined4 *)pauVar22[2];
                      iStack_374 = *(int *)(pauVar22[2] + 4);
                      if (iStack_374 != 0) {
                        *(int *)(iStack_374 + 4) = *(int *)(iStack_374 + 4) + 1;
                      }
                      uStack_750 = CONCAT44(uStack_36c,uStack_370);
                      uStack_778 = uStack_398;
                      auStack_770._8_4_ = uStack_388;
                      auStack_770._0_8_ = uStack_390;
                      auStack_770._12_4_ = iStack_384;
                      auStack_760._8_4_ = uStack_378;
                      auStack_760._0_8_ = uVar52;
                      auStack_760._12_4_ = iStack_374;
                      unnamed_function_7016(&cStack_338,&uStack_750,&uStack_778);
                      piVar38 = *(int **)(*(int *)(iVar16 + 0xb4) + 800);
                      uVar52 = CONCAT44(in_register_20000014,*(int *)(iVar16 + 0xb4));
                      in_i2q = CONCAT44(uVar39,&cStack_338);
                      (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))
                                (piVar38,uVar52,in_i2q);
                      piVar38 = piStack_314;
                      in_register_20000014 = (undefined4)((ulonglong)uVar52 >> 0x20);
                      if ((piStack_314 != (int *)0x0) &&
                         (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                      piVar38 = piStack_31c;
                      if ((piStack_31c != (int *)0x0) &&
                         (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                      piVar38 = piStack_324;
                      if ((piStack_324 != (int *)0x0) &&
                         (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                    }
                  }
                  uStack_3ac = 4;
                  uStack_3b0 = 0x13393e;
                  uStack_788 = 0x40013393e;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_788);
                  if (iVar17 == 0) goto code_r0x80b72a48;
                  uStack_3b4 = 4;
                  uStack_3b8 = 0x13393e;
                  uStack_790 = 0x40013393e;
                  pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_790);
                  if (*pcVar18 != '\x05') goto code_r0x80b72a48;
                  uStack_3bc = 4;
                  uStack_3c0 = 0x13393e;
                  uStack_798 = 0x40013393e;
                  uVar39 = unnamed_function_7014(piVar29,&uStack_798);
                  unnamed_function_11010(&cStack_338,uVar39);
                  uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                  if (*(int *)(iVar16 + 0xbc) != 0) {
                    uStack_3c4 = 4;
                    uStack_3c8 = 0x138c4c;
                    uVar39 = *(undefined4 *)(iVar16 + 0xb4);
                    uStack_7a0 = 0x400138c4c;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7a0);
                    if (iVar17 == 0) {
                      auStack_c8._4_4_ = piStack_324;
                      auStack_c8._0_4_ = piStack_328;
                      auStack_c8._8_4_ = piStack_320;
                      auStack_c8._12_4_ = piStack_31c;
                      auStack_d8[1] = uStack_337;
                      auStack_d8[0] = cStack_338;
                      auStack_d8[2] = uStack_336;
                      auStack_d8[3] = uStack_335;
                      ppiStack_d4 = ppiStack_334;
                      unique0x100017cb = uStack_330;
                      unique0x100017cc = uStack_32f;
                      unique0x100017ce = uStack_32d;
                      unique0x100017d2 = cStack_329;
                    }
                    else {
                      uStack_3cc = 4;
                      uStack_3d0 = 0x138c4c;
                      uStack_7a8 = 0x400138c4c;
                      uVar23 = unnamed_function_7014(piVar29,&uStack_7a8);
                      unnamed_function_11010(auStack_d8,uVar23);
                    }
                    unnamed_function_8891(uVar39,auStack_d8);
                    unnamed_function_10984(*(undefined4 *)(iVar16 + 0xbc),&cStack_338);
                    goto code_r0x80b72a48;
                  }
                  iVar50 = (int)*(char *)(iVar16 + 0x33);
                  iVar17 = *(int *)(iVar16 + 0x2c);
                  if (-1 < iVar50) {
                    iVar17 = iVar50;
                  }
                  if (iVar17 != 5) {
code_r0x80b729d6:
                    unnamed_function_8891(*(undefined4 *)(iVar16 + 0xb4),&cStack_338);
                    goto code_r0x80b72a48;
                  }
                  piVar38 = *(int **)(iVar16 + 0x28);
                  if (-1 < iVar50) {
                    piVar38 = (int *)(iVar16 + 0x28);
                  }
                  if (*piVar38 != 0x6562616c || (char)piVar38[1] != 'l') goto code_r0x80b729d6;
                  auVar40._0_4_ = *(int *)(iVar16 + 0xb4);
                  iVar17 = *(int *)(auVar40._0_4_ + 0x430);
                  if (iVar17 == 0) goto code_r0x80b72a48;
                  _auStack_d8 = 0x500000000;
                  auStack_d8 = (undefined1  [4])0x143d1f;
                  uStack_7b0 = _auStack_d8;
                  uVar23 = unnamed_function_7014(iVar16,&uStack_7b0);
                  in_i2q = CONCAT44(uVar39,auVar40._0_4_ + 0x3a8);
                  iVar50 = unnamed_function_11280
                                     (auVar40._0_4_ + 4,&cStack_338,auVar40._0_4_ + 0x3a8,uVar23);
                  *(undefined1 *)(iVar50 + 0x90) = *(undefined1 *)(auVar40._0_4_ + 0x90);
                  *(undefined4 *)(iVar50 + 0x104) = *(undefined4 *)(auVar40._0_4_ + 0x104);
                  *(undefined4 *)(iVar50 + 0x1b0) = *(undefined4 *)(auVar40._0_4_ + 0x1b0);
                  *(undefined1 (*) [16])(iVar50 + 0x1a0) =
                       *(undefined1 (*) [16])(auVar40._0_4_ + 0x1a0);
                  if (auVar40._0_4_ == iVar50) {
                    *(undefined8 *)(iVar50 + 0x1c0) = *(undefined8 *)(auVar40._0_4_ + 0x1c0);
                    *(undefined1 *)(iVar50 + 0x1dd) = *(undefined1 *)(auVar40._0_4_ + 0x1dd);
                  }
                  else {
                    uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                    unnamed_function_641
                              (iVar50 + 0x1b4,*(int *)(auVar40._0_4_ + 0x1b4),
                               *(int *)(auVar40._0_4_ + 0x1b4) +
                               *(int *)(auVar40._0_4_ + 0x1b8) * 0x18,
                               *(int *)(auVar40._0_4_ + 0x1b8));
                    *(undefined8 *)(iVar50 + 0x1c0) = *(undefined8 *)(auVar40._0_4_ + 0x1c0);
                    *(undefined1 *)(iVar50 + 0x1dd) = *(undefined1 *)(auVar40._0_4_ + 0x1dd);
                    iVar36 = *(int *)(auVar40._0_4_ + 0x380) + *(int *)(auVar40._0_4_ + 900) * 4;
                    in_i2q = CONCAT44(uVar39,iVar36);
                    unnamed_function_642
                              (iVar50 + 0x380,*(int *)(auVar40._0_4_ + 0x380),iVar36,
                               *(int *)(auVar40._0_4_ + 900));
                  }
                  *(undefined8 *)(iVar50 + 0xb0) = *(undefined8 *)(auVar40._0_4_ + 0xb0);
                  pauVar22 = *(undefined1 (**) [16])(iVar17 + 0x434);
                  uVar24 = *(uint *)(iVar17 + 0x438);
                  if (uVar24 == 0) {
                    uVar45 = 0;
                  }
                  else {
                    uVar21 = 0;
                    uVar45 = 0;
                    if (uVar24 < 4) goto code_r0x80b729a4;
                    auVar40._4_4_ = auVar40._0_4_;
                    auVar40._8_4_ = auVar40._0_4_;
                    auVar40._12_4_ = auVar40._0_4_;
                    auVar14._8_8_ = 0x300000002;
                    auVar14._0_8_ = 0x100000000;
                    uVar21 = uVar24 & 0xfffffffc;
                    pauVar13 = pauVar22;
                    uVar45 = uVar21;
                    do {
                      auVar62 = i32x4_eq(auVar40,*pauVar13);
                      auVar55 = v128_bitselect(auVar62,auVar55,auVar14);
                      pauVar13 = pauVar13 + 1;
                      auVar41._0_4_ = auVar14._0_4_ + 4;
                      auVar41._4_4_ = auVar14._4_4_ + 4;
                      auVar41._8_4_ = auVar14._8_4_ + 4;
                      auVar41._12_4_ = auVar14._12_4_ + 4;
                      auVar42 = auVar42 | auVar62;
                      uVar45 = uVar45 - 4;
                      auVar14 = auVar41;
                    } while (uVar45 != 0);
                    auVar6[8] = auVar55[0];
                    auVar6._0_8_ = auVar55._8_8_;
                    auVar6[9] = auVar55[1];
                    auVar6[10] = auVar55[2];
                    auVar6[0xb] = auVar55[3];
                    auVar6[0xc] = auVar55[0];
                    auVar6[0xd] = auVar55[1];
                    auVar6[0xe] = auVar55[2];
                    auVar6[0xf] = auVar55[3];
                    auVar62 = i32x4_max_u(auVar6,auVar55);
                    uVar43 = auVar62[0];
                    uVar56 = auVar62[1];
                    uVar57 = auVar62[2];
                    uVar58 = auVar62[3];
                    auVar55[4] = uVar43;
                    auVar55._0_4_ = auVar62._4_4_;
                    auVar55[5] = uVar56;
                    auVar55[6] = uVar57;
                    auVar55[7] = uVar58;
                    auVar55[8] = uVar43;
                    auVar55[9] = uVar56;
                    auVar55[10] = uVar57;
                    auVar55[0xb] = uVar58;
                    auVar55[0xc] = uVar43;
                    auVar55[0xd] = uVar56;
                    auVar55[0xe] = uVar57;
                    auVar55[0xf] = uVar58;
                    auVar55 = i32x4_max_u(auVar55,auVar62);
                    auVar42 = i32x4_shl(0x1f,auVar42);
                    auVar42 = i32x4_shr_s(0x1f,auVar42);
                    if (auVar42 == (undefined1  [16])0x0) {
                      auVar42._12_4_ = 0;
                      auVar42._0_12_ = auVar55._4_12_;
                      auVar55 = auVar42 << 0x20;
                    }
                    uVar45 = auVar55._0_4_;
                    if (uVar21 != uVar24) {
code_r0x80b729a4:
                      piVar38 = (int *)(*pauVar22 + uVar21 * 4);
                      do {
                        uVar49 = uVar21;
                        if (*piVar38 != auVar40._0_4_) {
                          uVar49 = uVar45;
                        }
                        uVar45 = uVar49;
                        piVar38 = piVar38 + 1;
                        uVar21 = uVar21 + 1;
                      } while (uVar24 != uVar21);
                    }
                  }
                  *(int *)(iVar50 + 0x430) = iVar17;
                  iVar36 = *(int *)(*pauVar22 + uVar45 * 4);
                  *(int *)(*pauVar22 + uVar45 * 4) = iVar50;
                  if (iVar36 != 0) {
                    uVar39 = unnamed_function_10540(iVar36);
                    unnamed_function_14769(uVar39);
                    iVar50 = *(int *)(*(int *)(iVar17 + 0x434) + uVar45 * 4);
                  }
                  *(int *)(iVar16 + 0xb4) = iVar50;
                  if (iVar16 == *(int *)(param1_00 + 0xc0)) {
                    unnamed_function_11016(param1_00,iVar16);
                  }
                  uRam001f2fd8 = 0;
code_r0x80b72a48:
                  uStack_3d4 = 7;
                  uStack_3d8 = 0x1427cf;
                  uStack_7b8 = 0x7001427cf;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_7b8);
                  if (iVar17 == 0) {
                    uStack_3dc = 0xc;
                    uStack_3e0 = 0x142816;
                    uStack_7c0 = 0xc00142816;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7c0);
                    if (iVar17 != 0) goto code_r0x80b72ad2;
                    uStack_3e4 = 5;
                    uStack_3e8 = 0x1459b0;
                    uStack_7c8 = 0x5001459b0;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7c8);
                    if (iVar17 != 0) goto code_r0x80b72ad2;
                  }
                  else {
code_r0x80b72ad2:
                    uStack_3ec = 7;
                    uStack_3f0 = 0x1427cf;
                    uStack_7d0 = 0x7001427cf;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7d0);
                    if (iVar17 != 0) {
                      uStack_3f4 = 7;
                      uStack_3f8 = 0x1427cf;
                      uStack_7d8 = 0x7001427cf;
                      pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_7d8);
                      uStack_d0._3_1_ = 0;
                      auVar9[0xf] = 0;
                      auVar9._0_15_ = stack0xffffff29;
                      _auStack_d8 = auVar9 << 8;
                      puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                      if (*pcVar18 != '\x03') {
                        puVar30 = (undefined8 *)auStack_d8;
                      }
                      if (*(char *)((int)puVar30 + 0xb) < '\0') {
                        in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                          *(undefined4 *)((int)puVar30 + 4));
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&cStack_338,*(undefined4 *)puVar30,
                                   *(undefined4 *)((int)puVar30 + 4));
                      }
                      else {
                        uVar39 = *(undefined4 *)(puVar30 + 1);
                        uStack_330 = (undefined1)uVar39;
                        uStack_32f = (undefined2)((uint)uVar39 >> 8);
                        uStack_32d._0_1_ = (char)((uint)uVar39 >> 0x18);
                        uVar52 = *puVar30;
                        cStack_338 = (char)uVar52;
                        uStack_337 = (undefined1)((ulonglong)uVar52 >> 8);
                        uStack_336 = (undefined1)((ulonglong)uVar52 >> 0x10);
                        uStack_335 = (undefined1)((ulonglong)uVar52 >> 0x18);
                        ppiStack_334 = (int **)((ulonglong)uVar52 >> 0x20);
                      }
                      if (*(char *)(iVar16 + 0x7b) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar16 + 0x70));
                      }
                      *(uint *)(iVar16 + 0x78) =
                           CONCAT13((char)uStack_32d,CONCAT21(uStack_32f,uStack_330));
                      *(ulonglong *)(iVar16 + 0x70) =
                           CONCAT44(ppiStack_334,
                                    CONCAT13(uStack_335,
                                             CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))));
                    }
                    uStack_3fc = 0xc;
                    uStack_400 = 0x142816;
                    uStack_7e0 = 0xc00142816;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7e0);
                    if (iVar17 != 0) {
                      uStack_404 = 0xc;
                      uStack_408 = 0x142816;
                      uStack_7e8 = 0xc00142816;
                      pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_7e8);
                      uStack_d0._3_1_ = 0;
                      auVar10[0xf] = 0;
                      auVar10._0_15_ = stack0xffffff29;
                      _auStack_d8 = auVar10 << 8;
                      puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                      if (*pcVar18 != '\x03') {
                        puVar30 = (undefined8 *)auStack_d8;
                      }
                      if (*(char *)((int)puVar30 + 0xb) < '\0') {
                        in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                          *(undefined4 *)((int)puVar30 + 4));
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&cStack_338,*(undefined4 *)puVar30,
                                   *(undefined4 *)((int)puVar30 + 4));
                      }
                      else {
                        uVar39 = *(undefined4 *)(puVar30 + 1);
                        uStack_330 = (undefined1)uVar39;
                        uStack_32f = (undefined2)((uint)uVar39 >> 8);
                        uStack_32d._0_1_ = (char)((uint)uVar39 >> 0x18);
                        uVar52 = *puVar30;
                        cStack_338 = (char)uVar52;
                        uStack_337 = (undefined1)((ulonglong)uVar52 >> 8);
                        uStack_336 = (undefined1)((ulonglong)uVar52 >> 0x10);
                        uStack_335 = (undefined1)((ulonglong)uVar52 >> 0x18);
                        ppiStack_334 = (int **)((ulonglong)uVar52 >> 0x20);
                      }
                      if (*(char *)(iVar16 + 0x87) < '\0') {
                        unnamed_function_14769(*(undefined4 *)(iVar16 + 0x7c));
                      }
                      *(uint *)(iVar16 + 0x84) =
                           CONCAT13((char)uStack_32d,CONCAT21(uStack_32f,uStack_330));
                      *(ulonglong *)(iVar16 + 0x7c) =
                           CONCAT44(ppiStack_334,
                                    CONCAT13(uStack_335,
                                             CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))));
                    }
                    uStack_40c = 5;
                    uStack_410 = 0x1459b0;
                    uStack_7f0 = 0x5001459b0;
                    iVar17 = unnamed_function_7015(piVar29,&uStack_7f0);
                    if (iVar17 != 0) {
                      uStack_414 = 5;
                      uStack_418 = 0x1459b0;
                      uStack_7f8 = 0x5001459b0;
                      pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_7f8);
                      if (*pcVar18 == '\x04') {
                        uStack_41c = 5;
                        uStack_420 = 0x1459b0;
                        uStack_800 = 0x5001459b0;
                        pauVar22 = (undefined1 (*) [16])unnamed_function_7014(piVar29,&uStack_800);
                        auVar55 = *pauVar22;
                        cStack_338 = auVar55[0];
                        uStack_337 = auVar55[1];
                        uStack_336 = auVar55[2];
                        uStack_335 = auVar55[3];
                        ppiStack_334 = auVar55._4_4_;
                        uStack_330 = auVar55[8];
                        uStack_32f = auVar55._9_2_;
                        uStack_32d = auVar55._11_4_;
                        cStack_329 = auVar55[0xf];
                        piStack_328 = *(int **)pauVar22[1];
                        piStack_324 = *(int **)(pauVar22[1] + 4);
                        if (piStack_324 != (int *)0x0) {
                          piStack_324[1] = piStack_324[1] + 1;
                        }
                        piStack_320 = *(int **)(pauVar22[1] + 8);
                        piStack_31c = *(int **)(pauVar22[1] + 0xc);
                        if (piStack_31c != (int *)0x0) {
                          piStack_31c[1] = piStack_31c[1] + 1;
                        }
                        piStack_318 = *(int **)pauVar22[2];
                        piStack_314 = *(int **)(pauVar22[2] + 4);
                        if (piStack_314 != (int *)0x0) {
                          piStack_314[1] = piStack_314[1] + 1;
                        }
                      }
                      else {
                        in_register_20000014 = 0;
                        in_i2q = 0;
                        unnamed_function_8886(&cStack_338,0.0,0.0,0.0,0.0);
                      }
                      unnamed_function_241(iVar16 + 0x88,&cStack_338);
                      piVar38 = piStack_314;
                      if ((piStack_314 != (int *)0x0) &&
                         (iVar17 = piStack_314[1], piStack_314[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                      piVar38 = piStack_31c;
                      if ((piStack_31c != (int *)0x0) &&
                         (iVar17 = piStack_31c[1], piStack_31c[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                      piVar38 = piStack_324;
                      if ((piStack_324 != (int *)0x0) &&
                         (iVar17 = piStack_324[1], piStack_324[1] = iVar17 + -1, iVar17 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324);
                        iVar17 = piVar38[2];
                        if ((iVar17 == 0) || (piVar38[2] = iVar17 + -1, iVar17 == 0)) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                      }
                    }
                    unnamed_function_11051(iVar16);
                  }
                  uStack_424 = 1;
                  uStack_428 = 0x12e198;
                  uStack_808 = 0x10012e198;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_808);
                  if (iVar17 != 0) {
                    uStack_42c = 1;
                    uStack_430 = 0x12e198;
                    uStack_810 = 0x10012e198;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_810);
                    uVar39 = (undefined4)(longlong)*(double *)(pcVar18 + 8);
                    if (1 < (byte)(*pcVar18 - 1U)) {
                      uVar39 = 0;
                    }
                    *(undefined4 *)(*(int *)(iVar16 + 0xb4) + 0x104) = uVar39;
                  }
                  uStack_434 = 7;
                  uStack_438 = 0x12e523;
                  uStack_818 = 0x70012e523;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_818);
                  if (iVar17 != 0) {
                    uStack_43c = 7;
                    uStack_440 = 0x12e523;
                    uStack_820 = 0x70012e523;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_820);
                    uVar52 = *(undefined8 *)(pcVar18 + 8);
                    if (1 < (byte)(*pcVar18 - 1U)) {
                      uVar52 = 0x3ff0000000000000;
                    }
                    *(undefined8 *)(*(int *)(iVar16 + 0xb4) + 0x98) = uVar52;
                  }
                  uStack_444 = 8;
                  uStack_448 = 0x143eb6;
                  uStack_828 = 0x800143eb6;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_828);
                  if (iVar17 != 0) {
                    uStack_44c = 8;
                    uStack_450 = 0x143eb6;
                    uStack_830 = 0x800143eb6;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_830);
                    uStack_d0._3_1_ = 0;
                    auVar11[0xf] = 0;
                    auVar11._0_15_ = stack0xffffff29;
                    _auStack_d8 = auVar11 << 8;
                    puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                    if (*pcVar18 != '\x03') {
                      puVar30 = (undefined8 *)auStack_d8;
                    }
                    if (*(char *)((int)puVar30 + 0xb) < '\0') {
                      in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                        *(undefined4 *)((int)puVar30 + 4));
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&cStack_338,*(undefined4 *)puVar30,
                                 *(undefined4 *)((int)puVar30 + 4));
                    }
                    else {
                      uVar39 = *(undefined4 *)(puVar30 + 1);
                      uStack_330 = (undefined1)uVar39;
                      uStack_32f = (undefined2)((uint)uVar39 >> 8);
                      uStack_32d._0_1_ = (char)((uint)uVar39 >> 0x18);
                      uVar52 = *puVar30;
                      cStack_338 = (char)uVar52;
                      uStack_337 = (undefined1)((ulonglong)uVar52 >> 8);
                      uStack_336 = (undefined1)((ulonglong)uVar52 >> 0x10);
                      uStack_335 = (undefined1)((ulonglong)uVar52 >> 0x18);
                      ppiStack_334 = (int **)((ulonglong)uVar52 >> 0x20);
                    }
                    if (*(char *)(iVar16 + 0x13f) < '\0') {
                      unnamed_function_14769(*(undefined4 *)(iVar16 + 0x134));
                    }
                    *(uint *)(iVar16 + 0x13c) =
                         CONCAT13((char)uStack_32d,CONCAT21(uStack_32f,uStack_330));
                    *(ulonglong *)(iVar16 + 0x134) =
                         CONCAT44(ppiStack_334,
                                  CONCAT13(uStack_335,
                                           CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))));
                  }
                  uStack_454 = 7;
                  uStack_458 = 0x13da0b;
                  uStack_838 = 0x70013da0b;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_838);
                  if (iVar17 != 0) {
                    uStack_45c = 7;
                    uStack_460 = 0x13da0b;
                    uStack_840 = 0x70013da0b;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_840);
                    unnamed_function_241(iVar16 + 0x140,uVar39);
                  }
                  uStack_464 = 3;
                  uStack_468 = 0x138c31;
                  uStack_848 = 0x300138c31;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_848);
                  if (iVar17 != 0) {
                    uStack_470 = 0x138c31;
                    uStack_46c = 3;
                    uStack_850 = 0x300138c31;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_850);
                    uStack_d0._3_1_ = 0;
                    auVar12[0xf] = 0;
                    auVar12._0_15_ = stack0xffffff29;
                    _auStack_d8 = auVar12 << 8;
                    puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                    if (*pcVar18 != '\x03') {
                      puVar30 = (undefined8 *)auStack_d8;
                    }
                    if (*(char *)((int)puVar30 + 0xb) < '\0') {
                      puVar59 = *(undefined8 **)(pcVar18 + 0x10);
                      if (*pcVar18 != '\x03') {
                        puVar59 = (undefined8 *)auStack_d8;
                      }
                      in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                        *(undefined4 *)((int)puVar59 + 4));
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&cStack_338,*(undefined4 *)puVar30,
                                 *(undefined4 *)((int)puVar59 + 4));
                    }
                    else {
                      uVar39 = *(undefined4 *)(puVar30 + 1);
                      uStack_330 = (undefined1)uVar39;
                      uStack_32f = (undefined2)((uint)uVar39 >> 8);
                      uStack_32d._0_1_ = (char)((uint)uVar39 >> 0x18);
                      uVar52 = *puVar30;
                      cStack_338 = (char)uVar52;
                      uStack_337 = (undefined1)((ulonglong)uVar52 >> 8);
                      uStack_336 = (undefined1)((ulonglong)uVar52 >> 0x10);
                      uStack_335 = (undefined1)((ulonglong)uVar52 >> 0x18);
                      ppiStack_334 = (int **)((ulonglong)uVar52 >> 0x20);
                    }
                    if (*(char *)(iVar16 + 0x133) < '\0') {
                      unnamed_function_14769(*(undefined4 *)(iVar16 + 0x128));
                    }
                    *(uint *)(iVar16 + 0x130) =
                         CONCAT13((char)uStack_32d,CONCAT21(uStack_32f,uStack_330));
                    *(undefined8 *)(iVar16 + 0x128) =
                         CONCAT44(ppiStack_334,
                                  CONCAT13(uStack_335,
                                           CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))));
                    iVar17 = *(int *)(iVar16 + 300);
                    if (-1 < *(char *)(iVar16 + 0x133)) {
                      iVar17 = (int)*(char *)(iVar16 + 0x133);
                    }
                    if (iVar17 != 0) {
                      *(undefined1 *)(*(int *)(iVar16 + 0xb4) + 0x2a8) = 1;
                      uStack_474 = 3;
                      uStack_478 = 0x138c31;
                      uStack_858 = 0x300138c31;
                      iVar17 = unnamed_function_7015(iVar16,&uStack_858);
                      uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                      if (iVar17 == 0) {
                        iVar50 = *(int *)(iVar16 + 0xb4);
                        iVar36 = *(int *)(iVar50 + 0x318);
                        iVar17 = *(int *)(iVar50 + 0x310);
                        iVar61 = *(int *)(iVar50 + 0x314);
                        puVar32 = *(uint **)(iVar50 + 0x31c);
                        if (*puVar32 != 0) {
                          iVar17 = (**(code **)((ulonglong)*puVar32 * 4))(iVar17);
                        }
                        uStack_47c = 3;
                        uStack_480 = 0x138c31;
                        if (*(char *)(iVar16 + 0x133) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&uStack_4b8,*(undefined4 *)(iVar16 + 0x128),
                                     *(undefined4 *)(iVar16 + 300));
                        }
                        else {
                          iStack_4b0 = *(int *)(iVar16 + 0x130);
                          uStack_4b8 = *(undefined8 *)(iVar16 + 0x128);
                        }
                        uStack_4a0 = 0;
                        uStack_4a8 = 3;
                        puStack_494 = (undefined4 *)export::_Znwm(0x18);
                        *puStack_494 = 0x174328;
                        *(undefined8 *)(puStack_494 + 1) = 0;
                        puStack_494[5] = iStack_4b0;
                        *(undefined8 *)(puStack_494 + 3) = uStack_4b8;
                        auStack_870 = ZEXT816(0);
                        puStack_498 = puStack_494 + 3;
                        uStack_4b8 = 0;
                        iStack_4b0 = 0;
                        auStack_888._1_7_ = uStack_4a7;
                        auStack_888[0] = uStack_4a8;
                        auStack_888._8_8_ = uStack_4a0;
                        uStack_860 = CONCAT44(uStack_47c,uStack_480);
                        uStack_878 = CONCAT44(puStack_494,puStack_498);
                        in_i2q = CONCAT44(uVar39,auStack_888);
                        auStack_490 = auStack_870;
                        unnamed_function_7016(iVar16,&uStack_860,auStack_888);
                        if (iStack_4b0 < 0) {
                          unnamed_function_14769((undefined4)uStack_4b8);
                        }
                        iVar50 = iVar17;
                        if (*puVar32 != 0) {
                          iVar50 = (**(code **)((ulonglong)*puVar32 * 4))(iVar17);
                        }
                        uVar24 = puVar32[1];
                        iVar33 = *(int *)(iVar16 + 0xb4);
                        piVar38 = (int *)export::_Znwm(0x18);
                        piVar38[5] = (int)puVar32;
                        piVar38[4] = iVar36;
                        piVar38[3] = iVar61;
                        piVar38[2] = iVar50;
                        piVar38[1] = iVar16;
                        *piVar38 = param1_00;
                        *(undefined4 *)(iVar33 + 0x318) = 0x2dcd;
                        uVar39 = *(undefined4 *)(iVar33 + 0x310);
                        *(int **)(iVar33 + 0x310) = piVar38;
                        iVar36 = *(int *)(iVar33 + 0x31c);
                        *(undefined4 *)(iVar33 + 0x31c) = 0x1ce16c;
                        uVar45 = *(uint *)(iVar36 + 4);
                        if (uVar45 != 0) {
                          (**(code **)((ulonglong)uVar45 * 4))(uVar39);
                        }
                        puVar34 = (uint *)0x1743cc;
                        if (uVar24 == 0) {
                          puVar34 = puVar32;
                        }
                        if (puVar34[1] != 0) {
                          (**(code **)((ulonglong)puVar34[1] * 4))(iVar50);
                          if (puVar34[1] != 0) {
                            (**(code **)((ulonglong)puVar34[1] * 4))(iVar50);
                          }
                        }
                        if (puVar32[1] != 0) {
                          (**(code **)((ulonglong)puVar32[1] * 4))(iVar17);
                        }
                      }
                    }
                  }
                  uStack_4bc = 2;
                  uStack_4c0 = 0x140c0b;
                  uStack_890 = 0x200140c0b;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_890);
                  if (iVar17 != 0) {
                    uStack_4c4 = 2;
                    uStack_4c8 = 0x140c0b;
                    uStack_898 = 0x200140c0b;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_898);
                    unnamed_function_11201(uVar39,*(int *)(iVar16 + 0xb4) + 0x380);
                  }
                  uStack_4cc = 6;
                  uStack_4d0 = 0x132d10;
                  uStack_8a0 = 0x600132d10;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_8a0);
                  if ((iVar17 != 0) && (iVar17 = *(int *)(iVar16 + 0xbc), iVar17 != 0)) {
                    uStack_4d4 = 6;
                    uStack_4d8 = 0x132d10;
                    uStack_8a8 = 0x600132d10;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_8a8);
                    dVar25 = *(double *)(pcVar18 + 8);
                    if (1 < (byte)(*pcVar18 - 1U)) {
                      dVar25 = 0.0;
                    }
                    unnamed_function_10983(iVar17,dVar25);
                    in_register_20000014 = (undefined4)((ulonglong)dVar25 >> 0x20);
                  }
                  uStack_4dc = 3;
                  uStack_4e0 = 0x12eab4;
                  uStack_8b0 = 0x30012eab4;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_8b0);
                  if ((iVar17 != 0) && (*(int *)(iVar16 + 0xbc) != 0)) {
                    if (*(char *)(iVar16 + 0xf8) == '\x01') {
                      unnamed_function_7024(&cStack_338,iVar16 + 0x100);
                      uStack_4e4 = 3;
                      uStack_4e8 = 0x12eab4;
                      uStack_8b8 = 0x30012eab4;
                      uVar39 = unnamed_function_7014(piVar29,&uStack_8b8);
                      unnamed_function_7024(auStack_d8,uVar39);
                      bVar4 = true;
                      cVar1 = (char)uStack_32d;
                      ppiVar47 = (int **)(int)(char)uStack_32d;
                      ppiVar31 = ppiStack_334;
                      if (-1 < (int)ppiVar47) {
                        ppiVar31 = ppiVar47;
                      }
                      ppiVar60 = (int **)(int)uStack_d0._3_1_;
                      ppiVar46 = ppiStack_d4;
                      if (-1 < (int)ppiVar60) {
                        ppiVar46 = ppiVar60;
                      }
                      if (ppiVar31 == ppiVar46) {
                        pcVar18 = (char *)CONCAT13(uStack_335,
                                                   CONCAT12(uStack_336,
                                                            CONCAT11(uStack_337,cStack_338)));
                        if (-1 < (int)ppiVar47) {
                          pcVar18 = &cStack_338;
                        }
                        auVar48 = auStack_d8;
                        if (-1 < (int)ppiVar60) {
                          auVar48 = (undefined1  [4])auStack_d8;
                        }
                        in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),ppiVar31);
                        iVar17 = unnamed_function_14743(pcVar18,auVar48,ppiVar31);
                        bVar4 = iVar17 != 0;
                      }
                      if ((int)ppiVar60 < 0) {
                        unnamed_function_14769(auStack_d8);
                        cVar1 = (char)uStack_32d;
                      }
                      if (cVar1 < '\0') {
                        unnamed_function_14769
                                  (CONCAT13(uStack_335,
                                            CONCAT12(uStack_336,CONCAT11(uStack_337,cStack_338))));
                      }
                      if (bVar4) {
                        in_register_20000014 = 0;
                        unnamed_function_10982(*(undefined4 *)(iVar16 + 0xbc),0.0);
                      }
                    }
                    *(undefined1 *)(iVar16 + 0xf8) = 1;
                    uStack_4ec = 3;
                    uStack_4f0 = 0x12eab4;
                    uStack_8c0 = 0x30012eab4;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_8c0);
                    unnamed_function_241(iVar16 + 0x100,uVar39);
                  }
                  uStack_4f4 = 5;
                  uStack_4f8 = 0x1361e2;
                  uStack_8c8 = 0x5001361e2;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_8c8);
                  if (iVar17 != 0) {
                    iVar50 = (int)*(char *)(iVar16 + 0x33);
                    iVar17 = *(int *)(iVar16 + 0x2c);
                    if (-1 < iVar50) {
                      iVar17 = iVar50;
                    }
                    if (iVar17 == 8) {
                      plVar35 = *(longlong **)(iVar16 + 0x28);
                      if (-1 < iVar50) {
                        plVar35 = (longlong *)(iVar16 + 0x28);
                      }
                      if (*plVar35 == 0x646972676d657469) {
                        uStack_4fc = 5;
                        uStack_500 = 0x1361e2;
                        uStack_8d0 = 0x5001361e2;
                        uVar39 = unnamed_function_7014(piVar29,&uStack_8d0);
                        uStack_54 = 4;
                        uStack_58 = 0x140d53;
                        uStack_8d8 = 0x400140d53;
                        pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_8d8);
                        uStack_5c = 4;
                        uStack_60 = 0x138cce;
                        param5 = *(double *)(pcVar18 + 8);
                        cVar1 = *pcVar18;
                        uStack_8e0 = 0x400138cce;
                        pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_8e0);
                        uStack_64 = 4;
                        uStack_68 = 0x13505c;
                        dVar25 = *(double *)(pcVar18 + 8);
                        cVar2 = *pcVar18;
                        uStack_8e8 = 0x40013505c;
                        pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_8e8);
                        cVar3 = *pcVar18;
                        dVar51 = *(double *)(pcVar18 + 8);
                        unnamed_function_241(iVar16 + 0xd0,uVar39);
                        if (1 < (byte)(cVar1 - 1U)) {
                          param5 = 64.0;
                        }
                        piVar38 = (int *)(iVar16 + 0xc4);
                        uVar45 = *(uint *)(iVar16 + 200);
                        uVar24 = unnamed_function_7011(uVar39);
                        if (uVar45 < uVar24) {
                          do {
                            uVar23 = (undefined4)((ulonglong)in_i2q >> 0x20);
                            iVar17 = *(int *)(iVar16 + 200);
                            piVar37 = (int *)export::_Znwm(0xe0);
                            memory_fill(0,0xe0,0,piVar37);
                            auVar53._8_8_ = 0x4050c00000000000;
                            auVar53._0_8_ = 0x4050c00000000000;
                            *(undefined1 (*) [16])(piVar37 + 0x20) = auVar53;
                            auVar54._8_8_ = 0x3ff0000000000000;
                            auVar54._0_8_ = 0x4050c00000000000;
                            *(undefined1 (*) [16])(piVar37 + 0x1c) = auVar54;
                            *(undefined1 *)(piVar37 + 0x24) = 1;
                            memory_fill(0,0x45,0,piVar37 + 0x25);
                            piVar37[0x37] = -1;
                            uStack_9c = 2;
                            uStack_a0 = 0x146670;
                            param2_00 = *(undefined4 *)(iVar16 + 0xb4);
                            uStack_8f0 = 0x200146670;
                            piStack_6c = piVar37;
                            pcVar18 = (char *)unnamed_function_7014(iVar16,&uStack_8f0);
                            uStack_a1 = 4;
                            uStack_a8 = 0;
                            uStack_ac = 0x64697267;
                            puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                            if (*pcVar18 != '\x03') {
                              puVar30 = (undefined8 *)&uStack_ac;
                            }
                            if (*(char *)((int)puVar30 + 0xb) < '\0') {
                              export::
                              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                        (&uStack_98,*(undefined4 *)puVar30,
                                         *(undefined4 *)((int)puVar30 + 4));
                            }
                            else {
                              iStack_90 = *(int *)(puVar30 + 1);
                              uStack_98 = *puVar30;
                            }
                            unnamed_function_11019(&uStack_88,param1_00,&uStack_98);
                            uVar24 = (uStack_80 & 0x7fffffff) - 1;
                            uVar45 = (uint)uStack_80._3_1_;
                            bVar4 = -1 < (int)uVar45;
                            if (bVar4) {
                              uVar24 = 10;
                            }
                            uVar21 = uStack_88._4_4_;
                            if (bVar4) {
                              uVar21 = uVar45;
                            }
                            if (uVar24 == uVar21) {
                              if (0x7fffffed < (int)uVar24) {
                                unnamed_function_209();
                                do {
                                  halt_trap();
                                } while( true );
                              }
                              uVar49 = uVar24 + 1;
                              uVar21 = uVar49;
                              if (uVar49 <= uVar24 << 1) {
                                uVar21 = uVar24 << 1;
                              }
                              param1_02 = 0x7ffffff0;
                              if (uVar24 < 0x3fffffe8) {
                                param1_02 = (uVar21 & 0x7ffffff0) + 0x10;
                              }
                              iVar50 = export::_Znwm(param1_02);
                              if (uVar24 != 0) {
                                puVar30 = (undefined8 *)uStack_88;
                                if (bVar4) {
                                  puVar30 = &uStack_88;
                                }
                                memory_copy(0,0,uVar24,puVar30,iVar50);
                              }
                              *(undefined1 *)(iVar50 + uVar49) = 0;
                              *(undefined1 *)(uVar24 + iVar50) = 0x2e;
                              if ((int)uVar45 < 0) {
                                unnamed_function_14769((undefined8 *)uStack_88);
                              }
                              uStack_88 = CONCAT44(uVar49,iVar50);
                              uStack_80 = param1_02 | 0x80000000;
                            }
                            else {
                              puVar30 = (undefined8 *)uStack_88;
                              if (bVar4) {
                                puVar30 = &uStack_88;
                              }
                              *(undefined1 *)((int)puVar30 + uVar21) = 0x2e;
                              iVar50 = uVar21 + 1;
                              if ((int)uStack_80 < 0) {
                                uStack_88 = CONCAT44(iVar50,(undefined8 *)uStack_88);
                              }
                              else {
                                uStack_80 = CONCAT13((char)iVar50,(undefined3)uStack_80) &
                                            0x7fffffff;
                              }
                              *(undefined1 *)(iVar50 + (int)puVar30) = 0;
                            }
                            uStack_70 = uStack_80;
                            uStack_78 = uStack_88;
                            uStack_88 = 0;
                            uStack_80 = 0;
                            export::_ZNSt3__29to_stringEi(&pppuStack_b8,iVar17);
                            uVar24 = uStack_b4;
                            param8 = (undefined4 ****)pppuStack_b8;
                            if (-1 < cStack_ad) {
                              uVar24 = (int)cStack_ad;
                              param8 = &pppuStack_b8;
                            }
                            iVar50 = (uStack_70 & 0x7fffffff) - 1;
                            bVar4 = -1 < uStack_70._3_1_;
                            if (bVar4) {
                              iVar50 = 10;
                            }
                            iVar36 = uStack_78._4_4_;
                            if (bVar4) {
                              iVar36 = (int)uStack_70._3_1_;
                            }
                            if ((uint)(iVar50 - iVar36) < uVar24) {
                              export::
                              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                        (&uStack_78,iVar50,(uVar24 + iVar36) - iVar50,iVar36,iVar36,
                                         0,uVar24,param8);
                            }
                            else if (uVar24 != 0) {
                              puVar30 = (undefined8 *)uStack_78;
                              if (bVar4) {
                                puVar30 = &uStack_78;
                              }
                              if (uVar24 != 0) {
                                memory_copy(0,0,uVar24,param8,iVar36 + (int)puVar30);
                              }
                              iVar36 = uVar24 + iVar36;
                              if ((int)uStack_70 < 0) {
                                uStack_78 = CONCAT44(iVar36,(undefined8 *)uStack_78);
                              }
                              else {
                                uStack_70 = CONCAT13((char)iVar36,(undefined3)uStack_70) &
                                            0x7fffffff;
                              }
                              *(undefined1 *)(iVar36 + (int)puVar30) = 0;
                            }
                            uStack_d0._0_4_ = uStack_70;
                            _auStack_d8 = uStack_78;
                            uStack_78 = 0;
                            uStack_70 = 0;
                            cStack_338 = '\0';
                            uStack_337 = 0;
                            uStack_336 = 0;
                            uStack_335 = 0;
                            ppiStack_334 = (int **)0x0;
                            uStack_330 = 0;
                            uStack_32f = 0;
                            uStack_32d = 0;
                            cStack_329 = 0;
                            piStack_320 = SUB84(param5,0);
                            piStack_31c = (int *)((ulonglong)param5 >> 0x20);
                            in_i2q = CONCAT44(uVar23,auStack_d8);
                            piStack_328 = piStack_320;
                            piStack_324 = piStack_31c;
                            unnamed_function_8923(piVar37,param2_00,auStack_d8,&cStack_338,param5,0)
                            ;
                            if (uStack_d0._3_1_ < '\0') {
                              unnamed_function_14769(auStack_d8);
                            }
                            if (cStack_ad < '\0') {
                              unnamed_function_14769(pppuStack_b8);
                            }
                            if ((int)uStack_70 < 0) {
                              unnamed_function_14769((undefined8 *)uStack_78);
                            }
                            if (iStack_90 < 0) {
                              unnamed_function_14769((undefined4)uStack_98);
                            }
                            piVar37 = piStack_6c;
                            iVar50 = *piStack_6c;
                            *(undefined1 *)(iVar50 + 0x2a8) = 1;
                            piVar20 = (int *)export::_Znwm(0x14);
                            *(undefined1 *)(piVar20 + 4) = 1;
                            piVar20[3] = (int)piVar37;
                            piVar20[2] = iVar17;
                            piVar20[1] = iVar16;
                            *piVar20 = param1_00;
                            *(undefined4 *)(iVar50 + 0x318) = 0x2dce;
                            uVar23 = *(undefined4 *)(iVar50 + 0x310);
                            *(int **)(iVar50 + 0x310) = piVar20;
                            iVar17 = *(int *)(iVar50 + 0x31c);
                            *(undefined4 *)(iVar50 + 0x31c) = 0x1ce0dc;
                            uVar24 = *(uint *)(iVar17 + 4);
                            if (uVar24 != 0) {
                              (**(code **)((ulonglong)uVar24 * 4))(uVar23);
                            }
                            piVar37 = piStack_6c;
                            piVar20 = (int *)(*(int *)(iVar16 + 0xc4) + *(int *)(iVar16 + 200) * 4);
                            auStack_d8 = (undefined1  [4])piVar20;
                            uStack_330 = SUB41(piVar38,0);
                            uStack_32f = (undefined2)((uint)piVar38 >> 8);
                            uStack_32d._0_1_ = (char)((uint)piVar38 >> 0x18);
                            ppiStack_334 = &piStack_6c;
                            cStack_338 = (char)auStack_d8;
                            uStack_337 = (undefined1)((uint)auStack_d8 >> 8);
                            uStack_336 = (undefined1)((uint)auStack_d8 >> 0x10);
                            uStack_335 = (undefined1)((uint)auStack_d8 >> 0x18);
                            if (*(int *)(iVar16 + 200) == *(int *)(iVar16 + 0xcc)) {
                              unnamed_function_1841(&cStack_338);
                              auVar48 = auStack_d8;
                            }
                            else {
                              piStack_6c = (int *)0x0;
                              *piVar20 = (int)piVar37;
                              auVar48 = (undefined1  [4])(piVar20 + 1);
                            }
                            piVar37 = piStack_6c;
                            uVar24 = (int)auVar48 - *(int *)(iVar16 + 0xc4) >> 2;
                            *(uint *)(iVar16 + 200) = uVar24;
                            piStack_6c = (int *)0x0;
                            if (piVar37 != (int *)0x0) {
                              if (*(char *)((int)piVar37 + 0xb7) < '\0') {
                                unnamed_function_14769(piVar37[0x2b]);
                              }
                              if (*(char *)((int)piVar37 + 0xab) < '\0') {
                                unnamed_function_14769(piVar37[0x28]);
                              }
                              if (*(char *)((int)piVar37 + 0x9f) < '\0') {
                                unnamed_function_14769(piVar37[0x25]);
                              }
                              unnamed_function_14769(piVar37);
                              uVar24 = *(uint *)(iVar16 + 200);
                            }
                            uVar45 = unnamed_function_7011(uVar39);
                          } while (uVar24 < uVar45);
                        }
                        if (*(int *)(iVar16 + 200) != 0) {
                          if (1 < (byte)(cVar2 - 1U)) {
                            dVar25 = param5;
                          }
                          uVar24 = 1;
                          if (1 < (int)(uint)(longlong)dVar51) {
                            uVar24 = (uint)(longlong)dVar51;
                          }
                          uVar45 = 1;
                          if ((byte)(cVar3 - 1U) < 2) {
                            uVar45 = uVar24;
                          }
                          iVar17 = 0;
                          uVar24 = 0;
                          do {
                            piVar37 = *(int **)(*piVar38 + iVar17);
                            uVar21 = unnamed_function_7011(uVar39);
                            if (uVar24 < uVar21) {
                              pauVar22 = (undefined1 (*) [16])unnamed_function_7012(uVar39,uVar24);
                              auVar55 = *pauVar22;
                              cStack_338 = auVar55[0];
                              uStack_337 = auVar55[1];
                              uStack_336 = auVar55[2];
                              uStack_335 = auVar55[3];
                              ppiStack_334 = auVar55._4_4_;
                              uStack_330 = auVar55[8];
                              uStack_32f = auVar55._9_2_;
                              uStack_32d = auVar55._11_4_;
                              cStack_329 = auVar55[0xf];
                              piStack_328 = *(int **)pauVar22[1];
                              piStack_324 = *(int **)(pauVar22[1] + 4);
                              if (piStack_324 != (int *)0x0) {
                                piStack_324[1] = piStack_324[1] + 1;
                              }
                              piStack_320 = *(int **)(pauVar22[1] + 8);
                              piStack_31c = *(int **)(pauVar22[1] + 0xc);
                              if (piStack_31c != (int *)0x0) {
                                piStack_31c[1] = piStack_31c[1] + 1;
                              }
                              piStack_318 = *(int **)pauVar22[2];
                              piStack_314 = *(int **)(pauVar22[2] + 4);
                              if (piStack_314 != (int *)0x0) {
                                piStack_314[1] = piStack_314[1] + 1;
                              }
                              if (cStack_338 != '\x05') goto code_r0x80b7402f;
                              iVar50 = *piVar37;
                              if ((iVar50 != 0) && (*(char *)(iVar50 + 0x90) != '\x01')) {
                                *(undefined1 *)(iVar50 + 0x90) = 1;
                                uRam001f2fd8 = 0;
                              }
                              auStack_c8._8_8_ = param5;
                              auStack_c8._0_8_ = param5;
                              uStack_d0 = dVar25 * (double)(uVar24 / uVar45);
                              _auStack_d8 = dVar25 * (double)(uVar24 - (uVar24 / uVar45) * uVar45);
                              unnamed_function_8891(*piVar37,auStack_d8);
                              uStack_78 = 0x400147e89;
                              uStack_8f8 = 0x400147e89;
                              uVar23 = unnamed_function_7014(&cStack_338,&uStack_8f8);
                              unnamed_function_8926(piVar37,uVar23);
                            }
                            else {
                              piStack_318 = (int *)0x0;
                              piStack_314 = (int *)0x0;
                              piStack_328 = (int *)0x0;
                              piStack_324 = (int *)0x0;
                              piStack_320 = (int *)0x0;
                              piStack_31c = (int *)0x0;
                              cStack_338 = '\0';
                              uStack_337 = 0;
                              uStack_336 = 0;
                              uStack_335 = 0;
                              ppiStack_334 = (int **)0x0;
                              uStack_330 = 0;
                              uStack_32f = 0;
                              uStack_32d = 0;
                              cStack_329 = 0;
code_r0x80b7402f:
                              iVar50 = *piVar37;
                              if ((iVar50 != 0) && (*(char *)(iVar50 + 0x90) != '\0')) {
                                *(undefined1 *)(iVar50 + 0x90) = 0;
                                uRam001f2fd8 = 0;
                              }
                            }
                            piVar37 = piStack_314;
                            if ((piStack_314 != (int *)0x0) &&
                               (iVar50 = piStack_314[1], piStack_314[1] = iVar50 + -1, iVar50 == 0))
                            {
                              (**(code **)((ulonglong)*(uint *)(*piStack_314 + 8) * 4))(piStack_314)
                              ;
                              iVar50 = piVar37[2];
                              if ((iVar50 == 0) || (piVar37[2] = iVar50 + -1, iVar50 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
                              }
                            }
                            piVar37 = piStack_31c;
                            if ((piStack_31c != (int *)0x0) &&
                               (iVar50 = piStack_31c[1], piStack_31c[1] = iVar50 + -1, iVar50 == 0))
                            {
                              (**(code **)((ulonglong)*(uint *)(*piStack_31c + 8) * 4))(piStack_31c)
                              ;
                              iVar50 = piVar37[2];
                              if ((iVar50 == 0) || (piVar37[2] = iVar50 + -1, iVar50 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
                              }
                            }
                            piVar37 = piStack_324;
                            if ((piStack_324 != (int *)0x0) &&
                               (iVar50 = piStack_324[1], piStack_324[1] = iVar50 + -1, iVar50 == 0))
                            {
                              (**(code **)((ulonglong)*(uint *)(*piStack_324 + 8) * 4))(piStack_324)
                              ;
                              iVar50 = piVar37[2];
                              if ((iVar50 == 0) || (piVar37[2] = iVar50 + -1, iVar50 == 0)) {
                                (**(code **)((ulonglong)*(uint *)(*piVar37 + 0x10) * 4))(piVar37);
                              }
                            }
                            iVar17 = iVar17 + 4;
                            uVar24 = uVar24 + 1;
                          } while (uVar24 < *(uint *)(iVar16 + 200));
                        }
                      }
                    }
                  }
                  uStack_504 = 6;
                  uStack_508 = 0x13ab32;
                  uStack_900 = 0x60013ab32;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_900);
                  if (iVar17 != 0) {
                    uStack_50c = 6;
                    uStack_510 = 0x13ab32;
                    uStack_908 = 0x60013ab32;
                    uVar39 = unnamed_function_7014(piVar29,&uStack_908);
                    uVar24 = unnamed_function_7010(uVar39);
                    if ((uVar24 == 0) && ((*(byte *)(iVar16 + 0x44) & 1) != 0)) {
                      uStack_514 = 4;
                      uStack_518 = 0x1424bf;
                      uStack_910 = 0x4001424bf;
                      uVar39 = unnamed_function_7014(iVar16,&uStack_910);
                      iVar17 = unnamed_function_7010(uVar39);
                      if (iVar17 != 0) {
                        dVar25 = unnamed_function_10562();
                        *(double *)(iVar16 + 0x1c8) = dVar25 / 1000.0;
                        ppiStack_334 = (int **)0x4;
                        cStack_338 = -0x41;
                        uStack_337 = 0x24;
                        uStack_336 = 0x14;
                        uStack_335 = 0;
                        uStack_918 = 0x4001424bf;
                        uVar39 = unnamed_function_7014(iVar16,&uStack_918);
                        iVar17 = unnamed_function_7010(uVar39);
                        if (iVar17 == 0) {
                          dVar25 = 0.0;
                        }
                        else if (0.0 <= *(double *)(iVar16 + 0x1c8)) {
                          dVar25 = 18.0;
                        }
                        else {
                          dVar25 = 0.0;
                        }
                        iVar17 = *(int *)(iVar16 + 0xb4);
                        uVar52 = *(undefined8 *)(iVar16 + 0x1c0);
                        *(undefined8 *)(iVar17 + 0xe8) = uVar52;
                        *(undefined8 *)(iVar17 + 0xf8) = 0x3fe0000000000000;
                        *(undefined8 *)(iVar17 + 0xe0) = uVar52;
                        *(undefined8 *)(iVar17 + 0xf0) = 0x3fe0000000000000;
                        if (dVar25 <= 0.01) {
                          dVar25 = 0.0;
                        }
                        *(double *)(iVar17 + 200) = dVar25;
                        uRam001f2fd8 = 0;
                      }
                    }
                    uStack_51c = 4;
                    uStack_520 = 0x12f8aa;
                    uStack_920 = 0x40012f8aa;
                    uVar39 = unnamed_function_7014(iVar16,&uStack_920);
                    iVar17 = unnamed_function_7010(uVar39);
                    if ((iVar17 != 0) && (*(byte *)(iVar16 + 0x44) != uVar24)) {
                      *(double *)(iVar16 + 0x1b0) = (double)(int)-uVar24;
                    }
                    bVar44 = (byte)uVar24;
                    *(byte *)(iVar16 + 0x44) = bVar44;
                    *(byte *)(*(int *)(iVar16 + 0xb4) + 0x90) = bVar44 ^ 1;
                    piVar38 = *(int **)(iVar16 + 0xbc);
                    if (piVar38 != (int *)0x0) {
                      *(byte *)(piVar38 + 0x1a) = bVar44;
                      *(byte *)(*piVar38 + 0x90) = 0.0 < *(double *)(piVar38 + 8) & (bVar44 ^ 1);
                    }
                  }
                  uRam001f2fd8 = 0;
                  if (*(char *)(iVar16 + 0x288) == '\x01') {
                    unnamed_function_11074(*(undefined4 *)(iVar16 + 0xb4),iVar16 + 0x288);
                  }
                  *(undefined1 *)(iVar16 + 0x358) = 0;
                  uStack_c = 2;
                  uStack_10 = 0x12f25e;
                  uStack_48 = 0x20012f25e;
                  iVar17 = unnamed_function_7015(piVar29,&uStack_48);
                  if (iVar17 != 0) {
                    uStack_24 = 2;
                    uStack_28 = 0x12f25e;
                    uVar39 = *(undefined4 *)(iVar16 + 0xb4);
                    uStack_50 = 0x20012f25e;
                    pcVar18 = (char *)unnamed_function_7014(piVar29,&uStack_50);
                    uStack_29 = 0;
                    auStack_34[0] = 0;
                    puVar30 = *(undefined8 **)(pcVar18 + 0x10);
                    if (*pcVar18 != '\x03') {
                      puVar30 = (undefined8 *)auStack_34;
                    }
                    if (*(char *)((int)puVar30 + 0xb) < '\0') {
                      in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),
                                        *(undefined4 *)((int)puVar30 + 4));
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&uStack_20,*(undefined4 *)puVar30,*(undefined4 *)((int)puVar30 + 4)
                                );
                    }
                    else {
                      uStack_18 = *(int *)(puVar30 + 1);
                      uStack_20 = *puVar30;
                    }
                    dVar25 = unnamed_function_10562();
                    iVar50 = (int)uStack_18._3_1_;
                    iVar17 = uStack_20._4_4_;
                    if (-1 < iVar50) {
                      iVar17 = iVar50;
                    }
                    iVar61 = (int)*(char *)(iVar16 + 0x24b);
                    iVar36 = *(int *)(iVar16 + 0x244);
                    if (-1 < iVar61) {
                      iVar36 = iVar61;
                    }
                    if (iVar17 == iVar36) {
                      puVar30 = (undefined8 *)uStack_20;
                      if (-1 < iVar50) {
                        puVar30 = &uStack_20;
                      }
                      puVar59 = *(undefined8 **)param1_01;
                      if (-1 < iVar61) {
                        puVar59 = param1_01;
                      }
                      in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),iVar17);
                      iVar17 = unnamed_function_14743(puVar30,puVar59,iVar17);
                      if (iVar17 != 0) goto code_r0x80b744a6;
                    }
                    else {
code_r0x80b744a6:
                      if (*(char *)(iVar16 + 0x288) == '\0') {
                        unnamed_function_11074(uVar39,iVar16 + 0x288);
                      }
                      if (&uStack_20 != param1_01) {
                        iVar17 = (int)uStack_18._3_1_;
                        uVar39 = (undefined4)((ulonglong)in_i2q >> 0x20);
                        if (*(char *)(iVar16 + 0x24b) < '\0') {
                          iVar50 = uStack_20._4_4_;
                          puVar30 = (undefined8 *)uStack_20;
                          if (-1 < iVar17) {
                            iVar50 = iVar17;
                            puVar30 = &uStack_20;
                          }
                          in_i2q = CONCAT44(uVar39,iVar50);
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (param1_01,puVar30,iVar50);
                        }
                        else if (iVar17 < 0) {
                          in_i2q = CONCAT44(uVar39,uStack_20._4_4_);
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (param1_01,(undefined8 *)uStack_20,uStack_20._4_4_);
                        }
                        else {
                          *(int *)(iVar16 + 0x248) = uStack_18;
                          *param1_01 = uStack_20;
                        }
                      }
                      *(double *)(iVar16 + 0x250) = dVar25;
                    }
                    if (uStack_18 < 0) {
                      unnamed_function_14769((undefined8 *)uStack_20);
                    }
                  }
                }
              }
              break;
            }
            if (-1 < iVar16) goto code_r0x80b74548;
code_r0x80b7098d:
            piVar29 = (int *)*piVar29;
          } while (piVar29 != (int *)0x0);
        }
code_r0x80b74553:
        piVar27 = piVar27 + 0xe;
      } while (piVar27 != piVar28);
    }
    if (((iVar15 != 0) && (*(int *)(iVar15 + 0xb4) != 0)) && (*(char *)(iVar15 + 0x44) == '\0')) {
      unnamed_function_11017(param1_00,iVar15);
    }
    uRam001f2fd8 = 0;
  }
  return (uint)(param1_00 != 0);
code_r0x80b74548:
  piVar29 = (int *)piVar29[1];
  if (piVar29 == (int *)0x0) goto code_r0x80b74553;
  goto code_r0x80b7093f;
}



/* F11015   WASM index 11015  Address 0x80b7459b */

undefined4 unnamed_function_11015(int *param1)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param2;
  uint uVar5;
  
  if (cRam001f3d40 == '\0') {
    uRam001f3d34 = 0x1f3d38;
    uRam001f3d38 = 0;
    unnamed_function_14685(0x2dc7);
    cRam001f3d40 = '\x01';
  }
  if ((int *)uRam001f3d38 == (int *)0x0) {
    return 0;
  }
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  piVar3 = (int *)uRam001f3d38;
  param1_00 = (int *)*param1;
  if (-1 < (int)uVar4) {
    param1_00 = param1;
  }
  do {
    while( true ) {
      uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2 = (int *)piVar3[4];
      if (-1 < (int)uVar4) {
        param2 = piVar3 + 4;
      }
      uVar5 = piVar3[5];
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5;
      if (uVar2 <= uVar5) {
        uVar4 = uVar2;
      }
      iVar1 = unnamed_function_14743(param1_00,param2,uVar4);
      if (iVar1 != 0) break;
      if (uVar5 == uVar2) {
        if (piVar3 == (int *)0x1f3d38) {
          return 0;
        }
        if (*(char *)(piVar3[7] + 0xd0) != '\0') {
          return 0;
        }
        return piVar3[7];
      }
      if (uVar2 < uVar5) goto code_r0x80b74659;
code_r0x80b74689:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar1) goto code_r0x80b74689;
code_r0x80b74659:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11016   WASM index 11016  Address 0x80b7469c */

void unnamed_function_11016(int param1,int param2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  if ((param2 == 0) || (*(int *)(param1 + 0xc0) == param2)) {
    if (*(int *)(param1 + 0x2c) != 0) {
      *(undefined1 *)(*(int *)(param1 + 0x2c) + 0x90) = 0;
    }
    cStack_1 = '\x06';
    uStack_6 = 0;
    uStack_c = uRam00141a8a;
    uStack_8 = uRam00141a8e;
    unnamed_function_11019(auStack_18,param1,&uStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    iVar1 = unnamed_function_10549(auStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x90) = 0;
    }
    *(undefined4 *)(param1 + 0xc0) = 0;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11017   WASM index 11017  Address 0x80b74769 */

void unnamed_function_11017(int param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint3 uVar3;
  int *piVar4;
  undefined8 in_i2q;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined8 *param2_00;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  double dVar21;
  undefined1 auVar24 [16];
  double dVar22;
  double dVar23;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  undefined1 auStack_968 [16];
  undefined8 uStack_958;
  undefined1 auStack_950 [16];
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [16];
  undefined8 uStack_910;
  undefined1 auStack_908 [16];
  undefined8 uStack_8f8;
  undefined1 auStack_8f0 [16];
  undefined8 uStack_8e0;
  undefined1 auStack_8d8 [16];
  undefined8 uStack_8c8;
  undefined1 auStack_8c0 [16];
  undefined8 uStack_8b0;
  undefined1 auStack_8a8 [16];
  undefined8 uStack_898;
  undefined1 auStack_890 [16];
  undefined8 uStack_880;
  undefined1 auStack_878 [16];
  undefined8 uStack_868;
  undefined1 auStack_860 [16];
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined1 auStack_830 [16];
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined1 auStack_800 [16];
  undefined8 uStack_7f0;
  undefined1 auStack_7e8 [16];
  undefined8 uStack_7d8;
  undefined1 auStack_7d0 [16];
  undefined8 uStack_7c0;
  undefined1 auStack_7b8 [16];
  undefined8 uStack_7a8;
  undefined1 auStack_7a0 [16];
  undefined8 uStack_790;
  undefined1 auStack_788 [16];
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined1 auStack_740 [16];
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined1 auStack_720 [16];
  undefined1 auStack_710 [16];
  undefined8 uStack_700;
  undefined1 auStack_6f8 [16];
  undefined1 auStack_6e8 [16];
  undefined8 uStack_6d8;
  undefined1 auStack_6d0 [16];
  undefined8 uStack_6c0;
  undefined1 auStack_6b8 [16];
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined1 auStack_698 [16];
  undefined1 auStack_688 [16];
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined1 auStack_658 [16];
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined1 auStack_628 [16];
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined1 auStack_608 [16];
  undefined1 auStack_5f8 [16];
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [16];
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined1 auStack_508 [16];
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined1 uStack_4e8;
  undefined7 uStack_4e7;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined1 uStack_4b8;
  undefined7 uStack_4b7;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [16];
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined1 uStack_488;
  undefined7 uStack_487;
  undefined8 uStack_480;
  undefined4 *puStack_478;
  undefined4 *puStack_474;
  undefined1 auStack_470 [16];
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined1 uStack_458;
  undefined7 uStack_457;
  undefined8 uStack_450;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined1 uStack_428;
  undefined7 uStack_427;
  undefined8 uStack_420;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined1 uStack_3f8;
  undefined7 uStack_3f7;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  int *piStack_3b8;
  int *piStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  int *piStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  undefined1 uStack_370;
  undefined7 uStack_36f;
  undefined8 uStack_368;
  undefined4 *puStack_360;
  undefined4 *puStack_35c;
  undefined1 auStack_358 [16];
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 uStack_340;
  undefined7 uStack_33f;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 uStack_310;
  undefined7 uStack_30f;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined1 auStack_2f8 [16];
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 uStack_2e0;
  undefined7 uStack_2df;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined1 uStack_2b0;
  undefined7 uStack_2af;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
  undefined8 uStack_278;
  int *piStack_270;
  int *piStack_26c;
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 uStack_250;
  undefined7 uStack_24f;
  undefined8 uStack_248;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 uStack_220;
  undefined7 uStack_21f;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined7 uStack_1bf;
  undefined8 uStack_1b8;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong uStack_d8;
  uint uStack_d0;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  uint uStack_c1;
  char cStack_bd;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [8];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  uint3 uStack_90;
  undefined1 uStack_8d;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar9 = (undefined4)((ulonglong)in_i2q >> 0x20);
  dVar21 = 0.0;
  iVar6 = *(int *)(param2 + 300);
  if (-1 < *(char *)(param2 + 0x133)) {
    iVar6 = (int)*(char *)(param2 + 0x133);
  }
  if ((iVar6 != 0) && (*(int *)(param1 + 0x10) != 0)) {
    param2_00 = (undefined8 *)(param2 + 0x128);
    uStack_18c = 8;
    uStack_190 = 0x141af8;
    uStack_4f0 = 0x800141af8;
    uVar5 = unnamed_function_7014(param2,&uStack_4f0);
    iVar6 = unnamed_function_7010(uVar5);
    if (iVar6 == 0) {
      if (*(int *)(param1 + 0x2c) == 0) {
        uStack_54 = uStack_54 & 0xffffff00;
        uStack_58 = 0x70697423;
        uStack_50 = CONCAT13(4,(undefined3)uStack_50);
        unnamed_function_11019(&uStack_28,param1,&uStack_58);
        iVar6 = unnamed_function_10541(0,&uStack_28);
        if (auStack_20[3] < '\0') {
          unnamed_function_14769(uStack_28);
        }
        if (uStack_50 < 0) {
          unnamed_function_14769(uStack_58);
        }
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_28 = CONCAT31(uStack_28._1_3_,5);
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_194 = 4;
        uStack_198 = 0x13ba9a;
        uStack_1b8 = 0;
        uStack_1c0 = 3;
        piStack_8 = piStack_4 + 3;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined8 *)(puVar7 + 4) = 0x8000002000000015;
        puVar7[3] = pauVar8;
        pauVar8[1][5] = 0;
        *(ulonglong *)(*pauVar8 + 0xd) = CONCAT53(uRam0016c052,uRam0016c04f);
        auVar26._13_3_ = uRam0016c04f;
        auVar26._0_13_ = auRam0016c042;
        *pauVar8 = auVar26;
        puStack_1b0 = puVar7 + 3;
        auStack_1a8 = ZEXT816(0);
        auStack_508 = ZEXT816(0);
        uStack_4f8 = CONCAT44(uStack_194,uStack_198);
        auStack_520._1_7_ = uStack_1bf;
        auStack_520[0] = uStack_1c0;
        auStack_520._8_8_ = uStack_1b8;
        uStack_510 = CONCAT44(puVar7,puStack_1b0);
        puStack_1ac = puVar7;
        unnamed_function_7016(&uStack_28,&uStack_4f8,auStack_520);
        uStack_1c4 = 6;
        uStack_1c8 = 0x134125;
        uStack_1f0 = 2;
        uStack_1e8 = 0x4008000000000000;
        uStack_1e0 = 0;
        auStack_1d8 = ZEXT816(0);
        uStack_548 = 0x4008000000000000;
        uStack_540 = 0;
        auStack_538 = ZEXT816(0);
        uStack_528 = 0x600134125;
        uStack_550 = CONCAT71(uStack_1ef,2);
        unnamed_function_7016(&uStack_28,&uStack_528,&uStack_550);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uStack_38;
        _auStack_40 = auVar19 << 0x40;
        uStack_50 = 0;
        uStack_4c = 0;
        piStack_48 = (int *)0x0;
        piStack_44 = (int *)0x0;
        uStack_58 = CONCAT31(uStack_58._1_3_,5);
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x174360;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        uStack_1f4 = 1;
        uStack_1f8 = 0x130162;
        uStack_220 = 2;
        auStack_568 = ZEXT816(0);
        uStack_210 = 0;
        uStack_218 = 0x3ff0000000000000;
        uStack_38._0_4_ = puVar7 + 3;
        uStack_38._4_4_ = puVar7;
        uStack_578 = 0x3ff0000000000000;
        uStack_570 = 0;
        uStack_558 = 0x100130162;
        uStack_580 = CONCAT71(uStack_21f,2);
        auStack_208 = auStack_568;
        unnamed_function_7016(&uStack_58,&uStack_558,&uStack_580);
        uStack_224 = 5;
        uStack_228 = 0x137288;
        uStack_248 = 0;
        uStack_250 = 3;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined8 *)(puVar7 + 4) = 0x8000002000000010;
        puVar7[3] = pauVar8;
        pauVar8[1][0] = 0;
        *pauVar8 = auRam0016c3ec;
        puStack_240 = puVar7 + 3;
        auStack_238 = ZEXT816(0);
        auStack_598 = ZEXT816(0);
        uStack_588 = CONCAT44(uStack_224,uStack_228);
        auStack_5b0._1_7_ = uStack_24f;
        auStack_5b0[0] = uStack_250;
        auStack_5b0._8_8_ = uStack_248;
        uStack_5a0 = CONCAT44(puVar7,puStack_240);
        puStack_23c = puVar7;
        unnamed_function_7016(&uStack_58,&uStack_588,auStack_5b0);
        uStack_254 = 6;
        uStack_258 = 0x137f1b;
        uStack_5e0 = CONCAT44(uStack_54,uStack_58);
        auVar18._8_4_ = uStack_50;
        auVar18._0_8_ = uStack_5e0;
        auVar18._12_4_ = uStack_4c;
        uStack_278 = auVar18._8_8_;
        piStack_270 = piStack_48;
        piStack_26c = piStack_44;
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        uStack_268 = auStack_40._0_4_;
        iStack_264 = auStack_40._4_4_;
        if (auStack_40._4_4_ != 0) {
          *(int *)(auStack_40._4_4_ + 4) = *(int *)(auStack_40._4_4_ + 4) + 1;
        }
        uStack_260 = (undefined4)uStack_38;
        iStack_25c = (int)uStack_38._4_4_;
        if (uStack_38._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
        }
        uStack_5b8 = 0x600137f1b;
        auStack_5d8._8_4_ = piStack_48;
        auStack_5d8._0_8_ = uStack_278;
        auStack_5d8._12_4_ = piStack_44;
        auStack_5c8 = _auStack_40;
        uStack_280 = uStack_5e0;
        unnamed_function_7016(&uStack_28,&uStack_5b8,&uStack_5e0);
        _auStack_70 = ZEXT816(0);
        uStack_80 = 0;
        piStack_78 = (int *)0x0;
        piStack_74 = (int *)0x0;
        uStack_88 = 4;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x1743b8;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        auStack_6c._0_4_ = puVar7;
        auStack_70 = (undefined1  [4])(puVar7 + 3);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uStack_a8;
        _auStack_b0 = auVar1 << 0x40;
        uStack_c1 = (uint)(byte)uStack_c1;
        cStack_bd = '\0';
        uStack_bc = 0;
        puStack_b8 = (undefined4 *)0x0;
        piStack_b4 = (int *)0x0;
        uStack_c8 = CONCAT31(uStack_c8._1_3_,5);
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x174360;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        uStack_284 = 1;
        uStack_288 = 0x12f853;
        uStack_2b0 = 2;
        auStack_2a8 = ZEXT816(0);
        auStack_298 = ZEXT816(0);
        auStack_5f8 = ZEXT816(0);
        uStack_a8._0_4_ = puVar7 + 3;
        uStack_a8._4_4_ = puVar7;
        auStack_608 = ZEXT816(0);
        uStack_5e8 = 0x10012f853;
        uStack_610 = CONCAT71(uStack_2af,2);
        unnamed_function_7016(&uStack_c8,&uStack_5e8,&uStack_610);
        uStack_2b4 = 1;
        uStack_2b8 = 0x12f06b;
        uStack_2e0 = 2;
        uStack_2d8 = 0x4000000000000000;
        uStack_2d0 = 0;
        auStack_2c8 = ZEXT816(0);
        uStack_638 = 0x4000000000000000;
        uStack_630 = 0;
        auStack_628 = ZEXT816(0);
        uStack_618 = 0x10012f06b;
        uStack_640 = CONCAT71(uStack_2df,2);
        unnamed_function_7016(&uStack_c8,&uStack_618,&uStack_640);
        uStack_2e4 = 4;
        uStack_2e8 = 0x136f2c;
        uStack_310 = 2;
        uStack_308 = 0x4020000000000000;
        uStack_300 = 0;
        auStack_2f8 = ZEXT816(0);
        uStack_668 = 0x4020000000000000;
        uStack_660 = 0;
        auStack_658 = ZEXT816(0);
        uStack_648 = 0x400136f2c;
        uStack_670 = CONCAT71(uStack_30f,2);
        unnamed_function_7016(&uStack_c8,&uStack_648,&uStack_670);
        uStack_314 = 6;
        uStack_318 = 0x1476e8;
        uStack_340 = 2;
        auStack_338 = ZEXT816(0);
        auStack_328 = ZEXT816(0);
        auStack_698 = ZEXT816(0);
        auStack_688 = ZEXT816(0);
        uStack_678 = 0x6001476e8;
        uStack_6a0 = CONCAT71(uStack_33f,2);
        unnamed_function_7016(&uStack_c8,&uStack_678,&uStack_6a0);
        uStack_344 = 5;
        uStack_348 = 0x137288;
        uStack_368 = 0;
        uStack_370 = 3;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined8 *)(puVar7 + 4) = 0x8000002000000012;
        puVar7[3] = pauVar8;
        pauVar8[1][2] = 0;
        *(undefined2 *)pauVar8[1] = uRam0016c034;
        *pauVar8 = auRam0016c024;
        puStack_360 = puVar7 + 3;
        auStack_358 = ZEXT816(0);
        auStack_6b8 = ZEXT816(0);
        uStack_6a8 = CONCAT44(uStack_344,uStack_348);
        auStack_6d0._1_7_ = uStack_36f;
        auStack_6d0[0] = uStack_370;
        auStack_6d0._8_8_ = uStack_368;
        uStack_6c0 = CONCAT44(puVar7,puStack_360);
        puStack_35c = puVar7;
        unnamed_function_7016(&uStack_c8,&uStack_6a8,auStack_6d0);
        auStack_6f8._4_2_ = uStack_c4;
        auStack_6f8._0_4_ = uStack_c8;
        auStack_6f8[6] = uStack_c2;
        auStack_6f8._7_4_ = uStack_c1;
        auStack_6f8[0xb] = cStack_bd;
        auStack_6f8._12_4_ = uStack_bc;
        uStack_388 = puStack_b8;
        piStack_384 = piStack_b4;
        if (piStack_b4 != (int *)0x0) {
          piStack_b4[1] = piStack_b4[1] + 1;
        }
        uStack_380 = auStack_b0._0_4_;
        iStack_37c = auStack_b0._4_4_;
        if (auStack_b0._4_4_ != 0) {
          *(int *)(auStack_b0._4_4_ + 4) = *(int *)(auStack_b0._4_4_ + 4) + 1;
        }
        uStack_378 = (undefined4)uStack_a8;
        iStack_374 = (int)uStack_a8._4_4_;
        if (uStack_a8._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_a8._4_4_ + 4) = *(int *)((int)uStack_a8._4_4_ + 4) + 1;
        }
        uStack_6d8 = auStack_b0._8_8_;
        auStack_6e8._4_4_ = piStack_b4;
        auStack_6e8._0_4_ = puStack_b8;
        auStack_6e8._8_4_ = auStack_b0._0_4_;
        auStack_6e8._12_4_ = auStack_b0._4_4_;
        auStack_398 = auStack_6f8;
        unnamed_function_7013(&uStack_88,auStack_6f8);
        uStack_39c = 7;
        uStack_3a0 = 0x13400e;
        uStack_728 = CONCAT71(uStack_87,uStack_88);
        uStack_3c0 = uStack_80;
        piStack_3b8 = piStack_78;
        piStack_3b4 = piStack_74;
        if (piStack_74 != (int *)0x0) {
          piStack_74[1] = piStack_74[1] + 1;
        }
        uStack_3b0 = auStack_70;
        iStack_3ac = auStack_6c._0_4_;
        if (auStack_6c._0_4_ != 0) {
          *(int *)(auStack_6c._0_4_ + 4) = *(int *)(auStack_6c._0_4_ + 4) + 1;
        }
        uStack_3a8 = auStack_6c._4_4_;
        iStack_3a4 = auStack_6c._8_4_;
        if (auStack_6c._8_4_ != 0) {
          *(int *)(auStack_6c._8_4_ + 4) = *(int *)(auStack_6c._8_4_ + 4) + 1;
        }
        uStack_700 = 0x70013400e;
        auStack_720._8_4_ = piStack_78;
        auStack_720._0_8_ = uStack_80;
        auStack_720._12_4_ = piStack_74;
        auStack_710 = _auStack_70;
        uStack_3c8 = uStack_728;
        unnamed_function_7016(&uStack_28,&uStack_700,&uStack_728);
        unnamed_function_241(iVar6 + 0x2c0,&uStack_28);
        unnamed_function_11196(iVar6);
        *(undefined4 *)(iVar6 + 0x104) = 0x3c;
        uVar9 = unnamed_function_10542(*(undefined4 *)(param1 + 0x10),iVar6);
        *(undefined4 *)(param1 + 0x2c) = uVar9;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uStack_e8;
        _auStack_f0 = auVar2 << 0x40;
        uStack_100 = 0;
        puStack_f8 = (undefined4 *)0x0;
        piStack_f4 = (int *)0x0;
        uStack_108 = 5;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x174360;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        uStack_3cc = 4;
        uStack_3d0 = 0x140d53;
        uStack_3f8 = 2;
        auStack_740 = ZEXT816(0);
        uStack_3e8 = 0;
        uStack_3f0 = 0x4028000000000000;
        uStack_e8._0_4_ = puVar7 + 3;
        uStack_e8._4_4_ = puVar7;
        uStack_750 = 0x4028000000000000;
        uStack_748 = 0;
        uStack_730 = 0x400140d53;
        uStack_758 = CONCAT71(uStack_3f7,2);
        auStack_3e0 = auStack_740;
        unnamed_function_7016(&uStack_108,&uStack_730,&uStack_758);
        uVar9 = uRam001de16c;
        uStack_3fc = 4;
        uStack_400 = 0x131a8f;
        uStack_420 = 0;
        uStack_428 = 3;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        uVar14 = unnamed_function_14745(uVar9);
        if (0x7fffffee < uVar14) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar11 = puVar7 + 3;
        if (uVar14 < 0xb) {
          *(char *)((int)puVar7 + 0x17) = (char)uVar14;
          puVar10 = puVar11;
        }
        else {
          puVar10 = (undefined4 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
          puVar7[5] = (uVar14 & 0x7ffffff0) + 0x80000010;
          puVar7[4] = uVar14;
          puVar7[3] = puVar10;
        }
        if (uVar14 != 0) {
          memory_copy(0,0,uVar14,uVar9,puVar10);
        }
        *(undefined1 *)((int)puVar10 + uVar14) = 0;
        auStack_410 = ZEXT816(0);
        uStack_760 = CONCAT44(uStack_3fc,uStack_400);
        auStack_788._1_7_ = uStack_427;
        auStack_788[0] = uStack_428;
        auStack_788._8_8_ = uStack_420;
        uStack_778 = CONCAT44(puVar7,puVar11);
        uStack_770 = 0;
        uStack_768 = 0;
        puStack_418 = puVar11;
        puStack_414 = puVar7;
        unnamed_function_7016(&uStack_108,&uStack_760,auStack_788);
        uStack_42c = 5;
        uStack_430 = 0x137288;
        uStack_450 = 0;
        uStack_458 = 3;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *puVar7 = 0x174328;
        *(undefined8 *)(puVar7 + 1) = 0;
        pauVar8 = (undefined1 (*) [16])export::_Znwm(0x20);
        *(undefined8 *)(puVar7 + 4) = 0x8000002000000012;
        puVar7[3] = pauVar8;
        pauVar8[1][2] = 0;
        *(undefined2 *)pauVar8[1] = uRam0016bd03;
        *pauVar8 = auRam0016bcf3;
        puStack_448 = puVar7 + 3;
        auStack_440 = ZEXT816(0);
        auStack_7a0 = ZEXT816(0);
        uStack_790 = CONCAT44(uStack_42c,uStack_430);
        auStack_7b8._1_7_ = uStack_457;
        auStack_7b8[0] = uStack_458;
        auStack_7b8._8_8_ = uStack_450;
        uStack_7a8 = CONCAT44(puVar7,puStack_448);
        puStack_444 = puVar7;
        unnamed_function_7016(&uStack_108,&uStack_790,auStack_7b8);
        uStack_45c = 6;
        uStack_460 = 0x137620;
        uStack_480 = 0;
        uStack_488 = 3;
        puStack_474 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puStack_474 + 0x17) = 9;
        *puStack_474 = 0x174328;
        *(undefined8 *)(puStack_474 + 1) = 0;
        *(undefined1 *)((int)puStack_474 + 0x15) = 0;
        *(undefined1 *)(puStack_474 + 5) = uRam001332b1;
        *(undefined8 *)(puStack_474 + 3) = uRam001332a9;
        puStack_478 = puStack_474 + 3;
        auStack_470 = ZEXT816(0);
        auStack_7d0 = ZEXT816(0);
        uStack_7c0 = CONCAT44(uStack_45c,uStack_460);
        auStack_7e8._1_7_ = uStack_487;
        auStack_7e8[0] = uStack_488;
        auStack_7e8._8_8_ = uStack_480;
        uStack_7d8 = CONCAT44(puStack_474,puStack_478);
        unnamed_function_7016(&uStack_108,&uStack_7c0,auStack_7e8);
        uStack_48c = 4;
        uStack_490 = 0x138d58;
        uStack_4b8 = 1;
        uStack_4b0 = 0x3ff0000000000000;
        uStack_4a8 = 0;
        auStack_4a0 = ZEXT816(0);
        uStack_810 = 0x3ff0000000000000;
        uStack_808 = 0;
        auStack_800 = ZEXT816(0);
        uStack_7f0 = 0x400138d58;
        uStack_818 = CONCAT71(uStack_4b7,1);
        unnamed_function_7016(&uStack_108,&uStack_7f0,&uStack_818);
        uStack_4bc = 0xb;
        uStack_4c0 = 0x13fdf9;
        uStack_4e8 = 2;
        uStack_4e0 = 0x3ff0000000000000;
        uStack_4d8 = 0;
        auStack_4d0 = ZEXT816(0);
        uStack_840 = 0x3ff0000000000000;
        uStack_838 = 0;
        auStack_830 = ZEXT816(0);
        uStack_820 = 0xb0013fdf9;
        uStack_848 = CONCAT71(uStack_4e7,2);
        unnamed_function_7016(&uStack_108,&uStack_820,&uStack_848);
        uVar9 = *(undefined4 *)(param1 + 0x2c);
        uVar3 = (uint3)_uStack_90;
        uStack_98 = 0x7478655470697423;
        _uStack_90 = CONCAT13(8,uVar3 & 0xffff00);
        unnamed_function_11019(&uStack_178,param1,&uStack_98);
        uStack_138 = 0;
        iStack_134 = 0x40704000;
        uStack_130 = 0;
        iStack_12c = 0x402e0000;
        uStack_148 = 0x4022000000000000;
        uStack_140 = 0x4018000000000000;
        uStack_d8 = uStack_d8 & 0xffffffffffffff00;
        uStack_d0 = uStack_d0 & 0xffffff;
        uVar9 = unnamed_function_8883(uVar9,&uStack_178,&uStack_148,&uStack_d8,&uStack_108);
        *(undefined4 *)(param1 + 0x30) = uVar9;
        if ((int)uStack_d0 < 0) {
          unnamed_function_14769((undefined4)uStack_d8);
        }
        if (uStack_170._3_1_ < '\0') {
          unnamed_function_14769(uStack_178);
        }
        if (_uStack_90 < 0) {
          unnamed_function_14769((undefined4)uStack_98);
        }
        *(undefined8 *)(*(int *)(param1 + 0x30) + 0x1e0) = 0x402e000000000000;
        piVar4 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uStack_e8._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar4 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_a8._4_4_;
        if ((uStack_a8._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_b0._4_4_;
        if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar4 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_6c._8_4_;
        if (((int *)auStack_6c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_6c._8_4_ + 4), *(int *)(auStack_6c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._8_4_ + 8) * 4))(auStack_6c._8_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        uVar9 = auStack_6c._0_4_;
        if (((int *)auStack_6c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_6c._0_4_ + 4), *(int *)(auStack_6c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_6c._0_4_ + 8) * 4))(auStack_6c._0_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar4 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar6 = piStack_74[1], piStack_74[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_38._4_4_;
        if ((uStack_38._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar4 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
      }
      unnamed_function_8889(*(undefined4 *)(param1 + 0x30),param2_00);
      iVar6 = *(int *)(param1 + 0x30);
      *(undefined1 *)(iVar6 + 0x1dc) = 0;
      unnamed_function_11223(iVar6,param2_00,0.0,0.0);
      iVar6 = *(int *)(param1 + 0x30);
      if (*(int *)(iVar6 + 0x4dc) != 0) {
        iVar12 = *(int *)(iVar6 + 0x4d8);
        iVar13 = *(int *)(iVar6 + 0x4dc) * 0x20;
        uVar14 = iVar13 - 0x20;
        uVar15 = (uVar14 >> 5) + 1 & 7;
        iVar20 = iVar12;
        if (uVar15 != 0) {
          iVar16 = uVar15 << 5;
          do {
            dVar17 = *(double *)(iVar20 + 0x10);
            if (*(double *)(iVar20 + 0x10) <= dVar21) {
              dVar17 = dVar21;
            }
            dVar21 = dVar17;
            iVar20 = iVar20 + 0x20;
            iVar16 = iVar16 + -0x20;
          } while (iVar16 != 0);
        }
        if (0xdf < uVar14) {
          do {
            dVar17 = *(double *)(iVar20 + 0x10);
            if (*(double *)(iVar20 + 0x10) <= dVar21) {
              dVar17 = dVar21;
            }
            dVar21 = *(double *)(iVar20 + 0x30);
            if (*(double *)(iVar20 + 0x30) <= dVar17) {
              dVar21 = dVar17;
            }
            dVar17 = *(double *)(iVar20 + 0x50);
            if (*(double *)(iVar20 + 0x50) <= dVar21) {
              dVar17 = dVar21;
            }
            dVar21 = *(double *)(iVar20 + 0x70);
            if (*(double *)(iVar20 + 0x70) <= dVar17) {
              dVar21 = dVar17;
            }
            dVar17 = *(double *)(iVar20 + 0x90);
            if (*(double *)(iVar20 + 0x90) <= dVar21) {
              dVar17 = dVar21;
            }
            dVar21 = *(double *)(iVar20 + 0xb0);
            if (*(double *)(iVar20 + 0xb0) <= dVar17) {
              dVar21 = dVar17;
            }
            dVar17 = *(double *)(iVar20 + 0xd0);
            if (*(double *)(iVar20 + 0xd0) <= dVar21) {
              dVar17 = dVar21;
            }
            dVar21 = *(double *)(iVar20 + 0xf0);
            if (*(double *)(iVar20 + 0xf0) <= dVar17) {
              dVar21 = dVar17;
            }
            iVar20 = iVar20 + 0x100;
          } while (iVar20 != iVar12 + iVar13);
        }
        dVar21 = CEIL(dVar21);
      }
      *(undefined1 *)(iVar6 + 0x1dc) = 1;
      if (260.0 <= dVar21) {
        dVar21 = 260.0;
      }
      unnamed_function_11223(iVar6,param2_00,dVar21,0.0);
      iVar6 = *(int *)(param1 + 0x30);
      *(double *)(iVar6 + 0x28) = dVar21;
      *(undefined8 *)(iVar6 + 0x20) = 0x4018000000000000;
      *(undefined8 *)(iVar6 + 0x18) = 0x4022000000000000;
      uVar14 = 1;
      if (1 < *(uint *)(iVar6 + 0x4dc)) {
        uVar14 = *(uint *)(iVar6 + 0x4dc);
      }
      *(double *)(iVar6 + 0x30) = (double)uVar14 * 15.0;
      unnamed_function_10555();
      iVar6 = *(int *)(param1 + 0x10);
      dVar21 = dVar21 + 18.0;
      dVar17 = *(double *)(iVar6 + 0x450) - dVar21;
      if (dVar17 <= 0.0) {
        dVar17 = 0.0;
      }
      iVar20 = *(int *)(param2 + 0xb4);
      dVar27 = *(double *)(iVar6 + 0x460);
      if (dVar27 <= 0.0) {
        dVar27 = 1.0;
      }
      dVar22 = ((*(double *)(iVar20 + 0x480) +
                *(double *)(iVar20 + 0x460) * 0.0 + *(double *)(iVar20 + 0x470) * 0.0) -
               (*(double *)(iVar6 + 0x480) +
               SUB168(*(undefined1 (*) [16])(iVar6 + 0x460),0) * 0.0 +
               SUB168(*(undefined1 (*) [16])(iVar6 + 0x470),0) * 0.0)) / dVar27;
      if (dVar21 + dVar22 <= *(double *)(iVar6 + 0x450)) {
        dVar17 = dVar22;
      }
      dVar23 = (double)uVar14 * 15.0 + 12.0;
      dVar28 = *(double *)(iVar6 + 0x488) +
               SUB168(*(undefined1 (*) [16])(iVar6 + 0x460),8) * 0.0 +
               SUB168(*(undefined1 (*) [16])(iVar6 + 0x470),8) * 0.0;
      dVar22 = ((*(double *)(iVar20 + 0x488) +
                *(double *)(iVar20 + 0x468) * *(double *)(iVar20 + 0x450) +
                *(double *)(iVar20 + 0x478) * *(double *)(iVar20 + 0x458)) - dVar28) / dVar27 + 4.0;
      if ((*(double *)(iVar6 + 0x458) < dVar23 + dVar22) &&
         (dVar22 = (((*(double *)(iVar20 + 0x488) +
                     *(double *)(iVar20 + 0x468) * 0.0 + *(double *)(iVar20 + 0x478) * 0.0) - dVar28
                    ) / dVar27 - dVar23) + -4.0, dVar22 <= 0.0)) {
        dVar22 = 0.0;
      }
      *(int *)(param1 + 0xc0) = param2;
      iVar6 = *(int *)(param1 + 0x2c);
      *(undefined1 *)(iVar6 + 0x90) = 1;
      *(double *)(iVar6 + 0x30) = dVar23;
      *(double *)(iVar6 + 0x28) = dVar21;
      auVar25._0_8_ = dVar17 + 0.5;
      auVar25._8_8_ = dVar22 + 0.5;
      auVar26 = f64x2_floor(auVar25);
      *(undefined1 (*) [16])(iVar6 + 0x18) = auVar26;
      uRam001f2fd8 = 0;
    }
    else {
      auStack_20[3] = 6;
      uStack_22 = 0;
      uStack_28 = uRam00141a8a;
      uStack_24 = uRam00141a8e;
      unnamed_function_11019(&uStack_58,param1,&uStack_28);
      if (auStack_20[3] < '\0') {
        unnamed_function_14769(uStack_28);
      }
      iVar6 = unnamed_function_10549(&uStack_58);
      if (uStack_50 < 0) {
        unnamed_function_14769(uStack_58);
      }
      if (iVar6 == 0) {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_28 = CONCAT31(uStack_28._1_3_,5);
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_2c = 4;
        uStack_30 = 0x1460d2;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_58 = CONCAT31(uStack_58._1_3_,3);
        piStack_8 = piStack_4 + 3;
        piStack_44 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_44 + 0x17) = 7;
        *piStack_44 = 0x174328;
        piStack_44[1] = 0;
        piStack_44[2] = 0;
        *(undefined1 *)((int)piStack_44 + 0x13) = 0;
        *(uint *)((int)piStack_44 + 0xf) = CONCAT31(uRam00138c0c,iRam00138c08._3_1_);
        piStack_44[3] = iRam00138c08;
        piStack_48 = piStack_44 + 3;
        _auStack_40 = ZEXT816(0);
        auStack_860 = ZEXT816(0);
        uStack_850 = CONCAT44(uStack_2c,uStack_30);
        auStack_878._4_4_ = uStack_54;
        auStack_878._0_4_ = uStack_58;
        auStack_878._8_4_ = uStack_50;
        auStack_878._12_4_ = uStack_4c;
        uStack_868 = CONCAT44(piStack_44,piStack_48);
        unnamed_function_7016(&uStack_28,&uStack_850,auStack_878);
        uStack_5c = 2;
        uStack_60 = 0x146670;
        cStack_bd = '\x06';
        uStack_c8 = uRam00141a8a;
        uStack_c4 = uRam00141a8e;
        uStack_c2 = 0;
        unnamed_function_11019(&uStack_98,param1,&uStack_c8);
        if (cStack_bd < '\0') {
          unnamed_function_14769(uStack_c8);
        }
        uStack_80 = 0;
        uStack_88 = 3;
        piStack_74 = (int *)export::_Znwm(0x18);
        *piStack_74 = 0x174328;
        piStack_74[1] = 0;
        piStack_74[2] = 0;
        piStack_74[5] = _uStack_90;
        *(undefined8 *)(piStack_74 + 3) = uStack_98;
        auStack_890 = ZEXT816(0);
        piStack_78 = piStack_74 + 3;
        uStack_98 = 0;
        _uStack_90 = 0;
        auStack_8a8._1_7_ = uStack_87;
        auStack_8a8[0] = uStack_88;
        auStack_8a8._8_8_ = uStack_80;
        uStack_880 = CONCAT44(uStack_5c,uStack_60);
        uStack_898 = CONCAT44(piStack_74,piStack_78);
        _auStack_70 = auStack_890;
        unnamed_function_7016(&uStack_28,&uStack_880,auStack_8a8);
        iVar6 = unnamed_function_11284(&uStack_28);
        piVar4 = piStack_4;
        if (iVar6 == 0) {
          if ((piStack_4 != (int *)0x0) &&
             (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = uStack_10._4_4_;
          if ((uStack_10._4_4_ != (int *)0x0) &&
             (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
            iVar6 = piVar4[2];
            if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          uVar9 = auStack_20._12_4_;
          if ((int *)auStack_20._12_4_ == (int *)0x0) {
            return;
          }
          iVar6 = *(int *)(auStack_20._12_4_ + 4);
          *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 != 0) && (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          return;
        }
        iVar13 = *(int *)(param1 + 0x10);
        iVar20 = iVar13;
        for (iVar12 = *(int *)(iVar13 + 0x430); iVar16 = iVar13, iVar12 != 0;
            iVar12 = *(int *)(iVar12 + 0x430)) {
          iVar13 = iVar12;
          iVar20 = iVar16;
        }
        iVar6 = unnamed_function_10542(iVar20,iVar6);
        piVar4 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar20 = piStack_4[1], piStack_4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar20 = piVar4[2];
          if ((iVar20 == 0) || (piVar4[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar20 = piVar4[2];
          if ((iVar20 == 0) || (piVar4[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar5 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar20 = *(int *)(uVar5 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar5 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
      }
      if ((*(int *)(iVar6 + 800) != 0) && (*(int *)(iVar6 + 0x430) != 0)) {
        uStack_10 = 0;
        auStack_20 = ZEXT816(0);
        uStack_28 = CONCAT31(uStack_28._1_3_,5);
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_9c = 5;
        uStack_a0 = 0x143e3b;
        piStack_8 = piStack_4 + 3;
        if (*(char *)(param2 + 0x13f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_d8,*(undefined4 *)(param2 + 0x134),*(undefined4 *)(param2 + 0x138));
        }
        else {
          uStack_d0 = *(uint *)(param2 + 0x13c);
          uStack_d8 = *(ulonglong *)(param2 + 0x134);
        }
        uStack_c1 = (uint)(byte)uStack_c1;
        cStack_bd = 0;
        uStack_bc = 0;
        uStack_c8 = CONCAT31(uStack_c8._1_3_,3);
        piStack_b4 = (int *)export::_Znwm(0x18);
        *piStack_b4 = 0x174328;
        *(undefined8 *)(piStack_b4 + 1) = 0;
        piStack_b4[5] = uStack_d0;
        *(ulonglong *)(piStack_b4 + 3) = uStack_d8;
        auStack_8c0 = ZEXT816(0);
        puStack_b8 = piStack_b4 + 3;
        uStack_d8 = 0;
        uStack_d0 = 0;
        auStack_8d8._4_2_ = uStack_c4;
        auStack_8d8._0_4_ = uStack_c8;
        auStack_8d8[6] = uStack_c2;
        auStack_8d8._7_4_ = uStack_c1;
        auStack_8d8[0xb] = cStack_bd;
        auStack_8d8._12_4_ = uStack_bc;
        uStack_8b0 = CONCAT44(uStack_9c,uStack_a0);
        uStack_8c8 = CONCAT44(piStack_b4,puStack_b8);
        _auStack_b0 = auStack_8c0;
        unnamed_function_7016(&uStack_28,&uStack_8b0,auStack_8d8);
        if ((int)uStack_d0 < 0) {
          unnamed_function_14769((undefined4)uStack_d8);
        }
        uStack_dc = 4;
        uStack_e0 = 0x12ebad;
        if (*(char *)(param2 + 0x133) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_118,*(undefined4 *)(param2 + 0x128),*(undefined4 *)(param2 + 300));
        }
        else {
          iStack_110 = *(undefined4 *)(param2 + 0x130);
          uStack_118 = *param2_00;
        }
        uStack_100 = 0;
        uStack_108 = 3;
        piStack_f4 = (int *)export::_Znwm(0x18);
        *piStack_f4 = 0x174328;
        *(undefined8 *)(piStack_f4 + 1) = 0;
        piStack_f4[5] = iStack_110;
        *(undefined8 *)(piStack_f4 + 3) = uStack_118;
        auStack_8f0 = ZEXT816(0);
        puStack_f8 = piStack_f4 + 3;
        uStack_118 = 0;
        iStack_110 = 0;
        auStack_908._1_7_ = uStack_107;
        auStack_908[0] = uStack_108;
        auStack_908._8_8_ = uStack_100;
        uStack_8e0 = CONCAT44(uStack_dc,uStack_e0);
        uStack_8f8 = CONCAT44(piStack_f4,puStack_f8);
        _auStack_f0 = auStack_8f0;
        unnamed_function_7016(&uStack_28,&uStack_8e0,auStack_908);
        if (iStack_110 < 0) {
          unnamed_function_14769((undefined4)uStack_118);
        }
        uStack_11c = 4;
        uStack_120 = 0x13da00;
        if (*(char *)(param2 + 0x140) == '\x05') {
          uStack_148 = SUB168(*(undefined1 (*) [16])(param2 + 0x140),0);
          uStack_140 = SUB168(*(undefined1 (*) [16])(param2 + 0x140),8);
          uStack_138 = *(undefined4 *)(param2 + 0x150);
          iStack_134 = *(int *)(param2 + 0x154);
          if (iStack_134 != 0) {
            *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
          }
          uStack_130 = *(undefined4 *)(param2 + 0x158);
          iStack_12c = *(int *)(param2 + 0x15c);
          if (iStack_12c != 0) {
            *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
          }
          uStack_128 = *(undefined4 *)(param2 + 0x160);
          iStack_124 = *(int *)(param2 + 0x164);
          if (iStack_124 != 0) {
            *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
          }
        }
        else {
          uStack_128 = 0;
          iStack_124 = 0;
          uStack_138 = 0;
          iStack_134 = 0;
          uStack_130 = 0;
          iStack_12c = 0;
          uStack_148 = 0;
          uStack_140 = 0;
        }
        uStack_910 = 0x40013da00;
        uStack_938 = uStack_148;
        auStack_930._8_4_ = uStack_138;
        auStack_930._0_8_ = uStack_140;
        auStack_930._12_4_ = iStack_134;
        auStack_920._4_4_ = iStack_12c;
        auStack_920._0_4_ = uStack_130;
        auStack_920._8_4_ = uStack_128;
        auStack_920._12_4_ = iStack_124;
        unnamed_function_7016(&uStack_28,&uStack_910,&uStack_938);
        uStack_14c = 6;
        uStack_150 = 0x137620;
        iVar20 = *(int *)(param2 + 0xb4);
        if (*(char *)(iVar20 + 0xf) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_188,*(undefined4 *)(iVar20 + 4),*(undefined4 *)(iVar20 + 8));
        }
        else {
          iStack_180 = *(undefined4 *)(iVar20 + 0xc);
          uStack_188 = *(undefined8 *)(iVar20 + 4);
        }
        uStack_170 = 0;
        uStack_16c = 0;
        uStack_178 = CONCAT31(uStack_178._1_3_,3);
        puStack_164 = (undefined4 *)export::_Znwm(0x18);
        *puStack_164 = 0x174328;
        *(undefined8 *)(puStack_164 + 1) = 0;
        puStack_164[5] = iStack_180;
        *(undefined8 *)(puStack_164 + 3) = uStack_188;
        auStack_950 = ZEXT816(0);
        puStack_168 = puStack_164 + 3;
        uStack_188 = 0;
        iStack_180 = 0;
        auStack_968._4_4_ = uStack_174;
        auStack_968._0_4_ = uStack_178;
        auStack_968._8_4_ = uStack_170;
        auStack_968._12_4_ = uStack_16c;
        uStack_940 = CONCAT44(uStack_14c,uStack_150);
        uStack_958 = CONCAT44(puStack_164,puStack_168);
        auStack_160 = auStack_950;
        unnamed_function_7016(&uStack_28,&uStack_940,auStack_968);
        if (iStack_180 < 0) {
          unnamed_function_14769((undefined4)uStack_188);
        }
        (**(code **)((ulonglong)*(uint *)(**(int **)(iVar6 + 800) + 0x10) * 4))
                  (*(int **)(iVar6 + 800),iVar6,CONCAT44(uVar9,&uStack_28));
        unnamed_function_10555();
        piVar4 = piStack_4;
        iVar20 = *(int *)(iVar6 + 0x430);
        auVar26 = *(undefined1 (*) [16])(iVar20 + 0x480);
        auVar18 = *(undefined1 (*) [16])(iVar20 + 0x460);
        auVar19 = *(undefined1 (*) [16])(iVar20 + 0x470);
        *(undefined1 *)(iVar6 + 0x2a8) = 0;
        *(undefined1 *)(iVar6 + 0x90) = 1;
        *(int *)(param1 + 0xc0) = param2;
        dVar21 = *(double *)(*(int *)(iVar6 + 0x430) + 0x460);
        if (dVar21 <= 0.0) {
          dVar21 = 1.0;
        }
        auVar24._0_8_ =
             (SUB168(*(undefined1 (*) [16])(iVar6 + 0x18),0) * dRam001de1a8 -
             (auVar26._0_8_ + auVar18._0_8_ * 0.0 + auVar19._0_8_ * 0.0)) / dVar21 + 0.5;
        auVar24._8_8_ =
             (SUB168(*(undefined1 (*) [16])(iVar6 + 0x18),8) * dRam001de1a8 -
             (auVar26._8_8_ + auVar18._8_8_ * 0.0 + auVar19._8_8_ * 0.0)) / dVar21 + 0.5;
        auVar26 = f64x2_floor(auVar24);
        *(undefined1 (*) [16])(iVar6 + 0x18) = auVar26;
        uRam001f2fd8 = 0;
        if ((piStack_4 != (int *)0x0) &&
           (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar6 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar6 = piVar4[2];
          if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar9 = auStack_20._12_4_;
        if (((int *)auStack_20._12_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
          iVar6 = *(int *)(uVar9 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar9 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
      }
    }
  }
  return;
}



/* F11018   WASM index 11018  Address 0x80b76f53 */

void unnamed_function_11018(undefined4 param1,int param2)

{
  int param1_00;
  
  param1_00 = unnamed_function_11015(param1);
  if ((param1_00 != 0) && (*(int *)(param1_00 + 0x10) != 0)) {
    *(char *)(*(int *)(param1_00 + 0x10) + 0x90) = (char)param2;
    if (param2 == 0) {
      unnamed_function_11016(param1_00,0);
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11019   WASM index 11019  Address 0x80b76f8f */

void unnamed_function_11019(undefined8 *param1,int *param2,int *param3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint param7;
  int iVar7;
  uint uVar8;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar5 = param3[1];
  if (-1 < *(char *)((int)param3 + 0xb)) {
    iVar5 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar5 == 0) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  else {
    iVar7 = (int)*(char *)((int)param2 + 0xb);
    iVar5 = param2[1];
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    uVar3 = iVar5 + 4;
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_18 = CONCAT13((char)uVar3,(undefined3)uStack_18);
      puVar2 = &uStack_20;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_18 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_20 = CONCAT44(uVar3,puVar2);
    }
    *(undefined4 *)puVar2 = 0x2e767273;
    if (iVar5 != 0) {
      if (-1 < iVar7) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar5,piVar4,(undefined4 *)((int)puVar2 + 4));
    }
    *(undefined1 *)((int)puVar2 + 4 + iVar5) = 0;
    iVar5 = (uStack_18 & 0x7fffffff) - 1;
    iVar7 = (int)uStack_18._3_1_;
    if (-1 < iVar7) {
      iVar5 = 10;
    }
    iVar6 = uStack_20._4_4_;
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    if (iVar5 == iVar6) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar5,1,iVar5,iVar5,0,1,0x16a94b);
    }
    else {
      puVar2 = (undefined8 *)uStack_20;
      if (-1 < iVar7) {
        puVar2 = &uStack_20;
      }
      *(undefined1 *)((int)puVar2 + iVar6) = 0x2e;
      iVar6 = iVar6 + 1;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar6,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar6,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar2 + iVar6) = 0;
    }
    uVar3 = uStack_18;
    uVar1 = uStack_20;
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uVar8 = (uint)*(char *)((int)param3 + 0xb);
    piVar4 = (int *)*param3;
    if (-1 < (int)uVar8) {
      piVar4 = param3;
    }
    param7 = param3[1];
    if (-1 < (int)uVar8) {
      param7 = uVar8;
    }
    iVar5 = (uVar3 & 0x7fffffff) - 1;
    uStack_8._3_1_ = (char)(uVar3 >> 0x18);
    iVar7 = (int)uStack_8._3_1_;
    if (-1 < iVar7) {
      iVar5 = 10;
    }
    uStack_10._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    iVar6 = uStack_10._4_4_;
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    uStack_10 = uVar1;
    uStack_8 = uVar3;
    if ((uint)(iVar5 - iVar6) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar5,(iVar6 + param7) - iVar5,iVar6,iVar6,0,param7,piVar4);
    }
    else if (param7 != 0) {
      uStack_10._0_4_ = (undefined8 *)uVar1;
      puVar2 = (undefined8 *)uStack_10;
      if (-1 < iVar7) {
        puVar2 = &uStack_10;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,piVar4,(int)puVar2 + iVar6);
      }
      iVar6 = iVar6 + param7;
      if ((int)uVar3 < 0) {
        uStack_10 = CONCAT44(iVar6,(undefined8 *)uStack_10);
      }
      else {
        uStack_8._0_3_ = (undefined3)uVar3;
        uStack_8 = CONCAT13((char)iVar6,(undefined3)uStack_8) & 0x7fffffff;
      }
      *(undefined1 *)((int)puVar2 + iVar6) = 0;
    }
    *(uint *)(param1 + 1) = uStack_8;
    *param1 = uStack_10;
    uStack_10 = 0;
    uStack_8 = 0;
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F11020   WASM index 11020  Address 0x80b77239 */

undefined4 unnamed_function_11020(undefined4 param1,int *param2,undefined4 param3,int param4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 param2_00;
  int *piVar5;
  int *param1_00;
  undefined4 param1_01;
  uint uVar6;
  int *param2_01;
  uint uVar7;
  
  iVar2 = unnamed_function_11015(param1);
  if ((iVar2 == 0) || (piVar5 = *(int **)(iVar2 + 0x74), piVar5 == (int *)0x0)) {
    return 0;
  }
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  uVar1 = param2[1];
  if (-1 < (int)uVar6) {
    uVar1 = uVar6;
  }
  param1_00 = (int *)*param2;
  if (-1 < (int)uVar6) {
    param1_00 = param2;
  }
  do {
    while( true ) {
      uVar6 = (uint)*(char *)((int)piVar5 + 0x1b);
      param2_01 = (int *)piVar5[4];
      if (-1 < (int)uVar6) {
        param2_01 = piVar5 + 4;
      }
      uVar7 = piVar5[5];
      if (-1 < (int)uVar6) {
        uVar7 = uVar6;
      }
      uVar6 = uVar7;
      if (uVar1 <= uVar7) {
        uVar6 = uVar1;
      }
      iVar3 = unnamed_function_14743(param1_00,param2_01,uVar6);
      if (iVar3 == 0) break;
      if (iVar3 < 0) goto code_r0x80b772d2;
code_r0x80b77360:
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) {
        return 0;
      }
    }
    if (uVar7 == uVar1) {
      if (piVar5 == (int *)(iVar2 + 0x74)) {
        return 0;
      }
      iVar3 = piVar5[7];
      iVar2 = unnamed_function_7011(param3);
      if (iVar2 != 0) {
        iVar2 = param4 << 2;
        uVar1 = 0;
        do {
          if (*(uint *)(iVar3 + 200) <= uVar1 + param4) {
            return 1;
          }
          pcVar4 = (char *)unnamed_function_7012(param3,uVar1);
          if (*pcVar4 == '\x05') {
            param1_01 = *(undefined4 *)(*(int *)(iVar3 + 0xc4) + iVar2);
            param2_00 = unnamed_function_7012(param3,uVar1);
            unnamed_function_8926(param1_01,param2_00);
          }
          iVar2 = iVar2 + 4;
          uVar6 = unnamed_function_7011(param3);
          uVar1 = uVar1 + 1;
        } while (uVar1 < uVar6);
        return 1;
      }
      return 1;
    }
    if (uVar7 <= uVar1) goto code_r0x80b77360;
code_r0x80b772d2:
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11021   WASM index 11021  Address 0x80b77373 */

undefined4 unnamed_function_11021(undefined4 param1,int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *param1_00;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  
  iVar1 = unnamed_function_11015(param1);
  if ((iVar1 == 0) || (piVar3 = *(int **)(iVar1 + 0x74), piVar3 == (int *)0x0)) {
    return 0;
  }
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param1_00 = (int *)*param2;
  if (-1 < (int)uVar5) {
    param1_00 = param2;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2_00 = (int *)piVar3[4];
      if (-1 < (int)uVar5) {
        param2_00 = piVar3 + 4;
      }
      uVar6 = piVar3[5];
      if (-1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
      if (uVar4 <= uVar6) {
        uVar5 = uVar4;
      }
      iVar2 = unnamed_function_14743(param1_00,param2_00,uVar5);
      if (iVar2 != 0) break;
      if (uVar6 == uVar4) {
        if (piVar3 == (int *)(iVar1 + 0x74)) {
          return 0;
        }
        if (*(int *)(piVar3[7] + 0xb4) == 0) {
          return 0;
        }
        unnamed_function_8889(*(int *)(piVar3[7] + 0xb4),param3);
        return 1;
      }
      if (uVar4 < uVar6) goto code_r0x80b7740c;
code_r0x80b77440:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar2) goto code_r0x80b77440;
code_r0x80b7740c:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11022   WASM index 11022  Address 0x80b77453 */

undefined4 unnamed_function_11022(undefined4 param1,int *param2,double param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *param1_00;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  
  iVar1 = unnamed_function_11015(param1);
  if ((iVar1 == 0) || (piVar3 = *(int **)(iVar1 + 0x74), piVar3 == (int *)0x0)) {
    return 0;
  }
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param1_00 = (int *)*param2;
  if (-1 < (int)uVar5) {
    param1_00 = param2;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2_00 = (int *)piVar3[4];
      if (-1 < (int)uVar5) {
        param2_00 = piVar3 + 4;
      }
      uVar6 = piVar3[5];
      if (-1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
      if (uVar4 <= uVar6) {
        uVar5 = uVar4;
      }
      iVar2 = unnamed_function_14743(param1_00,param2_00,uVar5);
      if (iVar2 != 0) break;
      if (uVar6 == uVar4) {
        if (piVar3 == (int *)(iVar1 + 0x74)) {
          return 0;
        }
        if (*(int *)(piVar3[7] + 0xbc) == 0) {
          return 0;
        }
        unnamed_function_10983(*(int *)(piVar3[7] + 0xbc),param3);
        return 1;
      }
      if (uVar4 < uVar6) goto code_r0x80b774ec;
code_r0x80b77520:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar2) goto code_r0x80b77520;
code_r0x80b774ec:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11023   WASM index 11023  Address 0x80b77533 */

undefined4 unnamed_function_11023(undefined4 param1,int *param2,double param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *param1_00;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  
  iVar1 = unnamed_function_11015(param1);
  if ((iVar1 == 0) || (piVar3 = *(int **)(iVar1 + 0x74), piVar3 == (int *)0x0)) {
    return 0;
  }
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param1_00 = (int *)*param2;
  if (-1 < (int)uVar5) {
    param1_00 = param2;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2_00 = (int *)piVar3[4];
      if (-1 < (int)uVar5) {
        param2_00 = piVar3 + 4;
      }
      uVar6 = piVar3[5];
      if (-1 < (int)uVar5) {
        uVar6 = uVar5;
      }
      uVar5 = uVar6;
      if (uVar4 <= uVar6) {
        uVar5 = uVar4;
      }
      iVar2 = unnamed_function_14743(param1_00,param2_00,uVar5);
      if (iVar2 != 0) break;
      if (uVar6 == uVar4) {
        if (piVar3 == (int *)(iVar1 + 0x74)) {
          return 0;
        }
        if (*(int *)(piVar3[7] + 0xbc) == 0) {
          return 0;
        }
        unnamed_function_10982(*(int *)(piVar3[7] + 0xbc),param3);
        return 1;
      }
      if (uVar4 < uVar6) goto code_r0x80b775cc;
code_r0x80b77600:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar2) goto code_r0x80b77600;
code_r0x80b775cc:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11024   WASM index 11024  Address 0x80b77613 */

undefined4 unnamed_function_11024(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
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
  
  uVar1 = 0;
  iVar2 = unnamed_function_11015(param1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    uStack_4 = 2;
    uStack_8 = 0x12f07f;
    uStack_68 = 0x20012f07f;
    iVar3 = unnamed_function_7015(param2,&uStack_68);
    if (iVar3 != 0) {
      uStack_10 = 0x12f07f;
      uStack_c = 2;
      uStack_70 = 0x20012f07f;
      pcVar4 = (char *)unnamed_function_7014(param2,&uStack_70);
      uVar5 = *(undefined8 *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar5 = 0;
      }
      *(undefined8 *)(*(int *)(iVar2 + 0x10) + 0xc0) = uVar5;
    }
    uStack_14 = 2;
    uStack_18 = 0x12e560;
    uStack_78 = 0x20012e560;
    iVar3 = unnamed_function_7015(param2,&uStack_78);
    if (iVar3 != 0) {
      uStack_20 = 0x12e560;
      uStack_1c = 2;
      uStack_80 = 0x20012e560;
      pcVar4 = (char *)unnamed_function_7014(param2,&uStack_80);
      uVar5 = *(undefined8 *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar5 = 0;
      }
      *(undefined8 *)(*(int *)(iVar2 + 0x10) + 200) = uVar5;
    }
    uStack_24 = 1;
    uStack_28 = 0x12e198;
    uStack_88 = 0x10012e198;
    iVar3 = unnamed_function_7015(param2,&uStack_88);
    if (iVar3 != 0) {
      uStack_2c = 1;
      uStack_30 = 0x12e198;
      uStack_90 = 0x10012e198;
      pcVar4 = (char *)unnamed_function_7014(param2,&uStack_90);
      uVar1 = (undefined4)(longlong)*(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar1 = 0;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x104) = uVar1;
    }
    uStack_34 = 4;
    uStack_38 = 0x13393e;
    uStack_98 = 0x40013393e;
    iVar3 = unnamed_function_7015(param2,&uStack_98);
    if (iVar3 != 0) {
      uStack_5c = 4;
      uStack_60 = 0x13393e;
      uStack_a0 = 0x40013393e;
      uVar1 = unnamed_function_7014(param2,&uStack_a0);
      unnamed_function_11010(auStack_58,uVar1);
      iVar2 = *(int *)(iVar2 + 0x10);
      *(undefined1 (*) [16])(iVar2 + 0x28) = auStack_48;
      *(undefined1 (*) [16])(iVar2 + 0x18) = auStack_58;
    }
    uRam001f2fd8 = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* F11025   WASM index 11025  Address 0x80b7782a */

undefined4 unnamed_function_11025(undefined4 param1,int *param2,int param3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int *param2_00;
  uint uVar8;
  undefined8 uVar9;
  
  iVar1 = unnamed_function_11015(param1);
  if ((iVar1 == 0) || (piVar3 = *(int **)(iVar1 + 0x74), piVar3 == (int *)0x0)) {
    return 0;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  uVar5 = param2[1];
  if (-1 < (int)uVar7) {
    uVar5 = uVar7;
  }
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  do {
    while( true ) {
      uVar7 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2_00 = (int *)piVar3[4];
      if (-1 < (int)uVar7) {
        param2_00 = piVar3 + 4;
      }
      uVar8 = piVar3[5];
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = uVar8;
      if (uVar5 <= uVar8) {
        uVar7 = uVar5;
      }
      iVar2 = unnamed_function_14743(piVar4,param2_00,uVar7);
      if (iVar2 == 0) break;
      if (iVar2 < 0) goto code_r0x80b778c3;
code_r0x80b779da:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (uVar8 == uVar5) {
      if (piVar3 == (int *)(iVar1 + 0x74)) {
        return 0;
      }
      iVar1 = *(int *)(piVar3[7] + 0xb4);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined1 *)(iVar1 + 0x331) = 1;
      uVar9 = 0x3fe0000000000000;
      if (param3 == 0) {
        uVar9 = 0x3ff0000000000000;
      }
      *(undefined8 *)(iVar1 + 0x98) = uVar9;
      iVar2 = *(int *)(iVar1 + 0x438);
      if (iVar2 == 0) {
        uRam001f2fd8 = 0;
        return 1;
      }
      piVar4 = *(int **)(iVar1 + 0x434);
      uVar5 = iVar2 * 4 - 4;
      uVar6 = (undefined1)param3;
      piVar3 = piVar4;
      if (uVar5 < 0xc) goto code_r0x80b779ab;
      uVar7 = (uVar5 >> 2) + 1;
      uVar8 = uVar7 & 0x7ffffffc;
      uVar5 = uVar8;
      do {
        *(undefined1 *)(*piVar3 + 0x2a9) = uVar6;
        *(undefined1 *)(piVar3[1] + 0x2a9) = uVar6;
        *(undefined1 *)(piVar3[2] + 0x2a9) = uVar6;
        *(undefined1 *)(piVar3[3] + 0x2a9) = uVar6;
        piVar3 = piVar3 + 4;
        uVar5 = uVar5 - 4;
      } while (uVar5 != 0);
      piVar3 = piVar4 + uVar8;
      if (uVar8 != uVar7) {
code_r0x80b779ab:
        do {
          *(undefined1 *)(*piVar3 + 0x2a9) = uVar6;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar4 + iVar2);
      }
      uRam001f2fd8 = 0;
      return 1;
    }
    if (uVar8 <= uVar5) goto code_r0x80b779da;
code_r0x80b778c3:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11026   WASM index 11026  Address 0x80b779ed */

uint unnamed_function_11026(undefined4 param1,undefined4 param2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 param1_00;
  int iVar12;
  char *pcVar13;
  double dVar14;
  char cVar15;
  int *param1_01;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  double dVar24;
  double param2_00;
  double param3;
  undefined8 *puVar25;
  double *pdVar26;
  uint uVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  uint uVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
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
  undefined4 auStack_f0 [2];
  double dStack_e8;
  double dStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [8];
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  double *pdStack_94;
  double **ppdStack_90;
  double *pdStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar30 = 0;
  iVar8 = unnamed_function_11015(param1);
  if (iVar8 != 0) {
    dVar14 = unnamed_function_10562();
    uStack_4 = 5;
    uStack_8 = 0x142443;
    uStack_50 = 0x500142443;
    uVar9 = unnamed_function_7014(param2,&uStack_50);
    iVar10 = unnamed_function_7011(uVar9);
    if (iVar10 != 0) {
      uStack_c = 5;
      uStack_10 = 0x142443;
      piVar17 = (int *)(iVar8 + 0x74);
      do {
        uStack_58 = CONCAT44(uStack_c,uStack_10);
        uVar9 = unnamed_function_7014(param2,&uStack_58);
        uVar9 = unnamed_function_7012(uVar9,uVar30);
        pcVar11 = (char *)unnamed_function_7012(uVar9,0);
        uStack_21 = 0;
        auStack_2c[0] = 0;
        puVar25 = *(undefined8 **)(pcVar11 + 0x10);
        if (*pcVar11 != '\x03') {
          puVar25 = (undefined8 *)auStack_2c;
        }
        if (*(char *)((int)puVar25 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
        }
        else {
          uStack_18 = *(uint *)(puVar25 + 1);
          uStack_20 = *puVar25;
        }
        uVar18 = (uint)uStack_18._3_1_;
        piVar19 = (int *)*piVar17;
        piVar23 = piVar17;
        if (piVar19 != (int *)0x0) {
          uVar21 = uStack_20._4_4_;
          if (-1 < (int)uVar18) {
            uVar21 = uVar18;
          }
          puVar25 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar18) {
            puVar25 = &uStack_20;
          }
          do {
            while( true ) {
              uVar27 = (uint)*(char *)((int)piVar19 + 0x1b);
              piVar23 = (int *)piVar19[4];
              if (-1 < (int)uVar27) {
                piVar23 = piVar19 + 4;
              }
              uVar31 = piVar19[5];
              if (-1 < (int)uVar27) {
                uVar31 = uVar27;
              }
              uVar27 = uVar31;
              if (uVar21 <= uVar31) {
                uVar27 = uVar21;
              }
              iVar10 = unnamed_function_14743(puVar25,piVar23,uVar27);
              if (iVar10 != 0) break;
              piVar23 = piVar19;
              if (uVar21 == uVar31) goto code_r0x80b77b7d;
              if (uVar31 <= uVar21) goto code_r0x80b77b61;
code_r0x80b77b6d:
              piVar19 = (int *)*piVar19;
              piVar23 = piVar17;
              if (piVar19 == (int *)0x0) goto code_r0x80b77b7d;
            }
            if (iVar10 < 0) goto code_r0x80b77b6d;
code_r0x80b77b61:
            piVar19 = (int *)piVar19[1];
            piVar23 = piVar17;
          } while (piVar19 != (int *)0x0);
        }
code_r0x80b77b7d:
        if ((int)uVar18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        if (piVar23 != piVar17) {
          iVar10 = piVar23[7];
          iVar20 = *(int *)(iVar10 + 0xb4);
          if (iVar20 != 0) {
            pcVar11 = (char *)unnamed_function_7012(uVar9,1);
            uStack_21 = 0;
            auStack_2c[0] = 0;
            puVar25 = *(undefined8 **)(pcVar11 + 0x10);
            if (*pcVar11 != '\x03') {
              puVar25 = (undefined8 *)auStack_2c;
            }
            if (*(char *)((int)puVar25 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_20,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
            }
            else {
              uStack_18 = *(uint *)(puVar25 + 1);
              uStack_20 = *puVar25;
            }
            pcVar11 = (char *)unnamed_function_7012(uVar9,2);
            dVar24 = *(double *)(pcVar11 + 8);
            if (1 < (byte)(*pcVar11 - 1U)) {
              dVar24 = 0.0;
            }
            uVar18 = (uint)uStack_18._3_1_;
            uVar21 = uStack_20._4_4_;
            if (-1 < (int)uVar18) {
              uVar21 = uVar18;
            }
            if (uVar21 != 0) {
              if (*(char *)(iVar10 + 0x288) == '\0') {
                unnamed_function_11074(iVar20,iVar10 + 0x288);
                uVar18 = uStack_18 >> 0x18;
              }
              piVar23 = *(int **)(iVar10 + 600);
              iVar20 = *(int *)(iVar10 + 0x25c);
              cVar15 = (char)uVar18;
              if (iVar20 != 0) {
                iVar12 = iVar20 << 5;
                piVar19 = piVar23;
                uVar21 = uStack_20._4_4_;
                if (-1 < cVar15) {
                  uVar21 = uVar18 & 0xff;
                }
                do {
                  uVar27 = (uint)*(char *)((int)piVar19 + 0xb);
                  uVar18 = piVar19[1];
                  if (-1 < (int)uVar27) {
                    uVar18 = uVar27;
                  }
                  if (uVar21 == uVar18) {
                    param1_01 = (int *)*piVar19;
                    if (-1 < (int)uVar27) {
                      param1_01 = piVar19;
                    }
                    puVar25 = (undefined8 *)uStack_20;
                    if (-1 < cVar15) {
                      puVar25 = &uStack_20;
                    }
                    iVar22 = unnamed_function_14743(param1_01,puVar25,uVar21);
                    if (iVar22 == 0) {
                      *(double *)(piVar19 + 4) = dVar14;
                      if (dVar24 <= 0.0) {
                        dVar24 = 900.0;
                      }
                      *(double *)(piVar19 + 6) = dVar14 + dVar24;
                      goto code_r0x80b77e16;
                    }
                  }
                  piVar19 = piVar19 + 8;
                  iVar12 = iVar12 + -0x20;
                } while (iVar12 != 0);
              }
              if (cVar15 < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_a0,(undefined8 *)uStack_20,uStack_20._4_4_);
                iVar20 = *(int *)(iVar10 + 0x25c);
                piVar23 = *(int **)(iVar10 + 600);
              }
              else {
                uStack_98 = uStack_18;
                uStack_a0 = (undefined8 *)uStack_20;
                uStack_9c = uStack_20._4_4_;
              }
              ppdStack_90 = SUB84(dVar14,0);
              pdStack_8c = (double *)((ulonglong)dVar14 >> 0x20);
              if (dVar24 <= 0.0) {
                dVar24 = 900.0;
              }
              dVar24 = dVar14 + dVar24;
              uStack_88._0_4_ = SUB84(dVar24,0);
              uStack_88._4_4_ = (undefined4)((ulonglong)dVar24 >> 0x20);
              if (*(int *)(iVar10 + 0x260) == iVar20) {
                uStack_88 = dVar24;
                piVar23 = (int *)unnamed_function_10397(iVar10 + 600,&uStack_a0);
                dVar24 = uStack_88;
              }
              else {
                piVar23 = piVar23 + iVar20 * 8;
                piVar23[2] = uStack_98;
                *(ulonglong *)piVar23 = CONCAT44(uStack_9c,uStack_a0);
                uStack_a0 = 0;
                uStack_9c = 0;
                uStack_98 = 0;
                auVar3._8_4_ = (int *)uStack_88;
                auVar3._0_8_ = dVar14;
                auVar3._12_4_ = uStack_88._4_4_;
                *(undefined1 (*) [16])(piVar23 + 4) = auVar3;
                piVar23 = piVar23 + 8;
              }
              *(int *)(iVar10 + 0x25c) = (int)piVar23 - *(int *)(iVar10 + 600) >> 5;
              uStack_88 = dVar24;
              if ((int)uStack_98 < 0) {
                unnamed_function_14769(uStack_a0);
              }
            }
code_r0x80b77e16:
            if ((int)uStack_18 < 0) {
              unnamed_function_14769((undefined8 *)uStack_20);
            }
          }
        }
        uStack_60 = CONCAT44(uStack_4,uStack_8);
        uVar9 = unnamed_function_7014(param2,&uStack_60);
        uVar18 = unnamed_function_7011(uVar9);
        uVar30 = uVar30 + 1;
      } while (uVar30 < uVar18);
    }
    uStack_30 = 6;
    uStack_34 = 0x135273;
    uStack_68 = 0x600135273;
    uVar9 = unnamed_function_7014(param2,&uStack_68);
    iVar10 = unnamed_function_7011(uVar9);
    if (iVar10 != 0) {
      uStack_38 = 6;
      uStack_3c = 0x135273;
      puVar16 = (uint *)(iVar8 + 0xd4);
      piVar17 = (int *)(iVar8 + 0x74);
      uVar30 = 0;
      do {
        uStack_70 = CONCAT44(uStack_38,uStack_3c);
        uVar9 = unnamed_function_7014(param2,&uStack_70);
        uVar9 = unnamed_function_7012(uVar9,uVar30);
        pcVar11 = (char *)unnamed_function_7012(uVar9,0);
        uStack_21 = 0;
        auStack_2c[0] = 0;
        puVar25 = *(undefined8 **)(pcVar11 + 0x10);
        if (*pcVar11 != '\x03') {
          puVar25 = (undefined8 *)auStack_2c;
        }
        if (*(char *)((int)puVar25 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_20,*(undefined4 *)puVar25,*(undefined4 *)((int)puVar25 + 4));
        }
        else {
          uStack_18 = *(uint *)(puVar25 + 1);
          uStack_20 = *puVar25;
        }
        uVar18 = (uint)uStack_18._3_1_;
        piVar19 = (int *)*piVar17;
        piVar23 = piVar17;
        if (piVar19 != (int *)0x0) {
          uVar21 = uStack_20._4_4_;
          if (-1 < (int)uVar18) {
            uVar21 = uVar18;
          }
          puVar25 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar18) {
            puVar25 = &uStack_20;
          }
          do {
            while( true ) {
              uVar27 = (uint)*(char *)((int)piVar19 + 0x1b);
              piVar23 = (int *)piVar19[4];
              if (-1 < (int)uVar27) {
                piVar23 = piVar19 + 4;
              }
              uVar31 = piVar19[5];
              if (-1 < (int)uVar27) {
                uVar31 = uVar27;
              }
              uVar27 = uVar31;
              if (uVar21 <= uVar31) {
                uVar27 = uVar21;
              }
              iVar10 = unnamed_function_14743(puVar25,piVar23,uVar27);
              if (iVar10 != 0) break;
              piVar23 = piVar19;
              if (uVar21 == uVar31) goto code_r0x80b77fdd;
              if (uVar31 <= uVar21) goto code_r0x80b77fc1;
code_r0x80b77fcd:
              piVar19 = (int *)*piVar19;
              piVar23 = piVar17;
              if (piVar19 == (int *)0x0) goto code_r0x80b77fdd;
            }
            if (iVar10 < 0) goto code_r0x80b77fcd;
code_r0x80b77fc1:
            piVar19 = (int *)piVar19[1];
            piVar23 = piVar17;
          } while (piVar19 != (int *)0x0);
        }
code_r0x80b77fdd:
        if ((int)uVar18 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
        if (piVar23 != piVar17) {
          iVar10 = piVar23[7];
          iVar20 = *(int *)(iVar10 + 0xb4);
          if (iVar20 != 0) {
            uStack_40 = 2;
            uStack_44 = 0x12f25e;
            uStack_78 = 0x20012f25e;
            param1_00 = unnamed_function_7014(iVar8 + 0x38,&uStack_78);
            pcVar11 = (char *)unnamed_function_7012(uVar9,1);
            uVar18 = (uint)(longlong)*(double *)(pcVar11 + 8);
            if (1 < (byte)(*pcVar11 - 1U)) {
              uVar18 = 0;
            }
            pcVar11 = (char *)unnamed_function_7012(uVar9,2);
            dVar24 = *(double *)(pcVar11 + 8);
            if (1 < (byte)(*pcVar11 - 1U)) {
              dVar24 = 0.0;
            }
            uStack_9c = 0x1341df;
            uStack_98 = 5;
            uStack_130 = 0x5001341df;
            pcVar11 = (char *)unnamed_function_7014(param1_00,&uStack_130);
            if (*pcVar11 == '\x05') {
              if (*(char *)(iVar10 + 0x288) == '\0') {
                unnamed_function_11074(iVar20,iVar10 + 0x288);
              }
              param2_00 = *(double *)(iVar20 + 0x450);
              if (param2_00 <= 0.0) {
                param2_00 = *(double *)(iVar20 + 0x28);
              }
              param3 = *(double *)(iVar20 + 0x458);
              if (param3 <= 0.0) {
                param3 = *(double *)(iVar20 + 0x30);
              }
              uStack_a0 = 6;
              uStack_a4 = 0x135273;
              uStack_138 = 0x600135273;
              uVar9 = unnamed_function_7014(pcVar11,&uStack_138);
              iVar12 = unnamed_function_11075(uVar9,param2_00,param3);
              uStack_a8 = 6;
              uStack_ac = 0x135273;
              uStack_140 = 0x600135273;
              pcVar13 = (char *)unnamed_function_7014(pcVar11,&uStack_140);
              if (*pcVar13 != '\x05') {
                *(undefined1 (*) [16])(iVar12 + 0x28) = ZEXT816(0);
                *(undefined4 *)(iVar12 + 0x104) = 9;
                *(double *)(iVar12 + 0x20) = param3 * 0.5;
                *(double *)(iVar12 + 0x18) = param2_00 * 0.5;
              }
              uStack_f4 = 10;
              uStack_f8 = 0x142ab1;
              auStack_f0[0] = 0;
              auStack_d8 = ZEXT816(0);
              _auStack_c8 = ZEXT816(0);
              iStack_b8 = 0;
              uStack_148 = 0xa00142ab1;
              if (dVar24 <= 0.0) {
                dVar24 = 1100.0;
              }
              dStack_e0 = dVar14 + dVar24;
              dStack_e8 = dVar14;
              pcVar13 = (char *)unnamed_function_7014(pcVar11,&uStack_148);
              if (*pcVar13 == '\x05') {
                uStack_fc = 10;
                uStack_100 = 0x142ab1;
                uStack_150 = 0xa00142ab1;
                uVar9 = unnamed_function_7014(pcVar11,&uStack_150);
                uVar9 = unnamed_function_11075(uVar9,0.0,0.0);
                unnamed_function_10542(iVar12,uVar9);
              }
              uStack_104 = 10;
              uStack_108 = 0x13fbe7;
              uStack_158 = 0xa0013fbe7;
              pcVar13 = (char *)unnamed_function_7014(pcVar11,&uStack_158);
              if (*pcVar13 == '\x05') {
                uStack_10c = 10;
                uStack_110 = 0x13fbe7;
                uStack_160 = 0xa0013fbe7;
                uVar9 = unnamed_function_7014(pcVar11,&uStack_160);
                uVar9 = unnamed_function_11075(uVar9,0.0,0.0);
                unnamed_function_10542(iVar12,uVar9);
              }
              uVar21 = 0x12;
              if (0 < (int)uVar18) {
                uVar21 = uVar18;
              }
              uVar1 = (ulonglong)uVar21;
              dVar24 = 0.0;
              do {
                uStack_118 = 0x13c75f;
                uStack_114 = 5;
                uStack_168 = 0x50013c75f;
                pcVar13 = (char *)unnamed_function_7014(pcVar11,&uStack_168);
                if (*pcVar13 == '\x05') {
                  uStack_11c = 5;
                  uStack_120 = 0x13c75f;
                  uStack_170 = 0x50013c75f;
                  uVar9 = unnamed_function_7014(pcVar11,&uStack_170);
                  uVar9 = unnamed_function_11075(uVar9,0.0,0.0);
                  unnamed_function_10542(iVar12,uVar9);
                }
                uVar18 = *puVar16 * 0x19660d + 0x3c6ef35f;
                *puVar16 = uVar18;
                dStack_128 = (360.0 / (double)uVar1) * dVar24 +
                             (double)(uVar18 >> 8) * 5.960464477539063e-08 * 20.0 + -10.0;
                pdStack_94 = (double *)(auStack_d8._0_4_ + auStack_d8._4_4_ * 8);
                pdStack_8c = &dStack_128;
                ppdStack_90 = &pdStack_94;
                if (auStack_d8._4_4_ == auStack_d8._8_4_) {
                  uStack_88._0_4_ = (int *)auStack_d8;
                  unnamed_function_566(&ppdStack_90);
                }
                else {
                  *pdStack_94 = dStack_128;
                  pdStack_94 = pdStack_94 + 1;
                }
                auVar3 = auStack_d8;
                auStack_d8._4_4_ = (int)pdStack_94 - auStack_d8._0_4_ >> 3;
                auVar4 = auStack_d8;
                uVar18 = *puVar16 * 0x19660d + 0x3c6ef35f;
                *puVar16 = uVar18;
                dStack_128 = (double)(uVar18 >> 8) * 5.960464477539063e-08 * 38.0 + 40.0;
                auStack_d8._12_4_ = auVar3._12_4_;
                pdStack_94 = (double *)(auStack_d8._12_4_ + auStack_c8._0_4_ * 8);
                pdStack_8c = &dStack_128;
                ppdStack_90 = &pdStack_94;
                auStack_d8 = auVar4;
                if (auStack_c8._0_4_ == auStack_c8._4_4_) {
                  uStack_88._0_4_ = (int *)(auStack_d8 + 0xc);
                  unnamed_function_566(&ppdStack_90);
                }
                else {
                  *pdStack_94 = dStack_128;
                  pdStack_94 = pdStack_94 + 1;
                }
                auVar3 = _auStack_c8;
                auStack_c8._0_4_ = (int)pdStack_94 - auStack_d8._12_4_ >> 3;
                auVar4 = _auStack_c8;
                auVar5 = _auStack_c8;
                uVar18 = *puVar16 * 0x19660d + 0x3c6ef35f;
                *puVar16 = uVar18;
                dStack_128 = (double)(uVar18 >> 8) * 5.960464477539063e-08 * 140.0;
                iStack_c0 = auVar3._8_4_;
                iStack_bc = auVar3._12_4_;
                pdStack_94 = (double *)(iStack_c0 + iStack_bc * 8);
                pdStack_8c = &dStack_128;
                ppdStack_90 = &pdStack_94;
                uStack_88._0_4_ = &iStack_c0;
                if (iStack_bc == iStack_b8) {
                  _auStack_c8 = auVar4;
                  unnamed_function_566(&ppdStack_90);
                  pdVar26 = pdStack_94;
                }
                else {
                  *pdStack_94 = dStack_128;
                  pdVar26 = pdStack_94 + 1;
                  _auStack_c8 = auVar5;
                }
                iStack_bc = (int)pdVar26 - iStack_c0 >> 3;
                dVar24 = dVar24 + 1.0;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
              iVar22 = *(int *)(iVar12 + 0x438);
              if (iVar22 != 0) {
                piVar19 = *(int **)(iVar12 + 0x434);
                uVar18 = iVar22 * 4 - 4;
                piVar23 = piVar19;
                if (0xb < uVar18) {
                  uVar21 = (uVar18 >> 2) + 1;
                  uVar27 = uVar21 & 0x7ffffffc;
                  uVar18 = uVar27;
                  do {
                    *(undefined1 *)(*piVar23 + 0x90) = 0;
                    *(undefined1 *)(piVar23[1] + 0x90) = 0;
                    *(undefined1 *)(piVar23[2] + 0x90) = 0;
                    *(undefined1 *)(piVar23[3] + 0x90) = 0;
                    piVar23 = piVar23 + 4;
                    uVar18 = uVar18 - 4;
                  } while (uVar18 != 0);
                  piVar23 = piVar19 + uVar27;
                  if (uVar27 == uVar21) goto code_r0x80b786b0;
                }
                do {
                  *(undefined1 *)(*piVar23 + 0x90) = 0;
                  piVar23 = piVar23 + 1;
                } while (piVar23 != piVar19 + iVar22);
              }
code_r0x80b786b0:
              auStack_f0[0] = unnamed_function_10542(iVar20,iVar12);
              piVar23 = (int *)(iVar10 + 0x264);
              if (*(int *)(iVar10 + 0x268) == *(int *)(iVar10 + 0x26c)) {
                iVar12 = 0;
                iVar20 = *(int *)(iVar10 + 0x268);
                uVar18 = iVar20 + 1;
                if (0x3ffffff < uVar18) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar21 = *(uint *)(iVar10 + 0x26c) << 1;
                if (uVar21 <= uVar18) {
                  uVar21 = uVar18;
                }
                uVar18 = 0x3ffffff;
                if (*(uint *)(iVar10 + 0x26c) < 0x1ffffff) {
                  uVar18 = uVar21;
                }
                if (uVar18 != 0) {
                  if (0x3ffffff < uVar18) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar12 = export::_Znwm(uVar18 << 6);
                }
                iVar12 = iVar12 + iVar20 * 0x40;
                iVar20 = unnamed_function_11076(iVar12,auStack_f0);
                pauVar32 = (undefined1 (*) [16])*piVar23;
                pauVar28 = pauVar32 + *(int *)(iVar10 + 0x268) * 4;
                pauVar29 = (undefined1 (*) [16])(iVar20 + *(int *)(iVar10 + 0x268) * -0x40);
                pauVar6 = pauVar32;
                pauVar7 = pauVar29;
                if (pauVar32 != pauVar28) {
                  do {
                    *(undefined8 *)pauVar7[1] = *(undefined8 *)pauVar6[1];
                    *pauVar7 = *pauVar6;
                    uVar2 = *(undefined8 *)(pauVar6[1] + 8);
                    *(undefined8 *)(pauVar6[1] + 8) = 0;
                    *(undefined8 *)(pauVar7[1] + 8) = uVar2;
                    uVar9 = *(undefined4 *)pauVar6[2];
                    *(undefined4 *)pauVar6[2] = 0;
                    *(undefined4 *)pauVar7[2] = uVar9;
                    uVar2 = *(undefined8 *)(pauVar6[2] + 4);
                    *(undefined8 *)(pauVar6[2] + 4) = 0;
                    *(undefined8 *)(pauVar7[2] + 4) = uVar2;
                    uVar9 = *(undefined4 *)(pauVar6[2] + 0xc);
                    *(undefined4 *)(pauVar6[2] + 0xc) = 0;
                    *(undefined4 *)(pauVar7[2] + 0xc) = uVar9;
                    uVar2 = *(undefined8 *)pauVar6[3];
                    *(undefined8 *)pauVar6[3] = 0;
                    *(undefined8 *)pauVar7[3] = uVar2;
                    uVar9 = *(undefined4 *)(pauVar6[3] + 8);
                    *(undefined4 *)(pauVar6[3] + 8) = 0;
                    *(undefined4 *)(pauVar7[3] + 8) = uVar9;
                    pauVar7 = pauVar7 + 4;
                    pauVar6 = pauVar6 + 4;
                  } while (pauVar6 != pauVar28);
                  do {
                    iVar22 = *(int *)pauVar32[3];
                    if (iVar22 != 0) {
                      *(undefined4 *)(pauVar32[3] + 4) = 0;
                      unnamed_function_14769(iVar22);
                    }
                    iVar22 = *(int *)(pauVar32[2] + 4);
                    if (iVar22 != 0) {
                      *(undefined4 *)(pauVar32[2] + 8) = 0;
                      unnamed_function_14769(iVar22);
                    }
                    iVar22 = *(int *)(pauVar32[1] + 8);
                    if (iVar22 != 0) {
                      *(undefined4 *)(pauVar32[1] + 0xc) = 0;
                      unnamed_function_14769(iVar22);
                    }
                    pauVar32 = pauVar32 + 4;
                  } while (pauVar32 != pauVar28);
                }
                iVar22 = *piVar23;
                *piVar23 = (int)pauVar29;
                *(uint *)(iVar10 + 0x26c) = uVar18;
                *(int *)(iVar10 + 0x268) = (iVar12 + 0x40) - (int)pauVar29 >> 6;
                if (iVar22 != 0) {
                  unnamed_function_14769(iVar22);
                }
              }
              else {
                iVar20 = unnamed_function_11076
                                   (*piVar23 + *(int *)(iVar10 + 0x268) * 0x40,auStack_f0);
              }
              *(int *)(iVar10 + 0x268) = (iVar20 + 0x40) - *(int *)(iVar10 + 0x264) >> 6;
              iVar10 = iStack_c0;
              if (iStack_c0 != 0) {
                iStack_bc = 0;
                unnamed_function_14769(iVar10);
              }
              if (auStack_d8._12_4_ != 0) {
                auVar4._12_4_ = 0;
                auVar4._0_12_ = stack0xffffff3c;
                _auStack_c8 = auVar4 << 0x20;
                unnamed_function_14769(auStack_d8._12_4_);
              }
              if (auStack_d8._0_4_ != 0) {
                auStack_d8._4_4_ = 0;
                unnamed_function_14769(auStack_d8._0_4_);
              }
            }
          }
        }
        uStack_80 = CONCAT44(uStack_30,uStack_34);
        uVar9 = unnamed_function_7014(param2,&uStack_80);
        uVar18 = unnamed_function_7011(uVar9);
        uVar30 = uVar30 + 1;
      } while (uVar30 < uVar18);
    }
    uRam001f2fd8 = 0;
  }
  return (uint)(iVar8 != 0);
}



/* F11027   WASM index 11027  Address 0x80b78a31 */

void unnamed_function_11027(undefined4 param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = unnamed_function_11015(param1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    *(undefined1 *)(*(int *)(iVar1 + 0x28) + 0x90) = (undefined1)param2;
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11028   WASM index 11028  Address 0x80b78a5e */

void unnamed_function_11028(undefined1 (*param1) [16],undefined4 param2,int *param3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *param1_00;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  int *param2_00;
  double dVar12;
  double dVar14;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uStack_140;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  double dVar13;
  double dVar15;
  
  iVar3 = unnamed_function_11015(param2);
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    if (param3 == (int *)0x0) {
      piVar6 = (int *)(iVar3 + 0x10);
code_r0x80b78b82:
      iVar3 = *piVar6;
      if (iVar3 != 0) {
        unnamed_function_10555();
        (*param1)[0] = 4;
        dVar1 = *(double *)(iVar3 + 0x450);
        dVar2 = *(double *)(iVar3 + 0x458);
        auVar8 = *(undefined1 (*) [16])(iVar3 + 0x480);
        auVar9 = *(undefined1 (*) [16])(iVar3 + 0x460);
        auVar10 = *(undefined1 (*) [16])(iVar3 + 0x470);
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        puVar5[5] = 0;
        *puVar5 = 0x1743b8;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        *(undefined4 **)(param1[1] + 0xc) = puVar5;
        *(undefined4 **)(param1[1] + 8) = puVar5 + 3;
        uStack_28 = 2;
        uStack_18 = 0;
        auStack_10 = ZEXT816(0);
        dVar17 = auVar9._0_8_;
        dVar18 = auVar9._8_8_;
        dVar19 = auVar10._0_8_;
        dVar20 = auVar10._8_8_;
        dVar13 = auVar8._0_8_;
        dVar15 = auVar8._8_8_;
        dVar12 = dVar13 + dVar17 * 0.0 + dVar19 * 0.0;
        dVar14 = dVar15 + dVar18 * 0.0 + dVar20 * 0.0;
        uStack_b8 = 0;
        auStack_b0 = ZEXT816(0);
        uStack_c8 = CONCAT71(uStack_27,2);
        dStack_c0 = dVar12;
        dStack_20 = dVar12;
        unnamed_function_7013(param1,&uStack_c8);
        uStack_50 = 2;
        uStack_40 = 0;
        auStack_38 = ZEXT816(0);
        uStack_e0 = 0;
        auStack_d8 = ZEXT816(0);
        uStack_f0 = CONCAT71(uStack_4f,2);
        dStack_e8 = dVar14;
        dStack_48 = dVar14;
        unnamed_function_7013(param1,&uStack_f0);
        uStack_78 = 2;
        dStack_110 = (dVar13 + dVar17 * dVar1 + dVar19 * dVar2) - dVar12;
        dVar14 = (dVar15 + dVar18 * dVar1 + dVar20 * dVar2) - dVar14;
        uStack_68 = 0;
        auStack_60 = ZEXT816(0);
        uStack_108 = 0;
        auStack_100 = ZEXT816(0);
        uStack_118 = CONCAT71(uStack_77,2);
        dStack_70 = dStack_110;
        unnamed_function_7013(param1,&uStack_118);
        uStack_a0 = 2;
        uStack_90 = 0;
        auStack_88 = ZEXT816(0);
        uStack_130 = 0;
        auStack_128 = ZEXT816(0);
        uStack_140 = CONCAT71(uStack_9f,2);
        dStack_138 = dVar14;
        dStack_98 = dVar14;
        unnamed_function_7013(param1,&uStack_140);
        return;
      }
    }
    else {
      piVar6 = *(int **)(iVar3 + 0x74);
      if (piVar6 != (int *)0x0) {
        uVar11 = (uint)*(char *)((int)param3 + 0xb);
        uVar7 = param3[1];
        if (-1 < (int)uVar11) {
          uVar7 = uVar11;
        }
        param1_00 = (int *)*param3;
        if (-1 < (int)uVar11) {
          param1_00 = param3;
        }
        do {
          while( true ) {
            uVar11 = (uint)*(char *)((int)piVar6 + 0x1b);
            param2_00 = (int *)piVar6[4];
            if (-1 < (int)uVar11) {
              param2_00 = piVar6 + 4;
            }
            uVar16 = piVar6[5];
            if (-1 < (int)uVar11) {
              uVar16 = uVar11;
            }
            uVar11 = uVar16;
            if (uVar7 <= uVar16) {
              uVar11 = uVar7;
            }
            iVar4 = unnamed_function_14743(param1_00,param2_00,uVar11);
            if (iVar4 != 0) break;
            if (uVar16 == uVar7) {
              if (piVar6 != (int *)(iVar3 + 0x74)) {
                piVar6 = (int *)(piVar6[7] + 0xb4);
                goto code_r0x80b78b82;
              }
              goto code_r0x80b78b8c;
            }
            if (uVar7 < uVar16) goto code_r0x80b78b54;
code_r0x80b78b75:
            piVar6 = (int *)piVar6[1];
            if (piVar6 == (int *)0x0) goto code_r0x80b78b8c;
          }
          if (-1 < iVar4) goto code_r0x80b78b75;
code_r0x80b78b54:
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
code_r0x80b78b8c:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  return;
}



/* F11029   WASM index 11029  Address 0x80b78e8f */

undefined4 unnamed_function_11029(int *param1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 param1_00;
  uint uVar4;
  int *param2;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  if (cRam001f3d40 == '\0') {
    piRam001f3d34 = (int *)0x1f3d38;
    uRam001f3d38 = 0;
    unnamed_function_14685(0x2dc7);
    cRam001f3d40 = '\x01';
  }
  if ((int *)uRam001f3d38 == (int *)0x0) {
    return 0;
  }
  uVar5 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  param2 = (int *)uRam001f3d38;
  piVar2 = (int *)*param1;
  if (-1 < (int)uVar5) {
    piVar2 = param1;
  }
  do {
    while( true ) {
      uVar5 = (uint)*(char *)((int)param2 + 0x1b);
      piVar6 = (int *)param2[4];
      if (-1 < (int)uVar5) {
        piVar6 = param2 + 4;
      }
      uVar8 = param2[5];
      if (-1 < (int)uVar5) {
        uVar8 = uVar5;
      }
      uVar5 = uVar8;
      if (uVar4 <= uVar8) {
        uVar5 = uVar4;
      }
      iVar3 = unnamed_function_14743(piVar2,piVar6,uVar5);
      if (iVar3 == 0) break;
      if (iVar3 < 0) goto code_r0x80b78f4d;
code_r0x80b7905a:
      param2 = (int *)param2[1];
      if (param2 == (int *)0x0) {
        return 0;
      }
    }
    if (uVar8 == uVar4) {
      if (param2 != (int *)0x1f3d38) {
        unnamed_function_11009(param2[7]);
        if (cRam001f3d40 == '\0') {
          piRam001f3d34 = (int *)0x1f3d38;
          uRam001f3d38 = 0;
          unnamed_function_14685(0x2dc7);
          cRam001f3d40 = '\x01';
        }
        piVar2 = param2;
        piVar6 = (int *)param2[1];
        if ((int *)param2[1] == (int *)0x0) {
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
        if (param2 != piRam001f3d34) {
          piVar7 = piRam001f3d34;
        }
        piRam001f3d34 = piVar7;
        uRam001f3d38 = CONCAT44(uRam001f3d38._4_4_ + -1,(int *)uRam001f3d38);
        unnamed_function_867((int *)uRam001f3d38,param2);
        iVar3 = param2[7];
        param2[7] = 0;
        if (iVar3 != 0) {
          param1_00 = unnamed_function_11008(iVar3);
          unnamed_function_14769(param1_00);
        }
        if (*(char *)((int)param2 + 0x1b) < '\0') {
          unnamed_function_14769(param2[4]);
        }
        unnamed_function_14769(param2);
        uRam001f2fd8 = 0;
        return 1;
      }
      return 0;
    }
    if (uVar8 <= uVar4) goto code_r0x80b7905a;
code_r0x80b78f4d:
    param2 = (int *)*param2;
    if (param2 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F11030   WASM index 11030  Address 0x80b7906d */

int unnamed_function_11030(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param1 + 0x33c) != 0) {
    *(undefined4 *)(param1 + 0x340) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x33c));
  }
  if (*(int *)(param1 + 0x31c) != 0) {
    *(undefined4 *)(param1 + 800) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x31c));
  }
  if (*(int *)(param1 + 0x310) != 0) {
    *(undefined4 *)(param1 + 0x314) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x310));
  }
  if (*(int *)(param1 + 0x2fc) != 0) {
    *(undefined4 *)(param1 + 0x300) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2fc));
  }
  if (*(int *)(param1 + 0x2d8) != 0) {
    *(undefined4 *)(param1 + 0x2dc) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x2d8));
  }
  if (*(char *)(param1 + 0x287) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x27c));
  }
  if (*(int *)(param1 + 0x270) != 0) {
    *(undefined4 *)(param1 + 0x274) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x270));
  }
  if (*(int *)(param1 + 0x264) != 0) {
    unnamed_function_11064(param1 + 0x264,*(int *)(param1 + 0x264));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x264));
  }
  iVar1 = *(int *)(param1 + 600);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x25c) != 0) {
      iVar3 = *(int *)(param1 + 0x25c) << 5;
      do {
        if (*(char *)(iVar3 + iVar1 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x20));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 600);
    }
    *(int *)(param1 + 0x25c) = iVar1 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x24b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x240));
  }
  if (*(int *)(param1 + 0x230) != 0) {
    *(undefined4 *)(param1 + 0x234) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x230));
  }
  piVar2 = *(int **)(param1 + 0x204);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1fc);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 500);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x1df) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1d4));
  }
  piVar2 = *(int **)(param1 + 0x194);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x18c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x184);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x164);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x15c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x154);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x13f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x134));
  }
  if (*(char *)(param1 + 0x133) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x128));
  }
  piVar2 = *(int **)(param1 + 0x124);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x11c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x114);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xf4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xec);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xe4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar1 = *(int *)(param1 + 0xc4);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 200) != 0) {
      iVar3 = *(int *)(param1 + 200) << 2;
      do {
        unnamed_function_11056(iVar3 + iVar1 + -4,0);
        iVar3 = iVar3 + -4;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xc4);
    }
    *(int *)(param1 + 200) = iVar1 - iVar3 >> 2;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_11056(param1 + 0xc0,0);
  piVar2 = *(int **)(param1 + 0xac);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0xa4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x9c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x87) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x7c));
  }
  if (*(char *)(param1 + 0x7b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x70));
  }
  piVar2 = *(int **)(param1 + 0x6c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 100);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x5c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  piVar2 = *(int **)(param1 + 0x24);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x1c);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return param1;
}



/* F11031   WASM index 11031  Address 0x80b79b3e */

void unnamed_function_11031(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11031(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11032   WASM index 11032  Address 0x80b79b7d */

void unnamed_function_11032(int param1)

{
  bool bVar1;
  int *piVar2;
  undefined4 param1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int param1_01;
  int iStack_4;
  
  piVar6 = piRam001f3d34;
  if (cRam001f3d40 == '\0') {
    piRam001f3d34 = (int *)0x1f3d38;
    uRam001f3d38 = 0;
    unnamed_function_14685(0x2dc7);
    cRam001f3d40 = '\x01';
    piVar6 = piRam001f3d34;
  }
  while (piVar6 != (int *)0x1f3d38) {
    iVar3 = piVar6[7];
    if ((*(int **)(iVar3 + 0x10) != (int *)0x0) && (**(int **)(iVar3 + 0x10) == param1)) {
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)(iVar3 + 0xd0) = 1;
      iStack_4 = iVar3 + 0x70;
      unnamed_function_11031(&iStack_4,*(undefined4 *)(iVar3 + 0x74));
      *(int *)(iVar3 + 0x70) = iVar3 + 0x74;
      *(undefined8 *)(iVar3 + 0x74) = 0;
      iVar4 = piVar6[7];
      *(undefined4 *)(iVar4 + 0xa4) = 0;
      *(undefined4 *)(iVar4 + 0x98) = 0;
      *(undefined4 *)(iVar4 + 0x8c) = 0;
      *(undefined4 *)(iVar4 + 0x80) = 0;
      iVar5 = *(int *)(iVar4 + 100);
      iVar3 = iVar5;
      if (*(int *)(iVar4 + 0x68) != 0) {
        iVar3 = *(int *)(iVar4 + 0x68) << 2;
        do {
          piVar7 = (int *)(iVar3 + iVar5 + -4);
          param1_01 = *piVar7;
          *piVar7 = 0;
          if (param1_01 != 0) {
            param1_00 = unnamed_function_11030(param1_01);
            unnamed_function_14769(param1_00);
          }
          iVar3 = iVar3 + -4;
        } while (iVar3 != 0);
        iVar3 = *(int *)(iVar4 + 100);
      }
      *(int *)(iVar4 + 0x68) = iVar5 - iVar3 >> 2;
    }
    piVar7 = (int *)piVar6[1];
    piVar2 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar2[2];
        bVar1 = piVar2 != (int *)*piVar6;
        piVar2 = piVar6;
      } while (bVar1);
    }
    else {
      do {
        piVar6 = piVar7;
        piVar7 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  return;
}



/* F11033_ui_srv_build   WASM index 11033  Address 0x80b79cf1 */

void unnamed_function_11033(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_58 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_34 = 6;
  uStack_38 = 0x131e61;
  uStack_60 = 0x600131e61;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  uStack_48 = 3;
  uStack_4c = 0x147cf8;
  uStack_68 = 0x300147cf8;
  param3_00 = unnamed_function_7014(param3,&uStack_68);
  uVar2 = unnamed_function_11006(&uStack_10,&uStack_30,param3_00);
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = (double)uVar2;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11034_ui_srv_apply   WASM index 11034  Address 0x80b79e9f */

void unnamed_function_11034(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 param2_00;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar1 = 0;
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_38 = 0x100136f05;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  uStack_28 = 3;
  uStack_2c = 0x13359f;
  uStack_40 = 0x30013359f;
  param2_00 = unnamed_function_7014(param3,&uStack_40);
  iVar3 = unnamed_function_11014(&uStack_10,param2_00);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (iVar3 != 0) {
    unnamed_function_10568();
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  return;
}



/* F11035_ui_srv_show   WASM index 11035  Address 0x80b79fb6 */

void unnamed_function_11035(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 param1_00;
  int iVar3;
  int param1_01;
  undefined8 *puVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar1 = 0;
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_38 = 0x100136f05;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  uStack_28 = 2;
  uStack_2c = 0x13a1d1;
  uStack_40 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_40);
  iVar3 = unnamed_function_7010(param1_00);
  param1_01 = unnamed_function_11015(&uStack_10);
  if ((param1_01 != 0) && (*(int *)(param1_01 + 0x10) != 0)) {
    *(char *)(*(int *)(param1_01 + 0x10) + 0x90) = (char)iVar3;
    if (iVar3 == 0) {
      unnamed_function_11016(param1_01,0);
    }
    uRam001f2fd8 = 0;
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11036_ui_srv_cells   WASM index 11036  Address 0x80b7a0fd */

void unnamed_function_11036(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  uint uVar2;
  undefined8 *puVar3;
  undefined4 param4;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_60 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_34 = 4;
  uStack_38 = 0x14656d;
  uStack_68 = 0x40014656d;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  uStack_48 = 5;
  uStack_4c = 0x1361e2;
  uStack_70 = 0x5001361e2;
  param3_00 = unnamed_function_7014(param3,&uStack_70);
  uStack_50 = 4;
  uStack_54 = 0x13b14c;
  uStack_78 = 0x40013b14c;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_78);
  param4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param4 = 0;
  }
  uVar2 = unnamed_function_11020(&uStack_10,&uStack_30,param3_00,param4);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11037_ui_srv_text   WASM index 11037  Address 0x80b7a2ed */

void unnamed_function_11037(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_64 [11];
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_70 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_78 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_78);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  uStack_54 = 4;
  uStack_58 = 0x130738;
  uStack_80 = 0x400130738;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_80);
  uStack_59 = 0;
  auStack_64[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_64;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_50,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_48 = *(int *)(puVar3 + 1);
    uStack_50 = *puVar3;
  }
  uVar2 = unnamed_function_11021(&uStack_10,&uStack_30,&uStack_50);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_48 < 0) {
    unnamed_function_14769((undefined4)uStack_50);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11038_ui_srv_content   WASM index 11038  Address 0x80b7a50e */

void unnamed_function_11038(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  double param3_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_58 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_60 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  uStack_48 = 1;
  uStack_4c = 0x13daef;
  uStack_68 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  param3_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param3_00 = 0.0;
  }
  uVar2 = unnamed_function_11022(&uStack_10,&uStack_30,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11039_ui_srv_scroll   WASM index 11039  Address 0x80b7a6d7 */

void unnamed_function_11039(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  double param3_00;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_58 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_60 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar3 + 1);
    uStack_30 = *puVar3;
  }
  uStack_48 = 1;
  uStack_4c = 0x12f06b;
  uStack_68 = 0x10012f06b;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  param3_00 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param3_00 = 0.0;
  }
  uVar2 = unnamed_function_11023(&uStack_10,&uStack_30,param3_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11040_ui_srv_place   WASM index 11040  Address 0x80b7a8a0 */

void unnamed_function_11040(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_30 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uVar2 = unnamed_function_11024(&uStack_10,param3);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11041_ui_srv_gate   WASM index 11041  Address 0x80b7a984 */

void unnamed_function_11041(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [11];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_58 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar4 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar4 + 1);
    uStack_10 = *puVar4;
  }
  uStack_34 = 2;
  uStack_38 = 0x146670;
  uStack_60 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
  uStack_39 = 0;
  auStack_44[0] = 0;
  puVar4 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = (undefined8 *)auStack_44;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
  }
  else {
    iStack_28 = *(int *)(puVar4 + 1);
    uStack_30 = *puVar4;
  }
  uStack_48 = 3;
  uStack_4c = 0x140a92;
  uStack_68 = 0x300140a92;
  uVar2 = unnamed_function_7014(param3,&uStack_68);
  uVar2 = unnamed_function_7010(uVar2);
  uVar3 = unnamed_function_11025(&uStack_10,&uStack_30,uVar2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar3;
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11042_ui_srv_play   WASM index 11042  Address 0x80b7ab32 */

void unnamed_function_11042(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_38 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uStack_28 = 2;
  uStack_2c = 0x12f25e;
  uStack_40 = 0x20012f25e;
  param2_00 = unnamed_function_7014(param3,&uStack_40);
  uVar2 = unnamed_function_11026(&uStack_10,param2_00);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11043_ui_srv_shade   WASM index 11043  Address 0x80b7ac39 */

void unnamed_function_11043(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar1 = 0;
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_38 = 0x100136f05;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  uStack_28 = 2;
  uStack_2c = 0x13a1d1;
  uStack_40 = 0x20013a1d1;
  uVar3 = unnamed_function_7014(param3,&uStack_40);
  uVar3 = unnamed_function_7010(uVar3);
  iVar4 = unnamed_function_11015(&uStack_10);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
    *(char *)(*(int *)(iVar4 + 0x28) + 0x90) = (char)uVar3;
    uRam001f2fd8 = 0;
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11044_ui_srv_rect   WASM index 11044  Address 0x80b7ad73 */

void unnamed_function_11044(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  ulonglong *puVar3;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint auStack_44 [2];
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  uint uStack_20;
  ulonglong uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x146670;
  uStack_50 = 0x200146670;
  iVar1 = unnamed_function_7015(param3,&uStack_50);
  if (iVar1 == 0) {
    auStack_44[1] = 1;
    auStack_44[0] = 0x136f05;
    uStack_58 = 0x100136f05;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    puVar3 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = &uStack_28;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_10 = (int)puVar3[1];
      uStack_18 = *puVar3;
    }
    unnamed_function_11028(param1,&uStack_18,0);
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  else {
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_60 = 0x200146670;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    puVar3 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = &uStack_28;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_10 = (int)puVar3[1];
      uStack_18 = *puVar3;
    }
    uStack_34 = 1;
    uStack_38 = 0x136f05;
    uStack_68 = 0x100136f05;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
    uStack_39 = 0;
    auStack_44[0] = auStack_44[0] & 0xffffff00;
    puVar3 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = (ulonglong *)auStack_44;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,(uint)*puVar3,*(uint *)((int)puVar3 + 4));
    }
    else {
      uStack_20 = (uint)puVar3[1];
      uStack_28 = *puVar3;
    }
    unnamed_function_11028(param1,&uStack_28,&uStack_18);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if (iStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  return;
}



/* F11045_ui_srv_drop   WASM index 11045  Address 0x80b7af9f */

void unnamed_function_11045(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 1;
  uStack_18 = 0x136f05;
  uStack_30 = 0x100136f05;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar3 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar3 = (undefined8 *)auStack_24;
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
  uVar2 = unnamed_function_11029(&uStack_10);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11046   WASM index 11046  Address 0x80b7b07f */

void unnamed_function_11046(int param1,double param2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  int iVar13;
  float *pfVar14;
  char cVar19;
  char cVar20;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x145584;
  uStack_28 = 0x400145584;
  uVar9 = unnamed_function_7014(param1,&uStack_28);
  uStack_c = 4;
  uStack_10 = 0x13b14c;
  uStack_30 = 0x40013b14c;
  uVar10 = unnamed_function_7014(uVar9,&uStack_30);
  puVar11 = (undefined8 *)unnamed_function_7012(uVar10,0);
  uStack_14 = 2;
  uStack_18 = 0x139137;
  uVar5 = *puVar11;
  uVar6 = puVar11[1];
  uStack_38 = 0x200139137;
  uVar10 = unnamed_function_7014(uVar9,&uStack_38);
  puVar11 = (undefined8 *)unnamed_function_7012(uVar10,0);
  uVar7 = *puVar11;
  uVar8 = puVar11[1];
  uStack_40 = CONCAT44(uStack_c,uStack_10);
  uVar10 = unnamed_function_7014(uVar9,&uStack_40);
  pcVar12 = (char *)unnamed_function_7012(uVar10,1);
  uStack_14 = 2;
  uStack_18 = 0x139137;
  auVar23._8_8_ = *(undefined8 *)(pcVar12 + 8);
  auVar23._0_8_ = uVar6;
  cVar19 = *pcVar12;
  uStack_48 = 0x200139137;
  uVar10 = unnamed_function_7014(uVar9,&uStack_48);
  pcVar12 = (char *)unnamed_function_7012(uVar10,1);
  auVar21._8_8_ = *(undefined8 *)(pcVar12 + 8);
  auVar21._0_8_ = uVar8;
  cVar20 = *pcVar12;
  uStack_50 = CONCAT44(uStack_c,uStack_10);
  uVar10 = unnamed_function_7014(uVar9,&uStack_50);
  pcVar12 = (char *)unnamed_function_7012(uVar10,2);
  uStack_14 = 2;
  uStack_18 = 0x139137;
  dVar15 = *(double *)(pcVar12 + 8);
  cVar1 = *pcVar12;
  uStack_58 = 0x200139137;
  uVar10 = unnamed_function_7014(uVar9,&uStack_58);
  pcVar12 = (char *)unnamed_function_7012(uVar10,2);
  dVar16 = *(double *)(pcVar12 + 8);
  cVar2 = *pcVar12;
  uStack_60 = CONCAT44(uStack_c,uStack_10);
  uVar10 = unnamed_function_7014(uVar9,&uStack_60);
  pcVar12 = (char *)unnamed_function_7012(uVar10,3);
  uStack_14 = 2;
  uStack_18 = 0x139137;
  dVar17 = *(double *)(pcVar12 + 8);
  cVar3 = *pcVar12;
  uStack_68 = 0x200139137;
  uVar9 = unnamed_function_7014(uVar9,&uStack_68);
  pcVar12 = (char *)unnamed_function_7012(uVar9,3);
  dVar18 = *(double *)(pcVar12 + 8);
  cVar4 = *pcVar12;
  uStack_1c = 0;
  unnamed_function_510(*(int *)(param1 + 0xb4) + 0x380,0x14,&uStack_1c);
  iVar13 = *(int *)(param1 + 0xb4);
  pfVar14 = *(float **)(iVar13 + 0x380);
  pfVar14[0x12] = 1.0;
  if (1 < (byte)(cVar2 - 1U)) {
    dVar16 = 1.0;
  }
  if (1 < (byte)(cVar1 - 1U)) {
    dVar15 = 1.0;
  }
  pfVar14[0xc] = (float)((dVar16 - dVar15) * param2 + dVar15);
  auVar22._8_8_ = 0x3ff0000000000000;
  auVar22._0_8_ = 0x3ff0000000000000;
  auVar24[0] = (char)uVar7 + -1;
  auVar24[1] = cVar20 + -1;
  auVar24[2] = (char)((ulonglong)uVar7 >> 0x10) + -1;
  auVar24[3] = (char)((ulonglong)uVar7 >> 0x18) + -1;
  auVar24[4] = (char)((ulonglong)uVar7 >> 0x20) + -1;
  auVar24[5] = (char)((ulonglong)uVar7 >> 0x28) + -1;
  auVar24[6] = (char)((ulonglong)uVar7 >> 0x30) + -1;
  auVar24[7] = (char)((ulonglong)uVar7 >> 0x38) + -1;
  auVar24[8] = 0xff;
  auVar24[9] = 0xff;
  auVar24[10] = 0xff;
  auVar24[0xb] = 0xff;
  auVar24[0xc] = 0xff;
  auVar24[0xd] = 0xff;
  auVar24[0xe] = 0xff;
  auVar24[0xf] = 0xff;
  auVar27._8_8_ = 0x202020202020202;
  auVar27._0_8_ = 0x202020202020202;
  auVar25 = i8x16_lt_u(auVar27,auVar24);
  auVar25 = i16x8_extend_low_i8x16_s(auVar25);
  auVar25 = i32x4_extend_low_i16x8_s(auVar25);
  auVar25 = i64x2_extend_low_i32x4_s(auVar25);
  auVar21 = v128_bitselect(auVar25,auVar22,auVar21);
  auVar26._8_8_ = 0x3ff0000000000000;
  auVar26._0_8_ = 0x3ff0000000000000;
  auVar28[0] = (char)uVar5 + -1;
  auVar28[1] = cVar19 + -1;
  auVar28[2] = (char)((ulonglong)uVar5 >> 0x10) + -1;
  auVar28[3] = (char)((ulonglong)uVar5 >> 0x18) + -1;
  auVar28[4] = (char)((ulonglong)uVar5 >> 0x20) + -1;
  auVar28[5] = (char)((ulonglong)uVar5 >> 0x28) + -1;
  auVar28[6] = (char)((ulonglong)uVar5 >> 0x30) + -1;
  auVar28[7] = (char)((ulonglong)uVar5 >> 0x38) + -1;
  auVar28[8] = 0xff;
  auVar28[9] = 0xff;
  auVar28[10] = 0xff;
  auVar28[0xb] = 0xff;
  auVar28[0xc] = 0xff;
  auVar28[0xd] = 0xff;
  auVar28[0xe] = 0xff;
  auVar28[0xf] = 0xff;
  auVar25[8] = 2;
  auVar25._0_8_ = 0x202020202020202;
  auVar25[9] = 2;
  auVar25[10] = 2;
  auVar25[0xb] = 2;
  auVar25[0xc] = 2;
  auVar25[0xd] = 2;
  auVar25[0xe] = 2;
  auVar25[0xf] = 2;
  auVar25 = i8x16_lt_u(auVar25,auVar28);
  auVar25 = i16x8_extend_low_i8x16_s(auVar25);
  auVar25 = i32x4_extend_low_i16x8_s(auVar25);
  auVar25 = i64x2_extend_low_i32x4_s(auVar25);
  auVar23 = v128_bitselect(auVar25,auVar26,auVar23);
  pfVar14[6] = (float)((auVar21._8_8_ - auVar23._8_8_) * param2 + auVar23._8_8_);
  *pfVar14 = (float)((auVar21._0_8_ - auVar23._0_8_) * param2 + auVar23._0_8_);
  if (1 < (byte)(cVar4 - 1U)) {
    dVar18 = 1.0;
  }
  if (1 < (byte)(cVar3 - 1U)) {
    dVar17 = 1.0;
  }
  *(double *)(iVar13 + 0x98) = (dVar18 - dVar17) * param2 + dVar17;
  return;
}



/* F11047   WASM index 11047  Address 0x80b7b3d6 */

void unnamed_function_11047(undefined4 param1,int param2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 param2_00;
  undefined1 (*pauVar6) [16];
  int param1_00;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  int iStack_130;
  int iStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  int *piStack_6c;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined1 *)(param2 + 0x1d1) = 1;
  uStack_8 = param1;
  iStack_4 = param2;
  iVar3 = unnamed_function_11048(&uStack_8,0x13a0d4);
  iVar4 = unnamed_function_11048(&uStack_8,0x130738);
  iVar5 = unnamed_function_11048(&uStack_8,0x12f9bc);
  if ((iVar3 != 0) && (param1_00 = *(int *)(iVar3 + 0xb4), param1_00 != 0)) {
    *(undefined1 *)(param1_00 + 0x90) = 0;
    uStack_c = 4;
    uStack_10 = 0x13393e;
    uStack_160 = 0x40013393e;
    param2_00 = unnamed_function_7014(iVar3,&uStack_160);
    unnamed_function_11010(&uStack_38,param2_00);
    unnamed_function_8891(param1_00,&uStack_38);
  }
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0xb4) != 0)) {
    uStack_38 = uStack_38 & 0xffffff00;
    uStack_30 = uStack_30 & 0xffffff;
    unnamed_function_8889(*(int *)(iVar4 + 0xb4),&uStack_38);
    if ((int)uStack_30 < 0) {
      unnamed_function_14769(uStack_38);
    }
  }
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xb4) != 0)) {
    *(undefined1 *)(*(int *)(iVar5 + 0xb4) + 0x90) = 0;
  }
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = CONCAT31(uStack_38._1_3_,5);
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  uStack_3c = 5;
  uStack_40 = 0x12f51d;
  uStack_68 = 2;
  auStack_178 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 0xbff0000000000000;
  piStack_18 = piStack_14 + 3;
  uStack_188 = 0xbff0000000000000;
  uStack_180 = 0;
  uStack_168 = 0x50012f51d;
  uStack_190 = CONCAT71(uStack_67,2);
  auStack_50 = auStack_178;
  unnamed_function_7016(&uStack_38,&uStack_168,&uStack_190);
  auStack_1b8._4_4_ = uStack_34;
  auStack_1b8._0_4_ = uStack_38;
  auStack_1b8._8_4_ = uStack_30;
  auStack_1b8._12_4_ = uStack_2c;
  uStack_80 = uStack_28;
  piStack_7c = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_78 = (undefined4)uStack_20;
  iStack_74 = (int)uStack_20._4_4_;
  if (uStack_20._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_20._4_4_ + 4) = *(int *)((int)uStack_20._4_4_ + 4) + 1;
  }
  piStack_70 = piStack_18;
  piStack_6c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_198 = CONCAT44(piStack_14,piStack_18);
  auStack_1a8._4_4_ = piStack_24;
  auStack_1a8._0_4_ = uStack_28;
  auStack_1a8._8_4_ = (undefined4)uStack_20;
  auStack_1a8._12_4_ = uStack_20._4_4_;
  auStack_90 = auStack_1b8;
  unnamed_function_11050(param1,0x13c174,auStack_1b8);
  uStack_94 = 4;
  uStack_98 = 0x143140;
  uStack_1c0 = 0x400143140;
  iVar3 = unnamed_function_7015(param2,&uStack_1c0);
  if (iVar3 != 0) {
    uStack_a8 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_c0 = 5;
    piStack_9c = (int *)export::_Znwm(0x18);
    piStack_9c[5] = 0;
    *piStack_9c = 0x174360;
    *(undefined1 (*) [16])(piStack_9c + 1) = ZEXT816(0);
    uStack_f4 = 4;
    uStack_f8 = 0x143140;
    uStack_c4 = 1;
    uStack_c8 = 0x148602;
    piStack_a0 = piStack_9c + 3;
    uStack_1c8 = 0x400143140;
    pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1c8);
    uStack_f0 = SUB168(*pauVar6,0);
    uStack_e8 = SUB168(*pauVar6,8);
    uStack_e0 = *(undefined4 *)pauVar6[1];
    iStack_dc = *(int *)(pauVar6[1] + 4);
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
    }
    uStack_d8 = *(undefined4 *)(pauVar6[1] + 8);
    iStack_d4 = *(int *)(pauVar6[1] + 0xc);
    uVar1 = *(undefined8 *)(pauVar6[1] + 8);
    if (iStack_d4 != 0) {
      *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
    }
    uStack_d0 = *(undefined4 *)pauVar6[2];
    iStack_cc = *(int *)(pauVar6[2] + 4);
    if (iStack_cc != 0) {
      *(int *)(iStack_cc + 4) = *(int *)(iStack_cc + 4) + 1;
    }
    uStack_1d0 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1f8 = uStack_f0;
    auStack_1f0._8_4_ = uStack_e0;
    auStack_1f0._0_8_ = uStack_e8;
    auStack_1f0._12_4_ = iStack_dc;
    auStack_1e0._8_4_ = uStack_d0;
    auStack_1e0._0_8_ = uVar1;
    auStack_1e0._12_4_ = iStack_cc;
    unnamed_function_7016(&uStack_c0,&uStack_1d0,&uStack_1f8);
    iVar3 = (int)*(char *)(param2 + 0x1df);
    iStack_12c = *(int *)(param2 + 0x1d8);
    if (-1 < iVar3) {
      iStack_12c = iVar3;
    }
    iStack_130 = *(int *)(param2 + 0x1d4);
    if (-1 < iVar3) {
      iStack_130 = param2 + 0x1d4;
    }
    uStack_fc = 1;
    uStack_100 = 0x1305f1;
    uStack_200 = CONCAT44(iStack_12c,iStack_130);
    unnamed_function_7018(&uStack_128,&uStack_200,0);
    uStack_208 = CONCAT44(uStack_fc,uStack_100);
    uStack_230 = uStack_128;
    auStack_228 = auStack_120;
    auStack_218 = auStack_110;
    unnamed_function_7016(&uStack_c0,&uStack_208,&uStack_230);
    auStack_258._1_7_ = uStack_bf;
    auStack_258[0] = uStack_c0;
    auStack_258._8_8_ = uStack_b8;
    uStack_148 = uStack_b0;
    piStack_144 = piStack_ac;
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    uStack_140 = (undefined4)uStack_a8;
    iStack_13c = (int)uStack_a8._4_4_;
    if (uStack_a8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_a8._4_4_ + 4) = *(int *)((int)uStack_a8._4_4_ + 4) + 1;
    }
    piStack_138 = piStack_a0;
    piStack_134 = piStack_9c;
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_238 = CONCAT44(piStack_9c,piStack_a0);
    auStack_248._4_4_ = piStack_ac;
    auStack_248._0_4_ = uStack_b0;
    auStack_248._8_4_ = (undefined4)uStack_a8;
    auStack_248._12_4_ = uStack_a8._4_4_;
    auStack_158 = auStack_258;
    unnamed_function_11050(param1,0x1431f2,auStack_258);
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_a8._4_4_;
    if ((uStack_a8._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F11048   WASM index 11048  Address 0x80b7bbd5 */

int unnamed_function_11048(int *param1,undefined4 param2)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int param1_00;
  undefined8 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar4 = *param1;
  param1_00 = param1[1];
  uStack_18 = param2;
  uStack_14 = unnamed_function_14745(param2);
  uStack_30 = CONCAT44(uStack_14,uStack_18);
  pcVar3 = (char *)unnamed_function_7014(param1_00,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar5 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar5 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(puVar5 + 1);
    uStack_10 = *puVar5;
  }
  piVar6 = (int *)(iVar4 + 0x74);
  uVar7 = (uint)uStack_8._3_1_;
  piVar8 = *(int **)(iVar4 + 0x74);
  piVar2 = piVar6;
  if (piVar8 != (int *)0x0) {
    uVar9 = uStack_10._4_4_;
    if (-1 < (int)uVar7) {
      uVar9 = uVar7;
    }
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar7) {
      puVar5 = &uStack_10;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar8 + 0x1b);
        piVar2 = (int *)piVar8[4];
        if (-1 < (int)uVar10) {
          piVar2 = piVar8 + 4;
        }
        uVar1 = piVar8[5];
        if (-1 < (int)uVar10) {
          uVar1 = uVar10;
        }
        uVar10 = uVar1;
        if (uVar9 <= uVar1) {
          uVar10 = uVar9;
        }
        iVar4 = unnamed_function_14743(puVar5,piVar2,uVar10);
        if (iVar4 != 0) break;
        piVar2 = piVar8;
        if (uVar9 == uVar1) goto code_r0x80b7bd15;
        if (uVar1 <= uVar9) goto code_r0x80b7bcfe;
code_r0x80b7bd0a:
        piVar8 = (int *)*piVar8;
        piVar2 = piVar6;
        if (piVar8 == (int *)0x0) goto code_r0x80b7bd15;
      }
      if (iVar4 < 0) goto code_r0x80b7bd0a;
code_r0x80b7bcfe:
      piVar8 = (int *)piVar8[1];
      piVar2 = piVar6;
    } while (piVar8 != (int *)0x0);
  }
code_r0x80b7bd15:
  if ((int)uVar7 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if ((int *)(*param1 + 0x74) == piVar2) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar2[7];
  }
  return iVar4;
}



/* F11049   WASM index 11049  Address 0x80b7bd4c */

void unnamed_function_11049(int param1,char *param2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  if (*param2 == '\x03') {
    puVar1 = *(ulonglong **)(param2 + 0x10);
    if (*(char *)((int)puVar1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar1,*(undefined4 *)((int)puVar1 + 4));
    }
    else {
      uStack_8 = (uint)puVar1[1];
      uStack_10 = *puVar1;
    }
  }
  else {
    uStack_10 = uStack_10 & 0xffffffffffffff00;
    uStack_8 = uStack_8 & 0xffffff;
  }
  iVar2 = *(int *)(param1 + 0xb4);
  if (iVar2 != 0) {
    unnamed_function_8886(auStack_38,0.0,0.0,0.0,0.0);
    unnamed_function_11278(iVar2,&uStack_10,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    *(undefined1 *)(*(int *)(param1 + 0xb4) + 0x2a5) = 1;
    uRam001f2fd8 = 0;
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11050   WASM index 11050  Address 0x80b7bf2b */

void unnamed_function_11050(ulonglong *param1,undefined4 param2,undefined1 (*param3) [16])

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulonglong *param1_00;
  int *piVar8;
  uint uVar9;
  int *param2_00;
  int iVar10;
  uint uVar11;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  ulonglong *apuStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong uStack_68;
  int iStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if ((*param3)[0] != '\x05') {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    uStack_28 = CONCAT71(uStack_28._1_7_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    unnamed_function_240(param3,&uStack_28);
    piVar8 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar10 = piVar8[2];
      if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar3 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar10 = *(int *)(uVar3 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
  }
  uStack_2c = 1;
  uStack_30 = 0x136f05;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,(int)*param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = (int)param1[1];
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(ulonglong *)(puStack_44 + 3) = uStack_68;
  auStack_120 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_138._1_7_ = uStack_57;
  auStack_138[0] = uStack_58;
  auStack_138._8_8_ = uStack_50;
  uStack_110 = CONCAT44(uStack_2c,uStack_30);
  uStack_128 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_120;
  unnamed_function_7016(param3,&uStack_110,auStack_138);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 4;
  uStack_70 = 0x142bfb;
  uStack_90 = 0;
  uStack_98 = 3;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *puVar4 = 0x174328;
  *(undefined8 *)(puVar4 + 1) = 0;
  uVar5 = unnamed_function_14745(param2);
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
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
    memory_copy(0,0,uVar5,param2,puVar6);
  }
  *(undefined1 *)((int)puVar6 + uVar5) = 0;
  auStack_80 = ZEXT816(0);
  uStack_140 = CONCAT44(uStack_6c,uStack_70);
  auStack_168._1_7_ = uStack_97;
  auStack_168[0] = uStack_98;
  auStack_168._8_8_ = uStack_90;
  uStack_158 = CONCAT44(puVar4,puVar7);
  uStack_150 = 0;
  uStack_148 = 0;
  puStack_88 = puVar7;
  puStack_84 = puVar4;
  unnamed_function_7016(param3,&uStack_140,auStack_168);
  if (cRam001f3d30 == '\0') {
    uRam001f3d24 = 0x1f3d28;
    uRam001f3d28 = 0;
    unnamed_function_14685(0x2dc6);
    cRam001f3d30 = '\x01';
  }
  if ((int *)uRam001f3d28 != (int *)0x0) {
    uVar9 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar9) {
      uVar5 = uVar9;
    }
    piVar8 = (int *)uRam001f3d28;
    param1_00 = *(ulonglong **)param1;
    if (-1 < (int)uVar9) {
      param1_00 = param1;
    }
    do {
      while( true ) {
        uVar9 = (uint)*(char *)((int)piVar8 + 0x1b);
        param2_00 = (int *)piVar8[4];
        if (-1 < (int)uVar9) {
          param2_00 = piVar8 + 4;
        }
        uVar11 = piVar8[5];
        if (-1 < (int)uVar9) {
          uVar11 = uVar9;
        }
        uVar9 = uVar11;
        if (uVar5 <= uVar11) {
          uVar9 = uVar5;
        }
        iVar10 = unnamed_function_14743(param1_00,param2_00,uVar9);
        if (iVar10 != 0) break;
        if (uVar5 == uVar11) {
          if ((piVar8 != (int *)0x1f3d28) && (*(char *)(piVar8[10] + 8) == '\0')) {
            if (*(char *)((int)param1 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_28,(int)*param1,*(undefined4 *)((int)param1 + 4));
            }
            else {
              auStack_20._0_4_ = (int)param1[1];
              uStack_28 = *param1;
            }
            if (auStack_20[3] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_e0,(undefined4)uStack_28,uStack_28._4_4_);
            }
            else {
              iStack_d8 = auStack_20._0_4_;
              uStack_e0 = uStack_28;
            }
            auStack_d0 = *param3;
            iVar10 = *(int *)(param3[1] + 4);
            auStack_c0 = *(undefined1 (*) [8])param3[1];
            if (iVar10 != 0) {
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            }
            uStack_b8 = *(undefined4 *)(param3[1] + 8);
            piStack_b4 = *(int **)(param3[1] + 0xc);
            if (piStack_b4 != (int *)0x0) {
              *(int *)((int)piStack_b4 + 4) = *(int *)((int)piStack_b4 + 4) + 1;
            }
            iVar10 = *(int *)(param3[2] + 4);
            uStack_b0 = *(ulonglong *)param3[2];
            if (iVar10 != 0) {
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            }
            iStack_9c = 0x1ce10c;
            uStack_a0 = 0x2ddd;
            apuStack_a8[0] = (ulonglong *)export::_Znwm(0x38);
            if (iStack_d8 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (apuStack_a8[0],(undefined4)uStack_e0,uStack_e0._4_4_);
            }
            else {
              *(int *)(apuStack_a8[0] + 1) = iStack_d8;
              *apuStack_a8[0] = uStack_e0;
            }
            *(undefined1 (*) [16])(apuStack_a8[0] + 4) = _auStack_c0;
            apuStack_a8[0][6] = uStack_b0;
            *(undefined1 (*) [16])(apuStack_a8[0] + 2) = auStack_d0;
            _auStack_c0 = ZEXT816(0);
            uStack_b0 = 0;
            unnamed_function_10567(apuStack_a8);
            if (*(uint *)(iStack_9c + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(apuStack_a8[0]);
            }
            piVar8 = uStack_b0._4_4_;
            if ((uStack_b0._4_4_ != (int *)0x0) &&
               (iVar10 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            piVar8 = piStack_b4;
            if ((piStack_b4 != (int *)0x0) &&
               (iVar10 = piStack_b4[1], piStack_b4[1] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
              iVar10 = piVar8[2];
              if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            uVar3 = auStack_c0._4_4_;
            if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
               (iVar10 = *(int *)(auStack_c0._4_4_ + 4),
               *(int *)(auStack_c0._4_4_ + 4) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))
                        (auStack_c0._4_4_);
              iVar10 = *(int *)(uVar3 + 8);
              if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
              }
            }
            if (iStack_d8 < 0) {
              unnamed_function_14769((undefined4)uStack_e0);
            }
            if (auStack_20[3] < '\0') {
              unnamed_function_14769((undefined4)uStack_28);
            }
            goto code_r0x80b7c7f5;
          }
          goto code_r0x80b7c6f0;
        }
        if (uVar5 < uVar11) goto code_r0x80b7c3bc;
code_r0x80b7c6e5:
        piVar8 = (int *)piVar8[1];
        if (piVar8 == (int *)0x0) goto code_r0x80b7c6f0;
      }
      if (-1 < iVar10) goto code_r0x80b7c6e5;
code_r0x80b7c3bc:
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
code_r0x80b7c6f0:
  auStack_20[3] = 6;
  auStack_190 = *param3;
  uStack_f8 = *(undefined4 *)param3[1];
  iStack_f4 = *(int *)(param3[1] + 4);
  uVar1 = *(undefined8 *)param3[1];
  uVar2 = uStack_28 >> 0x30;
  uStack_28._0_6_ = CONCAT24(uRam0013016f,uRam0013016b);
  uStack_28 = CONCAT26((short)uVar2,(undefined6)uStack_28) & 0xff00ffffffffffff;
  if (iStack_f4 != 0) {
    *(int *)(iStack_f4 + 4) = *(int *)(iStack_f4 + 4) + 1;
  }
  uStack_f0 = *(undefined4 *)(param3[1] + 8);
  iStack_ec = *(int *)(param3[1] + 0xc);
  if (iStack_ec != 0) {
    *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
  }
  uStack_e8 = *(undefined4 *)param3[2];
  iStack_e4 = *(int *)(param3[2] + 4);
  uStack_170 = *(undefined8 *)param3[2];
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  auStack_180._8_4_ = uStack_f0;
  auStack_180._0_8_ = uVar1;
  auStack_180._12_4_ = iStack_ec;
  auStack_108 = auStack_190;
  unnamed_function_10563(&uStack_28,auStack_190);
  if (auStack_20[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_28);
  }
code_r0x80b7c7f5:
  piVar8 = *(int **)(param3[2] + 4);
  if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = *(int **)(param3[1] + 0xc);
  if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = *(int **)(param3[1] + 4);
  if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  return;
}



/* F11051   WASM index 11051  Address 0x80b7c903 */

void unnamed_function_11051(int param1)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  int iVar3;
  uint auStack_34 [2];
  char cStack_29;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (*(char *)(param1 + 0xb0) == '\x01') {
    iVar2 = *(int *)(param1 + 0x80);
    if (-1 < *(char *)(param1 + 0x87)) {
      iVar2 = (int)*(char *)(param1 + 0x87);
    }
    if (iVar2 != 0) {
      iVar2 = param1 + 0x7c;
      goto code_r0x80b7c945;
    }
  }
  iVar2 = param1 + 0x70;
code_r0x80b7c945:
  param1_00 = *(int *)(param1 + 0xb4);
  if (param1_00 != 0) {
    iVar3 = *(int *)(iVar2 + 4);
    if (-1 < *(char *)(iVar2 + 0xb)) {
      iVar3 = (int)*(char *)(iVar2 + 0xb);
    }
    if (iVar3 == 0) {
      auStack_34[0] = auStack_34[0] & 0xffffff00;
      cStack_29 = '\0';
      unnamed_function_8886(auStack_28,0.0,0.0,0.0,0.0);
      unnamed_function_11278(param1_00,auStack_34,auStack_28);
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piStack_4[2];
        if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)
         ) {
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
      if (cStack_29 < '\0') {
        unnamed_function_14769(auStack_34[0]);
      }
    }
    else {
      if (*(char *)(param1 + 0x88) == '\x04') {
        auStack_28 = *(undefined1 (*) [16])(param1 + 0x88);
        uStack_18 = *(undefined4 *)(param1 + 0x98);
        piStack_14 = *(int **)(param1 + 0x9c);
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_10 = *(undefined4 *)(param1 + 0xa0);
        piStack_c = *(int **)(param1 + 0xa4);
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
        uStack_8 = *(undefined4 *)(param1 + 0xa8);
        piStack_4 = *(int **)(param1 + 0xac);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
      }
      else {
        unnamed_function_8886(auStack_28,0.0,0.0,0.0,0.0);
      }
      unnamed_function_11278(param1_00,iVar2,auStack_28);
      piVar1 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar2 = piVar1[2];
        if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    uRam001f2fd8 = 0;
  }
  return;
}



/* F11052   WASM index 11052  Address 0x80b7ccb1 */

void unnamed_function_11052(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_11052(param1,(undefined4 *)*param2);
    param1_01 = param2[7];
    param2[7] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_11008(param1_01);
      unnamed_function_14769(param1_00);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F11053   WASM index 11053  Address 0x80b7cd0b */

void unnamed_function_11053(undefined4 param1,int param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int param2_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  
  if (*(int *)(param2 + 0x438) != 0) {
    iVar3 = *(int *)(param2 + 0x438) << 2;
    piVar4 = *(int **)(param2 + 0x434);
    do {
      param2_00 = *piVar4;
      if ((*(char *)(param2_00 + 0x2a8) == '\x01') && (*(int *)(param2_00 + 800) == 0)) {
        uVar5 = *(undefined4 *)(param2_00 + 0x318);
        uVar6 = *(undefined4 *)(param2_00 + 0x310);
        uVar7 = *(undefined4 *)(param2_00 + 0x314);
        puVar12 = *(uint **)(param2_00 + 0x31c);
        uVar1 = uVar6;
        if (*puVar12 != 0) {
          uVar6 = (**(code **)((ulonglong)*puVar12 * 4))(uVar6);
          uVar1 = uVar6;
          if (*puVar12 != 0) {
            uVar1 = (**(code **)((ulonglong)*puVar12 * 4))(uVar6);
          }
        }
        uVar8 = puVar12[1];
        puVar2 = (undefined4 *)export::_Znwm(0x14);
        puVar2[4] = puVar12;
        puVar2[3] = uVar5;
        puVar2[2] = uVar7;
        puVar2[1] = uVar1;
        *puVar2 = param1;
        *(undefined4 *)(param2_00 + 0x318) = 0x2de2;
        uVar5 = *(undefined4 *)(param2_00 + 0x310);
        *(undefined4 **)(param2_00 + 0x310) = puVar2;
        iVar9 = *(int *)(param2_00 + 0x31c);
        *(undefined4 *)(param2_00 + 0x31c) = 0x1ce11c;
        uVar10 = *(uint *)(iVar9 + 4);
        if (uVar10 != 0) {
          (**(code **)((ulonglong)uVar10 * 4))(uVar5);
        }
        puVar11 = (uint *)0x1743cc;
        if (uVar8 == 0) {
          puVar11 = puVar12;
        }
        if (puVar11[1] != 0) {
          (**(code **)((ulonglong)puVar11[1] * 4))(uVar1);
          if (puVar11[1] != 0) {
            (**(code **)((ulonglong)puVar11[1] * 4))(uVar1);
          }
        }
        if (puVar12[1] != 0) {
          (**(code **)((ulonglong)puVar12[1] * 4))(uVar6);
        }
      }
      unnamed_function_11053(param1,param2_00);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -4;
    } while (iVar3 != 0);
  }
  return;
}



/* F11054   WASM index 11054  Address 0x80b7ce56 */

void unnamed_function_11054(int *param1,undefined4 param2,int *param3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = *param1;
  if (*(char *)(*(int *)(iVar2 + 0x14) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0x10) * 4))(iVar2 + 8,param2,param3);
  }
  iVar5 = (int)*(char *)((int)param3 + 0xb);
  iVar3 = param3[1];
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  if (iVar3 == 5) {
    piVar4 = (int *)*param3;
    if (-1 < iVar5) {
      piVar4 = param3;
    }
    if (*piVar4 == 0x65746e65 && (char)piVar4[1] == 'r') {
      uVar1 = 1;
    }
    else {
      if (*piVar4 != 0x7661656c || (char)piVar4[1] != 'e') {
        return;
      }
      uVar1 = 0;
    }
    iVar2 = *(int *)(iVar2 + 4);
    *(undefined1 *)(iVar2 + 0xb0) = uVar1;
    unnamed_function_11051(iVar2);
  }
  return;
}



/* F11055   WASM index 11055  Address 0x80b7cef1 */

void unnamed_function_11055(undefined4 *param1,undefined4 param2,int *param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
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
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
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
  
  iVar6 = (int)*(char *)((int)param3 + 0xb);
  iVar2 = param3[1];
  if (-1 < iVar6) {
    iVar2 = iVar6;
  }
  if (iVar2 == 5) {
    piVar4 = (int *)*param3;
    if (-1 < iVar6) {
      piVar4 = param3;
    }
    if (*piVar4 == 0x63696c63 && (char)piVar4[1] == 'k') {
      uStack_4 = 5;
      uStack_8 = 0x13c60e;
      uVar5 = param1[1];
      uStack_d0 = 0x50013c60e;
      iVar2 = unnamed_function_7015(uVar5,&uStack_d0);
      if (iVar2 == 0) {
        uStack_34 = 6;
        uStack_38 = 0x139cd4;
        uStack_d8 = 0x600139cd4;
        iVar2 = unnamed_function_7015(uVar5,&uStack_d8);
        if (iVar2 != 0) {
          uStack_18 = 0;
          uStack_28 = 0;
          uStack_20 = 0;
          piStack_1c = (int *)0x0;
          uStack_30 = 5;
          piStack_c = (int *)export::_Znwm(0x18);
          piStack_c[5] = 0;
          *piStack_c = 0x174360;
          *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
          uStack_6c = 6;
          uStack_70 = 0x139cd4;
          uStack_64 = 1;
          uStack_68 = 0x148602;
          piStack_10 = piStack_c + 3;
          uStack_e0 = 0x600139cd4;
          pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_e0);
          uStack_60 = SUB168(*pauVar3,0);
          uStack_58 = SUB168(*pauVar3,8);
          uStack_50 = *(undefined4 *)pauVar3[1];
          iStack_4c = *(int *)(pauVar3[1] + 4);
          if (iStack_4c != 0) {
            *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
          }
          uStack_48 = *(undefined4 *)(pauVar3[1] + 8);
          iStack_44 = *(int *)(pauVar3[1] + 0xc);
          uVar1 = *(undefined8 *)(pauVar3[1] + 8);
          if (iStack_44 != 0) {
            *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
          }
          uStack_40 = *(undefined4 *)pauVar3[2];
          iStack_3c = *(int *)(pauVar3[2] + 4);
          if (iStack_3c != 0) {
            *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
          }
          uStack_e8 = CONCAT44(uStack_64,uStack_68);
          uStack_110 = uStack_60;
          auStack_108._8_4_ = uStack_50;
          auStack_108._0_8_ = uStack_58;
          auStack_108._12_4_ = iStack_4c;
          auStack_f8._8_4_ = uStack_40;
          auStack_f8._0_8_ = uVar1;
          auStack_f8._12_4_ = iStack_3c;
          unnamed_function_7016(&uStack_30,&uStack_e8,&uStack_110);
          uStack_c4 = 1;
          uStack_c8 = 0x1305f1;
          iVar2 = param1[1];
          uStack_98 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x48),0);
          uStack_90 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x48),8);
          uStack_88 = *(undefined4 *)(iVar2 + 0x58);
          iStack_84 = *(int *)(iVar2 + 0x5c);
          if (iStack_84 != 0) {
            *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
          }
          uStack_80 = *(undefined4 *)(iVar2 + 0x60);
          iStack_7c = *(int *)(iVar2 + 100);
          uVar1 = *(undefined8 *)(iVar2 + 0x60);
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          uStack_78 = *(undefined4 *)(iVar2 + 0x68);
          iStack_74 = *(int *)(iVar2 + 0x6c);
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          uStack_118 = 0x1001305f1;
          uStack_140 = uStack_98;
          auStack_138._8_4_ = uStack_88;
          auStack_138._0_8_ = uStack_90;
          auStack_138._12_4_ = iStack_84;
          auStack_128._8_4_ = uStack_78;
          auStack_128._0_8_ = uVar1;
          auStack_128._12_4_ = iStack_74;
          unnamed_function_7016(&uStack_30,&uStack_118,&uStack_140);
          auStack_168._1_7_ = uStack_2f;
          auStack_168[0] = uStack_30;
          auStack_168._8_8_ = uStack_28;
          uStack_b0 = uStack_20;
          piStack_ac = piStack_1c;
          uVar5 = *param1;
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
          uStack_148 = CONCAT44(piStack_c,piStack_10);
          auStack_158._4_4_ = piStack_1c;
          auStack_158._0_4_ = uStack_20;
          auStack_158._8_4_ = (undefined4)uStack_18;
          auStack_158._12_4_ = uStack_18._4_4_;
          auStack_c0 = auStack_168;
          unnamed_function_11050(uVar5,0x139cd4,auStack_168);
          piVar4 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
          piVar4 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar2 = piVar4[2];
            if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
            }
          }
        }
      }
      else {
        uStack_18 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        uStack_30 = 5;
        piStack_c = (int *)export::_Znwm(0x18);
        piStack_c[5] = 0;
        *piStack_c = 0x174360;
        *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
        uStack_64 = 5;
        uStack_68 = 0x13c60e;
        uStack_34 = 4;
        uStack_38 = 0x1439bf;
        piStack_10 = piStack_c + 3;
        uStack_170 = 0x50013c60e;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(uVar5,&uStack_170);
        uStack_60 = SUB168(*pauVar3,0);
        uStack_58 = SUB168(*pauVar3,8);
        uStack_50 = *(undefined4 *)pauVar3[1];
        iStack_4c = *(int *)(pauVar3[1] + 4);
        if (iStack_4c != 0) {
          *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
        }
        uStack_48 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_44 = *(int *)(pauVar3[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar3[1] + 8);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)pauVar3[2];
        iStack_3c = *(int *)(pauVar3[2] + 4);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_178 = CONCAT44(uStack_34,uStack_38);
        uStack_1a0 = uStack_60;
        auStack_198._8_4_ = uStack_50;
        auStack_198._0_8_ = uStack_58;
        auStack_198._12_4_ = iStack_4c;
        auStack_188._8_4_ = uStack_40;
        auStack_188._0_8_ = uVar1;
        auStack_188._12_4_ = iStack_3c;
        unnamed_function_7016(&uStack_30,&uStack_178,&uStack_1a0);
        uStack_6c = 1;
        uStack_70 = 0x1305f1;
        iVar2 = param1[1];
        uStack_98 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x48),0);
        uStack_90 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x48),8);
        uStack_88 = *(undefined4 *)(iVar2 + 0x58);
        iStack_84 = *(int *)(iVar2 + 0x5c);
        if (iStack_84 != 0) {
          *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
        }
        uStack_80 = *(undefined4 *)(iVar2 + 0x60);
        iStack_7c = *(int *)(iVar2 + 100);
        uVar1 = *(undefined8 *)(iVar2 + 0x60);
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)(iVar2 + 0x68);
        iStack_74 = *(int *)(iVar2 + 0x6c);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_1a8 = 0x1001305f1;
        uStack_1d0 = uStack_98;
        auStack_1c8._8_4_ = uStack_88;
        auStack_1c8._0_8_ = uStack_90;
        auStack_1c8._12_4_ = iStack_84;
        auStack_1b8._8_4_ = uStack_78;
        auStack_1b8._0_8_ = uVar1;
        auStack_1b8._12_4_ = iStack_74;
        unnamed_function_7016(&uStack_30,&uStack_1a8,&uStack_1d0);
        auStack_1f8._1_7_ = uStack_2f;
        auStack_1f8[0] = uStack_30;
        auStack_1f8._8_8_ = uStack_28;
        uStack_b0 = uStack_20;
        piStack_ac = piStack_1c;
        uVar5 = *param1;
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
        uStack_1d8 = CONCAT44(piStack_c,piStack_10);
        auStack_1e8._4_4_ = piStack_1c;
        auStack_1e8._0_4_ = uStack_20;
        auStack_1e8._8_4_ = (undefined4)uStack_18;
        auStack_1e8._12_4_ = uStack_18._4_4_;
        auStack_c0 = auStack_1f8;
        unnamed_function_11050(uVar5,0x13c60e,auStack_1f8);
        piVar4 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = uStack_18._4_4_;
        if ((uStack_18._4_4_ != (int *)0x0) &&
           (iVar2 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        piVar4 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar2 = piVar4[2];
          if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
  }
  return;
}



/* F11056   WASM index 11056  Address 0x80b7d80a */

void unnamed_function_11056(int *param1,int param2)

{
  int param1_00;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    if (*(char *)(param1_00 + 0xb7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0xac));
    }
    if (*(char *)(param1_00 + 0xab) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0xa0));
    }
    if (*(char *)(param1_00 + 0x9f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x94));
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11057   WASM index 11057  Address 0x80b7d87b */

void unnamed_function_11057(int *param1,double param2)

{
  *(double *)(*param1 + 0x20) = -FLOOR(param2 + 0.5);
  uRam001f2fd8 = 0;
  return;
}



/* F11058   WASM index 11058  Address 0x80b7d89f */

void unnamed_function_11058(int *param1,undefined4 param2,uint *param3)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 *puVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  double dStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  double dStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  double dStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  double dStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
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
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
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
  
  piVar7 = (int *)*param1;
  uVar12 = (uint)*(char *)((int)param3 + 0xb);
  uVar8 = param3[1];
  if (-1 < (int)uVar12) {
    uVar8 = uVar12;
  }
  if (uVar8 == 5) {
    puVar9 = (uint *)*param3;
    if (-1 < (int)uVar12) {
      puVar9 = param3;
    }
    bVar11 = (byte)puVar9[1] ^ 0x72;
    if (((*puVar9 ^ 0x65746e65) == 0 && bVar11 == 0) ||
       (*puVar9 == 0x7661656c && (byte)puVar9[1] == 0x65)) {
      unnamed_function_8925(piVar7[3],(uint)((*puVar9 ^ 0x65746e65) == 0 && bVar11 == 0));
    }
  }
  iVar13 = iRam001f11e0;
  if ((char)piVar7[4] == '\0') {
    uVar12 = (uint)*(char *)((int)param3 + 0xb);
    uVar8 = param3[1];
    if (-1 < (int)uVar12) {
      uVar8 = uVar12;
    }
    if (uVar8 == 5) {
      puVar9 = (uint *)*param3;
      if (-1 < (int)uVar12) {
        puVar9 = param3;
      }
      if ((*puVar9 == 0x65746e65 && (char)puVar9[1] == 'r') ||
         (*puVar9 == 0x7661656c && (char)puVar9[1] == 'e')) {
        uStack_10 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_28 = 5;
        piStack_4 = (int *)export::_Znwm(0x18);
        piStack_4[5] = 0;
        *piStack_4 = 0x174360;
        *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
        uStack_5c = 2;
        uStack_60 = 0x146670;
        uStack_2c = 4;
        uStack_30 = 0x14656d;
        piStack_8 = piStack_4 + 3;
        uStack_168 = 0x200146670;
        pcVar3 = (char *)unnamed_function_7014(piVar7[1],&uStack_168);
        uStack_b8 = uStack_b8 & 0xffffff;
        uStack_c0 = 0;
        puVar10 = *(undefined8 **)(pcVar3 + 0x10);
        if (*pcVar3 != '\x03') {
          puVar10 = (undefined8 *)&uStack_c0;
        }
        if (*(char *)((int)puVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_138,*(undefined4 *)puVar10,*(undefined4 *)((int)puVar10 + 4));
        }
        else {
          iStack_130 = *(int *)(puVar10 + 1);
          uStack_138 = (undefined4)*puVar10;
          uStack_134 = (undefined4)((ulonglong)*puVar10 >> 0x20);
        }
        uStack_50 = 0;
        uStack_58 = 3;
        puStack_44 = (undefined4 *)export::_Znwm(0x18);
        *puStack_44 = 0x174328;
        *(undefined8 *)(puStack_44 + 1) = 0;
        puStack_44[5] = iStack_130;
        *(ulonglong *)(puStack_44 + 3) = CONCAT44(uStack_134,uStack_138);
        auStack_180 = ZEXT816(0);
        puStack_48 = puStack_44 + 3;
        uStack_138 = 0;
        uStack_134 = 0;
        iStack_130 = 0;
        auStack_198._1_7_ = uStack_57;
        auStack_198[0] = uStack_58;
        auStack_198._8_8_ = uStack_50;
        uStack_170 = CONCAT44(uStack_2c,uStack_30);
        uStack_188 = CONCAT44(puStack_44,puStack_48);
        _auStack_40 = auStack_180;
        unnamed_function_7016(&uStack_28,&uStack_170,auStack_198);
        if (iStack_130 < 0) {
          unnamed_function_14769(uStack_138);
        }
        uStack_64 = 1;
        uStack_68 = 0x13d233;
        uStack_90 = 2;
        uStack_80 = 0;
        iStack_7c = 0;
        _auStack_78 = ZEXT816(0);
        uStack_1b8 = 0;
        auStack_1b0 = ZEXT816(0);
        dStack_1c0 = (double)piVar7[2];
        uStack_1a0 = 0x10013d233;
        uStack_1c8 = CONCAT71(uStack_8f,2);
        dStack_88 = dStack_1c0;
        unnamed_function_7016(&uStack_28,&uStack_1a0,&uStack_1c8);
        uStack_94 = 1;
        uStack_98 = 0x133f4f;
        if (*(char *)((int)param3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_160,*param3,param3[1]);
        }
        else {
          auStack_160._8_4_ = param3[2];
          auStack_160._0_8_ = *(undefined8 *)param3;
        }
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_c0 = 3;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        *puVar5 = 0x174328;
        *(undefined8 *)(puVar5 + 1) = 0;
        puVar5[5] = auStack_160._8_4_;
        *(undefined8 *)(puVar5 + 3) = auStack_160._0_8_;
        auStack_1e0 = ZEXT816(0);
        uStack_b0 = CONCAT44(puVar5,puVar5 + 3);
        auStack_160._0_12_ = ZEXT812(0);
        auStack_1f8._1_7_ = uStack_bf;
        auStack_1f8[0] = uStack_c0;
        auStack_1f8._8_4_ = uStack_b8;
        auStack_1f8._12_4_ = uStack_b4;
        uStack_1d0 = CONCAT44(uStack_94,uStack_98);
        uStack_1e8 = uStack_b0;
        auStack_a8 = auStack_1e0;
        unnamed_function_7016(&uStack_28,&uStack_1d0,auStack_1f8);
        if (auStack_160[0xb] < '\0') {
          unnamed_function_14769(auStack_160._0_4_);
        }
        auStack_220._1_7_ = uStack_27;
        auStack_220[0] = uStack_28;
        auStack_220._8_8_ = uStack_20;
        uStack_d8 = uStack_18;
        piStack_d4 = piStack_14;
        iVar13 = *piVar7;
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_d0 = (undefined4)uStack_10;
        iStack_cc = (int)uStack_10._4_4_;
        if (uStack_10._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
        }
        piStack_c8 = piStack_8;
        piStack_c4 = piStack_4;
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        uStack_200 = CONCAT44(piStack_4,piStack_8);
        auStack_210._4_4_ = piStack_14;
        auStack_210._0_4_ = uStack_18;
        auStack_210._8_4_ = (undefined4)uStack_10;
        auStack_210._12_4_ = uStack_10._4_4_;
        auStack_e8 = auStack_220;
        unnamed_function_11050(iVar13,0x13bb28,auStack_220);
        piVar7 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar13 = piVar7[2];
          if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = uStack_10._4_4_;
        if ((uStack_10._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
          iVar13 = piVar7[2];
          if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar13 = piStack_14[1], piStack_14[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar13 = piVar7[2];
          if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
    }
  }
  else {
    bVar1 = iRam001f11e0 == 0;
    uVar12 = param3[1];
    uVar14 = (uint)*(char *)((int)param3 + 0xb);
    uVar8 = uVar12;
    if (-1 < (int)uVar14) {
      uVar8 = uVar14;
    }
    if (uVar8 == 4) {
      bVar1 = iRam001f11e0 == 0;
      puVar9 = (uint *)*param3;
      if (-1 < (int)uVar14) {
        puVar9 = param3;
      }
      if (*puVar9 == 0x6e776f64 && iRam001f11e0 == 0) {
        *(int *)(*piVar7 + 0xc4) = piVar7[1];
        uVar14 = (uint)*(byte *)((int)param3 + 0xb);
        uVar12 = param3[1];
        bVar1 = true;
      }
    }
    bVar2 = -1 < (char)uVar14;
    if (bVar2) {
      uVar12 = uVar14;
    }
    if (uVar12 == 2) {
      puVar9 = (uint *)*param3;
      if (bVar2) {
        puVar9 = param3;
      }
      if ((short)*puVar9 == 0x7075) {
        pcVar3 = (char *)unnamed_function_7012(piVar7[1] + 0xd0,piVar7[2]);
        if (iVar13 == 2) {
          if (*pcVar3 == '\x05') {
            uStack_2c = 3;
            uStack_30 = 0x1327ae;
            uStack_310 = 0x3001327ae;
            iVar13 = unnamed_function_7015(piVar7[1],&uStack_310);
            if (iVar13 != 0) {
              uStack_5c = 5;
              uStack_60 = 0x1354f7;
              uStack_318 = 0x5001354f7;
              pcVar6 = (char *)unnamed_function_7014(pcVar3,&uStack_318);
              if ((0xfd < (byte)(*pcVar6 - 3U)) && (((longlong)*(double *)(pcVar6 + 8) & 2U) != 0))
              {
                puVar5 = (undefined4 *)unnamed_function_547(&uStack_28,0x174302);
                unnamed_function_9296(puVar5);
                if (*(char *)((int)puVar5 + 0xb) < '\0') {
                  unnamed_function_14769(*puVar5);
                }
                uStack_10 = 0;
                uStack_20 = 0;
                uStack_18 = 0;
                piStack_14 = (int *)0x0;
                uStack_28 = 5;
                piStack_4 = (int *)export::_Znwm(0x18);
                piStack_4[5] = 0;
                *piStack_4 = 0x174360;
                *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
                uStack_94 = 3;
                uStack_98 = 0x1327ae;
                uStack_64 = 1;
                uStack_68 = 0x148602;
                piStack_8 = piStack_4 + 3;
                uStack_320 = 0x3001327ae;
                pauVar4 = (undefined1 (*) [16])unnamed_function_7014(piVar7[1],&uStack_320);
                auVar15 = *pauVar4;
                uStack_58 = auVar15[0];
                uStack_57 = auVar15._1_7_;
                uStack_50 = auVar15._8_8_;
                puStack_48 = *(undefined4 **)pauVar4[1];
                puStack_44 = *(undefined4 **)(pauVar4[1] + 4);
                if (puStack_44 != (undefined4 *)0x0) {
                  *(int *)((int)puStack_44 + 4) = *(int *)((int)puStack_44 + 4) + 1;
                }
                iVar13 = *(int *)(pauVar4[1] + 0xc);
                auStack_40 = *(undefined1 (*) [8])(pauVar4[1] + 8);
                if (iVar13 != 0) {
                  *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
                }
                uStack_38._0_4_ = *(undefined4 *)pauVar4[2];
                uStack_38._4_4_ = *(int *)(pauVar4[2] + 4);
                if (uStack_38._4_4_ != 0) {
                  *(int *)(uStack_38._4_4_ + 4) = *(int *)(uStack_38._4_4_ + 4) + 1;
                }
                uStack_328 = CONCAT44(uStack_64,uStack_68);
                uStack_350 = auVar15._0_8_;
                auStack_348._8_4_ = puStack_48;
                auStack_348._0_8_ = uStack_50;
                auStack_348._12_4_ = puStack_44;
                auStack_338 = _auStack_40;
                unnamed_function_7016(&uStack_28,&uStack_328,&uStack_350);
                auVar15._8_8_ = 0;
                auVar15._0_8_ = uStack_70;
                _auStack_78 = auVar15 << 0x40;
                dStack_88 = 0.0;
                uStack_80 = 0;
                iStack_7c = 0;
                uStack_90 = 5;
                puVar5 = (undefined4 *)export::_Znwm(0x18);
                puVar5[5] = 0;
                *puVar5 = 0x174360;
                *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
                uStack_f4 = 4;
                uStack_f8 = 0x142bfb;
                uStack_ec = 4;
                uStack_f0 = 0x142bfb;
                uStack_70._0_4_ = puVar5 + 3;
                uStack_70._4_4_ = (int)puVar5;
                uStack_358 = 0x400142bfb;
                pcVar6 = (char *)unnamed_function_7014(pcVar3,&uStack_358);
                uStack_c0 = 2;
                auStack_a8 = ZEXT816(0);
                uStack_b0 = 0;
                uStack_360 = CONCAT44(uStack_ec,uStack_f0);
                uStack_378 = 0;
                uStack_368 = 0;
                uStack_388 = CONCAT71(uStack_bf,2);
                uStack_370 = 0;
                dStack_380 = (double)(int)(longlong)*(double *)(pcVar6 + 8);
                if (1 < (byte)(*pcVar6 - 1U)) {
                  dStack_380 = 0.0;
                }
                uStack_b8 = SUB84(dStack_380,0);
                uStack_b4 = (undefined4)((ulonglong)dStack_380 >> 0x20);
                unnamed_function_7016(&uStack_90,&uStack_360,&uStack_388);
                uStack_104 = 2;
                uStack_108 = 0x146670;
                uStack_fc = 2;
                uStack_100 = 0x146670;
                uStack_390 = 0x200146670;
                pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_390);
                auStack_e8[0] = 2;
                uStack_d0 = 0;
                iStack_cc = 0;
                piStack_c8 = (int *)0x0;
                piStack_c4 = (int *)0x0;
                uStack_d8 = 0;
                piStack_d4 = (int *)0x0;
                uStack_398 = CONCAT44(uStack_fc,uStack_100);
                uStack_3b0 = 0;
                uStack_3a0 = 0;
                uStack_3c0 = auStack_e8._0_8_;
                uStack_3a8 = 0;
                dStack_3b8 = (double)(int)(longlong)*(double *)(pcVar3 + 8);
                if (1 < (byte)(*pcVar3 - 1U)) {
                  dStack_3b8 = 0.0;
                }
                auStack_e8._8_8_ = dStack_3b8;
                unnamed_function_7016(&uStack_90,&uStack_398,&uStack_3c0);
                uStack_10c = 1;
                uStack_110 = 0x1305f1;
                uStack_3f0 = CONCAT71(uStack_8f,uStack_90);
                uStack_138 = (undefined4)uStack_3f0;
                uStack_134 = (undefined4)((uint7)uStack_8f >> 0x18);
                iStack_130 = SUB84(dStack_88,0);
                uStack_12c = (undefined4)((ulonglong)dStack_88 >> 0x20);
                uStack_128 = uStack_80;
                iStack_124 = iStack_7c;
                if (iStack_7c != 0) {
                  *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
                }
                uStack_120 = auStack_78._0_4_;
                iStack_11c = auStack_78._4_4_;
                if (auStack_78._4_4_ != 0) {
                  *(int *)(auStack_78._4_4_ + 4) = *(int *)(auStack_78._4_4_ + 4) + 1;
                }
                uStack_118 = (undefined4)uStack_70;
                iStack_114 = uStack_70._4_4_;
                if (uStack_70._4_4_ != 0) {
                  *(int *)(uStack_70._4_4_ + 4) = *(int *)(uStack_70._4_4_ + 4) + 1;
                }
                uStack_3c8 = 0x1001305f1;
                auStack_3e8._8_4_ = uStack_80;
                auStack_3e8._0_8_ = dStack_88;
                auStack_3e8._12_4_ = iStack_7c;
                auStack_3d8 = _auStack_78;
                unnamed_function_7016(&uStack_28,&uStack_3c8,&uStack_3f0);
                auStack_418._1_7_ = uStack_27;
                auStack_418[0] = uStack_28;
                auStack_418._8_8_ = uStack_20;
                uStack_150 = uStack_18;
                iStack_14c = (int)piStack_14;
                iVar13 = *piVar7;
                if (piStack_14 != (int *)0x0) {
                  *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
                }
                uStack_148 = (undefined4)uStack_10;
                iStack_144 = (int)uStack_10._4_4_;
                if (uStack_10._4_4_ != (int *)0x0) {
                  *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
                }
                puStack_140 = piStack_8;
                puStack_13c = piStack_4;
                if (piStack_4 != (undefined4 *)0x0) {
                  piStack_4[1] = piStack_4[1] + 1;
                }
                uStack_3f8 = CONCAT44(piStack_4,piStack_8);
                auStack_408._4_4_ = piStack_14;
                auStack_408._0_4_ = uStack_18;
                auStack_408._8_4_ = (undefined4)uStack_10;
                auStack_408._12_4_ = uStack_10._4_4_;
                auStack_160 = auStack_418;
                unnamed_function_11050(iVar13,0x139cd4,auStack_418);
                unnamed_function_517(&uStack_90);
                unnamed_function_517(&uStack_28);
              }
            }
          }
        }
        else {
          iVar13 = *(int *)(*piVar7 + 0xc4);
          *(undefined4 *)(*piVar7 + 0xc4) = 0;
          if (((bVar1) && (iVar13 == piVar7[1])) && (*pcVar3 == '\x05')) {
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
            _auStack_40 = ZEXT816(0);
            uStack_50 = 0;
            puStack_48 = (undefined4 *)0x0;
            puStack_44 = (undefined4 *)0x0;
            uStack_58 = 4;
            puVar5 = (undefined4 *)export::_Znwm(0x18);
            puVar5[5] = 0;
            *puVar5 = 0x1743b8;
            *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
            uStack_2c = 4;
            uStack_30 = 0x142bfb;
            auStack_40._4_4_ = puVar5;
            auStack_40._0_4_ = puVar5 + 3;
            uStack_228 = 0x400142bfb;
            pcVar6 = (char *)unnamed_function_7014(pcVar3,&uStack_228);
            uStack_90 = 2;
            _auStack_78 = ZEXT816(0);
            uStack_80 = 0;
            iStack_7c = 0;
            uStack_240 = 0;
            uStack_230 = 0;
            uStack_250 = CONCAT71(uStack_8f,2);
            uStack_238 = 0;
            dStack_248 = (double)(int)(longlong)*(double *)(pcVar6 + 8);
            if (1 < (byte)(*pcVar6 - 1U)) {
              dStack_248 = 0.0;
            }
            dStack_88 = dStack_248;
            unnamed_function_7013(&uStack_58,&uStack_250);
            uStack_5c = 2;
            uStack_60 = 0x146670;
            uStack_258 = 0x200146670;
            pcVar6 = (char *)unnamed_function_7014(pcVar3,&uStack_258);
            uStack_c0 = 2;
            auStack_a8 = ZEXT816(0);
            uStack_b0 = 0;
            uStack_270 = 0;
            uStack_260 = 0;
            uStack_280 = CONCAT71(uStack_bf,2);
            uStack_268 = 0;
            dStack_278 = (double)(int)(longlong)*(double *)(pcVar6 + 8);
            if (1 < (byte)(*pcVar6 - 1U)) {
              dStack_278 = 0.0;
            }
            uStack_b8 = SUB84(dStack_278,0);
            uStack_b4 = (undefined4)((ulonglong)dStack_278 >> 0x20);
            unnamed_function_7013(&uStack_58,&uStack_280);
            uStack_64 = 3;
            uStack_68 = 0x1313df;
            uStack_288 = 0x3001313df;
            pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_288);
            auStack_e8[0] = 2;
            uStack_d0 = 0;
            iStack_cc = 0;
            piStack_c8 = (int *)0x0;
            piStack_c4 = (int *)0x0;
            uStack_d8 = 0;
            piStack_d4 = (int *)0x0;
            uStack_2a0 = 0;
            uStack_290 = 0;
            uStack_2b0 = auStack_e8._0_8_;
            uStack_298 = 0;
            dStack_2a8 = (double)(int)(longlong)*(double *)(pcVar3 + 8);
            if (1 < (byte)(*pcVar3 - 1U)) {
              dStack_2a8 = 0.0;
            }
            auStack_e8._8_8_ = dStack_2a8;
            unnamed_function_7013(&uStack_58,&uStack_2b0);
            uStack_94 = 4;
            uStack_98 = 0x13b45a;
            uStack_2e0 = CONCAT71(uStack_57,uStack_58);
            uStack_138 = (undefined4)uStack_2e0;
            uStack_134 = (undefined4)((uint7)uStack_57 >> 0x18);
            iStack_130 = (int)uStack_50;
            uStack_12c = (undefined4)((ulonglong)uStack_50 >> 0x20);
            uStack_128 = puStack_48;
            iStack_124 = (int)puStack_44;
            if (puStack_44 != (undefined4 *)0x0) {
              *(int *)((int)puStack_44 + 4) = *(int *)((int)puStack_44 + 4) + 1;
            }
            uStack_120 = auStack_40._0_4_;
            iStack_11c = auStack_40._4_4_;
            if (auStack_40._4_4_ != 0) {
              *(int *)(auStack_40._4_4_ + 4) = *(int *)(auStack_40._4_4_ + 4) + 1;
            }
            uStack_118 = (undefined4)uStack_38;
            iStack_114 = uStack_38._4_4_;
            if (uStack_38._4_4_ != 0) {
              *(int *)(uStack_38._4_4_ + 4) = *(int *)(uStack_38._4_4_ + 4) + 1;
            }
            uStack_2b8 = 0x40013b45a;
            auStack_2d8._8_4_ = puStack_48;
            auStack_2d8._0_8_ = uStack_50;
            auStack_2d8._12_4_ = puStack_44;
            auStack_2c8 = _auStack_40;
            unnamed_function_7016(&uStack_28,&uStack_2b8,&uStack_2e0);
            auStack_308._1_7_ = uStack_27;
            auStack_308[0] = uStack_28;
            auStack_308._8_8_ = uStack_20;
            uStack_150 = uStack_18;
            iStack_14c = (int)piStack_14;
            iVar13 = *piVar7;
            if (piStack_14 != (int *)0x0) {
              *(int *)((int)piStack_14 + 4) = *(int *)((int)piStack_14 + 4) + 1;
            }
            uStack_148 = (undefined4)uStack_10;
            iStack_144 = (int)uStack_10._4_4_;
            if (uStack_10._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
            }
            puStack_140 = piStack_8;
            puStack_13c = piStack_4;
            if (piStack_4 != (undefined4 *)0x0) {
              piStack_4[1] = piStack_4[1] + 1;
            }
            uStack_2e8 = CONCAT44(piStack_4,piStack_8);
            auStack_2f8._4_4_ = piStack_14;
            auStack_2f8._0_4_ = uStack_18;
            auStack_2f8._8_4_ = (undefined4)uStack_10;
            auStack_2f8._12_4_ = uStack_10._4_4_;
            auStack_160 = auStack_308;
            unnamed_function_11050(iVar13,0x145d39,auStack_308);
            unnamed_function_517(&uStack_58);
            unnamed_function_517(&uStack_28);
          }
        }
      }
    }
  }
  return;
}



/* F11059   WASM index 11059  Address 0x80b7eb18 */

void unnamed_function_11059(int *param1,undefined4 param2,short *param3)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined4 *puVar4;
  short *psVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param1;
  if (*(char *)(puVar4[0xf] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)puVar4[0xe] * 4))(puVar4 + 0xc,param2,param3);
  }
  iVar7 = (int)*(char *)((int)param3 + 0xb);
  iVar8 = *(int *)(param3 + 2);
  if (-1 < iVar7) {
    iVar8 = iVar7;
  }
  if (iVar8 != 2) {
    return;
  }
  psVar5 = *(short **)param3;
  if (-1 < iVar7) {
    psVar5 = param3;
  }
  if (*psVar5 != 0x7075) {
    return;
  }
  if (iRam001f11e0 == 0) {
    uStack_2c = 4;
    uStack_30 = 0x133248;
    uStack_108 = 0x400133248;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(puVar4 + 2,&uStack_108);
    auStack_28 = *pauVar3;
  }
  else {
    if ((iRam001f11e0 == 1) || (iRam001f11e0 != 2)) {
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      goto code_r0x80b7f598;
    }
    uStack_2c = 5;
    uStack_30 = 0x132c89;
    uStack_100 = 0x500132c89;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(puVar4 + 2,&uStack_100);
    auStack_28 = *pauVar3;
  }
  iVar8 = *(int *)(pauVar3[1] + 4);
  auStack_18 = *(undefined1 (*) [8])pauVar3[1];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
  }
  uStack_10 = *(undefined4 *)(pauVar3[1] + 8);
  piStack_c = *(int **)(pauVar3[1] + 0xc);
  if (piStack_c != (int *)0x0) {
    *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
  }
  uStack_8 = *(undefined4 *)pauVar3[2];
  piStack_4 = *(int **)(pauVar3[2] + 4);
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  if (auStack_28[0] == '\x05') {
    uStack_34 = 5;
    uStack_38 = 0x13c60e;
    uStack_110 = 0x50013c60e;
    iVar8 = unnamed_function_7015(auStack_28,&uStack_110);
    if (iVar8 == 0) {
      uStack_64 = 6;
      uStack_68 = 0x139cd4;
      uStack_118 = 0x600139cd4;
      iVar8 = unnamed_function_7015(auStack_28,&uStack_118);
      if (iVar8 != 0) {
        uStack_48 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_60 = 5;
        piStack_3c = (int *)export::_Znwm(0x18);
        piStack_3c[5] = 0;
        *piStack_3c = 0x174360;
        *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
        uStack_9c = 6;
        uStack_a0 = 0x139cd4;
        uStack_94 = 1;
        uStack_98 = 0x148602;
        piStack_40 = piStack_3c + 3;
        uStack_120 = 0x600139cd4;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_120);
        uStack_90 = SUB168(*pauVar3,0);
        uStack_88 = SUB168(*pauVar3,8);
        uStack_80 = *(undefined4 *)pauVar3[1];
        iStack_7c = *(int *)(pauVar3[1] + 4);
        if (iStack_7c != 0) {
          *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
        }
        uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_74 = *(int *)(pauVar3[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar3[1] + 8);
        if (iStack_74 != 0) {
          *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
        }
        uStack_70 = *(undefined4 *)pauVar3[2];
        iStack_6c = *(int *)(pauVar3[2] + 4);
        if (iStack_6c != 0) {
          *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
        }
        uStack_128 = CONCAT44(uStack_94,uStack_98);
        uStack_150 = uStack_90;
        auStack_148._8_4_ = uStack_80;
        auStack_148._0_8_ = uStack_88;
        auStack_148._12_4_ = iStack_7c;
        auStack_138._8_4_ = uStack_70;
        auStack_138._0_8_ = uVar1;
        auStack_138._12_4_ = iStack_6c;
        unnamed_function_7016(&uStack_60,&uStack_128,&uStack_150);
        uStack_f4 = 1;
        uStack_f8 = 0x1305f1;
        iVar8 = puVar4[1];
        uStack_c8 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x48),0);
        uStack_c0 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x48),8);
        uStack_b8 = *(undefined4 *)(iVar8 + 0x58);
        iStack_b4 = *(int *)(iVar8 + 0x5c);
        if (iStack_b4 != 0) {
          *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
        }
        uStack_b0 = *(undefined4 *)(iVar8 + 0x60);
        iStack_ac = *(int *)(iVar8 + 100);
        uVar1 = *(undefined8 *)(iVar8 + 0x60);
        if (iStack_ac != 0) {
          *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
        }
        uStack_a8 = *(undefined4 *)(iVar8 + 0x68);
        iStack_a4 = *(int *)(iVar8 + 0x6c);
        if (iStack_a4 != 0) {
          *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
        }
        uStack_158 = 0x1001305f1;
        uStack_180 = uStack_c8;
        auStack_178._8_4_ = uStack_b8;
        auStack_178._0_8_ = uStack_c0;
        auStack_178._12_4_ = iStack_b4;
        auStack_168._8_4_ = uStack_a8;
        auStack_168._0_8_ = uVar1;
        auStack_168._12_4_ = iStack_a4;
        unnamed_function_7016(&uStack_60,&uStack_158,&uStack_180);
        auStack_1a8._1_7_ = uStack_5f;
        auStack_1a8[0] = uStack_60;
        auStack_1a8._8_8_ = uStack_58;
        uStack_e0 = uStack_50;
        piStack_dc = piStack_4c;
        uVar6 = *puVar4;
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        uStack_d8 = (undefined4)uStack_48;
        iStack_d4 = (int)uStack_48._4_4_;
        if (uStack_48._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
        }
        piStack_d0 = piStack_40;
        piStack_cc = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_188 = CONCAT44(piStack_3c,piStack_40);
        auStack_198._4_4_ = piStack_4c;
        auStack_198._0_4_ = uStack_50;
        auStack_198._8_4_ = (undefined4)uStack_48;
        auStack_198._12_4_ = uStack_48._4_4_;
        auStack_f0 = auStack_1a8;
        unnamed_function_11050(uVar6,0x139cd4,auStack_1a8);
        piVar2 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        piVar2 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar8 = piVar2[2];
          if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
    }
    else {
      uStack_48 = 0;
      uStack_58 = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_60 = 5;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x174360;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      uStack_94 = 5;
      uStack_98 = 0x13c60e;
      uStack_64 = 4;
      uStack_68 = 0x1439bf;
      piStack_40 = piStack_3c + 3;
      uStack_1b0 = 0x50013c60e;
      pauVar3 = (undefined1 (*) [16])unnamed_function_7014(auStack_28,&uStack_1b0);
      uStack_90 = SUB168(*pauVar3,0);
      uStack_88 = SUB168(*pauVar3,8);
      uStack_80 = *(undefined4 *)pauVar3[1];
      iStack_7c = *(int *)(pauVar3[1] + 4);
      if (iStack_7c != 0) {
        *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
      }
      uStack_78 = *(undefined4 *)(pauVar3[1] + 8);
      iStack_74 = *(int *)(pauVar3[1] + 0xc);
      uVar1 = *(undefined8 *)(pauVar3[1] + 8);
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
      }
      uStack_70 = *(undefined4 *)pauVar3[2];
      iStack_6c = *(int *)(pauVar3[2] + 4);
      if (iStack_6c != 0) {
        *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
      }
      uStack_1b8 = CONCAT44(uStack_64,uStack_68);
      uStack_1e0 = uStack_90;
      auStack_1d8._8_4_ = uStack_80;
      auStack_1d8._0_8_ = uStack_88;
      auStack_1d8._12_4_ = iStack_7c;
      auStack_1c8._8_4_ = uStack_70;
      auStack_1c8._0_8_ = uVar1;
      auStack_1c8._12_4_ = iStack_6c;
      unnamed_function_7016(&uStack_60,&uStack_1b8,&uStack_1e0);
      uStack_9c = 1;
      uStack_a0 = 0x1305f1;
      iVar8 = puVar4[1];
      uStack_c8 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x48),0);
      uStack_c0 = SUB168(*(undefined1 (*) [16])(iVar8 + 0x48),8);
      uStack_b8 = *(undefined4 *)(iVar8 + 0x58);
      iStack_b4 = *(int *)(iVar8 + 0x5c);
      if (iStack_b4 != 0) {
        *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
      }
      uStack_b0 = *(undefined4 *)(iVar8 + 0x60);
      iStack_ac = *(int *)(iVar8 + 100);
      uVar1 = *(undefined8 *)(iVar8 + 0x60);
      if (iStack_ac != 0) {
        *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
      }
      uStack_a8 = *(undefined4 *)(iVar8 + 0x68);
      iStack_a4 = *(int *)(iVar8 + 0x6c);
      if (iStack_a4 != 0) {
        *(int *)(iStack_a4 + 4) = *(int *)(iStack_a4 + 4) + 1;
      }
      uStack_1e8 = 0x1001305f1;
      uStack_210 = uStack_c8;
      auStack_208._8_4_ = uStack_b8;
      auStack_208._0_8_ = uStack_c0;
      auStack_208._12_4_ = iStack_b4;
      auStack_1f8._8_4_ = uStack_a8;
      auStack_1f8._0_8_ = uVar1;
      auStack_1f8._12_4_ = iStack_a4;
      unnamed_function_7016(&uStack_60,&uStack_1e8,&uStack_210);
      auStack_238._1_7_ = uStack_5f;
      auStack_238[0] = uStack_60;
      auStack_238._8_8_ = uStack_58;
      uStack_e0 = uStack_50;
      piStack_dc = piStack_4c;
      uVar6 = *puVar4;
      if (piStack_4c != (int *)0x0) {
        piStack_4c[1] = piStack_4c[1] + 1;
      }
      uStack_d8 = (undefined4)uStack_48;
      iStack_d4 = (int)uStack_48._4_4_;
      if (uStack_48._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
      }
      piStack_d0 = piStack_40;
      piStack_cc = piStack_3c;
      if (piStack_3c != (int *)0x0) {
        piStack_3c[1] = piStack_3c[1] + 1;
      }
      uStack_218 = CONCAT44(piStack_3c,piStack_40);
      auStack_228._4_4_ = piStack_4c;
      auStack_228._0_4_ = uStack_50;
      auStack_228._8_4_ = (undefined4)uStack_48;
      auStack_228._12_4_ = uStack_48._4_4_;
      auStack_f0 = auStack_238;
      unnamed_function_11050(uVar6,0x13c60e,auStack_238);
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar8 = piVar2[2];
        if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
    }
  }
code_r0x80b7f598:
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar8 = piVar2[2];
    if ((iVar8 == 0) || (piVar2[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar6 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar8 = *(int *)(uVar6 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F11060   WASM index 11060  Address 0x80b7f6a1 */

void unnamed_function_11060(int *param1,undefined4 param2,int *param3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param1;
  if (*(char *)(puVar1[5] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)puVar1[4] * 4))(puVar1 + 2,param2,param3);
  }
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
    if (*piVar3 == 0x65746e65 && (char)piVar3[1] == 'r') {
      unnamed_function_11017(*puVar1,puVar1[1]);
      return;
    }
    if (*piVar3 == 0x7661656c && (char)piVar3[1] == 'e') {
      unnamed_function_11016(*puVar1,puVar1[1]);
    }
  }
  return;
}



/* F11061   WASM index 11061  Address 0x80b7f73f */

void unnamed_function_11061(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = (int *)*param1;
  if (*(char *)(piVar2[4] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)piVar2[3] * 4))(piVar2 + 1,param2,param3);
  }
  bVar1 = -1 < *(char *)((int)param3 + 0xb);
  iVar4 = param3[1];
  if (bVar1) {
    iVar4 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar4 == 2) {
    piVar3 = (int *)*param3;
    if (bVar1) {
      piVar3 = param3;
    }
    if ((short)*piVar3 != 0x7075) {
      return;
    }
  }
  else {
    if (iVar4 == 3) {
      return;
    }
    if (iVar4 != 4) {
      return;
    }
    piVar3 = (int *)*param3;
    if (bVar1) {
      piVar3 = param3;
    }
    if (*piVar3 != 0x6e776f64) {
      return;
    }
  }
  iVar4 = *piVar2;
  if (*(char *)(*(int *)(iVar4 + 0x31c) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar4 + 0x318) * 4))(iVar4 + 0x310,iVar4,param3);
  }
  return;
}



/* F11062   WASM index 11062  Address 0x80b7f7dd */

void unnamed_function_11062(int *param1,undefined4 param2,int *param3)

{
  bool bVar1;
  undefined8 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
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
  int iStack_14;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  piVar3 = (int *)*param1;
  uVar4 = param3[1];
  uVar8 = (uint)*(char *)((int)param3 + 0xb);
  bVar1 = -1 < (int)uVar8;
  uVar5 = uVar4;
  if (bVar1) {
    uVar5 = uVar8;
  }
  if (uVar5 == 4) {
    piVar6 = (int *)*param3;
    if (bVar1) {
      piVar6 = param3;
    }
    if (*piVar6 == 0x6e776f64) {
      if (iRam001f11e0 == 0) {
        *(int *)(*piVar3 + 0xc4) = piVar3[1];
        return;
      }
      uVar8 = (uint)*(byte *)((int)param3 + 0xb);
      uVar4 = param3[1];
    }
  }
  else if (uVar5 == 5) {
    piVar6 = (int *)*param3;
    if (bVar1) {
      piVar6 = param3;
    }
    if (*piVar6 == 0x65746e65 && (char)piVar6[1] == 'r') {
      unnamed_function_8925(piVar3[2],1);
      return;
    }
    if (*piVar6 == 0x7661656c && (char)piVar6[1] == 'e') {
      unnamed_function_8925(piVar3[2],0);
      return;
    }
  }
  if (-1 < (char)uVar8) {
    uVar4 = uVar8;
  }
  if (uVar4 == 2) {
    piVar6 = (int *)*param3;
    if (-1 < (char)uVar8) {
      piVar6 = param3;
    }
    if ((short)*piVar6 == 0x7075) {
      iVar7 = *(int *)(*piVar3 + 0xc4);
      *(undefined4 *)(*piVar3 + 0xc4) = 0;
      if (((iRam001f11e0 == 0) && (iVar9 = piVar3[1], iVar7 == iVar9)) &&
         (*(char *)(iVar9 + 0x168) == '\x01')) {
        uStack_10 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        iStack_14 = 0;
        uStack_28 = 5;
        puStack_4 = (undefined4 *)export::_Znwm(0x18);
        puStack_4[5] = 0;
        *puStack_4 = 0x174360;
        *(undefined1 (*) [16])(puStack_4 + 1) = ZEXT816(0);
        uStack_2c = 4;
        uStack_30 = 0x13b45a;
        puStack_8 = puStack_4 + 3;
        uStack_48 = *(undefined4 *)(iVar9 + 0x180);
        iStack_44 = *(int *)(iVar9 + 0x184);
        uStack_58 = SUB168(*(undefined1 (*) [16])(iVar9 + 0x170),0);
        uStack_50 = SUB168(*(undefined1 (*) [16])(iVar9 + 0x170),8);
        if (iStack_44 != 0) {
          *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
        }
        uStack_40 = *(undefined4 *)(iVar9 + 0x188);
        iStack_3c = *(int *)(iVar9 + 0x18c);
        uVar2 = *(undefined8 *)(iVar9 + 0x188);
        if (iStack_3c != 0) {
          *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
        }
        uStack_38 = *(undefined4 *)(iVar9 + 400);
        iStack_34 = *(int *)(iVar9 + 0x194);
        if (iStack_34 != 0) {
          *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
        }
        uStack_88 = 0x40013b45a;
        uStack_b0 = uStack_58;
        auStack_a8._8_4_ = uStack_48;
        auStack_a8._0_8_ = uStack_50;
        auStack_a8._12_4_ = iStack_44;
        auStack_98._8_4_ = uStack_38;
        auStack_98._0_8_ = uVar2;
        auStack_98._12_4_ = iStack_34;
        unnamed_function_7016(&uStack_28,&uStack_88,&uStack_b0);
        auStack_d8._1_7_ = uStack_27;
        auStack_d8[0] = uStack_28;
        auStack_d8._8_8_ = uStack_20;
        uStack_70 = uStack_18;
        iStack_6c = iStack_14;
        iVar7 = *piVar3;
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_68 = (undefined4)uStack_10;
        iStack_64 = uStack_10._4_4_;
        if (uStack_10._4_4_ != 0) {
          *(int *)(uStack_10._4_4_ + 4) = *(int *)(uStack_10._4_4_ + 4) + 1;
        }
        puStack_60 = puStack_8;
        puStack_5c = puStack_4;
        if (puStack_4 != (undefined4 *)0x0) {
          puStack_4[1] = puStack_4[1] + 1;
        }
        uStack_b8 = CONCAT44(puStack_4,puStack_8);
        auStack_c8._4_4_ = iStack_14;
        auStack_c8._0_4_ = uStack_18;
        auStack_c8._8_4_ = (undefined4)uStack_10;
        auStack_c8._12_4_ = uStack_10._4_4_;
        auStack_80 = auStack_d8;
        unnamed_function_11050(iVar7,0x145d39,auStack_d8);
        unnamed_function_517(&uStack_28);
      }
    }
  }
  return;
}



/* F11063   WASM index 11063  Address 0x80b7fb3b */

void unnamed_function_11063(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  int *param2;
  uint uVar6;
  
  piVar2 = (int *)*param1;
  if (cRam001f3d30 == '\0') {
    uRam001f3d24 = 0x1f3d28;
    uRam001f3d28 = 0;
    unnamed_function_14685(0x2dc6);
    cRam001f3d30 = '\x01';
  }
  if ((int *)uRam001f3d28 != (int *)0x0) {
    uVar5 = (uint)*(char *)((int)piVar2 + 0xb);
    uVar3 = piVar2[1];
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    piVar4 = (int *)uRam001f3d28;
    param1_00 = (int *)*piVar2;
    if (-1 < (int)uVar5) {
      param1_00 = piVar2;
    }
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
        param2 = (int *)piVar4[4];
        if (-1 < (int)uVar5) {
          param2 = piVar4 + 4;
        }
        uVar6 = piVar4[5];
        if (-1 < (int)uVar5) {
          uVar6 = uVar5;
        }
        uVar5 = uVar6;
        if (uVar3 <= uVar6) {
          uVar5 = uVar3;
        }
        iVar1 = unnamed_function_14743(param1_00,param2,uVar5);
        if (iVar1 == 0) break;
        if (iVar1 < 0) goto code_r0x80b7fc00;
code_r0x80b7fc35:
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
      if (uVar6 == uVar3) {
        if (piVar4 == (int *)0x1f3d28) {
          return;
        }
        if (*(char *)(piVar4[10] + 8) != '\0') {
          return;
        }
        (**(code **)((ulonglong)(uint)piVar4[9] * 4))(piVar4 + 7,piVar2 + 4);
        return;
      }
      if (uVar6 <= uVar3) goto code_r0x80b7fc35;
code_r0x80b7fc00:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}



/* F11064   WASM index 11064  Address 0x80b7fc43 */

void unnamed_function_11064(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x40;
  if (iVar2 != param2) {
    do {
      if (*(int *)(iVar2 + -0x10) != 0) {
        *(undefined4 *)(iVar2 + -0xc) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0x10));
      }
      if (*(int *)(iVar2 + -0x1c) != 0) {
        *(undefined4 *)(iVar2 + -0x18) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0x1c));
      }
      if (*(int *)(iVar2 + -0x28) != 0) {
        *(undefined4 *)(iVar2 + -0x24) = 0;
        unnamed_function_14769(*(int *)(iVar2 + -0x28));
      }
      iVar2 = iVar2 + -0x40;
    } while (iVar2 != param2);
    iVar1 = *param1;
  }
  param1[1] = param2 - iVar1 >> 6;
  return;
}



/* F11065   WASM index 11065  Address 0x80b7fcf2 */

undefined4 * unnamed_function_11065(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  *param1 = 0x1ce254;
  if (param1[0x29] != 0) {
    piVar2 = (int *)param1[0x2a];
    *(undefined8 *)(param1 + 0x29) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = param1[0x24];
    param1[0x24] = 0;
    if (iVar3 != 0) {
      uVar1 = unnamed_function_9923(iVar3);
      unnamed_function_14769(uVar1);
    }
    unnamed_function_12906(param1 + 1);
  }
  piVar2 = (int *)param1[0x2a];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x9f) < '\0') {
    unnamed_function_14769(param1[0x25]);
  }
  iVar3 = param1[0x24];
  param1[0x24] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9923(iVar3);
    unnamed_function_14769(uVar1);
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    unnamed_function_14769(param1[8]);
  }
  unnamed_function_12905(param1 + 1);
  return param1;
}



/* F11066   WASM index 11066  Address 0x80b7fe42 */

void unnamed_function_11066(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11065(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11067   WASM index 11067  Address 0x80b7fe4e */

void unnamed_function_11067(int param1,undefined4 param2)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 *******pppppppuVar10;
  int *piVar11;
  int iVar12;
  undefined8 *param2_00;
  int iVar13;
  int iVar14;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int *piStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  char *pcStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  char **ppcStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined4 uStack_60;
  char cStack_55;
  undefined4 ******ppppppuStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0xa4) == 0) {
    return;
  }
  uStack_14 = 4;
  uStack_18 = 0x13c7ea;
  uStack_d8 = 0x40013c7ea;
  iVar5 = unnamed_function_7015(param2,&uStack_d8);
  if (iVar5 == 0) {
    return;
  }
  uStack_44 = 4;
  uStack_48 = 0x13c7ea;
  uStack_e0 = 0x40013c7ea;
  pauVar6 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_e0);
  auStack_40 = *pauVar6;
  iStack_30 = *(int *)pauVar6[1];
  piStack_2c = *(int **)(pauVar6[1] + 4);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = piStack_2c[1] + 1;
  }
  iStack_28 = *(int *)(pauVar6[1] + 8);
  piStack_24 = *(int **)(pauVar6[1] + 0xc);
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  iStack_20 = *(int *)pauVar6[2];
  piStack_1c = *(int **)(pauVar6[2] + 4);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  unnamed_function_7024(&ppppppuStack_54,auStack_40);
  iVar5 = iStack_50;
  puVar9 = (undefined8 *)(param1 + 0x94);
  iVar12 = (int)uStack_4c._3_1_;
  iVar13 = iStack_50;
  if (-1 < iVar12) {
    iVar13 = iVar12;
  }
  iVar14 = (int)*(char *)(param1 + 0x9f);
  iVar7 = *(int *)(param1 + 0x98);
  if (-1 < iVar14) {
    iVar7 = iVar14;
  }
  if (iVar13 == iVar7) {
    pppppppuVar10 = (undefined4 *******)ppppppuStack_54;
    if (-1 < iVar12) {
      pppppppuVar10 = &ppppppuStack_54;
    }
    param2_00 = *(undefined8 **)puVar9;
    if (-1 < iVar14) {
      param2_00 = puVar9;
    }
    iVar7 = unnamed_function_14743(pppppppuVar10,param2_00,iVar13);
    if (iVar7 == 0) goto code_r0x80b8067c;
  }
  if (iVar14 < 0) {
    pppppppuVar10 = (undefined4 *******)ppppppuStack_54;
    if (-1 < iVar12) {
      pppppppuVar10 = &ppppppuStack_54;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (puVar9,pppppppuVar10,iVar13);
  }
  else if (iVar12 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (puVar9,ppppppuStack_54,iVar5);
  }
  else {
    *(int *)(param1 + 0x9c) = uStack_4c;
    *puVar9 = CONCAT44(iStack_50,ppppppuStack_54);
  }
  iVar5 = *(int *)(param1 + 0x90);
  *(undefined4 *)(param1 + 0x90) = 0;
  iVar13 = *(int *)(param1 + 0xa0) + 1;
  *(int *)(param1 + 0xa0) = iVar13;
  if (iVar5 != 0) {
    uVar8 = unnamed_function_9923(iVar5);
    unnamed_function_14769(uVar8);
  }
  uStack_8c = 1;
  cStack_55 = '\x03';
  uStack_60 = (uint)CONCAT12(uRam00147e11,uRam00147e0f);
  ppcStack_90 = &pcStack_c0;
  uStack_e8 = CONCAT44(1,ppcStack_90);
  uStack_b8 = 1;
  pcStack_c0 = (char *)0x14467c;
  auStack_b0 = ZEXT816(0);
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(auStack_88,&uStack_e8);
  unnamed_function_12909(param1 + 4,&uStack_60,auStack_88);
  if ((piStack_64 != (int *)0x0) && (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar5 = piStack_64[2];
    if ((iVar5 == 0) || (piStack_64[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piStack_6c[2];
    if ((iVar5 == 0) || (piStack_6c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  if ((piStack_74 != (int *)0x0) && (iVar5 = piStack_74[1], piStack_74[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar5 = piStack_74[2];
    if ((iVar5 == 0) || (piStack_74[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
    }
  }
  piVar11 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar5 = piStack_94[1], piStack_94[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  uVar8 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  uVar8 = auStack_b0._12_4_;
  if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(auStack_b0._12_4_);
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  if (cStack_55 < '\0') {
    unnamed_function_14769(uStack_60);
  }
  iVar5 = unnamed_function_7010(auStack_40);
  if (iVar5 != 0) {
    iVar5 = *(int *)(param1 + 0xa4);
    piVar11 = *(int **)(param1 + 0xa8);
    if (piVar11 == (int *)0x0) {
      unnamed_function_4331(&pcStack_c0);
    }
    else {
      piVar11[2] = piVar11[2] + 1;
      unnamed_function_4331(&pcStack_c0);
      piVar11[2] = piVar11[2] + 1;
    }
    piVar4 = piStack_1c;
    iVar14 = iStack_20;
    piVar3 = piStack_24;
    iVar7 = iStack_28;
    piVar2 = piStack_2c;
    iVar12 = iStack_30;
    auStack_10 = auStack_40;
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    iStack_c4 = 0x1ce288;
    uStack_c8 = 0x2df4;
    piStack_d0 = (int *)export::_Znwm(0x38);
    piStack_d0[3] = iVar13;
    piStack_d0[2] = (int)piVar11;
    piStack_d0[1] = iVar5;
    *piStack_d0 = param1;
    piStack_d0[9] = (int)piVar2;
    piStack_d0[8] = iVar12;
    *(undefined1 (*) [16])(piStack_d0 + 4) = auStack_10;
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
    }
    piStack_d0[0xb] = (int)piVar3;
    piStack_d0[10] = iVar7;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    piStack_d0[0xd] = (int)piVar4;
    piStack_d0[0xc] = iVar14;
    if ((piVar4 != (int *)0x0) && (piVar4[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if ((piVar2 != (int *)0x0) && (iVar5 = piVar2[1], piVar2[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    pcVar1 = pcStack_c0;
    if (*pcStack_c0 == '\x01') {
      if (pcStack_c0[1] == '\0') {
        (**(code **)((ulonglong)uStack_c8 * 4))(&piStack_d0,pcStack_c0 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_c0 + 0x14) == *(int *)(pcStack_c0 + 0x18)) {
        puVar9 = (undefined8 *)unnamed_function_180(pcStack_c0 + 0x10,&piStack_d0);
      }
      else {
        puVar9 = (undefined8 *)(*(int *)(pcStack_c0 + 0x10) + *(int *)(pcStack_c0 + 0x14) * 0x10);
        *puVar9 = CONCAT44(uStack_cc,piStack_d0);
        *(uint *)(puVar9 + 1) = uStack_c8;
        *(int *)((int)puVar9 + 0xc) = iStack_c4;
        if (*(int *)(iStack_c4 + 4) != 0) {
          uStack_c8 = 0;
          iStack_c4 = 0x1743cc;
        }
        puVar9 = puVar9 + 2;
      }
      *(int *)(pcVar1 + 0x14) = (int)puVar9 - *(int *)(pcVar1 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(piStack_d0);
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar5 = piStack_bc[2];
      if ((iVar5 == 0) || (piStack_bc[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piVar11 != (int *)0x0) &&
       ((iVar5 = piVar11[2], iVar5 == 0 || (piVar11[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
code_r0x80b8067c:
  if (uStack_4c < 0) {
    unnamed_function_14769(ppppppuStack_54);
  }
  piVar11 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  piVar11 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piVar11[2];
    if ((iVar5 == 0) || (piVar11[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F11068   WASM index 11068  Address 0x80b807a3 */

void unnamed_function_11068(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined1 (*param1_00) [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined1 auStack_10 [16];
  
  piVar3 = (int *)*param1;
  if (((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) &&
     (iVar11 = *piVar3, piVar3[3] == *(int *)(iVar11 + 0xa0))) {
    piStack_14 = (int *)export::_Znwm(0x68);
    *piStack_14 = 0x17430c;
    piStack_14[1] = 0;
    piStack_14[2] = 0;
    piStack_18 = piStack_14 + 4;
    memory_fill(0,0x58,0,piStack_18);
    param1_00 = (undefined1 (*) [16])(piVar3 + 4);
    iVar1 = unnamed_function_4339(param1_00,&piStack_18);
    if (iVar1 == 0) {
      unnamed_function_11071(iVar11,piVar3[3],param1_00);
    }
    else {
      iVar1 = piVar3[1];
      iVar4 = piVar3[2];
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
      }
      auStack_10 = *param1_00;
      iVar5 = piVar3[8];
      iVar6 = piVar3[3];
      piVar7 = (int *)piVar3[9];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      iVar8 = piVar3[10];
      piVar9 = (int *)piVar3[0xb];
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      iVar10 = piVar3[0xc];
      piVar3 = (int *)piVar3[0xd];
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
      iStack_1c = 0x1ce278;
      uStack_20 = 0x2df5;
      piStack_28 = (int *)export::_Znwm(0x38);
      piStack_28[3] = iVar6;
      piStack_28[2] = iVar4;
      piStack_28[1] = iVar1;
      *piStack_28 = iVar11;
      piStack_28[9] = (int)piVar7;
      piStack_28[8] = iVar5;
      *(undefined1 (*) [16])(piStack_28 + 4) = auStack_10;
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      piStack_28[0xb] = (int)piVar9;
      piStack_28[10] = iVar8;
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      piStack_28[0xd] = (int)piVar3;
      piStack_28[0xc] = iVar10;
      if ((piVar3 != (int *)0x0) && (piVar3[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar11 = piVar9[2];
        if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar11 = piVar7[2];
        if ((iVar11 == 0) || (piVar7[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar3 = piStack_18;
      if ((char)*piStack_18 == '\x01') {
        if (*(char *)((int)piStack_18 + 1) == '\0') {
          (**(code **)((ulonglong)uStack_20 * 4))(&piStack_28,piStack_18 + 2);
        }
      }
      else {
        if (piStack_18[0x10] == piStack_18[0x11]) {
          puVar2 = (undefined8 *)unnamed_function_180(piStack_18 + 0xf,&piStack_28);
        }
        else {
          puVar2 = (undefined8 *)(piStack_18[0xf] + piStack_18[0x10] * 0x10);
          *puVar2 = CONCAT44(uStack_24,piStack_28);
          *(uint *)(puVar2 + 1) = uStack_20;
          *(int *)((int)puVar2 + 0xc) = iStack_1c;
          if (*(int *)(iStack_1c + 4) != 0) {
            uStack_20 = 0;
            iStack_1c = 0x1743cc;
          }
          puVar2 = puVar2 + 2;
        }
        piVar3[0x10] = (int)puVar2 - piVar3[0xf] >> 4;
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F11069   WASM index 11069  Address 0x80b80b60 */

void unnamed_function_11069(int param1,double param2)

{
  if (*(int *)(param1 + 0x90) != 0) {
    unnamed_function_9931(*(int *)(param1 + 0x90),param2);
  }
  return;
}



/* F11070   WASM index 11070  Address 0x80b80b76 */

void unnamed_function_11070(int param1)

{
  undefined4 param1_00;
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0xa4) != 0) {
    piVar1 = *(int **)(param1 + 0xa8);
    *(undefined8 *)(param1 + 0xa4) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar2 = *(int *)(param1 + 0x90);
    *(undefined4 *)(param1 + 0x90) = 0;
    if (iVar2 != 0) {
      param1_00 = unnamed_function_9923(iVar2);
      unnamed_function_14769(param1_00);
    }
    unnamed_function_12906(param1 + 4);
  }
  return;
}



/* F11071   WASM index 11071  Address 0x80b80c0a */

void unnamed_function_11071(int param1,int param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  char cStack_1;
  
  cStack_1 = '\0';
  unnamed_function_4370(auStack_30,param3,&cStack_1);
  if (cStack_1 == '\x01') {
    auStack_50 = ZEXT816(0);
    auStack_40 = *(undefined1 (*) [16])(param1 + 0x30);
    uVar2 = export::_Znwm(0x88);
    uVar2 = unnamed_function_9921(uVar2,param1 + 0x20,auStack_50,param1 + 0x40);
    iVar5 = *(int *)(param1 + 0x90);
    *(undefined4 *)(param1 + 0x90) = uVar2;
    if (iVar5 != 0) {
      uVar2 = unnamed_function_9923(iVar5);
      unnamed_function_14769(uVar2);
    }
    iVar5 = *(int *)(param1 + 0xa4);
    piVar4 = *(int **)(param1 + 0xa8);
    if (piVar4 == (int *)0x0) {
      unnamed_function_9925(auStack_50,*(undefined4 *)(param1 + 0x90),auStack_30);
    }
    else {
      piVar4[2] = piVar4[2] + 1;
      unnamed_function_9925(auStack_50,*(undefined4 *)(param1 + 0x90),auStack_30);
      piVar4[2] = piVar4[2] + 1;
    }
    iVar1 = 0x1ce268;
    iStack_54 = 0x1ce268;
    uStack_58 = 0x2df6;
    piStack_60 = (int *)export::_Znwm(0x10);
    piStack_60[3] = param2;
    piStack_60[2] = (int)piVar4;
    piStack_60[1] = iVar5;
    *piStack_60 = param1;
    uVar2 = auStack_50._0_4_;
    if (*(char *)auStack_50._0_4_ == '\x01') {
      if (*(char *)(auStack_50._0_4_ + 1) == '\0') {
        unnamed_function_11073(&piStack_60,&piStack_60);
      }
    }
    else {
      if (*(int *)(auStack_50._0_4_ + 0x14) == *(int *)(auStack_50._0_4_ + 0x18)) {
        puVar3 = (undefined8 *)unnamed_function_180((int *)(auStack_50._0_4_ + 0x10),&piStack_60);
      }
      else {
        puVar3 = (undefined8 *)
                 (*(int *)(auStack_50._0_4_ + 0x10) + *(int *)(auStack_50._0_4_ + 0x14) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x1ce268;
        *puVar3 = CONCAT44(uStack_5c,piStack_60);
        *(undefined4 *)(puVar3 + 1) = 0x2df6;
        iStack_54 = 0x1743cc;
        uStack_58 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(uVar2 + 0x14) = (int)puVar3 - *(int *)(uVar2 + 0x10) >> 4;
      iVar1 = iStack_54;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_60);
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F11072   WASM index 11072  Address 0x80b80f6f */

void unnamed_function_11072(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    if (piVar1[3] == *(int *)(*piVar1 + 0xa0)) {
      unnamed_function_11071(*piVar1,piVar1[3],piVar1 + 4);
    }
  }
  return;
}



/* F11073   WASM index 11073  Address 0x80b80fb2 */

void unnamed_function_11073(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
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
  char cStack_1;
  
  piVar2 = (int *)*param1;
  if (((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) &&
     (iVar3 = *piVar2, piVar2[3] == *(int *)(iVar3 + 0xa0))) {
    uStack_3c = 1;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam00147e11,uRam00147e0f);
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_58 = 0;
    uStack_60 = 0x3ff0000000000000;
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(iVar3 + 4,&uStack_c,auStack_38);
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
    piVar2 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F11074   WASM index 11074  Address 0x80b812b1 */

void unnamed_function_11074(int param1,undefined1 *param2)

{
  *param2 = 1;
  *(undefined1 (*) [16])(param2 + 8) = *(undefined1 (*) [16])(param1 + 0xc0);
  *(undefined1 (*) [16])(param2 + 0x18) = *(undefined1 (*) [16])(param1 + 0xe0);
  *(undefined1 (*) [16])(param2 + 0x28) = *(undefined1 (*) [16])(param1 + 0xf0);
  *(undefined8 *)(param2 + 0x38) = *(undefined8 *)(param1 + 0xd0);
  *(undefined8 *)(param2 + 0x40) = *(undefined8 *)(param1 + 0x98);
  *(undefined8 *)(param2 + 0x48) = *(undefined8 *)(param1 + 0xb0);
  if (param2 + 0x50 != (undefined1 *)(param1 + 0x380)) {
    unnamed_function_642
              (param2 + 0x50,*(int *)(param1 + 0x380),
               *(int *)(param1 + 0x380) + *(int *)(param1 + 900) * 4,*(int *)(param1 + 900));
  }
  *(undefined4 *)(param2 + 0x70) = *(undefined4 *)(param1 + 0x1b0);
  *(undefined1 (*) [16])(param2 + 0x60) = *(undefined1 (*) [16])(param1 + 0x1a0);
  if ((undefined1 *)(param1 + 0x140) != param2) {
    unnamed_function_641
              (param2 + 0x74,*(int *)(param1 + 0x1b4),
               *(int *)(param1 + 0x1b4) + *(int *)(param1 + 0x1b8) * 0x18,*(int *)(param1 + 0x1b8));
  }
  *(undefined8 *)(param2 + 0x80) = *(undefined8 *)(param1 + 0x1c0);
  if (param2 + 0x88 != (undefined1 *)(param1 + 0x1e8)) {
    unnamed_function_7184
              (param2 + 0x88,*(int *)(param1 + 0x1e8),
               *(int *)(param1 + 0x1e8) + *(int *)(param1 + 0x1ec) * 0x38,*(int *)(param1 + 0x1ec));
  }
  if (param2 + 0x94 != (undefined1 *)(param1 + 0x16c)) {
    unnamed_function_7184
              (param2 + 0x94,*(int *)(param1 + 0x16c),
               *(int *)(param1 + 0x16c) + *(int *)(param1 + 0x170) * 0x38,*(int *)(param1 + 0x170));
  }
  *(undefined4 *)(param2 + 0xb0) = *(undefined4 *)(param1 + 0x118);
  *(undefined1 (*) [16])(param2 + 0xa0) = *(undefined1 (*) [16])(param1 + 0x108);
  if ((undefined1 (*) [16])(param1 + 0x108) != (undefined1 (*) [16])(param2 + 0xa0)) {
    unnamed_function_641
              (param2 + 0xb4,*(int *)(param1 + 0x11c),
               *(int *)(param1 + 0x11c) + *(int *)(param1 + 0x120) * 0x18,*(int *)(param1 + 0x120));
  }
  *(undefined8 *)(param2 + 0xc0) = *(undefined8 *)(param1 + 0x128);
  param2[200] = *(undefined1 *)(param1 + 0x100);
  return;
}



/* F11075   WASM index 11075  Address 0x80b81447 */

int unnamed_function_11075(undefined4 param1,double param2,double param3)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  uint uVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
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
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  uint7 uStack_ef;
  undefined1 auStack_e8 [16];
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
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 (**ppauStack_48) [16];
  uint *puStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 (**ppauStack_28) [16];
  uint *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 (*pauStack_4) [16];
  
  uVar14 = 0;
  uStack_120 = uStack_120 & 0xffffff00;
  uStack_118 = (uint)(uint3)uStack_118;
  iVar9 = unnamed_function_10541(0,&uStack_120);
  if ((int)uStack_118 < 0) {
    unnamed_function_14769(uStack_120);
  }
  unnamed_function_11077(&uStack_120,param1,param2,param3);
  auVar5._4_4_ = iStack_10c;
  auVar5._0_4_ = uStack_110;
  auVar5._8_4_ = (int)uStack_108;
  auVar5._12_4_ = uStack_108._4_4_;
  *(undefined1 (*) [16])(iVar9 + 0x28) = auVar5;
  auVar22._4_4_ = uStack_11c;
  auVar22._0_4_ = uStack_120;
  auVar22._8_4_ = uStack_118;
  auVar22._12_4_ = uStack_114;
  *(undefined1 (*) [16])(iVar9 + 0x18) = auVar22;
  uStack_64 = 1;
  uStack_68 = 0x12e198;
  uStack_168 = 0x10012e198;
  pcVar10 = (char *)unnamed_function_7014(param1,&uStack_168);
  uVar13 = (undefined4)(longlong)*(double *)(pcVar10 + 8);
  if (1 < (byte)(*pcVar10 - 1U)) {
    uVar13 = 0;
  }
  *(undefined4 *)(iVar9 + 0x104) = uVar13;
  uStack_6c = 6;
  uStack_70 = 0x134125;
  uStack_170 = 0x600134125;
  iVar11 = unnamed_function_7015(param1,&uStack_170);
  if (iVar11 == 0) {
    dVar19 = 0.0;
  }
  else {
    uStack_74 = 6;
    uStack_78 = 0x134125;
    uStack_178 = 0x600134125;
    pcVar10 = (char *)unnamed_function_7014(param1,&uStack_178);
    if (*pcVar10 == '\x05') {
      uStack_11c = 3;
      uStack_120 = 0x133905;
      uStack_180 = 0x300133905;
      dVar19 = *(double *)(iVar9 + 0x30);
      if (*(double *)(iVar9 + 0x28) <= *(double *)(iVar9 + 0x30)) {
        dVar19 = *(double *)(iVar9 + 0x28);
      }
      pcVar10 = (char *)unnamed_function_7014(pcVar10,&uStack_180);
      dVar20 = *(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        dVar20 = 0.0;
      }
      dVar19 = dVar19 * dVar20;
    }
    else {
      dVar19 = *(double *)(pcVar10 + 8);
      if (1 < (byte)(*pcVar10 - 1U)) {
        dVar19 = 0.0;
      }
    }
  }
  *(double *)(iVar9 + 0x148) = dVar19;
  *(double *)(iVar9 + 0x140) = dVar19;
  *(double *)(iVar9 + 0x138) = dVar19;
  *(double *)(iVar9 + 0x130) = dVar19;
  uStack_7c = 4;
  uStack_80 = 0x13ba9a;
  uStack_188 = 0x40013ba9a;
  pcVar10 = (char *)unnamed_function_7014(param1,&uStack_188);
  if (*pcVar10 == '\x05') {
    uStack_84 = 4;
    uStack_88 = 0x13ba9a;
    uStack_190 = 0x40013ba9a;
    pcVar10 = (char *)unnamed_function_7014(param1,&uStack_190);
    uVar23 = uStack_120;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_120 = uStack_120 & 0xffffff00;
    uStack_114 = 0;
    uStack_110 = 0;
    iStack_10c = 0;
    uStack_108._0_4_ = 0;
    uStack_108._4_4_ = 0;
    auStack_100._0_8_ = 0x4066800000000000;
    if (*pcVar10 == '\x05') {
      uStack_8 = 5;
      uStack_c = 0x144479;
      uStack_198 = 0x500144479;
      uStack_120 = CONCAT31(SUB43(uVar23,1),2);
      pcVar12 = (char *)unnamed_function_7014(pcVar10,&uStack_198);
      uStack_10 = 5;
      uStack_14 = 0x134a0a;
      uVar18 = *(undefined8 *)(pcVar12 + 8);
      uStack_1a0 = 0x500134a0a;
      if (1 < (byte)(*pcVar12 - 1U)) {
        uVar18 = 0x4066800000000000;
      }
      auStack_100._0_8_ = uVar18;
      uVar13 = unnamed_function_7014(pcVar10,&uStack_1a0);
      iVar11 = unnamed_function_7011(uVar13);
      if (iVar11 != 0) {
        uStack_34 = 5;
        uStack_38 = 0x134a0a;
        do {
          uStack_20 = 0;
          uStack_30 = 0;
          ppauStack_28 = (undefined1 (**) [16])0x0;
          puStack_24 = (uint *)0x0;
          uStack_1a8 = CONCAT44(uStack_34,uStack_38);
          uVar13 = unnamed_function_7014(pcVar10,&uStack_1a8);
          uVar13 = unnamed_function_7012(uVar13,uVar14);
          pcVar12 = (char *)unnamed_function_7012(uVar13,0);
          uStack_4c = 5;
          uStack_50 = 0x134a0a;
          uStack_30 = *(undefined8 *)(pcVar12 + 8);
          if (1 < (byte)(*pcVar12 - 1U)) {
            uStack_30 = 0;
          }
          uStack_1b0 = 0x500134a0a;
          uVar13 = unnamed_function_7014(pcVar10,&uStack_1b0);
          uVar13 = unnamed_function_7012(uVar13,uVar14);
          uVar13 = unnamed_function_7012(uVar13,1);
          auStack_60 = ZEXT816(0);
          auStack_1c0 = ZEXT816(0);
          unnamed_function_11191(&ppauStack_48,uVar13,auStack_1c0);
          auVar7._4_4_ = puStack_44;
          auVar7._0_4_ = ppauStack_48;
          auVar7._8_4_ = piStack_40;
          auVar7._12_4_ = uStack_3c;
          ppauStack_28 = ppauStack_48;
          puStack_24 = puStack_44;
          uStack_20 = auVar7._8_8_;
          pauStack_4 = (undefined1 (*) [16])(iStack_10c + (int)uStack_108 * 0x18);
          piStack_40 = &iStack_10c;
          if ((int)uStack_108 == uStack_108._4_4_) {
            ppauStack_48 = &pauStack_4;
            puStack_44 = (uint *)&uStack_30;
            unnamed_function_631(&ppauStack_48);
            pauVar17 = pauStack_4;
          }
          else {
            *(undefined8 *)pauStack_4[1] = uStack_20;
            auVar8._8_4_ = ppauStack_48;
            auVar8._0_8_ = uStack_30;
            auVar8._12_4_ = puStack_44;
            *pauStack_4 = auVar8;
            pauVar17 = (undefined1 (*) [16])(pauStack_4[1] + 8);
            ppauStack_48 = &pauStack_4;
            puStack_44 = (uint *)&uStack_30;
          }
          uStack_10 = 5;
          uStack_14 = 0x134a0a;
          uStack_108._0_4_ = ((int)pauVar17 - iStack_10c) / 0x18;
          uStack_1c8 = 0x500134a0a;
          uVar13 = unnamed_function_7014(pcVar10,&uStack_1c8);
          uVar23 = unnamed_function_7011(uVar13);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar23);
      }
    }
    *(undefined4 *)(iVar9 + 0x118) = uStack_110;
    auVar2._4_4_ = uStack_11c;
    auVar2._0_4_ = uStack_120;
    auVar2._8_4_ = uStack_118;
    auVar2._12_4_ = uStack_114;
    *(undefined1 (*) [16])(iVar9 + 0x108) = auVar2;
    if (*(int *)(iVar9 + 0x11c) != 0) {
      *(undefined4 *)(iVar9 + 0x120) = 0;
      unnamed_function_14769(*(int *)(iVar9 + 0x11c));
    }
    *(int *)(iVar9 + 0x11c) = iStack_10c;
    *(ulonglong *)(iVar9 + 0x120) = CONCAT44(uStack_108._4_4_,(int)uStack_108);
    *(undefined8 *)(iVar9 + 0x128) = auStack_100._0_8_;
  }
  uStack_8c = 6;
  uStack_90 = 0x137f1b;
  uStack_1d0 = 0x600137f1b;
  pcVar10 = (char *)unnamed_function_7014(param1,&uStack_1d0);
  if (*pcVar10 == '\x04') {
    uStack_94 = 6;
    uStack_98 = 0x137f1b;
    uStack_1d8 = 0x600137f1b;
    uVar13 = unnamed_function_7014(param1,&uStack_1d8);
    pcVar10 = (char *)unnamed_function_7012(uVar13,0);
    uVar18 = *(undefined8 *)(pcVar10 + 8);
    if (1 < (byte)(*pcVar10 - 1U)) {
      uVar18 = 0;
    }
    *(undefined8 *)(iVar9 + 0x150) = uVar18;
    uStack_9c = 6;
    uStack_a0 = 0x137f1b;
    uStack_1e0 = 0x600137f1b;
    uVar13 = unnamed_function_7014(param1,&uStack_1e0);
    uVar13 = unnamed_function_7012(uVar13,1);
    auStack_b0 = ZEXT816(0);
    auStack_1f0 = ZEXT816(0);
    unnamed_function_11191(&uStack_120,uVar13,auStack_1f0);
    auVar3._4_4_ = uStack_11c;
    auVar3._0_4_ = uStack_120;
    auVar3._8_4_ = uStack_118;
    auVar3._12_4_ = uStack_114;
    *(undefined1 (*) [16])(iVar9 + 0x158) = auVar3;
  }
  uStack_b8 = 0x12f9bc;
  uStack_b4 = 4;
  uStack_1f8 = 0x40012f9bc;
  pcVar10 = (char *)unnamed_function_7014(param1,&uStack_1f8);
  if (*pcVar10 == '\x04') {
    uStack_bc = 4;
    uStack_c0 = 0x12f9bc;
    uStack_200 = 0x40012f9bc;
    uVar13 = unnamed_function_7014(param1,&uStack_200);
    unnamed_function_11078(&uStack_120,uVar13,1);
    if (*(int *)(iVar9 + 0x16c) != 0) {
      *(undefined4 *)(iVar9 + 0x170) = 0;
      unnamed_function_14769(*(int *)(iVar9 + 0x16c));
    }
    *(uint *)(iVar9 + 0x16c) = uStack_120;
    *(ulonglong *)(iVar9 + 0x170) = CONCAT44(uStack_118,uStack_11c);
  }
  uStack_c4 = 6;
  uStack_c8 = 0x13c58a;
  uStack_208 = 0x60013c58a;
  pcVar10 = (char *)unnamed_function_7014(param1,&uStack_208);
  if (*pcVar10 == '\x05') {
    uStack_cc = 6;
    uStack_d0 = 0x13c58a;
    uStack_210 = 0x60013c58a;
    uVar13 = unnamed_function_7014(param1,&uStack_210);
    uStack_d4 = 5;
    uStack_d8 = 0x134a0a;
    uStack_218 = 0x500134a0a;
    uVar13 = unnamed_function_7014(uVar13,&uStack_218);
    auVar22 = *(undefined1 (*) [16])(iVar9 + 0x28);
    *(undefined1 (*) [16])(iVar9 + 0x28) = ZEXT816(0);
    dVar19 = auVar22._8_8_;
    auVar25._0_8_ = SUB168(*(undefined1 (*) [16])(iVar9 + 0x18),0) + auVar22._0_8_ * 0.5;
    auVar25._8_8_ = SUB168(*(undefined1 (*) [16])(iVar9 + 0x18),8) + dVar19 * 0.5;
    *(undefined1 (*) [16])(iVar9 + 0x18) = auVar25;
    uVar14 = unnamed_function_7011(uVar13);
    if (uVar14 != 0) {
      dVar19 = dVar19 * 0.5;
      do {
        uVar23 = uVar14 - 1;
        uVar15 = unnamed_function_7012(uVar13,uVar23);
        pcVar10 = (char *)unnamed_function_7012(uVar15,0);
        dVar20 = *(double *)(pcVar10 + 8);
        cVar1 = *pcVar10;
        uVar15 = unnamed_function_7012(uVar13,uVar23);
        uVar15 = unnamed_function_7012(uVar15,1);
        auStack_e8 = ZEXT816(0);
        auStack_228 = ZEXT816(0);
        unnamed_function_11191(&uStack_30,uVar15,auStack_228);
        if (0.0005 < (float)puStack_24) {
          dVar21 = 1.0;
          uVar16 = unnamed_function_7011(uVar13);
          if (uVar14 < uVar16) {
            uVar15 = unnamed_function_7012(uVar13,uVar14);
            pcVar10 = (char *)unnamed_function_7012(uVar15,0);
            dVar21 = *(double *)(pcVar10 + 8);
            if (1 < (byte)(*pcVar10 - 1U)) {
              dVar21 = 1.0;
            }
          }
          uStack_f0 = 0;
          auStack_100._8_4_ = ppauStack_28;
          auStack_100._0_8_ = uStack_30;
          auStack_100._12_4_ = puStack_24;
          uStack_120 = 0;
          uStack_11c = 0;
          uStack_118 = 0;
          uStack_114 = 0;
          if (1 < (byte)(cVar1 - 1U)) {
            dVar20 = 0.0;
          }
          dVar24 = dVar19 * dVar20;
          uStack_108._0_4_ = SUB84(dVar24,0);
          uStack_108._4_4_ = (int)((ulonglong)dVar24 >> 0x20);
          dVar20 = dVar19 * (dVar21 - dVar20);
          dVar20 = dVar20 + dVar20;
          if (dVar20 <= 1.0) {
            dVar20 = 1.0;
          }
          uStack_110 = SUB84(dVar20,0);
          iStack_10c = (int)((ulonglong)dVar20 >> 0x20);
          pauVar17 = (undefined1 (*) [16])(*(int *)(iVar9 + 0x16c) + *(int *)(iVar9 + 0x170) * 0x38)
          ;
          auStack_60._0_4_ = pauVar17;
          puStack_44 = &uStack_120;
          ppauStack_48 = (undefined1 (**) [16])auStack_60;
          piStack_40 = (int *)(iVar9 + 0x16c);
          if (*(int *)(iVar9 + 0x170) == *(int *)(iVar9 + 0x174)) {
            uStack_108 = dVar24;
            unnamed_function_1454(&ppauStack_48);
            pauVar17 = (undefined1 (*) [16])auStack_60._0_4_;
            dVar24 = uStack_108;
          }
          else {
            *(ulonglong *)pauVar17[3] = (ulonglong)uStack_ef << 8;
            pauVar17[2] = auStack_100;
            auVar6._8_4_ = (int)uStack_108;
            auVar6._0_8_ = dVar20;
            auVar6._12_4_ = uStack_108._4_4_;
            pauVar17[1] = auVar6;
            auVar4._12_4_ = 0;
            auVar4._0_12_ = ZEXT812(0);
            *pauVar17 = auVar4;
            pauVar17 = (undefined1 (*) [16])(pauVar17[3] + 8);
          }
          *(int *)(iVar9 + 0x170) = ((int)pauVar17 - *(int *)(iVar9 + 0x16c)) / 0x38;
          uStack_108 = dVar24;
        }
        uVar14 = uVar23;
      } while (uVar23 != 0);
    }
  }
  uStack_124 = 7;
  uStack_128 = 0x1358a3;
  uStack_230 = 0x7001358a3;
  iVar11 = unnamed_function_7015(param1,&uStack_230);
  if (iVar11 != 0) {
    uStack_15c = 7;
    uStack_160 = 0x1358a3;
    uStack_12c = 7;
    uStack_130 = 0x1358a3;
    uStack_238 = 0x7001358a3;
    pauVar17 = (undefined1 (*) [16])unnamed_function_7014(param1,&uStack_238);
    uStack_158 = SUB168(*pauVar17,0);
    uStack_150 = SUB168(*pauVar17,8);
    uStack_148 = *(undefined4 *)pauVar17[1];
    iStack_144 = *(int *)(pauVar17[1] + 4);
    if (iStack_144 != 0) {
      *(int *)(iStack_144 + 4) = *(int *)(iStack_144 + 4) + 1;
    }
    uStack_140 = *(undefined4 *)(pauVar17[1] + 8);
    iStack_13c = *(int *)(pauVar17[1] + 0xc);
    uVar18 = *(undefined8 *)(pauVar17[1] + 8);
    if (iStack_13c != 0) {
      *(int *)(iStack_13c + 4) = *(int *)(iStack_13c + 4) + 1;
    }
    uStack_138 = *(undefined4 *)pauVar17[2];
    iStack_134 = *(int *)(pauVar17[2] + 4);
    if (iStack_134 != 0) {
      *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
    }
    uStack_240 = CONCAT44(uStack_12c,uStack_130);
    uStack_268 = uStack_158;
    auStack_260._8_4_ = uStack_148;
    auStack_260._0_8_ = uStack_150;
    auStack_260._12_4_ = iStack_144;
    auStack_250._8_4_ = uStack_138;
    auStack_250._0_8_ = uVar18;
    auStack_250._12_4_ = iStack_134;
    unnamed_function_7016(iVar9 + 0x2c0,&uStack_240,&uStack_268);
  }
  return iVar9;
}



/* F11076   WASM index 11076  Address 0x80b81f78 */

undefined1 (*) [16] unnamed_function_11076(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  auVar6 = *param2;
  uVar5 = *(undefined8 *)param2[1];
  *(undefined8 *)(param1[1] + 0xc) = 0;
  *(undefined8 *)param1[1] = uVar5;
  *param1 = auVar6;
  *(undefined4 *)(param1[1] + 8) = 0;
  uVar2 = *(uint *)(param2[1] + 0xc);
  if (uVar2 != 0) {
    if (0x1fffffff < uVar2) goto code_r0x80b820c6;
    uVar3 = *(undefined4 *)(param2[1] + 8);
    iVar4 = uVar2 << 3;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)param1[2] = uVar2;
    *(undefined4 *)(param1[1] + 0xc) = 0;
    *(undefined4 *)(param1[1] + 8) = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)(param1[1] + 0xc) = uVar2;
  }
  *(undefined8 *)(param1[2] + 4) = 0;
  *(undefined4 *)(param1[2] + 0xc) = 0;
  uVar2 = *(uint *)(param2[2] + 8);
  if (uVar2 != 0) {
    if (0x1fffffff < uVar2) goto code_r0x80b820c6;
    uVar3 = *(undefined4 *)(param2[2] + 4);
    iVar4 = uVar2 << 3;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)(param1[2] + 0xc) = uVar2;
    *(undefined4 *)(param1[2] + 8) = 0;
    *(undefined4 *)(param1[2] + 4) = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)(param1[2] + 8) = uVar2;
  }
  *(undefined8 *)param1[3] = 0;
  *(undefined4 *)(param1[3] + 8) = 0;
  uVar2 = *(uint *)(param2[3] + 4);
  if (uVar2 != 0) {
    if (0x1fffffff < uVar2) {
code_r0x80b820c6:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = *(undefined4 *)param2[3];
    iVar4 = uVar2 << 3;
    uVar1 = export::_Znwm(iVar4);
    *(uint *)(param1[3] + 8) = uVar2;
    *(undefined4 *)(param1[3] + 4) = 0;
    *(undefined4 *)param1[3] = uVar1;
    if (iVar4 != 0) {
      memory_copy(0,0,iVar4,uVar3,uVar1);
    }
    *(uint *)(param1[3] + 4) = uVar2;
  }
  return param1;
}



/* F11077   WASM index 11077  Address 0x80b820cd */

void unnamed_function_11077(double *param1,undefined4 param2,double param3,double param4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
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
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  
  uStack_c = 1;
  uStack_10 = 0x13c686;
  uStack_90 = 0x10013c686;
  uVar1 = unnamed_function_7015(param2,&uStack_90);
  uStack_14 = 1;
  uStack_18 = 0x13848a;
  uStack_98 = 0x10013848a;
  uVar2 = unnamed_function_7015(param2,&uStack_98);
  uStack_1c = 1;
  uStack_20 = 0x133f4f;
  uStack_a0 = 0x100133f4f;
  uVar3 = unnamed_function_7015(param2,&uStack_a0);
  uStack_24 = 1;
  uStack_28 = 0x148168;
  uStack_a8 = 0x100148168;
  uVar4 = unnamed_function_7015(param2,&uStack_a8);
  uStack_2c = 1;
  uStack_30 = 0x130162;
  uStack_b0 = 0x100130162;
  iVar5 = unnamed_function_7015(param2,&uStack_b0);
  if (iVar5 == 0) {
    if ((uVar1 & uVar2) == 1) {
      uStack_3c = 1;
      uStack_40 = 0x13c686;
      uStack_b8 = 0x10013c686;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_b8);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_c0 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_c0);
        dVar8 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar8 = 0.0;
        }
        dVar8 = param3 * dVar8;
      }
      else {
        dVar8 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar8 = 0.0;
        }
      }
      uStack_44 = 1;
      uStack_48 = 0x13848a;
      uStack_c8 = 0x10013848a;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_c8);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_d0 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_d0);
        dVar7 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar7 = 0.0;
        }
        dVar7 = param3 * dVar7;
      }
      else {
        dVar7 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar7 = 0.0;
        }
      }
      dVar7 = (param3 - dVar8) - dVar7;
    }
    else {
      dVar7 = 0.0;
    }
  }
  else {
    uStack_34 = 1;
    uStack_38 = 0x130162;
    uStack_d8 = 0x100130162;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_d8);
    if (*pcVar6 == '\x05') {
      uStack_4 = 3;
      uStack_8 = 0x133905;
      uStack_e0 = 0x300133905;
      pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_e0);
      dVar7 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar7 = 0.0;
      }
      dVar7 = param3 * dVar7;
    }
    else {
      dVar7 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar7 = 0.0;
      }
    }
  }
  uStack_4c = 1;
  uStack_50 = 0x13daef;
  uStack_e8 = 0x10013daef;
  iVar5 = unnamed_function_7015(param2,&uStack_e8);
  if (iVar5 == 0) {
    if ((uVar3 & uVar4) == 1) {
      uStack_5c = 1;
      uStack_60 = 0x133f4f;
      uStack_f0 = 0x100133f4f;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_f0);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_f8 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_f8);
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
        dVar9 = param4 * dVar9;
      }
      else {
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
      }
      uStack_64 = 1;
      uStack_68 = 0x148168;
      uStack_100 = 0x100148168;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_100);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_108 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_108);
        dVar8 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar8 = 0.0;
        }
        dVar8 = param4 * dVar8;
      }
      else {
        dVar8 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar8 = 0.0;
        }
      }
      dVar8 = (param4 - dVar9) - dVar8;
    }
    else {
      dVar8 = 0.0;
    }
  }
  else {
    uStack_54 = 1;
    uStack_58 = 0x13daef;
    uStack_110 = 0x10013daef;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_110);
    if (*pcVar6 == '\x05') {
      uStack_4 = 3;
      uStack_8 = 0x133905;
      uStack_118 = 0x300133905;
      pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_118);
      dVar8 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar8 = 0.0;
      }
      dVar8 = param4 * dVar8;
    }
    else {
      dVar8 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar8 = 0.0;
      }
    }
  }
  if (uVar1 == 0) {
    if (uVar2 == 0) {
      dVar9 = 0.0;
    }
    else {
      uStack_74 = 1;
      uStack_78 = 0x13848a;
      uStack_120 = 0x10013848a;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_120);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_128 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_128);
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
        dVar9 = param3 * dVar9;
      }
      else {
        dVar9 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar9 = 0.0;
        }
      }
      dVar9 = (param3 - dVar9) - dVar7;
    }
  }
  else {
    uStack_6c = 1;
    uStack_70 = 0x13c686;
    uStack_130 = 0x10013c686;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_130);
    if (*pcVar6 == '\x05') {
      uStack_4 = 3;
      uStack_8 = 0x133905;
      uStack_138 = 0x300133905;
      pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_138);
      dVar9 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar9 = 0.0;
      }
      dVar9 = param3 * dVar9;
    }
    else {
      dVar9 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar9 = 0.0;
      }
    }
  }
  if (uVar3 == 0) {
    if (uVar4 == 0) {
      dVar10 = 0.0;
    }
    else {
      uStack_84 = 1;
      uStack_88 = 0x148168;
      uStack_140 = 0x100148168;
      pcVar6 = (char *)unnamed_function_7014(param2,&uStack_140);
      if (*pcVar6 == '\x05') {
        uStack_4 = 3;
        uStack_8 = 0x133905;
        uStack_148 = 0x300133905;
        pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_148);
        dVar10 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar10 = 0.0;
        }
        dVar10 = param4 * dVar10;
      }
      else {
        dVar10 = *(double *)(pcVar6 + 8);
        if (1 < (byte)(*pcVar6 - 1U)) {
          dVar10 = 0.0;
        }
      }
      dVar10 = (param4 - dVar10) - dVar8;
    }
  }
  else {
    uStack_7c = 1;
    uStack_80 = 0x133f4f;
    uStack_150 = 0x100133f4f;
    pcVar6 = (char *)unnamed_function_7014(param2,&uStack_150);
    if (*pcVar6 == '\x05') {
      uStack_4 = 3;
      uStack_8 = 0x133905;
      uStack_158 = 0x300133905;
      pcVar6 = (char *)unnamed_function_7014(pcVar6,&uStack_158);
      dVar10 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar10 = 0.0;
      }
      dVar10 = param4 * dVar10;
    }
    else {
      dVar10 = *(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        dVar10 = 0.0;
      }
    }
  }
  param1[3] = dVar8;
  param1[2] = dVar7;
  param1[1] = dVar10;
  *param1 = dVar9;
  return;
}



/* F11078   WASM index 11078  Address 0x80b828c6 */

void unnamed_function_11078(int *param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 param1_00;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint param2_00;
  undefined4 uVar9;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined8 *puStack_c;
  int *piStack_8;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  iVar4 = unnamed_function_7011(param2);
  if (iVar4 != 0) {
    do {
      param1_00 = unnamed_function_7012(param2,param2_00);
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      pcVar5 = (char *)unnamed_function_7012(param1_00,0);
      uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar6 = 0;
        uVar9 = 0;
      }
      uStack_50 = CONCAT44(uVar9,uVar6);
      pcVar5 = (char *)unnamed_function_7012(param1_00,1);
      uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar6 = 0;
        uVar9 = 0;
      }
      uStack_48 = CONCAT44(uVar9,uVar6);
      pcVar5 = (char *)unnamed_function_7012(param1_00,2);
      uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
      uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uVar6 = 0;
        uVar9 = 0;
      }
      uStack_40 = CONCAT44(uVar9,uVar6);
      pcVar5 = (char *)unnamed_function_7012(param1_00,3);
      if (param3 == 0) {
        auStack_80 = ZEXT816(0x3f80000000000000) << 0x40;
        auStack_70 = ZEXT816(0x3f80000000000000) << 0x40;
        unnamed_function_11191(&uStack_30,pcVar5,auStack_80);
      }
      else {
        uVar6 = (undefined4)*(undefined8 *)(pcVar5 + 8);
        uVar9 = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
        if (1 < (byte)(*pcVar5 - 1U)) {
          uVar6 = 0;
          uVar9 = 0;
        }
        uStack_38 = CONCAT44(uVar9,uVar6);
        uVar6 = unnamed_function_7012(param1_00,4);
        auStack_90 = ZEXT816(0x3f80000000000000) << 0x40;
        auStack_60 = ZEXT816(0x3f80000000000000) << 0x40;
        unnamed_function_11191(&uStack_30,uVar6,auStack_90);
        uVar6 = unnamed_function_7012(param1_00,5);
        uVar6 = unnamed_function_7010(uVar6);
        uStack_20 = (undefined1)uVar6;
      }
      pauStack_14 = (undefined1 (*) [16])(*param1 + param1[1] * 0x38);
      ppauStack_10 = &pauStack_14;
      puStack_c = &uStack_50;
      piStack_8 = param1;
      if (param1[2] == param1[1]) {
        unnamed_function_1454(&ppauStack_10);
        pauVar8 = pauStack_14;
      }
      else {
        *(ulonglong *)pauStack_14[3] = CONCAT71(uStack_1f,uStack_20);
        auVar3._8_8_ = uStack_28;
        auVar3._0_8_ = uStack_30;
        pauStack_14[2] = auVar3;
        auVar2._8_8_ = uStack_38;
        auVar2._0_8_ = uStack_40;
        pauStack_14[1] = auVar2;
        auVar1._8_8_ = uStack_48;
        auVar1._0_8_ = uStack_50;
        *pauStack_14 = auVar1;
        pauVar8 = (undefined1 (*) [16])(pauStack_14[3] + 8);
      }
      param1[1] = ((int)pauVar8 - *param1) / 0x38;
      uVar7 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar7);
  }
  return;
}



/* F11079   WASM index 11079  Address 0x80b82b1d */

void unnamed_function_11079(int param1,int param2)

{
  undefined1 auVar1 [16];
  
  *(undefined1 (*) [16])(param1 + 0xc0) = *(undefined1 (*) [16])(param2 + 8);
  auVar1 = *(undefined1 (*) [16])(param2 + 0x28);
  *(undefined1 (*) [16])(param1 + 0xe0) = *(undefined1 (*) [16])(param2 + 0x18);
  *(undefined1 (*) [16])(param1 + 0xf0) = auVar1;
  *(undefined8 *)(param1 + 0xb0) = *(undefined8 *)(param2 + 0x48);
  *(undefined8 *)(param1 + 0x98) = *(undefined8 *)(param2 + 0x40);
  *(undefined8 *)(param1 + 0xd0) = *(undefined8 *)(param2 + 0x38);
  if (param1 + 0x380 != param2 + 0x50) {
    unnamed_function_642
              (param1 + 0x380,*(int *)(param2 + 0x50),
               *(int *)(param2 + 0x50) + *(int *)(param2 + 0x54) * 4,*(int *)(param2 + 0x54));
  }
  *(undefined4 *)(param1 + 0x1b0) = *(undefined4 *)(param2 + 0x70);
  *(undefined1 (*) [16])(param1 + 0x1a0) = *(undefined1 (*) [16])(param2 + 0x60);
  if (param2 + -0x140 != param1) {
    unnamed_function_641
              (param1 + 0x1b4,*(int *)(param2 + 0x74),
               *(int *)(param2 + 0x74) + *(int *)(param2 + 0x78) * 0x18,*(int *)(param2 + 0x78));
  }
  *(undefined8 *)(param1 + 0x1c0) = *(undefined8 *)(param2 + 0x80);
  if (param1 + 0x1e8 != param2 + 0x88) {
    unnamed_function_7184
              (param1 + 0x1e8,*(int *)(param2 + 0x88),
               *(int *)(param2 + 0x88) + *(int *)(param2 + 0x8c) * 0x38,*(int *)(param2 + 0x8c));
  }
  if (param1 + 0x16c != param2 + 0x94) {
    unnamed_function_7184
              (param1 + 0x16c,*(int *)(param2 + 0x94),
               *(int *)(param2 + 0x94) + *(int *)(param2 + 0x98) * 0x38,*(int *)(param2 + 0x98));
  }
  *(undefined4 *)(param1 + 0x118) = *(undefined4 *)(param2 + 0xb0);
  *(undefined1 (*) [16])(param1 + 0x108) = *(undefined1 (*) [16])(param2 + 0xa0);
  if ((undefined1 (*) [16])(param2 + 0xa0) != (undefined1 (*) [16])(param1 + 0x108)) {
    unnamed_function_641
              (param1 + 0x11c,*(int *)(param2 + 0xb4),
               *(int *)(param2 + 0xb4) + *(int *)(param2 + 0xb8) * 0x18,*(int *)(param2 + 0xb8));
  }
  *(undefined8 *)(param1 + 0x128) = *(undefined8 *)(param2 + 0xc0);
  *(undefined1 *)(param1 + 0x100) = *(undefined1 *)(param2 + 200);
  return;
}



/* F11080   WASM index 11080  Address 0x80b82cae */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_11080(undefined4 *param1,int *param2,double param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined4 param1_00;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*param1_01) [16];
  uint uVar11;
  int iVar12;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  double dStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  char **ppcStack_c;
  int *piStack_8;
  
  uStack_34 = 7;
  pcStack_38 = (char *)0x1357f0;
  uStack_48 = 0x7001357f0;
  param1_00 = unnamed_function_7014(*param1,&uStack_48);
  iVar12 = (int)*(char *)((int)param2 + 0xb);
  ppcStack_c = (char **)param2[1];
  if (-1 < iVar12) {
    ppcStack_c = (char **)iVar12;
  }
  ppauStack_10 = (undefined1 (**) [16])*param2;
  if (-1 < iVar12) {
    ppauStack_10 = (undefined1 (**) [16])param2;
  }
  uStack_50 = CONCAT44(ppcStack_c,ppauStack_10);
  pcStack_38 = (char *)unnamed_function_7014(param1_00,&uStack_50);
  if (*pcStack_38 == '\x05') {
    uStack_3c = 5;
    uStack_40 = 0x137f1c;
    piVar6 = (int *)param1[1];
    uStack_58 = 0x500137f1c;
    dStack_30 = param3;
    pcVar5 = (char *)unnamed_function_7014(pcStack_38,&uStack_58);
    uStack_28 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
    if (1 < (byte)(*pcVar5 - 1U)) {
      uStack_28 = 0;
    }
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,*param2,param2[1]);
    }
    else {
      iStack_1c = param2[2];
      uStack_24 = *(undefined8 *)param2;
    }
    pauStack_14 = (undefined1 (*) [16])(*piVar6 + piVar6[1] * 0x20);
    ppcStack_c = &pcStack_38;
    ppauStack_10 = &pauStack_14;
    piStack_8 = piVar6;
    if (piVar6[1] == piVar6[2]) {
      iVar12 = piVar6[1];
      uVar7 = iVar12 + 1;
      if (0x7ffffff < uVar7) {
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar11 = piVar6[2] << 1;
      if (uVar11 <= uVar7) {
        uVar11 = uVar7;
      }
      uVar7 = 0x7ffffff;
      if ((uint)piVar6[2] < 0x3ffffff) {
        uVar7 = uVar11;
      }
      if (uVar7 == 0) {
        iVar8 = 0;
      }
      else {
        if (0x7ffffff < uVar7) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar8 = export::_Znwm(uVar7 << 5);
      }
      pauVar9 = (undefined1 (*) [16])(iVar8 + iVar12 * 0x20);
      *(undefined4 *)pauVar9[1] = uStack_28;
      auVar2._4_4_ = uStack_34;
      auVar2._0_4_ = pcStack_38;
      auVar2._8_8_ = dStack_30;
      *pauVar9 = auVar2;
      *(undefined8 *)(pauVar9[1] + 4) = uStack_24;
      *(int *)(pauVar9[1] + 0xc) = iStack_1c;
      iStack_1c = 0;
      uStack_24 = 0;
      iVar12 = piVar6[1];
      iVar8 = iVar12 * 0x20;
      pauVar10 = pauVar9 + iVar12 * -2;
      param1_01 = (undefined1 (*) [16])*piVar6;
      if (iVar12 != 0) {
        pauVar3 = param1_01;
        pauVar4 = pauVar10;
        if ((iVar8 - 0x20U & 0x20) == 0) {
          *(undefined4 *)pauVar10[1] = *(undefined4 *)param1_01[1];
          *pauVar10 = *param1_01;
          *(undefined4 *)(pauVar10[1] + 0xc) = *(undefined4 *)(param1_01[1] + 0xc);
          *(undefined8 *)(pauVar10[1] + 4) = *(undefined8 *)(param1_01[1] + 4);
          *(undefined8 *)(param1_01[1] + 4) = 0;
          *(undefined4 *)(param1_01[1] + 0xc) = 0;
          pauVar3 = param1_01 + 2;
          pauVar4 = pauVar10 + 2;
        }
        if (iVar8 - 0x20U != 0) {
          do {
            *(undefined4 *)pauVar4[1] = *(undefined4 *)pauVar3[1];
            *pauVar4 = *pauVar3;
            *(undefined4 *)(pauVar4[1] + 0xc) = *(undefined4 *)(pauVar3[1] + 0xc);
            *(undefined8 *)(pauVar4[1] + 4) = *(undefined8 *)(pauVar3[1] + 4);
            *(undefined4 *)(pauVar3[1] + 0xc) = 0;
            *(undefined8 *)(pauVar3[1] + 4) = 0;
            *(undefined4 *)pauVar4[3] = *(undefined4 *)pauVar3[3];
            pauVar4[2] = pauVar3[2];
            *(undefined4 *)(pauVar4[3] + 0xc) = *(undefined4 *)(pauVar3[3] + 0xc);
            *(undefined8 *)(pauVar4[3] + 4) = *(undefined8 *)(pauVar3[3] + 4);
            *(undefined8 *)(pauVar3[3] + 4) = 0;
            *(undefined4 *)(pauVar3[3] + 0xc) = 0;
            pauVar4 = pauVar4 + 4;
            pauVar3 = pauVar3 + 4;
          } while (pauVar3 != param1_01 + iVar12 * 2);
        }
        pcVar5 = param1_01[1] + 0xf;
        iVar12 = iVar8;
        do {
          if (*pcVar5 < '\0') {
            unnamed_function_14769(*(undefined4 *)(pcVar5 + -0xb));
          }
          pcVar5 = pcVar5 + 0x20;
          iVar12 = iVar12 + -0x20;
        } while (iVar12 != 0);
        param1_01 = (undefined1 (*) [16])*piVar6;
      }
      *piVar6 = (int)pauVar10;
      piVar6[2] = uVar7;
      piVar6[1] = iVar8 + 0x20 >> 5;
      if (param1_01 != (undefined1 (*) [16])0x0) {
        unnamed_function_14769(param1_01);
      }
      *ppauStack_10 = pauVar9 + 2;
    }
    else {
      *(undefined4 *)pauStack_14[1] = uStack_28;
      auVar1._4_4_ = uStack_34;
      auVar1._0_4_ = pcStack_38;
      auVar1._8_8_ = dStack_30;
      *pauStack_14 = auVar1;
      *(int *)(pauStack_14[1] + 0xc) = iStack_1c;
      *(undefined8 *)(pauStack_14[1] + 4) = uStack_24;
      uStack_24 = 0;
      iStack_1c = 0;
      pauStack_14 = pauStack_14 + 2;
    }
    piVar6[1] = (int)pauStack_14 - *piVar6 >> 5;
    if (iStack_1c < 0) {
      unnamed_function_14769((undefined4)uStack_24);
    }
  }
  return;
}



/* F11081   WASM index 11081  Address 0x80b830e9 */

void unnamed_function_11081
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined8 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  uint param3_00;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      if (*(int *)param2[-1] < *(int *)param1[1]) {
        uVar4 = *(undefined4 *)(param1[1] + 0xc);
        *(undefined4 *)(param1[1] + 0xc) = 0;
        uVar12 = *(undefined8 *)(param1[1] + 4);
        *(undefined8 *)(param1[1] + 4) = 0;
        uVar5 = *(undefined4 *)param1[1];
        *(undefined4 *)param1[1] = *(undefined4 *)param2[-1];
        auVar13 = *param1;
        *param1 = param2[-2];
        *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
        *(undefined8 *)(param1[1] + 4) = *(undefined8 *)(param2[-1] + 4);
        *(undefined4 *)(param2[-1] + 0xc) = uVar4;
        *(undefined8 *)(param2[-1] + 4) = uVar12;
        param2[-2] = auVar13;
        *(undefined4 *)param2[-1] = uVar5;
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && (param1 + 2 != param2)) {
        iVar10 = 0;
        pauVar3 = param1 + 2;
        pauVar2 = param1;
        do {
          pauVar15 = pauVar3;
          iVar6 = *(int *)pauVar2[3];
          if (iVar6 < *(int *)pauVar2[1]) {
            uVar4 = *(undefined4 *)(pauVar2[3] + 4);
            uVar5 = *(undefined4 *)(pauVar2[3] + 8);
            auVar13 = *pauVar15;
            *(undefined8 *)(pauVar2[3] + 4) = 0;
            uVar7 = *(undefined4 *)(pauVar2[3] + 0xc);
            *(undefined4 *)(pauVar2[3] + 0xc) = 0;
            *(undefined4 *)pauVar15[1] = *(undefined4 *)pauVar2[1];
            *pauVar15 = *pauVar2;
            if ((char)pauVar15[1][0xf] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar15[1] + 4));
            }
            *(undefined4 *)(pauVar15[1] + 0xc) = *(undefined4 *)(pauVar2[1] + 0xc);
            *(undefined8 *)(pauVar15[1] + 4) = *(undefined8 *)(pauVar2[1] + 4);
            pauVar2[1][4] = 0;
            pauVar2[1][0xf] = 0;
            puVar1 = (undefined8 *)(pauVar2[1] + 4);
            pauVar3 = param1;
            if ((param1 != pauVar2) && (pauVar3 = pauVar2, iVar6 < *(int *)pauVar2[-1])) {
              *(undefined4 *)pauVar2[1] = *(undefined4 *)pauVar2[-1];
              *pauVar2 = pauVar2[-2];
              puVar1 = (undefined8 *)(pauVar2[-1] + 4);
              uVar12 = *puVar1;
              *(undefined1 *)puVar1 = 0;
              *(undefined8 *)(pauVar2[1] + 4) = uVar12;
              uVar8 = *(undefined4 *)(pauVar2[-1] + 0xc);
              pauVar2[-1][0xf] = 0;
              *(undefined4 *)(pauVar2[1] + 0xc) = uVar8;
              pauVar3 = param1;
              iVar9 = iVar10;
              if (pauVar2 + -2 != param1) {
                do {
                  if (*(int *)(param1[-3] + iVar9) <= iVar6) {
                    puVar1 = (undefined8 *)(param1[-1] + iVar9 + 4);
                    pauVar3 = (undefined1 (*) [16])(param1[-2] + iVar9);
                    goto code_r0x80b83382;
                  }
                  *(undefined4 *)(param1[-1] + iVar9) = *(undefined4 *)(param1[-3] + iVar9);
                  *(undefined1 (*) [16])(param1[-2] + iVar9) =
                       *(undefined1 (*) [16])(param1[-4] + iVar9);
                  uVar12 = *(undefined8 *)(param1[-3] + iVar9 + 4);
                  param1[-3][iVar9 + 4] = 0;
                  *(undefined8 *)(param1[-1] + iVar9 + 4) = uVar12;
                  uVar8 = *(undefined4 *)(param1[-3] + iVar9 + 0xc);
                  param1[-3][iVar9 + 0xf] = 0;
                  *(undefined4 *)(param1[-1] + iVar9 + 0xc) = uVar8;
                  iVar9 = iVar9 + -0x20;
                } while (iVar9 != 0x20);
                puVar1 = (undefined8 *)(param1[1] + 4);
              }
            }
code_r0x80b83382:
            *pauVar3 = auVar13;
            *(int *)pauVar3[1] = iVar6;
            *(undefined4 *)puVar1 = uVar4;
            *(undefined4 *)(pauVar3[1] + 0xc) = uVar7;
            *(undefined4 *)(pauVar3[1] + 8) = uVar5;
          }
          iVar10 = iVar10 + 0x20;
          pauVar3 = pauVar15 + 2;
          pauVar2 = pauVar15;
        } while (param2 != pauVar15 + 2);
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar10 = param3 - param3_00;
      pauVar3 = param1 + param3_00 * 2;
      if (param5 < (int)param3) {
        unnamed_function_11081(param1,pauVar3,param3_00,param4,param5);
        unnamed_function_11081(pauVar3,param2,iVar10,param4,param5);
        unnamed_function_11090(param1,pauVar3,param2,param3_00,iVar10,param4,param5);
      }
      else {
        unnamed_function_11089(param1,pauVar3,param3_00,param4);
        pauVar15 = param4 + param3_00 * 2;
        unnamed_function_11089(pauVar3,param2,iVar10,pauVar15);
        pauVar3 = pauVar15;
        pauVar2 = param4;
        if (param3_00 != 0) {
          do {
            if (pauVar3 == param4 + param3 * 2) {
              if (pauVar15 != pauVar2) {
                iVar10 = 0;
                do {
                  pauVar3 = (undefined1 (*) [16])(*param1 + iVar10);
                  pauVar14 = (undefined1 (*) [16])(*pauVar2 + iVar10);
                  *(undefined4 *)pauVar3[1] = *(undefined4 *)pauVar14[1];
                  *pauVar3 = *pauVar14;
                  puVar1 = (undefined8 *)(pauVar3[1] + 4);
                  if ((char)pauVar3[1][0xf] < '\0') {
                    unnamed_function_14769(*(undefined4 *)puVar1);
                    *(undefined4 *)(pauVar3[1] + 0xc) = 0;
                    *puVar1 = 0;
                  }
                  *(undefined4 *)(pauVar3[1] + 0xc) = *(undefined4 *)(pauVar14[1] + 0xc);
                  *puVar1 = *(undefined8 *)(pauVar14[1] + 4);
                  pauVar14[1][0xf] = 0;
                  pauVar14[1][4] = 0;
                  iVar10 = iVar10 + 0x20;
                } while (pauVar14 + 2 != pauVar15);
              }
              goto code_r0x80b83692;
            }
            puVar1 = (undefined8 *)(param1[1] + 4);
            if (*(int *)pauVar3[1] < *(int *)pauVar2[1]) {
              *(int *)param1[1] = *(int *)pauVar3[1];
              *param1 = *pauVar3;
              if ((char)param1[1][0xf] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar1);
                *(undefined4 *)(param1[1] + 0xc) = 0;
                *puVar1 = 0;
              }
              *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(pauVar3[1] + 0xc);
              *puVar1 = *(undefined8 *)(pauVar3[1] + 4);
              pauVar3[1][0xf] = 0;
              pauVar3[1][4] = 0;
              pauVar3 = pauVar3 + 2;
            }
            else {
              *(undefined4 *)param1[1] = *(undefined4 *)pauVar2[1];
              *param1 = *pauVar2;
              if ((char)param1[1][0xf] < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar1);
                *(undefined4 *)(param1[1] + 0xc) = 0;
                *puVar1 = 0;
              }
              *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(pauVar2[1] + 0xc);
              *puVar1 = *(undefined8 *)(pauVar2[1] + 4);
              pauVar2[1][0xf] = 0;
              pauVar2[1][4] = 0;
              pauVar2 = pauVar2 + 2;
            }
            param1 = param1 + 2;
          } while (pauVar15 != pauVar2);
        }
        for (; pauVar3 != param4 + param3 * 2; pauVar3 = pauVar3 + 2) {
          *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
          *param1 = *pauVar3;
          puVar1 = (undefined8 *)(param1[1] + 4);
          if ((char)param1[1][0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar1);
            *(undefined4 *)(param1[1] + 0xc) = 0;
            *puVar1 = 0;
          }
          *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(pauVar3[1] + 0xc);
          *puVar1 = *(undefined8 *)(pauVar3[1] + 4);
          pauVar3[1][0xf] = 0;
          pauVar3[1][4] = 0;
          param1 = param1 + 2;
        }
code_r0x80b83692:
        if (param4 != (undefined1 (*) [16])0x0) {
          pcVar11 = param4[1] + 0xf;
          do {
            if (*pcVar11 < '\0') {
              unnamed_function_14769(*(undefined4 *)(pcVar11 + -0xb));
            }
            pcVar11 = pcVar11 + 0x20;
            param3 = param3 - 1;
          } while (param3 != 0);
        }
      }
    }
  }
  return;
}



/* F11082   WASM index 11082  Address 0x80b836dc */

void unnamed_function_11082
               (int param1,int param2,undefined4 param3,undefined4 param4,double param5,
               double param6,char *param7,double param8,double param9)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int *piVar16;
  undefined1 auVar17 [8];
  char cVar18;
  undefined1 auVar19 [4];
  undefined4 in_register_20000004;
  undefined4 uVar20;
  char *pcVar21;
  undefined1 (*pauVar22) [16];
  undefined4 *puVar23;
  undefined4 uVar24;
  uint *puVar25;
  char *pcVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  uint uVar31;
  undefined4 uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  double dVar36;
  double dVar37;
  double param1_00;
  double dVar38;
  undefined8 *puVar39;
  undefined1 (*pauVar40) [16];
  double *pdVar41;
  uint *puVar42;
  double dVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  int iVar49;
  double dVar50;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  undefined1 auStack_558 [16];
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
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
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_430;
  double dStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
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
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_348 [16];
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined1 auStack_300 [16];
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2e8;
  uint uStack_2e0;
  undefined8 uStack_2dc;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  uint uStack_2b8;
  undefined8 uStack_2b4;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 (*pauStack_298) [16];
  ulonglong uStack_294;
  undefined1 (*pauStack_28c) [16];
  ulonglong uStack_288;
  uint *puStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  int *piStack_26c;
  int *piStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined8 uStack_258;
  undefined1 auStack_250 [8];
  double *pdStack_248;
  uint uStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  int *piStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined8 uStack_220;
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [4];
  uint uStack_20c;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [8];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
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
  undefined1 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int *piStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 (*pauStack_50) [16];
  undefined4 uStack_4c;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  uint *puStack_28;
  undefined1 (*pauStack_24) [16];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined1 auStack_10 [16];
  
  uVar31 = 0;
  dVar27 = unnamed_function_11084(param4,param5,param6);
  if (dVar27 < 0.0) {
    return;
  }
  uStack_11c = 9;
  uStack_120 = 0x1359a0;
  uStack_360 = 0x9001359a0;
  uVar20 = unnamed_function_7014(param3,&uStack_360);
  uStack_12c = 4;
  uStack_130 = 0x1439bf;
  uStack_368 = 0x4001439bf;
  pcVar21 = (char *)unnamed_function_7014(param4,&uStack_368);
  uStack_208._3_1_ = 0;
  auVar44[0xf] = 0;
  auVar44._0_15_ = stack0xfffffdf1;
  _auStack_210 = auVar44 << 8;
  puVar39 = *(undefined8 **)(pcVar21 + 0x10);
  if (*pcVar21 != '\x03') {
    puVar39 = (undefined8 *)auStack_210;
  }
  if (*(char *)((int)puVar39 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_1c0,*(undefined4 *)puVar39,*(undefined4 *)((int)puVar39 + 4));
  }
  else {
    uStack_1b8._0_4_ = (float)*(undefined4 *)(puVar39 + 1);
    auStack_1c0 = (undefined1  [8])*puVar39;
  }
  iVar49 = (int)uStack_1b8._3_1_;
  iStack_124 = auStack_1c0._4_4_;
  if (-1 < iVar49) {
    iStack_124 = iVar49;
  }
  puStack_128 = (undefined1 *)auStack_1c0._0_4_;
  if (-1 < iVar49) {
    puStack_128 = auStack_1c0;
  }
  uStack_370 = CONCAT44(iStack_124,puStack_128);
  pcVar21 = (char *)unnamed_function_7014(uVar20,&uStack_370);
  if (uStack_1b8._3_1_ < '\0') {
    unnamed_function_14769(auStack_1c0._0_4_);
  }
  if (*pcVar21 != '\x04') {
    return;
  }
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 == 0) {
    return;
  }
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uStack_208;
  _auStack_210 = auVar2 << 0x40;
  uStack_134 = param4;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 != 0) {
    do {
      uVar20 = unnamed_function_7012(pcVar21,puVar42);
      uVar20 = unnamed_function_7012(uVar20,1);
      auStack_1c0 = (undefined1  [8])0x200000000;
      auStack_1c0._0_4_ = 0x12f07f;
      uStack_378 = auStack_1c0;
      iVar49 = unnamed_function_7015(uVar20,&uStack_378);
      if (iVar49 == 0) {
        uStack_244 = 2;
        pdStack_248 = (double *)0x12e560;
        uStack_380 = 0x20012e560;
        iVar49 = unnamed_function_7015(uVar20,&uStack_380);
        if (iVar49 != 0) goto code_r0x80b839a1;
        iStack_27c = 2;
        puStack_280 = (uint *)0x12f082;
        uStack_388 = 0x20012f082;
        iVar49 = unnamed_function_7015(uVar20,&uStack_388);
        if (iVar49 != 0) goto code_r0x80b839a1;
        pauStack_24 = (undefined1 (*) [16])0x2;
        puStack_28 = (uint *)0x12e5b3;
        uStack_390 = 0x20012e5b3;
        iVar49 = unnamed_function_7015(uVar20,&uStack_390);
        if (iVar49 != 0) goto code_r0x80b839a1;
        uStack_4c = 3;
        pauStack_50 = (undefined1 (*) [16])0x13146c;
        uStack_398 = 0x30013146c;
        iVar49 = unnamed_function_7015(uVar20,&uStack_398);
        if (iVar49 != 0) goto code_r0x80b839a1;
        auStack_78._0_8_ = 0x600000000;
        auStack_78._0_4_ = 0x1383c5;
        uStack_3a0 = auStack_78._0_8_;
        iVar49 = unnamed_function_7015(uVar20,&uStack_3a0);
        if (iVar49 != 0) goto code_r0x80b839a1;
        uStack_9c = 5;
        uStack_a0 = 0x138393;
        uStack_3a8 = 0x500138393;
        iVar49 = unnamed_function_7015(uVar20,&uStack_3a8);
        if (iVar49 != 0) goto code_r0x80b839a1;
      }
      else {
code_r0x80b839a1:
        pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
        uStack_1b8._0_4_ = (float)auStack_210;
        auStack_1c0._4_4_ = &puStack_280;
        auStack_1c0._0_4_ = &pdStack_248;
        puStack_280 = puVar42;
        if ((float)uStack_20c == (float)uStack_208) {
          unnamed_function_350(auStack_1c0);
          pdVar41 = pdStack_248;
        }
        else {
          *(uint **)pdStack_248 = puVar42;
          pdVar41 = (double *)((int)pdStack_248 + 4);
        }
        uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
      }
      puVar25 = (uint *)unnamed_function_7011(pcVar21);
      puVar42 = (uint *)((int)puVar42 + 1);
    } while (puVar42 < puVar25);
    if (uStack_20c == 0) {
      uVar33 = 0xffffffff;
      uVar34 = 0xffffffff;
      uVar35 = 0;
      auVar19 = auStack_210;
    }
    else {
      uStack_240 = 0;
      pdStack_248 = (double *)0x0;
      uStack_244 = 0;
      iStack_278 = 0;
      puStack_280 = (uint *)0x0;
      iStack_27c = 0;
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x0;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 0.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xffffffff;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = 0xffffffff;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
      }
      if (uStack_20c == 0) {
        uVar31 = 0;
      }
      else {
        iVar49 = uStack_20c << 2;
        auVar19 = auStack_210;
        do {
          auStack_78._0_4_ = *(undefined4 *)auVar19;
          uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
          pcVar26 = (char *)unnamed_function_7012(uVar20,0);
          dVar38 = *(double *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            dVar38 = 0.0;
          }
          puStack_28 = SUB84(dVar38,0);
          pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
          pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
          uStack_1b8._0_4_ = (float)&pdStack_248;
          auStack_1c0._4_4_ = &puStack_28;
          auStack_1c0._0_4_ = &pauStack_50;
          if (uStack_244 == uStack_240) {
            unnamed_function_566(auStack_1c0);
            pauVar22 = pauStack_50;
          }
          else {
            *(double *)*pauStack_50 = dVar38;
            pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
          }
          uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
          puStack_28 = puStack_280 + iStack_27c;
          uStack_1b8._0_4_ = (float)&puStack_280;
          auStack_1c0._4_4_ = auStack_78;
          auStack_1c0._0_4_ = &puStack_28;
          if (iStack_27c == iStack_278) {
            unnamed_function_350(auStack_1c0);
            puVar42 = puStack_28;
          }
          else {
            *puStack_28 = auStack_78._0_4_;
            puVar42 = puStack_28 + 1;
          }
          iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
          auVar19 = (undefined1  [4])((int)auVar19 + 4);
          iVar49 = iVar49 + -4;
        } while (iVar49 != 0);
        uVar31 = uStack_20c;
      }
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x3ff00000;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_240 == uStack_244) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 1.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xfffffffe;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
        }
        else {
          *puStack_28 = 0xfffffffe;
        }
      }
      if (1 < uStack_244) {
        iVar49 = 0;
        pdVar41 = pdStack_248;
        do {
          pdVar41 = pdVar41 + 1;
          if (dVar27 <= *pdVar41) goto code_r0x80b83ef8;
          iVar49 = iVar49 + 1;
        } while (uStack_244 - 1 != iVar49);
      }
      if (uStack_244 < 2) {
        param5 = 1.0;
        uVar34 = *puStack_280;
        uVar33 = uVar34;
      }
      else {
        iVar49 = uStack_244 - 2;
code_r0x80b83ef8:
        param5 = 1.0;
        dVar43 = pdStack_248[iVar49];
        dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
        if (0.0 < dVar38) {
          dVar38 = (dVar27 - dVar43) / dVar38;
          dVar43 = 1.0;
          if (dVar38 <= 1.0) {
            dVar43 = dVar38;
          }
          param5 = 0.0;
          if (0.0 <= dVar38) {
            param5 = dVar43;
          }
        }
        uVar34 = puStack_280[iVar49];
        uVar33 = (puStack_280 + iVar49)[1];
      }
      iStack_27c = 0;
      unnamed_function_14769(puStack_280);
      if (pdStack_248 != (double *)0x0) {
        uStack_244 = 0;
        unnamed_function_14769(pdStack_248);
      }
      uVar31 = uVar34 >> 0x1f;
      uVar35 = uVar33 >> 0x1f;
      auVar19 = auStack_210;
    }
    if (auVar19 != (undefined1  [4])0x0) {
      uStack_20c = 0;
      unnamed_function_14769(auVar19);
    }
    if ((uVar34 & uVar33) != 0xffffffff) {
      if (uVar31 == 0) {
        uVar20 = unnamed_function_7012(pcVar21,uVar34);
        uVar20 = unnamed_function_7012(uVar20,1);
        unnamed_function_11085(auStack_1c0,uVar20);
        if (uVar35 == 0) {
          uVar20 = unnamed_function_7012(pcVar21,uVar33);
          uVar20 = unnamed_function_7012(uVar20,1);
          unnamed_function_11085(auStack_210,uVar20);
        }
        else {
          _auStack_210 = ZEXT816(0);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = auStack_1f0._8_8_;
          auStack_1f0 = auVar5 << 0x40;
          auStack_200._8_8_ = 0x3ff0000000000000;
          auStack_200._0_8_ = 0x3ff0000000000000;
        }
        uVar20 = unnamed_function_7012(pcVar21,uVar34);
        pauVar22 = (undefined1 (*) [16])unnamed_function_7012(uVar20,1);
        auVar44 = *pauVar22;
        pdStack_248 = auVar44._0_4_;
        uStack_244 = auVar44._4_4_;
        uStack_240 = auVar44._8_4_;
        uStack_23c = auVar44._12_4_;
        uStack_238 = *(undefined4 *)pauVar22[1];
        piStack_234 = *(int **)(pauVar22[1] + 4);
        if (piStack_234 != (int *)0x0) {
          piStack_234[1] = piStack_234[1] + 1;
        }
        piStack_230 = *(int **)(pauVar22[1] + 8);
        piStack_22c = *(int **)(pauVar22[1] + 0xc);
        if (piStack_22c != (int *)0x0) {
          piStack_22c[1] = piStack_22c[1] + 1;
        }
        uStack_228 = *(undefined4 *)pauVar22[2];
        piStack_224 = *(int **)(pauVar22[2] + 4);
        if (piStack_224 != (int *)0x0) {
          piStack_224[1] = piStack_224[1] + 1;
        }
        if (uVar35 == 0) goto code_r0x80b8425b;
code_r0x80b8421e:
        uStack_260 = 0;
        piStack_25c = (int *)0x0;
        uStack_270 = 0;
        piStack_26c = (int *)0x0;
        piStack_268 = (int *)0x0;
        piStack_264 = (int *)0x0;
        puStack_280 = (uint *)0x0;
        iStack_27c = 0;
        iStack_278 = 0;
        uStack_274 = 0;
      }
      else {
        _auStack_1c0 = ZEXT816(0);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = auStack_1a0._8_8_;
        auStack_1a0 = auVar3 << 0x40;
        auStack_1b0._8_8_ = 0x3ff0000000000000;
        auStack_1b0._0_8_ = 0x3ff0000000000000;
        if (uVar35 != 0) {
          _auStack_210 = ZEXT816(0);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auStack_1f0._8_8_;
          auStack_1f0 = auVar4 << 0x40;
          auStack_200._8_8_ = 0x3ff0000000000000;
          auStack_200._0_8_ = 0x3ff0000000000000;
          uStack_228 = 0;
          piStack_224 = (int *)0x0;
          uStack_238 = 0;
          piStack_234 = (int *)0x0;
          piStack_230 = (int *)0x0;
          piStack_22c = (int *)0x0;
          pdStack_248 = (double *)0x0;
          uStack_244 = 0;
          uStack_240 = 0;
          uStack_23c = 0;
          goto code_r0x80b8421e;
        }
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        uVar20 = unnamed_function_7012(uVar20,1);
        unnamed_function_11085(auStack_210,uVar20);
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_238 = 0;
        piStack_234 = (int *)0x0;
        piStack_230 = (int *)0x0;
        piStack_22c = (int *)0x0;
        pdStack_248 = (double *)0x0;
        uStack_244 = 0;
        uStack_240 = 0;
        uStack_23c = 0;
code_r0x80b8425b:
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        pauVar22 = (undefined1 (*) [16])unnamed_function_7012(uVar20,1);
        auVar44 = *pauVar22;
        puStack_280 = auVar44._0_4_;
        iStack_27c = auVar44._4_4_;
        iStack_278 = auVar44._8_4_;
        uStack_274 = auVar44._12_4_;
        uStack_270 = *(undefined4 *)pauVar22[1];
        piStack_26c = *(int **)(pauVar22[1] + 4);
        if (piStack_26c != (int *)0x0) {
          piStack_26c[1] = piStack_26c[1] + 1;
        }
        piStack_268 = *(int **)(pauVar22[1] + 8);
        piStack_264 = *(int **)(pauVar22[1] + 0xc);
        if (piStack_264 != (int *)0x0) {
          piStack_264[1] = piStack_264[1] + 1;
        }
        uStack_260 = *(undefined4 *)pauVar22[2];
        piStack_25c = *(int **)(pauVar22[2] + 4);
        if (piStack_25c != (int *)0x0) {
          piStack_25c[1] = piStack_25c[1] + 1;
        }
      }
      uStack_138 = 6;
      uStack_13c = 0x1383c5;
      uStack_3b0 = 0x6001383c5;
      iVar49 = unnamed_function_7015(&pdStack_248,&uStack_3b0);
      if (iVar49 != 0) {
        auStack_1a0._0_8_ = param8;
      }
      uStack_140 = 6;
      uStack_144 = 0x1383c5;
      uStack_3b8 = 0x6001383c5;
      iVar49 = unnamed_function_7015(&puStack_280,&uStack_3b8);
      if (iVar49 != 0) {
        auStack_1f0._0_8_ = param8;
      }
      uStack_148 = 5;
      uStack_14c = 0x138393;
      uStack_3c0 = 0x500138393;
      iVar49 = unnamed_function_7015(&pdStack_248,&uStack_3c0);
      if (iVar49 != 0) {
        uStack_150 = 6;
        uStack_154 = 0x152ce8;
        uStack_3c8 = 0x600152ce8;
        pcVar26 = (char *)unnamed_function_7014(&pdStack_248,&uStack_3c8);
        dVar38 = *(double *)(pcVar26 + 8);
        if (1 < (byte)(*pcVar26 - 1U)) {
          dVar38 = 1.0;
        }
        uStack_1b8 = dVar38 * param9 + uStack_1b8;
      }
      uStack_158 = 5;
      uStack_15c = 0x138393;
      uStack_3d0 = 0x500138393;
      iVar49 = unnamed_function_7015(&puStack_280,&uStack_3d0);
      if (iVar49 == 0) {
        dVar38 = uStack_208;
      }
      else {
        uStack_160 = 6;
        uStack_164 = 0x152ce8;
        uStack_3d8 = 0x600152ce8;
        pcVar26 = (char *)unnamed_function_7014(&puStack_280,&uStack_3d8);
        dVar38 = *(double *)(pcVar26 + 8);
        if (1 < (byte)(*pcVar26 - 1U)) {
          dVar38 = 1.0;
        }
        dVar38 = dVar38 * param9 + uStack_208;
        uStack_208 = dVar38;
      }
      dVar28 = unnamed_function_11086(&uStack_134,param5);
      dVar36 = *(double *)(param2 + 0x10);
      dVar37 = *(double *)(param2 + 8);
      auVar45._0_8_ = (auStack_200._0_8_ - auStack_1b0._0_8_) * dVar28 + auStack_1b0._0_8_;
      auVar45._8_8_ = (auStack_200._8_8_ - auStack_1b0._8_8_) * dVar28 + auStack_1b0._8_8_;
      *(undefined1 (*) [16])(param1 + 0xe0) = auVar45;
      dVar43 = dVar28 * ((double)auStack_1f0._0_8_ - (double)auStack_1a0._0_8_) +
               (double)auStack_1a0._0_8_;
      *(double *)(param1 + 0xd0) = dVar43;
      dVar50 = uStack_1b8;
      param1_00 = (dVar43 * 3.141592653589793) / 180.0;
      dVar29 = unnamed_function_14710(param1_00);
      auVar17 = auStack_1c0;
      dVar43 = _auStack_210;
      dVar30 = unnamed_function_14698(param1_00);
      in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
      dVar43 = (double)auVar17 + dVar28 * (dVar43 - (double)auVar17);
      dVar50 = dVar50 + dVar28 * (dVar38 - dVar50);
      *(double *)(param1 + 0xc0) = (dVar37 + dVar30 * dVar43) - dVar29 * dVar50;
      *(double *)(param1 + 200) = dVar30 * dVar50 + dVar36 + dVar29 * dVar43;
      if (*param7 == '\x04') {
        pcVar26 = (char *)unnamed_function_7012(param7,0);
        uVar47 = *(undefined8 *)(pcVar26 + 8);
        if (1 < (byte)(*pcVar26 - 1U)) {
          uVar47 = 0x3fe0000000000000;
        }
        *(undefined8 *)(param1 + 0xf0) = uVar47;
        if (*param7 == '\x04') {
          pcVar26 = (char *)unnamed_function_7012(param7,1);
          uVar47 = *(undefined8 *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            uVar47 = 0x3fe0000000000000;
          }
        }
        else {
          uVar47 = 0x3fe0000000000000;
        }
      }
      else {
        *(undefined8 *)(param1 + 0xf0) = 0x3fe0000000000000;
        uVar47 = 0x3fe0000000000000;
      }
      piVar16 = piStack_25c;
      *(undefined8 *)(param1 + 0xf8) = uVar47;
      if ((piStack_25c != (int *)0x0) &&
         (iVar49 = piStack_25c[1], piStack_25c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar49 = piStack_264[1], piStack_264[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_264);
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar49 = piStack_26c[1], piStack_26c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar49 = piStack_224[1], piStack_224[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar49 = piStack_22c[1], piStack_22c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar49 = piStack_234[1], piStack_234[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_234);
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
    }
  }
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uStack_208;
  _auStack_210 = auVar6 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 != 0) {
    do {
      uVar20 = unnamed_function_7012(pcVar21,puVar42);
      uVar20 = unnamed_function_7012(uVar20,1);
      auStack_1c0 = (undefined1  [8])0x600000000;
      auStack_1c0._0_4_ = 0x132c37;
      uStack_3e0 = auStack_1c0;
      iVar49 = unnamed_function_7015(uVar20,&uStack_3e0);
      if (iVar49 != 0) {
        pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
        uStack_1b8._0_4_ = (float)auStack_210;
        auStack_1c0._4_4_ = &puStack_280;
        auStack_1c0._0_4_ = &pdStack_248;
        puStack_280 = puVar42;
        if ((float)uStack_20c == (float)uStack_208) {
          unnamed_function_350(auStack_1c0);
          pdVar41 = pdStack_248;
        }
        else {
          *(uint **)pdStack_248 = puVar42;
          pdVar41 = (double *)((int)pdStack_248 + 4);
        }
        uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
      }
      puVar25 = (uint *)unnamed_function_7011(pcVar21);
      puVar42 = (uint *)((int)puVar42 + 1);
    } while (puVar42 < puVar25);
    if (uStack_20c == 0) {
      uVar31 = 0xffffffff;
      uVar34 = 0;
      uVar33 = 0xffffffff;
      uVar35 = 0;
      auVar19 = auStack_210;
    }
    else {
      uStack_240 = 0;
      pdStack_248 = (double *)0x0;
      uStack_244 = 0;
      iStack_278 = 0;
      puStack_280 = (uint *)0x0;
      iStack_27c = 0;
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x0;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 0.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xffffffff;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = 0xffffffff;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
      }
      if (uStack_20c == 0) {
        uVar31 = 0;
      }
      else {
        iVar49 = uStack_20c << 2;
        auVar19 = auStack_210;
        do {
          auStack_78._0_4_ = *(undefined4 *)auVar19;
          uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
          pcVar26 = (char *)unnamed_function_7012(uVar20,0);
          dVar38 = *(double *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            dVar38 = 0.0;
          }
          puStack_28 = SUB84(dVar38,0);
          pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
          pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
          uStack_1b8._0_4_ = (float)&pdStack_248;
          auStack_1c0._4_4_ = &puStack_28;
          auStack_1c0._0_4_ = &pauStack_50;
          if (uStack_244 == uStack_240) {
            unnamed_function_566(auStack_1c0);
            pauVar22 = pauStack_50;
          }
          else {
            *(double *)*pauStack_50 = dVar38;
            pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
          }
          uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
          puStack_28 = puStack_280 + iStack_27c;
          uStack_1b8._0_4_ = (float)&puStack_280;
          auStack_1c0._4_4_ = auStack_78;
          auStack_1c0._0_4_ = &puStack_28;
          if (iStack_27c == iStack_278) {
            unnamed_function_350(auStack_1c0);
            puVar42 = puStack_28;
          }
          else {
            *puStack_28 = auStack_78._0_4_;
            puVar42 = puStack_28 + 1;
          }
          iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
          auVar19 = (undefined1  [4])((int)auVar19 + 4);
          iVar49 = iVar49 + -4;
        } while (iVar49 != 0);
        uVar31 = uStack_20c;
      }
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x3ff00000;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_240 == uStack_244) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 1.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xfffffffe;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
        }
        else {
          *puStack_28 = 0xfffffffe;
        }
      }
      if (1 < uStack_244) {
        iVar49 = 0;
        pdVar41 = pdStack_248;
        do {
          pdVar41 = pdVar41 + 1;
          if (dVar27 <= *pdVar41) goto code_r0x80b84da9;
          iVar49 = iVar49 + 1;
        } while (uStack_244 - 1 != iVar49);
      }
      if (uStack_244 < 2) {
        param5 = 1.0;
        uVar33 = *puStack_280;
        uVar31 = uVar33;
      }
      else {
        iVar49 = uStack_244 - 2;
code_r0x80b84da9:
        param5 = 1.0;
        dVar43 = pdStack_248[iVar49];
        dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
        if (0.0 < dVar38) {
          dVar38 = (dVar27 - dVar43) / dVar38;
          dVar43 = 1.0;
          if (dVar38 <= 1.0) {
            dVar43 = dVar38;
          }
          param5 = 0.0;
          if (0.0 <= dVar38) {
            param5 = dVar43;
          }
        }
        uVar33 = puStack_280[iVar49];
        uVar31 = (puStack_280 + iVar49)[1];
      }
      iStack_27c = 0;
      unnamed_function_14769(puStack_280);
      if (pdStack_248 != (double *)0x0) {
        uStack_244 = 0;
        unnamed_function_14769(pdStack_248);
      }
      uVar34 = uVar33 >> 0x1f;
      uVar35 = uVar31 >> 0x1f;
      auVar19 = auStack_210;
    }
    if (auVar19 != (undefined1  [4])0x0) {
      uStack_20c = 0;
      unnamed_function_14769(auVar19);
    }
    if ((uVar33 & uVar31) != 0xffffffff) {
      if (uVar34 == 0) {
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        uVar20 = unnamed_function_7012(uVar20,1);
        unnamed_function_11087(auStack_1c0,uVar20);
        if (uVar35 != 0) goto code_r0x80b84f5b;
code_r0x80b85004:
        uVar20 = unnamed_function_7012(pcVar21,uVar31);
        uVar20 = unnamed_function_7012(uVar20,1);
        unnamed_function_11087(auStack_210,uVar20);
      }
      else {
        auStack_1b0 = ZEXT816(0);
        uStack_1b8 = 1.0;
        auStack_1c0 = (undefined1  [8])0x3ff0000000000000;
        auStack_1a0 = ZEXT816(0);
        auStack_190 = ZEXT816(0);
        auStack_180._0_9_ = ZEXT89(0);
        auStack_180._9_7_ = 0;
        if (uVar35 == 0) goto code_r0x80b85004;
code_r0x80b84f5b:
        auStack_200 = ZEXT816(0);
        uStack_208 = 1.0;
        _auStack_210 = 1.0;
        auStack_1f0 = ZEXT816(0);
        auStack_1e0 = ZEXT816(0);
        auStack_1d0._0_9_ = ZEXT89(0);
        auStack_1d0._9_7_ = 0;
      }
      auVar44 = _auStack_210;
      dVar38 = unnamed_function_11086(&uStack_134,param5);
      auVar2 = _auStack_1c0;
      *(undefined8 *)(param1 + 0xb0) = 0x3ff0000000000000;
      piStack_230 = (int *)0x0;
      piStack_22c = (int *)0x0;
      uStack_228 = 0;
      piStack_224 = (int *)0x0;
      uStack_240 = 0;
      uStack_23c = 0;
      uStack_238 = 0;
      piStack_234 = (int *)0x0;
      pdStack_248 = (double *)CONCAT31(pdStack_248._1_3_,4);
      piStack_22c = (int *)export::_Znwm(0x18);
      piStack_22c[5] = 0;
      *piStack_22c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_22c + 1) = ZEXT816(0);
      piStack_230 = piStack_22c + 3;
      piStack_268 = (int *)0x0;
      piStack_264 = (int *)0x0;
      uStack_260 = 0;
      piStack_25c = (int *)0x0;
      iStack_278 = 0;
      uStack_274 = 0;
      uStack_270 = 0;
      piStack_26c = (int *)0x0;
      puStack_280 = (uint *)CONCAT31(puStack_280._1_3_,4);
      piStack_264 = (int *)export::_Znwm(0x18);
      piStack_264[5] = 0;
      *piStack_264 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_264 + 1) = ZEXT816(0);
      iStack_20 = 0;
      uStack_1c = 0;
      puStack_28 = (uint *)CONCAT31(puStack_28._1_3_,3);
      piStack_268 = piStack_264 + 3;
      puStack_14 = (undefined4 *)export::_Znwm(0x18);
      *puStack_14 = 0x174328;
      *(undefined8 *)(puStack_14 + 1) = 0;
      *(undefined2 *)((int)puStack_14 + 0x16) = 0xa00;
      *(undefined2 *)(puStack_14 + 5) = uRam00134736;
      *(undefined8 *)(puStack_14 + 3) = uRam0013472e;
      puStack_18 = puStack_14 + 3;
      auStack_10 = ZEXT816(0);
      auStack_3f0 = ZEXT816(0);
      auStack_408._4_4_ = pauStack_24;
      auStack_408._0_4_ = puStack_28;
      auStack_408._8_4_ = iStack_20;
      auStack_408._12_4_ = uStack_1c;
      uStack_3f8 = CONCAT44(puStack_14,puStack_18);
      unnamed_function_7013(&puStack_280,auStack_408);
      pauStack_50 = (undefined1 (*) [16])CONCAT31(pauStack_50._1_3_,2);
      dStack_428 = auVar2._0_8_;
      dVar43 = auVar2._8_8_;
      dStack_428 = dStack_428 + (auVar44._0_8_ - dStack_428) * dVar38;
      dVar43 = dVar43 + (auVar44._8_8_ - dVar43) * dVar38;
      uStack_40 = 0;
      auStack_38 = ZEXT816(0);
      uStack_420 = 0;
      auStack_418 = ZEXT816(0);
      uStack_430 = CONCAT44(uStack_4c,pauStack_50);
      dStack_48 = dStack_428;
      unnamed_function_7013(&puStack_280,&uStack_430);
      auStack_458._4_4_ = iStack_27c;
      auStack_458._0_4_ = puStack_280;
      auStack_458._8_4_ = iStack_278;
      auStack_458._12_4_ = uStack_274;
      uStack_68 = uStack_270;
      piStack_64 = piStack_26c;
      if (piStack_26c != (int *)0x0) {
        piStack_26c[1] = piStack_26c[1] + 1;
      }
      piStack_60 = piStack_268;
      piStack_5c = piStack_264;
      if (piStack_264 != (int *)0x0) {
        piStack_264[1] = piStack_264[1] + 1;
      }
      uStack_58 = uStack_260;
      piStack_54 = piStack_25c;
      if (piStack_25c != (int *)0x0) {
        piStack_25c[1] = piStack_25c[1] + 1;
      }
      uStack_438 = CONCAT44(piStack_25c,uStack_260);
      auStack_448._4_4_ = piStack_26c;
      auStack_448._0_4_ = uStack_270;
      auStack_448._8_4_ = piStack_268;
      auStack_448._12_4_ = piStack_264;
      auStack_78 = auStack_458;
      unnamed_function_7013(&pdStack_248,auStack_458);
      _auStack_88 = ZEXT816(0);
      uStack_98 = 0;
      uStack_90 = 0;
      piStack_8c = (int *)0x0;
      uStack_a0 = CONCAT31(uStack_a0._1_3_,4);
      puVar23 = (undefined4 *)export::_Znwm(0x18);
      puVar23[5] = 0;
      *puVar23 = 0x1743b8;
      *(undefined1 (*) [16])(puVar23 + 1) = ZEXT816(0);
      auStack_84._0_4_ = puVar23;
      uStack_c0 = 0;
      uStack_c8 = 3;
      auStack_88 = (undefined1  [4])(puVar23 + 3);
      puStack_b4 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_b4 + 0x17) = 8;
      *puStack_b4 = 0x174328;
      *(undefined8 *)(puStack_b4 + 1) = 0;
      *(undefined1 *)(puStack_b4 + 5) = 0;
      *(undefined8 *)(puStack_b4 + 3) = 0x6574617275746173;
      puStack_b8 = puStack_b4 + 3;
      auStack_b0 = ZEXT816(0);
      auStack_468 = ZEXT816(0);
      auStack_480._1_7_ = uStack_c7;
      auStack_480[0] = uStack_c8;
      auStack_480._8_8_ = uStack_c0;
      uStack_470 = CONCAT44(puStack_b4,puStack_b8);
      unnamed_function_7013(&uStack_a0,auStack_480);
      uStack_f0 = 2;
      uStack_e0 = 0;
      auStack_d8 = ZEXT816(0);
      uStack_498 = 0;
      auStack_490 = ZEXT816(0);
      uStack_4a8 = CONCAT71(uStack_ef,2);
      dStack_4a0 = dVar43;
      dStack_e8 = dVar43;
      unnamed_function_7013(&uStack_a0,&uStack_4a8);
      auStack_4d0._4_4_ = uStack_9c;
      auStack_4d0._0_4_ = uStack_a0;
      auStack_4d0._8_8_ = uStack_98;
      uStack_108 = uStack_90;
      piStack_104 = piStack_8c;
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      uStack_100 = auStack_88;
      iStack_fc = auStack_84._0_4_;
      if (auStack_84._0_4_ != 0) {
        *(int *)(auStack_84._0_4_ + 4) = *(int *)(auStack_84._0_4_ + 4) + 1;
      }
      uStack_f8 = auStack_84._4_4_;
      iStack_f4 = auStack_84._8_4_;
      if (auStack_84._8_4_ != 0) {
        *(int *)(auStack_84._8_4_ + 4) = *(int *)(auStack_84._8_4_ + 4) + 1;
      }
      uStack_4b0 = auStack_88._8_8_;
      auStack_4c0._4_4_ = piStack_8c;
      auStack_4c0._0_4_ = uStack_90;
      auStack_4c0._8_4_ = auStack_88;
      auStack_4c0._12_4_ = auStack_84._0_4_;
      auStack_118 = auStack_4d0;
      unnamed_function_7013(&pdStack_248,auStack_4d0);
      unnamed_function_11201(&pdStack_248,param1 + 0x380);
      uVar20 = auStack_84._8_4_;
      if (((int *)auStack_84._8_4_ != (int *)0x0) &&
         (iVar49 = *(int *)(auStack_84._8_4_ + 4), *(int *)(auStack_84._8_4_ + 4) = iVar49 + -1,
         iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,auStack_84._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._8_4_ + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = *(int *)(uVar20 + 8);
        if ((iVar49 == 0) || (*(int *)(uVar20 + 8) = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      uVar20 = auStack_84._0_4_;
      if (((int *)auStack_84._0_4_ != (int *)0x0) &&
         (iVar49 = *(int *)(auStack_84._0_4_ + 4), *(int *)(auStack_84._0_4_ + 4) = iVar49 + -1,
         iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,auStack_84._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_84._0_4_ + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = *(int *)(uVar20 + 8);
        if ((iVar49 == 0) || (*(int *)(uVar20 + 8) = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar49 = piStack_8c[1], piStack_8c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_8c);
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar49 = piStack_25c[1], piStack_25c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_264;
      if ((piStack_264 != (int *)0x0) &&
         (iVar49 = piStack_264[1], piStack_264[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_264);
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_26c;
      if ((piStack_26c != (int *)0x0) &&
         (iVar49 = piStack_26c[1], piStack_26c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_26c);
        (**(code **)((ulonglong)*(uint *)(*piStack_26c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar49 = piStack_224[1], piStack_224[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar49 = piStack_22c[1], piStack_22c[1] = iVar49 + -1, iVar49 == 0)) {
        uVar47 = CONCAT44(in_register_20000004,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar47);
        in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          uVar47 = CONCAT44(in_register_20000004,piVar16);
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(uVar47);
          in_register_20000004 = (undefined4)((ulonglong)uVar47 >> 0x20);
        }
      }
      piVar16 = piStack_234;
      if ((piStack_234 != (int *)0x0) &&
         (iVar49 = piStack_234[1], piStack_234[1] = iVar49 + -1, iVar49 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_234 + 8) * 4))
                  (CONCAT44(in_register_20000004,piStack_234));
        iVar49 = piVar16[2];
        if ((iVar49 == 0) || (piVar16[2] = iVar49 + -1, iVar49 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
        }
      }
      cVar18 = auStack_1b0[0];
      bVar1 = auStack_200[0] & 1;
      if (auStack_1b0[0] != '\0' || (auStack_200[0] & 1) != 0) {
        auStack_218[0] = 0;
        uStack_228 = 0;
        piStack_224 = (int *)0x0;
        uStack_220 = 0;
        uStack_238 = 0;
        piStack_234 = (int *)0x0;
        piStack_230 = (int *)0x0;
        piStack_22c = (int *)0x0;
        pdStack_248 = (double *)0x0;
        uStack_244 = 0;
        uStack_240 = 0;
        uStack_23c = 0;
        auStack_250[0] = 0;
        uStack_260 = 0;
        piStack_25c = (int *)0x0;
        uStack_258 = 0;
        uStack_270 = 0;
        piStack_26c = (int *)0x0;
        piStack_268 = (int *)0x0;
        piStack_264 = (int *)0x0;
        puStack_280 = (uint *)0x0;
        iStack_27c = 0;
        iStack_278 = 0;
        uStack_274 = 0;
        pauStack_28c = (undefined1 (*) [16])export::_Znwm(0x38);
        pauVar22 = (undefined1 (*) [16])(auStack_1b0 + 8);
        if (cVar18 == '\0') {
          pauVar22 = (undefined1 (*) [16])&pdStack_248;
        }
        *pauStack_28c = *pauVar22;
        pauStack_28c[1] = pauVar22[1];
        pauStack_28c[2] = pauVar22[2];
        pauStack_28c[3][0] = pauVar22[3][0];
        uStack_288 = 0x100000001;
        pauStack_298 = (undefined1 (*) [16])export::_Znwm(0x38);
        pauVar22 = (undefined1 (*) [16])(auStack_200 + 8);
        if (bVar1 == 0) {
          pauVar22 = (undefined1 (*) [16])&puStack_280;
        }
        *pauStack_298 = *pauVar22;
        pauStack_298[1] = pauVar22[1];
        pauStack_298[2] = pauVar22[2];
        pauStack_298[3][0] = pauVar22[3][0];
        uStack_294 = 0x100000001;
        unnamed_function_11088(&pauStack_50,&pauStack_28c,&pauStack_298,dVar38);
        if (pauStack_298 != (undefined1 (*) [16])0x0) {
          uStack_294 = uStack_294 & 0xffffffff00000000;
          unnamed_function_14769(pauStack_298);
        }
        if (pauStack_28c != (undefined1 (*) [16])0x0) {
          uStack_288 = uStack_288 & 0xffffffff00000000;
          unnamed_function_14769(pauStack_28c);
        }
        pauVar22 = pauStack_50;
        pauVar40 = (undefined1 (*) [16])(*(int *)(param1 + 0x16c) + *(int *)(param1 + 0x170) * 0x38)
        ;
        auStack_78._0_4_ = pauVar40;
        iStack_20 = param1 + 0x16c;
        pauStack_24 = pauStack_50;
        puStack_28 = (uint *)auStack_78;
        if (*(int *)(param1 + 0x170) == *(int *)(param1 + 0x174)) {
          unnamed_function_1454(&puStack_28);
          *(int *)(param1 + 0x170) = (auStack_78._0_4_ - *(int *)(param1 + 0x16c)) / 0x38;
          if (pauVar22 == (undefined1 (*) [16])0x0) goto code_r0x80b85b5b;
        }
        else {
          *(double *)pauVar40[3] = *(double *)pauStack_50[3];
          pauVar40[2] = pauStack_50[2];
          pauVar40[1] = pauStack_50[1];
          *pauVar40 = *pauStack_50;
          *(int *)(param1 + 0x170) = ((int)pauVar40 + (0x38 - *(int *)(param1 + 0x16c))) / 0x38;
        }
        uStack_4c = 0;
        unnamed_function_14769(pauVar22);
      }
    }
  }
code_r0x80b85b5b:
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uStack_208;
  _auStack_210 = auVar7 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 != 0) {
    do {
      uVar20 = unnamed_function_7012(pcVar21,puVar42);
      uVar20 = unnamed_function_7012(uVar20,1);
      auStack_1c0 = (undefined1  [8])0x400000000;
      auStack_1c0._0_4_ = 0x12f9bc;
      uStack_4d8 = auStack_1c0;
      iVar49 = unnamed_function_7015(uVar20,&uStack_4d8);
      if (iVar49 != 0) {
        pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
        uStack_1b8._0_4_ = (float)auStack_210;
        auStack_1c0._4_4_ = &puStack_280;
        auStack_1c0._0_4_ = &pdStack_248;
        puStack_280 = puVar42;
        if ((float)uStack_20c == (float)uStack_208) {
          unnamed_function_350(auStack_1c0);
          pdVar41 = pdStack_248;
        }
        else {
          *(uint **)pdStack_248 = puVar42;
          pdVar41 = (double *)((int)pdStack_248 + 4);
        }
        uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
      }
      puVar25 = (uint *)unnamed_function_7011(pcVar21);
      puVar42 = (uint *)((int)puVar42 + 1);
    } while (puVar42 < puVar25);
    if (uStack_20c == 0) {
      uVar31 = 0xffffffff;
      uVar34 = 0;
      uVar33 = 0xffffffff;
      uVar35 = 0;
      auVar19 = auStack_210;
    }
    else {
      uStack_240 = 0;
      pdStack_248 = (double *)0x0;
      uStack_244 = 0;
      iStack_278 = 0;
      puStack_280 = (uint *)0x0;
      iStack_27c = 0;
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x0;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 0.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xffffffff;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = 0xffffffff;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
      }
      if (uStack_20c == 0) {
        uVar31 = 0;
      }
      else {
        iVar49 = uStack_20c << 2;
        auVar19 = auStack_210;
        do {
          auStack_78._0_4_ = *(undefined4 *)auVar19;
          uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
          pcVar26 = (char *)unnamed_function_7012(uVar20,0);
          dVar38 = *(double *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            dVar38 = 0.0;
          }
          puStack_28 = SUB84(dVar38,0);
          pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
          pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
          uStack_1b8._0_4_ = (float)&pdStack_248;
          auStack_1c0._4_4_ = &puStack_28;
          auStack_1c0._0_4_ = &pauStack_50;
          if (uStack_244 == uStack_240) {
            unnamed_function_566(auStack_1c0);
            pauVar22 = pauStack_50;
          }
          else {
            *(double *)*pauStack_50 = dVar38;
            pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
          }
          uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
          puStack_28 = puStack_280 + iStack_27c;
          uStack_1b8._0_4_ = (float)&puStack_280;
          auStack_1c0._4_4_ = auStack_78;
          auStack_1c0._0_4_ = &puStack_28;
          if (iStack_27c == iStack_278) {
            unnamed_function_350(auStack_1c0);
            puVar42 = puStack_28;
          }
          else {
            *puStack_28 = auStack_78._0_4_;
            puVar42 = puStack_28 + 1;
          }
          iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
          auVar19 = (undefined1  [4])((int)auVar19 + 4);
          iVar49 = iVar49 + -4;
        } while (iVar49 != 0);
        uVar31 = uStack_20c;
      }
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x3ff00000;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_240 == uStack_244) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 1.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xfffffffe;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
        }
        else {
          *puStack_28 = 0xfffffffe;
        }
      }
      if (1 < uStack_244) {
        iVar49 = 0;
        pdVar41 = pdStack_248;
        do {
          pdVar41 = pdVar41 + 1;
          if (dVar27 <= *pdVar41) goto code_r0x80b86112;
          iVar49 = iVar49 + 1;
        } while (uStack_244 - 1 != iVar49);
      }
      if (uStack_244 < 2) {
        param5 = 1.0;
        uVar33 = *puStack_280;
        uVar31 = uVar33;
      }
      else {
        iVar49 = uStack_244 - 2;
code_r0x80b86112:
        param5 = 1.0;
        dVar43 = pdStack_248[iVar49];
        dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
        if (0.0 < dVar38) {
          dVar38 = (dVar27 - dVar43) / dVar38;
          dVar43 = 1.0;
          if (dVar38 <= 1.0) {
            dVar43 = dVar38;
          }
          param5 = 0.0;
          if (0.0 <= dVar38) {
            param5 = dVar43;
          }
        }
        uVar33 = puStack_280[iVar49];
        uVar31 = (puStack_280 + iVar49)[1];
      }
      iStack_27c = 0;
      unnamed_function_14769(puStack_280);
      if (pdStack_248 != (double *)0x0) {
        uStack_244 = 0;
        unnamed_function_14769(pdStack_248);
      }
      uVar34 = uVar31 >> 0x1f;
      uVar35 = uVar33 >> 0x1f;
      auVar19 = auStack_210;
    }
    if (auVar19 != (undefined1  [4])0x0) {
      uStack_20c = 0;
      unnamed_function_14769(auVar19);
    }
    if ((uVar33 & uVar31) != 0xffffffff) {
      if (uVar35 == 0) {
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_29c = 4;
        uStack_2a0 = 0x12f9bc;
        uStack_4e0 = 0x40012f9bc;
        uVar20 = unnamed_function_7014(uVar20,&uStack_4e0);
        unnamed_function_11078(auStack_1c0,uVar20,1);
code_r0x80b862c7:
        if (uVar34 == 0) goto code_r0x80b8633d;
code_r0x80b862cd:
        uStack_208._0_4_ = 0.0;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uStack_208;
        _auStack_210 = auVar9 << 0x40;
        uVar31 = *(uint *)(param2 + 0x98);
        if (uVar31 != 0) {
          if (0x4924924 < uVar31) goto code_r0x80b86fcb;
          uVar32 = *(undefined4 *)(param2 + 0x94);
          uVar20 = export::_Znwm(uVar31 * 0x38);
          uStack_208._0_4_ = (float)uVar31;
          iVar49 = uVar31 * 0x38 + -7;
          if (iVar49 != 0) {
            memory_copy(0,0,iVar49,uVar32,uVar20);
          }
          uStack_20c = uVar31;
          auStack_210 = (undefined1  [4])uVar20;
        }
      }
      else {
        uStack_1b8._0_4_ = 0.0;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uStack_1b8;
        _auStack_1c0 = auVar8 << 0x40;
        uVar33 = *(uint *)(param2 + 0x98);
        if (uVar33 == 0) goto code_r0x80b862c7;
        if (0x4924924 < uVar33) goto code_r0x80b86fcb;
        uVar32 = *(undefined4 *)(param2 + 0x94);
        uVar20 = export::_Znwm(uVar33 * 0x38);
        uStack_1b8._0_4_ = (float)uVar33;
        iVar49 = uVar33 * 0x38 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,uVar32,uVar20);
        }
        auStack_1c0._4_4_ = uVar33;
        auStack_1c0._0_4_ = uVar20;
        if (uVar34 != 0) goto code_r0x80b862cd;
code_r0x80b8633d:
        uVar20 = unnamed_function_7012(pcVar21,uVar31);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_2a4 = 4;
        uStack_2a8 = 0x12f9bc;
        uStack_4e8 = 0x40012f9bc;
        uVar20 = unnamed_function_7014(uVar20,&uStack_4e8);
        unnamed_function_11078(auStack_210,uVar20,1);
      }
      uStack_2ac = 0;
      uStack_2b4 = 0;
      uVar20 = auStack_1c0._4_4_;
      if (auStack_1c0._4_4_ != 0) {
        if (0x4924924 < (uint)auStack_1c0._4_4_) goto code_r0x80b86fcb;
        uVar32 = auStack_1c0._0_4_;
        iVar49 = auStack_1c0._4_4_ * 0x38;
        uVar24 = export::_Znwm(iVar49);
        uStack_2ac = uVar20;
        iVar49 = iVar49 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,uVar32,uVar24);
        }
        uStack_2b4 = CONCAT44(uVar20,uVar24);
      }
      uStack_2b8 = 0;
      uStack_2c0 = 0;
      uVar31 = uStack_20c;
      if (uStack_20c != 0) {
        if (0x4924924 < uStack_20c) goto code_r0x80b86fcb;
        auVar19 = auStack_210;
        iVar49 = uStack_20c * 0x38;
        uVar20 = export::_Znwm(iVar49);
        uStack_2b8 = uVar31;
        iVar49 = iVar49 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,auVar19,uVar20);
        }
        uStack_2c0 = CONCAT44(uVar31,uVar20);
      }
      dVar38 = unnamed_function_11086(&uStack_134,param5);
      unnamed_function_11088(&pdStack_248,&uStack_2b4,&uStack_2c0,dVar38);
      if (*(int *)(param1 + 0x16c) != 0) {
        *(undefined4 *)(param1 + 0x170) = 0;
        unnamed_function_14769(*(int *)(param1 + 0x16c));
      }
      *(double **)(param1 + 0x16c) = pdStack_248;
      *(ulonglong *)(param1 + 0x170) = CONCAT44(uStack_240,uStack_244);
      iVar49 = (int)uStack_2c0;
      if ((int)uStack_2c0 != 0) {
        uStack_2c0 = uStack_2c0 & 0xffffffff;
        unnamed_function_14769(iVar49);
      }
      iVar49 = (int)uStack_2b4;
      if ((int)uStack_2b4 != 0) {
        uStack_2b4 = uStack_2b4 & 0xffffffff;
        unnamed_function_14769(iVar49);
      }
      if (auStack_210 != (undefined1  [4])0x0) {
        uStack_20c = 0;
        unnamed_function_14769(auStack_210);
      }
      if (auStack_1c0._0_4_ != 0) {
        auStack_1c0._4_4_ = 0;
        unnamed_function_14769(auStack_1c0._0_4_);
      }
    }
  }
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uStack_208;
  _auStack_210 = auVar10 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 != 0) {
    do {
      uVar20 = unnamed_function_7012(pcVar21,puVar42);
      uVar20 = unnamed_function_7012(uVar20,1);
      auStack_1c0 = (undefined1  [8])0x800000000;
      auStack_1c0._0_4_ = 0x12f9e2;
      uStack_4f0 = auStack_1c0;
      iVar49 = unnamed_function_7015(uVar20,&uStack_4f0);
      if (iVar49 != 0) {
        pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
        uStack_1b8._0_4_ = (float)auStack_210;
        auStack_1c0._4_4_ = &puStack_280;
        auStack_1c0._0_4_ = &pdStack_248;
        puStack_280 = puVar42;
        if ((float)uStack_20c == (float)uStack_208) {
          unnamed_function_350(auStack_1c0);
          pdVar41 = pdStack_248;
        }
        else {
          *(uint **)pdStack_248 = puVar42;
          pdVar41 = (double *)((int)pdStack_248 + 4);
        }
        uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
      }
      puVar25 = (uint *)unnamed_function_7011(pcVar21);
      puVar42 = (uint *)((int)puVar42 + 1);
    } while (puVar42 < puVar25);
    if (uStack_20c == 0) {
      uVar31 = 0xffffffff;
      uVar34 = 0;
      uVar33 = 0xffffffff;
      uVar35 = 0;
      auVar19 = auStack_210;
    }
    else {
      uStack_240 = 0;
      pdStack_248 = (double *)0x0;
      uStack_244 = 0;
      iStack_278 = 0;
      puStack_280 = (uint *)0x0;
      iStack_27c = 0;
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x0;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 0.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xffffffff;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = 0xffffffff;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
      }
      if (uStack_20c == 0) {
        uVar31 = 0;
      }
      else {
        iVar49 = uStack_20c << 2;
        auVar19 = auStack_210;
        do {
          auStack_78._0_4_ = *(undefined4 *)auVar19;
          uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
          pcVar26 = (char *)unnamed_function_7012(uVar20,0);
          dVar38 = *(double *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            dVar38 = 0.0;
          }
          puStack_28 = SUB84(dVar38,0);
          pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
          pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
          uStack_1b8._0_4_ = (float)&pdStack_248;
          auStack_1c0._4_4_ = &puStack_28;
          auStack_1c0._0_4_ = &pauStack_50;
          if (uStack_244 == uStack_240) {
            unnamed_function_566(auStack_1c0);
            pauVar22 = pauStack_50;
          }
          else {
            *(double *)*pauStack_50 = dVar38;
            pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
          }
          uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
          puStack_28 = puStack_280 + iStack_27c;
          uStack_1b8._0_4_ = (float)&puStack_280;
          auStack_1c0._4_4_ = auStack_78;
          auStack_1c0._0_4_ = &puStack_28;
          if (iStack_27c == iStack_278) {
            unnamed_function_350(auStack_1c0);
            puVar42 = puStack_28;
          }
          else {
            *puStack_28 = auStack_78._0_4_;
            puVar42 = puStack_28 + 1;
          }
          iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
          auVar19 = (undefined1  [4])((int)auVar19 + 4);
          iVar49 = iVar49 + -4;
        } while (iVar49 != 0);
        uVar31 = uStack_20c;
      }
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x3ff00000;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_240 == uStack_244) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 1.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xfffffffe;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
        }
        else {
          *puStack_28 = 0xfffffffe;
        }
      }
      if (1 < uStack_244) {
        iVar49 = 0;
        pdVar41 = pdStack_248;
        do {
          pdVar41 = pdVar41 + 1;
          if (dVar27 <= *pdVar41) goto code_r0x80b86ad0;
          iVar49 = iVar49 + 1;
        } while (uStack_244 - 1 != iVar49);
      }
      if (uStack_244 < 2) {
        param5 = 1.0;
        uVar33 = *puStack_280;
        uVar31 = uVar33;
      }
      else {
        iVar49 = uStack_244 - 2;
code_r0x80b86ad0:
        param5 = 1.0;
        dVar43 = pdStack_248[iVar49];
        dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
        if (0.0 < dVar38) {
          dVar38 = (dVar27 - dVar43) / dVar38;
          dVar43 = 1.0;
          if (dVar38 <= 1.0) {
            dVar43 = dVar38;
          }
          param5 = 0.0;
          if (0.0 <= dVar38) {
            param5 = dVar43;
          }
        }
        uVar33 = puStack_280[iVar49];
        uVar31 = (puStack_280 + iVar49)[1];
      }
      iStack_27c = 0;
      unnamed_function_14769(puStack_280);
      if (pdStack_248 != (double *)0x0) {
        uStack_244 = 0;
        unnamed_function_14769(pdStack_248);
      }
      uVar34 = uVar31 >> 0x1f;
      uVar35 = uVar33 >> 0x1f;
      auVar19 = auStack_210;
    }
    if (auVar19 != (undefined1  [4])0x0) {
      uStack_20c = 0;
      unnamed_function_14769(auVar19);
    }
    if ((uVar33 & uVar31) != 0xffffffff) {
      if (uVar35 == 0) {
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_2c4 = 8;
        uStack_2c8 = 0x12f9e2;
        uStack_4f8 = 0x80012f9e2;
        uVar20 = unnamed_function_7014(uVar20,&uStack_4f8);
        unnamed_function_11078(auStack_1c0,uVar20,0);
code_r0x80b86c85:
        if (uVar34 == 0) goto code_r0x80b86cfb;
code_r0x80b86c8b:
        uStack_208._0_4_ = 0.0;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uStack_208;
        _auStack_210 = auVar12 << 0x40;
        uVar31 = *(uint *)(param2 + 0x8c);
        if (uVar31 != 0) {
          if (0x4924924 < uVar31) goto code_r0x80b86fcb;
          uVar32 = *(undefined4 *)(param2 + 0x88);
          uVar20 = export::_Znwm(uVar31 * 0x38);
          uStack_208._0_4_ = (float)uVar31;
          iVar49 = uVar31 * 0x38 + -7;
          if (iVar49 != 0) {
            memory_copy(0,0,iVar49,uVar32,uVar20);
          }
          uStack_20c = uVar31;
          auStack_210 = (undefined1  [4])uVar20;
        }
      }
      else {
        uStack_1b8._0_4_ = 0.0;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uStack_1b8;
        _auStack_1c0 = auVar11 << 0x40;
        uVar33 = *(uint *)(param2 + 0x8c);
        if (uVar33 == 0) goto code_r0x80b86c85;
        if (0x4924924 < uVar33) goto code_r0x80b86fcb;
        uVar32 = *(undefined4 *)(param2 + 0x88);
        uVar20 = export::_Znwm(uVar33 * 0x38);
        uStack_1b8._0_4_ = (float)uVar33;
        iVar49 = uVar33 * 0x38 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,uVar32,uVar20);
        }
        auStack_1c0._4_4_ = uVar33;
        auStack_1c0._0_4_ = uVar20;
        if (uVar34 != 0) goto code_r0x80b86c8b;
code_r0x80b86cfb:
        uVar20 = unnamed_function_7012(pcVar21,uVar31);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_2cc = 8;
        uStack_2d0 = 0x12f9e2;
        uStack_500 = 0x80012f9e2;
        uVar20 = unnamed_function_7014(uVar20,&uStack_500);
        unnamed_function_11078(auStack_210,uVar20,0);
      }
      uStack_2d4 = 0;
      uStack_2dc = 0;
      uVar20 = auStack_1c0._4_4_;
      if (auStack_1c0._4_4_ != 0) {
        if (0x4924924 < (uint)auStack_1c0._4_4_) goto code_r0x80b86fcb;
        uVar32 = auStack_1c0._0_4_;
        iVar49 = auStack_1c0._4_4_ * 0x38;
        uVar24 = export::_Znwm(iVar49);
        uStack_2d4 = uVar20;
        iVar49 = iVar49 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,uVar32,uVar24);
        }
        uStack_2dc = CONCAT44(uVar20,uVar24);
      }
      uStack_2e0 = 0;
      uStack_2e8 = 0;
      uVar31 = uStack_20c;
      if (uStack_20c != 0) {
        if (0x4924924 < uStack_20c) {
code_r0x80b86fcb:
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        auVar19 = auStack_210;
        iVar49 = uStack_20c * 0x38;
        uVar20 = export::_Znwm(iVar49);
        uStack_2e0 = uVar31;
        iVar49 = iVar49 + -7;
        if (iVar49 != 0) {
          memory_copy(0,0,iVar49,auVar19,uVar20);
        }
        uStack_2e8 = CONCAT44(uVar31,uVar20);
      }
      dVar38 = unnamed_function_11086(&uStack_134,param5);
      unnamed_function_11088(&pdStack_248,&uStack_2dc,&uStack_2e8,dVar38);
      if (*(int *)(param1 + 0x1e8) != 0) {
        *(undefined4 *)(param1 + 0x1ec) = 0;
        unnamed_function_14769(*(int *)(param1 + 0x1e8));
      }
      *(double **)(param1 + 0x1e8) = pdStack_248;
      *(ulonglong *)(param1 + 0x1ec) = CONCAT44(uStack_240,uStack_244);
      iVar49 = (int)uStack_2e8;
      if ((int)uStack_2e8 != 0) {
        uStack_2e8 = uStack_2e8 & 0xffffffff;
        unnamed_function_14769(iVar49);
      }
      iVar49 = (int)uStack_2dc;
      if ((int)uStack_2dc != 0) {
        uStack_2dc = uStack_2dc & 0xffffffff;
        unnamed_function_14769(iVar49);
      }
      if (auStack_210 != (undefined1  [4])0x0) {
        uStack_20c = 0;
        unnamed_function_14769(auStack_210);
      }
      if (auStack_1c0._0_4_ != 0) {
        auStack_1c0._4_4_ = 0;
        unnamed_function_14769(auStack_1c0._0_4_);
      }
    }
  }
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uStack_208;
  _auStack_210 = auVar13 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 != 0) {
    do {
      uVar20 = unnamed_function_7012(pcVar21,puVar42);
      uVar20 = unnamed_function_7012(uVar20,1);
      auStack_1c0 = (undefined1  [8])0x500000000;
      auStack_1c0._0_4_ = 0x137288;
      uStack_508 = auStack_1c0;
      iVar49 = unnamed_function_7015(uVar20,&uStack_508);
      if (iVar49 != 0) {
        pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
        uStack_1b8._0_4_ = (float)auStack_210;
        auStack_1c0._4_4_ = &puStack_280;
        auStack_1c0._0_4_ = &pdStack_248;
        puStack_280 = puVar42;
        if ((float)uStack_20c == (float)uStack_208) {
          unnamed_function_350(auStack_1c0);
          pdVar41 = pdStack_248;
        }
        else {
          *(uint **)pdStack_248 = puVar42;
          pdVar41 = (double *)((int)pdStack_248 + 4);
        }
        uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
      }
      puVar25 = (uint *)unnamed_function_7011(pcVar21);
      puVar42 = (uint *)((int)puVar42 + 1);
    } while (puVar42 < puVar25);
    if (uStack_20c == 0) {
      uVar31 = 0xffffffff;
      uVar34 = 0;
      uVar33 = 0xffffffff;
      uVar35 = 0;
      auVar19 = auStack_210;
    }
    else {
      uStack_240 = 0;
      pdStack_248 = (double *)0x0;
      uStack_244 = 0;
      iStack_278 = 0;
      puStack_280 = (uint *)0x0;
      iStack_27c = 0;
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x0;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 0.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xffffffff;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = 0xffffffff;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
      }
      if (uStack_20c == 0) {
        uVar31 = 0;
      }
      else {
        iVar49 = uStack_20c << 2;
        auVar19 = auStack_210;
        do {
          auStack_78._0_4_ = *(undefined4 *)auVar19;
          uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
          pcVar26 = (char *)unnamed_function_7012(uVar20,0);
          dVar38 = *(double *)(pcVar26 + 8);
          if (1 < (byte)(*pcVar26 - 1U)) {
            dVar38 = 0.0;
          }
          puStack_28 = SUB84(dVar38,0);
          pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
          pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
          uStack_1b8._0_4_ = (float)&pdStack_248;
          auStack_1c0._4_4_ = &puStack_28;
          auStack_1c0._0_4_ = &pauStack_50;
          if (uStack_244 == uStack_240) {
            unnamed_function_566(auStack_1c0);
            pauVar22 = pauStack_50;
          }
          else {
            *(double *)*pauStack_50 = dVar38;
            pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
          }
          uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
          puStack_28 = puStack_280 + iStack_27c;
          uStack_1b8._0_4_ = (float)&puStack_280;
          auStack_1c0._4_4_ = auStack_78;
          auStack_1c0._0_4_ = &puStack_28;
          if (iStack_27c == iStack_278) {
            unnamed_function_350(auStack_1c0);
            puVar42 = puStack_28;
          }
          else {
            *puStack_28 = auStack_78._0_4_;
            puVar42 = puStack_28 + 1;
          }
          iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
          auVar19 = (undefined1  [4])((int)auVar19 + 4);
          iVar49 = iVar49 + -4;
        } while (iVar49 != 0);
        uVar31 = uStack_20c;
      }
      uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
      pcVar26 = (char *)unnamed_function_7012(uVar20,0);
      if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
        puStack_28 = (uint *)0x0;
        pauStack_24 = (undefined1 (*) [16])0x3ff00000;
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_240 == uStack_244) {
          unnamed_function_566(auStack_1c0);
        }
        else {
          *(double *)*pauStack_50 = 1.0;
          pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
        pauStack_50 = (undefined1 (*) [16])0xfffffffe;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = &pauStack_50;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
        }
        else {
          *puStack_28 = 0xfffffffe;
        }
      }
      if (1 < uStack_244) {
        iVar49 = 0;
        pdVar41 = pdStack_248;
        do {
          pdVar41 = pdVar41 + 1;
          if (dVar27 <= *pdVar41) goto code_r0x80b87494;
          iVar49 = iVar49 + 1;
        } while (uStack_244 - 1 != iVar49);
      }
      if (uStack_244 < 2) {
        param5 = 1.0;
        uVar33 = *puStack_280;
        uVar31 = uVar33;
      }
      else {
        iVar49 = uStack_244 - 2;
code_r0x80b87494:
        param5 = 1.0;
        dVar43 = pdStack_248[iVar49];
        dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
        if (0.0 < dVar38) {
          dVar38 = (dVar27 - dVar43) / dVar38;
          dVar43 = 1.0;
          if (dVar38 <= 1.0) {
            dVar43 = dVar38;
          }
          param5 = 0.0;
          if (0.0 <= dVar38) {
            param5 = dVar43;
          }
        }
        uVar33 = puStack_280[iVar49];
        uVar31 = (puStack_280 + iVar49)[1];
      }
      iStack_27c = 0;
      unnamed_function_14769(puStack_280);
      if (pdStack_248 != (double *)0x0) {
        uStack_244 = 0;
        unnamed_function_14769(pdStack_248);
      }
      uVar34 = uVar33 >> 0x1f;
      uVar35 = uVar31 >> 0x1f;
      auVar19 = auStack_210;
    }
    if (auVar19 != (undefined1  [4])0x0) {
      uStack_20c = 0;
      unnamed_function_14769(auVar19);
    }
    if ((uVar33 & uVar31) != 0xffffffff) {
      if (uVar34 == 0) {
        uVar20 = unnamed_function_7012(pcVar21,uVar33);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_2ec = 5;
        uStack_2f0 = 0x137288;
        uStack_510 = 0x500137288;
        uVar20 = unnamed_function_7014(uVar20,&uStack_510);
        auStack_300 = ZEXT816(0);
        auStack_520 = ZEXT816(0);
        unnamed_function_11191(auStack_1c0,uVar20,auStack_520);
        if (uVar35 != 0) goto code_r0x80b87622;
code_r0x80b87632:
        uVar20 = unnamed_function_7012(pcVar21,uVar31);
        uVar20 = unnamed_function_7012(uVar20,1);
        uStack_304 = 5;
        uStack_308 = 0x137288;
        uStack_528 = 0x500137288;
        uVar20 = unnamed_function_7014(uVar20,&uStack_528);
        auStack_318 = ZEXT816(0);
        auStack_538 = ZEXT816(0);
        unnamed_function_11191(auStack_210,uVar20,auStack_538);
      }
      else {
        _auStack_1c0 = *(undefined1 (*) [16])(param2 + 100);
        if (uVar35 == 0) goto code_r0x80b87632;
code_r0x80b87622:
        _auStack_210 = *(undefined1 (*) [16])(param2 + 100);
      }
      *(undefined1 *)(param1 + 0x1a0) = 1;
      dVar38 = unnamed_function_11086(&uStack_134,param5);
      dVar43 = dVar38 * (double)(uStack_208._4_4_ - uStack_1b8._4_4_) + (double)uStack_1b8._4_4_;
      if (dVar43 <= 1e-06) {
        uVar47 = 0;
        fVar46 = 0.0;
        fVar48 = 0.0;
      }
      else {
        fVar46 = uStack_1b8._4_4_ * auStack_1c0._0_4_;
        fVar48 = uStack_1b8._4_4_ * auStack_1c0._4_4_;
        uVar47 = CONCAT44((float)(((double)(auStack_210._4_4_ * uStack_208._4_4_ - fVar48) * dVar38
                                  + (double)fVar48) / dVar43),
                          (float)(((double)(auStack_210 * uStack_208._4_4_ - fVar46) * dVar38 +
                                  (double)fVar46) / dVar43));
        fVar46 = (float)(((double)((float)uStack_208 * uStack_208._4_4_ -
                                  uStack_1b8._4_4_ * (float)uStack_1b8) * dVar38 +
                         (double)(uStack_1b8._4_4_ * (float)uStack_1b8)) / dVar43);
        fVar48 = (float)dVar43;
      }
      *(float *)(param1 + 0x1b0) = fVar48;
      *(float *)(param1 + 0x1ac) = fVar46;
      *(undefined8 *)(param1 + 0x1a4) = uVar47;
    }
  }
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uStack_208;
  _auStack_210 = auVar14 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 == 0) goto code_r0x80b88042;
  do {
    uVar20 = unnamed_function_7012(pcVar21,puVar42);
    uVar20 = unnamed_function_7012(uVar20,1);
    auStack_1c0 = (undefined1  [8])0x200000000;
    auStack_1c0._0_4_ = 0x13ffca;
    uStack_540 = auStack_1c0;
    iVar49 = unnamed_function_7015(uVar20,&uStack_540);
    if (iVar49 != 0) {
      pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
      uStack_1b8._0_4_ = (float)auStack_210;
      auStack_1c0._4_4_ = &puStack_280;
      auStack_1c0._0_4_ = &pdStack_248;
      puStack_280 = puVar42;
      if ((float)uStack_20c == (float)uStack_208) {
        unnamed_function_350(auStack_1c0);
        pdVar41 = pdStack_248;
      }
      else {
        *(uint **)pdStack_248 = puVar42;
        pdVar41 = (double *)((int)pdStack_248 + 4);
      }
      uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
    }
    puVar25 = (uint *)unnamed_function_7011(pcVar21);
    puVar42 = (uint *)((int)puVar42 + 1);
  } while (puVar42 < puVar25);
  if (uStack_20c == 0) {
    uVar31 = 0xffffffff;
    uVar34 = 0;
    uVar33 = 0xffffffff;
    uVar35 = 0;
    auVar19 = auStack_210;
  }
  else {
    uStack_240 = 0;
    pdStack_248 = (double *)0x0;
    uStack_244 = 0;
    iStack_278 = 0;
    puStack_280 = (uint *)0x0;
    iStack_27c = 0;
    uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
    pcVar26 = (char *)unnamed_function_7012(uVar20,0);
    if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
      puStack_28 = (uint *)0x0;
      pauStack_24 = (undefined1 (*) [16])0x0;
      pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
      uStack_1b8._0_4_ = (float)&pdStack_248;
      auStack_1c0._4_4_ = &puStack_28;
      auStack_1c0._0_4_ = &pauStack_50;
      if (uStack_244 == uStack_240) {
        unnamed_function_566(auStack_1c0);
      }
      else {
        *(double *)*pauStack_50 = 0.0;
        pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
      }
      uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
      pauStack_50 = (undefined1 (*) [16])0xffffffff;
      puStack_28 = puStack_280 + iStack_27c;
      uStack_1b8._0_4_ = (float)&puStack_280;
      auStack_1c0._4_4_ = &pauStack_50;
      auStack_1c0._0_4_ = &puStack_28;
      if (iStack_27c == iStack_278) {
        unnamed_function_350(auStack_1c0);
        puVar42 = puStack_28;
      }
      else {
        *puStack_28 = 0xffffffff;
        puVar42 = puStack_28 + 1;
      }
      iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
    }
    if (uStack_20c == 0) {
      uVar31 = 0;
    }
    else {
      iVar49 = uStack_20c << 2;
      auVar19 = auStack_210;
      do {
        auStack_78._0_4_ = *(undefined4 *)auVar19;
        uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
        pcVar26 = (char *)unnamed_function_7012(uVar20,0);
        dVar38 = *(double *)(pcVar26 + 8);
        if (1 < (byte)(*pcVar26 - 1U)) {
          dVar38 = 0.0;
        }
        puStack_28 = SUB84(dVar38,0);
        pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
          pauVar22 = pauStack_50;
        }
        else {
          *(double *)*pauStack_50 = dVar38;
          pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = auStack_78;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = auStack_78._0_4_;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
        auVar19 = (undefined1  [4])((int)auVar19 + 4);
        iVar49 = iVar49 + -4;
      } while (iVar49 != 0);
      uVar31 = uStack_20c;
    }
    uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
    pcVar26 = (char *)unnamed_function_7012(uVar20,0);
    if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
      puStack_28 = (uint *)0x0;
      pauStack_24 = (undefined1 (*) [16])0x3ff00000;
      pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
      uStack_1b8._0_4_ = (float)&pdStack_248;
      auStack_1c0._4_4_ = &puStack_28;
      auStack_1c0._0_4_ = &pauStack_50;
      if (uStack_240 == uStack_244) {
        unnamed_function_566(auStack_1c0);
      }
      else {
        *(double *)*pauStack_50 = 1.0;
        pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
      }
      uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
      pauStack_50 = (undefined1 (*) [16])0xfffffffe;
      puStack_28 = puStack_280 + iStack_27c;
      uStack_1b8._0_4_ = (float)&puStack_280;
      auStack_1c0._4_4_ = &pauStack_50;
      auStack_1c0._0_4_ = &puStack_28;
      if (iStack_27c == iStack_278) {
        unnamed_function_350(auStack_1c0);
      }
      else {
        *puStack_28 = 0xfffffffe;
      }
    }
    if (1 < uStack_244) {
      iVar49 = 0;
      pdVar41 = pdStack_248;
      do {
        pdVar41 = pdVar41 + 1;
        if (dVar27 <= *pdVar41) goto code_r0x80b87d44;
        iVar49 = iVar49 + 1;
      } while (uStack_244 - 1 != iVar49);
    }
    if (uStack_244 < 2) {
      param5 = 1.0;
      uVar33 = *puStack_280;
      uVar31 = uVar33;
    }
    else {
      iVar49 = uStack_244 - 2;
code_r0x80b87d44:
      param5 = 1.0;
      dVar43 = pdStack_248[iVar49];
      dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
      if (0.0 < dVar38) {
        dVar38 = (dVar27 - dVar43) / dVar38;
        dVar43 = 1.0;
        if (dVar38 <= 1.0) {
          dVar43 = dVar38;
        }
        param5 = 0.0;
        if (0.0 <= dVar38) {
          param5 = dVar43;
        }
      }
      uVar33 = puStack_280[iVar49];
      uVar31 = (puStack_280 + iVar49)[1];
    }
    iStack_27c = 0;
    unnamed_function_14769(puStack_280);
    if (pdStack_248 != (double *)0x0) {
      uStack_244 = 0;
      unnamed_function_14769(pdStack_248);
    }
    uVar34 = uVar33 >> 0x1f;
    uVar35 = uVar31 >> 0x1f;
    auVar19 = auStack_210;
  }
  if (auVar19 != (undefined1  [4])0x0) {
    uStack_20c = 0;
    unnamed_function_14769(auVar19);
  }
  if ((uVar33 & uVar31) == 0xffffffff) goto code_r0x80b88042;
  if (uVar34 == 0) {
    uVar20 = unnamed_function_7012(pcVar21,uVar33);
    uVar20 = unnamed_function_7012(uVar20,1);
    uStack_31c = 2;
    uStack_320 = 0x13ffca;
    uStack_548 = 0x20013ffca;
    uVar20 = unnamed_function_7014(uVar20,&uStack_548);
    auStack_330 = ZEXT816(0);
    auStack_558 = ZEXT816(0);
    unnamed_function_11191(auStack_1c0,uVar20,auStack_558);
    if (uVar35 != 0) goto code_r0x80b87ed1;
code_r0x80b87ee2:
    uVar20 = unnamed_function_7012(pcVar21,uVar31);
    uVar20 = unnamed_function_7012(uVar20,1);
    uStack_334 = 2;
    uStack_338 = 0x13ffca;
    uStack_560 = 0x20013ffca;
    uVar20 = unnamed_function_7014(uVar20,&uStack_560);
    auStack_348 = ZEXT816(0);
    auStack_570 = ZEXT816(0);
    unnamed_function_11191(auStack_210,uVar20,auStack_570);
  }
  else {
    _auStack_1c0 = *(undefined1 (*) [16])(param2 + 0xa4);
    if (uVar35 == 0) goto code_r0x80b87ee2;
code_r0x80b87ed1:
    _auStack_210 = *(undefined1 (*) [16])(param2 + 0xa4);
  }
  *(undefined1 *)(param1 + 0x108) = 1;
  dVar38 = unnamed_function_11086(&uStack_134,param5);
  dVar43 = dVar38 * (double)(uStack_208._4_4_ - uStack_1b8._4_4_) + (double)uStack_1b8._4_4_;
  if (dVar43 <= 1e-06) {
    uVar47 = 0;
    fVar46 = 0.0;
    fVar48 = 0.0;
  }
  else {
    fVar46 = uStack_1b8._4_4_ * auStack_1c0._0_4_;
    fVar48 = uStack_1b8._4_4_ * auStack_1c0._4_4_;
    uVar47 = CONCAT44((float)(((double)(auStack_210._4_4_ * uStack_208._4_4_ - fVar48) * dVar38 +
                              (double)fVar48) / dVar43),
                      (float)(((double)(auStack_210 * uStack_208._4_4_ - fVar46) * dVar38 +
                              (double)fVar46) / dVar43));
    fVar46 = (float)(((double)((float)uStack_208 * uStack_208._4_4_ -
                              uStack_1b8._4_4_ * (float)uStack_1b8) * dVar38 +
                     (double)(uStack_1b8._4_4_ * (float)uStack_1b8)) / dVar43);
    fVar48 = (float)dVar43;
  }
  *(float *)(param1 + 0x118) = fVar48;
  *(float *)(param1 + 0x114) = fVar46;
  *(undefined8 *)(param1 + 0x10c) = uVar47;
code_r0x80b88042:
  puVar42 = (uint *)0x0;
  uStack_208._0_4_ = 0.0;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uStack_208;
  _auStack_210 = auVar15 << 0x40;
  iVar49 = unnamed_function_7011(pcVar21);
  if (iVar49 == 0) {
    return;
  }
  do {
    uVar20 = unnamed_function_7012(pcVar21,puVar42);
    uVar20 = unnamed_function_7012(uVar20,1);
    auStack_1c0 = (undefined1  [8])0x700000000;
    auStack_1c0._0_4_ = 0x12e523;
    uStack_578 = auStack_1c0;
    iVar49 = unnamed_function_7015(uVar20,&uStack_578);
    if (iVar49 != 0) {
      pdStack_248 = (double *)((int)auStack_210 + uStack_20c * 4);
      uStack_1b8._0_4_ = (float)auStack_210;
      auStack_1c0._4_4_ = &puStack_280;
      auStack_1c0._0_4_ = &pdStack_248;
      puStack_280 = puVar42;
      if ((float)uStack_20c == (float)uStack_208) {
        unnamed_function_350(auStack_1c0);
        pdVar41 = pdStack_248;
      }
      else {
        *(uint **)pdStack_248 = puVar42;
        pdVar41 = (double *)((int)pdStack_248 + 4);
      }
      uStack_20c = (int)pdVar41 - (int)auStack_210 >> 2;
    }
    puVar25 = (uint *)unnamed_function_7011(pcVar21);
    puVar42 = (uint *)((int)puVar42 + 1);
  } while (puVar42 < puVar25);
  if (uStack_20c == 0) {
    uVar31 = 0xffffffff;
    uVar34 = 0;
    uVar33 = 0xffffffff;
    uVar35 = 0;
    auVar19 = auStack_210;
  }
  else {
    uStack_240 = 0;
    pdStack_248 = (double *)0x0;
    uStack_244 = 0;
    iStack_278 = 0;
    puStack_280 = (uint *)0x0;
    iStack_27c = 0;
    uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auStack_210);
    pcVar26 = (char *)unnamed_function_7012(uVar20,0);
    if (((byte)(*pcVar26 - 1U) < 2) && (0.0 < *(double *)(pcVar26 + 8))) {
      puStack_28 = (uint *)0x0;
      pauStack_24 = (undefined1 (*) [16])0x0;
      pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
      uStack_1b8._0_4_ = (float)&pdStack_248;
      auStack_1c0._4_4_ = &puStack_28;
      auStack_1c0._0_4_ = &pauStack_50;
      if (uStack_244 == uStack_240) {
        unnamed_function_566(auStack_1c0);
      }
      else {
        *(double *)*pauStack_50 = 0.0;
        pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
      }
      uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
      pauStack_50 = (undefined1 (*) [16])0xffffffff;
      puStack_28 = puStack_280 + iStack_27c;
      uStack_1b8._0_4_ = (float)&puStack_280;
      auStack_1c0._4_4_ = &pauStack_50;
      auStack_1c0._0_4_ = &puStack_28;
      if (iStack_27c == iStack_278) {
        unnamed_function_350(auStack_1c0);
        puVar42 = puStack_28;
      }
      else {
        *puStack_28 = 0xffffffff;
        puVar42 = puStack_28 + 1;
      }
      iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
    }
    if (uStack_20c == 0) {
      uVar31 = 0;
    }
    else {
      iVar49 = uStack_20c << 2;
      auVar19 = auStack_210;
      do {
        auStack_78._0_4_ = *(undefined4 *)auVar19;
        uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)auVar19);
        pcVar26 = (char *)unnamed_function_7012(uVar20,0);
        dVar38 = *(double *)(pcVar26 + 8);
        if (1 < (byte)(*pcVar26 - 1U)) {
          dVar38 = 0.0;
        }
        puStack_28 = SUB84(dVar38,0);
        pauStack_24 = (undefined1 (*) [16])((ulonglong)dVar38 >> 0x20);
        pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
        uStack_1b8._0_4_ = (float)&pdStack_248;
        auStack_1c0._4_4_ = &puStack_28;
        auStack_1c0._0_4_ = &pauStack_50;
        if (uStack_244 == uStack_240) {
          unnamed_function_566(auStack_1c0);
          pauVar22 = pauStack_50;
        }
        else {
          *(double *)*pauStack_50 = dVar38;
          pauVar22 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
        }
        uStack_244 = (int)pauVar22 - (int)pdStack_248 >> 3;
        puStack_28 = puStack_280 + iStack_27c;
        uStack_1b8._0_4_ = (float)&puStack_280;
        auStack_1c0._4_4_ = auStack_78;
        auStack_1c0._0_4_ = &puStack_28;
        if (iStack_27c == iStack_278) {
          unnamed_function_350(auStack_1c0);
          puVar42 = puStack_28;
        }
        else {
          *puStack_28 = auStack_78._0_4_;
          puVar42 = puStack_28 + 1;
        }
        iStack_27c = (int)puVar42 - (int)puStack_280 >> 2;
        auVar19 = (undefined1  [4])((int)auVar19 + 4);
        iVar49 = iVar49 + -4;
      } while (iVar49 != 0);
      uVar31 = uStack_20c;
    }
    uVar20 = unnamed_function_7012(pcVar21,*(undefined4 *)((int)auStack_210 + (uVar31 + -1) * 4));
    pcVar26 = (char *)unnamed_function_7012(uVar20,0);
    if (((byte)(*pcVar26 - 3U) < 0xfe) || (*(double *)(pcVar26 + 8) < 1.0)) {
      puStack_28 = (uint *)0x0;
      pauStack_24 = (undefined1 (*) [16])0x3ff00000;
      pauStack_50 = (undefined1 (*) [16])(pdStack_248 + uStack_244);
      uStack_1b8._0_4_ = (float)&pdStack_248;
      auStack_1c0._4_4_ = &puStack_28;
      auStack_1c0._0_4_ = &pauStack_50;
      if (uStack_240 == uStack_244) {
        unnamed_function_566(auStack_1c0);
      }
      else {
        *(double *)*pauStack_50 = 1.0;
        pauStack_50 = (undefined1 (*) [16])((int)*pauStack_50 + 8);
      }
      uStack_244 = (int)pauStack_50 - (int)pdStack_248 >> 3;
      pauStack_50 = (undefined1 (*) [16])0xfffffffe;
      puStack_28 = puStack_280 + iStack_27c;
      uStack_1b8._0_4_ = (float)&puStack_280;
      auStack_1c0._4_4_ = &pauStack_50;
      auStack_1c0._0_4_ = &puStack_28;
      if (iStack_27c == iStack_278) {
        unnamed_function_350(auStack_1c0);
      }
      else {
        *puStack_28 = 0xfffffffe;
      }
    }
    if (1 < uStack_244) {
      iVar49 = 0;
      pdVar41 = pdStack_248;
      do {
        pdVar41 = pdVar41 + 1;
        if (dVar27 <= *pdVar41) goto code_r0x80b885ef;
        iVar49 = iVar49 + 1;
      } while (uStack_244 - 1 != iVar49);
    }
    if (uStack_244 < 2) {
      param5 = 1.0;
      uVar33 = *puStack_280;
      uVar31 = uVar33;
    }
    else {
      iVar49 = uStack_244 - 2;
code_r0x80b885ef:
      param5 = 1.0;
      dVar43 = pdStack_248[iVar49];
      dVar38 = (pdStack_248 + iVar49)[1] - dVar43;
      if (0.0 < dVar38) {
        dVar38 = (dVar27 - dVar43) / dVar38;
        dVar27 = 1.0;
        if (dVar38 <= 1.0) {
          dVar27 = dVar38;
        }
        param5 = 0.0;
        if (0.0 <= dVar38) {
          param5 = dVar27;
        }
      }
      uVar33 = puStack_280[iVar49];
      uVar31 = (puStack_280 + iVar49)[1];
    }
    iStack_27c = 0;
    unnamed_function_14769(puStack_280);
    if (pdStack_248 != (double *)0x0) {
      uStack_244 = 0;
      unnamed_function_14769(pdStack_248);
    }
    uVar34 = uVar33 >> 0x1f;
    uVar35 = uVar31 >> 0x1f;
    auVar19 = auStack_210;
  }
  if (auVar19 != (undefined1  [4])0x0) {
    uStack_20c = 0;
    unnamed_function_14769(auVar19);
  }
  if ((uVar33 & uVar31) == 0xffffffff) {
    return;
  }
  if (uVar34 == 0) {
    uVar20 = unnamed_function_7012(pcVar21,uVar33);
    uVar20 = unnamed_function_7012(uVar20,1);
    uStack_34c = 7;
    uStack_350 = 0x12e523;
    uStack_580 = 0x70012e523;
    pcVar26 = (char *)unnamed_function_7014(uVar20,&uStack_580);
    dVar27 = *(double *)(pcVar26 + 8);
    if (1 < (byte)(*pcVar26 - 1U)) {
      dVar27 = 1.0;
    }
  }
  else {
    dVar27 = *(double *)(param2 + 0x40);
  }
  if (uVar35 == 0) {
    uVar20 = unnamed_function_7012(pcVar21,uVar31);
    uVar20 = unnamed_function_7012(uVar20,1);
    uStack_354 = 7;
    uStack_358 = 0x12e523;
    uStack_588 = 0x70012e523;
    pcVar21 = (char *)unnamed_function_7014(uVar20,&uStack_588);
    dVar38 = *(double *)(pcVar21 + 8);
    if (1 < (byte)(*pcVar21 - 1U)) {
      dVar38 = 1.0;
    }
  }
  else {
    dVar38 = *(double *)(param2 + 0x40);
  }
  dVar43 = unnamed_function_11086(&uStack_134,param5);
  *(double *)(param1 + 0x98) = (dVar38 - dVar27) * dVar43 + dVar27;
  return;
}



/* F11083   WASM index 11083  Address 0x80b887cd */

void unnamed_function_11083
               (undefined4 *param1,undefined4 param2,double param3,double param4,double param5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  double dVar5;
  uint uVar6;
  int param1_00;
  undefined4 uVar7;
  undefined4 param3_00;
  double dVar8;
  int iVar9;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 uStack_78;
  undefined8 uStack_74;
  undefined1 auStack_6c [16];
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined8 uStack_34;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar6 = *(uint *)*param1;
  iVar9 = *(int *)param1[1];
  if (uVar6 < *(uint *)(iVar9 + 0x438)) {
    *(uint *)*param1 = uVar6 + 1;
    param1_00 = *(int *)(*(int *)(iVar9 + 0x434) + uVar6 * 4);
    uVar7 = param1[2];
    uStack_8 = param2;
    uStack_4 = unnamed_function_14745(param2);
    uStack_120 = CONCAT44(uStack_4,uStack_8);
    uVar7 = unnamed_function_7014(uVar7,&uStack_120);
    auStack_a0 = ZEXT816(0x3ff0000000000000) << 0x40;
    auStack_b0._8_8_ = 0x3fe0000000000000;
    auStack_b0._0_8_ = 0x3fe0000000000000;
    auStack_c0._8_8_ = 0x3ff0000000000000;
    auStack_c0._0_8_ = 0x3ff0000000000000;
    auStack_d8[0] = 0;
    auStack_d0 = ZEXT816(0);
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_88 = 0;
    uStack_90 = 0x3ff0000000000000;
    auStack_6c = ZEXT816(0);
    uStack_5c = 0;
    uStack_34 = 0;
    uStack_58 = 0x4066800000000000;
    auStack_2c = ZEXT816(0);
    uStack_1c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    auStack_50 = ZEXT816(0);
    *(undefined8 *)(param1_00 + 0xd0) = 0;
    *(undefined1 (*) [16])(param1_00 + 0xc0) = ZEXT816(0);
    *(undefined8 *)(param1_00 + 0xe8) = 0x3ff0000000000000;
    *(undefined8 *)(param1_00 + 0xe0) = 0x3ff0000000000000;
    *(undefined8 *)(param1_00 + 0x98) = 0x3ff0000000000000;
    *(undefined1 *)(param1_00 + 0x90) = 1;
    uStack_dc = 5;
    uStack_e0 = 0x134eda;
    uStack_10 = 0;
    uStack_18 = 0x4066800000000000;
    uStack_128 = 0x500134eda;
    uVar2 = unnamed_function_7014(uVar7,&uStack_128);
    iVar9 = unnamed_function_7011(uVar2);
    if (iVar9 != 0) {
      uStack_10c = 5;
      uStack_110 = 0x134eda;
      uVar6 = 0;
      do {
        uStack_130 = CONCAT44(uStack_10c,uStack_110);
        uVar2 = unnamed_function_7014(uVar7,&uStack_130);
        pauVar3 = (undefined1 (*) [16])unnamed_function_7012(uVar2,uVar6);
        auStack_108 = *pauVar3;
        uStack_f8 = *(undefined4 *)pauVar3[1];
        piStack_f4 = *(int **)(pauVar3[1] + 4);
        if (piStack_f4 != (int *)0x0) {
          piStack_f4[1] = piStack_f4[1] + 1;
        }
        uStack_f0 = *(undefined4 *)(pauVar3[1] + 8);
        piStack_ec = *(int **)(pauVar3[1] + 0xc);
        if (piStack_ec != (int *)0x0) {
          piStack_ec[1] = piStack_ec[1] + 1;
        }
        uStack_e8 = *(undefined4 *)pauVar3[2];
        piStack_e4 = *(int **)(pauVar3[2] + 4);
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
        dVar5 = unnamed_function_11084
                          (auStack_108,param3 + *(double *)(param1[1] + 8),*(double *)param1[3]);
        if (dVar5 < 0.0) {
          *(undefined1 *)(param1_00 + 0x90) = 0;
        }
        else {
          uStack_114 = 6;
          uStack_118 = 0x13a330;
          param3_00 = param1[4];
          dVar5 = *(double *)param1[3];
          dVar8 = *(double *)(param1[1] + 8);
          uStack_138 = 0x60013a330;
          uVar2 = unnamed_function_7014(uVar7,&uStack_138);
          unnamed_function_11082
                    (param1_00,auStack_d8,param3_00,auStack_108,param3 + dVar8,dVar5,uVar2,param4,
                     param5);
        }
        piVar1 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar9 = piStack_e4[1], piStack_e4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_ec;
        if ((piStack_ec != (int *)0x0) &&
           (iVar9 = piStack_ec[1], piStack_ec[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_f4;
        if ((piStack_f4 != (int *)0x0) &&
           (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uStack_140 = CONCAT44(uStack_dc,uStack_e0);
        uVar2 = unnamed_function_7014(uVar7,&uStack_140);
        uVar4 = unnamed_function_7011(uVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
    }
  }
  return;
}



/* F11084   WASM index 11084  Address 0x80b88c6e */

double unnamed_function_11084(undefined4 param1,double param2,double param3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 param1_00;
  int iVar5;
  longlong *plVar6;
  double param2_00;
  double dVar7;
  double dVar8;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x135059;
  uStack_4 = 2;
  uStack_50 = 0x200135059;
  pcVar4 = (char *)unnamed_function_7014(param1,&uStack_50);
  uStack_c = 5;
  uStack_10 = 0x12efb5;
  param2_00 = *(double *)(pcVar4 + 8);
  cVar1 = *pcVar4;
  uStack_58 = 0x50012efb5;
  pcVar4 = (char *)unnamed_function_7014(param1,&uStack_58);
  uStack_24 = 4;
  uStack_28 = 0x13ba9a;
  dVar7 = *(double *)(pcVar4 + 8);
  cVar2 = *pcVar4;
  uStack_60 = 0x40013ba9a;
  pcVar4 = (char *)unnamed_function_7014(param1,&uStack_60);
  uStack_29 = 4;
  uStack_34 = 0x656e6f6e;
  if (1 < (byte)(cVar2 - 1U)) {
    dVar7 = 0.0;
  }
  dVar7 = (param3 - param2) - dVar7;
  plVar6 = *(longlong **)(pcVar4 + 0x10);
  if (*pcVar4 != '\x03') {
    plVar6 = (longlong *)&uStack_34;
  }
  uStack_30 = 0;
  if (*(char *)((int)plVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,(int)*plVar6,*(undefined4 *)((int)plVar6 + 4));
  }
  else {
    uStack_18 = (int)plVar6[1];
    uStack_20 = *plVar6;
  }
  if (dVar7 < 0.0) {
    dVar7 = -1.0;
    bVar3 = -1 < uStack_18._3_1_;
    iVar5 = uStack_20._4_4_;
    if (bVar3) {
      iVar5 = (int)uStack_18._3_1_;
    }
    if (iVar5 == 4) {
      dVar7 = 0.0;
      plVar6 = (longlong *)uStack_20;
      if (bVar3) {
        plVar6 = &uStack_20;
      }
      if ((int)*plVar6 != 0x68746f62) {
        dVar7 = -1.0;
      }
    }
    else if ((((iVar5 != 5) && (iVar5 != 6)) && (iVar5 != 7)) && ((iVar5 != 8 && (iVar5 == 9)))) {
      dVar7 = -1.0;
      plVar6 = (longlong *)uStack_20;
      if (bVar3) {
        plVar6 = &uStack_20;
      }
      if (*plVar6 == 0x647261776b636162 && (char)plVar6[1] == 's') {
        dVar7 = 0.0;
      }
    }
  }
  else {
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0.0;
    }
    if (param2_00 <= 1.0) {
      param2_00 = 1.0;
    }
    uStack_38 = 4;
    uStack_3c = 0x1389ac;
    uStack_68 = 0x4001389ac;
    param1_00 = unnamed_function_7014(param1,&uStack_68);
    iVar5 = unnamed_function_7010(param1_00);
    if (iVar5 == 0) {
      uStack_40 = 5;
      uStack_44 = 0x13188f;
      uStack_70 = 0x50013188f;
      pcVar4 = (char *)unnamed_function_7014(param1,&uStack_70);
      dVar8 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar8 = 1.0;
      }
      if (dVar8 <= 1e-06) {
        dVar8 = 1e-06;
      }
      if (param2_00 * dVar8 <= dVar7) {
        dVar7 = -1.0;
        bVar3 = -1 < uStack_18._3_1_;
        iVar5 = uStack_20._4_4_;
        if (bVar3) {
          iVar5 = (int)uStack_18._3_1_;
        }
        if (iVar5 == 4) {
          dVar7 = 1.0;
          plVar6 = (longlong *)uStack_20;
          if (bVar3) {
            plVar6 = &uStack_20;
          }
          if ((int)*plVar6 != 0x68746f62) {
            dVar7 = -1.0;
          }
        }
        else if (((iVar5 != 5) && (iVar5 != 6)) && ((iVar5 != 7 && (iVar5 == 8)))) {
          dVar7 = 1.0;
          plVar6 = (longlong *)uStack_20;
          if (bVar3) {
            plVar6 = &uStack_20;
          }
          if (*plVar6 != 0x7364726177726f66) {
            dVar7 = -1.0;
          }
        }
      }
      else {
        dVar7 = dVar7 / param2_00 - FLOOR(dVar7 / param2_00);
      }
    }
    else {
      dVar7 = unnamed_function_14700(dVar7,param2_00);
      dVar7 = dVar7 / param2_00;
    }
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((longlong *)uStack_20);
  }
  return dVar7;
}



/* F11085   WASM index 11085  Address 0x80b88fdf */

void unnamed_function_11085(undefined1 (*param1) [16],undefined4 param2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char cVar6;
  char cVar7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 uVar15;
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
  
  uStack_4 = 2;
  uStack_8 = 0x12f07f;
  uStack_30 = 0x20012f07f;
  puVar2 = (undefined8 *)unnamed_function_7014(param2,&uStack_30);
  uStack_c = 2;
  uStack_10 = 0x12e560;
  uVar4 = puVar2[1];
  uVar8 = *puVar2;
  uStack_38 = 0x20012e560;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_38);
  uStack_14 = 2;
  uStack_18 = 0x12f082;
  cVar6 = *pcVar3;
  uVar5 = *(undefined8 *)(pcVar3 + 8);
  uStack_40 = 0x20012f082;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_40);
  uStack_1c = 2;
  uStack_20 = 0x12e5b3;
  cVar7 = *pcVar3;
  uVar1 = *(undefined8 *)(pcVar3 + 8);
  uStack_48 = 0x20012e5b3;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_48);
  auVar9[0] = (char)uVar8 + -1;
  auVar9[1] = cVar6 + -1;
  auVar9[2] = cVar7 + -1;
  auVar9[3] = *pcVar3 + -1;
  auVar9[4] = (char)((ulonglong)uVar8 >> 0x20) + -1;
  auVar9[5] = (char)((ulonglong)uVar8 >> 0x28) + -1;
  auVar9[6] = (char)((ulonglong)uVar8 >> 0x30) + -1;
  auVar9[7] = (char)((ulonglong)uVar8 >> 0x38) + -1;
  auVar9[8] = 0xff;
  auVar9[9] = 0xff;
  auVar9[10] = 0xff;
  auVar9[0xb] = 0xff;
  auVar9[0xc] = 0xff;
  auVar9[0xd] = 0xff;
  auVar9[0xe] = 0xff;
  auVar9[0xf] = 0xff;
  auVar12._8_8_ = 0x202020202020202;
  auVar12._0_8_ = 0x202020202020202;
  auVar9 = i8x16_lt_u(auVar12,auVar9);
  auVar10 = i16x8_extend_low_i8x16_s(auVar9);
  auVar10 = i32x4_extend_low_i16x8_s(auVar10);
  auVar10 = i64x2_extend_low_i32x4_s(auVar10);
  auVar13._8_8_ = uVar5;
  auVar13._0_8_ = uVar4;
  *param1 = auVar10 & auVar13;
  auVar11._8_8_ = *(undefined8 *)(pcVar3 + 8);
  auVar11._0_8_ = uVar1;
  auVar14._8_8_ = 0x3ff0000000000000;
  auVar14._0_8_ = 0x3ff0000000000000;
  uVar15 = auVar9[0];
  auVar10[2] = uVar15;
  auVar10._0_2_ = auVar9._2_2_;
  auVar10[3] = uVar15;
  auVar10[4] = uVar15;
  auVar10[5] = uVar15;
  auVar10[6] = uVar15;
  auVar10[7] = uVar15;
  auVar10[8] = uVar15;
  auVar10[9] = uVar15;
  auVar10[10] = uVar15;
  auVar10[0xb] = uVar15;
  auVar10[0xc] = uVar15;
  auVar10[0xd] = uVar15;
  auVar10[0xe] = uVar15;
  auVar10[0xf] = uVar15;
  auVar10 = i16x8_extend_low_i8x16_s(auVar10);
  auVar10 = i32x4_extend_low_i16x8_s(auVar10);
  auVar10 = i64x2_extend_low_i32x4_s(auVar10);
  auVar10 = v128_bitselect(auVar10,auVar14,auVar11);
  param1[1] = auVar10;
  uStack_24 = 3;
  uStack_28 = 0x13146c;
  uStack_50 = 0x30013146c;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_50);
  uVar8 = *(undefined8 *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar8 = 0;
  }
  *(undefined8 *)param1[2] = uVar8;
  return;
}



/* F11086   WASM index 11086  Address 0x80b8919d */

double unnamed_function_11086(undefined4 *param1,double param2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  longlong *plVar9;
  double dVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  double param3;
  double param4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_54 [11];
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar10 = 0.0;
  uVar5 = *param1;
  uStack_4 = 5;
  uStack_8 = 0x134b2f;
  uStack_60 = 0x500134b2f;
  pcVar2 = (char *)unnamed_function_7014(uVar5,&uStack_60);
  if (*pcVar2 != '\x04') {
    uStack_20 = 0x400142614;
    uStack_68 = 0x400142614;
    pcVar2 = (char *)unnamed_function_7014(uVar5,&uStack_68);
    if (*pcVar2 == '\x04') {
      pcVar4 = (char *)unnamed_function_7012(pcVar2,0);
      dVar10 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar10 = 0.0;
      }
      pcVar4 = (char *)unnamed_function_7012(pcVar2,1);
      dVar13 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        dVar13 = 0.0;
      }
      pcVar4 = (char *)unnamed_function_7012(pcVar2,2);
      param3 = *(double *)(pcVar4 + 8);
      if (1 < (byte)(*pcVar4 - 1U)) {
        param3 = 1.0;
      }
      pcVar2 = (char *)unnamed_function_7012(pcVar2,3);
      param4 = *(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        param4 = 1.0;
      }
      dVar10 = unnamed_function_10805(dVar10,dVar13,param3,param4,param2);
      return dVar10;
    }
    dVar10 = unnamed_function_10805(0.25,0.1,0.25,1.0,param2);
    return dVar10;
  }
  uStack_c = 5;
  uStack_10 = 0x134b2f;
  uStack_70 = 0x500134b2f;
  uVar3 = unnamed_function_7014(uVar5,&uStack_70);
  pcVar2 = (char *)unnamed_function_7012(uVar3,0);
  uStack_24 = 5;
  uStack_28 = 0x134b2f;
  cVar1 = *pcVar2;
  dVar13 = *(double *)(pcVar2 + 8);
  uStack_78 = 0x500134b2f;
  uVar3 = unnamed_function_7014(uVar5,&uStack_78);
  pcVar2 = (char *)unnamed_function_7012(uVar3,1);
  uStack_34 = uRam0014628e;
  uStack_32 = uRam00146290;
  uStack_31 = 0;
  uStack_29 = 3;
  puVar6 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar6 = (undefined8 *)&uStack_34;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_18 = *(undefined4 *)(puVar6 + 1);
    uStack_20 = *puVar6;
  }
  iVar11 = (int)uStack_18._3_1_;
  iVar7 = uStack_20._4_4_;
  if (-1 < iVar11) {
    iVar7 = iVar11;
  }
  if (iVar7 == 5) {
    piVar8 = (int *)uStack_20;
    if (-1 < iVar11) {
      piVar8 = (int *)&uStack_20;
    }
    if (*piVar8 == 0x72617473 && (char)piVar8[1] == 't') {
      dVar10 = 1.0;
      goto code_r0x80b8940d;
    }
  }
  uStack_44 = 5;
  uStack_48 = 0x134b2f;
  uStack_80 = 0x500134b2f;
  uVar5 = unnamed_function_7014(uVar5,&uStack_80);
  pcVar2 = (char *)unnamed_function_7012(uVar5,1);
  uStack_49 = 0;
  auStack_54[0] = 0;
  plVar9 = *(longlong **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    plVar9 = (longlong *)auStack_54;
  }
  if (*(char *)((int)plVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,(int)*plVar9,*(undefined4 *)((int)plVar9 + 4));
  }
  else {
    uStack_38 = (int)plVar9[1];
    uStack_40 = *plVar9;
  }
  iVar11 = (int)uStack_38._3_1_;
  iVar7 = uStack_40._4_4_;
  if (-1 < iVar11) {
    iVar7 = iVar11;
  }
  if (iVar7 == 10) {
    dVar10 = 1.0;
    plVar9 = (longlong *)uStack_40;
    if (-1 < iVar11) {
      plVar9 = &uStack_40;
    }
    if (*plVar9 != 0x6174732d706d756a || (short)plVar9[1] != 0x7472) {
      dVar10 = 0.0;
    }
  }
  if (iVar11 < 0) {
    unnamed_function_14769((longlong *)uStack_40);
  }
code_r0x80b8940d:
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769((int *)uStack_20);
  }
  uVar12 = 1;
  if (1 < (int)(uint)(longlong)dVar13) {
    uVar12 = (uint)(longlong)dVar13;
  }
  dVar13 = (double)uVar12;
  if (1 < (byte)(cVar1 - 1U)) {
    dVar13 = 1.0;
  }
  dVar13 = FLOOR(param2 * dVar13 + dVar10) / dVar13;
  if (1.0 <= dVar13) {
    dVar13 = 1.0;
  }
  return dVar13;
}



/* F11087   WASM index 11087  Address 0x80b89571 */

void unnamed_function_11087(undefined8 *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  *(undefined1 *)(param1 + 9) = 0;
  *(undefined1 (*) [16])(param1 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined1 *)(param1 + 2) = 0;
  uStack_14 = 6;
  uStack_18 = 0x132c37;
  uStack_70 = 0x600132c37;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_70);
  uVar5 = *(undefined8 *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar5 = 0x3ff0000000000000;
  }
  *param1 = uVar5;
  uStack_1c = 3;
  uStack_20 = 0x133ba3;
  uStack_78 = 0x300133ba3;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_78);
  uVar5 = *(undefined8 *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar5 = 0x3ff0000000000000;
  }
  param1[1] = uVar5;
  uStack_28 = 0x13893a;
  uStack_24 = 4;
  uStack_80 = 0x40013893a;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_80);
  if (*pcVar3 == '\x04') {
    *(undefined1 *)(param1 + 2) = 1;
    uStack_64 = 4;
    uStack_68 = 0x13893a;
    uStack_88 = 0x40013893a;
    uVar4 = unnamed_function_7014(param2,&uStack_88);
    uStack_48 = 0;
    auStack_40 = ZEXT816(0);
    uStack_30 = 0;
    pcVar3 = (char *)unnamed_function_7012(uVar4,0);
    uStack_60 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uStack_60 = 0;
    }
    pcVar3 = (char *)unnamed_function_7012(uVar4,1);
    uStack_58 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uStack_58 = 0;
    }
    pcVar3 = (char *)unnamed_function_7012(uVar4,2);
    uStack_50 = *(undefined8 *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uStack_50 = 0;
    }
    uVar4 = unnamed_function_7012(uVar4,3);
    auStack_98 = ZEXT816(0x3f80000000000000) << 0x40;
    auStack_10 = ZEXT816(0x3f80000000000000) << 0x40;
    unnamed_function_11191(auStack_40,uVar4,auStack_98);
    *(undefined1 *)(param1 + 9) = uStack_30;
    *(undefined1 (*) [16])(param1 + 7) = auStack_40;
    auVar2._8_8_ = uStack_48;
    auVar2._0_8_ = uStack_50;
    *(undefined1 (*) [16])(param1 + 5) = auVar2;
    auVar1._8_8_ = uStack_58;
    auVar1._0_8_ = uStack_60;
    *(undefined1 (*) [16])(param1 + 3) = auVar1;
  }
  return;
}



/* F11088   WASM index 11088  Address 0x80b897f2 */

void unnamed_function_11088(int *param1,int *param2,int *param3,double param4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 (*pauVar15) [16];
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined1 *puStack_c;
  int *piStack_8;
  
  uVar3 = param2[1];
  uVar8 = param3[1];
  uVar7 = uVar3;
  if (uVar3 <= uVar8) {
    uVar7 = uVar8;
  }
  if (uVar3 < uVar8) {
    iVar1 = *param2;
    do {
      auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      uStack_20 = *(undefined1 *)(uVar3 * 0x38 + *param3 + 0x30);
      auStack_30 = ZEXT816(0);
      pauStack_14 = (undefined1 (*) [16])(uVar3 * 0x38 + iVar1);
      ppauStack_10 = &pauStack_14;
      piStack_8 = param2;
      if (uVar3 == param2[2]) {
        puStack_c = auStack_50;
        unnamed_function_1454(&ppauStack_10);
        pauVar15 = pauStack_14;
      }
      else {
        *(ulonglong *)pauStack_14[3] = CONCAT71(uStack_1f,uStack_20);
        pauStack_14[2] = auStack_30;
        pauStack_14[1] = auStack_40;
        *pauStack_14 = auStack_50;
        pauVar15 = (undefined1 (*) [16])(pauStack_14[3] + 8);
        puStack_c = auStack_50;
      }
      iVar1 = *param2;
      uVar3 = ((int)pauVar15 - iVar1) / 0x38;
      param2[1] = uVar3;
    } while (uVar3 < uVar7);
    uVar8 = param3[1];
  }
  if (uVar8 < uVar7) {
    iVar1 = *param3;
    do {
      auStack_40 = ZEXT816(0);
      auStack_50 = ZEXT816(0);
      uStack_20 = *(undefined1 *)(uVar8 * 0x38 + *param2 + 0x30);
      auStack_30 = ZEXT816(0);
      pauStack_14 = (undefined1 (*) [16])(uVar8 * 0x38 + iVar1);
      ppauStack_10 = &pauStack_14;
      piStack_8 = param3;
      if (uVar8 == param3[2]) {
        puStack_c = auStack_50;
        unnamed_function_1454(&ppauStack_10);
        pauVar15 = pauStack_14;
      }
      else {
        *(ulonglong *)pauStack_14[3] = CONCAT71(uStack_1f,uStack_20);
        pauStack_14[2] = auStack_30;
        pauStack_14[1] = auStack_40;
        *pauStack_14 = auStack_50;
        pauVar15 = (undefined1 (*) [16])(pauStack_14[3] + 8);
        puStack_c = auStack_50;
      }
      iVar1 = *param3;
      uVar8 = ((int)pauVar15 - iVar1) / 0x38;
      param3[1] = uVar8;
    } while (uVar8 < uVar7);
  }
  else {
    param1[2] = 0;
    param1[0] = 0;
    param1[1] = 0;
    if (uVar7 == 0) {
      return;
    }
  }
  if (uVar7 < 0x4924925) {
    iVar2 = export::_Znwm(uVar7 * 0x38);
    param1[2] = uVar7;
    *param1 = iVar2;
    iVar1 = 0;
    uVar8 = uVar7 * 0x38 - 0x38;
    iVar4 = (uVar8 - uVar8 % 0x38) + 0x38;
    if (iVar4 != 0) {
      memory_fill(0,iVar4,0,iVar2);
    }
    param1[1] = iVar4 / 0x38;
    iVar4 = *param3;
    iVar5 = *param2;
    do {
      pauVar6 = (undefined1 (*) [16])(iVar1 + iVar2);
      pauVar9 = (undefined1 (*) [16])(iVar1 + iVar4);
      pauVar15 = (undefined1 (*) [16])(iVar1 + iVar5);
      dVar11 = SUB168(*pauVar15,0);
      dVar19 = SUB168(*pauVar15,8);
      auVar13._0_8_ = (SUB168(*pauVar9,0) - dVar11) * param4 + dVar11;
      auVar13._8_8_ = (SUB168(*pauVar9,8) - dVar19) * param4 + dVar19;
      *pauVar6 = auVar13;
      dVar11 = SUB168(pauVar15[1],0);
      dVar19 = SUB168(pauVar15[1],8);
      auVar14._0_8_ = (SUB168(pauVar9[1],0) - dVar11) * param4 + dVar11;
      auVar14._8_8_ = (SUB168(pauVar9[1],8) - dVar19) * param4 + dVar19;
      pauVar6[1] = auVar14;
      fVar10 = *(float *)(pauVar9[2] + 0xc);
      fVar16 = *(float *)(pauVar15[2] + 0xc);
      dVar11 = (double)(fVar10 - fVar16) * param4 + (double)fVar16;
      if (dVar11 <= 1e-06) {
        uVar12 = 0;
        fVar10 = 0.0;
        fVar16 = 0.0;
      }
      else {
        fVar17 = fVar16 * (float)*(undefined8 *)pauVar15[2];
        fVar18 = fVar16 * (float)((ulonglong)*(undefined8 *)pauVar15[2] >> 0x20);
        uVar12 = CONCAT44((float)(((double)((float)((ulonglong)*(undefined8 *)pauVar9[2] >> 0x20) *
                                            fVar10 - fVar18) * param4 + (double)fVar18) / dVar11),
                          (float)(((double)((float)*(undefined8 *)pauVar9[2] * fVar10 - fVar17) *
                                   param4 + (double)fVar17) / dVar11));
        fVar16 = fVar16 * *(float *)(pauVar15[2] + 8);
        fVar10 = (float)(((double)(*(float *)(pauVar9[2] + 8) * fVar10 - fVar16) * param4 +
                         (double)fVar16) / dVar11);
        fVar16 = (float)dVar11;
      }
      *(float *)(pauVar6[2] + 0xc) = fVar16;
      *(float *)(pauVar6[2] + 8) = fVar10;
      *(undefined8 *)pauVar6[2] = uVar12;
      if (0.5 <= param4) {
        pauVar15 = pauVar9;
      }
      pauVar6[3][0] = pauVar15[3][0];
      iVar1 = iVar1 + 0x38;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    return;
  }
  unnamed_function_201();
  do {
    halt_trap();
  } while( true );
}



/* F11089   WASM index 11089  Address 0x80b89c77 */

void unnamed_function_11089
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [16];
  uint param3_00;
  
  iVar7 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
      *param4 = *param1;
      *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(param1[1] + 4);
      *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
      puVar3 = (undefined8 *)(param1[1] + 4);
    }
    else {
      if (param3 != 2) {
        if (8 < (int)param3) {
          param3_00 = param3 >> 1;
          pauVar9 = param1 + param3_00 * 2;
          unnamed_function_11081(param1,pauVar9,param3_00,param4,param3_00);
          unnamed_function_11081
                    (pauVar9,param2,param3 - param3_00,param4 + param3_00 * 2,param3 - param3_00);
          pauVar2 = pauVar9;
          do {
            if (param2 == pauVar2) {
              if (param1 == pauVar9) {
                return;
              }
              iVar7 = 0;
              do {
                pauVar2 = (undefined1 (*) [16])(*param4 + iVar7);
                pauVar4 = (undefined1 (*) [16])(*param1 + iVar7);
                *(undefined4 *)pauVar2[1] = *(undefined4 *)pauVar4[1];
                *pauVar2 = *pauVar4;
                *(undefined8 *)(pauVar2[1] + 4) = *(undefined8 *)(pauVar4[1] + 4);
                *(undefined4 *)(pauVar2[1] + 0xc) = *(undefined4 *)(pauVar4[1] + 0xc);
                *(undefined4 *)(pauVar4[1] + 0xc) = 0;
                *(undefined8 *)(pauVar4[1] + 4) = 0;
                iVar7 = iVar7 + 0x20;
              } while (pauVar4 + 2 != pauVar9);
              return;
            }
            if (*(int *)pauVar2[1] < *(int *)param1[1]) {
              *(int *)param4[1] = *(int *)pauVar2[1];
              *param4 = *pauVar2;
              *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(pauVar2[1] + 0xc);
              *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(pauVar2[1] + 4);
              *(undefined8 *)(pauVar2[1] + 4) = 0;
              *(undefined4 *)(pauVar2[1] + 0xc) = 0;
              pauVar2 = pauVar2 + 2;
            }
            else {
              *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
              *param4 = *param1;
              *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
              *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(param1[1] + 4);
              *(undefined8 *)(param1[1] + 4) = 0;
              *(undefined4 *)(param1[1] + 0xc) = 0;
              param1 = param1 + 2;
            }
            param4 = param4 + 2;
          } while (param1 != pauVar9);
          if (param2 == pauVar2) {
            return;
          }
          iVar7 = 0;
          do {
            pauVar9 = (undefined1 (*) [16])(*param4 + iVar7);
            pauVar4 = (undefined1 (*) [16])(*pauVar2 + iVar7);
            *(undefined4 *)pauVar9[1] = *(undefined4 *)pauVar4[1];
            *pauVar9 = *pauVar4;
            *(undefined8 *)(pauVar9[1] + 4) = *(undefined8 *)(pauVar4[1] + 4);
            *(undefined4 *)(pauVar9[1] + 0xc) = *(undefined4 *)(pauVar4[1] + 0xc);
            *(undefined4 *)(pauVar4[1] + 0xc) = 0;
            *(undefined8 *)(pauVar4[1] + 4) = 0;
            iVar7 = iVar7 + 0x20;
          } while (pauVar4 + 2 != param2);
          return;
        }
        if (param1 == param2) {
          return;
        }
        *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
        *param4 = *param1;
        *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(param1[1] + 4);
        *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
        *(undefined4 *)(param1[1] + 0xc) = 0;
        *(undefined8 *)(param1[1] + 4) = 0;
        pauVar2 = param4;
        do {
          pauVar9 = param1 + 2;
          if (pauVar9 == param2) {
            return;
          }
          pauVar4 = pauVar2 + 2;
          if (*(int *)param1[3] < *(int *)pauVar2[1]) {
            *(int *)pauVar2[3] = *(int *)pauVar2[1];
            *pauVar4 = *pauVar2;
            uVar8 = *(undefined8 *)(pauVar2[1] + 4);
            *(undefined8 *)(pauVar2[1] + 4) = 0;
            *(undefined8 *)(pauVar2[3] + 4) = uVar8;
            uVar5 = *(undefined4 *)(pauVar2[1] + 0xc);
            *(undefined4 *)(pauVar2[1] + 0xc) = 0;
            *(undefined4 *)(pauVar2[3] + 0xc) = uVar5;
            pauVar1 = param4;
            iVar6 = iVar7;
            if (pauVar2 != param4) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param4 + iVar6);
                if (*(int *)pauVar1[-1] <= *(int *)param1[3]) break;
                *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar1[-1];
                *pauVar1 = pauVar1[-2];
                if ((char)pauVar1[1][0xf] < '\0') {
                  unnamed_function_14769(*(undefined4 *)(pauVar1[1] + 4));
                }
                *(undefined4 *)(pauVar1[1] + 0xc) = *(undefined4 *)(param4[-1] + iVar6 + 0xc);
                *(undefined8 *)(pauVar1[1] + 4) = *(undefined8 *)(param4[-1] + iVar6 + 4);
                param4[-1][iVar6 + 0xf] = 0;
                param4[-1][iVar6 + 4] = 0;
                iVar6 = iVar6 + -0x20;
                pauVar1 = param4;
              } while (iVar6 != 0);
            }
            *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar9[1];
            *pauVar1 = *pauVar9;
            if ((char)pauVar1[1][0xf] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar1[1] + 4));
              *(undefined4 *)(pauVar1[1] + 0xc) = 0;
              *(undefined8 *)(pauVar1[1] + 4) = 0;
            }
            *(undefined4 *)(pauVar1[1] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
            *(undefined8 *)(pauVar1[1] + 4) = *(undefined8 *)(param1[3] + 4);
            param1[3][0xf] = 0;
            param1[3][4] = 0;
          }
          else {
            *(undefined4 *)pauVar2[3] = *(undefined4 *)pauVar9[1];
            *pauVar4 = *pauVar9;
            *(undefined4 *)(pauVar2[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
            *(undefined8 *)(pauVar2[3] + 4) = *(undefined8 *)(param1[3] + 4);
            *(undefined8 *)(param1[3] + 4) = 0;
            *(undefined4 *)(param1[3] + 0xc) = 0;
          }
          iVar7 = iVar7 + 0x20;
          param1 = pauVar9;
          pauVar2 = pauVar4;
        } while( true );
      }
      if (*(int *)param2[-1] < *(int *)param1[1]) {
        *(undefined4 *)param4[1] = *(undefined4 *)param2[-1];
        *param4 = param2[-2];
        *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
        *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(param2[-1] + 4);
        *(undefined8 *)(param2[-1] + 4) = 0;
        *(undefined4 *)(param2[-1] + 0xc) = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)param1[1];
        param4[2] = *param1;
        *(undefined8 *)(param4[3] + 4) = *(undefined8 *)(param1[1] + 4);
        *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
        puVar3 = (undefined8 *)(param1[1] + 4);
      }
      else {
        *(undefined4 *)param4[1] = *(undefined4 *)param1[1];
        *param4 = *param1;
        *(undefined4 *)(param4[1] + 0xc) = *(undefined4 *)(param1[1] + 0xc);
        *(undefined8 *)(param4[1] + 4) = *(undefined8 *)(param1[1] + 4);
        *(undefined8 *)(param1[1] + 4) = 0;
        *(undefined4 *)(param1[1] + 0xc) = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)param2[-1];
        param4[2] = param2[-2];
        puVar3 = (undefined8 *)(param2[-1] + 4);
        *(undefined8 *)(param4[3] + 4) = *puVar3;
        *(undefined4 *)(param4[3] + 0xc) = *(undefined4 *)(param2[-1] + 0xc);
      }
    }
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = 0;
  }
  return;
}



/* F11090   WASM index 11090  Address 0x80b8a1c7 */

void unnamed_function_11090
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  char *pcVar19;
  undefined8 uVar20;
  uint uVar21;
  int param4_00;
  uint uVar22;
  undefined4 uVar23;
  undefined1 auVar24 [16];
  
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar18 = 0;
    iVar12 = -param4;
    while (pauVar10 = (undefined1 (*) [16])(*param1 + iVar18),
          *(int *)pauVar10[1] <= *(int *)param2[1]) {
      iVar18 = iVar18 + 0x20;
      iVar12 = iVar12 + 1;
      if (iVar12 == 0) {
        return;
      }
    }
    if (-iVar12 < param5) {
      iVar15 = param5 / 2;
      pauVar9 = param2 + iVar15 * 2;
      pauVar7 = pauVar10;
      if (param2 != pauVar10) {
        uVar14 = (int)param2 + (-iVar18 - (int)param1) >> 5;
        do {
          uVar22 = uVar14 >> 1;
          bVar2 = *(int *)pauVar7[uVar22 * 2 + 1] <= *(int *)pauVar9[1];
          if (bVar2) {
            pauVar7 = pauVar7 + uVar22 * 2 + 2;
          }
          uVar21 = uVar14 + (uVar22 ^ 0xffffffff);
          uVar14 = uVar22;
          if (bVar2) {
            uVar14 = uVar21;
          }
        } while (uVar14 != 0);
      }
      param4_00 = (int)pauVar7 - (int)(*param1 + iVar18) >> 5;
    }
    else {
      if (iVar12 == -1) {
        pauVar10 = (undefined1 (*) [16])(*param1 + iVar18);
        uVar23 = *(undefined4 *)pauVar10[1];
        auVar24 = *pauVar10;
        puVar13 = (undefined4 *)(pauVar10[1] + 0xc);
        uVar16 = *puVar13;
        *puVar13 = 0;
        puVar11 = (undefined8 *)(pauVar10[1] + 4);
        uVar20 = *puVar11;
        *puVar11 = 0;
        *(undefined4 *)pauVar10[1] = *(undefined4 *)param2[1];
        *(undefined8 *)(*pauVar10 + 8) = *(undefined8 *)(*param2 + 8);
        *(undefined8 *)*pauVar10 = *(undefined8 *)*param2;
        *puVar13 = *(undefined4 *)(param2[1] + 0xc);
        *puVar11 = *(undefined8 *)(param2[1] + 4);
        *(undefined8 *)(param2[1] + 4) = uVar20;
        *(undefined4 *)(param2[1] + 0xc) = uVar16;
        *param2 = auVar24;
        *(undefined4 *)param2[1] = uVar23;
        return;
      }
      param4_00 = -iVar12 / 2;
      pauVar9 = param2;
      if (param2 != param3) {
        uVar14 = (int)param3 - (int)param2 >> 5;
        do {
          uVar22 = uVar14 >> 1;
          bVar2 = *(int *)(param1[param4_00 * 2 + 1] + iVar18) <= *(int *)pauVar9[uVar22 * 2 + 1];
          pauVar7 = pauVar9 + uVar22 * 2 + 2;
          if (bVar2) {
            pauVar7 = pauVar9;
          }
          pauVar9 = pauVar7;
          uVar14 = uVar14 + (uVar22 ^ 0xffffffff);
          if (bVar2) {
            uVar14 = uVar22;
          }
        } while (uVar14 != 0);
      }
      pauVar7 = (undefined1 (*) [16])(param1[param4_00 * 2] + iVar18);
      iVar15 = (int)pauVar9 - (int)param2 >> 5;
    }
    pauVar8 = pauVar9;
    if ((param2 != pauVar7) && (pauVar4 = param2, pauVar8 = pauVar7, param2 != pauVar9)) {
      while( true ) {
        pauVar6 = pauVar4;
        uVar23 = *(undefined4 *)pauVar8[1];
        auVar24 = *pauVar8;
        puVar13 = (undefined4 *)(pauVar8[1] + 0xc);
        uVar16 = *puVar13;
        *puVar13 = 0;
        puVar11 = (undefined8 *)(pauVar8[1] + 4);
        uVar20 = *puVar11;
        *puVar11 = 0;
        *(undefined4 *)pauVar8[1] = *(undefined4 *)param2[1];
        *(undefined8 *)(*pauVar8 + 8) = *(undefined8 *)(*param2 + 8);
        *(undefined8 *)*pauVar8 = *(undefined8 *)*param2;
        *puVar13 = *(undefined4 *)(param2[1] + 0xc);
        *puVar11 = *(undefined8 *)(param2[1] + 4);
        *(undefined8 *)(param2[1] + 4) = uVar20;
        *param2 = auVar24;
        *(undefined4 *)param2[1] = uVar23;
        *(undefined4 *)(param2[1] + 0xc) = uVar16;
        pauVar8 = pauVar8 + 2;
        param2 = param2 + 2;
        if (pauVar9 == param2) break;
        pauVar4 = param2;
        if (pauVar6 != pauVar8) {
          pauVar4 = pauVar6;
        }
      }
      pauVar4 = pauVar8;
      pauVar3 = pauVar6;
      if (pauVar6 != pauVar8) {
        while( true ) {
          while( true ) {
            pauVar5 = pauVar3;
            uVar16 = *(undefined4 *)(pauVar4[1] + 0xc);
            *(undefined4 *)(pauVar4[1] + 0xc) = 0;
            uVar20 = *(undefined8 *)(pauVar4[1] + 4);
            *(undefined8 *)(pauVar4[1] + 4) = 0;
            uVar23 = *(undefined4 *)pauVar4[1];
            auVar24 = *pauVar4;
            *(undefined4 *)pauVar4[1] = *(undefined4 *)pauVar6[1];
            *(undefined8 *)(*pauVar4 + 8) = *(undefined8 *)(*pauVar6 + 8);
            *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar6;
            *(undefined4 *)(pauVar4[1] + 0xc) = *(undefined4 *)(pauVar6[1] + 0xc);
            *(undefined8 *)(pauVar4[1] + 4) = *(undefined8 *)(pauVar6[1] + 4);
            *(undefined8 *)(pauVar6[1] + 4) = uVar20;
            *(undefined4 *)(pauVar6[1] + 0xc) = uVar16;
            *(undefined4 *)pauVar6[1] = uVar23;
            *pauVar6 = auVar24;
            pauVar4 = pauVar4 + 2;
            pauVar6 = pauVar6 + 2;
            if (pauVar9 == pauVar6) break;
            pauVar3 = pauVar6;
            if (pauVar4 != pauVar5) {
              pauVar3 = pauVar5;
            }
          }
          if (pauVar4 == pauVar5) break;
          pauVar6 = pauVar5 + 2;
          while( true ) {
            uVar23 = *(undefined4 *)pauVar4[1];
            auVar24 = *pauVar4;
            puVar13 = (undefined4 *)(pauVar4[1] + 0xc);
            uVar16 = *puVar13;
            *puVar13 = 0;
            puVar11 = (undefined8 *)(pauVar4[1] + 4);
            uVar20 = *puVar11;
            *puVar11 = 0;
            *(undefined4 *)pauVar4[1] = *(undefined4 *)pauVar5[1];
            *(undefined8 *)(*pauVar4 + 8) = *(undefined8 *)(*pauVar5 + 8);
            *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar5;
            *puVar13 = *(undefined4 *)(pauVar5[1] + 0xc);
            *puVar11 = *(undefined8 *)(pauVar5[1] + 4);
            *(undefined8 *)(pauVar5[1] + 4) = uVar20;
            *(undefined4 *)(pauVar5[1] + 0xc) = uVar16;
            *pauVar5 = auVar24;
            *(undefined4 *)pauVar5[1] = uVar23;
            pauVar17 = pauVar4 + 2;
            if (pauVar6 != pauVar9) break;
            pauVar4 = pauVar17;
            if (pauVar17 == pauVar5) goto code_r0x80b8a8af;
          }
          pauVar4 = pauVar4 + 2;
          pauVar3 = pauVar6;
          if (pauVar5 != pauVar17) {
            pauVar3 = pauVar5;
          }
        }
      }
    }
code_r0x80b8a8af:
    param4 = -(iVar12 + param4_00);
    if (iVar15 + param4_00 < (param5 - (iVar15 + param4_00)) - iVar12) {
      unnamed_function_11090(pauVar10,pauVar7,pauVar8,param4_00,iVar15,param6,param7);
      param1 = pauVar8;
      param2 = pauVar9;
      param5 = param5 - iVar15;
    }
    else {
      unnamed_function_11090(pauVar8,pauVar9,param3,param4,param5 - iVar15,param6,param7);
      param1 = pauVar10;
      param2 = pauVar7;
      param3 = pauVar8;
      param4 = param4_00;
      param5 = iVar15;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar18 = 0;
    iVar12 = 0;
    do {
      iVar15 = iVar12;
      pauVar10 = (undefined1 (*) [16])(*param6 + iVar15);
      pauVar9 = (undefined1 (*) [16])(*param2 + iVar15);
      *(undefined4 *)pauVar10[1] = *(undefined4 *)pauVar9[1];
      *pauVar10 = *pauVar9;
      *(undefined8 *)(pauVar10[1] + 4) = *(undefined8 *)(pauVar9[1] + 4);
      *(undefined4 *)(pauVar10[1] + 0xc) = *(undefined4 *)(pauVar9[1] + 0xc);
      *(undefined4 *)(pauVar9[1] + 0xc) = 0;
      *(undefined8 *)(pauVar9[1] + 4) = 0;
      iVar18 = iVar18 + 1;
      iVar12 = iVar15 + 0x20;
    } while (pauVar9 + 2 != param3);
    pauVar10 = (undefined1 (*) [16])(param6[2] + iVar15);
    do {
      pauVar9 = param3 + -2;
      if (param1 == param2) {
        iVar12 = 0;
        do {
          pauVar7 = (undefined1 (*) [16])(*pauVar9 + iVar12);
          *(undefined4 *)pauVar7[1] = *(undefined4 *)(pauVar10[-1] + iVar12);
          *pauVar7 = *(undefined1 (*) [16])(pauVar10[-2] + iVar12);
          puVar11 = (undefined8 *)(pauVar7[1] + 4);
          if ((char)pauVar7[1][0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar11);
            *(undefined4 *)(pauVar7[1] + 0xc) = 0;
            *puVar11 = 0;
          }
          *(undefined4 *)(pauVar7[1] + 0xc) = *(undefined4 *)(pauVar10[-1] + iVar12 + 0xc);
          *puVar11 = *(undefined8 *)(pauVar10[-1] + iVar12 + 4);
          pauVar10[-1][iVar12 + 0xf] = 0;
          pauVar10[-1][iVar12 + 4] = 0;
          pauVar7 = (undefined1 (*) [16])(pauVar10[-2] + iVar12);
          iVar12 = iVar12 + -0x20;
        } while (param6 != pauVar7);
        break;
      }
      puVar11 = (undefined8 *)(param3[-1] + 4);
      if (*(int *)pauVar10[-1] < *(int *)param2[-1]) {
        *(undefined4 *)param3[-1] = *(undefined4 *)param2[-1];
        *pauVar9 = param2[-2];
        cVar1 = param3[-1][0xf];
        pauVar8 = param2 + -2;
        pauVar7 = param2;
      }
      else {
        *(undefined4 *)param3[-1] = *(undefined4 *)pauVar10[-1];
        *pauVar9 = pauVar10[-2];
        cVar1 = param3[-1][0xf];
        pauVar8 = param2;
        pauVar7 = pauVar10;
        pauVar10 = pauVar10 + -2;
      }
      param2 = pauVar8;
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar11);
        *(undefined4 *)(param3[-1] + 0xc) = 0;
        *puVar11 = 0;
      }
      *(undefined4 *)(param3[-1] + 0xc) = *(undefined4 *)(pauVar7[-1] + 0xc);
      *puVar11 = *(undefined8 *)(pauVar7[-1] + 4);
      pauVar7[-1][0xf] = 0;
      pauVar7[-1][4] = 0;
      param3 = pauVar9;
    } while (param6 != pauVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar18 = 0;
    iVar12 = 0;
    do {
      iVar15 = iVar12;
      pauVar10 = (undefined1 (*) [16])(*param6 + iVar15);
      pauVar9 = (undefined1 (*) [16])(*param1 + iVar15);
      *(undefined4 *)pauVar10[1] = *(undefined4 *)pauVar9[1];
      *pauVar10 = *pauVar9;
      *(undefined8 *)(pauVar10[1] + 4) = *(undefined8 *)(pauVar9[1] + 4);
      *(undefined4 *)(pauVar10[1] + 0xc) = *(undefined4 *)(pauVar9[1] + 0xc);
      *(undefined4 *)(pauVar9[1] + 0xc) = 0;
      *(undefined8 *)(pauVar9[1] + 4) = 0;
      iVar18 = iVar18 + 1;
      iVar12 = iVar15 + 0x20;
    } while (pauVar9 + 2 != param2);
    pauVar10 = param6;
    do {
      if (param2 == param3) {
        iVar12 = 0;
        do {
          pauVar9 = (undefined1 (*) [16])(*param1 + iVar12);
          pauVar7 = (undefined1 (*) [16])(*pauVar10 + iVar12);
          *(undefined4 *)pauVar9[1] = *(undefined4 *)pauVar7[1];
          *pauVar9 = *pauVar7;
          puVar11 = (undefined8 *)(pauVar9[1] + 4);
          if ((char)pauVar9[1][0xf] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar11);
            *(undefined4 *)(pauVar9[1] + 0xc) = 0;
            *puVar11 = 0;
          }
          *(undefined4 *)(pauVar9[1] + 0xc) = *(undefined4 *)(pauVar7[1] + 0xc);
          *puVar11 = *(undefined8 *)(pauVar7[1] + 4);
          pauVar7[1][0xf] = 0;
          pauVar7[1][4] = 0;
          iVar12 = iVar12 + 0x20;
        } while (pauVar7 != (undefined1 (*) [16])(param6[2] + iVar15) + -2);
        break;
      }
      puVar11 = (undefined8 *)(param1[1] + 4);
      if (*(int *)param2[1] < *(int *)pauVar10[1]) {
        *(int *)param1[1] = *(int *)param2[1];
        *param1 = *param2;
        if ((char)param1[1][0xf] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar11);
          *(undefined4 *)(param1[1] + 0xc) = 0;
          *puVar11 = 0;
        }
        *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(param2[1] + 0xc);
        *puVar11 = *(undefined8 *)(param2[1] + 4);
        param2[1][0xf] = 0;
        param2[1][4] = 0;
        param2 = param2 + 2;
      }
      else {
        *(undefined4 *)param1[1] = *(undefined4 *)pauVar10[1];
        *param1 = *pauVar10;
        if ((char)param1[1][0xf] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar11);
          *(undefined4 *)(param1[1] + 0xc) = 0;
          *puVar11 = 0;
        }
        *(undefined4 *)(param1[1] + 0xc) = *(undefined4 *)(pauVar10[1] + 0xc);
        *puVar11 = *(undefined8 *)(pauVar10[1] + 4);
        pauVar10[1][0xf] = 0;
        pauVar10[1][4] = 0;
        pauVar10 = pauVar10 + 2;
      }
      param1 = param1 + 2;
    } while ((undefined1 (*) [16])(param6[2] + iVar15) != pauVar10);
  }
  if (param6 != (undefined1 (*) [16])0x0) {
    pcVar19 = param6[1] + 0xf;
    do {
      if (*pcVar19 < '\0') {
        unnamed_function_14769(*(undefined4 *)(pcVar19 + -0xb));
      }
      pcVar19 = pcVar19 + 0x20;
      iVar18 = iVar18 + -1;
    } while (iVar18 != 0);
  }
  return;
}



/* F11091   WASM index 11091  Address 0x80b8ab81 */

void unnamed_function_11091(int *param1,undefined4 *param2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *param1_00;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar11 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uVar13 = (uint)*(char *)((int)param2 + 0xb);
  uVar17 = param2[1];
  if (-1 < (int)uVar13) {
    uVar17 = uVar13;
  }
  if (uVar17 != 0) {
    do {
      puVar12 = (undefined4 *)*param2;
      if (-1 < (int)uVar13) {
        puVar12 = param2;
      }
      uVar17 = uVar17 - uVar11;
      iVar8 = unnamed_function_14742((int)puVar12 + uVar11,0x7b,uVar17);
      if (iVar8 == 0) {
        return;
      }
      uVar13 = iVar8 - (int)puVar12;
      if (uVar13 == 0xffffffff) {
        return;
      }
      if (uVar13 - uVar11 <= uVar17) {
        uVar17 = uVar13 - uVar11;
      }
      if (0x7fffffee < uVar17) {
code_r0x80b8b1bd:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar17 < 0xb) {
        uStack_20 = CONCAT13((char)uVar17,(undefined3)uStack_20);
        puVar9 = &uStack_28;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_20 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_28 = CONCAT44(uVar17,puVar9);
      }
      if (uVar17 != 0) {
        memory_copy(0,0,uVar17,(int)puVar12 + uVar11,puVar9);
      }
      *(undefined1 *)(uVar17 + (int)puVar9) = 0;
      unnamed_function_1503(&uStack_c,&uStack_28);
      if (uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      iVar8 = iStack_4;
      uVar10 = uVar13 + 1;
      uVar14 = param2[1];
      uVar18 = (uint)*(char *)((int)param2 + 0xb);
      uVar17 = uVar14;
      if (-1 < (int)uVar18) {
        uVar17 = uVar18;
      }
      uVar11 = uVar10;
      if (uVar10 < uVar17) {
        puVar12 = (undefined4 *)*param2;
        if (-1 < (int)uVar18) {
          puVar12 = param2;
        }
        iVar19 = 1;
        do {
          iVar15 = 1;
          if ((*(char *)(uVar11 + (int)puVar12) != '{') &&
             (iVar15 = -1, *(char *)(uVar11 + (int)puVar12) != '}')) {
            iVar15 = 0;
          }
          uVar11 = uVar11 + 1;
        } while ((uVar11 < uVar17) && (iVar19 = iVar19 + iVar15, 0 < iVar19));
      }
      if (iStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_28,uStack_c,uStack_8);
        uVar18 = (uint)*(byte *)((int)param2 + 0xb);
        uVar14 = param2[1];
      }
      else {
        uStack_20 = iStack_4;
        uStack_28 = CONCAT44(uStack_8,uStack_c);
      }
      bVar1 = -1 < (char)uVar18;
      if (bVar1) {
        uVar14 = uVar18;
      }
      if (uVar14 <= uVar13) {
        unnamed_function_655();
        do {
          halt_trap();
        } while( true );
      }
      uVar13 = (uVar11 - 1) - uVar10;
      if (uVar11 - 1 < uVar13) {
        uVar13 = 0;
      }
      uVar17 = uVar14 - uVar10;
      if (uVar13 <= uVar14 - uVar10) {
        uVar17 = uVar13;
      }
      if (0x7fffffee < uVar17) goto code_r0x80b8b1bd;
      puVar12 = (undefined4 *)*param2;
      if (uVar17 < 0xb) {
        uStack_14 = CONCAT13((char)uVar17,(undefined3)uStack_14);
        puVar9 = &uStack_1c;
      }
      else {
        puVar9 = (undefined8 *)export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar17 & 0x7ffffff0) + 0x80000010;
        uStack_1c = CONCAT44(uVar17,puVar9);
      }
      if (uVar17 != 0) {
        if (bVar1) {
          puVar12 = param2;
        }
        memory_copy(0,0,uVar17,(int)puVar12 + uVar10,puVar9);
      }
      *(undefined1 *)((int)puVar9 + uVar17) = 0;
      if (param1[1] == param1[2]) {
        iVar19 = 0;
        iVar15 = param1[1];
        uVar13 = iVar15 + 1;
        if (0xaaaaaaa < uVar13) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar17 = param1[2] << 1;
        if (uVar17 <= uVar13) {
          uVar17 = uVar13;
        }
        uVar13 = 0xaaaaaaa;
        if ((uint)param1[2] < 0x5555555) {
          uVar13 = uVar17;
        }
        if (uVar13 != 0) {
          if (0xaaaaaaa < uVar13) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iVar19 = export::_Znwm(uVar13 * 0x18);
        }
        iVar5 = uStack_14;
        uVar4 = uStack_1c;
        iVar3 = uStack_20;
        uVar2 = uStack_28;
        uStack_1c = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        uStack_14 = 0;
        puVar9 = (undefined8 *)(iVar19 + iVar15 * 0x18);
        *(int *)(puVar9 + 1) = iVar3;
        *puVar9 = uVar2;
        *(undefined8 *)((int)puVar9 + 0xc) = uVar4;
        *(int *)((int)puVar9 + 0x14) = iVar5;
        iVar19 = param1[1];
        puVar16 = puVar9 + iVar19 * -3;
        param1_00 = (undefined8 *)*param1;
        if (iVar19 != 0) {
          uVar17 = iVar19 * 0x18 - 0x18;
          puVar6 = param1_00;
          puVar7 = puVar16;
          if ((uVar17 / 0x18 & 1) == 0) {
            *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(param1_00 + 1);
            *puVar16 = *param1_00;
            *param1_00 = 0;
            *(undefined4 *)(param1_00 + 1) = 0;
            *(undefined4 *)((int)puVar16 + 0x14) = *(undefined4 *)((int)param1_00 + 0x14);
            *(undefined8 *)((int)puVar16 + 0xc) = *(undefined8 *)((int)param1_00 + 0xc);
            *(undefined8 *)((int)param1_00 + 0xc) = 0;
            *(undefined4 *)((int)param1_00 + 0x14) = 0;
            puVar6 = param1_00 + 3;
            puVar7 = puVar16 + 3;
          }
          if (0x17 < uVar17) {
            do {
              *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
              *puVar7 = *puVar6;
              *puVar6 = 0;
              *(undefined4 *)(puVar6 + 1) = 0;
              *(undefined4 *)((int)puVar7 + 0x14) = *(undefined4 *)((int)puVar6 + 0x14);
              *(undefined8 *)((int)puVar7 + 0xc) = *(undefined8 *)((int)puVar6 + 0xc);
              *(undefined8 *)((int)puVar6 + 0xc) = 0;
              *(undefined4 *)((int)puVar6 + 0x14) = 0;
              *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar6 + 4);
              puVar7[3] = puVar6[3];
              puVar6[3] = 0;
              *(undefined4 *)(puVar6 + 4) = 0;
              *(undefined4 *)((int)puVar7 + 0x2c) = *(undefined4 *)((int)puVar6 + 0x2c);
              *(undefined8 *)((int)puVar7 + 0x24) = *(undefined8 *)((int)puVar6 + 0x24);
              *(undefined4 *)((int)puVar6 + 0x2c) = 0;
              *(undefined8 *)((int)puVar6 + 0x24) = 0;
              puVar7 = puVar7 + 6;
              puVar6 = puVar6 + 6;
            } while (puVar6 != param1_00 + iVar19 * 3);
          }
          iVar15 = 0;
          do {
            puVar12 = (undefined4 *)(iVar15 + (int)param1_00);
            if (*(char *)((int)puVar12 + 0x17) < '\0') {
              unnamed_function_14769(puVar12[3]);
            }
            if (*(char *)((int)puVar12 + 0xb) < '\0') {
              unnamed_function_14769(*puVar12);
            }
            iVar15 = iVar15 + 0x18;
          } while (iVar19 * 0x18 != iVar15);
          param1_00 = (undefined8 *)*param1;
        }
        *param1 = (int)puVar16;
        param1[2] = uVar13;
        param1[1] = (iVar19 * 0x18 + 0x18) / 0x18;
        if (param1_00 != (undefined8 *)0x0) {
          unnamed_function_14769(param1_00);
        }
      }
      else {
        puVar9 = (undefined8 *)(*param1 + param1[1] * 0x18);
        *(int *)(puVar9 + 1) = uStack_20;
        *puVar9 = uStack_28;
        uStack_28 = 0;
        uStack_20 = 0;
        *(int *)((int)puVar9 + 0x14) = uStack_14;
        *(undefined8 *)((int)puVar9 + 0xc) = uStack_1c;
        uStack_1c = 0;
        uStack_14 = 0;
      }
      param1[1] = ((int)puVar9 + (0x18 - *param1)) / 0x18;
      if (uStack_14 < 0) {
        unnamed_function_14769((undefined4)uStack_1c);
      }
      if (uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if (iVar8 < 0) {
        unnamed_function_14769(uStack_c);
      }
      uVar13 = (uint)*(char *)((int)param2 + 0xb);
      uVar17 = param2[1];
      if (-1 < (int)uVar13) {
        uVar17 = uVar13;
      }
    } while (uVar11 < uVar17);
  }
  return;
}



/* F11092   WASM index 11092  Address 0x80b8b1c9 */

void unnamed_function_11092(undefined1 *param1,undefined4 param2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 ****ppppuVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  uint uVar16;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined4 ***pppuStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  unnamed_function_11095(&puStack_c,param2,0x3b);
  if (iStack_8 != 0) {
    puVar4 = puStack_c + iStack_8 * 3;
    puVar2 = puStack_c;
    do {
      uVar16 = (uint)*(char *)((int)puVar2 + 0xb);
      puVar9 = (undefined4 *)*puVar2;
      if (-1 < (int)uVar16) {
        puVar9 = puVar2;
      }
      uVar8 = puVar2[1];
      if (-1 < (int)uVar16) {
        uVar8 = uVar16;
      }
      iVar10 = unnamed_function_14742(puVar9,0x3a,uVar8);
      if ((iVar10 != 0) && (uVar16 = iVar10 - (int)puVar9, uVar16 != 0xffffffff)) {
        if (uVar16 <= uVar8) {
          uVar8 = uVar16;
        }
        if (0x7fffffee < uVar8) goto code_r0x80b8b84f;
        if (uVar8 < 0xb) {
          uStack_34 = CONCAT13((char)uVar8,(undefined3)uStack_34);
          ppppuVar3 = &pppuStack_3c;
        }
        else {
          ppppuVar3 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          uStack_34 = (uVar8 & 0x7ffffff0) + 0x80000010;
          pppuStack_3c = ppppuVar3;
          uStack_38 = uVar8;
        }
        if (uVar8 != 0) {
          memory_copy(0,0,uVar8,puVar9,ppppuVar3);
        }
        *(undefined1 *)((int)ppppuVar3 + uVar8) = 0;
        unnamed_function_1503(&uStack_30,&pppuStack_3c);
        uVar13 = (uint)uStack_28._3_1_;
        uVar8 = uStack_30._4_4_;
        if (-1 < (int)uVar13) {
          uVar8 = uVar13;
        }
        if (uVar8 != 0) {
          pbVar5 = (byte *)uStack_30;
          if (-1 < (int)uVar13) {
            pbVar5 = (byte *)&uStack_30;
          }
          pbVar7 = pbVar5;
          if (0xf < uVar8) {
            uVar14 = uVar8 & 0xfffffff0;
            uVar13 = 0;
            do {
              pauVar6 = (undefined1 (*) [16])(pbVar5 + uVar13);
              auVar11 = *pauVar6;
              auVar12[0] = auVar11[0] + 0xbf;
              auVar12[1] = auVar11[1] + 0xbf;
              auVar12[2] = auVar11[2] + 0xbf;
              auVar12[3] = auVar11[3] + 0xbf;
              auVar12[4] = auVar11[4] + 0xbf;
              auVar12[5] = auVar11[5] + 0xbf;
              auVar12[6] = auVar11[6] + 0xbf;
              auVar12[7] = auVar11[7] + 0xbf;
              auVar12[8] = auVar11[8] + 0xbf;
              auVar12[9] = auVar11[9] + 0xbf;
              auVar12[10] = auVar11[10] + 0xbf;
              auVar12[0xb] = auVar11[0xb] + 0xbf;
              auVar12[0xc] = auVar11[0xc] + 0xbf;
              auVar12[0xd] = auVar11[0xd] + 0xbf;
              auVar12[0xe] = auVar11[0xe] + 0xbf;
              auVar12[0xf] = auVar11[0xf] + 0xbf;
              auVar15._8_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar15._0_8_ = 0x1a1a1a1a1a1a1a1a;
              auVar12 = i8x16_lt_u(auVar15,auVar12);
              if ((auVar12[0] & 1) != 0) {
                (*pauVar6)[0] = auVar11[0] | 0x20;
              }
              if ((auVar12[1] & 1) != 0) {
                (*pauVar6)[1] = auVar11[1] | 0x20;
              }
              if ((auVar12[2] & 1) != 0) {
                (*pauVar6)[2] = auVar11[2] | 0x20;
              }
              if ((auVar12[3] & 1) != 0) {
                (*pauVar6)[3] = auVar11[3] | 0x20;
              }
              if ((auVar12[4] & 1) != 0) {
                (*pauVar6)[4] = auVar11[4] | 0x20;
              }
              if ((auVar12[5] & 1) != 0) {
                (*pauVar6)[5] = auVar11[5] | 0x20;
              }
              if ((auVar12[6] & 1) != 0) {
                (*pauVar6)[6] = auVar11[6] | 0x20;
              }
              if ((auVar12[7] & 1) != 0) {
                (*pauVar6)[7] = auVar11[7] | 0x20;
              }
              if ((auVar12[8] & 1) != 0) {
                (*pauVar6)[8] = auVar11[8] | 0x20;
              }
              if ((auVar12[9] & 1) != 0) {
                (*pauVar6)[9] = auVar11[9] | 0x20;
              }
              if ((auVar12[10] & 1) != 0) {
                (*pauVar6)[10] = auVar11[10] | 0x20;
              }
              if ((auVar12[0xb] & 1) != 0) {
                (*pauVar6)[0xb] = auVar11[0xb] | 0x20;
              }
              if ((auVar12[0xc] & 1) != 0) {
                (*pauVar6)[0xc] = auVar11[0xc] | 0x20;
              }
              if ((auVar12[0xd] & 1) != 0) {
                (*pauVar6)[0xd] = auVar11[0xd] | 0x20;
              }
              if ((auVar12[0xe] & 1) != 0) {
                (*pauVar6)[0xe] = auVar11[0xe] | 0x20;
              }
              if ((auVar12[0xf] & 1) != 0) {
                (*pauVar6)[0xf] = auVar11[0xf] | 0x20;
              }
              uVar13 = uVar13 + 0x10;
            } while (uVar14 != uVar13);
            pbVar7 = pbVar5 + uVar14;
            if (uVar8 == uVar14) goto code_r0x80b8b5b2;
          }
          do {
            if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
              *pbVar7 = *pbVar7 | 0x20;
            }
            pbVar7 = pbVar7 + 1;
          } while (pbVar7 != pbVar5 + uVar8);
        }
code_r0x80b8b5b2:
        iVar10 = uStack_28;
        uVar1 = uStack_30;
        uStack_18 = uStack_28;
        uStack_20 = uStack_30;
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
        uStack_18._3_1_ = (char)((uint)iVar10 >> 0x18);
        puStack_14 = (undefined8 *)uVar1;
        iStack_10 = uStack_20._4_4_;
        if (-1 < uStack_18._3_1_) {
          puStack_14 = &uStack_20;
          iStack_10 = (int)uStack_18._3_1_;
        }
        uVar13 = (uint)*(char *)((int)puVar2 + 0xb);
        uVar8 = puVar2[1];
        if (-1 < (int)uVar13) {
          uVar8 = uVar13;
        }
        uStack_20 = uVar1;
        uStack_18 = iVar10;
        if (uVar8 <= uVar16) {
          unnamed_function_655();
          do {
            halt_trap();
          } while( true );
        }
        uVar8 = uVar8 - (uVar16 + 1);
        if (0x7fffffee < uVar8) {
code_r0x80b8b84f:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar9 = (undefined4 *)*puVar2;
        if (uVar8 < 0xb) {
          uStack_7c = CONCAT13((char)uVar8,(undefined3)uStack_7c);
          ppppuVar3 = &pppuStack_84;
        }
        else {
          ppppuVar3 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          uStack_7c = (uVar8 & 0x7ffffff0) + 0x80000010;
          pppuStack_84 = ppppuVar3;
          uStack_80 = uVar8;
        }
        if (uVar8 != 0) {
          if (-1 < (int)uVar13) {
            puVar9 = puVar2;
          }
          memory_copy(0,0,uVar8,(int)puVar9 + uVar16 + 1,ppppuVar3);
        }
        *(undefined1 *)((int)ppppuVar3 + uVar8) = 0;
        unnamed_function_1503(&uStack_78,&pppuStack_84);
        uStack_60 = 0;
        uStack_68 = 3;
        puStack_54 = (undefined4 *)export::_Znwm(0x18);
        *puStack_54 = 0x174328;
        *(undefined8 *)(puStack_54 + 1) = 0;
        auStack_a0 = ZEXT816(0);
        puStack_54[5] = uStack_70;
        *(undefined8 *)(puStack_54 + 3) = uStack_78;
        puStack_58 = puStack_54 + 3;
        uStack_78 = 0;
        uStack_70 = 0;
        uStack_90 = CONCAT44(iStack_10,puStack_14);
        auStack_b0._8_4_ = puStack_58;
        auStack_b0._0_8_ = uStack_60;
        auStack_b0._12_4_ = puStack_54;
        uStack_b8 = CONCAT71(uStack_67,uStack_68);
        auStack_50 = auStack_a0;
        unnamed_function_7016(param1,&uStack_90,&uStack_b8);
        if (uStack_7c < 0) {
          unnamed_function_14769(pppuStack_84);
        }
        if (uStack_18 < 0) {
          unnamed_function_14769((undefined4)uStack_20);
        }
        if (uStack_34 < 0) {
          unnamed_function_14769(pppuStack_3c);
        }
      }
      puVar2 = puVar2 + 3;
    } while (puVar4 != puVar2);
  }
  puVar2 = puStack_c;
  if (puStack_c != (undefined4 *)0x0) {
    if (iStack_8 != 0) {
      iVar10 = iStack_8 * 0xc;
      do {
        if (*(char *)((int)puVar2 + iVar10 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar10 + -0xc));
        }
        iVar10 = iVar10 + -0xc;
      } while (iVar10 != 0);
    }
    iStack_8 = ((int)puVar2 - (int)puStack_c) / 0xc;
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F11093   WASM index 11093  Address 0x80b8b856 */

void unnamed_function_11093(int *param1,char *param2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uStack_20;
  undefined4 uStack_18;
  ulonglong *puStack_14;
  ulonglong **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  iVar6 = (int)param2[0xb];
  iVar4 = *(int *)(param2 + 4);
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 == 0) {
    uStack_20._4_4_ = 0;
    uVar2 = 0;
  }
  else {
    pcVar3 = *(char **)param2;
    if (-1 < iVar6) {
      pcVar3 = param2;
    }
    iVar6 = 0;
    do {
      cVar1 = *pcVar3;
      if ((((cVar1 == '\t') || (cVar1 == '\n')) || (cVar1 == '\v')) ||
         ((cVar1 == '\f' || (cVar1 == '\r')))) {
code_r0x80b8b8f7:
        if (iVar6 != 0) goto code_r0x80b8b9f1;
        iVar7 = (int)uStack_18._3_1_;
        iVar6 = uStack_20._4_4_;
        if (-1 < iVar7) {
          iVar6 = iVar7;
        }
        if (iVar6 != 0) {
          puStack_14 = (ulonglong *)(*param1 + param1[1] * 0xc);
          ppuStack_10 = &puStack_14;
          if (param1[1] == param1[2]) {
            puStack_c = &uStack_20;
            piStack_8 = param1;
            unnamed_function_174(&ppuStack_10);
          }
          else {
            if (-1 < iVar7) {
              *(uint *)(puStack_14 + 1) = uStack_18;
              *puStack_14 = uStack_20;
              puStack_c = &uStack_20;
              piStack_8 = param1;
            }
            else {
              puStack_c = &uStack_20;
              piStack_8 = param1;
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_14,(undefined1 *)uStack_20,uStack_20._4_4_);
            }
            puStack_14 = (ulonglong *)((int)puStack_14 + 0xc);
          }
          param1[1] = ((int)puStack_14 - *param1) / 0xc;
        }
        if (uStack_18._3_1_ < '\0') {
          iVar6 = 0;
          *(undefined1 *)uStack_20 = 0;
          uStack_20 = uStack_20 & 0xffffffff;
        }
        else {
          iVar6 = 0;
          uStack_18 = uStack_18 & 0xffffff;
          uStack_20 = uStack_20 & 0xffffffffffffff00;
        }
      }
      else {
        if ((((((cVar1 != '\x0e') && ((cVar1 != '\x0f' && (cVar1 != '\x10')))) && (cVar1 != '\x11'))
             && (((cVar1 != '\x12' && (cVar1 != '\x13')) && (cVar1 != '\x14')))) &&
            (((cVar1 != '\x15' && (cVar1 != '\x16')) &&
             ((cVar1 != '\x17' && ((cVar1 != '\x18' && (cVar1 != '\x19')))))))) &&
           ((cVar1 != '\x1a' &&
            ((((cVar1 != '\x1b' && (cVar1 != '\x1c')) && (cVar1 != '\x1d')) &&
             ((cVar1 != '\x1e' && (cVar1 != '\x1f')))))))) {
          if (cVar1 == ' ') goto code_r0x80b8b8f7;
          if ((((cVar1 != '!') && (cVar1 != '\"')) &&
              ((cVar1 != '#' && (((cVar1 != '$' && (cVar1 != '%')) && (cVar1 != '&')))))) &&
             (cVar1 != '\'')) {
            if (cVar1 == '(') {
              iVar6 = iVar6 + 1;
            }
            else if (cVar1 == ')') {
              iVar6 = iVar6 + -1;
            }
          }
        }
code_r0x80b8b9f1:
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&uStack_20,(int)cVar1);
      }
      pcVar3 = pcVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar2 = uStack_18 >> 0x18;
  }
  uVar5 = uStack_20._4_4_;
  if (-1 < (char)uVar2) {
    uVar5 = uVar2;
  }
  if (uVar5 != 0) {
    puStack_14 = (ulonglong *)(*param1 + param1[1] * 0xc);
    ppuStack_10 = &puStack_14;
    if (param1[1] == param1[2]) {
      puStack_c = &uStack_20;
      piStack_8 = param1;
      unnamed_function_174(&ppuStack_10);
    }
    else {
      if ((char)uVar2 < '\0') {
        puStack_c = &uStack_20;
        piStack_8 = param1;
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_14,(undefined1 *)uStack_20,uStack_20._4_4_);
      }
      else {
        *(uint *)(puStack_14 + 1) = uStack_18;
        *puStack_14 = uStack_20;
        puStack_c = &uStack_20;
        piStack_8 = param1;
      }
      puStack_14 = (ulonglong *)((int)puStack_14 + 0xc);
    }
    param1[1] = ((int)puStack_14 - *param1) / 0xc;
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined1 *)uStack_20);
  }
  return;
}



/* F11094   WASM index 11094  Address 0x80b8baed */

void unnamed_function_11094(undefined1 *param1,undefined4 *param2)

{
  char cVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  undefined4 *param1_00;
  int param4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint param3;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  *(undefined8 *)(param1 + 4) = 0;
  *param1 = 0;
  *(undefined1 (*) [16])(param1 + 0xc) = ZEXT816(0);
  uVar6 = (uint)*(char *)((int)param2 + 0xb);
  param1_00 = (undefined4 *)*param2;
  if (-1 < (int)uVar6) {
    param1_00 = param2;
  }
  param3 = param2[1];
  if (-1 < (int)uVar6) {
    param3 = uVar6;
  }
  iVar2 = unnamed_function_14742(param1_00,0x28,param3);
  param4 = iVar2 - (int)param1_00;
  if (iVar2 == 0) {
    param4 = -1;
  }
  uVar6 = param4 + 1;
  if (((1 < uVar6) && (param4 + 2U <= param3)) && (*(char *)((int)param1_00 + (param3 - 1)) == ')'))
  {
    iVar2 = 0;
    do {
      cVar1 = *(char *)(iVar2 + (int)param1_00);
      if (((0x19 < (byte)(cVar1 + 0x9fU)) && (cVar1 != '-')) && (0x19 < (byte)(cVar1 + 0xbfU))) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (param4 != iVar2);
    if (param3 < uVar6) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar5 = (param3 - param4) - 2;
    uVar4 = param3 - uVar6;
    if (uVar5 <= param3 - uVar6) {
      uVar4 = uVar5;
    }
    if (0x7fffffee < uVar4) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar4 < 0xb) {
      uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
      ppppppuVar3 = &pppppuStack_c;
    }
    else {
      ppppppuVar3 = (undefined4 ******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
      pppppuStack_c = ppppppuVar3;
      uStack_8 = uVar4;
    }
    if (uVar4 != 0) {
      memory_copy(0,0,uVar4,(int)param1_00 + uVar6,ppppppuVar3);
    }
    *(undefined1 *)(uVar4 + (int)ppppppuVar3) = 0;
    cVar1 = uStack_4._3_1_;
    uVar6 = uStack_8;
    ppppppuVar3 = (undefined4 ******)pppppuStack_c;
    if (-1 < uStack_4._3_1_) {
      uVar6 = (int)uStack_4._3_1_;
      ppppppuVar3 = &pppppuStack_c;
    }
    iVar2 = unnamed_function_14742(ppppppuVar3,10,uVar6);
    if (iVar2 - (int)ppppppuVar3 == -1) {
      iVar2 = 0;
    }
    if (iVar2 == 0) {
      iVar2 = unnamed_function_14742(ppppppuVar3,0xd,uVar6);
      if (iVar2 - (int)ppppppuVar3 == -1) {
        iVar2 = 0;
      }
      if (iVar2 == 0) {
        *param1 = 1;
        unnamed_function_2476(auStack_24,param2,0,param4);
        unnamed_function_1375(&uStack_18,auStack_24);
        *(undefined8 *)(param1 + 4) = uStack_18;
        *(undefined4 *)(param1 + 0xc) = uStack_10;
        if (cStack_19 < '\0') {
          unnamed_function_14769(auStack_24[0]);
        }
        unnamed_function_625(param1 + 0x10,&pppppuStack_c);
        cVar1 = uStack_4._3_1_;
      }
    }
    if (cVar1 < '\0') {
      unnamed_function_14769(pppppuStack_c);
    }
  }
  return;
}



/* F11095   WASM index 11095  Address 0x80b8bd37 */

void unnamed_function_11095(int *param1,char *param2,int param3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uStack_30;
  int iStack_28;
  ulonglong uStack_20;
  uint uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined4 uStack_8;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  iVar5 = (int)param2[0xb];
  iVar4 = *(int *)(param2 + 4);
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 != 0) {
    pcVar3 = *(char **)param2;
    if (-1 < iVar5) {
      pcVar3 = param2;
    }
    iVar5 = 0;
    do {
      cVar1 = *pcVar3;
      if (cVar1 == '(') {
        iVar5 = iVar5 + 1;
      }
      else if (cVar1 == ')') {
        iVar5 = iVar5 + -1;
      }
      if ((param3 == cVar1) && (iVar5 == 0)) {
        unnamed_function_1503(&uStack_30,&uStack_20);
        puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
        ppuStack_10 = &puStack_14;
        if (param1[1] == param1[2]) {
          puStack_c = &uStack_30;
          uStack_8 = param1;
          unnamed_function_378(&ppuStack_10);
          puVar6 = puStack_14;
        }
        else {
          *(int *)(puStack_14 + 1) = iStack_28;
          *puStack_14 = uStack_30;
          uStack_30 = 0;
          iStack_28 = 0;
          puVar6 = (undefined8 *)((int)puStack_14 + 0xc);
          puStack_c = &uStack_30;
          uStack_8 = param1;
        }
        param1[1] = ((int)puVar6 - *param1) / 0xc;
        if (iStack_28 < 0) {
          unnamed_function_14769((undefined4)uStack_30);
        }
        if ((int)uStack_18 < 0) {
          *(undefined1 *)uStack_20 = 0;
          uStack_20 = uStack_20 & 0xffffffff;
        }
        else {
          uStack_18 = uStack_18 & 0xffffff;
          uStack_20 = uStack_20 & 0xffffffffffffff00;
        }
      }
      else {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&uStack_20,(int)cVar1);
      }
      pcVar3 = pcVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  unnamed_function_1503(&ppuStack_10,&uStack_20);
  puVar2 = puStack_c;
  puVar6 = (undefined8 *)(int)uStack_8._3_1_;
  if ((int)puVar6 < 0) {
    unnamed_function_14769(ppuStack_10);
    puVar6 = puVar2;
  }
  if (puVar6 != (undefined8 *)0x0) {
    unnamed_function_1503(&uStack_30,&uStack_20);
    puStack_14 = (undefined8 *)(*param1 + param1[1] * 0xc);
    ppuStack_10 = &puStack_14;
    if (param1[1] == param1[2]) {
      puStack_c = &uStack_30;
      uStack_8 = param1;
      unnamed_function_378(&ppuStack_10);
      puVar6 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = iStack_28;
      *puStack_14 = uStack_30;
      uStack_30 = 0;
      iStack_28 = 0;
      puVar6 = (undefined8 *)((int)puStack_14 + 0xc);
      puStack_c = &uStack_30;
      uStack_8 = param1;
    }
    param1[1] = ((int)puVar6 - *param1) / 0xc;
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined1 *)uStack_20);
  }
  return;
}



/* F11096   WASM index 11096  Address 0x80b8bfc1 */

/* WARNING: Type propagation algorithm not settling */

double unnamed_function_11096(undefined4 *param1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *******pppppppuVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *******param1_00;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *******pppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar9 = 0;
  uVar4 = 0;
  uVar10 = (uint)*(char *)((int)param1 + 0xb);
  bVar3 = -1 < (int)uVar10;
  uVar8 = param1[1];
  if (bVar3) {
    uVar8 = uVar10;
  }
  if (uVar8 != 0) {
    uVar12 = uVar4;
    puVar11 = (undefined4 *)*param1;
    if (bVar3) {
      puVar11 = param1;
    }
    do {
      if (4 < *(byte *)(uVar12 + (int)puVar11) - 9 && *(byte *)(uVar12 + (int)puVar11) != 0x20) {
        puVar11 = (undefined4 *)*param1;
        if (-1 < (int)uVar10) {
          puVar11 = param1;
        }
        if ((*(char *)((int)puVar11 + uVar12) == '+') ||
           (uVar9 = uVar12, *(char *)((int)puVar11 + uVar12) == '-')) {
          uVar9 = uVar12 + 1;
        }
        uVar4 = uVar12;
        if (uVar8 < uVar9) goto code_r0x80b8c322;
        break;
      }
      uVar12 = uVar12 + 1;
      uVar9 = uVar8;
      uVar4 = uVar8;
    } while (uVar8 != uVar12);
  }
  puVar11 = (undefined4 *)*param1;
  if (bVar3) {
    puVar11 = param1;
  }
  uVar10 = uVar8 - uVar9;
  bVar3 = 7 < uVar10;
  if (bVar3) {
    uVar10 = 8;
  }
  iVar5 = unnamed_function_14743((char *)((int)puVar11 + uVar9),0x12e3ee,uVar10);
  if (iVar5 == 0 && bVar3) {
    if (uVar9 <= uVar4) {
      return INFINITY;
    }
    if (*(char *)((int)puVar11 + uVar4) == '-') {
      return -INFINITY;
    }
    return INFINITY;
  }
  if (uVar8 <= uVar9) {
    return NAN;
  }
  cVar1 = *(char *)((int)puVar11 + uVar9);
  cVar2 = cVar1;
  while ((byte)(cVar2 - 0x30U) < 10) {
    uVar9 = uVar9 + 1;
    uVar10 = uVar8;
    if (uVar8 == uVar9) goto code_r0x80b8c25a;
    cVar2 = *(char *)(uVar9 + (int)puVar11);
  }
  uVar12 = uVar9;
  if ((*(char *)(uVar9 + (int)puVar11) == '.') &&
     (uVar10 = uVar9 + 1, uVar12 = uVar10, uVar10 < uVar8)) {
    if ((byte)(*(char *)(uVar10 + (int)puVar11) - 0x30U) < 10) {
      for (uVar12 = uVar9 + 2; uVar10 = uVar8, uVar8 != uVar12; uVar12 = uVar12 + 1) {
        if (9 < (byte)(*(char *)(uVar12 + (int)puVar11) - 0x30U)) goto code_r0x80b8c1bb;
      }
      goto code_r0x80b8c25a;
    }
    if (9 < (byte)(cVar1 - 0x30U)) {
      return NAN;
    }
  }
  else {
    if (9 < (byte)(cVar1 - 0x30U)) {
      return NAN;
    }
code_r0x80b8c1bb:
    uVar10 = uVar12;
    if (uVar8 <= uVar12) goto code_r0x80b8c25a;
  }
  if ((*(char *)(uVar10 + (int)puVar11) == 'e') || (*(char *)(uVar10 + (int)puVar11) == 'E')) {
    uVar9 = uVar10 + 1;
    if ((uVar9 < uVar8) &&
       ((*(char *)(uVar9 + (int)puVar11) == '+' || (*(char *)(uVar9 + (int)puVar11) == '-')))) {
      uVar9 = uVar10 + 2;
    }
    if ((uVar9 < uVar8) && ((byte)(*(char *)(uVar9 + (int)puVar11) - 0x30U) < 10)) {
      do {
        uVar10 = uVar9;
        if (9 < (byte)(*(char *)(uVar10 + (int)puVar11) - 0x30U)) break;
        uVar9 = uVar10 + 1;
        uVar10 = uVar8;
      } while (uVar8 != uVar9);
    }
  }
code_r0x80b8c25a:
  if (uVar4 <= uVar8) {
    uVar9 = uVar8 - uVar4;
    if (uVar10 - uVar4 <= uVar8 - uVar4) {
      uVar9 = uVar10 - uVar4;
    }
    if (uVar9 < 0x7fffffef) {
      if (uVar9 < 0xb) {
        uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
        pppppppuVar6 = &pppppppuStack_c;
      }
      else {
        pppppppuVar6 = (undefined4 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_c = pppppppuVar6;
        uStack_8 = uVar9;
      }
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,(int)puVar11 + uVar4,pppppppuVar6);
      }
      *(undefined1 *)((int)pppppppuVar6 + uVar9) = 0;
      iVar5 = uStack_4;
      pppppppuVar6 = pppppppuStack_c;
      param1_00 = pppppppuStack_c;
      if (-1 < uStack_4) {
        param1_00 = &pppppppuStack_c;
      }
      dVar7 = unnamed_function_14765(param1_00,0);
      if (iVar5 < 0) {
        unnamed_function_14769(pppppppuVar6);
      }
      return dVar7;
    }
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
code_r0x80b8c322:
  unnamed_function_655();
  do {
    halt_trap();
  } while( true );
}



/* F11097   WASM index 11097  Address 0x80b8c32e */

/* WARNING: Type propagation algorithm not settling */

undefined4 unnamed_function_11097(undefined4 *param1,undefined8 *param2)

{
  byte bVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *******pppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar2 = unnamed_function_2836(param1,0x16a96b,0);
  do {
    if (iVar2 == -1) {
      return 0;
    }
    uVar10 = (uint)*(char *)((int)param1 + 0xb);
    uVar4 = param1[1];
    if (-1 < (int)uVar10) {
      uVar4 = uVar10;
    }
    uVar11 = iVar2 + 6;
    if (uVar11 < uVar4) {
      puVar5 = (undefined4 *)*param1;
      uVar8 = uVar11;
      puVar6 = puVar5;
      if (-1 < (int)uVar10) {
        puVar6 = param1;
      }
      do {
        pbVar7 = (byte *)(uVar8 + (int)puVar6);
        bVar1 = *pbVar7;
        if ((((bVar1 != 0x5f) && (9 < (byte)(bVar1 - 0x30))) &&
            (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) && (*pbVar7 != 0x2d)) {
          if ((uVar11 < uVar8) && (*pbVar7 == 0x29)) {
            uVar9 = uVar4 - uVar11;
            if (uVar8 - uVar11 <= uVar4 - uVar11) {
              uVar9 = uVar8 - uVar11;
            }
            if (uVar9 < 0x7fffffef) {
              if (uVar9 < 0xb) {
                uStack_4 = CONCAT13((char)uVar9,(undefined3)uStack_4);
                pppppppuVar3 = &pppppppuStack_c;
              }
              else {
                pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
                uStack_4 = (uVar9 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_c = pppppppuVar3;
                uStack_8 = uVar9;
              }
              if (uVar9 != 0) {
                if (-1 < (int)uVar10) {
                  puVar5 = param1;
                }
                memory_copy(0,0,uVar9,(int)puVar5 + uVar11,pppppppuVar3);
              }
              *(undefined1 *)(uVar9 + (int)pppppppuVar3) = 0;
              if (*(char *)((int)param2 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)param2);
              }
              *(int *)(param2 + 1) = uStack_4;
              *param2 = CONCAT44(uStack_8,pppppppuStack_c);
              return 1;
            }
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar4);
    }
    iVar2 = unnamed_function_2836(param1,0x16a96b,iVar2 + 1);
  } while( true );
}



/* F11098   WASM index 11098  Address 0x80b8c4d5 */

void unnamed_function_11098(undefined1 *param1,int *param2,int param3)

{
  undefined4 uVar1;
  int *piVar2;
  double *pdVar3;
  double *param1_00;
  uint uVar4;
  double dVar5;
  double dVar6;
  undefined4 *puVar7;
  double *pdVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined8 uStack_188;
  int iStack_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_120;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  double dStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar7 = (undefined4 *)export::_Znwm(0x18);
  puVar7[5] = 0;
  *puVar7 = 0x1743b8;
  *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar7;
  *(undefined4 **)(param1 + 0x18) = puVar7 + 3;
  iVar16 = (int)*(char *)((int)param2 + 0xb);
  iVar15 = param2[1];
  if (-1 < iVar16) {
    iVar15 = iVar16;
  }
  if (iVar15 != 0) {
    if ((((iVar15 != 1) && (iVar15 != 2)) && (iVar15 != 3)) && (iVar15 == 4)) {
      piVar2 = (int *)*param2;
      if (-1 < iVar16) {
        piVar2 = param2;
      }
      if (*piVar2 == 0x656e6f6e) {
        return;
      }
    }
    unnamed_function_11095(&iStack_c,param2,0x2c);
    if (iStack_8 != 0) {
      iVar16 = iStack_c + iStack_8 * 0xc;
      iVar15 = iStack_c;
      do {
        unnamed_function_11093(&piStack_18,iVar15);
        if (iStack_14 == 0) {
          uStack_20 = 0;
          uStack_28 = 0;
          dVar6 = 0.0;
        }
        else {
          bVar9 = 0;
          iVar10 = iStack_14 * 0xc;
          piVar2 = piStack_18;
          iVar20 = iVar10;
          do {
            iVar17 = (int)*(char *)((int)piVar2 + 0xb);
            iVar11 = piVar2[1];
            if (-1 < iVar17) {
              iVar11 = iVar17;
            }
            if (iVar11 == 5) {
              piVar12 = (int *)*piVar2;
              if (-1 < iVar17) {
                piVar12 = piVar2;
              }
              bVar9 = (*piVar12 == 0x65736e69 && (char)piVar12[1] == 't') | bVar9;
            }
            piVar2 = piVar2 + 3;
            iVar20 = iVar20 + -0xc;
          } while (iVar20 != 0);
          uStack_20 = 0;
          uStack_28 = 0;
          dVar6 = (double)bVar9;
          piVar2 = piStack_18;
          do {
            uVar14 = (uint)*(char *)((int)piVar2 + 0xb);
            uVar4 = piVar2[1];
            if (-1 < (int)uVar14) {
              uVar4 = uVar14;
            }
            if (uVar4 == 5) {
              piVar12 = (int *)*piVar2;
              if (-1 < (int)uVar14) {
                piVar12 = piVar2;
              }
              if (*piVar12 != 0x65736e69 || (char)piVar12[1] != 't') goto code_r0x80b8c6f5;
            }
            else {
code_r0x80b8c6f5:
              iVar20 = unnamed_function_11103(piVar2);
              if (iVar20 != 0) {
                uVar14 = 0;
                uVar13 = piVar2[1];
                uVar18 = (uint)*(char *)((int)piVar2 + 0xb);
                uVar4 = uVar13;
                if (-1 < (int)uVar18) {
                  uVar4 = uVar18;
                }
                if (uVar4 != 0) {
                  piVar12 = (int *)*piVar2;
                  if (-1 < (int)uVar18) {
                    piVar12 = piVar2;
                  }
                  uVar14 = (uint)((char)*piVar12 == '-');
                }
                if (uVar14 < uVar4) {
                  piVar12 = (int *)*piVar2;
                  if (-1 < (int)uVar18) {
                    piVar12 = piVar2;
                  }
                  if ((*(char *)((int)piVar12 + uVar14) == '.') ||
                     ((byte)(*(char *)((int)piVar12 + uVar14) - 0x30U) < 10)) goto code_r0x80b8c7a9;
                }
                if (piVar2 != (int *)&uStack_28) {
                  if (uStack_20 < 0) {
                    piVar12 = (int *)*piVar2;
                    if (-1 < (int)uVar18) {
                      piVar12 = piVar2;
                    }
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                              (&uStack_28,piVar12,uVar4);
                  }
                  else if ((int)uVar18 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                              (&uStack_28,*piVar2,uVar13);
                  }
                  else {
                    uStack_20 = piVar2[2];
                    uStack_28 = *(undefined8 *)piVar2;
                  }
                }
                iVar20 = uStack_28._4_4_;
                if (-1 < uStack_20._3_1_) {
                  iVar20 = (int)uStack_20._3_1_;
                }
                if (iVar20 != 0) goto code_r0x80b8c81b;
                break;
              }
            }
code_r0x80b8c7a9:
            piVar2 = piVar2 + 3;
            iVar10 = iVar10 + -0xc;
          } while (iVar10 != 0);
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_28,0x16c3a5);
code_r0x80b8c81b:
        if (iStack_14 == 0) {
          uVar14 = 0;
          param1_00 = (double *)0x0;
        }
        else {
          iVar20 = iStack_14 * 0xc;
          uVar4 = 0;
          param1_00 = (double *)0x0;
          uVar14 = 0;
          piVar2 = piStack_18;
          do {
            uVar18 = 0;
            uVar19 = (uint)*(char *)((int)piVar2 + 0xb);
            uVar13 = piVar2[1];
            if (-1 < (int)uVar19) {
              uVar13 = uVar19;
            }
            if (uVar13 != 0) {
              piVar12 = (int *)*piVar2;
              if (-1 < (int)uVar19) {
                piVar12 = piVar2;
              }
              uVar18 = (uint)((char)*piVar12 == '-');
            }
            if (uVar18 < uVar13) {
              piVar12 = (int *)*piVar2;
              if (-1 < (int)uVar19) {
                piVar12 = piVar2;
              }
              if ((*(char *)((int)piVar12 + uVar18) == '.') ||
                 ((byte)(*(char *)((int)piVar12 + uVar18) - 0x30U) < 10)) {
                dVar5 = unnamed_function_11096(piVar2);
                if (0.0 <= dVar5 && dVar5 <= 0.0) {
                  dVar5 = 0.0;
                }
                if (uVar14 == uVar4) {
                  uVar14 = uVar4 + 1;
                  if (0x1fffffff < uVar14) {
                    unnamed_function_201();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar18 = uVar4 << 1;
                  if (uVar4 << 1 <= uVar14) {
                    uVar18 = uVar14;
                  }
                  uVar13 = 0x1fffffff;
                  if (uVar4 < 0xfffffff) {
                    uVar13 = uVar18;
                  }
                  if (uVar13 == 0) {
                    pdVar8 = (double *)0x0;
                  }
                  else {
                    if (0x1fffffff < uVar13) {
                      unnamed_function_197();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    pdVar8 = (double *)export::_Znwm(uVar13 << 3);
                  }
                  pdVar3 = pdVar8 + uVar4;
                  *pdVar3 = dVar5;
                  if (uVar4 * 8 != 0) {
                    memory_copy(0,0,uVar4 * 8,param1_00,pdVar8);
                  }
                  if (param1_00 != (double *)0x0) {
                    unnamed_function_14769(param1_00);
                  }
                }
                else {
                  pdVar3 = param1_00 + uVar14;
                  *pdVar3 = dVar5;
                  pdVar8 = param1_00;
                  uVar13 = uVar4;
                }
                uVar14 = (int)pdVar3 + (8 - (int)pdVar8) >> 3;
                param1_00 = pdVar8;
                uVar4 = uVar13;
              }
            }
            piVar2 = piVar2 + 3;
            iVar20 = iVar20 + -0xc;
          } while (iVar20 != 0);
        }
        _auStack_38 = ZEXT816(0);
        uStack_48 = 0;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_50 = 4;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        puVar7[5] = 0;
        *puVar7 = 0x1743b8;
        *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
        auStack_34._0_4_ = puVar7;
        auStack_38 = (undefined1  [4])(puVar7 + 3);
        dVar5 = 0.0;
        dStack_70 = 0.0;
        if ((uVar14 != 0) && (dStack_70 = *param1_00, 0.0 <= dStack_70 && dStack_70 <= 0.0)) {
          dStack_70 = 0.0;
        }
        uStack_68 = 0;
        uStack_60 = 0;
        uStack_58 = 0;
        auStack_1c8 = ZEXT816(0);
        uStack_78 = 2;
        auStack_1d8._1_7_ = uStack_77;
        auStack_1d8[0] = 2;
        auStack_1d8._8_8_ = dStack_70;
        uStack_1b8 = 0;
        unnamed_function_7013(&uStack_50,auStack_1d8);
        if (1 < uVar14) {
          dVar5 = param1_00[1];
          if (0.0 <= dVar5 && dVar5 <= 0.0) {
            dVar5 = 0.0;
          }
        }
        uStack_90 = 0;
        uStack_88 = 0;
        uStack_80 = 0;
        uStack_a0 = 2;
        auStack_1f0 = ZEXT816(0);
        auStack_200._1_7_ = uStack_9f;
        auStack_200[0] = 2;
        auStack_200._8_8_ = dVar5;
        uStack_1e0 = 0;
        dStack_98 = dVar5;
        unnamed_function_7013(&uStack_50,auStack_200);
        dStack_c0 = 0.0;
        if (2 < uVar14) {
          dStack_c0 = param1_00[2];
          if (0.0 <= dStack_c0 && dStack_c0 <= 0.0) {
            dStack_c0 = 0.0;
          }
        }
        uStack_b8 = 0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uStack_c8 = 2;
        auStack_218 = ZEXT816(0);
        auStack_228._1_7_ = uStack_c7;
        auStack_228[0] = 2;
        auStack_228._8_8_ = dStack_c0;
        uStack_208 = 0;
        unnamed_function_7013(&uStack_50,auStack_228);
        if (param3 == 0) {
          if (uStack_20 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_188,(int)uStack_28,uStack_28._4_4_);
          }
          else {
            iStack_180 = uStack_20;
            uStack_188 = uStack_28;
          }
          uStack_170 = 0;
          uStack_178 = 3;
          puStack_164 = (undefined4 *)export::_Znwm(0x18);
          *puStack_164 = 0x174328;
          *(undefined8 *)(puStack_164 + 1) = 0;
          uStack_160 = 0;
          uStack_158 = 0;
          puStack_164[5] = iStack_180;
          *(undefined8 *)(puStack_164 + 3) = uStack_188;
          puStack_168 = puStack_164 + 3;
          uStack_188 = 0;
          iStack_180 = 0;
          uStack_230 = 0;
          auStack_250._1_7_ = uStack_177;
          auStack_250[0] = uStack_178;
          auStack_250._8_8_ = uStack_170;
          auStack_240._4_4_ = puStack_164;
          auStack_240._0_4_ = puStack_168;
          auStack_240._8_8_ = 0;
          unnamed_function_7013(&uStack_50,auStack_250);
          if (iStack_180 < 0) {
            unnamed_function_14769((undefined4)uStack_188);
          }
        }
        else {
          dStack_e8 = 0.0;
          if (3 < uVar14) {
            dStack_e8 = param1_00[3];
            if (0.0 <= dStack_e8 && dStack_e8 <= 0.0) {
              dStack_e8 = 0.0;
            }
          }
          uStack_e0 = 0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          uStack_f0 = 2;
          auStack_268 = ZEXT816(0);
          auStack_278._1_7_ = uStack_ef;
          auStack_278[0] = 2;
          auStack_278._8_8_ = dStack_e8;
          uStack_258 = 0;
          unnamed_function_7013(&uStack_50,auStack_278);
          if (uStack_20 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_128,(int)uStack_28,uStack_28._4_4_);
          }
          else {
            iStack_120 = uStack_20;
            uStack_128 = uStack_28;
          }
          uStack_110 = 0;
          uStack_118 = 3;
          puStack_104 = (undefined4 *)export::_Znwm(0x18);
          *puStack_104 = 0x174328;
          *(undefined8 *)(puStack_104 + 1) = 0;
          uStack_100 = 0;
          uStack_f8 = 0;
          puStack_104[5] = iStack_120;
          *(undefined8 *)(puStack_104 + 3) = uStack_128;
          puStack_108 = puStack_104 + 3;
          uStack_128 = 0;
          iStack_120 = 0;
          uStack_280 = 0;
          auStack_2a0._1_7_ = uStack_117;
          auStack_2a0[0] = uStack_118;
          auStack_2a0._8_8_ = uStack_110;
          auStack_290._4_4_ = puStack_104;
          auStack_290._0_4_ = puStack_108;
          auStack_290._8_8_ = 0;
          unnamed_function_7013(&uStack_50,auStack_2a0);
          if (iStack_120 < 0) {
            unnamed_function_14769((undefined4)uStack_128);
          }
          uStack_140 = 0;
          uStack_138 = 0;
          uStack_130 = 0;
          uStack_150 = 1;
          auStack_2b8 = ZEXT816(0);
          auStack_2c8._1_7_ = uStack_14f;
          auStack_2c8[0] = 1;
          auStack_2c8._8_8_ = dVar6;
          uStack_2a8 = 0;
          dStack_148 = dVar6;
          unnamed_function_7013(&uStack_50,auStack_2c8);
        }
        auStack_2f0._1_7_ = uStack_4f;
        auStack_2f0[0] = uStack_50;
        auStack_2f0._8_8_ = uStack_48;
        uStack_1a0 = uStack_40;
        piStack_19c = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_198 = auStack_38;
        iStack_194 = auStack_34._0_4_;
        if (auStack_34._0_4_ != 0) {
          *(int *)(auStack_34._0_4_ + 4) = *(int *)(auStack_34._0_4_ + 4) + 1;
        }
        uStack_190 = auStack_34._4_4_;
        iStack_18c = auStack_34._8_4_;
        if (auStack_34._8_4_ != 0) {
          *(int *)(auStack_34._8_4_ + 4) = *(int *)(auStack_34._8_4_ + 4) + 1;
        }
        uStack_2d0 = auStack_38._8_8_;
        auStack_2e0._4_4_ = piStack_3c;
        auStack_2e0._0_4_ = uStack_40;
        auStack_2e0._8_4_ = auStack_38;
        auStack_2e0._12_4_ = auStack_34._0_4_;
        auStack_1b0 = auStack_2f0;
        unnamed_function_7013(param1,auStack_2f0);
        uVar1 = auStack_34._8_4_;
        if (((int *)auStack_34._8_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(auStack_34._8_4_);
          iVar20 = *(int *)(uVar1 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar1 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_34._0_4_;
        if (((int *)auStack_34._0_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(auStack_34._0_4_);
          iVar20 = *(int *)(uVar1 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar1 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar2 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar20 = piStack_3c[1], piStack_3c[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar20 = piVar2[2];
          if ((iVar20 == 0) || (piVar2[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        if (param1_00 != (double *)0x0) {
          unnamed_function_14769(param1_00);
        }
        if (uStack_20 < 0) {
          unnamed_function_14769((int)uStack_28);
        }
        piVar2 = piStack_18;
        if (piStack_18 != (int *)0x0) {
          if (iStack_14 != 0) {
            iVar20 = iStack_14 * 0xc;
            do {
              if (*(char *)((int)piVar2 + iVar20 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)piVar2 + iVar20 + -0xc));
              }
              iVar20 = iVar20 + -0xc;
            } while (iVar20 != 0);
          }
          iStack_14 = ((int)piVar2 - (int)piStack_18) / 0xc;
          unnamed_function_14769(piStack_18);
        }
        iVar15 = iVar15 + 0xc;
      } while (iVar15 != iVar16);
    }
    iVar15 = iStack_c;
    if (iStack_c != 0) {
      if (iStack_8 != 0) {
        iVar16 = iStack_8 * 0xc;
        do {
          iVar20 = iVar16 + iVar15;
          if (*(char *)(iVar20 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar20 + -0xc));
          }
          iVar16 = iVar16 + -0xc;
        } while (iVar16 != 0);
      }
      iStack_8 = (iVar15 - iStack_c) / 0xc;
      unnamed_function_14769(iStack_c);
    }
  }
  return;
}



/* F11099   WASM index 11099  Address 0x80b8d21a */

undefined4 unnamed_function_11099(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iStack_4 = param2[1];
  if (-1 < iVar2) {
    iStack_4 = iVar2;
  }
  iStack_8 = *param2;
  if (-1 < iVar2) {
    iStack_8 = (int)param2;
  }
  uStack_48 = CONCAT44(iStack_4,iStack_8);
  iVar2 = unnamed_function_7015(param1,&uStack_48);
  if (iVar2 == 0) {
    uStack_30 = 0;
    auStack_28 = ZEXT816(0);
    uStack_38 = 5;
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    iStack_c = param2[1];
    if (-1 < iVar2) {
      iStack_c = iVar2;
    }
    piStack_10 = (int *)*param2;
    if (-1 < iVar2) {
      piStack_10 = param2;
    }
    puStack_14 = (undefined4 *)export::_Znwm(0x18);
    puStack_14[5] = 0;
    *puStack_14 = 0x174360;
    *(undefined1 (*) [16])(puStack_14 + 1) = ZEXT816(0);
    puStack_18 = puStack_14 + 3;
    uStack_50 = CONCAT44(iStack_c,piStack_10);
    auStack_78._1_7_ = uStack_37;
    auStack_78[0] = uStack_38;
    auStack_78._8_8_ = uStack_30;
    auStack_68 = auStack_28;
    uStack_58 = CONCAT44(puStack_14,puStack_18);
    unnamed_function_7016(param1,&uStack_50,auStack_78);
  }
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iStack_3c = param2[1];
  if (-1 < iVar2) {
    iStack_3c = iVar2;
  }
  piStack_40 = (int *)*param2;
  if (-1 < iVar2) {
    piStack_40 = param2;
  }
  uStack_80 = CONCAT44(iStack_3c,piStack_40);
  uVar1 = unnamed_function_7014(param1,&uStack_80);
  return uVar1;
}


